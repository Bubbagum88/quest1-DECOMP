// unsorted part 50 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   004641a0  FUN_004641a0  [none]
//   00467150  FUN_00467150  [none]
//   00467ed0  FUN_00467ed0  [none]
//   00467f80  FUN_00467f80  [none]
//   00468730  FUN_00468730  [none]
//   004687e0  FUN_004687e0  [none]
//   00468a2c  FUN_00468a2c  [none]
//   00468a54  FUN_00468a54  [none]
//   00468b10  FUN_00468b10  [none]
//   00468bb8  FUN_00468bb8  [none]
//   00468c64  FUN_00468c64  [none]
//   00468d18  FUN_00468d18  [none]
//   00468dd0  FUN_00468dd0  [none]
//   00468e8c  FUN_00468e8c  [none]
//   00468f40  FUN_00468f40  [none]
//   00468fe8  FUN_00468fe8  [none]
//   004690a4  FUN_004690a4  [none]
//   00469158  FUN_00469158  [none]
//   00469214  FUN_00469214  [none]

// ==== 004641a0  FUN_004641a0  size=2086

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_004641a0(undefined1 (*param_1) [16],int param_2,undefined8 *param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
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
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  byte bVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [12];
  float extraout_r0;
  float extraout_r0_00;
  uint uVar18;
  int iVar19;
  uint uVar20;
  float extraout_r0_01;
  float extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  uint uVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  bool bVar41;
  uint in_fpscr;
  uint uVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  undefined4 extraout_s1;
  undefined4 uVar47;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float fVar48;
  undefined4 in_s4;
  undefined4 in_s5;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  undefined4 uVar54;
  float fVar55;
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined8 uVar59;
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  
  uVar59 = CONCAT44(*(undefined4 *)((int)param_3 + 4),*(undefined4 *)((int)param_3 + 4));
  auVar57._8_8_ = uVar59;
  auVar57._0_8_ = uVar59;
  fVar46 = (float)*param_3;
  uVar54 = (undefined4)((ulonglong)*param_3 >> 0x20);
  uVar47 = VectorGetElement(CONCAT44(in_s5,in_s4),0,4,0);
  auVar60 = VectorMultiply(*(undefined1 (*) [16])(param_2 + 0x40),uVar47,4);
  auVar57 = FloatVectorMult(*(undefined1 (*) [16])(param_2 + 0x50),auVar57,2,0x20);
  uVar59 = CONCAT44(*(undefined4 *)(param_3 + 1),*(undefined4 *)(param_3 + 1));
  auVar65._8_8_ = uVar59;
  auVar65._0_8_ = uVar59;
  auVar65 = FloatVectorMult(*(undefined1 (*) [16])(param_2 + 0x60),auVar65,2,0x20);
  auVar57 = FloatVectorAdd(auVar60,auVar57,2);
  auVar57 = FloatVectorAdd(auVar57,auVar65,2);
  auVar60 = FloatVectorCompareEqual(auVar57,0,2);
  uVar59 = VectorPairwiseMin(auVar60._8_8_,auVar60._0_8_,4,1);
  uVar59 = VectorPairwiseMin(uVar59,uVar59,4,1);
  if ((int)uVar59 == 0) {
    auVar60 = FloatVectorMult(auVar57,auVar57,2,0x20);
    uVar59 = FloatVectorAdd(auVar60._8_8_,auVar60._0_8_,2);
    uVar59 = FloatVectorPairwiseAdd(uVar59,uVar59,2);
    fVar46 = (float)uVar59;
    uVar54 = (undefined4)((ulonglong)uVar59 >> 0x20);
    auVar60._8_8_ = CONCAT44(fVar46,fVar46);
    auVar60._0_8_ = CONCAT44(fVar46,fVar46);
    auVar60 = VectorReciprocalSquareRootEstimate(auVar60,1);
    uVar47 = VectorGetElement(CONCAT44(in_s5,in_s4),0,4,0);
    auVar65 = VectorMultiply(auVar60,uVar47,4);
    auVar65 = VectorReciprocalSquareRootStep(auVar65,auVar60);
    auVar60 = FloatVectorMult(auVar60,auVar65,2,0x20);
    auVar57 = FloatVectorMult(auVar57,auVar60,2,0x20);
    iVar23 = *(int *)(param_2 + 0xe0);
  }
  else {
    auVar57 = (undefined1  [16])0x0;
    iVar23 = *(int *)(param_2 + 0xe0);
  }
  if (iVar23 == 1) {
    uVar28 = (*(int **)(param_2 + 0xdc))[3];
    iVar23 = **(int **)(param_2 + 0xdc);
    if (uVar28 < 10) {
      (*(code *)(&PTR_LAB_00464b50_1_0058f528)[uVar28])
                (param_1,auVar57._0_4_,auVar57._4_4_,auVar57._8_4_);
    }
    else {
      FUN_00467150(fVar46,uVar54,(int)param_3[1],(int)((ulonglong)param_3[1] >> 0x20),param_1,
                   auVar57._0_4_,auVar57._4_4_,auVar57._8_4_);
      fVar53 = auVar57._0_4_;
      fVar43 = SQRT(fVar53 * fVar53 + auVar57._4_4_ * auVar57._4_4_);
      uVar18 = in_fpscr & 0xfffffff | (uint)(fVar43 < 0.0) << 0x1f | (uint)(fVar43 == 0.0) << 0x1e;
      uVar42 = uVar18 | (uint)NAN(fVar43) << 0x1c;
      bVar15 = (byte)(uVar18 >> 0x18);
      fVar46 = 0.0;
      if (!(bool)(bVar15 >> 6 & 1) && bVar15 >> 7 == ((byte)(uVar42 >> 0x1c) & 1)) {
        fVar46 = fVar53 / fVar43;
      }
      acosf(fVar46);
      uVar18 = uVar42 & 0xfffffff | (uint)(auVar57._4_4_ < 0.0) << 0x1f;
      uVar42 = uVar18 | (uint)NAN(auVar57._4_4_) << 0x1c;
      fVar46 = extraout_r0;
      if ((byte)(uVar18 >> 0x1f) != ((byte)(uVar42 >> 0x1c) & 1)) {
        fVar46 = 6.2831855 - extraout_r0;
      }
      if (9 < (int)uVar28) {
        fVar43 = acosf(6.2831855 - extraout_r0);
        cosf(fVar43);
        auVar60 = *param_1;
        auVar73._12_4_ = auVar57._12_4_;
        auVar73._0_8_ = auVar57._0_8_;
        auVar73._8_4_ = extraout_r0_00;
        iVar37 = 0x17;
        iVar39 = 0x15;
        iVar24 = -0x11;
        iVar33 = 0;
        iVar35 = 0;
        iVar31 = 0;
        fVar43 = SQRT((1.0 - extraout_r0_00) * (extraout_r0_00 + 1.0));
        fVar53 = 2.0;
        uVar18 = 0xb;
        uVar21 = 10;
        uVar47 = extraout_s1;
        do {
          uVar30 = -uVar21;
          uVar54 = VectorSignedToFloat(uVar21,(byte)(uVar42 >> 0x16) & 3);
          auVar17._4_8_ = auVar73._8_8_;
          auVar17._0_4_ = uVar54;
          auVar73._0_12_ = auVar17 << 0x20;
          iVar34 = -1;
          auVar73._12_4_ = VectorSignedToFloat(uVar21 * 2 + 1,(byte)(uVar42 >> 0x16) & 3);
          iVar25 = iVar24;
          uVar29 = uVar21;
          iVar32 = iVar31;
          iVar36 = iVar35;
          iVar38 = iVar37;
          iVar40 = iVar39;
          do {
            if (uVar30 == 0) {
              fVar44 = 1.0;
              fVar45 = fVar53;
              do {
                fVar48 = fVar45 + 1.0;
                fVar44 = fVar45 * fVar44;
                fVar49 = auVar73._4_4_;
                uVar42 = uVar42 & 0xfffffff | (uint)(fVar48 == fVar49) << 0x1e |
                         (uint)(fVar49 <= fVar48) << 0x1d;
                bVar15 = (byte)(uVar42 >> 0x18);
                fVar45 = fVar48;
              } while (!(bool)(bVar15 >> 5 & 1) || (bool)(bVar15 >> 6));
              fVar48 = 1.0;
              fVar45 = fVar53;
              do {
                fVar52 = fVar45 + 1.0;
                fVar48 = fVar45 * fVar48;
                uVar42 = uVar42 & 0xfffffff | (uint)(fVar52 == fVar49) << 0x1e |
                         (uint)(fVar49 <= fVar52) << 0x1d;
                bVar15 = (byte)(uVar42 >> 0x18);
                fVar45 = fVar52;
              } while (!(bool)(bVar15 >> 5 & 1) || (bool)(bVar15 >> 6));
              iVar22 = -9;
              iVar19 = 3;
              fVar45 = auVar73._8_4_;
              fVar49 = 1.0;
              do {
                fVar52 = fVar45;
                iVar26 = iVar22 + 10;
                iVar27 = iVar22 + 0xb;
                fVar50 = (float)VectorSignedToFloat(iVar19,(byte)(uVar42 >> 0x16) & 3);
                iVar22 = iVar22 + 1;
                fVar51 = (float)VectorSignedToFloat(iVar26,(byte)(uVar42 >> 0x16) & 3);
                fVar45 = (float)VectorSignedToFloat(iVar27,(byte)(uVar42 >> 0x16) & 3);
                fVar45 = (fVar52 * auVar73._8_4_ * fVar50 - fVar49 * fVar51) / fVar45;
                iVar19 = iVar19 + 2;
                fVar49 = fVar52;
              } while (iVar33 != iVar22);
              fVar45 = SQRT((fVar44 * auVar73._12_4_) / (fVar48 * 12.566371)) * fVar45;
            }
            else if ((int)uVar30 < 1) {
              fVar44 = 1.0;
              if (1 < (int)(uVar30 + uVar21)) {
                fVar48 = (float)VectorSignedToFloat(uVar30 + uVar21,(byte)(uVar42 >> 0x16) & 3);
                fVar44 = 1.0;
                fVar45 = fVar53;
                do {
                  fVar49 = fVar45 + 1.0;
                  fVar44 = fVar45 * fVar44;
                  uVar42 = uVar42 & 0xfffffff | (uint)(fVar49 == fVar48) << 0x1e |
                           (uint)(fVar48 <= fVar49) << 0x1d;
                  bVar15 = (byte)(uVar42 >> 0x18);
                  fVar45 = fVar49;
                } while (!(bool)(bVar15 >> 5 & 1) || (bool)(bVar15 >> 6));
              }
              fVar48 = 12.566371;
              if (1 < (int)(uVar21 - uVar30)) {
                fVar49 = (float)VectorSignedToFloat(uVar21 - uVar30,(byte)(uVar42 >> 0x16) & 3);
                fVar48 = 1.0;
                fVar45 = fVar53;
                do {
                  fVar52 = fVar45 + 1.0;
                  fVar48 = fVar45 * fVar48;
                  uVar42 = uVar42 & 0xfffffff | (uint)(fVar52 == fVar49) << 0x1e |
                           (uint)(fVar49 <= fVar52) << 0x1d;
                  bVar15 = (byte)(uVar42 >> 0x18);
                  fVar45 = fVar52;
                } while (!(bool)(bVar15 >> 5 & 1) || (bool)(bVar15 >> 6));
                fVar48 = fVar48 * 12.566371;
              }
              fVar45 = (float)VectorSignedToFloat(-uVar30,(byte)(uVar42 >> 0x16) & 3);
              sinf(fVar46 * fVar45);
              fVar49 = 1.0;
              if (0x7fffffff < uVar30) {
                fVar45 = 1.0;
                fVar49 = 1.0;
                uVar20 = uVar29;
                do {
                  fVar52 = fVar43 * fVar45;
                  uVar20 = uVar20 - 1;
                  fVar45 = fVar45 + fVar53;
                  fVar49 = fVar49 * fVar52;
                } while (uVar20 != 0);
              }
              fVar45 = fVar49;
              if (uVar21 != -uVar30) {
                fVar45 = (float)VectorSignedToFloat(uVar30 * -2 + 1,(byte)(uVar42 >> 0x16) & 3);
                fVar52 = auVar73._8_4_ * fVar45 * fVar49;
                fVar45 = fVar52;
                if ((1 - uVar30 != uVar21) && (fVar45 = 0.0, (int)(2 - uVar30) <= (int)uVar21)) {
                  iVar22 = 0;
                  iVar19 = iVar38;
                  do {
                    iVar26 = iVar40 + iVar22;
                    iVar27 = iVar22 + 2;
                    fVar50 = (float)VectorSignedToFloat(iVar19,(byte)(uVar42 >> 0x16) & 3);
                    iVar22 = iVar22 + 1;
                    fVar51 = (float)VectorSignedToFloat(iVar26,(byte)(uVar42 >> 0x16) & 3);
                    fVar45 = (float)VectorSignedToFloat(iVar27,(byte)(uVar42 >> 0x16) & 3);
                    fVar45 = (fVar52 * auVar73._8_4_ * fVar50 - fVar49 * fVar51) / fVar45;
                    iVar19 = iVar19 + 2;
                    fVar49 = fVar52;
                    fVar52 = fVar45;
                  } while (iVar34 != iVar22);
                }
              }
              fVar45 = extraout_r0_02 * SQRT((fVar44 * auVar73._12_4_) / fVar48) * 1.4142135 *
                       fVar45;
              uVar47 = extraout_s1_01;
            }
            else {
              fVar44 = 1.0;
              if (1 < (int)(uVar21 - uVar30)) {
                fVar48 = (float)VectorSignedToFloat(uVar21 - uVar30,(byte)(uVar42 >> 0x16) & 3);
                fVar44 = 1.0;
                fVar45 = fVar53;
                do {
                  fVar49 = fVar45 + 1.0;
                  fVar44 = fVar45 * fVar44;
                  uVar42 = uVar42 & 0xfffffff | (uint)(fVar49 == fVar48) << 0x1e |
                           (uint)(fVar48 <= fVar49) << 0x1d;
                  bVar15 = (byte)(uVar42 >> 0x18);
                  fVar45 = fVar49;
                } while (!(bool)(bVar15 >> 5 & 1) || (bool)(bVar15 >> 6));
              }
              fVar48 = 12.566371;
              if (1 < (int)(uVar30 + uVar21)) {
                fVar49 = (float)VectorSignedToFloat(uVar30 + uVar21,(byte)(uVar42 >> 0x16) & 3);
                fVar48 = 1.0;
                fVar45 = fVar53;
                do {
                  fVar52 = fVar45 + 1.0;
                  fVar48 = fVar45 * fVar48;
                  uVar42 = uVar42 & 0xfffffff | (uint)(fVar52 == fVar49) << 0x1e |
                           (uint)(fVar49 <= fVar52) << 0x1d;
                  bVar15 = (byte)(uVar42 >> 0x18);
                  fVar45 = fVar52;
                } while (!(bool)(bVar15 >> 5 & 1) || (bool)(bVar15 >> 6));
                fVar48 = fVar48 * 12.566371;
              }
              fVar44 = fVar44 * auVar73._12_4_;
              fVar45 = 1.0;
              auVar73._0_4_ = 1.0;
              uVar20 = uVar30;
              do {
                fVar49 = fVar43 * fVar45;
                uVar20 = uVar20 - 1;
                fVar45 = fVar45 + fVar53;
                auVar73._0_4_ = auVar73._0_4_ * fVar49;
              } while (uVar20 != 0);
              fVar45 = (float)VectorSignedToFloat(uVar30,(byte)(uVar42 >> 0x16) & 3);
              cosf(fVar46 * fVar45);
              fVar45 = auVar73._0_4_;
              if (uVar21 != uVar30) {
                fVar45 = (float)VectorSignedToFloat(uVar30 * 2 + 1,(byte)(uVar42 >> 0x16) & 3);
                fVar49 = auVar73._8_4_ * fVar45 * auVar73._0_4_;
                fVar45 = fVar49;
                if ((uVar30 + 1 != uVar21) && (fVar45 = 0.0, (int)(uVar30 + 2) <= (int)uVar21)) {
                  iVar22 = -0x13;
                  iVar19 = iVar25;
                  do {
                    iVar26 = iVar36 + iVar22;
                    iVar27 = iVar22 + 0x15;
                    fVar45 = (float)VectorSignedToFloat(iVar19,(byte)(uVar42 >> 0x16) & 3);
                    iVar22 = iVar22 + 1;
                    fVar52 = (float)VectorSignedToFloat(iVar26,(byte)(uVar42 >> 0x16) & 3);
                    fVar50 = (float)VectorSignedToFloat(iVar27,(byte)(uVar42 >> 0x16) & 3);
                    fVar55 = auVar73._8_4_;
                    fVar51 = auVar73._0_4_;
                    auVar73._0_4_ = fVar49;
                    fVar49 = (fVar49 * fVar55 * fVar45 - fVar51 * fVar52) / fVar50;
                    iVar19 = iVar19 + 2;
                    fVar45 = fVar49;
                  } while (iVar32 != iVar22);
                }
              }
              fVar45 = extraout_r0_01 * SQRT(fVar44 / fVar48) * 1.4142135 * fVar45;
              uVar47 = extraout_s1_00;
            }
            iVar36 = iVar36 + 2;
            iVar32 = iVar32 + -1;
            iVar25 = iVar25 + 2;
            iVar19 = uVar21 * (uVar21 + 1) + uVar30;
            iVar40 = iVar40 + -2;
            iVar34 = iVar34 + 1;
            iVar38 = iVar38 + -2;
            uVar29 = uVar29 - 1;
            uVar30 = uVar30 + 1;
            uVar54 = VectorGetElement(CONCAT44(uVar47,fVar45),0,4,0);
            auVar57 = VectorMultiply(*(undefined1 (*) [16])(iVar23 + iVar19 * 0x10),uVar54,4);
            auVar60 = FloatVectorAdd(auVar60,auVar57,2);
          } while (uVar30 != uVar18);
          iVar33 = iVar33 + 1;
          bVar41 = uVar18 != uVar28 + 1;
          iVar35 = iVar35 + -2;
          iVar31 = iVar31 + 2;
          iVar24 = iVar24 + -2;
          iVar39 = iVar39 + 2;
          iVar37 = iVar37 + 2;
          uVar18 = uVar18 + 1;
          uVar21 = uVar21 + 1;
        } while (bVar41);
        *(longlong *)*param_1 = auVar60._0_8_;
        *(longlong *)(*param_1 + 8) = auVar60._8_8_;
        return;
      }
    }
    return;
  }
  auVar84._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar84._0_8_ = 0x3f8000003f800000;
  if (3 < iVar23 - 2U) {
    auVar83._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
    auVar83._0_8_ = 0x3f8000003f800000;
    auVar66 = *(undefined1 (*) [16])(auVar83 << 0x40 | auVar83);
    goto LAB_004647b0;
  }
  auVar57 = FloatVectorMult(auVar57,*(undefined1 (*) [16])(param_2 + 0x100),2,0x20);
  uVar59 = FloatVectorAdd(auVar57._8_8_,auVar57._0_8_,2);
  uVar59 = FloatVectorPairwiseAdd(uVar59,uVar59,2);
  fVar46 = (float)uVar59;
  switch(iVar23) {
  case 2:
    fVar46 = fVar46 * 0.5 + 0.5;
    goto LAB_0046477e;
  case 3:
    fVar46 = fVar46 * 0.25 + 0.75;
LAB_0046477e:
    if ((char)((byte)(in_fpscr >> 0x18) & 0xf | (byte)(((uint)(fVar46 < 0.0) << 0x1f) >> 0x18) |
               (byte)(((uint)(fVar46 == 0.0) << 0x1e) >> 0x18) |
              (byte)(((uint)(0.0 <= fVar46) << 0x1d) >> 0x18)) < '\0') {
      fVar46 = 0.0;
    }
    break;
  case 4:
    fVar46 = ABS(fVar46 * 0.75 + 0.25);
    break;
  case 5:
    fVar46 = ABS(fVar46);
  }
  auVar66._8_8_ = CONCAT44(fVar46,fVar46);
  auVar66._0_8_ = CONCAT44(fVar46,fVar46);
LAB_004647b0:
  auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar1._0_8_ = 0x80000000800000;
  auVar60 = FloatVectorMax(auVar66,*(undefined1 (*) [16])(auVar1 << 0x40 | auVar1),2,0x20);
  auVar61._8_8_ = 0x807fffff807fffff;
  auVar61._0_8_ = 0x807fffff807fffff;
  auVar7._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar7._0_8_ = 0xbf800000bf800000;
  auVar72._8_8_ = 0x3f3504f33f3504f3;
  auVar72._0_8_ = 0x3f3504f33f3504f3;
  auVar2._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar2._0_8_ = 0x3f0000003f000000;
  auVar57 = auVar60 & auVar61 | *(undefined1 (*) [16])(auVar2 << 0x40 | auVar2);
  auVar65 = FloatVectorCompareGreaterThan(auVar72,auVar57,2);
  auVar73 = FloatVectorAdd(auVar57,*(undefined1 (*) [16])(auVar7 << 0x40 | auVar7),2);
  auVar57 = FloatVectorAdd(auVar73,auVar57 & auVar65,2);
  auVar74._8_8_ = 0x3d9021bb3d9021bb;
  auVar74._0_8_ = 0x3d9021bb3d9021bb;
  auVar76._8_8_ = 0xbdebd1b8bdebd1b8;
  auVar76._0_8_ = 0xbdebd1b8bdebd1b8;
  auVar73 = FloatVectorMult(auVar57,auVar74,2,0x20);
  auVar73 = FloatVectorAdd(auVar73,auVar76,2);
  auVar77._8_8_ = 0x3def251a3def251a;
  auVar77._0_8_ = 0x3def251a3def251a;
  auVar73 = FloatVectorMult(auVar57,auVar73,2,0x20);
  auVar73 = FloatVectorAdd(auVar73,auVar77,2);
  auVar78._8_8_ = 0xbdfe5d4fbdfe5d4f;
  auVar78._0_8_ = 0xbdfe5d4fbdfe5d4f;
  auVar73 = FloatVectorMult(auVar57,auVar73,2,0x20);
  auVar73 = FloatVectorAdd(auVar73,auVar78,2);
  auVar79._8_8_ = 0x3e11e9bf3e11e9bf;
  auVar79._0_8_ = 0x3e11e9bf3e11e9bf;
  auVar73 = FloatVectorMult(auVar57,auVar73,2,0x20);
  auVar73 = FloatVectorAdd(auVar73,auVar79,2);
  auVar80._8_8_ = 0xbe2aae50be2aae50;
  auVar80._0_8_ = 0xbe2aae50be2aae50;
  auVar73 = FloatVectorMult(auVar57,auVar73,2,0x20);
  auVar73 = FloatVectorAdd(auVar73,auVar80,2);
  auVar81._8_8_ = 0x3e4cceac3e4cceac;
  auVar81._0_8_ = 0x3e4cceac3e4cceac;
  auVar73 = FloatVectorMult(auVar57,auVar73,2,0x20);
  auVar73 = FloatVectorAdd(auVar73,auVar81,2);
  auVar82._8_8_ = 0xbe7ffffcbe7ffffc;
  auVar82._0_8_ = 0xbe7ffffcbe7ffffc;
  auVar73 = FloatVectorMult(auVar57,auVar73,2,0x20);
  auVar73 = FloatVectorAdd(auVar73,auVar82,2);
  auVar3._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar3._0_8_ = 0x7e0000007e;
  auVar83 = VectorShiftRightAccumulate
                      (~*(undefined1 (*) [16])(auVar3 << 0x40 | auVar3),auVar60,0x17);
  auVar60 = FloatVectorMult(auVar57,auVar73,2,0x20);
  auVar75._8_8_ = 0x3eaaaaaa3eaaaaaa;
  auVar75._0_8_ = 0x3eaaaaaa3eaaaaaa;
  auVar73 = FixedToFP(auVar83,0,0,0,0x20);
  auVar60 = FloatVectorAdd(auVar60,auVar75,2);
  auVar73 = FloatVectorAdd(auVar73,*(undefined1 (*) [16])(auVar84 << 0x40 | auVar84),2);
  auVar9._8_8_ = 0x3f8000003f800000;
  auVar9._0_8_ = 0x3f8000003f800000;
  auVar84 = FloatVectorMult(auVar57,auVar57,2,0x20);
  auVar60 = FloatVectorMult(auVar57,auVar60,2,0x20);
  auVar65 = FloatVectorSub(auVar73,auVar65 & auVar9,2,0x20);
  auVar56._8_8_ = 0x3f3180003f318000;
  auVar56._0_8_ = 0x3f3180003f318000;
  auVar4._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar4._0_8_ = 0x3f0000003f000000;
  auVar5._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar5._0_8_ = 0x3f0000003f000000;
  auVar60 = FloatVectorMult(auVar84,auVar60,2,0x20);
  auVar73 = FloatVectorMult(auVar84,*(undefined1 (*) [16])(auVar4 << 0x40 | auVar4),2,0x20);
  auVar13._8_4_ = 0x395e8083;
  auVar13._0_8_ = 0x395e8083395e8083;
  auVar13._12_4_ = 0x395e8083;
  auVar84 = FloatVectorMult(auVar65,auVar13,2,0x20);
  auVar65 = FloatVectorMult(auVar65,auVar56,2,0x20);
  auVar60 = FloatVectorSub(auVar60,auVar84,2,0x20);
  auVar60 = FloatVectorSub(auVar60,auVar73,2,0x20);
  auVar57 = FloatVectorAdd(auVar57,auVar60,2);
  auVar60 = FloatVectorCompareGreaterThanOrEqual(0,auVar66,2);
  auVar57 = FloatVectorAdd(auVar65,auVar57,2);
  auVar57 = FloatVectorMult(*(undefined1 (*) [16])(param_2 + 0xe8),auVar57 | auVar60,2,0x20);
  auVar62._8_8_ = 0x42b0c0a542b0c0a5;
  auVar62._0_8_ = 0x42b0c0a542b0c0a5;
  auVar57 = FloatVectorMin(auVar57,auVar62,2,0x20);
  auVar63._8_8_ = 0xc2b0c0a5c2b0c0a5;
  auVar63._0_8_ = 0xc2b0c0a5c2b0c0a5;
  auVar57 = FloatVectorMax(auVar57,auVar63,2,0x20);
  auVar58._8_8_ = 0x3fb8aa3b3fb8aa3b;
  auVar58._0_8_ = 0x3fb8aa3b3fb8aa3b;
  auVar60 = FloatVectorMult(auVar57,auVar58,2,0x20);
  FloatVectorAdd(auVar60,*(undefined1 (*) [16])(auVar5 << 0x40 | auVar5),2);
  fVar46 = floorf(fVar46);
  fVar46 = floorf(fVar46);
  fVar46 = floorf(fVar46);
  floorf(fVar46);
  auVar10._4_4_ = extraout_r0_04;
  auVar10._0_4_ = extraout_r0_03;
  auVar10._8_4_ = extraout_r0_05;
  auVar10._12_4_ = extraout_r0_06;
  auVar60 = FloatVectorMult(auVar10,auVar56,2,0x20);
  auVar11._4_4_ = extraout_r0_04;
  auVar11._0_4_ = extraout_r0_03;
  auVar11._8_4_ = extraout_r0_05;
  auVar11._12_4_ = extraout_r0_06;
  auVar14._8_4_ = 0x395e8083;
  auVar14._0_8_ = 0x395e8083395e8083;
  auVar14._12_4_ = 0x395e8083;
  auVar65 = FloatVectorMult(auVar11,auVar14,2,0x20);
  auVar8._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar8._0_8_ = 0x3f8000003f800000;
  auVar57 = FloatVectorSub(auVar57,auVar60,2,0x20);
  auVar57 = FloatVectorAdd(auVar65,auVar57,2);
  auVar64._8_8_ = 0x3950696739506967;
  auVar64._0_8_ = 0x3950696739506967;
  auVar67._8_8_ = 0x3ab743ce3ab743ce;
  auVar67._0_8_ = 0x3ab743ce3ab743ce;
  auVar60 = FloatVectorMult(auVar57,auVar64,2,0x20);
  auVar60 = FloatVectorAdd(auVar60,auVar67,2);
  auVar68._8_8_ = 0x3c0889083c088908;
  auVar68._0_8_ = 0x3c0889083c088908;
  auVar60 = FloatVectorMult(auVar57,auVar60,2,0x20);
  auVar60 = FloatVectorAdd(auVar60,auVar68,2);
  auVar69._8_8_ = 0x3d2aa9c13d2aa9c1;
  auVar69._0_8_ = 0x3d2aa9c13d2aa9c1;
  auVar60 = FloatVectorMult(auVar57,auVar60,2,0x20);
  auVar60 = FloatVectorAdd(auVar60,auVar69,2);
  auVar70._8_8_ = 0x3e2aaaaa3e2aaaaa;
  auVar70._0_8_ = 0x3e2aaaaa3e2aaaaa;
  auVar60 = FloatVectorMult(auVar57,auVar60,2,0x20);
  auVar60 = FloatVectorAdd(auVar60,auVar70,2);
  auVar6._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar6._0_8_ = 0x3f0000003f000000;
  auVar60 = FloatVectorMult(auVar57,auVar60,2,0x20);
  auVar60 = FloatVectorAdd(auVar60,*(undefined1 (*) [16])(auVar6 << 0x40 | auVar6),2);
  auVar65 = FloatVectorMult(auVar57,auVar57,2,0x20);
  auVar60 = FloatVectorMult(auVar65,auVar60,2,0x20);
  auVar12._4_4_ = extraout_r0_04;
  auVar12._0_4_ = extraout_r0_03;
  auVar12._8_4_ = extraout_r0_05;
  auVar12._12_4_ = extraout_r0_06;
  auVar65 = FPToFixed(auVar12,0,0,3,0x20);
  auVar57 = FloatVectorAdd(auVar57,auVar60,2);
  auVar60 = VectorShiftLeft(auVar65,0x17,0x20,0);
  auVar71._8_8_ = 0x26901d7d26901d7d;
  auVar71._0_8_ = 0x26901d7d26901d7d;
  auVar57 = FloatVectorAdd(auVar57,*(undefined1 (*) [16])(auVar8 << 0x40 | auVar8),2);
  auVar65 = FloatVectorCompareGreaterThanOrEqual(auVar71,auVar66,2,0x20);
  auVar16._8_8_ = 0x3f8000003f800000;
  auVar16._0_8_ = 0x3f8000003f800000;
  auVar60 = VectorAdd(auVar60,auVar16,4);
  auVar57 = FloatVectorMult(auVar57,auVar60,2,0x20);
  auVar57 = VectorBitwiseInsertIfTrue(auVar57,(undefined1  [16])0x0,auVar65);
  auVar57 = FloatVectorMult(auVar57,auVar57,2,0x20);
  *(longlong *)*param_1 = auVar57._0_8_;
  *(longlong *)(*param_1 + 8) = auVar57._8_8_;
  return;
}


// ==== 00467150  FUN_00467150  size=3066

float FUN_00467150(undefined8 *param_1,float param_2,float param_3,float param_4,
                  undefined1 (*param_5) [16])

{
  undefined4 uVar1;
  undefined4 in_s5;
  float fVar2;
  float fVar3;
  undefined4 in_s9;
  float fVar4;
  float fVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  
  auVar6._8_8_ = 0x3e906ebb3e906ebb;
  auVar6._0_8_ = 0x3e906ebb3e906ebb;
  auVar6 = FloatVectorMult(*param_5,auVar6,2,0x20);
  uVar1 = VectorGetElement(CONCAT44(in_s9,0x3efa2a1c),0,4,0);
  auVar7 = VectorMultiply(param_5[2],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar7,2);
  uVar1 = VectorGetElement(CONCAT44(in_s9,0x3efa2a1c),0,4,0);
  auVar7 = VectorMultiply(param_5[6],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar7,2);
  uVar1 = VectorGetElement(CONCAT44(in_s9,0x3efa2a1c),0,4,0);
  auVar7 = VectorMultiply(param_5[0xc],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar7,2);
  uVar1 = VectorGetElement(CONCAT44(in_s9,0x3efa2a1c),0,4,0);
  auVar7 = VectorMultiply(param_5[0x14],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar7,2);
  uVar1 = VectorGetElement(CONCAT44(in_s9,0x3efa2a1c),0,4,0);
  auVar7 = VectorMultiply(param_5[0x1e],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar7,2);
  uVar1 = VectorGetElement(CONCAT44(in_s9,0x3efa2a1c),0,4,0);
  auVar7 = VectorMultiply(param_5[0x2a],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar7,2);
  uVar1 = VectorGetElement(CONCAT44(in_s9,0x3efa2a1c),0,4,0);
  auVar7 = VectorMultiply(param_5[0x38],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar7,2);
  uVar1 = VectorGetElement(CONCAT44(in_s9,0x3efa2a1c),0,4,0);
  auVar7 = VectorMultiply(param_5[0x48],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar7,2);
  uVar1 = VectorGetElement(CONCAT44(in_s9,0x3efa2a1c),0,4,0);
  auVar7 = VectorMultiply(param_5[0x5a],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar7,2);
  uVar1 = VectorGetElement(CONCAT44(in_s9,0x3efa2a1c),0,4,0);
  auVar7 = VectorMultiply(param_5[3],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar7,2);
  uVar1 = VectorGetElement(CONCAT44(in_s9,param_3 * 0.48860252),0,4,0);
  auVar8 = VectorMultiply(param_5[7],uVar1,4);
  uVar1 = VectorGetElement(CONCAT44(in_s5,param_2),0,4,0);
  auVar7 = VectorMultiply(param_5[1],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar7,2);
  uVar1 = VectorGetElement(CONCAT44(in_s5,param_2),0,4,0);
  auVar7 = VectorMultiply(param_5[5],uVar1,4);
  fVar2 = param_4 * param_4 * 2.285229 + -0.4570458;
  auVar6 = FloatVectorAdd(auVar6,auVar8,2);
  fVar4 = (param_4 * param_4 * 4.683326 + -2.0071397) * param_4;
  auVar6 = FloatVectorAdd(auVar6,auVar7,2);
  uVar1 = VectorGetElement(CONCAT44(in_s9,fVar2),0,4,0);
  auVar8 = VectorMultiply(param_5[0xd],uVar1,4);
  uVar1 = VectorGetElement(CONCAT44(in_s5,param_2),0,4,0);
  auVar7 = VectorMultiply(param_5[0xb],uVar1,4);
  fVar2 = fVar2 * -0.9910312;
  auVar6 = FloatVectorAdd(auVar6,auVar8,2);
  uVar1 = VectorGetElement(CONCAT44(in_s9,fVar2),0,4,0);
  auVar8 = VectorMultiply(param_5[0x15],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar7,2);
  fVar2 = param_4 * 2.0310097 * fVar4 + fVar2;
  auVar6 = FloatVectorAdd(auVar6,auVar8,2);
  uVar1 = VectorGetElement(CONCAT44(in_s5,param_2),0,4,0);
  auVar7 = VectorMultiply(param_5[0x13],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar7,2);
  uVar1 = VectorGetElement(CONCAT44(in_s9,fVar2),0,4,0);
  auVar7 = VectorMultiply(param_5[0x1f],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar7,2);
  uVar1 = VectorGetElement(CONCAT44(in_s5,param_2),0,4,0);
  auVar7 = VectorMultiply(param_5[0x1d],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar7,2);
  uVar1 = VectorGetElement(CONCAT44(in_s9,fVar2 * -0.9971551),0,4,0);
  auVar7 = VectorMultiply(param_5[0x2b],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar7,2);
  uVar1 = VectorGetElement(CONCAT44(in_s5,param_2),0,4,0);
  auVar7 = VectorMultiply(param_5[0x29],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar7,2);
  uVar1 = VectorGetElement(CONCAT44(in_s9,param_4 * 2.0155644 *
                                          (param_4 * 2.021315 * fVar2 + fVar4 * -0.9952267) +
                                          fVar2 * -0.9971551),0,4,0);
  auVar7 = VectorMultiply(param_5[0x39],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar7,2);
  uVar1 = VectorGetElement(CONCAT44(in_s5,param_2),0,4,0);
  auVar7 = VectorMultiply(param_5[0x37],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar7,2);
  uVar1 = VectorGetElement(CONCAT44(in_s5,param_2),0,4,0);
  auVar7 = VectorMultiply(param_5[0x47],uVar1,4);
  uVar1 = VectorGetElement(CONCAT44(in_s9,param_3 * param_3),0,4,0);
  auVar8 = VectorMultiply(param_5[0x49],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar8,2);
  fVar4 = param_2 * param_2 - param_3 * param_3;
  uVar1 = VectorGetElement(CONCAT44(in_s9,fVar4),0,4,0);
  auVar8 = VectorMultiply(param_5[0x5b],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar7,2);
  uVar1 = VectorGetElement(CONCAT44(in_s5,param_2),0,4,0);
  auVar7 = VectorMultiply(param_5[0x59],uVar1,4);
  fVar5 = param_2 * param_3 + param_2 * param_3;
  auVar6 = FloatVectorAdd(auVar6,auVar8,2);
  uVar1 = VectorGetElement(CONCAT44(in_s9,fVar4),0,4,0);
  auVar8 = VectorMultiply(param_5[8],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar7,2);
  fVar2 = fVar5 * param_2;
  uVar1 = VectorGetElement(CONCAT44(fVar2,param_2),0,4,0);
  auVar7 = VectorMultiply(param_5[4],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar8,2);
  auVar6 = FloatVectorAdd(auVar6,auVar7,2);
  uVar1 = VectorGetElement(CONCAT44(in_s9,fVar4),0,4,0);
  auVar8 = VectorMultiply(param_5[0xe],uVar1,4);
  uVar1 = VectorGetElement(CONCAT44(fVar2,param_2),0,4,0);
  auVar7 = VectorMultiply(param_5[10],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar8,2);
  auVar6 = FloatVectorAdd(auVar6,auVar7,2);
  uVar1 = VectorGetElement(CONCAT44(in_s9,fVar4),0,4,0);
  auVar7 = VectorMultiply(param_5[0x16],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar7,2);
  uVar1 = VectorGetElement(CONCAT44(fVar2,param_2),0,4,0);
  auVar7 = VectorMultiply(param_5[0x12],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar7,2);
  uVar1 = VectorGetElement(CONCAT44(in_s9,fVar4),0,4,0);
  auVar7 = VectorMultiply(param_5[0x20],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar7,2);
  uVar1 = VectorGetElement(CONCAT44(fVar2,param_2),0,4,0);
  auVar7 = VectorMultiply(param_5[0x1c],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar7,2);
  uVar1 = VectorGetElement(CONCAT44(in_s9,fVar4),0,4,0);
  auVar7 = VectorMultiply(param_5[0x2c],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar7,2);
  uVar1 = VectorGetElement(CONCAT44(fVar2,param_2),0,4,0);
  auVar7 = VectorMultiply(param_5[0x28],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar7,2);
  uVar1 = VectorGetElement(CONCAT44(in_s9,fVar4),0,4,0);
  auVar7 = VectorMultiply(param_5[0x3a],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar7,2);
  uVar1 = VectorGetElement(CONCAT44(fVar2,param_2),0,4,0);
  auVar7 = VectorMultiply(param_5[0x36],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar7,2);
  uVar1 = VectorGetElement(CONCAT44(in_s9,fVar4),0,4,0);
  auVar8 = VectorMultiply(param_5[0x4a],uVar1,4);
  uVar1 = VectorGetElement(CONCAT44(fVar2,param_2),0,4,0);
  auVar7 = VectorMultiply(param_5[0x46],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar8,2);
  fVar5 = fVar4 * param_2 - fVar5 * param_3;
  auVar6 = FloatVectorAdd(auVar6,auVar7,2);
  uVar1 = VectorGetElement(CONCAT44(in_s9,fVar5),0,4,0);
  auVar8 = VectorMultiply(param_5[0x5c],uVar1,4);
  uVar1 = VectorGetElement(CONCAT44(fVar2,param_2),0,4,0);
  auVar7 = VectorMultiply(param_5[0x58],uVar1,4);
  fVar2 = fVar2 + fVar4 * param_3;
  auVar6 = FloatVectorAdd(auVar6,auVar8,2);
  uVar1 = VectorGetElement(CONCAT44(in_s9,fVar5),0,4,0);
  auVar8 = VectorMultiply(param_5[0xf],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar7,2);
  fVar4 = fVar2 * param_2;
  uVar1 = VectorGetElement(CONCAT44(fVar4,param_2),0,4,0);
  auVar7 = VectorMultiply(param_5[9],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar8,2);
  auVar6 = FloatVectorAdd(auVar6,auVar7,2);
  uVar1 = VectorGetElement(CONCAT44(in_s9,fVar5),0,4,0);
  auVar8 = VectorMultiply(param_5[0x17],uVar1,4);
  uVar1 = VectorGetElement(CONCAT44(fVar4,param_2),0,4,0);
  auVar7 = VectorMultiply(param_5[0x11],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar8,2);
  auVar6 = FloatVectorAdd(auVar6,auVar7,2);
  uVar1 = VectorGetElement(CONCAT44(in_s9,fVar5),0,4,0);
  auVar7 = VectorMultiply(param_5[0x21],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar7,2);
  uVar1 = VectorGetElement(CONCAT44(fVar4,param_2),0,4,0);
  auVar7 = VectorMultiply(param_5[0x1b],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar7,2);
  uVar1 = VectorGetElement(CONCAT44(in_s9,fVar5),0,4,0);
  auVar7 = VectorMultiply(param_5[0x2d],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar7,2);
  uVar1 = VectorGetElement(CONCAT44(fVar4,param_2),0,4,0);
  auVar7 = VectorMultiply(param_5[0x27],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar7,2);
  uVar1 = VectorGetElement(CONCAT44(in_s9,fVar5),0,4,0);
  auVar7 = VectorMultiply(param_5[0x3b],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar7,2);
  uVar1 = VectorGetElement(CONCAT44(fVar4,param_2),0,4,0);
  auVar7 = VectorMultiply(param_5[0x35],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar7,2);
  uVar1 = VectorGetElement(CONCAT44(in_s9,fVar5),0,4,0);
  auVar8 = VectorMultiply(param_5[0x4b],uVar1,4);
  uVar1 = VectorGetElement(CONCAT44(fVar4,param_2),0,4,0);
  auVar7 = VectorMultiply(param_5[0x45],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar8,2);
  fVar3 = fVar5 * param_2 - fVar2 * param_3;
  auVar6 = FloatVectorAdd(auVar6,auVar7,2);
  uVar1 = VectorGetElement(CONCAT44(in_s9,fVar3),0,4,0);
  auVar8 = VectorMultiply(param_5[0x5d],uVar1,4);
  uVar1 = VectorGetElement(CONCAT44(fVar4,param_2),0,4,0);
  auVar7 = VectorMultiply(param_5[0x57],uVar1,4);
  fVar4 = fVar4 + fVar5 * param_3;
  auVar6 = FloatVectorAdd(auVar6,auVar8,2);
  uVar1 = VectorGetElement(CONCAT44(in_s9,fVar3),0,4,0);
  auVar8 = VectorMultiply(param_5[0x18],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar7,2);
  fVar2 = fVar4 * param_2;
  uVar1 = VectorGetElement(CONCAT44(fVar2,param_2),0,4,0);
  auVar7 = VectorMultiply(param_5[0x10],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar8,2);
  auVar6 = FloatVectorAdd(auVar6,auVar7,2);
  uVar1 = VectorGetElement(CONCAT44(fVar2,param_2),0,4,0);
  auVar7 = VectorMultiply(param_5[0x1a],uVar1,4);
  uVar1 = VectorGetElement(CONCAT44(in_s9,fVar3),0,4,0);
  auVar8 = VectorMultiply(param_5[0x22],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar8,2);
  uVar1 = VectorGetElement(CONCAT44(in_s9,fVar3),0,4,0);
  auVar8 = VectorMultiply(param_5[0x2e],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar7,2);
  uVar1 = VectorGetElement(CONCAT44(fVar2,param_2),0,4,0);
  auVar7 = VectorMultiply(param_5[0x26],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar8,2);
  uVar1 = VectorGetElement(CONCAT44(in_s9,fVar3),0,4,0);
  auVar8 = VectorMultiply(param_5[0x3c],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar7,2);
  uVar1 = VectorGetElement(CONCAT44(fVar2,param_2),0,4,0);
  auVar7 = VectorMultiply(param_5[0x34],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar8,2);
  auVar6 = FloatVectorAdd(auVar6,auVar7,2);
  uVar1 = VectorGetElement(CONCAT44(in_s9,fVar3),0,4,0);
  auVar8 = VectorMultiply(param_5[0x4c],uVar1,4);
  uVar1 = VectorGetElement(CONCAT44(fVar2,param_2),0,4,0);
  auVar7 = VectorMultiply(param_5[0x44],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar8,2);
  auVar6 = FloatVectorAdd(auVar6,auVar7,2);
  fVar4 = fVar3 * param_2 - fVar4 * param_3;
  uVar1 = VectorGetElement(CONCAT44(fVar2,param_2),0,4,0);
  auVar7 = VectorMultiply(param_5[0x56],uVar1,4);
  fVar2 = fVar2 + fVar3 * param_3;
  uVar1 = VectorGetElement(CONCAT44(in_s9,fVar4),0,4,0);
  auVar8 = VectorMultiply(param_5[0x5e],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar8,2);
  uVar1 = VectorGetElement(CONCAT44(in_s9,fVar4),0,4,0);
  auVar8 = VectorMultiply(param_5[0x23],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar7,2);
  uVar1 = VectorGetElement(CONCAT44(0xbf04d7a7,param_2),0,4,0);
  auVar7 = VectorMultiply(param_5[0x19],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar8,2);
  auVar6 = FloatVectorAdd(auVar6,auVar7,2);
  uVar1 = VectorGetElement(CONCAT44(in_s9,fVar4),0,4,0);
  auVar8 = VectorMultiply(param_5[0x2f],uVar1,4);
  uVar1 = VectorGetElement(CONCAT44(0xc0719d23,param_2),0,4,0);
  auVar7 = VectorMultiply(param_5[0x25],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar8,2);
  uVar1 = VectorGetElement(CONCAT44(in_s9,fVar4),0,4,0);
  auVar8 = VectorMultiply(param_5[0x3d],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar7,2);
  uVar1 = VectorGetElement(CONCAT44(0xc0719d23,param_2),0,4,0);
  auVar7 = VectorMultiply(param_5[0x33],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar8,2);
  auVar6 = FloatVectorAdd(auVar6,auVar7,2);
  uVar1 = VectorGetElement(CONCAT44(in_s9,fVar4),0,4,0);
  auVar8 = VectorMultiply(param_5[0x4d],uVar1,4);
  uVar1 = VectorGetElement(CONCAT44(0xc0719d23,param_2),0,4,0);
  auVar7 = VectorMultiply(param_5[0x43],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar8,2);
  auVar6 = FloatVectorAdd(auVar6,auVar7,2);
  fVar5 = fVar4 * param_2 - fVar2 * param_3;
  uVar1 = VectorGetElement(CONCAT44(0xc0719d23,param_2),0,4,0);
  auVar7 = VectorMultiply(param_5[0x55],uVar1,4);
  uVar1 = VectorGetElement(CONCAT44(in_s9,fVar4 * param_3),0,4,0);
  auVar8 = VectorMultiply(param_5[0x5f],uVar1,4);
  fVar2 = fVar2 * param_2 + fVar4 * param_3;
  auVar6 = FloatVectorAdd(auVar6,auVar8,2);
  uVar1 = VectorGetElement(CONCAT44(in_s9,fVar2),0,4,0);
  auVar8 = VectorMultiply(param_5[0x30],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar7,2);
  uVar1 = VectorGetElement(CONCAT44(0xc0719d23,param_2),0,4,0);
  auVar7 = VectorMultiply(param_5[0x24],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar8,2);
  auVar6 = FloatVectorAdd(auVar6,auVar7,2);
  uVar1 = VectorGetElement(CONCAT44(in_s9,fVar2),0,4,0);
  auVar8 = VectorMultiply(param_5[0x3e],uVar1,4);
  uVar1 = VectorGetElement(CONCAT44(0xc0719d23,param_2),0,4,0);
  auVar7 = VectorMultiply(param_5[0x32],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar8,2);
  uVar1 = VectorGetElement(CONCAT44(in_s9,fVar2),0,4,0);
  auVar8 = VectorMultiply(param_5[0x4e],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar7,2);
  uVar1 = VectorGetElement(CONCAT44(0xc0719d23,param_2),0,4,0);
  auVar7 = VectorMultiply(param_5[0x42],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar8,2);
  auVar6 = FloatVectorAdd(auVar6,auVar7,2);
  fVar3 = fVar5 * param_2 - fVar2 * param_3;
  uVar1 = VectorGetElement(CONCAT44(0xc0719d23,param_2),0,4,0);
  auVar7 = VectorMultiply(param_5[0x54],uVar1,4);
  uVar1 = VectorGetElement(CONCAT44(in_s9,0x3f35089e),0,4,0);
  auVar8 = VectorMultiply(param_5[0x60],uVar1,4);
  fVar2 = fVar2 * param_2 + fVar5 * param_3;
  auVar6 = FloatVectorAdd(auVar6,auVar8,2);
  uVar1 = VectorGetElement(CONCAT44(in_s9,fVar2 * 0.70716274),0,4,0);
  auVar8 = VectorMultiply(param_5[0x3f],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar7,2);
  uVar1 = VectorGetElement(CONCAT44(0xc0719d23,param_2),0,4,0);
  auVar7 = VectorMultiply(param_5[0x31],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar8,2);
  auVar6 = FloatVectorAdd(auVar6,auVar7,2);
  uVar1 = VectorGetElement(CONCAT44(in_s9,param_4 * 2.9157066 * fVar3),0,4,0);
  auVar7 = VectorMultiply(param_5[0x4f],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar7,2);
  uVar1 = VectorGetElement(CONCAT44(0xc0719d23,param_2),0,4,0);
  auVar7 = VectorMultiply(param_5[0x41],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar7,2);
  fVar4 = fVar3 * param_2 - fVar2 * param_3;
  uVar1 = VectorGetElement(CONCAT44(in_s9,fVar4),0,4,0);
  auVar8 = VectorMultiply(param_5[0x61],uVar1,4);
  uVar1 = VectorGetElement(CONCAT44(0xc0719d23,param_2),0,4,0);
  auVar7 = VectorMultiply(param_5[0x53],uVar1,4);
  fVar3 = fVar2 * param_2 + fVar3 * param_3;
  auVar6 = FloatVectorAdd(auVar6,auVar8,2);
  auVar6 = FloatVectorAdd(auVar6,auVar7,2);
  uVar1 = VectorGetElement(CONCAT44(in_s9,fVar4),0,4,0);
  auVar8 = VectorMultiply(param_5[0x50],uVar1,4);
  uVar1 = VectorGetElement(CONCAT44(0xc0719d23,param_2),0,4,0);
  auVar7 = VectorMultiply(param_5[0x40],uVar1,4);
  fVar5 = param_4 * 3.1773176 * fVar4;
  auVar6 = FloatVectorAdd(auVar6,auVar8,2);
  fVar2 = fVar3 * param_2;
  auVar6 = FloatVectorAdd(auVar6,auVar7,2);
  uVar1 = VectorGetElement(CONCAT44(in_s9,fVar5),0,4,0);
  auVar8 = VectorMultiply(param_5[0x62],uVar1,4);
  uVar1 = VectorGetElement(CONCAT44(0xc0719d23,fVar2),0,4,0);
  auVar7 = VectorMultiply(param_5[0x52],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar8,2);
  auVar6 = FloatVectorAdd(auVar6,auVar7,2);
  uVar1 = VectorGetElement(CONCAT44(in_s9,fVar5),0,4,0);
  auVar8 = VectorMultiply(param_5[99],uVar1,4);
  uVar1 = VectorGetElement(CONCAT44(0xc0719d23,(fVar4 * param_2 - fVar3 * param_3) * 0.74890095),0,4
                           ,0);
  auVar7 = VectorMultiply(param_5[0x51],uVar1,4);
  auVar6 = FloatVectorAdd(auVar6,auVar8,2);
  auVar6 = FloatVectorAdd(auVar6,auVar7,2);
  *param_1 = auVar6._0_8_;
  param_1[1] = auVar6._8_8_;
  return (fVar2 + fVar4 * param_3) * 0.74890095;
}


// ==== 00467ed0  FUN_00467ed0  size=134

undefined4
FUN_00467ed0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_164 [280];
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined8 local_44;
  undefined8 uStack_3c;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  local_44 = 0x100000001;
  uStack_3c = 0x300000000;
  local_24 = 0x45bb8000;
  local_34 = 1;
  uStack_30 = param_5;
  local_28 = 0x447a0000;
  local_2c = 2000;
  local_4c = param_3;
  uStack_48 = param_4;
  FUN_004948f0(auStack_164);
  iVar1 = FUN_004a1cb0(param_2,auStack_164,param_3,param_4,1,1,0,(int)&uStack_3c + 4,0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00467f80(param_1,auStack_164);
  }
  FUN_004949c8(auStack_164);
  return uVar2;
}


// ==== 00467f80  FUN_00467f80  size=1946

/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_00467f80(uint *param_1,int *param_2)

{
  undefined1 auVar1 [16];
  undefined1 *puVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  float extraout_r0;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  undefined1 (*pauVar10) [16];
  undefined1 (*pauVar11) [16];
  uint uVar12;
  uint uVar13;
  uint uVar14;
  float *pfVar15;
  float *pfVar16;
  uint uVar17;
  uint uVar18;
  float *pfVar19;
  float *pfVar20;
  float *pfVar21;
  float *pfVar22;
  undefined1 (*pauVar23) [16];
  uint in_fpscr;
  float fVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  uint local_40;
  
  if (((param_2[8] != 1) || (param_2[9] != 1)) || (param_2[1] == 0)) {
    return 0;
  }
  iVar4 = param_2[1] + -1;
  uVar12 = param_2[3];
  uVar17 = param_2[4];
  iVar5 = *(int *)(*(int *)(*param_2 + iVar4 * 4) + 0x2c);
  if (iVar5 == 0) {
    uVar18 = 0;
  }
  else {
    fVar24 = (float)VectorUnsignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
    floorf(SQRT(fVar24) + 0.5);
    uVar18 = (uint)(0.0 < extraout_r0) * (int)extraout_r0 - 1;
    if (4 < uVar18) {
      uVar18 = 5;
    }
  }
  iVar7 = uVar12 * uVar17;
  iVar5 = (uVar18 + 1) * (uVar18 + 1);
  uVar13 = iVar7 * iVar5;
  if (param_1[2] < uVar13) {
    if (*param_1 != 0) {
      (*SUB_006869a4)(*(undefined4 *)(*param_1 - 4));
    }
    iVar6 = (*DAT_006869a0)(uVar13 * 4 + 0x13);
    uVar8 = iVar6 + 0x13U & 0xfffffff0;
    *(int *)(uVar8 - 4) = iVar6;
    *param_1 = uVar8;
    param_1[2] = uVar13;
  }
  fVar24 = (float)VectorUnsignedToFloat(uVar17,(byte)(in_fpscr >> 0x16) & 3);
  param_1[5] = uVar17;
  param_1[6] = 1;
  uVar8 = uVar17 & 0x3fffffc0;
  param_1[3] = uVar18;
  param_1[4] = uVar12;
  cVar3 = DAT_006ec9df;
  fVar24 = 1.0 / fVar24;
  iVar6 = 0;
  param_1[1] = uVar13;
  auVar1._8_8_ = CONCAT44(fVar24,fVar24);
  auVar1._0_8_ = CONCAT44(fVar24,fVar24);
  local_40 = uVar17;
  do {
    if (uVar12 != 0) {
      uVar13 = 0;
      uVar18 = *param_1;
      pfVar19 = (float *)(uVar18 + local_40 * 4);
      do {
        piVar9 = *(int **)(*param_2 + iVar4 * 4);
        pauVar23 = (undefined1 (*) [16])(*piVar9 + (piVar9[2] * uVar13 + iVar6 * param_2[5]) * 4);
        pfVar21 = (float *)(uVar18 + iVar7 * iVar6 * 4 + uVar13 * uVar17 * 4);
        pfVar20 = pfVar21 + uVar17;
        if (cVar3 == '\0') {
          pfVar15 = pfVar21;
          if ((uVar17 & 0x3fffffc0) != 0) {
            uVar14 = (uint)pfVar21 & 0xff;
            if (uVar14 == ((uint)pauVar23 & 0xff)) {
              pfVar16 = (float *)0x0;
              if (uVar14 != 0) {
                pfVar16 = (float *)((uint)(pfVar21 + 0x40) & 0xffffff00);
              }
              if (uVar14 != 0 && pfVar21 != pfVar16) {
                do {
                  puVar2 = *pauVar23;
                  pauVar23 = (undefined1 (*) [16])(*pauVar23 + 4);
                  *pfVar21 = fVar24 * *(float *)puVar2;
                  pfVar21 = pfVar21 + 1;
                } while (pfVar16 != pfVar21);
                if (pfVar16 != (float *)((uint)pfVar20 & 0xffffff00)) goto LAB_004682f0;
              }
              else {
                pfVar16 = pfVar21;
                if (pfVar21 != (float *)((uint)pfVar20 & 0xffffff00)) {
LAB_004682f0:
                  do {
                    pfVar15 = (float *)((uint)pfVar20 & 0xffffff00);
                    auVar25 = FloatVectorMult(auVar1,*pauVar23,2,0x20);
                    *(longlong *)pfVar16 = auVar25._0_8_;
                    *(longlong *)(pfVar16 + 2) = auVar25._8_8_;
                    auVar25 = FloatVectorMult(auVar1,pauVar23[1],2,0x20);
                    *(longlong *)(pfVar16 + 4) = auVar25._0_8_;
                    *(longlong *)(pfVar16 + 6) = auVar25._8_8_;
                    auVar25 = FloatVectorMult(auVar1,pauVar23[2],2,0x20);
                    *(longlong *)(pfVar16 + 8) = auVar25._0_8_;
                    *(longlong *)(pfVar16 + 10) = auVar25._8_8_;
                    auVar25 = FloatVectorMult(auVar1,pauVar23[3],2,0x20);
                    *(longlong *)(pfVar16 + 0xc) = auVar25._0_8_;
                    *(longlong *)(pfVar16 + 0xe) = auVar25._8_8_;
                    auVar25 = FloatVectorMult(auVar1,pauVar23[4],2,0x20);
                    *(longlong *)(pfVar16 + 0x10) = auVar25._0_8_;
                    *(longlong *)(pfVar16 + 0x12) = auVar25._8_8_;
                    auVar25 = FloatVectorMult(auVar1,pauVar23[5],2,0x20);
                    *(longlong *)(pfVar16 + 0x14) = auVar25._0_8_;
                    *(longlong *)(pfVar16 + 0x16) = auVar25._8_8_;
                    auVar25 = FloatVectorMult(auVar1,pauVar23[6],2,0x20);
                    *(longlong *)(pfVar16 + 0x18) = auVar25._0_8_;
                    *(longlong *)(pfVar16 + 0x1a) = auVar25._8_8_;
                    auVar25 = FloatVectorMult(auVar1,pauVar23[7],2,0x20);
                    *(longlong *)(pfVar16 + 0x1c) = auVar25._0_8_;
                    *(longlong *)(pfVar16 + 0x1e) = auVar25._8_8_;
                    auVar25 = FloatVectorMult(auVar1,pauVar23[8],2,0x20);
                    *(longlong *)(pfVar16 + 0x20) = auVar25._0_8_;
                    *(longlong *)(pfVar16 + 0x22) = auVar25._8_8_;
                    auVar25 = FloatVectorMult(auVar1,pauVar23[9],2,0x20);
                    *(longlong *)(pfVar16 + 0x24) = auVar25._0_8_;
                    *(longlong *)(pfVar16 + 0x26) = auVar25._8_8_;
                    auVar25 = FloatVectorMult(auVar1,pauVar23[10],2,0x20);
                    *(longlong *)(pfVar16 + 0x28) = auVar25._0_8_;
                    *(longlong *)(pfVar16 + 0x2a) = auVar25._8_8_;
                    auVar25 = FloatVectorMult(auVar1,pauVar23[0xb],2,0x20);
                    *(longlong *)(pfVar16 + 0x2c) = auVar25._0_8_;
                    *(longlong *)(pfVar16 + 0x2e) = auVar25._8_8_;
                    auVar25 = FloatVectorMult(auVar1,pauVar23[0xc],2,0x20);
                    *(longlong *)(pfVar16 + 0x30) = auVar25._0_8_;
                    *(longlong *)(pfVar16 + 0x32) = auVar25._8_8_;
                    auVar25 = FloatVectorMult(auVar1,pauVar23[0xd],2,0x20);
                    *(longlong *)(pfVar16 + 0x34) = auVar25._0_8_;
                    *(longlong *)(pfVar16 + 0x36) = auVar25._8_8_;
                    auVar25 = FloatVectorMult(auVar1,pauVar23[0xe],2,0x20);
                    *(longlong *)(pfVar16 + 0x38) = auVar25._0_8_;
                    *(longlong *)(pfVar16 + 0x3a) = auVar25._8_8_;
                    pauVar10 = pauVar23 + 0xf;
                    pauVar23 = pauVar23 + 0x10;
                    pfVar21 = pfVar16 + 0x40;
                    auVar25 = FloatVectorMult(auVar1,*pauVar10,2,0x20);
                    *(longlong *)(pfVar16 + 0x3c) = auVar25._0_8_;
                    *(longlong *)(pfVar16 + 0x3e) = auVar25._8_8_;
                    pfVar16 = pfVar21;
                  } while (pfVar21 != pfVar15);
                  goto joined_r0x004686fa;
                }
              }
              pfVar15 = (float *)((uint)pfVar20 & 0xffffff00);
            }
            else if (uVar8 != 0) {
              pfVar15 = pfVar21 + uVar8;
              do {
                auVar25 = FloatVectorMult(auVar1,*pauVar23,2,0x20);
                *(longlong *)pfVar21 = auVar25._0_8_;
                *(longlong *)(pfVar21 + 2) = auVar25._8_8_;
                auVar25 = FloatVectorMult(auVar1,pauVar23[1],2,0x20);
                *(longlong *)(pfVar21 + 4) = auVar25._0_8_;
                *(longlong *)(pfVar21 + 6) = auVar25._8_8_;
                auVar25 = FloatVectorMult(auVar1,pauVar23[2],2,0x20);
                *(longlong *)(pfVar21 + 8) = auVar25._0_8_;
                *(longlong *)(pfVar21 + 10) = auVar25._8_8_;
                auVar25 = FloatVectorMult(auVar1,pauVar23[3],2,0x20);
                *(longlong *)(pfVar21 + 0xc) = auVar25._0_8_;
                *(longlong *)(pfVar21 + 0xe) = auVar25._8_8_;
                auVar25 = FloatVectorMult(auVar1,pauVar23[4],2,0x20);
                *(longlong *)(pfVar21 + 0x10) = auVar25._0_8_;
                *(longlong *)(pfVar21 + 0x12) = auVar25._8_8_;
                auVar25 = FloatVectorMult(auVar1,pauVar23[5],2,0x20);
                *(longlong *)(pfVar21 + 0x14) = auVar25._0_8_;
                *(longlong *)(pfVar21 + 0x16) = auVar25._8_8_;
                auVar25 = FloatVectorMult(auVar1,pauVar23[6],2,0x20);
                *(longlong *)(pfVar21 + 0x18) = auVar25._0_8_;
                *(longlong *)(pfVar21 + 0x1a) = auVar25._8_8_;
                auVar25 = FloatVectorMult(auVar1,pauVar23[7],2,0x20);
                *(longlong *)(pfVar21 + 0x1c) = auVar25._0_8_;
                *(longlong *)(pfVar21 + 0x1e) = auVar25._8_8_;
                auVar25 = FloatVectorMult(auVar1,pauVar23[8],2,0x20);
                *(longlong *)(pfVar21 + 0x20) = auVar25._0_8_;
                *(longlong *)(pfVar21 + 0x22) = auVar25._8_8_;
                auVar25 = FloatVectorMult(auVar1,pauVar23[9],2,0x20);
                *(longlong *)(pfVar21 + 0x24) = auVar25._0_8_;
                *(longlong *)(pfVar21 + 0x26) = auVar25._8_8_;
                auVar25 = FloatVectorMult(auVar1,pauVar23[10],2,0x20);
                *(longlong *)(pfVar21 + 0x28) = auVar25._0_8_;
                *(longlong *)(pfVar21 + 0x2a) = auVar25._8_8_;
                auVar25 = FloatVectorMult(auVar1,pauVar23[0xb],2,0x20);
                *(longlong *)(pfVar21 + 0x2c) = auVar25._0_8_;
                *(longlong *)(pfVar21 + 0x2e) = auVar25._8_8_;
                auVar25 = FloatVectorMult(auVar1,pauVar23[0xc],2,0x20);
                *(longlong *)(pfVar21 + 0x30) = auVar25._0_8_;
                *(longlong *)(pfVar21 + 0x32) = auVar25._8_8_;
                auVar25 = FloatVectorMult(auVar1,pauVar23[0xd],2,0x20);
                *(longlong *)(pfVar21 + 0x34) = auVar25._0_8_;
                *(longlong *)(pfVar21 + 0x36) = auVar25._8_8_;
                auVar25 = FloatVectorMult(auVar1,pauVar23[0xe],2,0x20);
                *(longlong *)(pfVar21 + 0x38) = auVar25._0_8_;
                *(longlong *)(pfVar21 + 0x3a) = auVar25._8_8_;
                pauVar10 = pauVar23 + 0xf;
                pauVar23 = pauVar23 + 0x10;
                pfVar16 = pfVar21 + 0x40;
                auVar25 = FloatVectorMult(auVar1,*pauVar10,2,0x20);
                *(longlong *)(pfVar21 + 0x3c) = auVar25._0_8_;
                *(longlong *)(pfVar21 + 0x3e) = auVar25._8_8_;
                pfVar21 = pfVar16;
              } while (pfVar16 != pfVar15);
            }
          }
joined_r0x004686fa:
          if (pfVar15 != pfVar20) {
            do {
              puVar2 = *pauVar23;
              pauVar23 = (undefined1 (*) [16])(*pauVar23 + 4);
              *pfVar15 = fVar24 * *(float *)puVar2;
              pfVar15 = pfVar15 + 1;
            } while (pfVar19 != pfVar15);
          }
        }
        else {
          if ((uVar17 & 0x3fffffc0) != 0) {
            uVar14 = (uint)pfVar21 & 0xff;
            if (uVar14 == ((uint)pauVar23 & 0xff)) {
              pfVar15 = (float *)0x0;
              if (uVar14 != 0) {
                pfVar15 = (float *)((uint)(pfVar21 + 0x40) & 0xffffff00);
              }
              if (uVar14 != 0 && pfVar21 != pfVar15) {
                do {
                  puVar2 = *pauVar23;
                  pauVar23 = (undefined1 (*) [16])(*pauVar23 + 4);
                  *pfVar21 = fVar24 * *(float *)puVar2;
                  pfVar21 = pfVar21 + 1;
                } while (pfVar15 != pfVar21);
                pfVar21 = pfVar15;
                if (pfVar15 != (float *)((uint)pfVar20 & 0xffffff00)) goto LAB_0046814a;
              }
              else {
                pfVar15 = pfVar21;
                if (pfVar21 != (float *)((uint)pfVar20 & 0xffffff00)) {
LAB_0046814a:
                  do {
                    pfVar21 = (float *)((uint)pfVar20 & 0xffffff00);
                    auVar25 = FloatVectorMult(auVar1,pauVar23[1],2,0x20);
                    auVar26 = FloatVectorMult(auVar1,*pauVar23,2,0x20);
                    *(longlong *)(pfVar15 + 4) = auVar25._0_8_;
                    *(longlong *)(pfVar15 + 6) = auVar25._8_8_;
                    *(longlong *)pfVar15 = auVar26._0_8_;
                    *(longlong *)(pfVar15 + 2) = auVar26._8_8_;
                    auVar26 = FloatVectorMult(auVar1,pauVar23[2],2,0x20);
                    auVar25 = FloatVectorMult(auVar1,pauVar23[3],2,0x20);
                    *(longlong *)(pfVar15 + 8) = auVar26._0_8_;
                    *(longlong *)(pfVar15 + 10) = auVar26._8_8_;
                    *(longlong *)(pfVar15 + 0xc) = auVar25._0_8_;
                    *(longlong *)(pfVar15 + 0xe) = auVar25._8_8_;
                    auVar25 = FloatVectorMult(auVar1,pauVar23[5],2,0x20);
                    auVar26 = FloatVectorMult(auVar1,pauVar23[4],2,0x20);
                    *(longlong *)(pfVar15 + 0x14) = auVar25._0_8_;
                    *(longlong *)(pfVar15 + 0x16) = auVar25._8_8_;
                    *(longlong *)(pfVar15 + 0x10) = auVar26._0_8_;
                    *(longlong *)(pfVar15 + 0x12) = auVar26._8_8_;
                    auVar25 = FloatVectorMult(auVar1,pauVar23[7],2,0x20);
                    auVar26 = FloatVectorMult(auVar1,pauVar23[6],2,0x20);
                    *(longlong *)(pfVar15 + 0x1c) = auVar25._0_8_;
                    *(longlong *)(pfVar15 + 0x1e) = auVar25._8_8_;
                    *(longlong *)(pfVar15 + 0x18) = auVar26._0_8_;
                    *(longlong *)(pfVar15 + 0x1a) = auVar26._8_8_;
                    auVar25 = FloatVectorMult(auVar1,pauVar23[9],2,0x20);
                    auVar26 = FloatVectorMult(auVar1,pauVar23[8],2,0x20);
                    *(longlong *)(pfVar15 + 0x24) = auVar25._0_8_;
                    *(longlong *)(pfVar15 + 0x26) = auVar25._8_8_;
                    *(longlong *)(pfVar15 + 0x20) = auVar26._0_8_;
                    *(longlong *)(pfVar15 + 0x22) = auVar26._8_8_;
                    auVar25 = FloatVectorMult(auVar1,pauVar23[0xb],2,0x20);
                    auVar26 = FloatVectorMult(auVar1,pauVar23[10],2,0x20);
                    *(longlong *)(pfVar15 + 0x2c) = auVar25._0_8_;
                    *(longlong *)(pfVar15 + 0x2e) = auVar25._8_8_;
                    *(longlong *)(pfVar15 + 0x28) = auVar26._0_8_;
                    *(longlong *)(pfVar15 + 0x2a) = auVar26._8_8_;
                    auVar25 = FloatVectorMult(auVar1,pauVar23[0xd],2,0x20);
                    auVar26 = FloatVectorMult(auVar1,pauVar23[0xc],2,0x20);
                    *(longlong *)(pfVar15 + 0x34) = auVar25._0_8_;
                    *(longlong *)(pfVar15 + 0x36) = auVar25._8_8_;
                    *(longlong *)(pfVar15 + 0x30) = auVar26._0_8_;
                    *(longlong *)(pfVar15 + 0x32) = auVar26._8_8_;
                    pauVar10 = pauVar23 + 0xf;
                    pauVar11 = pauVar23 + 0xe;
                    pauVar23 = pauVar23 + 0x10;
                    auVar25 = FloatVectorMult(auVar1,*pauVar10,2,0x20);
                    auVar26 = FloatVectorMult(auVar1,*pauVar11,2,0x20);
                    *(longlong *)(pfVar15 + 0x3c) = auVar25._0_8_;
                    *(longlong *)(pfVar15 + 0x3e) = auVar25._8_8_;
                    pfVar16 = pfVar15 + 0x40;
                    *(longlong *)(pfVar15 + 0x38) = auVar26._0_8_;
                    *(longlong *)(pfVar15 + 0x3a) = auVar26._8_8_;
                    pfVar15 = pfVar16;
                  } while (pfVar16 != pfVar21);
                }
              }
            }
            else if (uVar8 != 0) {
              pfVar16 = pfVar21 + uVar8;
              pfVar15 = pfVar21;
              do {
                auVar25 = FloatVectorMult(auVar1,pauVar23[1],2,0x20);
                auVar26 = FloatVectorMult(auVar1,*pauVar23,2,0x20);
                *(longlong *)(pfVar15 + 4) = auVar25._0_8_;
                *(longlong *)(pfVar15 + 6) = auVar25._8_8_;
                *(longlong *)pfVar15 = auVar26._0_8_;
                *(longlong *)(pfVar15 + 2) = auVar26._8_8_;
                auVar26 = FloatVectorMult(auVar1,pauVar23[2],2,0x20);
                auVar25 = FloatVectorMult(auVar1,pauVar23[3],2,0x20);
                *(longlong *)(pfVar15 + 8) = auVar26._0_8_;
                *(longlong *)(pfVar15 + 10) = auVar26._8_8_;
                *(longlong *)(pfVar15 + 0xc) = auVar25._0_8_;
                *(longlong *)(pfVar15 + 0xe) = auVar25._8_8_;
                auVar25 = FloatVectorMult(auVar1,pauVar23[5],2,0x20);
                auVar26 = FloatVectorMult(auVar1,pauVar23[4],2,0x20);
                *(longlong *)(pfVar15 + 0x14) = auVar25._0_8_;
                *(longlong *)(pfVar15 + 0x16) = auVar25._8_8_;
                *(longlong *)(pfVar15 + 0x10) = auVar26._0_8_;
                *(longlong *)(pfVar15 + 0x12) = auVar26._8_8_;
                auVar25 = FloatVectorMult(auVar1,pauVar23[7],2,0x20);
                auVar26 = FloatVectorMult(auVar1,pauVar23[6],2,0x20);
                *(longlong *)(pfVar15 + 0x1c) = auVar25._0_8_;
                *(longlong *)(pfVar15 + 0x1e) = auVar25._8_8_;
                *(longlong *)(pfVar15 + 0x18) = auVar26._0_8_;
                *(longlong *)(pfVar15 + 0x1a) = auVar26._8_8_;
                auVar25 = FloatVectorMult(auVar1,pauVar23[9],2,0x20);
                auVar26 = FloatVectorMult(auVar1,pauVar23[8],2,0x20);
                *(longlong *)(pfVar15 + 0x24) = auVar25._0_8_;
                *(longlong *)(pfVar15 + 0x26) = auVar25._8_8_;
                *(longlong *)(pfVar15 + 0x20) = auVar26._0_8_;
                *(longlong *)(pfVar15 + 0x22) = auVar26._8_8_;
                auVar25 = FloatVectorMult(auVar1,pauVar23[0xb],2,0x20);
                auVar26 = FloatVectorMult(auVar1,pauVar23[10],2,0x20);
                *(longlong *)(pfVar15 + 0x2c) = auVar25._0_8_;
                *(longlong *)(pfVar15 + 0x2e) = auVar25._8_8_;
                *(longlong *)(pfVar15 + 0x28) = auVar26._0_8_;
                *(longlong *)(pfVar15 + 0x2a) = auVar26._8_8_;
                auVar25 = FloatVectorMult(auVar1,pauVar23[0xd],2,0x20);
                auVar26 = FloatVectorMult(auVar1,pauVar23[0xc],2,0x20);
                *(longlong *)(pfVar15 + 0x34) = auVar25._0_8_;
                *(longlong *)(pfVar15 + 0x36) = auVar25._8_8_;
                *(longlong *)(pfVar15 + 0x30) = auVar26._0_8_;
                *(longlong *)(pfVar15 + 0x32) = auVar26._8_8_;
                pauVar10 = pauVar23 + 0xf;
                pauVar11 = pauVar23 + 0xe;
                pauVar23 = pauVar23 + 0x10;
                auVar25 = FloatVectorMult(auVar1,*pauVar10,2,0x20);
                auVar26 = FloatVectorMult(auVar1,*pauVar11,2,0x20);
                *(longlong *)(pfVar15 + 0x3c) = auVar25._0_8_;
                *(longlong *)(pfVar15 + 0x3e) = auVar25._8_8_;
                pfVar22 = pfVar15 + 0x40;
                *(longlong *)(pfVar15 + 0x38) = auVar26._0_8_;
                *(longlong *)(pfVar15 + 0x3a) = auVar26._8_8_;
                pfVar15 = pfVar22;
                pfVar21 = pfVar16;
              } while (pfVar22 != pfVar16);
            }
          }
          if (pfVar21 != pfVar20) {
            do {
              puVar2 = *pauVar23;
              pauVar23 = (undefined1 (*) [16])(*pauVar23 + 4);
              *pfVar21 = fVar24 * *(float *)puVar2;
              pfVar21 = pfVar21 + 1;
            } while (pfVar19 != pfVar21);
          }
        }
        uVar13 = uVar13 + 1;
        pfVar19 = pfVar19 + uVar17;
      } while (uVar13 != uVar12);
    }
    iVar6 = iVar6 + 1;
    local_40 = local_40 + iVar7;
    if (iVar6 == iVar5) {
      return 1;
    }
  } while( true );
}


// ==== 00468730  FUN_00468730  size=136

undefined4
FUN_00468730(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_164 [280];
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined8 local_44;
  undefined8 uStack_3c;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  local_44 = 0x100000001;
  uStack_3c = 0x300000000;
  local_24 = 0x45bb8000;
  local_34 = 1;
  uStack_30 = param_5;
  local_28 = 0x447a0000;
  local_2c = 2000;
  local_4c = param_3;
  uStack_48 = param_4;
  FUN_004948f0(auStack_164);
  iVar1 = FUN_004a1cb0(param_2,auStack_164,param_3,param_4,1,1,0,(int)&uStack_3c + 4,0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_004687e0(param_1,auStack_164,param_7);
  }
  FUN_004949c8(auStack_164);
  return uVar2;
}


// ==== 004687e0  FUN_004687e0  size=578

undefined4 FUN_004687e0(uint *param_1,int *param_2,undefined1 (*param_3) [16])

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 (*pauVar3) [16];
  int iVar4;
  int iVar5;
  float extraout_r0;
  int iVar6;
  uint uVar7;
  int *piVar8;
  undefined1 (*pauVar9) [16];
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint uVar14;
  undefined1 (*pauVar15) [16];
  uint uVar16;
  undefined1 (*pauVar17) [16];
  uint uVar18;
  undefined1 (*pauVar19) [16];
  undefined1 (*pauVar20) [16];
  uint uVar21;
  uint in_fpscr;
  float fVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  int local_2c;
  
  if (((param_2[8] == 1) && (param_2[9] == 1)) && (param_2[1] != 0)) {
    iVar4 = param_2[1] + -1;
    uVar13 = param_2[3];
    uVar16 = param_2[6];
    iVar5 = *(int *)(*(int *)(*param_2 + iVar4 * 4) + 0x2c);
    if (iVar5 == 0) {
      uVar18 = 0;
    }
    else {
      fVar22 = (float)VectorUnsignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
      floorf(SQRT(fVar22) + 0.5);
      uVar18 = (uint)(0.0 < extraout_r0) * (int)extraout_r0 - 1;
      if (4 < uVar18) {
        uVar18 = 5;
      }
    }
    uVar21 = uVar16 >> 1;
    iVar5 = (uVar18 + 1) * (uVar18 + 1);
    uVar14 = uVar13 * (uVar16 & 0x3ffffffe) * 4 * iVar5;
    if (param_1[2] < uVar14) {
      if (*param_1 != 0) {
        (*SUB_006869a4)(*(undefined4 *)(*param_1 - 4));
      }
      iVar6 = (*DAT_006869a0)(uVar14 * 4 | 0x13);
      uVar7 = iVar6 + 0x13U & 0xfffffff0;
      *(int *)(uVar7 - 4) = iVar6;
      *param_1 = uVar7;
      param_1[2] = uVar14;
    }
    param_1[5] = uVar16;
    param_1[6] = 4;
    local_2c = 0;
    param_1[3] = uVar18;
    param_1[4] = uVar13;
    param_1[1] = uVar14;
    do {
      if (uVar13 != 0) {
        pauVar15 = (undefined1 (*) [16])(*param_1 + local_2c * uVar21 * uVar13 * 0x20);
        if (uVar21 == 0) {
          auVar24 = *pauVar15;
          auVar23 = pauVar15[1];
          uVar16 = uVar13;
          do {
            uVar16 = uVar16 - 1;
            auVar24 = FloatVectorMult(auVar24,*param_3,2,0x20);
            auVar23 = FloatVectorMult(auVar23,param_3[1],2,0x20);
            *(longlong *)*pauVar15 = auVar24._0_8_;
            *(longlong *)(*pauVar15 + 8) = auVar24._8_8_;
            *(longlong *)pauVar15[1] = auVar23._0_8_;
            *(longlong *)(pauVar15[1] + 8) = auVar23._8_8_;
          } while (uVar16 != 0);
        }
        else {
          uVar16 = 0;
          do {
            piVar8 = *(int **)(*param_2 + iVar4 * 4);
            pauVar17 = pauVar15 + uVar16 * uVar21 * 2;
            puVar11 = (undefined4 *)(*piVar8 + (piVar8[2] * uVar16 + local_2c * param_2[5]) * 4);
            puVar12 = puVar11 + uVar21 * 2;
            pauVar9 = pauVar17;
            do {
              puVar10 = puVar11 + 1;
              uVar1 = CONCAT44(*puVar11,*puVar11);
              puVar11 = puVar11 + 2;
              uVar2 = CONCAT44(*puVar10,*puVar10);
              *(undefined8 *)*pauVar9 = uVar1;
              *(undefined8 *)(*pauVar9 + 8) = uVar1;
              *(undefined8 *)pauVar9[1] = uVar2;
              *(undefined8 *)(pauVar9[1] + 8) = uVar2;
              pauVar9 = pauVar9 + 2;
            } while (puVar11 != puVar12);
            pauVar9 = pauVar17 + 1;
            auVar24 = param_3[1];
            auVar25 = FloatVectorMult(auVar24,*pauVar17,2,0x20);
            auVar23 = FloatVectorMult(*param_3,*pauVar17,2,0x20);
            auVar26 = FloatVectorMult(*pauVar9,*param_3,2,0x20);
            auVar24 = FloatVectorMult(auVar24,*pauVar9,2,0x20);
            auVar26 = FloatVectorAdd(auVar26,auVar25,2);
            auVar25 = FloatVectorSub(auVar23,auVar24,2,0x20);
            *(longlong *)*pauVar17 = auVar25._0_8_;
            *(longlong *)(*pauVar17 + 8) = auVar25._8_8_;
            *(longlong *)*pauVar9 = auVar26._0_8_;
            *(longlong *)(pauVar17[1] + 8) = auVar26._8_8_;
            if (uVar21 != 1) {
              pauVar19 = pauVar17 + 2;
              pauVar3 = param_3;
              do {
                pauVar20 = pauVar19 + 2;
                auVar25 = pauVar19[1];
                auVar26 = pauVar3[2];
                auVar27 = FloatVectorMult(auVar26,*pauVar19,2,0x20);
                auVar26 = FloatVectorMult(auVar25,auVar26,2,0x20);
                auVar28 = FloatVectorMult(pauVar3[3],auVar25,2,0x20);
                auVar25 = FloatVectorMult(pauVar3[3],*pauVar19,2,0x20);
                auVar27 = FloatVectorSub(auVar27,auVar28,2,0x20);
                auVar25 = FloatVectorAdd(auVar26,auVar25,2);
                *(longlong *)pauVar19[1] = auVar25._0_8_;
                *(longlong *)(pauVar19[1] + 8) = auVar25._8_8_;
                *(longlong *)*pauVar19 = auVar27._0_8_;
                *(longlong *)(*pauVar19 + 8) = auVar27._8_8_;
                pauVar19 = pauVar20;
                pauVar3 = pauVar3 + 2;
              } while (pauVar20 != pauVar17 + uVar21 * 2);
            }
            uVar16 = uVar16 + 1;
            *(longlong *)*pauVar9 = auVar24._0_8_;
            *(longlong *)(pauVar17[1] + 8) = auVar24._8_8_;
            *(longlong *)*pauVar17 = auVar23._0_8_;
            *(longlong *)(*pauVar17 + 8) = auVar23._8_8_;
          } while (uVar16 != uVar13);
        }
      }
      local_2c = local_2c + 1;
    } while (local_2c != iVar5);
    return 1;
  }
  return 0;
}


// ==== 00468a2c  FUN_00468a2c  size=30

void FUN_00468a2c(int param_1)

{
  if (*(int *)(param_1 + 0x18) == 1) {
                    /* WARNING: Could not recover jumptable at 0x00468a3e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&PTR_FUN_00468a54_1_0058f550)[*(int *)(param_1 + 0xc)])();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00468a48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&PTR_FUN_00468e8c_1_0058f568)[*(int *)(param_1 + 0xc)])();
  return;
}


// ==== 00468a54  FUN_00468a54  size=178

void FUN_00468a54(undefined4 *param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  uVar8 = param_1[5] * param_1[4];
  puVar3 = (undefined8 *)*param_3;
  if (param_3[2] < uVar8) {
    if (puVar3 != (undefined8 *)0x0) {
      (*SUB_006869a4)(*(undefined4 *)((int)puVar3 - 4));
    }
    iVar1 = (*DAT_006869a0)(uVar8 * 4 + 0x13);
    puVar3 = (undefined8 *)(iVar1 + 0x13U & 0xfffffff0);
    *(int *)((int)puVar3 - 4) = iVar1;
    *param_3 = (uint)puVar3;
    param_3[2] = uVar8;
  }
  param_3[1] = uVar8;
  param_3[3] = param_1[3];
  param_3[4] = param_1[4];
  param_3[5] = param_1[5];
  param_3[6] = param_1[6];
  if (uVar8 != 0) {
    puVar7 = (undefined8 *)*param_1;
    uVar4 = uVar8 * 4 - 4;
    puVar2 = (undefined8 *)((int)puVar3 + uVar8 * 4);
    if ((0xb < uVar4) && ((undefined8 *)((int)puVar7 + uVar8 * 4) <= puVar3 || puVar2 <= puVar7)) {
      uVar9 = (uVar4 >> 2) + 1;
      uVar4 = uVar9 & 0xfffffffc;
      puVar6 = (undefined8 *)((int)puVar3 + uVar4 * 4);
      puVar5 = (undefined8 *)((int)puVar7 + uVar4 * 4);
      uVar8 = uVar4;
      do {
        uVar10 = *puVar7;
        uVar11 = puVar7[1];
        puVar7 = puVar7 + 2;
        uVar8 = uVar8 - 4;
        *puVar3 = uVar10;
        puVar3[1] = uVar11;
        puVar3 = puVar3 + 2;
      } while (uVar8 != 0);
      puVar7 = puVar5;
      puVar3 = puVar6;
      if (uVar9 == uVar4) {
        return;
      }
    }
    do {
      puVar5 = (undefined8 *)((int)puVar3 + 4);
      *(undefined4 *)puVar3 = *(undefined4 *)puVar7;
      puVar7 = (undefined8 *)((int)puVar7 + 4);
      puVar3 = puVar5;
    } while (puVar2 != puVar5);
  }
  return;
}


// ==== 00468b10  FUN_00468b10  size=160

void FUN_00468b10(undefined4 *param_1,undefined4 *param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  
  uVar2 = *param_3;
  iVar3 = param_1[5] * param_1[4];
  if (param_3[2] < (uint)(iVar3 * 4)) {
    if (uVar2 != 0) {
      (*SUB_006869a4)(*(undefined4 *)(uVar2 - 4));
    }
    iVar1 = (*DAT_006869a0)(iVar3 * 0x10 + 0x13);
    uVar2 = iVar1 + 0x13U & 0xfffffff0;
    *(int *)(uVar2 - 4) = iVar1;
    *param_3 = uVar2;
    param_3[2] = iVar3 * 4;
  }
  param_3[1] = iVar3 * 4;
  param_3[3] = param_1[3];
  param_3[4] = param_1[4];
  param_3[5] = param_1[5];
  param_3[6] = param_1[6];
  uStack_24 = *param_2;
  uStack_2c = param_2[1];
  local_28 = param_2[2];
  local_30 = param_2[8];
  local_38 = param_2[9];
  uStack_3c = param_2[4];
  uStack_44 = param_2[5];
  local_40 = param_2[6];
  uStack_34 = param_2[10];
  FUN_004692d4(&uStack_44,*param_1,uVar2,iVar3,iVar3);
  return;
}


// ==== 00468bb8  FUN_00468bb8  size=164

void FUN_00468bb8(undefined4 *param_1,undefined4 *param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 local_b4;
  undefined4 uStack_b0;
  undefined4 local_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [136];
  
  iVar4 = param_1[5] * param_1[4];
  uVar1 = iVar4 * 9;
  if (param_3[2] < uVar1) {
    if (*param_3 != 0) {
      (*SUB_006869a4)(*(undefined4 *)(*param_3 - 4));
    }
    iVar2 = (*DAT_006869a0)(iVar4 * 0x24 + 0x13);
    uVar3 = iVar2 + 0x13U & 0xfffffff0;
    *(int *)(uVar3 - 4) = iVar2;
    *param_3 = uVar3;
    param_3[2] = uVar1;
  }
  param_3[1] = uVar1;
  param_3[3] = param_1[3];
  param_3[4] = param_1[4];
  param_3[5] = param_1[5];
  param_3[6] = param_1[6];
  local_ac = param_2[8];
  uStack_a8 = param_2[9];
  uStack_a4 = param_2[10];
  uStack_b0 = param_2[6];
  uStack_b8 = param_2[4];
  local_b4 = param_2[5];
  local_c4 = *param_2;
  uStack_c0 = param_2[1];
  uStack_bc = param_2[2];
  FUN_00457330(&local_c4,auStack_a0);
  FUN_0046d968(auStack_a0,*param_1,*param_3,iVar4,iVar4);
  return;
}


// ==== 00468c64  FUN_00468c64  size=170

void FUN_00468c64(undefined4 *param_1,undefined4 *param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 local_17c;
  undefined4 uStack_178;
  undefined4 local_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined1 auStack_168 [332];
  
  iVar3 = param_1[5] * param_1[4];
  if (param_3[2] < (uint)(iVar3 * 0x10)) {
    if (*param_3 != 0) {
      (*SUB_006869a4)(*(undefined4 *)(*param_3 - 4));
    }
    iVar1 = (*DAT_006869a0)(iVar3 * 0x40 + 0x13);
    uVar2 = iVar1 + 0x13U & 0xfffffff0;
    *(int *)(uVar2 - 4) = iVar1;
    *param_3 = uVar2;
    param_3[2] = iVar3 * 0x10;
  }
  param_3[1] = iVar3 * 0x10;
  param_3[3] = param_1[3];
  param_3[4] = param_1[4];
  param_3[5] = param_1[5];
  param_3[6] = param_1[6];
  local_174 = param_2[8];
  uStack_170 = param_2[9];
  uStack_16c = param_2[10];
  uStack_178 = param_2[6];
  uStack_180 = param_2[4];
  local_17c = param_2[5];
  local_18c = *param_2;
  uStack_188 = param_2[1];
  uStack_184 = param_2[2];
  FUN_00457dd0(&local_18c,auStack_168);
  FUN_0046e918(auStack_168,*param_1,*param_3,iVar3,iVar3);
  return;
}


// ==== 00468d18  FUN_00468d18  size=174

void FUN_00468d18(undefined4 *param_1,undefined4 *param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 local_2bc;
  undefined4 uStack_2b8;
  undefined4 local_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined1 auStack_2a8 [656];
  
  iVar4 = param_1[5] * param_1[4];
  uVar3 = iVar4 * 0x19;
  if (param_3[2] < uVar3) {
    if (*param_3 != 0) {
      (*SUB_006869a4)(*(undefined4 *)(*param_3 - 4));
    }
    iVar1 = (*DAT_006869a0)(iVar4 * 100 + 0x13);
    uVar2 = iVar1 + 0x13U & 0xfffffff0;
    *(int *)(uVar2 - 4) = iVar1;
    *param_3 = uVar2;
    param_3[2] = uVar3;
  }
  param_3[1] = uVar3;
  param_3[3] = param_1[3];
  param_3[4] = param_1[4];
  param_3[5] = param_1[5];
  param_3[6] = param_1[6];
  local_2b4 = param_2[8];
  uStack_2b0 = param_2[9];
  uStack_2ac = param_2[10];
  uStack_2b8 = param_2[6];
  uStack_2c0 = param_2[4];
  local_2bc = param_2[5];
  local_2cc = *param_2;
  uStack_2c8 = param_2[1];
  uStack_2c4 = param_2[2];
  FUN_00458a50(&local_2cc,auStack_2a8);
  FUN_0046f8d0(auStack_2a8,*param_1,*param_3,iVar4,iVar4);
  return;
}


// ==== 00468dd0  FUN_00468dd0  size=178

void FUN_00468dd0(undefined4 *param_1,undefined4 *param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_4b4;
  undefined4 uStack_4b0;
  undefined4 uStack_4ac;
  undefined4 uStack_4a8;
  undefined4 local_4a4;
  undefined4 uStack_4a0;
  undefined4 local_49c;
  undefined4 uStack_498;
  undefined4 uStack_494;
  undefined1 auStack_490 [1140];
  
  iVar3 = param_1[5] * param_1[4];
  if (param_3[2] < (uint)(iVar3 * 0x24)) {
    if (*param_3 != 0) {
      (*SUB_006869a4)(*(undefined4 *)(*param_3 - 4));
    }
    iVar1 = (*DAT_006869a0)(iVar3 * 0x90 + 0x13);
    uVar2 = iVar1 + 0x13U & 0xfffffff0;
    *(int *)(uVar2 - 4) = iVar1;
    *param_3 = uVar2;
    param_3[2] = iVar3 * 0x24;
  }
  param_3[1] = iVar3 * 0x24;
  param_3[3] = param_1[3];
  param_3[4] = param_1[4];
  param_3[5] = param_1[5];
  param_3[6] = param_1[6];
  local_49c = param_2[8];
  uStack_498 = param_2[9];
  uStack_494 = param_2[10];
  uStack_4a0 = param_2[6];
  uStack_4a8 = param_2[4];
  local_4a4 = param_2[5];
  local_4b4 = *param_2;
  uStack_4b0 = param_2[1];
  uStack_4ac = param_2[2];
  FUN_00459310(&local_4b4,auStack_490);
  FUN_00470880(auStack_490,*param_1,*param_3,iVar3,iVar3);
  return;
}


// ==== 00468e8c  FUN_00468e8c  size=170

void FUN_00468e8c(uint *param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined8 *puVar7;
  uint uVar8;
  bool bVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  uVar8 = param_1[4];
  uVar6 = param_1[5];
  puVar3 = (undefined8 *)*param_3;
  iVar1 = uVar8 * (uVar6 & 0xfffffffe);
  uVar5 = iVar1 * 4;
  if (param_3[2] < (uint)(iVar1 * 4)) {
    if (puVar3 != (undefined8 *)0x0) {
      (*SUB_006869a4)(*(undefined4 *)((int)puVar3 - 4));
    }
    iVar1 = (*DAT_006869a0)(iVar1 * 0x10 | 0x13);
    puVar3 = (undefined8 *)(iVar1 + 0x13U & 0xfffffff0);
    *(int *)((int)puVar3 - 4) = iVar1;
    *param_3 = (uint)puVar3;
    param_3[2] = uVar5;
  }
  param_3[1] = uVar5;
  param_3[3] = param_1[3];
  param_3[4] = param_1[4];
  param_3[5] = param_1[5];
  param_3[6] = param_1[6];
  if (uVar5 != 0) {
    iVar4 = uVar8 * (uVar6 >> 1);
    puVar2 = (undefined8 *)*param_1;
    iVar1 = (iVar4 * 0x20 - 4U >> 2) + 1;
    puVar7 = (undefined8 *)((int)puVar2 + iVar1 * 4);
    bVar9 = puVar3 < puVar7;
    if (bVar9) {
      puVar7 = (undefined8 *)((int)puVar3 + iVar1 * 4);
    }
    if (bVar9 && puVar2 < puVar7) {
      iVar4 = iVar4 * 0x20;
      do {
        iVar4 = iVar4 + -4;
        *(undefined4 *)puVar3 = *(undefined4 *)puVar2;
        puVar2 = (undefined8 *)((int)puVar2 + 4);
        puVar3 = (undefined8 *)((int)puVar3 + 4);
      } while (iVar4 != 0);
    }
    else {
      do {
        uVar10 = *puVar2;
        uVar11 = puVar2[1];
        puVar2 = puVar2 + 2;
        iVar1 = iVar1 + -4;
        *puVar3 = uVar10;
        puVar3[1] = uVar11;
        puVar3 = puVar3 + 2;
      } while (iVar1 != 0);
    }
  }
  return;
}


// ==== 00468f40  FUN_00468f40  size=160

void FUN_00468f40(undefined4 *param_1,undefined4 *param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  
  uVar3 = *param_3;
  iVar1 = (param_1[5] & 0xfffffffe) * param_1[4];
  if (param_3[2] < (uint)(iVar1 * 0x10)) {
    if (uVar3 != 0) {
      (*SUB_006869a4)(*(undefined4 *)(uVar3 - 4));
    }
    iVar2 = (*DAT_006869a0)(iVar1 * 0x40 | 0x13);
    uVar3 = iVar2 + 0x13U & 0xfffffff0;
    *(int *)(uVar3 - 4) = iVar2;
    *param_3 = uVar3;
    param_3[2] = iVar1 * 0x10;
  }
  param_3[1] = iVar1 * 0x10;
  param_3[3] = param_1[3];
  param_3[4] = param_1[4];
  param_3[5] = param_1[5];
  param_3[6] = param_1[6];
  uStack_24 = *param_2;
  uStack_2c = param_2[1];
  local_28 = param_2[2];
  local_30 = param_2[8];
  local_38 = param_2[9];
  uStack_3c = param_2[4];
  uStack_44 = param_2[5];
  local_40 = param_2[6];
  uStack_34 = param_2[10];
  FUN_004692d4(&uStack_44,*param_1,uVar3,iVar1 * 4,iVar1 * 4);
  return;
}


// ==== 00468fe8  FUN_00468fe8  size=178

void FUN_00468fe8(undefined4 *param_1,undefined4 *param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 local_b4;
  undefined4 uStack_b0;
  undefined4 local_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [136];
  
  iVar1 = (param_1[5] & 0xfffffffe) * param_1[4];
  if (param_3[2] < (uint)(iVar1 * 0x24)) {
    if (*param_3 != 0) {
      (*SUB_006869a4)(*(undefined4 *)(*param_3 - 4));
    }
    iVar2 = (*DAT_006869a0)(iVar1 * 0x90 | 0x13);
    uVar3 = iVar2 + 0x13U & 0xfffffff0;
    *(int *)(uVar3 - 4) = iVar2;
    *param_3 = uVar3;
    param_3[2] = iVar1 * 0x24;
  }
  param_3[1] = iVar1 * 0x24;
  param_3[3] = param_1[3];
  param_3[4] = param_1[4];
  param_3[5] = param_1[5];
  param_3[6] = param_1[6];
  local_ac = param_2[8];
  uStack_a8 = param_2[9];
  uStack_a4 = param_2[10];
  uStack_b0 = param_2[6];
  uStack_b8 = param_2[4];
  local_b4 = param_2[5];
  local_c4 = *param_2;
  uStack_c0 = param_2[1];
  uStack_bc = param_2[2];
  FUN_00457330(&local_c4,auStack_a0);
  FUN_0046d968(auStack_a0,*param_1,*param_3,iVar1 * 4,iVar1 * 4);
  return;
}


// ==== 004690a4  FUN_004690a4  size=170

void FUN_004690a4(undefined4 *param_1,undefined4 *param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 local_178;
  undefined4 uStack_174;
  undefined4 local_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined1 auStack_164 [332];
  
  iVar1 = (param_1[5] & 0xfffffffe) * param_1[4];
  if (param_3[2] < (uint)(iVar1 * 0x40)) {
    if (*param_3 != 0) {
      (*SUB_006869a4)(*(undefined4 *)(*param_3 - 4));
    }
    iVar2 = (*DAT_006869a0)(iVar1 * 0x100 + 0x13);
    uVar3 = iVar2 + 0x13U & 0xfffffff0;
    *(int *)(uVar3 - 4) = iVar2;
    *param_3 = uVar3;
    param_3[2] = iVar1 * 0x40;
  }
  param_3[1] = iVar1 * 0x40;
  param_3[3] = param_1[3];
  param_3[4] = param_1[4];
  param_3[5] = param_1[5];
  param_3[6] = param_1[6];
  local_170 = param_2[8];
  uStack_16c = param_2[9];
  uStack_168 = param_2[10];
  uStack_174 = param_2[6];
  uStack_17c = param_2[4];
  local_178 = param_2[5];
  local_188 = *param_2;
  uStack_184 = param_2[1];
  uStack_180 = param_2[2];
  FUN_00457dd0(&local_188,auStack_164);
  FUN_0046e918(auStack_164,*param_1,*param_3,iVar1 * 4,iVar1 * 4);
  return;
}


// ==== 00469158  FUN_00469158  size=180

void FUN_00469158(undefined4 *param_1,undefined4 *param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 local_2bc;
  undefined4 uStack_2b8;
  undefined4 local_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined1 auStack_2a8 [656];
  
  iVar1 = (param_1[5] & 0xfffffffe) * param_1[4];
  uVar4 = iVar1 * 100;
  if (param_3[2] < uVar4) {
    if (*param_3 != 0) {
      (*SUB_006869a4)(*(undefined4 *)(*param_3 - 4));
    }
    iVar2 = (*DAT_006869a0)(iVar1 * 400 | 0x13);
    uVar3 = iVar2 + 0x13U & 0xfffffff0;
    *(int *)(uVar3 - 4) = iVar2;
    *param_3 = uVar3;
    param_3[2] = uVar4;
  }
  param_3[1] = uVar4;
  param_3[3] = param_1[3];
  param_3[4] = param_1[4];
  param_3[5] = param_1[5];
  param_3[6] = param_1[6];
  local_2b4 = param_2[8];
  uStack_2b0 = param_2[9];
  uStack_2ac = param_2[10];
  uStack_2b8 = param_2[6];
  uStack_2c0 = param_2[4];
  local_2bc = param_2[5];
  local_2cc = *param_2;
  uStack_2c8 = param_2[1];
  uStack_2c4 = param_2[2];
  FUN_00458a50(&local_2cc,auStack_2a8);
  FUN_0046f8d0(auStack_2a8,*param_1,*param_3,iVar1 * 4,iVar1 * 4);
  return;
}


// ==== 00469214  FUN_00469214  size=182

void FUN_00469214(undefined4 *param_1,undefined4 *param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_4b0;
  undefined4 uStack_4ac;
  undefined4 uStack_4a8;
  undefined4 uStack_4a4;
  undefined4 local_4a0;
  undefined4 uStack_49c;
  undefined4 local_498;
  undefined4 uStack_494;
  undefined4 uStack_490;
  undefined1 auStack_48c [1140];
  
  iVar1 = (param_1[5] & 0xfffffffe) * param_1[4];
  if (param_3[2] < (uint)(iVar1 * 0x90)) {
    if (*param_3 != 0) {
      (*SUB_006869a4)(*(undefined4 *)(*param_3 - 4));
    }
    iVar2 = (*DAT_006869a0)(iVar1 * 0x240 | 0x13);
    uVar3 = iVar2 + 0x13U & 0xfffffff0;
    *(int *)(uVar3 - 4) = iVar2;
    *param_3 = uVar3;
    param_3[2] = iVar1 * 0x90;
  }
  param_3[1] = iVar1 * 0x90;
  param_3[3] = param_1[3];
  param_3[4] = param_1[4];
  param_3[5] = param_1[5];
  param_3[6] = param_1[6];
  local_498 = param_2[8];
  uStack_494 = param_2[9];
  uStack_490 = param_2[10];
  uStack_49c = param_2[6];
  uStack_4a4 = param_2[4];
  local_4a0 = param_2[5];
  local_4b0 = *param_2;
  uStack_4ac = param_2[1];
  uStack_4a8 = param_2[2];
  FUN_00459310(&local_4b0,auStack_48c);
  FUN_00470880(auStack_48c,*param_1,*param_3,iVar1 * 4,iVar1 * 4);
  return;
}


