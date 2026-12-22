// unsorted part 75 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   004f3850  FUN_004f3850  [none]
//   004f3af4  FUN_004f3af4  [none]
//   004f3e40  FUN_004f3e40  [none]
//   004f4670  FUN_004f4670  [none]
//   004f4a58  FUN_004f4a58  [none]
//   004f4ef0  FUN_004f4ef0  [none]
//   004f5430  FUN_004f5430  [none]
//   004f555c  FUN_004f555c  [none]
//   004f55a8  FUN_004f55a8  [none]
//   004f5bf4  FUN_004f5bf4  [none]
//   004f5cdc  FUN_004f5cdc  [none]
//   004f60f4  FUN_004f60f4  [none]
//   004f61bc  FUN_004f61bc  [none]
//   004f66e0  FUN_004f66e0  [none]
//   004f6b3c  FUN_004f6b3c  [none]
//   004f6bc0  FUN_004f6bc0  [none]
//   004f6e1c  FUN_004f6e1c  [none]
//   004f6ff0  FUN_004f6ff0  [none]
//   004f7b7c  FUN_004f7b7c  [none]
//   004f7ce0  FUN_004f7ce0  [none]
//   004f7d50  FUN_004f7d50  [none]
//   004f7da0  FUN_004f7da0  [none]

// ==== 004f3850  FUN_004f3850  size=644

undefined4 FUN_004f3850(int *param_1,int param_2,undefined4 param_3,int *param_4,int param_5)

{
  undefined1 auVar1 [16];
  int iVar2;
  undefined1 (*pauVar3) [16];
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined1 (*pauVar12) [16];
  uint in_fpscr;
  float fVar13;
  float fVar14;
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined8 extraout_d4;
  float fVar15;
  undefined8 uVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  uint local_90;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  
  local_a4 = 0;
  FUN_004f3af4(param_1,param_2,param_3,param_5,&local_a4);
  param_1[0xd] = 0;
  piVar8 = param_1 + 0xc;
  iVar9 = *(int *)(param_5 + 0x10);
  fVar15 = 0.0;
  if (iVar9 != 0) {
    iVar7 = 0;
    do {
      iVar2 = *(int *)(*(int *)(param_5 + 0xc) + iVar7 * 0x18);
      if ((iVar2 != -1) &&
         (iVar6 = *(int *)(param_5 + 0xc) + iVar7 * 0x18, *(int *)(iVar6 + 8) == 2)) {
        iVar5 = param_1[9];
        pauVar12 = (undefined1 (*) [16])(*param_1 + *(int *)(iVar6 + 4) * 0x40);
        pauVar3 = (undefined1 (*) [16])(*param_1 + iVar2 * 0x40);
        auVar17 = FloatVectorAdd(*pauVar3,*pauVar12,2);
        auVar18 = FloatVectorAdd(pauVar3[1],pauVar12[1],2);
        auVar19 = FloatVectorAdd(pauVar3[2],pauVar12[2],2);
        auVar20 = FloatVectorAdd(pauVar3[3],pauVar12[3],2);
        local_90 = auVar17._0_4_;
        uStack_8c = auVar17._4_4_;
        uStack_88 = auVar17._8_8_;
        local_80 = auVar18._0_8_;
        uStack_78 = auVar18._8_8_;
        local_70 = auVar19._0_8_;
        uStack_68 = auVar19._8_8_;
        local_60 = auVar20._0_8_;
        uStack_58 = auVar20._8_8_;
        FUN_004f4ef0(&local_a0,&local_90,param_5);
        iVar5 = iVar5 + iVar7 * 0x20;
        *(undefined4 *)(iVar5 + 0x10) = local_a0;
        *(undefined4 *)(iVar5 + 0x14) = uStack_9c;
        *(undefined4 *)(iVar5 + 0x18) = uStack_98;
        *(undefined4 *)(iVar5 + 0x1c) = uStack_94;
        auVar17._4_4_ = uStack_9c;
        auVar17._0_4_ = local_a0;
        auVar17._8_4_ = uStack_98;
        auVar17._12_4_ = uStack_94;
        auVar17 = FloatVectorAdd(auVar17,ZEXT816(0x3f80000000000000) << 0x40,2);
        auVar19._8_8_ = uStack_78;
        auVar19._0_8_ = local_80;
        auVar18._4_4_ = uStack_8c;
        auVar18._0_4_ = local_90;
        auVar18._8_8_ = uStack_88;
        uVar10 = VectorGetElement(auVar17._0_8_,1,4,0);
        auVar19 = VectorMultiply(auVar19,uVar10,4);
        auVar20._8_8_ = uStack_68;
        auVar20._0_8_ = local_70;
        uVar10 = VectorGetElement(CONCAT44(extraout_s5,extraout_s4),0,4,0);
        auVar18 = VectorMultiply(auVar18,uVar10,4);
        uVar10 = VectorGetElement(extraout_d4,0,4,0);
        auVar20 = VectorMultiply(auVar20,uVar10,4);
        auVar18 = FloatVectorAdd(auVar18,auVar19,2);
        auVar1._8_8_ = uStack_58;
        auVar1._0_8_ = local_60;
        uVar10 = VectorGetElement(CONCAT44(extraout_s5,extraout_s4),1,4,0);
        auVar19 = VectorMultiply(auVar1,uVar10,4);
        auVar18 = FloatVectorAdd(auVar18,auVar20,2);
        auVar18 = FloatVectorAdd(auVar18,auVar19,2);
        auVar17 = FloatVectorMult(auVar17,auVar18,2,0x20);
        uVar16 = FloatVectorAdd(auVar17._8_8_,auVar17._0_8_,2);
        uVar16 = FloatVectorPairwiseAdd(uVar16,uVar16,2);
        *(float *)(iVar5 + 4) = ABS((float)uVar16);
        uVar11 = param_1[0xd];
        uVar4 = uVar11;
        if (uVar11 == param_1[0xe]) {
          iVar2 = uVar11 << 1;
          if (uVar11 == 0) {
            iVar2 = 8;
          }
          FUN_00408da0(piVar8,iVar2);
          uVar4 = param_1[0xd];
        }
        *(int *)(param_1[0xc] + uVar4 * 4) = iVar5;
        param_1[0xd] = param_1[0xd] + 1;
        **(uint **)(param_1[0xc] + uVar11 * 4) = uVar11;
        while (uVar11 != 0) {
          iVar2 = *piVar8;
          uVar4 = uVar11 - 1 >> 1;
          iVar6 = *(int *)(iVar2 + uVar11 * 4);
          iVar5 = *(int *)(iVar2 + uVar4 * 4);
          in_fpscr = in_fpscr & 0xfffffff;
          if (*(float *)(iVar5 + 4) < *(float *)(iVar6 + 4)) break;
          *(int *)(iVar2 + uVar11 * 4) = iVar5;
          *(int *)(iVar2 + uVar4 * 4) = iVar6;
          **(uint **)(*piVar8 + uVar11 * 4) = uVar11;
          **(uint **)(*piVar8 + uVar4 * 4) = uVar4;
          uVar11 = uVar4;
        }
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 != iVar9);
    fVar15 = (float)VectorUnsignedToFloat(param_1[0xd],(byte)(in_fpscr >> 0x16) & 3);
  }
  uVar10 = 0;
  local_90 = 0;
  FUN_004f3e40(param_1,param_2,param_3,local_a4,&local_90,param_5,piVar8);
  fVar13 = *(float *)(param_2 + 0x1c);
  if ((int)((uint)(*(float *)(param_2 + 0x1c) < 0.0) << 0x1f) < 0) {
    fVar13 = 0.0;
  }
  if (param_1[0xd] != *param_4) {
    uVar10 = 0;
    fVar14 = 1.0;
    if ((int)((uint)(fVar13 < 1.0) << 0x1f) < 0) {
      fVar14 = fVar13;
    }
    if ((uint)(0.0 < fVar14 * fVar15) * (int)(fVar14 * fVar15) < local_90) {
      uVar10 = 1;
    }
  }
  *param_4 = param_1[0xd];
  return uVar10;
}


// ==== 004f3af4  FUN_004f3af4  size=832

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_004f3af4(int *param_1,int param_2,int param_3,int *param_4,int *param_5)

{
  undefined1 auVar1 [32];
  undefined1 auVar2 [32];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  float *pfVar14;
  undefined1 (*pauVar15) [16];
  int iVar16;
  int iVar17;
  undefined1 in_q2 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined8 uVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  
  if (*param_1 != 0) {
    FUN_0057a3f4(*param_1,param_1[1] << 6);
  }
  *param_5 = 0;
  if ((param_3 == 0) || (*(char *)(param_2 + 0x28) != '\0')) {
    iVar10 = param_4[7];
    if (iVar10 != 0) {
      iVar11 = 0;
      iVar12 = 2;
      do {
        iVar13 = *(int *)(param_4[6] + iVar11);
        if (iVar13 != -1) {
          iVar17 = *param_4;
          iVar16 = param_4[6] + iVar11;
          auVar18 = *(undefined1 (*) [16])(iVar17 + iVar13 * 0x40);
          auVar20 = FloatVectorSub(*(undefined1 (*) [16])(iVar17 + *(int *)(iVar16 + 8) * 0x40),
                                   auVar18,2,0x20);
          auVar22 = FloatVectorSub(*(undefined1 (*) [16])(iVar17 + *(int *)(iVar16 + 4) * 0x40),
                                   auVar18,2,0x20);
          auVar3._16_16_ = auVar20;
          auVar3._0_16_ = auVar20;
          auVar5._0_16_ = auVar3._8_16_;
          auVar4._16_16_ = auVar22;
          auVar4._0_16_ = auVar22;
          auVar6._0_16_ = auVar4._8_16_;
          VectorZip(auVar5._0_16_,4);
          auVar5._16_16_ = auVar5._0_16_;
          VectorZip(auVar6._0_16_,4);
          auVar22 = FloatVectorMult(auVar22,auVar5._12_16_,2,0x20);
          auVar6._16_16_ = auVar6._0_16_;
          auVar20 = FloatVectorMult(auVar6._12_16_,auVar20,2,0x20);
          auVar20 = FloatVectorSub(auVar22,auVar20,2,0x20);
          auVar7._16_16_ = auVar20;
          auVar7._0_16_ = auVar20;
          auVar8._0_16_ = auVar7._8_16_;
          VectorZip(auVar8._0_16_,4);
          iVar16 = *param_1;
          iVar13 = param_1[3];
          auVar8._16_16_ = auVar8._0_16_;
          auVar22 = FloatVectorCompareEqual(auVar8._12_16_,0,2);
          uVar23 = VectorPairwiseMin(auVar22._8_8_,auVar22._0_8_,4,1);
          uVar23 = VectorPairwiseMin(uVar23,uVar23,4,1);
          if ((int)uVar23 == 0) {
            auVar20 = FloatVectorMult(auVar20,auVar20,2,0x20);
            auVar1._16_16_ = auVar20;
            auVar1._0_16_ = auVar20;
            auVar2._0_16_ = auVar1._8_16_;
            VectorZip(auVar2._0_16_,4);
            auVar2._16_16_ = auVar2._0_16_;
            uVar23 = FloatVectorAdd(auVar1._12_8_,auVar2._12_8_,2);
            uVar23 = FloatVectorPairwiseAdd(uVar23,uVar23,2);
            uVar23 = CONCAT44((int)uVar23,(int)uVar23);
            auVar20._8_8_ = uVar23;
            auVar20._0_8_ = uVar23;
            auVar20 = VectorReciprocalSquareRootEstimate(auVar20,1);
            uVar9 = VectorGetElement(in_q2._0_8_,0,4,0);
            auVar22 = VectorMultiply(auVar20,uVar9,4);
            auVar22 = VectorReciprocalSquareRootStep(auVar22,auVar20);
            auVar20 = FloatVectorMult(auVar20,auVar22,2,0x20);
            auVar20 = FloatVectorMult(auVar8._12_16_,auVar20,2,0x20);
          }
          else {
            auVar20 = (undefined1  [16])0x0;
          }
          auVar18 = FloatVectorMult(auVar18,auVar20,2,0x20);
          pfVar14 = (float *)(param_1[6] + iVar12 + -2);
          uVar23 = FloatVectorAdd(auVar18._8_8_,auVar18._0_8_,2);
          uVar23 = FloatVectorPairwiseAdd(uVar23,uVar23,2);
          *pfVar14 = -(float)uVar23;
          uVar23 = auVar20._0_8_;
          *(undefined8 *)(iVar13 + iVar11) = uVar23;
          ((undefined8 *)(iVar13 + iVar11))[1] = auVar20._8_8_;
          in_q2._0_12_ = auVar20._0_12_;
          in_q2._12_4_ = *pfVar14;
          iVar13 = param_4[6] + iVar11;
          uVar9 = VectorGetElement(uVar23,0,4,0);
          auVar22 = VectorMultiply(in_q2,uVar9,4);
          pauVar15 = (undefined1 (*) [16])(iVar16 + *(int *)(param_4[6] + iVar11) * 0x40);
          uVar9 = VectorGetElement(uVar23,1,4,0);
          auVar21 = VectorMultiply(in_q2,uVar9,4);
          uVar9 = VectorGetElement(uVar23,0,4,0);
          auVar24 = VectorMultiply(in_q2,uVar9,4);
          auVar18 = pauVar15[2];
          auVar20 = FloatVectorAdd(auVar22,*pauVar15,2);
          auVar25 = FloatVectorAdd(auVar21,pauVar15[1],2);
          *(longlong *)*pauVar15 = auVar20._0_8_;
          *(longlong *)(*pauVar15 + 8) = auVar20._8_8_;
          uVar9 = VectorGetElement(uVar23,0,4,0);
          auVar19 = VectorMultiply(in_q2,uVar9,4);
          auVar20 = pauVar15[3];
          auVar18 = FloatVectorAdd(auVar24,auVar18,2);
          *(longlong *)pauVar15[1] = auVar25._0_8_;
          *(longlong *)(pauVar15[1] + 8) = auVar25._8_8_;
          auVar20 = FloatVectorAdd(auVar19,auVar20,2);
          *(longlong *)pauVar15[2] = auVar18._0_8_;
          *(longlong *)(pauVar15[2] + 8) = auVar18._8_8_;
          *(longlong *)pauVar15[3] = auVar20._0_8_;
          *(longlong *)(pauVar15[3] + 8) = auVar20._8_8_;
          pauVar15 = (undefined1 (*) [16])(iVar16 + *(int *)(iVar13 + 4) * 0x40);
          auVar20 = FloatVectorAdd(auVar21,pauVar15[1],2);
          auVar18 = FloatVectorAdd(auVar22,*pauVar15,2);
          auVar25 = FloatVectorAdd(auVar24,pauVar15[2],2);
          *(longlong *)*pauVar15 = auVar18._0_8_;
          *(longlong *)(*pauVar15 + 8) = auVar18._8_8_;
          auVar18 = FloatVectorAdd(auVar19,pauVar15[3],2);
          *(longlong *)pauVar15[1] = auVar20._0_8_;
          *(longlong *)(pauVar15[1] + 8) = auVar20._8_8_;
          *(longlong *)pauVar15[2] = auVar25._0_8_;
          *(longlong *)(pauVar15[2] + 8) = auVar25._8_8_;
          *(longlong *)pauVar15[3] = auVar18._0_8_;
          *(longlong *)(pauVar15[3] + 8) = auVar18._8_8_;
          pauVar15 = (undefined1 (*) [16])(iVar16 + *(int *)(iVar13 + 8) * 0x40);
          auVar20 = FloatVectorAdd(auVar21,pauVar15[1],2);
          auVar18 = FloatVectorAdd(auVar22,*pauVar15,2);
          auVar22 = FloatVectorAdd(auVar24,pauVar15[2],2);
          *(longlong *)*pauVar15 = auVar18._0_8_;
          *(longlong *)(*pauVar15 + 8) = auVar18._8_8_;
          auVar18 = FloatVectorAdd(auVar19,pauVar15[3],2);
          *(longlong *)pauVar15[1] = auVar20._0_8_;
          *(longlong *)(pauVar15[1] + 8) = auVar20._8_8_;
          *(longlong *)pauVar15[2] = auVar22._0_8_;
          *(longlong *)(pauVar15[2] + 8) = auVar22._8_8_;
          *(longlong *)pauVar15[3] = auVar18._0_8_;
          *(longlong *)(pauVar15[3] + 8) = auVar18._8_8_;
          *param_5 = *param_5 + 1;
        }
        iVar12 = iVar12 + 4;
        iVar11 = iVar11 + 0x10;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
    }
  }
  else {
    iVar10 = param_4[7];
    if (iVar10 != 0) {
      iVar11 = 0;
      iVar12 = 0;
      do {
        iVar13 = *(int *)(param_4[6] + iVar12 * 4);
        if (iVar13 != -1) {
          iVar16 = param_4[6] + iVar12 * 4;
          iVar17 = *param_1;
          pauVar15 = (undefined1 (*) [16])(iVar17 + iVar13 * 0x40);
          auVar18 = pauVar15[1];
          auVar22._0_12_ = SUB1612(*(undefined1 (*) [16])(param_1[3] + iVar11),0);
          auVar22._12_4_ = *(undefined4 *)(param_1[6] + iVar12);
          auVar20 = pauVar15[2];
          uVar23 = SUB168(*(undefined1 (*) [16])(param_1[3] + iVar11),0);
          uVar9 = VectorGetElement(uVar23,0,4,0);
          auVar19 = VectorMultiply(auVar22,uVar9,4);
          uVar9 = VectorGetElement(uVar23,0,4,0);
          auVar25 = VectorMultiply(auVar22,uVar9,4);
          uVar9 = VectorGetElement(uVar23,0,4,0);
          auVar24 = VectorMultiply(auVar22,uVar9,4);
          auVar21 = FloatVectorAdd(*pauVar15,auVar19,2);
          *(longlong *)*pauVar15 = auVar21._0_8_;
          *(longlong *)(*pauVar15 + 8) = auVar21._8_8_;
          uVar9 = VectorGetElement(uVar23,1,4,0);
          auVar22 = VectorMultiply(auVar22,uVar9,4);
          auVar20 = FloatVectorAdd(auVar25,auVar20,2);
          auVar21 = FloatVectorAdd(auVar24,pauVar15[3],2);
          auVar18 = FloatVectorAdd(auVar22,auVar18,2);
          *(longlong *)pauVar15[2] = auVar20._0_8_;
          *(longlong *)(pauVar15[2] + 8) = auVar20._8_8_;
          *(longlong *)pauVar15[3] = auVar21._0_8_;
          *(longlong *)(pauVar15[3] + 8) = auVar21._8_8_;
          *(longlong *)pauVar15[1] = auVar18._0_8_;
          *(longlong *)(pauVar15[1] + 8) = auVar18._8_8_;
          pauVar15 = (undefined1 (*) [16])(iVar17 + *(int *)(iVar16 + 4) * 0x40);
          auVar20 = FloatVectorAdd(auVar22,pauVar15[1],2);
          auVar18 = FloatVectorAdd(auVar19,*pauVar15,2);
          auVar21 = FloatVectorAdd(auVar25,pauVar15[2],2);
          *(longlong *)*pauVar15 = auVar18._0_8_;
          *(longlong *)(*pauVar15 + 8) = auVar18._8_8_;
          auVar18 = FloatVectorAdd(auVar24,pauVar15[3],2);
          *(longlong *)pauVar15[1] = auVar20._0_8_;
          *(longlong *)(pauVar15[1] + 8) = auVar20._8_8_;
          *(longlong *)pauVar15[2] = auVar21._0_8_;
          *(longlong *)(pauVar15[2] + 8) = auVar21._8_8_;
          *(longlong *)pauVar15[3] = auVar18._0_8_;
          *(longlong *)(pauVar15[3] + 8) = auVar18._8_8_;
          pauVar15 = (undefined1 (*) [16])(iVar17 + *(int *)(iVar16 + 8) * 0x40);
          auVar20 = FloatVectorAdd(auVar22,pauVar15[1],2);
          auVar18 = FloatVectorAdd(auVar19,*pauVar15,2);
          auVar22 = FloatVectorAdd(auVar25,pauVar15[2],2);
          *(longlong *)*pauVar15 = auVar18._0_8_;
          *(longlong *)(*pauVar15 + 8) = auVar18._8_8_;
          auVar18 = FloatVectorAdd(auVar24,pauVar15[3],2);
          *(longlong *)pauVar15[1] = auVar20._0_8_;
          *(longlong *)(pauVar15[1] + 8) = auVar20._8_8_;
          *(longlong *)pauVar15[2] = auVar22._0_8_;
          *(longlong *)(pauVar15[2] + 8) = auVar22._8_8_;
          *(longlong *)pauVar15[3] = auVar18._0_8_;
          *(longlong *)(pauVar15[3] + 8) = auVar18._8_8_;
          *param_5 = *param_5 + 1;
        }
        iVar11 = iVar11 + 0x10;
        iVar12 = iVar12 + 4;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
    }
  }
  return;
}


// ==== 004f3e40  FUN_004f3e40  size=1326

void FUN_004f3e40(int *param_1,float *param_2,int param_3,float param_4,int *param_5,int *param_6,
                 int *param_7)

{
  undefined1 auVar1 [16];
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 *puVar2;
  int iVar3;
  undefined1 (*pauVar4) [16];
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined1 (*pauVar8) [16];
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  float fVar13;
  int iVar14;
  uint uVar15;
  undefined4 *puVar16;
  uint *puVar17;
  int iVar18;
  uint uVar19;
  uint in_fpscr;
  float fVar20;
  uint uVar21;
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined8 extraout_d4;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined8 uVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  uint local_e0;
  uint uStack_dc;
  uint uStack_d8;
  uint uStack_d4;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  int local_8c;
  uint local_88 [2];
  undefined4 local_80;
  
  fVar23 = *param_2;
  fVar24 = param_2[2];
  fVar22 = param_2[3];
  fVar13 = param_2[5];
  fVar25 = param_2[6];
  local_88[0] = 0;
  fVar20 = (float)param_7[1];
  *param_5 = 0;
  fVar26 = (float)VectorUnsignedToFloat(fVar20,(byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
  fVar20 = cosf(fVar20);
  cosf(fVar20);
  cosf(3.1415927 - fVar24 * 0.017453292);
  if ((int)((uint)(fVar25 < 0.0) << 0x1f) < 0) {
    fVar25 = 0.0;
  }
  fVar20 = 1.0;
  if ((int)((uint)(fVar25 < 1.0) << 0x1f) < 0) {
    fVar20 = fVar25;
  }
  uVar21 = (uint)(0.0 < fVar20 * fVar26) * (int)(fVar20 * fVar26);
  if ((uint)fVar13 <= param_3 + 1U) {
    uVar21 = 0;
  }
  uVar5 = param_7[1];
  if (uVar21 < uVar5) {
    do {
      puVar2 = (undefined4 *)*param_7;
      iVar6 = uVar5 - 1;
      puVar16 = (undefined4 *)*puVar2;
      param_7[1] = iVar6;
      if ((iVar6 != 0) && (*puVar2 = puVar2[iVar6], param_7[1] != 0)) {
        **(undefined4 **)*param_7 = 0;
        uVar5 = param_7[1];
        if (uVar5 != 0) {
          uVar15 = 0;
          do {
            uVar9 = uVar15 * 2 + 1;
            uVar19 = uVar15;
            if ((uVar9 < uVar5) &&
               (uVar19 = uVar9,
               (int)((uint)(*(float *)(*(int *)(*param_7 + uVar15 * 4) + 4) <
                           *(float *)(*(int *)(*param_7 + uVar9 * 4) + 4)) << 0x1f) < 0)) {
              uVar19 = uVar15;
            }
            uVar10 = uVar15 * 2 + 2;
            uVar9 = uVar19;
            if ((uVar10 < uVar5) &&
               (uVar9 = uVar10,
               (int)((uint)(*(float *)(*(int *)(*param_7 + uVar19 * 4) + 4) <
                           *(float *)(*(int *)(*param_7 + uVar10 * 4) + 4)) << 0x1f) < 0)) {
              uVar9 = uVar19;
            }
            if (uVar9 == uVar15) break;
            iVar6 = *param_7;
            uVar11 = *(undefined4 *)(iVar6 + uVar15 * 4);
            *(undefined4 *)(iVar6 + uVar15 * 4) = *(undefined4 *)(iVar6 + uVar9 * 4);
            *(undefined4 *)(iVar6 + uVar9 * 4) = uVar11;
            **(uint **)(*param_7 + uVar15 * 4) = uVar15;
            **(uint **)(*param_7 + uVar9 * 4) = uVar9;
            uVar15 = uVar9;
          } while (uVar9 < uVar5);
        }
      }
      if ((fVar23 * fVar23 < (float)puVar16[1]) && ((uint)param_4 <= (uint)param_2[4])) break;
      iVar6 = (int)puVar16 - param_1[9] >> 5;
      iVar14 = *(int *)(param_6[3] + iVar6 * 0x18);
      if (iVar14 != -1) {
        iVar7 = param_6[3] + iVar6 * 0x18;
        iVar12 = *param_6;
        iVar18 = *(int *)(iVar7 + 4);
        iVar7 = FUN_004f4670(param_6,iVar7,puVar16 + 4,local_88,param_1[3],extraout_r0,
                             *(undefined1 *)((int)param_2 + 0x29));
        if (iVar7 == 0) {
          *puVar16 = 0xffffffff;
        }
        else {
          local_8c = 0;
          FUN_004f7da0(param_6,iVar6,puVar16 + 4,local_88,&local_8c);
          iVar6 = local_8c;
          if (*(char *)((int)param_2 + 0x2a) != '\0') {
            iVar7 = iVar12 + iVar18 * 0x40;
            uVar5 = *(uint *)(iVar7 + 0x10);
            if (uVar5 != 0) {
              uVar15 = 0;
              do {
                iVar3 = iVar7 + 0x14;
                if (9 < uVar5) {
                  iVar3 = *(int *)(iVar7 + 0x18);
                }
                FUN_004f4a58(param_1,param_6,*(undefined4 *)(iVar3 + uVar15 * 4),extraout_r0_00,
                             extraout_r0_01,fVar23 * fVar22);
                uVar5 = *(uint *)(iVar7 + 0x10);
                uVar15 = uVar15 + 1;
              } while (uVar15 < uVar5);
            }
          }
          pauVar8 = (undefined1 (*) [16])(*param_1 + iVar14 * 0x40);
          pauVar4 = (undefined1 (*) [16])(*param_1 + iVar18 * 0x40);
          auVar28 = FloatVectorAdd(*pauVar4,*pauVar8,2);
          auVar29 = pauVar8[1];
          *(longlong *)*pauVar4 = auVar28._0_8_;
          *(longlong *)(*pauVar4 + 8) = auVar28._8_8_;
          auVar30 = FloatVectorAdd(pauVar4[1],auVar29,2);
          auVar29 = FloatVectorAdd(pauVar4[3],pauVar8[3],2);
          auVar28 = FloatVectorAdd(pauVar4[2],pauVar8[2],2);
          *(longlong *)pauVar4[1] = auVar30._0_8_;
          *(longlong *)(pauVar4[1] + 8) = auVar30._8_8_;
          *(longlong *)pauVar4[3] = auVar29._0_8_;
          *(longlong *)(pauVar4[3] + 8) = auVar29._8_8_;
          *(longlong *)pauVar4[2] = auVar28._0_8_;
          *(longlong *)(pauVar4[2] + 8) = auVar28._8_8_;
          iVar12 = iVar12 + iVar18 * 0x40;
          uVar5 = *(uint *)(iVar12 + 0x10);
          if (uVar5 != 0) {
            uVar19 = 0;
            uVar15 = uVar5;
            do {
              iVar14 = iVar12 + 0x14;
              if (9 < uVar15) {
                iVar14 = *(int *)(iVar12 + 0x18);
              }
              iVar7 = *(int *)(iVar14 + uVar19 * 4);
              iVar14 = param_1[9];
              pauVar8 = (undefined1 (*) [16])(*param_1 + *(int *)(param_6[3] + iVar7 * 0x18) * 0x40)
              ;
              pauVar4 = (undefined1 (*) [16])
                        (*param_1 + *(int *)(param_6[3] + iVar7 * 0x18 + 4) * 0x40);
              auVar28 = FloatVectorAdd(*pauVar8,*pauVar4,2);
              auVar29 = FloatVectorAdd(pauVar8[1],pauVar4[1],2);
              auVar30 = FloatVectorAdd(pauVar8[2],pauVar4[2],2);
              auVar31 = FloatVectorAdd(pauVar8[3],pauVar4[3],2);
              local_c0 = auVar29._0_8_;
              uStack_b8 = auVar29._8_8_;
              local_d0 = auVar28._0_8_;
              uStack_c8 = auVar28._8_8_;
              local_b0 = auVar30._0_8_;
              uStack_a8 = auVar30._8_8_;
              local_a0 = auVar31._0_8_;
              uStack_98 = auVar31._8_8_;
              FUN_004f4ef0(&local_e0,&local_d0,param_6);
              puVar17 = (uint *)(iVar14 + iVar7 * 0x20);
              puVar17[4] = local_e0;
              puVar17[5] = uStack_dc;
              puVar17[6] = uStack_d8;
              puVar17[7] = uStack_d4;
              auVar29._4_4_ = uStack_dc;
              auVar29._0_4_ = local_e0;
              auVar29._8_4_ = uStack_d8;
              auVar29._12_4_ = uStack_d4;
              auVar29 = FloatVectorAdd(auVar29,ZEXT816(0x3f80000000000000) << 0x40,2);
              auVar28._8_8_ = uStack_c8;
              auVar28._0_8_ = local_d0;
              auVar30._8_8_ = uStack_b8;
              auVar30._0_8_ = local_c0;
              uVar11 = VectorGetElement(auVar29._0_8_,1,4,0);
              auVar30 = VectorMultiply(auVar30,uVar11,4);
              uVar11 = VectorGetElement(CONCAT44(extraout_s5,extraout_s4),0,4,0);
              auVar28 = VectorMultiply(auVar28,uVar11,4);
              auVar31._8_8_ = uStack_a8;
              auVar31._0_8_ = local_b0;
              uVar11 = VectorGetElement(extraout_d4,0,4,0);
              auVar31 = VectorMultiply(auVar31,uVar11,4);
              auVar28 = FloatVectorAdd(auVar28,auVar30,2);
              auVar1._8_8_ = uStack_98;
              auVar1._0_8_ = local_a0;
              uVar11 = VectorGetElement(CONCAT44(extraout_s5,extraout_s4),1,4,0);
              auVar30 = VectorMultiply(auVar1,uVar11,4);
              auVar28 = FloatVectorAdd(auVar28,auVar31,2);
              auVar28 = FloatVectorAdd(auVar28,auVar30,2);
              auVar29 = FloatVectorMult(auVar29,auVar28,2,0x20);
              uVar27 = FloatVectorAdd(auVar29._8_8_,auVar29._0_8_,2);
              uVar27 = FloatVectorPairwiseAdd(uVar27,uVar27,2);
              puVar17[1] = (uint)ABS((float)uVar27);
              uVar15 = param_7[1];
              if (*puVar17 < uVar15) {
                FUN_004f5430(param_7);
              }
              else if (*puVar17 == 0xffffffff) {
                uVar9 = uVar15;
                if (uVar15 == param_7[2]) {
                  iVar14 = uVar15 << 1;
                  if (uVar15 == 0) {
                    iVar14 = 8;
                  }
                  FUN_00408da0(param_7,iVar14);
                  uVar9 = param_7[1];
                }
                *(uint **)(*param_7 + uVar9 * 4) = puVar17;
                param_7[1] = param_7[1] + 1;
                **(uint **)(*param_7 + uVar15 * 4) = uVar15;
                while (uVar15 != 0) {
                  iVar14 = *param_7;
                  uVar9 = uVar15 - 1 >> 1;
                  iVar7 = *(int *)(iVar14 + uVar15 * 4);
                  iVar18 = *(int *)(iVar14 + uVar9 * 4);
                  if ((int)((uint)(*(float *)(iVar18 + 4) < *(float *)(iVar7 + 4)) << 0x1f) < 0)
                  break;
                  *(int *)(iVar14 + uVar15 * 4) = iVar18;
                  *(int *)(iVar14 + uVar9 * 4) = iVar7;
                  **(uint **)(*param_7 + uVar15 * 4) = uVar15;
                  **(uint **)(*param_7 + uVar9 * 4) = uVar9;
                  uVar15 = uVar9;
                }
              }
              uVar19 = uVar19 + 1;
              if (uVar19 == uVar5) break;
              uVar15 = *(uint *)(iVar12 + 0x10);
            } while( true );
          }
          param_4 = (float)((int)param_4 - iVar6);
          *param_5 = *param_5 + 1;
        }
      }
      uVar5 = param_7[1];
    } while (uVar21 < uVar5);
    if (9 < local_88[0]) {
      (*SUB_006869a4)(local_80);
    }
  }
  return;
}


// ==== 004f4670  FUN_004f4670  size=990

/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4
FUN_004f4670(int *param_1,int param_2,undefined1 (*param_3) [16],uint *param_4,int param_5,
            float param_6,int param_7)

{
  undefined1 auVar1 [32];
  undefined1 auVar2 [32];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  undefined1 auVar16 [32];
  undefined1 auVar17 [32];
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  undefined1 auVar20 [32];
  undefined1 auVar21 [32];
  undefined1 auVar22 [32];
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  int iVar25;
  int iVar26;
  int iVar27;
  undefined4 uVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  undefined1 (*pauVar32) [16];
  undefined1 (*pauVar33) [16];
  int iVar34;
  uint *puVar35;
  int *piVar36;
  int iVar37;
  int iVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  int iVar42;
  int iVar43;
  bool bVar44;
  undefined4 in_fpscr;
  float fVar45;
  undefined4 extraout_s4;
  undefined8 in_d2;
  undefined4 extraout_s5;
  undefined8 in_d4;
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined8 uVar48;
  undefined1 auVar49 [16];
  
  if (*(int *)(param_2 + 8) == 2) {
    iVar30 = param_1[6];
    iVar27 = *param_1;
    iVar34 = iVar30 + *(int *)(param_2 + 0xc) * 0x10;
    auVar46 = *(undefined1 (*) [16])
               (iVar27 + *(int *)(iVar30 + *(int *)(param_2 + 0xc) * 0x10) * 0x40);
    auVar47 = FloatVectorSub(*(undefined1 (*) [16])(iVar27 + *(int *)(iVar34 + 8) * 0x40),auVar46,2,
                             0x20);
    auVar46 = FloatVectorSub(*(undefined1 (*) [16])(iVar27 + *(int *)(iVar34 + 4) * 0x40),auVar46,2,
                             0x20);
    auVar1._16_16_ = auVar47;
    auVar1._0_16_ = auVar47;
    auVar3._0_16_ = auVar1._8_16_;
    auVar2._16_16_ = auVar46;
    auVar2._0_16_ = auVar46;
    auVar4._0_16_ = auVar2._8_16_;
    VectorZip(auVar3._0_16_,4);
    auVar3._16_16_ = auVar3._0_16_;
    VectorZip(auVar4._0_16_,4);
    auVar46 = FloatVectorMult(auVar46,auVar3._12_16_,2,0x20);
    auVar4._16_16_ = auVar4._0_16_;
    auVar47 = FloatVectorMult(auVar4._12_16_,auVar47,2,0x20);
    auVar46 = FloatVectorSub(auVar46,auVar47,2,0x20);
    auVar5._16_16_ = auVar46;
    auVar5._0_16_ = auVar46;
    auVar6._0_16_ = auVar5._8_16_;
    VectorZip(auVar6._0_16_,4);
    auVar6._16_16_ = auVar6._0_16_;
    auVar47 = FloatVectorCompareEqual(auVar6._12_16_,0,2);
    uVar48 = VectorPairwiseMin(auVar47._8_8_,auVar47._0_8_,4,1);
    uVar48 = VectorPairwiseMin(uVar48,uVar48,4,1);
    if ((int)uVar48 == 0) {
      auVar46 = FloatVectorMult(auVar46,auVar46,2,0x20);
      auVar7._16_16_ = auVar46;
      auVar7._0_16_ = auVar46;
      auVar8._0_16_ = auVar7._8_16_;
      VectorZip(auVar8._0_16_,4);
      auVar8._16_16_ = auVar8._0_16_;
      uVar48 = FloatVectorAdd(auVar7._12_8_,auVar8._12_8_,2);
      uVar48 = FloatVectorPairwiseAdd(uVar48,uVar48,2);
      uVar48 = CONCAT44((int)uVar48,(int)uVar48);
      auVar46._8_8_ = uVar48;
      auVar46._0_8_ = uVar48;
      auVar46 = VectorReciprocalSquareRootEstimate(auVar46,1);
      uVar28 = VectorGetElement(in_d2,0,4,0);
      auVar47 = VectorMultiply(auVar46,uVar28,4);
      auVar47 = VectorReciprocalSquareRootStep(auVar47,auVar46);
      auVar46 = FloatVectorMult(auVar46,auVar47,2,0x20);
      auVar46 = FloatVectorMult(auVar6._12_16_,auVar46,2,0x20);
    }
    else {
      auVar46 = (undefined1  [16])0x0;
    }
    iVar34 = iVar30 + *(int *)(param_2 + 0x10) * 0x10;
    auVar47 = *(undefined1 (*) [16])
               (iVar27 + *(int *)(iVar30 + *(int *)(param_2 + 0x10) * 0x10) * 0x40);
    auVar49 = FloatVectorSub(*(undefined1 (*) [16])(iVar27 + *(int *)(iVar34 + 8) * 0x40),auVar47,2,
                             0x20);
    auVar47 = FloatVectorSub(*(undefined1 (*) [16])(iVar27 + *(int *)(iVar34 + 4) * 0x40),auVar47,2,
                             0x20);
    auVar9._16_16_ = auVar49;
    auVar9._0_16_ = auVar49;
    auVar11._0_16_ = auVar9._8_16_;
    auVar10._16_16_ = auVar47;
    auVar10._0_16_ = auVar47;
    auVar12._0_16_ = auVar10._8_16_;
    VectorZip(auVar11._0_16_,4);
    auVar11._16_16_ = auVar11._0_16_;
    VectorZip(auVar12._0_16_,4);
    auVar47 = FloatVectorMult(auVar47,auVar11._12_16_,2,0x20);
    auVar12._16_16_ = auVar12._0_16_;
    auVar49 = FloatVectorMult(auVar12._12_16_,auVar49,2,0x20);
    auVar47 = FloatVectorSub(auVar47,auVar49,2,0x20);
    auVar13._16_16_ = auVar47;
    auVar13._0_16_ = auVar47;
    auVar14._0_16_ = auVar13._8_16_;
    VectorZip(auVar14._0_16_,4);
    auVar14._16_16_ = auVar14._0_16_;
    auVar49 = FloatVectorCompareEqual(auVar14._12_16_,0,2);
    uVar48 = VectorPairwiseMin(auVar49._8_8_,auVar49._0_8_,4,1);
    uVar48 = VectorPairwiseMin(uVar48,uVar48,4,1);
    if ((int)uVar48 == 0) {
      auVar47 = FloatVectorMult(auVar47,auVar47,2,0x20);
      auVar15._16_16_ = auVar47;
      auVar15._0_16_ = auVar47;
      auVar16._0_16_ = auVar15._8_16_;
      VectorZip(auVar16._0_16_,4);
      auVar16._16_16_ = auVar16._0_16_;
      uVar48 = FloatVectorAdd(auVar15._12_8_,auVar16._12_8_,2);
      uVar48 = FloatVectorPairwiseAdd(uVar48,uVar48,2);
      uVar48 = CONCAT44((int)uVar48,(int)uVar48);
      auVar47._8_8_ = uVar48;
      auVar47._0_8_ = uVar48;
      auVar47 = VectorReciprocalSquareRootEstimate(auVar47,1);
      uVar28 = VectorGetElement(in_d4,0,4,0);
      auVar49 = VectorMultiply(auVar47,uVar28,4);
      auVar49 = VectorReciprocalSquareRootStep(auVar49,auVar47);
      auVar47 = FloatVectorMult(auVar47,auVar49,2,0x20);
      auVar47 = FloatVectorMult(auVar14._12_16_,auVar47,2,0x20);
    }
    else {
      auVar47 = (undefined1  [16])0x0;
    }
    auVar46 = FloatVectorMult(auVar46,auVar47,2,0x20);
    uVar28 = 0;
    uVar48 = FloatVectorAdd(auVar46._8_8_,auVar46._0_8_,2);
    uVar48 = FloatVectorPairwiseAdd(uVar48,uVar48,2);
    fVar45 = (float)uVar48;
    if (-1 < (char)((byte)((uint)in_fpscr >> 0x18) & 0xf |
                    (byte)(((uint)(fVar45 < -0.99) << 0x1f) >> 0x18) |
                    (byte)(((uint)(fVar45 == -0.99) << 0x1e) >> 0x18) |
                   (byte)(((uint)(-0.99 <= fVar45) << 0x1d) >> 0x18))) {
      uVar40 = *param_4;
      iVar27 = 0;
      do {
        iVar30 = 0;
        iVar34 = *(int *)(param_2 + iVar27 * 4);
        iVar42 = *(int *)(param_2 + (1 - iVar27) * 4);
        if (9 < uVar40) {
          (*SUB_006869a4)(param_4[2]);
        }
        *param_4 = 0;
        FUN_004f6e1c(param_1,iVar34,param_4);
        uVar40 = *param_4;
        if (uVar40 == 0) {
          iVar29 = *param_1 + iVar34 * 0x40;
          uVar41 = *(uint *)(iVar29 + 0x10);
        }
        else {
          iVar29 = *param_1;
          iVar43 = -1;
          puVar35 = (uint *)param_4[2];
          uVar41 = uVar40;
          if (uVar40 < 10) {
            puVar35 = param_4 + 1;
          }
          do {
            uVar39 = *puVar35;
            iVar38 = *(int *)(param_1[6] + uVar39 * 0x10);
            if (iVar38 == -1) {
              return 0;
            }
            iVar31 = param_1[6] + uVar39 * 0x10;
            iVar37 = *(int *)(iVar31 + 4);
            if (iVar38 == iVar34) {
              if (iVar37 != iVar42) {
                iVar30 = *(int *)(iVar31 + 8);
              }
              if (iVar37 != iVar42 && iVar30 != iVar42) {
LAB_004f48d4:
                iVar31 = *(int *)(iVar31 + 0xc);
                if (iVar43 != -1) {
                  bVar44 = iVar43 != iVar31;
                  iVar25 = iVar31;
                  if (bVar44) {
                    iVar25 = param_7;
                  }
                  iVar31 = iVar43;
                  if (bVar44 && iVar25 != 0) {
                    return 0;
                  }
                }
                pauVar32 = param_3;
                if (iVar38 != iVar34) {
                  pauVar32 = (undefined1 (*) [16])(iVar29 + iVar38 * 0x40);
                }
                pauVar33 = param_3;
                if (iVar30 != iVar34) {
                  pauVar33 = (undefined1 (*) [16])(iVar29 + iVar30 * 0x40);
                }
                auVar46 = FloatVectorSub(*pauVar33,*pauVar32,2,0x20);
                pauVar33 = param_3;
                if (iVar37 != iVar34) {
                  pauVar33 = (undefined1 (*) [16])(iVar29 + iVar37 * 0x40);
                }
                auVar47 = FloatVectorSub(*pauVar33,*pauVar32,2,0x20);
                auVar17._16_16_ = auVar46;
                auVar17._0_16_ = auVar46;
                auVar19._0_16_ = auVar17._8_16_;
                VectorZip(auVar19._0_16_,4);
                auVar18._16_16_ = auVar47;
                auVar18._0_16_ = auVar47;
                auVar20._0_16_ = auVar18._8_16_;
                auVar19._16_16_ = auVar19._0_16_;
                VectorZip(auVar20._0_16_,4);
                auVar47 = FloatVectorMult(auVar47,auVar19._12_16_,2,0x20);
                auVar20._16_16_ = auVar20._0_16_;
                auVar46 = FloatVectorMult(auVar20._12_16_,auVar46,2,0x20);
                auVar46 = FloatVectorSub(auVar47,auVar46,2,0x20);
                auVar21._16_16_ = auVar46;
                auVar21._0_16_ = auVar46;
                auVar22._0_16_ = auVar21._8_16_;
                VectorZip(auVar22._0_16_,4);
                auVar22._16_16_ = auVar22._0_16_;
                auVar47 = FloatVectorCompareEqual(auVar22._12_16_,0,2);
                uVar48 = VectorPairwiseMin(auVar47._8_8_,auVar47._0_8_,4,1);
                uVar48 = VectorPairwiseMin(uVar48,uVar48,4,1);
                if ((int)uVar48 == 0) {
                  auVar46 = FloatVectorMult(auVar46,auVar46,2,0x20);
                  auVar23._16_16_ = auVar46;
                  auVar23._0_16_ = auVar46;
                  auVar24._0_16_ = auVar23._8_16_;
                  VectorZip(auVar24._0_16_,4);
                  auVar24._16_16_ = auVar24._0_16_;
                  uVar48 = FloatVectorAdd(auVar23._12_8_,auVar24._12_8_,2);
                  uVar48 = FloatVectorPairwiseAdd(uVar48,uVar48,2);
                  uVar48 = CONCAT44((int)uVar48,(int)uVar48);
                  auVar49._8_8_ = uVar48;
                  auVar49._0_8_ = uVar48;
                  auVar46 = VectorReciprocalSquareRootEstimate(auVar49,1);
                  uVar28 = VectorGetElement(CONCAT44(extraout_s5,extraout_s4),0,4,0);
                  auVar47 = VectorMultiply(auVar46,uVar28,4);
                  auVar47 = VectorReciprocalSquareRootStep(auVar47,auVar46);
                  auVar46 = FloatVectorMult(auVar46,auVar47,2,0x20);
                  auVar46 = FloatVectorMult(auVar22._12_16_,auVar46,2,0x20);
                }
                else {
                  auVar46 = (undefined1  [16])0x0;
                }
                auVar47 = FloatVectorCompareEqual(auVar46,0,2);
                uVar48 = VectorPairwiseMin(auVar47._8_8_,auVar47._0_8_,4,1);
                uVar48 = VectorPairwiseMin(uVar48,uVar48,4,1);
                if ((int)uVar48 != 0) {
                  return 0;
                }
                auVar46 = FloatVectorMult(auVar46,*(undefined1 (*) [16])(param_5 + uVar39 * 0x10),2,
                                          0x20);
                uVar48 = FloatVectorAdd(auVar46._8_8_,auVar46._0_8_,2);
                uVar48 = FloatVectorPairwiseAdd(uVar48,uVar48,2);
                iVar43 = iVar31;
                if ((float)uVar48 <= param_6) {
                  return 0;
                }
              }
            }
            else if (iVar37 == iVar34) {
              if (iVar38 != iVar42) {
                iVar26 = *(int *)(iVar31 + 8);
                iVar37 = iVar34;
                iVar25 = *(int *)(iVar31 + 8);
joined_r0x004f48d2:
                iVar30 = iVar26;
                if (iVar25 != iVar42) goto LAB_004f48d4;
              }
            }
            else {
              iVar30 = *(int *)(iVar31 + 8);
              if (iVar30 != iVar34) goto LAB_004f48d4;
              iVar26 = iVar34;
              iVar25 = iVar37;
              if (iVar38 != iVar42) goto joined_r0x004f48d2;
            }
            uVar41 = uVar41 - 1;
            puVar35 = puVar35 + 1;
          } while (uVar41 != 0);
          iVar29 = iVar29 + iVar34 * 0x40;
          uVar41 = *(uint *)(iVar29 + 0x10);
        }
        if (uVar41 != 0) {
          if (uVar41 < 10) {
            piVar36 = (int *)(iVar29 + 0x14);
            do {
              if (*(uint *)(param_1[3] + *piVar36 * 0x18 + 8) < 2) {
                return 0;
              }
              uVar41 = uVar41 - 1;
              piVar36 = piVar36 + 1;
            } while (uVar41 != 0);
          }
          else {
            piVar36 = *(int **)(iVar29 + 0x18);
            do {
              if (*(uint *)(param_1[3] + *piVar36 * 0x18 + 8) < 2) {
                return 0;
              }
              piVar36 = piVar36 + 1;
              uVar41 = uVar41 - 1;
            } while (uVar41 != 0);
          }
        }
        uVar28 = 1;
        iVar27 = iVar27 + 1;
      } while (iVar27 != 2);
    }
  }
  else {
    uVar28 = 0;
  }
  return uVar28;
}


// ==== 004f4a58  FUN_004f4a58  size=1166

/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_004f4a58(undefined4 param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  uint uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  undefined1 auVar16 [32];
  undefined1 auVar17 [32];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  byte bVar22;
  undefined1 auVar23 [16];
  bool bVar24;
  int iVar25;
  undefined1 (*pauVar26) [16];
  uint uVar27;
  int *piVar28;
  int *piVar29;
  int *piVar30;
  int *piVar31;
  int iVar32;
  int *piVar33;
  int iVar34;
  int *piVar35;
  int *piVar36;
  bool bVar37;
  uint in_fpscr;
  float fVar38;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  float fVar44;
  undefined1 in_q1 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  float fVar48;
  undefined1 in_q2 [16];
  float fVar49;
  undefined8 unaff_d8;
  undefined4 unaff_s22;
  undefined4 unaff_s23;
  ulonglong unaff_d12;
  ulonglong uVar50;
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined8 uVar55;
  undefined8 uVar56;
  undefined8 uVar57;
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  float local_d8 [2];
  undefined1 local_d0 [8];
  undefined8 uStack_c8;
  undefined1 local_c0 [8];
  undefined8 uStack_b8;
  undefined8 local_90 [4];
  int local_70 [2];
  int *local_68;
  int *local_64;
  undefined4 uVar43;
  
  iVar25 = param_2[3] + param_3 * 0x18;
  if (*(int *)(iVar25 + 8) != 2) {
    return;
  }
  piVar33 = *(int **)(param_2[3] + param_3 * 0x18);
  if (piVar33 == (int *)0xffffffff) {
    return;
  }
  piVar30 = (int *)param_2[6];
  piVar35 = piVar30 + *(int *)(iVar25 + 0xc) * 4;
  piVar29 = (int *)piVar30[*(int *)(iVar25 + 0xc) * 4];
  piVar28 = piVar30 + *(int *)(iVar25 + 0x10) * 4;
  local_68 = piVar35;
  local_64 = piVar28;
  bVar37 = piVar29 == (int *)0xffffffff;
  piVar31 = (int *)0x0;
  if (!bVar37) {
    piVar31 = (int *)*piVar28;
    piVar30 = (int *)((int)piVar31 + 1);
    bVar37 = piVar30 == (int *)0x0;
  }
  if (bVar37) {
    return;
  }
  if (piVar31 != piVar29) {
    piVar30 = (int *)piVar28[1];
  }
  if ((piVar31 == piVar29 || piVar30 == piVar29) ||
     (piVar30 = (int *)piVar28[2], piVar30 == piVar29)) {
    piVar36 = (int *)piVar35[1];
    if (piVar31 != piVar36) {
      piVar30 = (int *)piVar28[1];
    }
    if ((piVar31 == piVar36 || piVar30 == piVar36) || ((int *)piVar28[2] == piVar36)) {
      piVar30 = (int *)piVar35[2];
      if (piVar31 == piVar30) {
        return;
      }
      piVar31 = piVar28 + 1;
      if ((int *)*piVar31 != piVar30) {
        piVar28 = (int *)piVar28[2];
      }
      if ((int *)*piVar31 == piVar30 || piVar28 == piVar30) {
        return;
      }
    }
  }
  iVar34 = *param_2;
  piVar31 = *(int **)(iVar25 + 4);
  pauVar26 = (undefined1 (*) [16])(iVar34 + (int)piVar33 * 0x40);
  auVar23 = *pauVar26;
  auVar53 = *pauVar26;
  auVar52 = *(undefined1 (*) [16])(iVar34 + (int)piVar31 * 0x40);
  iVar32 = 0;
  bVar37 = true;
  auVar54._4_12_ = in_q1._4_12_;
  auVar54._0_4_ = param_6;
  auVar46._12_4_ = in_q1._12_4_;
  auVar46._0_8_ = auVar54._0_8_;
  auVar46._8_4_ = param_5;
  iVar25 = iVar32;
  if (piVar29 != piVar33 && piVar29 != piVar31) goto LAB_004f4b50;
  do {
    iVar25 = 4;
    if ((int *)piVar35[1] == piVar31) {
      iVar25 = 8;
    }
    if ((int *)piVar35[1] == piVar33) {
      iVar25 = 8;
    }
    piVar29 = *(int **)((int)piVar35 + iVar25);
    iVar25 = iVar32;
LAB_004f4b50:
    do {
      local_70[iVar25] = (int)piVar29;
      auVar54 = *(undefined1 (*) [16])(iVar34 + (int)piVar29 * 0x40);
      auVar51 = FloatVectorSub(auVar53,auVar54,2,0x20);
      local_90[iVar25 * 2] = auVar54._0_8_;
      local_90[iVar25 * 2 + 1] = auVar54._8_8_;
      auVar58 = FloatVectorCompareEqual(auVar51,0,2);
      uVar55 = VectorPairwiseMin(auVar58._8_8_,auVar58._0_8_,4,1);
      uVar55 = VectorPairwiseMin(uVar55,uVar55,4,1);
      if ((int)uVar55 == 0) {
        auVar58 = FloatVectorMult(auVar51,auVar51,2,0x20);
        uVar55 = FloatVectorAdd(auVar58._8_8_,auVar58._0_8_,2);
        uVar55 = FloatVectorPairwiseAdd(uVar55,uVar55,2);
        uVar55 = CONCAT44((int)uVar55,(int)uVar55);
        auVar58._8_8_ = uVar55;
        auVar58._0_8_ = uVar55;
        auVar58 = VectorReciprocalSquareRootEstimate(auVar58,1);
        uVar43 = VectorGetElement(unaff_d8,0,4,0);
        auVar59 = VectorMultiply(auVar58,uVar43,4);
        auVar59 = VectorReciprocalSquareRootStep(auVar59,auVar58);
        auVar58 = FloatVectorMult(auVar58,auVar59,2,0x20);
        auVar51 = FloatVectorMult(auVar51,auVar58,2,0x20);
      }
      else {
        auVar51 = (undefined1  [16])0x0;
      }
      auVar54 = FloatVectorSub(auVar52,auVar54,2,0x20);
      auVar58 = FloatVectorCompareEqual(auVar54,0,2);
      *(longlong *)(local_d0 + iVar25 * 0x20) = auVar51._0_8_;
      (&uStack_c8)[iVar25 * 4] = auVar51._8_8_;
      uVar55 = VectorPairwiseMin(auVar58._8_8_,auVar58._0_8_,4,1);
      uVar55 = VectorPairwiseMin(uVar55,uVar55,4,1);
      if ((int)uVar55 == 0) {
        auVar58 = FloatVectorMult(auVar54,auVar54,2,0x20);
        uVar55 = FloatVectorAdd(auVar58._8_8_,auVar58._0_8_,2);
        uVar55 = FloatVectorPairwiseAdd(uVar55,uVar55,2);
        uVar55 = CONCAT44((int)uVar55,(int)uVar55);
        auVar59._8_8_ = uVar55;
        auVar59._0_8_ = uVar55;
        auVar58 = VectorReciprocalSquareRootEstimate(auVar59,1);
        uVar43 = VectorGetElement(unaff_d8,0,4,0);
        auVar59 = VectorMultiply(auVar58,uVar43,4);
        auVar59 = VectorReciprocalSquareRootStep(auVar59,auVar58);
        auVar58 = FloatVectorMult(auVar58,auVar59,2,0x20);
        auVar54 = FloatVectorMult(auVar54,auVar58,2,0x20);
      }
      else {
        auVar54 = (undefined1  [16])0x0;
      }
      auVar51 = FloatVectorMult(auVar51,auVar54,2,0x20);
      *(longlong *)(local_c0 + iVar25 * 0x20) = auVar54._0_8_;
      (&uStack_b8)[iVar25 * 4] = auVar54._8_8_;
      uVar55 = FloatVectorAdd(auVar51._8_8_,auVar51._0_8_,2);
      uVar55 = FloatVectorPairwiseAdd(uVar55,uVar55,2);
      local_d8[iVar25] = (float)uVar55;
      if (!bVar37) {
        uVar50 = unaff_d12 & 0xffffffff00000000;
        uVar27 = 0;
        bVar37 = true;
        do {
          fVar38 = local_d8[uVar27];
          fVar44 = auVar46._8_4_;
          uVar1 = in_fpscr & 0xfffffff;
          in_fpscr = uVar1 | (uint)(fVar38 < fVar44) << 0x1f | (uint)(fVar38 == fVar44) << 0x1e |
                     (uint)(fVar44 <= fVar38) << 0x1d;
          if ((int)in_fpscr < 0) {
            iVar25 = (uVar27 ^ 1) * 0x20;
            auVar53 = *(undefined1 (*) [16])(local_d0 + iVar25);
            uVar55 = *(undefined8 *)(local_d0 + iVar25 + 4);
            auVar51._0_8_ = in_q2._0_8_;
            auVar51._8_4_ = *(undefined4 *)(local_c0 + iVar25);
            auVar51._12_4_ = *(undefined4 *)((int)&uStack_b8 + iVar25 + 4);
            in_q2._8_8_ = auVar51._8_8_;
            in_q2._0_8_ = *(undefined8 *)(local_c0 + iVar25 + 4);
            auVar54 = FloatVectorMult(auVar53,in_q2,2,0x20);
            auVar52._8_4_ = auVar53._0_4_;
            auVar52._0_8_ = uVar55;
            auVar52._12_4_ = *(undefined4 *)(local_c0 + iVar25 + -4);
            auVar52 = FloatVectorMult(*(undefined1 (*) [16])(local_c0 + iVar25),auVar52,2,0x20);
            auVar52 = FloatVectorSub(auVar54,auVar52,2,0x20);
            auVar6._16_16_ = auVar52;
            auVar6._0_16_ = auVar52;
            auVar7._0_16_ = auVar6._8_16_;
            VectorZip(auVar7._0_16_,4);
            auVar7._16_16_ = auVar7._0_16_;
            auVar54 = FloatVectorCompareEqual(auVar7._12_16_,0,2);
            uVar56 = VectorPairwiseMin(auVar54._8_8_,auVar54._0_8_,4,1);
            uVar56 = VectorPairwiseMin(uVar56,uVar56,4,1);
            if ((int)uVar56 == 0) {
              auVar54 = FloatVectorMult(auVar52,auVar52,2,0x20);
              auVar8._16_16_ = auVar54;
              auVar8._0_16_ = auVar54;
              auVar9._0_16_ = auVar8._8_16_;
              VectorZip(auVar9._0_16_,4);
              auVar9._16_16_ = auVar9._0_16_;
              uVar56 = FloatVectorAdd(auVar8._12_8_,auVar9._12_8_,2);
              uVar56 = FloatVectorPairwiseAdd(uVar56,uVar56,2);
              uVar56 = CONCAT44((int)uVar56,(int)uVar56);
              auVar2._8_8_ = uVar56;
              auVar2._0_8_ = uVar56;
              auVar54 = VectorReciprocalSquareRootEstimate(auVar2,1);
              uVar43 = VectorGetElement(uVar55,0,4,0);
              auVar51 = VectorMultiply(auVar54,uVar43,4);
              auVar51 = VectorReciprocalSquareRootStep(auVar51,auVar54);
              auVar54 = FloatVectorMult(auVar54,auVar51,2,0x20);
              auVar54 = FloatVectorMult(auVar7._12_16_,auVar54,2,0x20);
            }
            else {
              auVar54 = (undefined1  [16])0x0;
            }
            auVar51 = FloatVectorMult(auVar23,auVar54,2,0x20);
            auVar54 = FloatVectorMult(auVar54,*(undefined1 (*) [16])(local_90 + uVar27 * 2),2,0x20);
            uVar57 = FloatVectorAdd(auVar51._8_8_,auVar51._0_8_,2);
            uVar56 = FloatVectorAdd(auVar54._8_8_,auVar54._0_8_,2);
            uVar57 = FloatVectorPairwiseAdd(uVar57,uVar57,2);
            uVar56 = FloatVectorPairwiseAdd(uVar56,uVar56,2);
            uVar56 = FloatVectorSub(uVar56,uVar57,2,0x20);
            in_fpscr = uVar1 | (uint)(ABS((float)uVar56) == auVar46._0_4_) << 0x1e |
                       (uint)(auVar46._0_4_ <= ABS((float)uVar56)) << 0x1d;
            bVar22 = (byte)(in_fpscr >> 0x18);
            if (!(bool)(bVar22 >> 5 & 1) || (bool)(bVar22 >> 6)) {
              iVar32 = uVar27 * 0x20;
              auVar54 = *(undefined1 (*) [16])(local_d0 + iVar32);
              auVar39._8_4_ = unaff_s22;
              auVar39._0_8_ = *(undefined8 *)(local_c0 + iVar32 + 4);
              auVar39._12_4_ = unaff_s23;
                    /* WARNING: Ignoring partial resolution of indirect */
              uVar43 = *(undefined4 *)*(undefined1 (*) [16])(local_c0 + iVar32);
              auVar46 = *(undefined1 (*) [16])(local_c0 + iVar32);
              unaff_s23 = *(undefined4 *)((int)&uStack_b8 + iVar32 + 4);
              auVar20._8_4_ = auVar54._0_4_;
              auVar20._0_8_ = *(undefined8 *)(local_d0 + iVar32 + 4);
              auVar20._12_4_ = *(undefined4 *)(local_c0 + iVar32 + -4);
              auVar51 = FloatVectorMult(auVar46,auVar20,2,0x20);
              auVar40._0_12_ = auVar39._0_12_;
              auVar40._12_4_ = unaff_s23;
              auVar58 = FloatVectorMult(auVar54,auVar40,2,0x20);
              auVar41._8_8_ = auVar40._8_8_;
              auVar41._0_8_ = uVar50;
              auVar51 = FloatVectorSub(auVar58,auVar51,2,0x20);
              auVar51 = FloatVectorMult(auVar51,auVar51,2,0x20);
              auVar10._16_16_ = auVar51;
              auVar10._0_16_ = auVar51;
              auVar11._0_16_ = auVar10._8_16_;
              VectorZip(auVar11._0_16_,4);
              auVar11._16_16_ = auVar11._0_16_;
              uVar56 = FloatVectorAdd(auVar10._12_8_,auVar11._12_8_,2);
              uVar56 = FloatVectorPairwiseAdd(uVar56,uVar56,2);
              uVar56 = CONCAT44((int)uVar56,(int)uVar56);
              auVar3._8_8_ = uVar56;
              auVar3._0_8_ = uVar56;
              auVar51 = FloatVectorCompareEqual(auVar3,0,2);
              uVar56 = VectorPairwiseMax(auVar51._8_8_,auVar51._0_8_,4,1);
              uVar56 = VectorPairwiseMax(uVar56,uVar56,4,1);
              if ((int)uVar56 == 0) {
                auVar51 = VectorReciprocalSquareRootEstimate(auVar3,1);
                auVar58 = FloatVectorMult(auVar3,auVar51,2,0x20);
                auVar58 = VectorReciprocalSquareRootStep(auVar58,auVar51);
                auVar51 = FloatVectorMult(auVar51,auVar58,2,0x20);
                auVar41 = FloatVectorMult(auVar3,auVar51,2,0x20);
              }
              auVar52 = FloatVectorMult(auVar52,auVar52,2,0x20);
              auVar42._8_8_ = auVar41._8_8_;
              auVar42._0_8_ = uVar50;
              auVar12._16_16_ = auVar52;
              auVar12._0_16_ = auVar52;
              auVar13._0_16_ = auVar12._8_16_;
              VectorZip(auVar13._0_16_,4);
              auVar13._16_16_ = auVar13._0_16_;
              uVar56 = FloatVectorAdd(auVar12._12_8_,auVar13._12_8_,2);
              uVar56 = FloatVectorPairwiseAdd(uVar56,uVar56,2);
              uVar56 = CONCAT44((int)uVar56,(int)uVar56);
              auVar4._8_8_ = uVar56;
              auVar4._0_8_ = uVar56;
              auVar52 = FloatVectorCompareEqual(auVar4,0,2);
              uVar56 = VectorPairwiseMax(auVar52._8_8_,auVar52._0_8_,4,1);
              uVar56 = VectorPairwiseMax(uVar56,uVar56,4,1);
              if ((int)uVar56 == 0) {
                auVar52 = VectorReciprocalSquareRootEstimate(auVar4,1);
                auVar51 = FloatVectorMult(auVar4,auVar52,2,0x20);
                auVar51 = VectorReciprocalSquareRootStep(auVar51,auVar52);
                auVar52 = FloatVectorMult(auVar52,auVar51,2,0x20);
                auVar42 = FloatVectorMult(auVar4,auVar52,2,0x20);
              }
              auVar18._8_4_ = auVar53._0_4_;
              auVar18._0_8_ = uVar55;
              auVar18._12_4_ = *(undefined4 *)(local_c0 + iVar25 + -4);
              auVar51 = FloatVectorMult(auVar54,auVar18,2,0x20);
              auVar21._8_4_ = auVar54._0_4_;
              auVar21._0_8_ = *(undefined8 *)(local_d0 + iVar32 + 4);
              auVar21._12_4_ = *(undefined4 *)(local_c0 + iVar32 + -4);
              auVar52 = FloatVectorMult(auVar53,auVar21,2,0x20);
              auVar47._8_8_ = auVar54._8_8_;
              auVar47._0_8_ = uVar50;
              auVar52 = FloatVectorSub(auVar51,auVar52,2,0x20);
              auVar52 = FloatVectorMult(auVar52,auVar52,2,0x20);
              auVar14._16_16_ = auVar52;
              auVar14._0_16_ = auVar52;
              auVar15._0_16_ = auVar14._8_16_;
              VectorZip(auVar15._0_16_,4);
              auVar15._16_16_ = auVar15._0_16_;
              uVar55 = FloatVectorAdd(auVar14._12_8_,auVar15._12_8_,2);
              uVar55 = FloatVectorPairwiseAdd(uVar55,uVar55,2);
              uVar55 = CONCAT44((int)uVar55,(int)uVar55);
              auVar53._8_8_ = uVar55;
              auVar53._0_8_ = uVar55;
              auVar52 = FloatVectorCompareEqual(auVar53,0,2);
              uVar55 = VectorPairwiseMax(auVar52._8_8_,auVar52._0_8_,4,1);
              uVar55 = VectorPairwiseMax(uVar55,uVar55,4,1);
              if ((int)uVar55 == 0) {
                auVar52 = VectorReciprocalSquareRootEstimate(auVar53,1);
                auVar54 = FloatVectorMult(auVar53,auVar52,2,0x20);
                auVar54 = VectorReciprocalSquareRootStep(auVar54,auVar52);
                auVar52 = FloatVectorMult(auVar52,auVar54,2,0x20);
                auVar47 = FloatVectorMult(auVar53,auVar52,2,0x20);
              }
              auVar53 = FloatVectorMult(in_q2,auVar46,2,0x20);
              in_q2._0_8_ = uVar50;
              unaff_s22 = auVar46._0_4_;
              auVar19._8_4_ = unaff_s22;
              auVar19._0_8_ = *(undefined8 *)(local_c0 + iVar32 + 4);
              auVar19._12_4_ = unaff_s23;
              auVar52 = FloatVectorMult(*(undefined1 (*) [16])(local_c0 + iVar25),auVar19,2,0x20);
              auVar52 = FloatVectorSub(auVar53,auVar52,2,0x20);
              auVar52 = FloatVectorMult(auVar52,auVar52,2,0x20);
              auVar16._16_16_ = auVar52;
              auVar16._0_16_ = auVar52;
              auVar17._0_16_ = auVar16._8_16_;
              VectorZip(auVar17._0_16_,4);
              auVar17._16_16_ = auVar17._0_16_;
              uVar55 = FloatVectorAdd(auVar16._12_8_,auVar17._12_8_,2);
              uVar55 = FloatVectorPairwiseAdd(uVar55,uVar55,2);
              uVar55 = CONCAT44((int)uVar55,(int)uVar55);
              auVar5._8_8_ = uVar55;
              auVar5._0_8_ = uVar55;
              auVar52 = FloatVectorCompareEqual(auVar5,0,2);
              uVar55 = VectorPairwiseMax(auVar52._8_8_,auVar52._0_8_,4,1);
              uVar55 = VectorPairwiseMax(uVar55,uVar55,4,1);
              if ((int)uVar55 == 0) {
                auVar52 = VectorReciprocalSquareRootEstimate(auVar5,1);
                auVar53 = FloatVectorMult(auVar5,auVar52,2,0x20);
                auVar53 = VectorReciprocalSquareRootStep(auVar53,auVar52);
                auVar52 = FloatVectorMult(auVar52,auVar53,2,0x20);
                in_q2 = FloatVectorMult(auVar5,auVar52,2,0x20);
              }
              auVar45._12_4_ = auVar47._12_4_;
              auVar45._0_8_ = auVar47._0_8_;
              auVar45._8_4_ = param_5;
              fVar38 = auVar42._0_4_;
              fVar49 = auVar41._0_4_;
              fVar44 = auVar47._0_4_;
              fVar48 = in_q2._0_4_;
              if ((int)(uVar1 | (uint)(fVar49 < fVar38) << 0x1f | (uint)(fVar49 == fVar38) << 0x1e |
                       (uint)(fVar38 <= fVar49) << 0x1d) < 0) {
                auVar42._0_4_ = fVar49;
              }
              if ((int)(uVar1 | (uint)(fVar44 < fVar48) << 0x1f | (uint)(fVar44 == fVar48) << 0x1e |
                       (uint)(fVar48 <= fVar44) << 0x1d) < 0) {
                in_q2._0_4_ = fVar44;
              }
              fVar38 = auVar42._0_4_;
              fVar44 = in_q2._0_4_;
              uVar27 = uVar1 | (uint)(fVar44 < fVar38) << 0x1f | (uint)(fVar44 == fVar38) << 0x1e;
              in_fpscr = uVar27 | (uint)(NAN(fVar44) || NAN(fVar38)) << 0x1c;
              auVar46._4_12_ = auVar45._4_12_;
              auVar46._0_4_ = param_6;
              bVar22 = (byte)(uVar27 >> 0x18);
              if (!(bool)(bVar22 >> 6 & 1) && bVar22 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
                FUN_004f87b0(param_2,param_3,local_70[0],local_70[1]);
                return;
              }
            }
          }
          uVar27 = 1;
          bVar24 = !bVar37;
          bVar37 = false;
          if (bVar24) {
            return;
          }
        } while( true );
      }
      iVar32 = 1;
      piVar35 = (&local_64)[iVar25];
      bVar37 = false;
      piVar29 = (int *)*piVar35;
      iVar25 = iVar32;
    } while (piVar29 != piVar33 && piVar29 != piVar31);
  } while( true );
}


// ==== 004f4ef0  FUN_004f4ef0  size=1284

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_004f4ef0(undefined8 *param_1,undefined1 (*param_2) [16],int *param_3,int *param_4)

{
  uint uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  undefined1 auVar16 [32];
  undefined1 auVar17 [32];
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  undefined4 uVar20;
  undefined1 auVar21 [16];
  ulonglong uVar22;
  ulonglong uVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  byte bVar26;
  float fVar27;
  int iVar28;
  int iVar29;
  undefined1 (*pauVar30) [16];
  undefined1 (*pauVar31) [16];
  int iVar32;
  undefined1 (*pauVar33) [16];
  undefined1 (*pauVar34) [16];
  uint in_fpscr;
  uint uVar35;
  float fVar36;
  float fVar37;
  undefined1 auVar38 [16];
  float fVar39;
  undefined4 uVar40;
  float fVar41;
  undefined4 extraout_s8;
  float fVar42;
  undefined4 extraout_s9;
  undefined4 uVar43;
  float fVar44;
  undefined4 extraout_s12;
  float fVar45;
  undefined4 extraout_s13;
  undefined4 uVar46;
  float fVar52;
  float fVar53;
  undefined1 in_q4 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  float fVar54;
  undefined8 uVar55;
  float fVar58;
  float fVar59;
  undefined1 auVar56 [16];
  float fVar60;
  undefined1 auVar57 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined8 uVar64;
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auStack_f0 [48];
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  ulonglong uStack_a8;
  undefined8 local_a0;
  ulonglong uStack_98;
  undefined8 local_90;
  ulonglong uStack_88;
  undefined8 local_80;
  float fStack_78;
  undefined4 local_74;
  undefined8 uStack_68;
  undefined8 uStack_60;
  
  auVar47._0_8_ = in_q4._0_8_;
  uStack_60 = in_q4._8_8_;
  iVar28 = *param_3;
  auVar56._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar56._0_8_ = 0x3f0000003f000000;
  pauVar31 = (undefined1 (*) [16])(iVar28 + param_4[1] * 0x40);
  uVar55 = *(undefined8 *)*pauVar31;
  auVar3 = *pauVar31;
  pauVar33 = param_2 + 2;
  pauVar34 = param_2 + 3;
  auVar51 = *(undefined1 (*) [16])(iVar28 + *param_4 * 0x40);
  auVar61 = FloatVectorAdd(auVar51,*pauVar31,2);
  auVar66 = ZEXT816(0x3f80000000000000) << 0x40;
  auVar21 = *param_2;
  pauVar30 = param_2 + 1;
  auVar62 = FloatVectorMult(auVar61,*(undefined1 (*) [16])(auVar56 << 0x40 | auVar56),2,0x20);
  local_a0 = *(undefined8 *)*pauVar30;
  fVar37 = (float)local_a0;
  fVar39 = (float)((ulonglong)local_a0 >> 0x20);
  uVar22 = *(ulonglong *)(param_2[1] + 8);
  uVar40 = (undefined4)(uVar22 >> 0x20);
  local_90 = *(undefined8 *)*pauVar33;
  fVar41 = (float)local_90;
  fVar42 = (float)((ulonglong)local_90 >> 0x20);
  uVar23 = *(ulonglong *)(param_2[2] + 8);
  uVar43 = (undefined4)(uVar23 >> 0x20);
  local_80 = *(undefined8 *)*pauVar34;
  fVar44 = (float)local_80;
  fVar45 = (float)((ulonglong)local_80 >> 0x20);
  fVar58 = (float)*(undefined8 *)(param_2[3] + 8);
  uVar46 = (undefined4)((ulonglong)*(undefined8 *)(param_2[3] + 8) >> 0x20);
  auVar56 = FloatVectorAdd(auVar62,auVar66,2);
  uVar20 = VectorGetElement(local_a0,1,4,0);
  auVar61._12_4_ = uVar40;
  auVar61._0_12_ = *(undefined1 (*) [12])*pauVar30;
  auVar61 = VectorMultiply(auVar61,uVar20,4);
  local_b0 = auVar21._0_8_;
  uVar20 = VectorGetElement(local_b0,0,4,0);
  auVar65 = VectorMultiply(auVar21,uVar20,4);
  auVar61 = FloatVectorAdd(auVar65,auVar61,2);
  uVar20 = VectorGetElement(local_90,0,4,0);
  auVar38._12_4_ = uVar43;
  auVar38._0_12_ = *(undefined1 (*) [12])*pauVar33;
  auVar65 = VectorMultiply(auVar38,uVar20,4);
  auVar61 = FloatVectorAdd(auVar65,auVar61,2);
  uVar20 = VectorGetElement(local_80,1,4,0);
  auVar70._12_4_ = uVar46;
  auVar70._0_12_ = *(undefined1 (*) [12])*pauVar34;
  auVar65 = VectorMultiply(auVar70,uVar20,4);
  auVar61 = FloatVectorAdd(auVar65,auVar61,2);
  auVar61 = FloatVectorMult(auVar56,auVar61,2,0x20);
  auVar56 = FloatVectorAdd(auVar51,auVar66,2);
  uVar64 = FloatVectorAdd(auVar61._8_8_,auVar61._0_8_,2);
  uVar20 = VectorGetElement(local_a0,1,4,0);
  auVar65._12_4_ = uVar40;
  auVar65._0_12_ = *(undefined1 (*) [12])*pauVar30;
  auVar61 = VectorMultiply(auVar65,uVar20,4);
  uVar20 = VectorGetElement(local_b0,0,4,0);
  auVar65 = VectorMultiply(auVar21,uVar20,4);
  uVar64 = FloatVectorPairwiseAdd(uVar64,uVar64,2);
  auVar61 = FloatVectorAdd(auVar65,auVar61,2);
  uVar20 = VectorGetElement(local_90,0,4,0);
  auVar68._12_4_ = uVar43;
  auVar68._0_12_ = *(undefined1 (*) [12])*pauVar33;
  auVar65 = VectorMultiply(auVar68,uVar20,4);
  auVar47._12_4_ = (undefined4)((ulonglong)uVar64 >> 0x20);
  auVar47._8_4_ = ABS((float)uVar64);
  auVar61 = FloatVectorAdd(auVar61,auVar65,2);
  uVar20 = VectorGetElement(local_80,1,4,0);
  auVar24._12_4_ = uVar46;
  auVar24._0_12_ = *(undefined1 (*) [12])*pauVar34;
  auVar65 = VectorMultiply(auVar24,uVar20,4);
  auVar61 = FloatVectorAdd(auVar61,auVar65,2);
  auVar61 = FloatVectorMult(auVar56,auVar61,2,0x20);
  auVar56 = FloatVectorAdd(*pauVar31,auVar66,2);
  uVar64 = FloatVectorAdd(auVar61._8_8_,auVar61._0_8_,2);
  uVar20 = VectorGetElement(local_a0,1,4,0);
  auVar66._12_4_ = uVar40;
  auVar66._0_12_ = *(undefined1 (*) [12])*pauVar30;
  auVar61 = VectorMultiply(auVar66,uVar20,4);
  uVar20 = VectorGetElement(local_b0,0,4,0);
  auVar65 = VectorMultiply(auVar21,uVar20,4);
  auVar48._8_8_ = auVar47._8_8_;
  auVar48._0_8_ = FloatVectorPairwiseAdd(uVar64,uVar64,2);
  auVar61 = FloatVectorAdd(auVar65,auVar61,2);
  uVar20 = VectorGetElement(local_90,0,4,0);
  auVar69._12_4_ = uVar43;
  auVar69._0_12_ = *(undefined1 (*) [12])*pauVar33;
  auVar65 = VectorMultiply(auVar69,uVar20,4);
  auVar49._4_12_ = auVar48._4_12_;
  auVar49._0_4_ = ABS((float)auVar48._0_8_);
  auVar61 = FloatVectorAdd(auVar61,auVar65,2);
  uVar20 = VectorGetElement(local_80,1,4,0);
  auVar25._12_4_ = uVar46;
  auVar25._0_12_ = *(undefined1 (*) [12])*pauVar34;
  auVar65 = VectorMultiply(auVar25,uVar20,4);
  uVar1 = in_fpscr & 0xfffffff;
  uVar35 = uVar1 | (uint)(auVar49._0_4_ < auVar47._8_4_) << 0x1f |
           (uint)(auVar49._0_4_ == auVar47._8_4_) << 0x1e |
           (uint)(auVar47._8_4_ <= auVar49._0_4_) << 0x1d;
  auVar50 = auVar49;
  if ((int)uVar35 < 0) {
    auVar50._0_8_ = auVar49._0_8_;
    auVar50._8_4_ = auVar49._0_4_;
    auVar50._12_4_ = auVar47._12_4_;
  }
  fVar36 = auVar50._8_4_;
  auVar61 = FloatVectorAdd(auVar61,auVar65,2);
  auVar56 = FloatVectorMult(auVar56,auVar61,2,0x20);
  uVar64 = FloatVectorAdd(auVar56._8_8_,auVar56._0_8_,2);
  uVar64 = FloatVectorPairwiseAdd(uVar64,uVar64,2);
  fVar59 = ABS((float)uVar64);
  fVar27 = fVar36;
  if ((int)(uVar1 | (uint)(fVar59 < fVar36) << 0x1f | (uint)(fVar59 == fVar36) << 0x1e |
           (uint)(fVar36 <= fVar59) << 0x1d) < 0) {
    fVar27 = fVar59;
  }
  auVar56 = auVar51;
  if ((char)((byte)(uVar1 >> 0x18) | (byte)(((uint)(fVar59 < fVar36) << 0x1f) >> 0x18) |
             (byte)(((uint)(fVar59 == fVar36) << 0x1e) >> 0x18) |
            (byte)(((uint)(fVar36 <= fVar59) << 0x1d) >> 0x18)) < '\0') {
    auVar56 = *pauVar31;
  }
  if ((int)(uVar1 | (uint)(fVar59 < fVar36) << 0x1f | (uint)(fVar59 == fVar36) << 0x1e |
           (uint)(fVar36 <= fVar59) << 0x1d) < 0 || (int)uVar35 < 0) {
    iVar29 = param_4[2];
    *param_1 = auVar56._0_8_;
    param_1[1] = auVar56._8_8_;
  }
  else {
    iVar29 = param_4[2];
    *param_1 = auVar62._0_8_;
    param_1[1] = auVar62._8_8_;
  }
  if (iVar29 == 2) {
    iVar29 = param_3[6];
    iVar32 = iVar29 + param_4[3] * 0x10;
    auVar56 = *(undefined1 (*) [16])(iVar28 + *(int *)(iVar29 + param_4[3] * 0x10) * 0x40);
    auVar61 = FloatVectorSub(*(undefined1 (*) [16])(iVar28 + *(int *)(iVar32 + 8) * 0x40),auVar56,2,
                             0x20);
    auVar56 = FloatVectorSub(*(undefined1 (*) [16])(iVar28 + *(int *)(iVar32 + 4) * 0x40),auVar56,2,
                             0x20);
    auVar4._16_16_ = auVar61;
    auVar4._0_16_ = auVar61;
    auVar6._0_16_ = auVar4._8_16_;
    auVar5._16_16_ = auVar56;
    auVar5._0_16_ = auVar56;
    auVar7._0_16_ = auVar5._8_16_;
    VectorZip(auVar6._0_16_,4);
    auVar6._16_16_ = auVar6._0_16_;
    VectorZip(auVar7._0_16_,4);
    auVar56 = FloatVectorMult(auVar56,auVar6._12_16_,2,0x20);
    auVar7._16_16_ = auVar7._0_16_;
    auVar61 = FloatVectorMult(auVar7._12_16_,auVar61,2,0x20);
    auVar56 = FloatVectorSub(auVar56,auVar61,2,0x20);
    auVar8._16_16_ = auVar56;
    auVar8._0_16_ = auVar56;
    auVar9._0_16_ = auVar8._8_16_;
    VectorZip(auVar9._0_16_,4);
    auVar9._16_16_ = auVar9._0_16_;
    auVar61 = FloatVectorCompareEqual(auVar9._12_16_,0,2);
    uVar64 = VectorPairwiseMin(auVar61._8_8_,auVar61._0_8_,4,1);
    uVar64 = VectorPairwiseMin(uVar64,uVar64,4,1);
    if ((int)uVar64 == 0) {
      auVar56 = FloatVectorMult(auVar56,auVar56,2,0x20);
      auVar10._16_16_ = auVar56;
      auVar10._0_16_ = auVar56;
      auVar11._0_16_ = auVar10._8_16_;
      VectorZip(auVar11._0_16_,4);
      auVar11._16_16_ = auVar11._0_16_;
      uVar64 = FloatVectorAdd(auVar10._12_8_,auVar11._12_8_,2);
      uVar64 = FloatVectorPairwiseAdd(uVar64,uVar64,2);
      uVar64 = CONCAT44((int)uVar64,(int)uVar64);
      auVar62._8_8_ = uVar64;
      auVar62._0_8_ = uVar64;
      auVar56 = VectorReciprocalSquareRootEstimate(auVar62,1);
      uVar20 = VectorGetElement(local_a0,0,4,0);
      auVar61 = VectorMultiply(auVar56,uVar20,4);
      auVar61 = VectorReciprocalSquareRootStep(auVar61,auVar56);
      auVar56 = FloatVectorMult(auVar56,auVar61,2,0x20);
      auVar56 = FloatVectorMult(auVar9._12_16_,auVar56,2,0x20);
    }
    else {
      auVar56 = (undefined1  [16])0x0;
    }
    iVar32 = iVar29 + param_4[4] * 0x10;
    auVar61 = *(undefined1 (*) [16])(iVar28 + *(int *)(iVar29 + param_4[4] * 0x10) * 0x40);
    auVar65 = FloatVectorSub(*(undefined1 (*) [16])(iVar28 + *(int *)(iVar32 + 8) * 0x40),auVar61,2,
                             0x20);
    auVar61 = FloatVectorSub(*(undefined1 (*) [16])(iVar28 + *(int *)(iVar32 + 4) * 0x40),auVar61,2,
                             0x20);
    auVar12._16_16_ = auVar65;
    auVar12._0_16_ = auVar65;
    auVar14._0_16_ = auVar12._8_16_;
    auVar13._16_16_ = auVar61;
    auVar13._0_16_ = auVar61;
    auVar15._0_16_ = auVar13._8_16_;
    VectorZip(auVar14._0_16_,4);
    auVar14._16_16_ = auVar14._0_16_;
    VectorZip(auVar15._0_16_,4);
    auVar61 = FloatVectorMult(auVar61,auVar14._12_16_,2,0x20);
    auVar15._16_16_ = auVar15._0_16_;
    auVar65 = FloatVectorMult(auVar15._12_16_,auVar65,2,0x20);
    auVar61 = FloatVectorSub(auVar61,auVar65,2,0x20);
    auVar16._16_16_ = auVar61;
    auVar16._0_16_ = auVar61;
    auVar17._0_16_ = auVar16._8_16_;
    VectorZip(auVar17._0_16_,4);
    auVar17._16_16_ = auVar17._0_16_;
    auVar65 = FloatVectorCompareEqual(auVar17._12_16_,0,2);
    uVar64 = VectorPairwiseMin(auVar65._8_8_,auVar65._0_8_,4,1);
    uVar64 = VectorPairwiseMin(uVar64,uVar64,4,1);
    if ((int)uVar64 == 0) {
      auVar61 = FloatVectorMult(auVar61,auVar61,2,0x20);
      auVar18._16_16_ = auVar61;
      auVar18._0_16_ = auVar61;
      auVar19._0_16_ = auVar18._8_16_;
      VectorZip(auVar19._0_16_,4);
      auVar19._16_16_ = auVar19._0_16_;
      uVar64 = FloatVectorAdd(auVar18._12_8_,auVar19._12_8_,2);
      uVar64 = FloatVectorPairwiseAdd(uVar64,uVar64,2);
      uVar64 = CONCAT44((int)uVar64,(int)uVar64);
      auVar2._8_8_ = uVar64;
      auVar2._0_8_ = uVar64;
      auVar61 = VectorReciprocalSquareRootEstimate(auVar2,1);
      uVar20 = VectorGetElement(local_90,0,4,0);
      auVar65 = VectorMultiply(auVar61,uVar20,4);
      auVar65 = VectorReciprocalSquareRootStep(auVar65,auVar61);
      auVar61 = FloatVectorMult(auVar61,auVar65,2,0x20);
      auVar61 = FloatVectorMult(auVar17._12_16_,auVar61,2,0x20);
    }
    else {
      auVar61 = (undefined1  [16])0x0;
    }
    auVar56 = FloatVectorMult(auVar56,auVar61,2,0x20);
    uVar64 = FloatVectorAdd(auVar56._8_8_,auVar56._0_8_,2);
    uVar64 = FloatVectorPairwiseAdd(uVar64,uVar64,2);
    if (-0.99 < (float)uVar64) {
      fVar59 = auVar21._4_4_;
      fVar36 = auVar21._0_4_;
      fVar52 = (float)uVar22 * 0.0;
      fVar53 = (float)uVar23 * 0.0;
      uStack_98 = uVar22 & 0xffffffff;
      uStack_88 = uVar23 & 0xffffffff;
      _fStack_78 = CONCAT44(0x3f800000,fVar58);
      uStack_a8 = auVar21._8_8_ & 0xffffffff;
      fVar58 = fVar58 * 0.0;
      fVar60 = auVar21._8_4_ * 0.0;
      fVar54 = (fVar45 * fVar41 - fVar42 * fVar44) * (fVar60 - fVar52);
      auVar57._0_4_ =
           (fVar45 * fVar36 - fVar59 * fVar44) * (fVar52 - fVar53) +
           ((fVar39 * fVar36 - fVar59 * fVar37) * ((float)uVar23 - fVar58) -
           (fVar42 * fVar36 - fVar59 * fVar41) * ((float)uVar22 - fVar58));
      auVar57._12_4_ = fVar39 * fVar44;
      auVar57._4_4_ =
           fVar54 + ((auVar57._0_4_ + (fVar42 * fVar37 - fVar39 * fVar41) * (auVar21._8_4_ - fVar58)
                     ) - (fVar45 * fVar37 - auVar57._12_4_) * (fVar60 - fVar53));
      auVar57._8_4_ = ABS(auVar57._4_4_);
      uVar1 = uVar1 | (uint)(auVar57._8_4_ < 0.1) << 0x1f | (uint)(auVar57._8_4_ == 0.1) << 0x1e;
      uVar35 = uVar1 | (uint)NAN(auVar57._8_4_) << 0x1c;
      bVar26 = (byte)(uVar1 >> 0x18);
      if (!(bool)(bVar26 >> 6 & 1) && bVar26 >> 7 == ((byte)(uVar35 >> 0x1c) & 1)) {
        uStack_68 = auVar47._0_8_;
        FUN_004f55a8(&local_b0,auStack_f0,auVar57._4_4_);
        auVar63._8_8_ = 0xffffffff;
        auVar63._0_8_ = 0xffffffffffffffff;
        auVar67._8_8_ = uStack_b8;
        auVar67._0_8_ = local_c0;
        auVar67 = auVar67 & auVar63;
        auVar21._12_4_ = 0x3f800000;
        auVar21._0_12_ = ZEXT412(0) << 0x40;
        auVar38 = FloatVectorAdd(auVar67,auVar21,2);
        auVar56 = *pauVar30;
        auVar61 = *param_2;
        uVar20 = VectorGetElement(0,1,4,0);
        auVar66 = VectorMultiply(auVar56,uVar20,4);
        auVar65 = *pauVar33;
        uVar20 = VectorGetElement(auVar38._0_8_,0,4,0);
        auVar68 = VectorMultiply(auVar61,uVar20,4);
        uVar20 = VectorGetElement(CONCAT44(extraout_s9,extraout_s8),0,4,0);
        auVar69 = VectorMultiply(auVar65,uVar20,4);
        auVar68 = FloatVectorAdd(auVar68,auVar66,2);
        auVar66 = *pauVar34;
        uVar20 = VectorGetElement(CONCAT44(extraout_s13,extraout_s12),1,4,0);
        auVar70 = VectorMultiply(auVar66,uVar20,4);
        auVar68 = FloatVectorAdd(auVar69,auVar68,2);
        auVar68 = FloatVectorAdd(auVar70,auVar68,2);
        auVar38 = FloatVectorMult(auVar38,auVar68,2,0x20);
        uVar64 = FloatVectorAdd(auVar38._8_8_,auVar38._0_8_,2);
        uVar64 = FloatVectorPairwiseAdd(uVar64,uVar64,2);
        fVar37 = ABS((float)uVar64);
        if ((int)(uVar35 & 0xfffffff | (uint)(fVar37 < fVar27) << 0x1f |
                  (uint)(fVar37 == fVar27) << 0x1e | (uint)(fVar27 <= fVar37) << 0x1d) < 0) {
          *param_1 = auVar67._0_8_;
          param_1[1] = auVar67._8_8_;
          fVar27 = fVar37;
        }
        fVar37 = auVar57._8_4_;
        bVar26 = (byte)((uVar35 & 0xfffffff) >> 0x18);
        if ((char)(bVar26 | (byte)(((uint)(fVar37 < 0.2) << 0x1f) >> 0x18) |
                   (byte)(((uint)(fVar37 == 0.2) << 0x1e) >> 0x18) |
                  (byte)(((uint)(0.2 <= fVar37) << 0x1d) >> 0x18)) < '\0') {
          auVar38 = FloatVectorSub(auVar3,auVar51,2,0x20);
          auVar68 = FloatVectorCompareEqual(auVar38,0,2);
          uVar64 = VectorPairwiseMin(auVar68._8_8_,auVar68._0_8_,4,1);
          uVar64 = VectorPairwiseMin(uVar64,uVar64,4,1);
          if ((int)uVar64 == 0) {
            auVar68 = FloatVectorMult(auVar38,auVar38,2,0x20);
            uVar64 = FloatVectorAdd(auVar68._8_8_,auVar68._0_8_,2);
            uVar64 = FloatVectorPairwiseAdd(uVar64,uVar64,2);
            uVar64 = CONCAT44((int)uVar64,(int)uVar64);
            auVar3._8_8_ = uVar64;
            auVar3._0_8_ = uVar64;
            auVar68 = VectorReciprocalSquareRootEstimate(auVar3,1);
            uVar20 = VectorGetElement(uVar55,0,4,0);
            auVar69 = VectorMultiply(auVar68,uVar20,4);
            auVar69 = VectorReciprocalSquareRootStep(auVar69,auVar68);
            auVar68 = FloatVectorMult(auVar68,auVar69,2,0x20);
            auVar38 = FloatVectorMult(auVar38,auVar68,2,0x20);
          }
          else {
            auVar38 = (undefined1  [16])0x0;
          }
          auVar68 = FloatVectorSub(auVar67,auVar51,2,0x20);
          auVar68 = FloatVectorMult(auVar68,auVar38,2,0x20);
          uVar64 = FloatVectorAdd(auVar68._8_8_,auVar68._0_8_,2);
          FloatVectorPairwiseAdd(uVar64,uVar64,2);
          uVar20 = VectorGetElement(CONCAT44(fVar27,fVar54),0,4,0);
          auVar38 = VectorMultiply(auVar38,uVar20,4);
          auVar69 = FloatVectorAdd(auVar51,auVar38,2);
          auVar51._12_4_ = 0x3f800000;
          auVar51._0_12_ = ZEXT412(0) << 0x40;
          auVar38 = FloatVectorAdd(auVar69,auVar51,2);
          uVar20 = VectorGetElement(0,1,4,0);
          auVar68 = VectorMultiply(auVar56,uVar20,4);
          uVar20 = VectorGetElement(auVar38._0_8_,0,4,0);
          auVar56 = VectorMultiply(auVar61,uVar20,4);
          uVar20 = VectorGetElement(CONCAT44(extraout_s9,extraout_s8),0,4,0);
          auVar65 = VectorMultiply(auVar65,uVar20,4);
          auVar56 = FloatVectorAdd(auVar56,auVar68,2);
          uVar20 = VectorGetElement(CONCAT44(extraout_s13,extraout_s12),1,4,0);
          auVar61 = VectorMultiply(auVar66,uVar20,4);
          auVar56 = FloatVectorAdd(auVar65,auVar56,2);
          auVar56 = FloatVectorAdd(auVar61,auVar56,2);
          auVar56 = FloatVectorMult(auVar38,auVar56,2,0x20);
          uVar64 = FloatVectorAdd(auVar56._8_8_,auVar56._0_8_,2);
          uVar64 = FloatVectorPairwiseAdd(uVar64,uVar64,2);
          fVar37 = ABS((float)uVar64);
          if ((char)(bVar26 | (byte)(((uint)(fVar37 < fVar27) << 0x1f) >> 0x18) |
                     (byte)(((uint)(fVar37 == fVar27) << 0x1e) >> 0x18) |
                    (byte)(((uint)(fVar27 <= fVar37) << 0x1d) >> 0x18)) < '\0') {
            *param_1 = auVar69._0_8_;
            param_1[1] = auVar69._8_8_;
          }
        }
      }
    }
  }
  return;
}


// ==== 004f5430  FUN_004f5430  size=300

void FUN_004f5430(int *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  
  if ((param_2 == 0) ||
     (iVar1 = *param_1,
     (int)((uint)(*(float *)(*(int *)(iVar1 + (param_2 * 2 - 2 & 0xfffffffd)) + 4) <
                 *(float *)(*(int *)(iVar1 + param_2 * 4) + 4)) << 0x1f) < 0)) {
    uVar9 = param_1[1];
    if (uVar9 <= param_2) {
      return;
    }
    do {
      uVar2 = param_2 * 2 + 1;
      uVar4 = param_2;
      if ((uVar2 < uVar9) &&
         (uVar4 = uVar2,
         (int)((uint)(*(float *)(*(int *)(*param_1 + param_2 * 4) + 4) <
                     *(float *)(*(int *)(*param_1 + uVar2 * 4) + 4)) << 0x1f) < 0)) {
        uVar4 = param_2;
      }
      uVar3 = param_2 * 2 + 2;
      uVar2 = uVar4;
      if ((uVar3 < uVar9) &&
         (uVar2 = uVar3,
         (int)((uint)(*(float *)(*(int *)(*param_1 + uVar4 * 4) + 4) <
                     *(float *)(*(int *)(*param_1 + uVar3 * 4) + 4)) << 0x1f) < 0)) {
        uVar2 = uVar4;
      }
      if (uVar2 == param_2) {
        return;
      }
      iVar1 = *param_1;
      uVar6 = *(undefined4 *)(iVar1 + param_2 * 4);
      *(undefined4 *)(iVar1 + param_2 * 4) = *(undefined4 *)(iVar1 + uVar2 * 4);
      *(undefined4 *)(iVar1 + uVar2 * 4) = uVar6;
      **(uint **)(*param_1 + param_2 * 4) = param_2;
      **(uint **)(*param_1 + uVar2 * 4) = uVar2;
      param_2 = uVar2;
    } while (uVar2 < uVar9);
  }
  else {
    iVar8 = *(int *)(iVar1 + param_2 * 4);
    uVar9 = param_2 - 1 >> 1;
    iVar10 = *(int *)(iVar1 + uVar9 * 4);
    if (-1 < (int)((uint)(*(float *)(iVar10 + 4) < *(float *)(iVar8 + 4)) << 0x1f)) {
      piVar5 = (int *)(iVar1 + param_2 * 4);
      piVar7 = (int *)(iVar1 + uVar9 * 4);
      do {
        *piVar5 = iVar10;
        *piVar7 = iVar8;
        **(uint **)(*param_1 + param_2 * 4) = param_2;
        **(uint **)(*param_1 + uVar9 * 4) = uVar9;
        if (uVar9 == 0) {
          return;
        }
        iVar1 = *param_1;
        uVar4 = uVar9 - 1 >> 1;
        piVar5 = (int *)(iVar1 + uVar9 * 4);
        iVar8 = *(int *)(iVar1 + uVar9 * 4);
        piVar7 = (int *)(iVar1 + uVar4 * 4);
        iVar10 = *(int *)(iVar1 + uVar4 * 4);
        param_2 = uVar9;
        uVar9 = uVar4;
      } while (-1 < (int)((uint)(*(float *)(iVar10 + 4) < *(float *)(iVar8 + 4)) << 0x1f));
    }
  }
  return;
}


// ==== 004f555c  FUN_004f555c  size=48

void FUN_004f555c(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_004f43c8_1_0058f874;
  if (param_1[9] != 0) {
    (*SUB_006869a4)();
  }
  if (param_1[6] != 0) {
    (*SUB_006869a4)();
  }
  __wrap__ZdlPv(param_1);
  return;
}


// ==== 004f55a8  FUN_004f55a8  size=1610

void FUN_004f55a8(float *param_1,undefined1 (*param_2) [16])

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 in_s5;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  
  *(float *)*param_2 =
       (param_1[7] * (param_1[9] * param_1[0xe] - param_1[0xd] * param_1[10]) +
       param_1[0xb] * (param_1[0xd] * param_1[6] - param_1[0xe] * param_1[5])) -
       (param_1[9] * param_1[6] - param_1[10] * param_1[5]) * param_1[0xf];
  *(float *)(*param_2 + 4) =
       (param_1[9] * param_1[2] - param_1[10] * param_1[1]) * param_1[0xf] +
       (param_1[3] * (param_1[0xd] * param_1[10] - param_1[9] * param_1[0xe]) -
       param_1[0xb] * (param_1[0xd] * param_1[2] - param_1[0xe] * param_1[1]));
  *(float *)(*param_2 + 8) =
       (param_1[3] * (param_1[5] * param_1[0xe] - param_1[0xd] * param_1[6]) +
       param_1[7] * (param_1[0xd] * param_1[2] - param_1[0xe] * param_1[1])) -
       (param_1[5] * param_1[2] - param_1[6] * param_1[1]) * param_1[0xf];
  *(float *)(*param_2 + 0xc) =
       (param_1[5] * param_1[2] - param_1[6] * param_1[1]) * param_1[0xb] +
       (param_1[3] * (param_1[9] * param_1[6] - param_1[5] * param_1[10]) -
       param_1[7] * (param_1[9] * param_1[2] - param_1[10] * param_1[1]));
  auVar5 = *param_2;
  *(float *)param_2[1] =
       (param_1[8] * param_1[6] - param_1[10] * param_1[4]) * param_1[0xf] +
       (param_1[7] * (param_1[0xc] * param_1[10] - param_1[8] * param_1[0xe]) -
       param_1[0xb] * (param_1[0xc] * param_1[6] - param_1[0xe] * param_1[4]));
  *(float *)(param_2[1] + 4) =
       (param_1[3] * (param_1[8] * param_1[0xe] - param_1[0xc] * param_1[10]) +
       param_1[0xb] * (param_1[0xc] * param_1[2] - param_1[0xe] * *param_1)) -
       (param_1[8] * param_1[2] - param_1[10] * *param_1) * param_1[0xf];
  *(float *)(param_2[1] + 8) =
       (param_1[4] * param_1[2] - param_1[6] * *param_1) * param_1[0xf] +
       (param_1[3] * (param_1[0xc] * param_1[6] - param_1[4] * param_1[0xe]) -
       param_1[7] * (param_1[0xc] * param_1[2] - param_1[0xe] * *param_1));
  *(float *)(param_2[1] + 0xc) =
       (param_1[3] * (param_1[4] * param_1[10] - param_1[8] * param_1[6]) +
       param_1[7] * (param_1[8] * param_1[2] - param_1[10] * *param_1)) -
       (param_1[4] * param_1[2] - param_1[6] * *param_1) * param_1[0xb];
  *(float *)param_2[2] =
       (param_1[7] * (param_1[8] * param_1[0xd] - param_1[0xc] * param_1[9]) +
       param_1[0xb] * (param_1[0xc] * param_1[5] - param_1[0xd] * param_1[4])) -
       (param_1[8] * param_1[5] - param_1[9] * param_1[4]) * param_1[0xf];
  *(float *)(param_2[2] + 4) =
       (param_1[8] * param_1[1] - param_1[9] * *param_1) * param_1[0xf] +
       (param_1[3] * (param_1[0xc] * param_1[9] - param_1[8] * param_1[0xd]) -
       param_1[0xb] * (param_1[0xc] * param_1[1] - param_1[0xd] * *param_1));
  *(float *)(param_2[2] + 8) =
       (param_1[3] * (param_1[4] * param_1[0xd] - param_1[0xc] * param_1[5]) +
       param_1[7] * (param_1[0xc] * param_1[1] - param_1[0xd] * *param_1)) -
       (param_1[4] * param_1[1] - param_1[5] * *param_1) * param_1[0xf];
  *(float *)(param_2[2] + 0xc) =
       (param_1[4] * param_1[1] - param_1[5] * *param_1) * param_1[0xb] +
       (param_1[3] * (param_1[8] * param_1[5] - param_1[4] * param_1[9]) -
       param_1[7] * (param_1[8] * param_1[1] - param_1[9] * *param_1));
  *(float *)param_2[3] =
       (param_1[8] * param_1[5] - param_1[9] * param_1[4]) * param_1[0xe] +
       (param_1[6] * (param_1[0xc] * param_1[9] - param_1[8] * param_1[0xd]) -
       param_1[10] * (param_1[0xc] * param_1[5] - param_1[0xd] * param_1[4]));
  *(float *)(param_2[3] + 4) =
       (param_1[2] * (param_1[8] * param_1[0xd] - param_1[0xc] * param_1[9]) +
       param_1[10] * (param_1[0xc] * param_1[1] - param_1[0xd] * *param_1)) -
       (param_1[8] * param_1[1] - param_1[9] * *param_1) * param_1[0xe];
  *(float *)(param_2[3] + 8) =
       (param_1[4] * param_1[1] - param_1[5] * *param_1) * param_1[0xe] +
       (param_1[2] * (param_1[0xc] * param_1[5] - param_1[4] * param_1[0xd]) -
       param_1[6] * (param_1[0xc] * param_1[1] - param_1[0xd] * *param_1));
  fVar3 = param_1[8] * param_1[1];
  fVar4 = param_1[2] * (param_1[4] * param_1[9] - param_1[8] * param_1[5]);
  fVar2 = (param_1[4] * param_1[1] - param_1[5] * *param_1) * param_1[10];
  uVar1 = VectorGetElement(CONCAT44(fVar3,fVar2),0,4,0);
  auVar5 = VectorMultiply(auVar5,uVar1,4);
  fVar2 = (fVar4 + param_1[6] * (fVar3 - param_1[9] * *param_1)) - fVar2;
  *(longlong *)*param_2 = auVar5._0_8_;
  *(longlong *)(*param_2 + 8) = auVar5._8_8_;
  uVar1 = VectorGetElement(CONCAT44(fVar3,fVar2),0,4,0);
  auVar5 = VectorMultiply(param_2[1],uVar1,4);
  *(float *)(param_2[3] + 0xc) = fVar2;
  uVar1 = VectorGetElement(CONCAT44(in_s5,fVar4),0,4,0);
  auVar6 = VectorMultiply(param_2[3],uVar1,4);
  *(longlong *)param_2[1] = auVar5._0_8_;
  *(longlong *)(param_2[1] + 8) = auVar5._8_8_;
  uVar1 = VectorGetElement(CONCAT44(fVar3,fVar2),0,4,0);
  auVar5 = VectorMultiply(param_2[2],uVar1,4);
  *(longlong *)param_2[3] = auVar6._0_8_;
  *(longlong *)(param_2[3] + 8) = auVar6._8_8_;
  *(longlong *)param_2[2] = auVar5._0_8_;
  *(longlong *)(param_2[2] + 8) = auVar5._8_8_;
  return;
}


// ==== 004f5bf4  FUN_004f5bf4  size=214

void FUN_004f5bf4(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  
  if ((uint)param_1[2] < param_2) {
    iVar1 = (*DAT_006869a0)(param_2 * 0x38);
    if (param_1[2] != 0) {
      iVar7 = *param_1;
      iVar2 = param_1[1];
      if (iVar2 != 0) {
        iVar8 = 0;
        do {
          *(undefined **)(iVar1 + iVar8) = &DAT_0058f460;
          iVar3 = iVar7 + iVar8;
          iVar6 = iVar1 + iVar8;
          uVar4 = *(undefined4 *)(iVar3 + 4);
          uVar5 = *(undefined4 *)(iVar3 + 8);
          *(undefined ***)(iVar1 + iVar8) = &PTR_LAB_004f43c8_1_0058f874;
          *(undefined4 *)(iVar6 + 4) = uVar4;
          *(undefined4 *)(iVar6 + 8) = uVar5;
          uVar9 = *(undefined8 *)(iVar3 + 0xc);
          *(undefined4 *)(iVar6 + 0x14) = *(undefined4 *)(iVar3 + 0x14);
          *(undefined8 *)(iVar6 + 0xc) = uVar9;
          *(undefined4 *)(iVar6 + 0x18) = *(undefined4 *)(iVar3 + 0x18);
          *(undefined4 *)(iVar6 + 0x1c) = *(undefined4 *)(iVar3 + 0x1c);
          *(undefined4 *)(iVar6 + 0x20) = *(undefined4 *)(iVar3 + 0x20);
          *(undefined4 *)(iVar3 + 0x20) = 0;
          *(undefined4 *)(iVar3 + 0x18) = 0;
          *(undefined4 *)(iVar3 + 0x1c) = 0;
          *(undefined4 *)(iVar6 + 0x24) = *(undefined4 *)(iVar3 + 0x24);
          *(undefined4 *)(iVar6 + 0x28) = *(undefined4 *)(iVar3 + 0x28);
          *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)(iVar3 + 0x2c);
          uVar4 = *(undefined4 *)(iVar3 + 0x34);
          *(undefined4 *)(iVar3 + 0x2c) = 0;
          *(undefined4 *)(iVar3 + 0x24) = 0;
          *(undefined4 *)(iVar3 + 0x28) = 0;
          *(undefined4 *)(iVar6 + 0x30) = *(undefined4 *)(iVar3 + 0x30);
          *(undefined4 *)(iVar6 + 0x34) = uVar4;
          (*(code *)**(undefined4 **)(iVar7 + iVar8))();
          iVar8 = iVar8 + 0x38;
        } while (iVar2 * 0x38 != iVar8);
        iVar7 = *param_1;
      }
      (*SUB_006869a4)(iVar7);
    }
    param_1[2] = param_2;
    *param_1 = iVar1;
  }
  return;
}


// ==== 004f5cdc  FUN_004f5cdc  size=1032

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_004f5cdc(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int *param_4,
                 undefined4 param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [32];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined4 uVar8;
  undefined1 (*pauVar9) [16];
  undefined1 (*pauVar10) [16];
  int iVar11;
  undefined1 (*pauVar12) [16];
  uint uVar13;
  undefined1 (*pauVar14) [16];
  int iVar15;
  float *pfVar16;
  int iVar17;
  uint uVar18;
  bool bVar19;
  float fVar20;
  undefined4 extraout_s1;
  float fVar21;
  undefined1 in_q1 [16];
  undefined8 uVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  
  pauVar9 = (undefined1 (*) [16])*param_3;
  uVar18 = param_4[4];
  if ((uint)param_3[2] < uVar18) {
    if (pauVar9 != (undefined1 (*) [16])0x0) {
      (*SUB_006869a4)();
    }
    pauVar9 = (undefined1 (*) [16])(*DAT_006869a0)(uVar18 << 2);
    auVar23._12_4_ = 0;
    auVar23._0_12_ = in_q1._4_12_;
    in_q1 = auVar23 << 0x20;
    *param_3 = pauVar9;
    param_3[1] = uVar18;
    param_3[2] = uVar18;
    param_2 = extraout_s1;
  }
  else {
    param_3[1] = uVar18;
    if (uVar18 == 0) {
      param_3[4] = param_5;
      param_3[3] = 0;
      return;
    }
  }
  fVar20 = 0.0;
  iVar11 = 0;
  uVar13 = uVar18;
  do {
    iVar15 = *param_4;
    uVar13 = uVar13 - 1;
    iVar17 = iVar11 * 3 + param_4[3];
    auVar23 = *(undefined1 (*) [16])(iVar15 + *(int *)(param_4[3] + iVar11 * 3) * 0x10);
    auVar24 = FloatVectorSub(*(undefined1 (*) [16])(iVar15 + *(int *)(iVar17 + 8) * 0x10),auVar23,2,
                             0x20);
    pfVar16 = (float *)(*pauVar9 + iVar11);
    auVar23 = FloatVectorSub(*(undefined1 (*) [16])(iVar15 + *(int *)(iVar17 + 4) * 0x10),auVar23,2,
                             0x20);
    iVar11 = iVar11 + 4;
    auVar2._16_16_ = auVar24;
    auVar2._0_16_ = auVar24;
    auVar4._0_16_ = auVar2._8_16_;
    auVar3._16_16_ = auVar23;
    auVar3._0_16_ = auVar23;
    auVar5._0_16_ = auVar3._8_16_;
    VectorZip(auVar4._0_16_,4);
    auVar4._16_16_ = auVar4._0_16_;
    VectorZip(auVar5._0_16_,4);
    auVar23 = FloatVectorMult(auVar23,auVar4._12_16_,2,0x20);
    auVar5._16_16_ = auVar5._0_16_;
    auVar24 = FloatVectorMult(auVar5._12_16_,auVar24,2,0x20);
    auVar23 = FloatVectorSub(auVar23,auVar24,2,0x20);
    auVar23 = FloatVectorMult(auVar23,auVar23,2,0x20);
    auVar6._16_16_ = auVar23;
    auVar6._0_16_ = auVar23;
    auVar7._0_16_ = auVar6._8_16_;
    VectorZip(auVar7._0_16_,4);
    auVar7._16_16_ = auVar7._0_16_;
    uVar22 = FloatVectorAdd(auVar6._12_8_,auVar7._12_8_,2);
    auVar25._8_8_ = in_q1._8_8_;
    auVar25._0_8_ = FloatVectorPairwiseAdd(uVar22,uVar22,2);
    uVar22 = CONCAT44((int)auVar25._0_8_,(int)auVar25._0_8_);
    auVar24._8_8_ = uVar22;
    auVar24._0_8_ = uVar22;
    auVar23 = VectorReciprocalSquareRootEstimate(auVar24,1);
    uVar8 = VectorGetElement(CONCAT44(param_2,fVar20),0,4,0);
    auVar24 = VectorMultiply(auVar23,uVar8,4);
    auVar24 = VectorReciprocalSquareRootStep(auVar24,auVar23);
    auVar23 = FloatVectorMult(auVar23,auVar24,2,0x20);
    auVar23 = FloatVectorMult(auVar25,auVar23,2,0x20);
    in_q1._4_12_ = auVar23._4_12_;
    in_q1._0_4_ = auVar23._0_4_ * 0.5;
    fVar20 = fVar20 + in_q1._0_4_;
    *pfVar16 = fVar20;
  } while (uVar13 != 0);
  if (fVar20 == 0.0) goto LAB_004f5f68;
  fVar21 = 1.0 / fVar20;
  pauVar12 = (undefined1 (*) [16])(*pauVar9 + uVar18 * 4);
  if (DAT_006ec9df == '\0') {
    if ((uVar18 & 0x3fffffc0) != 0) {
      bVar19 = ((uint)pauVar9 & 0xff) != 0;
      pauVar14 = (undefined1 (*) [16])0x0;
      if (bVar19) {
        pauVar14 = (undefined1 (*) [16])((uint)(pauVar9 + 0x10) & 0xffffff00);
      }
      if (bVar19 && pauVar9 != pauVar14) {
        do {
          *(float *)*pauVar9 = fVar21 * *(float *)*pauVar9;
          pauVar9 = (undefined1 (*) [16])(*pauVar9 + 4);
        } while (pauVar14 != pauVar9);
        if (pauVar14 != (undefined1 (*) [16])((uint)pauVar12 & 0xffffff00)) goto LAB_004f5fb0;
      }
      else {
        pauVar14 = pauVar9;
        if (pauVar9 != (undefined1 (*) [16])((uint)pauVar12 & 0xffffff00)) {
LAB_004f5fb0:
          auVar26._8_8_ = CONCAT44(fVar21,fVar21);
          auVar26._0_8_ = CONCAT44(fVar21,fVar21);
          do {
            auVar23 = FloatVectorMult(auVar26,*pauVar14,2,0x20);
            *(longlong *)*pauVar14 = auVar23._0_8_;
            *(longlong *)(*pauVar14 + 8) = auVar23._8_8_;
            auVar23 = FloatVectorMult(auVar26,pauVar14[1],2,0x20);
            *(longlong *)pauVar14[1] = auVar23._0_8_;
            *(longlong *)(pauVar14[1] + 8) = auVar23._8_8_;
            auVar23 = FloatVectorMult(auVar26,pauVar14[2],2,0x20);
            *(longlong *)pauVar14[2] = auVar23._0_8_;
            *(longlong *)(pauVar14[2] + 8) = auVar23._8_8_;
            auVar23 = FloatVectorMult(auVar26,pauVar14[3],2,0x20);
            *(longlong *)pauVar14[3] = auVar23._0_8_;
            *(longlong *)(pauVar14[3] + 8) = auVar23._8_8_;
            auVar23 = FloatVectorMult(auVar26,pauVar14[4],2,0x20);
            *(longlong *)pauVar14[4] = auVar23._0_8_;
            *(longlong *)(pauVar14[4] + 8) = auVar23._8_8_;
            auVar23 = FloatVectorMult(auVar26,pauVar14[5],2,0x20);
            *(longlong *)pauVar14[5] = auVar23._0_8_;
            *(longlong *)(pauVar14[5] + 8) = auVar23._8_8_;
            auVar23 = FloatVectorMult(auVar26,pauVar14[6],2,0x20);
            *(longlong *)pauVar14[6] = auVar23._0_8_;
            *(longlong *)(pauVar14[6] + 8) = auVar23._8_8_;
            auVar23 = FloatVectorMult(auVar26,pauVar14[7],2,0x20);
            *(longlong *)pauVar14[7] = auVar23._0_8_;
            *(longlong *)(pauVar14[7] + 8) = auVar23._8_8_;
            auVar23 = FloatVectorMult(auVar26,pauVar14[8],2,0x20);
            *(longlong *)pauVar14[8] = auVar23._0_8_;
            *(longlong *)(pauVar14[8] + 8) = auVar23._8_8_;
            auVar23 = FloatVectorMult(auVar26,pauVar14[9],2,0x20);
            *(longlong *)pauVar14[9] = auVar23._0_8_;
            *(longlong *)(pauVar14[9] + 8) = auVar23._8_8_;
            auVar23 = FloatVectorMult(auVar26,pauVar14[10],2,0x20);
            *(longlong *)pauVar14[10] = auVar23._0_8_;
            *(longlong *)(pauVar14[10] + 8) = auVar23._8_8_;
            auVar23 = FloatVectorMult(auVar26,pauVar14[0xb],2,0x20);
            *(longlong *)pauVar14[0xb] = auVar23._0_8_;
            *(longlong *)(pauVar14[0xb] + 8) = auVar23._8_8_;
            auVar23 = FloatVectorMult(auVar26,pauVar14[0xc],2,0x20);
            *(longlong *)pauVar14[0xc] = auVar23._0_8_;
            *(longlong *)(pauVar14[0xc] + 8) = auVar23._8_8_;
            auVar23 = FloatVectorMult(auVar26,pauVar14[0xd],2,0x20);
            *(longlong *)pauVar14[0xd] = auVar23._0_8_;
            *(longlong *)(pauVar14[0xd] + 8) = auVar23._8_8_;
            auVar23 = FloatVectorMult(auVar26,pauVar14[0xe],2,0x20);
            *(longlong *)pauVar14[0xe] = auVar23._0_8_;
            *(longlong *)(pauVar14[0xe] + 8) = auVar23._8_8_;
            pauVar9 = pauVar14 + 0x10;
            auVar23 = FloatVectorMult(auVar26,pauVar14[0xf],2,0x20);
            *(longlong *)pauVar14[0xf] = auVar23._0_8_;
            *(longlong *)(pauVar14[0xf] + 8) = auVar23._8_8_;
            pauVar14 = pauVar9;
          } while (pauVar9 != (undefined1 (*) [16])((uint)pauVar12 & 0xffffff00));
        }
      }
      pauVar9 = (undefined1 (*) [16])((uint)pauVar12 & 0xffffff00);
    }
    for (; pauVar9 != pauVar12; pauVar9 = (undefined1 (*) [16])(*pauVar9 + 4)) {
      *(float *)*pauVar9 = fVar21 * *(float *)*pauVar9;
    }
    goto LAB_004f5f68;
  }
  if ((uVar18 & 0x3fffffc0) != 0) {
    bVar19 = ((uint)pauVar9 & 0xff) != 0;
    pauVar14 = (undefined1 (*) [16])0x0;
    if (bVar19) {
      pauVar14 = (undefined1 (*) [16])((uint)(pauVar9 + 0x10) & 0xffffff00);
    }
    if (bVar19 && pauVar9 != pauVar14) {
      do {
        *(float *)*pauVar9 = fVar21 * *(float *)*pauVar9;
        pauVar9 = (undefined1 (*) [16])(*pauVar9 + 4);
      } while (pauVar14 != pauVar9);
      pauVar9 = pauVar14;
      if (pauVar14 != (undefined1 (*) [16])((uint)pauVar12 & 0xffffff00)) goto LAB_004f5e42;
    }
    else {
      pauVar14 = pauVar9;
      if (pauVar9 != (undefined1 (*) [16])((uint)pauVar12 & 0xffffff00)) {
LAB_004f5e42:
        pauVar9 = (undefined1 (*) [16])((uint)pauVar12 & 0xffffff00);
        auVar1._8_8_ = CONCAT44(fVar21,fVar21);
        auVar1._0_8_ = CONCAT44(fVar21,fVar21);
        do {
          auVar25 = FloatVectorMult(auVar1,*pauVar14,2,0x20);
          auVar27 = FloatVectorMult(auVar1,pauVar14[2],2,0x20);
          auVar28 = FloatVectorMult(auVar1,pauVar14[6],2,0x20);
          auVar29 = FloatVectorMult(auVar1,pauVar14[4],2,0x20);
          auVar30 = FloatVectorMult(auVar1,pauVar14[1],2,0x20);
          auVar26 = FloatVectorMult(auVar1,pauVar14[5],2,0x20);
          auVar23 = pauVar14[7];
          auVar24 = FloatVectorMult(auVar1,pauVar14[3],2,0x20);
          *(longlong *)pauVar14[1] = auVar30._0_8_;
          *(longlong *)(pauVar14[1] + 8) = auVar30._8_8_;
          auVar23 = FloatVectorMult(auVar1,auVar23,2,0x20);
          *(longlong *)*pauVar14 = auVar25._0_8_;
          *(longlong *)(*pauVar14 + 8) = auVar25._8_8_;
          *(longlong *)pauVar14[3] = auVar24._0_8_;
          *(longlong *)(pauVar14[3] + 8) = auVar24._8_8_;
          *(longlong *)pauVar14[5] = auVar26._0_8_;
          *(longlong *)(pauVar14[5] + 8) = auVar26._8_8_;
          *(longlong *)pauVar14[2] = auVar27._0_8_;
          *(longlong *)(pauVar14[2] + 8) = auVar27._8_8_;
          *(longlong *)pauVar14[4] = auVar29._0_8_;
          *(longlong *)(pauVar14[4] + 8) = auVar29._8_8_;
          *(longlong *)pauVar14[7] = auVar23._0_8_;
          *(longlong *)(pauVar14[7] + 8) = auVar23._8_8_;
          *(longlong *)pauVar14[6] = auVar28._0_8_;
          *(longlong *)(pauVar14[6] + 8) = auVar28._8_8_;
          auVar23 = FloatVectorMult(auVar1,pauVar14[8],2,0x20);
          auVar24 = FloatVectorMult(auVar1,pauVar14[9],2,0x20);
          *(longlong *)pauVar14[9] = auVar24._0_8_;
          *(longlong *)(pauVar14[9] + 8) = auVar24._8_8_;
          *(longlong *)pauVar14[8] = auVar23._0_8_;
          *(longlong *)(pauVar14[8] + 8) = auVar23._8_8_;
          auVar23 = FloatVectorMult(auVar1,pauVar14[10],2,0x20);
          auVar24 = FloatVectorMult(auVar1,pauVar14[0xb],2,0x20);
          *(longlong *)pauVar14[0xb] = auVar24._0_8_;
          *(longlong *)(pauVar14[0xb] + 8) = auVar24._8_8_;
          *(longlong *)pauVar14[10] = auVar23._0_8_;
          *(longlong *)(pauVar14[10] + 8) = auVar23._8_8_;
          auVar23 = FloatVectorMult(auVar1,pauVar14[0xc],2,0x20);
          auVar24 = FloatVectorMult(auVar1,pauVar14[0xd],2,0x20);
          *(longlong *)pauVar14[0xd] = auVar24._0_8_;
          *(longlong *)(pauVar14[0xd] + 8) = auVar24._8_8_;
          *(longlong *)pauVar14[0xc] = auVar23._0_8_;
          *(longlong *)(pauVar14[0xc] + 8) = auVar23._8_8_;
          pauVar10 = pauVar14 + 0x10;
          auVar23 = FloatVectorMult(auVar1,pauVar14[0xe],2,0x20);
          auVar24 = FloatVectorMult(auVar1,pauVar14[0xf],2,0x20);
          *(longlong *)pauVar14[0xf] = auVar24._0_8_;
          *(longlong *)(pauVar14[0xf] + 8) = auVar24._8_8_;
          *(longlong *)pauVar14[0xe] = auVar23._0_8_;
          *(longlong *)(pauVar14[0xe] + 8) = auVar23._8_8_;
          pauVar14 = pauVar10;
        } while (pauVar10 != pauVar9);
      }
    }
  }
  for (; pauVar9 != pauVar12; pauVar9 = (undefined1 (*) [16])(*pauVar9 + 4)) {
    *(float *)*pauVar9 = fVar21 * *(float *)*pauVar9;
  }
LAB_004f5f68:
  param_3[4] = param_5;
  param_3[3] = fVar20;
  return;
}


// ==== 004f60f4  FUN_004f60f4  size=198

undefined4 FUN_004f60f4(int *param_1,int param_2,uint *param_3,int param_4,uint *param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  if (param_2 == 0 || param_3 == (uint *)0x0) {
    if (param_3 == (uint *)0x0) {
      return 0;
    }
    uVar5 = param_1[1];
  }
  else {
    uVar5 = *param_3;
    if ((uint)param_1[1] < *param_3) {
      uVar5 = param_1[1];
    }
    if (uVar5 == 0) {
      uVar5 = 0;
    }
    else {
      puVar6 = (undefined4 *)(param_2 + 4);
      iVar3 = 0;
      uVar2 = uVar5;
      do {
        uVar2 = uVar2 - 1;
        puVar6[-1] = *(undefined4 *)(*param_1 + iVar3);
        *puVar6 = *(undefined4 *)(*param_1 + iVar3 + 4);
        iVar1 = *param_1 + iVar3;
        iVar3 = iVar3 + 0x10;
        puVar6[1] = *(undefined4 *)(iVar1 + 8);
        puVar6 = puVar6 + 3;
      } while (uVar2 != 0);
    }
  }
  *param_3 = uVar5;
  if (param_4 == 0 || param_5 == (uint *)0x0) {
    if (param_5 == (uint *)0x0) {
      return 0;
    }
    uVar5 = param_1[4];
  }
  else {
    uVar5 = *param_5;
    if ((uint)param_1[4] < *param_5) {
      uVar5 = param_1[4];
    }
    if (uVar5 == 0) {
      *param_5 = 0;
      return 1;
    }
    iVar3 = 0;
    uVar2 = uVar5;
    do {
      iVar1 = param_4 + iVar3;
      uVar2 = uVar2 - 1;
      *(undefined4 *)(param_4 + iVar3) = *(undefined4 *)(param_1[3] + iVar3);
      *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(param_1[3] + iVar3 + 4);
      iVar4 = param_1[3] + iVar3;
      iVar3 = iVar3 + 0xc;
      *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar4 + 8);
    } while (uVar2 != 0);
  }
  *param_5 = uVar5;
  return 1;
}


// ==== 004f61bc  FUN_004f61bc  size=1294

void FUN_004f61bc(int *param_1,undefined1 (*param_2) [16],uint param_3,undefined8 *param_4,
                 uint param_5,int param_6,uint param_7,int *param_8)

{
  undefined1 auVar1 [32];
  undefined1 auVar2 [32];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  int *piVar11;
  int iVar12;
  undefined8 *puVar13;
  uint *puVar14;
  undefined1 (*pauVar15) [16];
  int *piVar16;
  uint uVar17;
  int iVar18;
  undefined1 (*extraout_r1) [16];
  uint uVar19;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint uVar20;
  uint uVar21;
  undefined4 uVar22;
  uint uVar23;
  undefined4 uVar24;
  uint uVar25;
  uint in_fpscr;
  float fVar26;
  undefined8 uVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  int local_30;
  int iStack_2c;
  int local_28;
  
  iVar12 = *param_1;
  pauVar15 = param_2;
  if (iVar12 != 0) {
    pauVar15 = (undefined1 (*) [16])param_1[1];
  }
  if (iVar12 != 0 && pauVar15 != (undefined1 (*) [16])0x0) {
    puVar14 = (uint *)(iVar12 + 0x10);
    iVar12 = (int)pauVar15 << 6;
    do {
      if (9 < *puVar14) {
        (*SUB_006869a4)(puVar14[2]);
        pauVar15 = extraout_r1;
      }
      iVar12 = iVar12 + -0x40;
      puVar14 = puVar14 + 0x10;
    } while (iVar12 != 0);
  }
  piVar11 = param_1 + 3;
  iVar12 = *piVar11;
  param_1[1] = 0;
  if (iVar12 != 0) {
    pauVar15 = (undefined1 (*) [16])param_1[4];
  }
  if (iVar12 != 0 && pauVar15 != (undefined1 (*) [16])0x0) {
    puVar14 = (uint *)(iVar12 + 8);
    iVar12 = (int)pauVar15 * 0x18;
    do {
      if (3 < *puVar14) {
        (*SUB_006869a4)(puVar14[2]);
      }
      iVar12 = iVar12 + -0x18;
      puVar14 = puVar14 + 6;
    } while (iVar12 != 0);
  }
  piVar16 = param_1 + 6;
  param_1[7] = 0;
  param_1[4] = 0;
  if (param_8 == (int *)0x0) {
    if (param_3 != 0 && (uint)param_1[1] <= param_3) {
      FUN_004faee0(param_1,param_3);
      uVar25 = param_1[7];
    }
    else {
      uVar25 = 0;
    }
    if ((param_5 != 0) && (uVar25 <= param_5)) {
      FUN_0044bfb4(piVar16,param_5);
    }
    fVar26 = (float)VectorUnsignedToFloat(param_5 + param_3,(byte)(in_fpscr >> 0x16) & 3);
    uVar25 = (uint)(0.0 < fVar26 * 1.05) * (int)(fVar26 * 1.05);
    if ((uVar25 != 0) && ((uint)param_1[4] <= uVar25)) {
      FUN_004fabd0(piVar11);
    }
    if (param_3 != 0) {
      iVar12 = param_1[1];
      do {
        if (iVar12 == param_1[2]) {
          iVar18 = iVar12 << 1;
          if (iVar12 == 0) {
            iVar18 = 8;
          }
          FUN_004faee0(param_1,iVar18);
          iVar12 = param_1[1];
        }
        param_3 = param_3 - 1;
        auVar28 = *param_2;
        param_2 = param_2 + 1;
        puVar13 = (undefined8 *)(*param_1 + iVar12 * 0x40);
        *puVar13 = auVar28._0_8_;
        puVar13[1] = auVar28._8_8_;
        *(undefined4 *)(puVar13 + 2) = 0;
        iVar12 = param_1[1] + 1;
        param_1[1] = iVar12;
      } while (param_3 != 0);
    }
    uVar25 = 0;
    if (param_6 != 0) {
      uVar25 = param_7;
    }
    if (param_6 != 0 && uVar25 != 0) {
      if (param_5 != 0) {
        uVar25 = 0;
        do {
          if (uVar25 < param_7) {
            uVar24 = *(undefined4 *)(param_6 + uVar25 * 4);
            iVar18 = param_1[7];
            uVar22 = uVar24;
            iVar12 = iVar18;
            if (iVar18 == param_1[8]) {
LAB_004f66bc:
              iVar18 = iVar12 << 1;
              if (iVar12 == 0) {
                iVar18 = 8;
              }
              FUN_0044bfb4(piVar16,iVar18);
              iVar18 = param_1[7];
              uVar22 = uVar24;
            }
          }
          else {
            uVar22 = 0xffffffff;
            uVar24 = 0xffffffff;
            iVar18 = param_1[7];
            iVar12 = iVar18;
            if (iVar18 == param_1[8]) goto LAB_004f66bc;
          }
          uVar27 = *param_4;
          puVar13 = (undefined8 *)(param_1[6] + iVar18 * 0x10);
          *(undefined4 *)(puVar13 + 1) = *(undefined4 *)(param_4 + 1);
          *(undefined4 *)((int)puVar13 + 0xc) = uVar22;
          *puVar13 = uVar27;
          param_1[7] = param_1[7] + 1;
          FUN_004f66e0(param_1,iVar12,param_4);
          uVar25 = uVar25 + 1;
          param_4 = (undefined8 *)((int)param_4 + 0xc);
        } while (param_5 != uVar25);
      }
    }
    else {
      for (; param_5 != 0; param_5 = param_5 - 1) {
        iVar18 = param_1[7];
        iVar12 = iVar18;
        if (iVar18 == param_1[8]) {
          iVar12 = iVar18 << 1;
          if (iVar18 == 0) {
            iVar12 = 8;
          }
          FUN_0044bfb4(piVar16,iVar12);
          iVar12 = param_1[7];
        }
        uVar27 = *param_4;
        puVar13 = (undefined8 *)(param_1[6] + iVar12 * 0x10);
        *(undefined4 *)(puVar13 + 1) = *(undefined4 *)(param_4 + 1);
        *(undefined4 *)((int)puVar13 + 0xc) = 0xffffffff;
        *puVar13 = uVar27;
        param_1[7] = param_1[7] + 1;
        FUN_004f66e0(param_1,iVar18,param_4);
        param_4 = (undefined8 *)((int)param_4 + 0xc);
      }
    }
  }
  else {
    if (param_3 != 0 && (uint)param_1[1] <= param_3) {
      FUN_004faee0(param_1,param_3);
    }
    if (param_3 == 0) {
      uVar25 = 0;
    }
    else {
      uVar25 = 0;
      uVar23 = 0;
      pauVar15 = param_2;
      do {
        iVar12 = *param_8;
        uVar17 = *(uint *)(iVar12 + uVar23 * 4);
        if (uVar23 == uVar17) {
          iVar12 = param_1[1];
          if (iVar12 == param_1[2]) {
            iVar18 = iVar12 << 1;
            if (iVar12 == 0) {
              iVar18 = 8;
            }
            FUN_004faee0(param_1,iVar18);
            iVar12 = param_1[1];
          }
          auVar28 = *pauVar15;
          puVar13 = (undefined8 *)(*param_1 + iVar12 * 0x40);
          *puVar13 = auVar28._0_8_;
          puVar13[1] = auVar28._8_8_;
          *(undefined4 *)(puVar13 + 2) = 0;
          param_1[1] = param_1[1] + 1;
          *(uint *)(*param_8 + uVar23 * 4) = uVar25;
          uVar25 = uVar25 + 1;
        }
        else {
          *(undefined4 *)(iVar12 + uVar23 * 4) = *(undefined4 *)(iVar12 + uVar17 * 4);
        }
        uVar23 = uVar23 + 1;
        pauVar15 = pauVar15 + 1;
      } while (param_3 != uVar23);
    }
    if (param_5 == 0) {
      uVar23 = 0;
    }
    else {
      puVar14 = (uint *)((int)param_4 + 4);
      uVar23 = 0;
      uVar19 = param_5;
      uVar17 = param_5;
      do {
        if (puVar14[-1] < param_3) {
          uVar21 = *puVar14;
          if (uVar21 < param_3) {
            uVar17 = puVar14[1];
          }
          if (uVar21 < param_3 && uVar17 < param_3) {
            iVar12 = *param_8;
            uVar17 = *(uint *)(iVar12 + uVar17 * 4);
            uVar20 = *(uint *)(iVar12 + puVar14[-1] * 4);
            uVar21 = *(uint *)(iVar12 + uVar21 * 4);
            uVar23 = uVar23 + ((uVar20 != uVar21 && uVar20 != uVar17) && uVar21 != uVar17);
          }
        }
        puVar14 = puVar14 + 3;
        uVar19 = uVar19 - 1;
      } while (uVar19 != 0);
    }
    if ((uVar25 != 0) && ((uint)param_1[1] <= uVar25)) {
      FUN_004faee0(param_1,uVar25);
    }
    if ((uVar23 != 0) && ((uint)param_1[7] <= uVar23)) {
      FUN_0044bfb4(piVar16,uVar23);
    }
    fVar26 = (float)VectorUnsignedToFloat(uVar23 + uVar25,(byte)(in_fpscr >> 0x16) & 3);
    uVar25 = (uint)(0.0 < fVar26 * 1.05) * (int)(fVar26 * 1.05);
    if ((uVar25 != 0) && ((uint)param_1[4] <= uVar25)) {
      FUN_004fabd0(piVar11);
      uVar25 = extraout_r1_00;
    }
    if (param_5 != 0) {
      puVar14 = (uint *)((int)param_4 + 4);
      uVar23 = 0;
      do {
        uVar17 = puVar14[-1];
        if (uVar17 < param_3) {
          uVar19 = *puVar14;
          if (uVar19 < param_3) {
            uVar25 = puVar14[1];
          }
          if (uVar19 < param_3 && uVar25 < param_3) {
            iVar12 = *param_8;
            local_28 = *(int *)(iVar12 + uVar25 * 4);
            iVar18 = *(int *)(iVar12 + uVar19 * 4);
            if ((iVar18 != local_28) &&
               (local_30 = *(int *)(iVar12 + uVar17 * 4), local_30 != iVar18 && local_30 != local_28
               )) {
              iVar12 = *param_1;
              auVar28 = *(undefined1 (*) [16])(iVar12 + local_30 * 0x40);
              auVar30 = FloatVectorSub(*(undefined1 (*) [16])(iVar12 + local_28 * 0x40),auVar28,2,
                                       0x20);
              auVar29 = FloatVectorSub(*(undefined1 (*) [16])(iVar12 + iVar18 * 0x40),auVar28,2,0x20
                                      );
              auVar31 = FloatVectorSub(param_2[uVar25],param_2[uVar17],2,0x20);
              auVar28 = FloatVectorSub(param_2[uVar19],param_2[uVar17],2,0x20);
              auVar1._16_16_ = auVar30;
              auVar1._0_16_ = auVar30;
              auVar5._0_16_ = auVar1._8_16_;
              auVar2._16_16_ = auVar29;
              auVar2._0_16_ = auVar29;
              auVar6._0_16_ = auVar2._8_16_;
              VectorZip(auVar5._0_16_,4);
              auVar3._16_16_ = auVar31;
              auVar3._0_16_ = auVar31;
              auVar7._0_16_ = auVar3._8_16_;
              VectorZip(auVar6._0_16_,4);
              auVar4._16_16_ = auVar28;
              auVar4._0_16_ = auVar28;
              auVar8._0_16_ = auVar4._8_16_;
              VectorZip(auVar7._0_16_,4);
              auVar5._16_16_ = auVar5._0_16_;
              VectorZip(auVar8._0_16_,4);
              auVar29 = FloatVectorMult(auVar29,auVar5._12_16_,2,0x20);
              auVar6._16_16_ = auVar6._0_16_;
              auVar7._16_16_ = auVar7._0_16_;
              auVar30 = FloatVectorMult(auVar6._12_16_,auVar30,2,0x20);
              auVar8._16_16_ = auVar8._0_16_;
              auVar28 = FloatVectorMult(auVar28,auVar7._12_16_,2,0x20);
              auVar31 = FloatVectorMult(auVar8._12_16_,auVar31,2,0x20);
              auVar29 = FloatVectorSub(auVar29,auVar30,2,0x20);
              auVar28 = FloatVectorSub(auVar28,auVar31,2,0x20);
              auVar28 = FloatVectorMult(auVar28,auVar29,2,0x20);
              auVar9._16_16_ = auVar28;
              auVar9._0_16_ = auVar28;
              auVar10._0_16_ = auVar9._8_16_;
              VectorZip(auVar10._0_16_,4);
              auVar10._16_16_ = auVar10._0_16_;
              uVar27 = FloatVectorAdd(auVar9._12_8_,auVar10._12_8_,2);
              uVar27 = FloatVectorPairwiseAdd(uVar27,uVar27,2);
              iStack_2c = iVar18;
              if ((int)((uint)((float)uVar27 < 0.0) << 0x1f) < 0) {
                iStack_2c = local_30;
                local_30 = iVar18;
              }
              if (param_6 == 0) {
                iVar18 = param_1[7];
                iVar12 = iVar18;
                if (iVar18 == param_1[8]) {
                  iVar12 = iVar18 << 1;
                  if (iVar18 == 0) {
                    iVar12 = 8;
                  }
                  FUN_0044bfb4(piVar16,iVar12);
                  iVar12 = param_1[7];
                }
                puVar13 = (undefined8 *)(param_1[6] + iVar12 * 0x10);
                *puVar13 = CONCAT44(iStack_2c,local_30);
                *(int *)(puVar13 + 1) = local_28;
                *(undefined4 *)((int)puVar13 + 0xc) = 0xffffffff;
              }
              else {
                if (uVar23 < param_7) {
                  uVar24 = *(undefined4 *)(param_6 + uVar23 * 4);
                  iVar12 = param_1[7];
                  iVar18 = iVar12;
                  uVar22 = uVar24;
                  if (iVar12 == param_1[8]) {
LAB_004f6558:
                    iVar12 = iVar18 << 1;
                    if (iVar18 == 0) {
                      iVar12 = 8;
                    }
                    FUN_0044bfb4(piVar16,iVar12);
                    iVar12 = param_1[7];
                    uVar22 = uVar24;
                  }
                }
                else {
                  uVar22 = 0xffffffff;
                  uVar24 = 0xffffffff;
                  iVar12 = param_1[7];
                  iVar18 = iVar12;
                  if (iVar12 == param_1[8]) goto LAB_004f6558;
                }
                puVar13 = (undefined8 *)(param_1[6] + iVar12 * 0x10);
                *puVar13 = CONCAT44(iStack_2c,local_30);
                *(int *)(puVar13 + 1) = local_28;
                *(undefined4 *)((int)puVar13 + 0xc) = uVar22;
              }
              param_1[7] = param_1[7] + 1;
              FUN_004f66e0(param_1,iVar18,&local_30);
              uVar25 = extraout_r1_01;
            }
          }
        }
        uVar23 = uVar23 + 1;
        puVar14 = puVar14 + 3;
      } while (param_5 != uVar23);
    }
  }
  return;
}


// ==== 004f66e0  FUN_004f66e0  size=1080

void FUN_004f66e0(int *param_1,undefined4 param_2,int *param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined8 *puVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined8 *puVar14;
  int unaff_r4;
  int *piVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  undefined8 *puVar19;
  int iVar20;
  int iVar21;
  bool bVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  
  iVar7 = *param_3;
  iVar10 = param_3[1];
  iVar21 = *param_1;
  iVar2 = iVar21 + iVar7 * 0x40;
  uVar12 = *(uint *)(iVar2 + 0x10);
  if (uVar12 != 0) {
    iVar17 = param_1[3];
    if (uVar12 < 10) {
      iVar2 = iVar7 * 0x10 + 5;
      do {
        iVar20 = *(int *)(iVar21 + iVar2 * 4);
        iVar3 = *(int *)(iVar17 + iVar20 * 0x18);
        iVar16 = iVar17 + iVar20 * 0x18;
        if (iVar3 == iVar7) {
          unaff_r4 = *(int *)(iVar16 + 4);
        }
        if (iVar3 == iVar7 && unaff_r4 == iVar10) goto LAB_004f6770;
        bVar22 = iVar3 == iVar10;
        if (bVar22) {
          iVar3 = *(int *)(iVar16 + 4);
        }
        if (bVar22 && iVar3 == iVar7) goto LAB_004f6770;
        iVar2 = iVar2 + 1;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
    }
    else {
      piVar15 = *(int **)(iVar2 + 0x18);
      do {
        iVar20 = *piVar15;
        iVar2 = *(int *)(iVar17 + iVar20 * 0x18);
        iVar3 = iVar17 + iVar20 * 0x18;
        if (iVar2 == iVar7) {
          unaff_r4 = *(int *)(iVar3 + 4);
        }
        if (iVar2 == iVar7 && unaff_r4 == iVar10) goto LAB_004f6770;
        bVar22 = iVar2 == iVar10;
        if (bVar22) {
          iVar2 = *(int *)(iVar3 + 4);
        }
        if (bVar22 && iVar2 == iVar7) goto LAB_004f6770;
        piVar15 = piVar15 + 1;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
    }
  }
  iVar20 = FUN_004fac9c(param_1);
  iVar21 = *param_1;
  iVar10 = param_3[1];
LAB_004f6770:
  iVar2 = iVar21 + iVar10 * 0x40;
  iVar7 = param_3[2];
  uVar12 = *(uint *)(iVar2 + 0x10);
  if (uVar12 != 0) {
    iVar17 = param_1[3];
    if (uVar12 < 10) {
      iVar2 = iVar10 * 0x10 + 5;
      do {
        iVar3 = *(int *)(iVar21 + iVar2 * 4);
        iVar16 = *(int *)(iVar17 + iVar3 * 0x18);
        iVar18 = iVar17 + iVar3 * 0x18;
        if (iVar16 == iVar10) {
          unaff_r4 = *(int *)(iVar18 + 4);
        }
        if (iVar16 == iVar10 && unaff_r4 == iVar7) goto LAB_004f67f4;
        bVar22 = iVar16 == iVar7;
        if (bVar22) {
          iVar16 = *(int *)(iVar18 + 4);
        }
        if (bVar22 && iVar16 == iVar10) goto LAB_004f67f4;
        iVar2 = iVar2 + 1;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
    }
    else {
      piVar15 = *(int **)(iVar2 + 0x18);
      do {
        iVar3 = *piVar15;
        iVar2 = *(int *)(iVar17 + iVar3 * 0x18);
        iVar16 = iVar17 + iVar3 * 0x18;
        if (iVar2 == iVar10) {
          unaff_r4 = *(int *)(iVar16 + 4);
        }
        if (iVar2 == iVar10 && unaff_r4 == iVar7) goto LAB_004f67f4;
        bVar22 = iVar2 == iVar7;
        if (bVar22) {
          iVar2 = *(int *)(iVar16 + 4);
        }
        if (bVar22 && iVar2 == iVar10) goto LAB_004f67f4;
        piVar15 = piVar15 + 1;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
    }
  }
  iVar3 = FUN_004fac9c(param_1,iVar10,iVar7);
  iVar21 = *param_1;
  iVar7 = param_3[2];
LAB_004f67f4:
  iVar21 = iVar21 + iVar7 * 0x40;
  iVar2 = *param_3;
  uVar12 = *(uint *)(iVar21 + 0x10);
  if (uVar12 != 0) {
    iVar10 = param_1[3];
    if (uVar12 < 10) {
      piVar15 = (int *)(iVar21 + 0x14);
      do {
        iVar17 = *piVar15;
        iVar16 = *(int *)(iVar10 + iVar17 * 0x18);
        iVar21 = iVar10 + iVar17 * 0x18;
        if (iVar16 == iVar7) {
          unaff_r4 = *(int *)(iVar21 + 4);
        }
        if (iVar16 == iVar7 && unaff_r4 == iVar2) goto LAB_004f6872;
        if (iVar16 == iVar2) {
          iVar21 = *(int *)(iVar21 + 4);
        }
        if (iVar16 == iVar2 && iVar21 == iVar7) goto LAB_004f6872;
        piVar15 = piVar15 + 1;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
    }
    else {
      piVar15 = *(int **)(iVar21 + 0x18);
      do {
        iVar17 = *piVar15;
        iVar16 = *(int *)(iVar10 + iVar17 * 0x18);
        iVar21 = iVar10 + iVar17 * 0x18;
        if (iVar16 == iVar7) {
          unaff_r4 = *(int *)(iVar21 + 4);
        }
        if (iVar16 == iVar7 && unaff_r4 == iVar2) goto LAB_004f6872;
        if (iVar16 == iVar2) {
          iVar21 = *(int *)(iVar21 + 4);
        }
        if (iVar16 == iVar2 && iVar21 == iVar7) goto LAB_004f6872;
        piVar15 = piVar15 + 1;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
    }
  }
  iVar17 = FUN_004fac9c(param_1,iVar7);
  iVar10 = param_1[3];
LAB_004f6872:
  iVar10 = iVar10 + iVar20 * 0x18;
  puVar1 = (uint *)(iVar10 + 8);
  uVar12 = *puVar1;
  if (uVar12 < 3) {
    *(undefined4 *)(iVar10 + uVar12 * 4 + 0xc) = param_2;
  }
  else if (uVar12 == 3) {
    puVar4 = (undefined4 *)(*DAT_006869a0)(0x20);
    *puVar4 = *(undefined4 *)(iVar10 + 0xc);
    puVar4[1] = *(undefined4 *)(iVar10 + 0x10);
    puVar4[2] = *(undefined4 *)(iVar10 + 0x14);
    puVar4[3] = param_2;
    *(undefined4 *)(iVar10 + 0xc) = 8;
    *(undefined4 **)(iVar10 + 0x10) = puVar4;
  }
  else {
    puVar5 = *(undefined8 **)(iVar10 + 0x10);
    puVar19 = puVar5;
    if (uVar12 == *(uint *)(iVar10 + 0xc)) {
      puVar19 = (undefined8 *)(*DAT_006869a0)(uVar12 << 3);
      uVar6 = *puVar1;
      if (uVar6 != 0) {
        if ((uVar6 < 4) ||
           ((puVar19 < (undefined8 *)((int)puVar5 + uVar6 * 4) &&
            (puVar5 < (undefined8 *)((int)puVar19 + uVar6 * 4))))) {
          uVar8 = 0;
        }
        else {
          uVar8 = uVar6 & 0xfffffffc;
          puVar9 = puVar5;
          uVar11 = uVar8;
          puVar14 = puVar19;
          do {
            uVar23 = *puVar9;
            uVar24 = puVar9[1];
            puVar9 = puVar9 + 2;
            uVar11 = uVar11 - 4;
            *puVar14 = uVar23;
            puVar14[1] = uVar24;
            puVar14 = puVar14 + 2;
          } while (uVar11 != 0);
          if (uVar6 == uVar8) goto LAB_004f6916;
        }
        iVar2 = uVar6 - uVar8;
        puVar4 = (undefined4 *)((int)puVar5 + uVar8 * 4);
        puVar13 = (undefined4 *)((int)puVar19 + uVar8 * 4);
        do {
          iVar2 = iVar2 + -1;
          *puVar13 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar13 = puVar13 + 1;
        } while (iVar2 != 0);
      }
LAB_004f6916:
      (*SUB_006869a4)(puVar5);
      *(uint *)(iVar10 + 0xc) = uVar12 << 1;
      uVar12 = *puVar1;
      *(undefined8 **)(iVar10 + 0x10) = puVar19;
    }
    *(undefined4 *)((int)puVar19 + uVar12 * 4) = param_2;
  }
  *puVar1 = *puVar1 + 1;
  iVar2 = param_1[3] + iVar3 * 0x18;
  puVar1 = (uint *)(iVar2 + 8);
  uVar12 = *puVar1;
  if (uVar12 < 3) {
    *(undefined4 *)(iVar2 + uVar12 * 4 + 0xc) = param_2;
  }
  else if (uVar12 == 3) {
    puVar4 = (undefined4 *)(*DAT_006869a0)(0x20);
    *puVar4 = *(undefined4 *)(iVar2 + 0xc);
    puVar4[1] = *(undefined4 *)(iVar2 + 0x10);
    puVar4[2] = *(undefined4 *)(iVar2 + 0x14);
    puVar4[3] = param_2;
    *(undefined4 *)(iVar2 + 0xc) = 8;
    *(undefined4 **)(iVar2 + 0x10) = puVar4;
  }
  else {
    puVar19 = *(undefined8 **)(iVar2 + 0x10);
    if (uVar12 == *(uint *)(iVar2 + 0xc)) {
      puVar5 = (undefined8 *)(*DAT_006869a0)(uVar12 << 3);
      uVar6 = *puVar1;
      if (uVar6 != 0) {
        if ((uVar6 < 4) ||
           ((puVar5 < (undefined8 *)((int)puVar19 + uVar6 * 4) &&
            (puVar19 < (undefined8 *)((int)puVar5 + uVar6 * 4))))) {
          uVar8 = 0;
        }
        else {
          uVar8 = uVar6 & 0xfffffffc;
          uVar11 = uVar8;
          puVar9 = puVar5;
          puVar14 = puVar19;
          do {
            uVar23 = *puVar14;
            uVar24 = puVar14[1];
            puVar14 = puVar14 + 2;
            uVar11 = uVar11 - 4;
            *puVar9 = uVar23;
            puVar9[1] = uVar24;
            puVar9 = puVar9 + 2;
          } while (uVar11 != 0);
          if (uVar6 == uVar8) goto LAB_004f69d4;
        }
        iVar7 = uVar6 - uVar8;
        puVar4 = (undefined4 *)((int)puVar19 + uVar8 * 4);
        puVar13 = (undefined4 *)((int)puVar5 + uVar8 * 4);
        do {
          iVar7 = iVar7 + -1;
          *puVar13 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar13 = puVar13 + 1;
        } while (iVar7 != 0);
      }
LAB_004f69d4:
      (*SUB_006869a4)(puVar19);
      *(uint *)(iVar2 + 0xc) = uVar12 << 1;
      uVar12 = *puVar1;
      *(undefined8 **)(iVar2 + 0x10) = puVar5;
      puVar19 = puVar5;
    }
    *(undefined4 *)((int)puVar19 + uVar12 * 4) = param_2;
  }
  *puVar1 = *puVar1 + 1;
  iVar2 = param_1[3] + iVar17 * 0x18;
  puVar1 = (uint *)(iVar2 + 8);
  uVar12 = *puVar1;
  if (uVar12 < 3) {
    *(undefined4 *)(iVar2 + uVar12 * 4 + 0xc) = param_2;
    goto LAB_004f6ab0;
  }
  if (uVar12 == 3) {
    puVar4 = (undefined4 *)(*DAT_006869a0)(0x20);
    *puVar4 = *(undefined4 *)(iVar2 + 0xc);
    puVar4[1] = *(undefined4 *)(iVar2 + 0x10);
    puVar4[2] = *(undefined4 *)(iVar2 + 0x14);
    puVar4[3] = param_2;
    *(undefined4 *)(iVar2 + 0xc) = 8;
    *(undefined4 **)(iVar2 + 0x10) = puVar4;
    goto LAB_004f6ab0;
  }
  puVar19 = *(undefined8 **)(iVar2 + 0x10);
  if (uVar12 != *(uint *)(iVar2 + 0xc)) {
    *(undefined4 *)((int)puVar19 + uVar12 * 4) = param_2;
    goto LAB_004f6ab0;
  }
  puVar5 = (undefined8 *)(*DAT_006869a0)(uVar12 << 3);
  uVar6 = *puVar1;
  if (uVar6 != 0) {
    if ((uVar6 < 4) ||
       ((puVar5 < (undefined8 *)((int)puVar19 + uVar6 * 4) &&
        (puVar19 < (undefined8 *)((int)puVar5 + uVar6 * 4))))) {
      uVar8 = 0;
    }
    else {
      uVar8 = uVar6 & 0xfffffffc;
      uVar11 = uVar8;
      puVar9 = puVar5;
      puVar14 = puVar19;
      do {
        uVar23 = *puVar14;
        uVar24 = puVar14[1];
        puVar14 = puVar14 + 2;
        uVar11 = uVar11 - 4;
        *puVar9 = uVar23;
        puVar9[1] = uVar24;
        puVar9 = puVar9 + 2;
      } while (uVar11 != 0);
      if (uVar6 == uVar8) goto LAB_004f6a8c;
    }
    iVar7 = uVar6 - uVar8;
    puVar4 = (undefined4 *)((int)puVar19 + uVar8 * 4);
    puVar13 = (undefined4 *)((int)puVar5 + uVar8 * 4);
    do {
      iVar7 = iVar7 + -1;
      *puVar13 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar13 = puVar13 + 1;
    } while (iVar7 != 0);
  }
LAB_004f6a8c:
  (*SUB_006869a4)(puVar19);
  *(uint *)(iVar2 + 0xc) = uVar12 << 1;
  *(undefined8 **)(iVar2 + 0x10) = puVar5;
  *(undefined4 *)((int)puVar5 + *puVar1 * 4) = param_2;
LAB_004f6ab0:
  *puVar1 = *puVar1 + 1;
  return;
}


// ==== 004f6b3c  FUN_004f6b3c  size=130

undefined4 FUN_004f6b3c(int *param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int unaff_r7;
  uint uVar5;
  int iVar6;
  
  iVar2 = *param_1 + param_2 * 0x40;
  uVar5 = *(uint *)(iVar2 + 0x10);
  if (uVar5 != 0) {
    iVar6 = param_1[3];
    if (uVar5 < 10) {
      piVar3 = (int *)(iVar2 + 0x14);
      do {
        iVar1 = *piVar3;
        iVar4 = *(int *)(iVar6 + iVar1 * 0x18);
        iVar2 = iVar6 + iVar1 * 0x18;
        if (iVar4 == param_2) {
          unaff_r7 = *(int *)(iVar2 + 4);
        }
        if (iVar4 == param_2 && unaff_r7 == param_3) {
LAB_004f6bb8:
          *param_4 = iVar1;
          return 1;
        }
        if (iVar4 == param_3) {
          iVar2 = *(int *)(iVar2 + 4);
        }
        if (iVar4 == param_3 && iVar2 == param_2) goto LAB_004f6bb8;
        uVar5 = uVar5 - 1;
        piVar3 = piVar3 + 1;
      } while (uVar5 != 0);
    }
    else {
      piVar3 = *(int **)(iVar2 + 0x18);
      do {
        iVar1 = *piVar3;
        iVar4 = *(int *)(iVar6 + iVar1 * 0x18);
        iVar2 = iVar6 + iVar1 * 0x18;
        if (iVar4 == param_2) {
          unaff_r7 = *(int *)(iVar2 + 4);
        }
        if (iVar4 == param_2 && unaff_r7 == param_3) goto LAB_004f6bb8;
        if (iVar4 == param_3) {
          iVar2 = *(int *)(iVar2 + 4);
        }
        if (iVar4 == param_3 && iVar2 == param_2) goto LAB_004f6bb8;
        piVar3 = piVar3 + 1;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
  }
  return 0;
}


// ==== 004f6bc0  FUN_004f6bc0  size=572

void FUN_004f6bc0(int *param_1,uint *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  float *pfVar4;
  undefined8 *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  undefined8 uVar14;
  uint local_2c;
  
  uVar11 = param_1[1];
  if ((uint)param_3[2] < uVar11) {
    if (*param_3 != 0) {
      (*SUB_006869a4)();
    }
    iVar1 = (*DAT_006869a0)(uVar11 << 2);
    *param_3 = iVar1;
    param_3[1] = uVar11;
    param_3[2] = uVar11;
LAB_004f6c0a:
    iVar1 = 0;
    uVar7 = 0;
    uVar6 = 0;
    do {
      pfVar4 = (float *)(*param_1 + iVar1);
      iVar1 = iVar1 + 0x40;
      if (!NAN(*pfVar4)) {
        *(uint *)(*param_3 + uVar6 * 4) = uVar7;
        uVar7 = uVar7 + 1;
      }
      uVar6 = uVar6 + 1;
    } while (uVar11 != uVar6);
    bVar13 = false;
    local_2c = param_1[7];
    if (local_2c != 0) goto LAB_004f6c42;
LAB_004f6c86:
    uVar6 = 0;
    uVar10 = 0;
    if (param_2[2] < uVar7) goto LAB_004f6c94;
LAB_004f6c66:
    param_2[1] = uVar7;
    uVar10 = uVar6;
    if (uVar6 <= param_2[5]) goto LAB_004f6c6e;
LAB_004f6cd4:
    if (param_2[3] != 0) {
      (*SUB_006869a4)();
    }
    uVar7 = (*DAT_006869a0)(uVar10 * 0xc);
    param_2[5] = uVar10;
    param_2[3] = uVar7;
    param_2[4] = uVar10;
    if (bVar13) goto LAB_004f6d34;
  }
  else {
    param_3[1] = uVar11;
    if (uVar11 != 0) goto LAB_004f6c0a;
    uVar7 = 0;
    bVar13 = true;
    local_2c = param_1[7];
    if (local_2c == 0) goto LAB_004f6c86;
LAB_004f6c42:
    uVar10 = 0;
    piVar2 = (int *)param_1[6];
    uVar6 = local_2c;
    do {
      if (*piVar2 != -1) {
        uVar10 = uVar10 + 1;
      }
      uVar6 = uVar6 - 1;
      piVar2 = piVar2 + 4;
    } while (uVar6 != 0);
    uVar6 = uVar10;
    if (uVar7 <= param_2[2]) goto LAB_004f6c66;
LAB_004f6c94:
    if (*param_2 != 0) {
      (*SUB_006869a4)(*(undefined4 *)(*param_2 - 4));
    }
    iVar1 = (*DAT_006869a0)(uVar7 * 0x10 + 0x13);
    uVar6 = iVar1 + 0x13U & 0xfffffff0;
    *(int *)(uVar6 - 4) = iVar1;
    *param_2 = uVar6;
    param_2[2] = uVar7;
    param_2[1] = uVar7;
    if (param_2[5] < uVar10) goto LAB_004f6cd4;
LAB_004f6c6e:
    param_2[4] = uVar10;
    if (bVar13) goto LAB_004f6d34;
  }
  uVar7 = 0;
  iVar1 = 0;
  do {
    pfVar4 = (float *)(*param_1 + uVar7 * 0x40);
    if (!NAN(*pfVar4)) {
      uVar14 = *(undefined8 *)(pfVar4 + 2);
      puVar5 = (undefined8 *)(*param_2 + iVar1 * 0x10);
      iVar1 = iVar1 + 1;
      *puVar5 = *(undefined8 *)pfVar4;
      puVar5[1] = uVar14;
    }
    uVar7 = uVar7 + 1;
  } while (uVar11 != uVar7);
LAB_004f6d34:
  if (local_2c != 0) {
    iVar3 = 0;
    bVar13 = false;
    uVar11 = local_2c;
    iVar1 = 0;
    do {
      iVar8 = param_1[6];
      iVar9 = *(int *)(iVar8 + iVar3);
      iVar12 = iVar1;
      if (iVar9 != -1) {
        uVar7 = param_2[3];
        iVar12 = iVar1 + 1;
        *(undefined4 *)(uVar7 + iVar1 * 0xc) = *(undefined4 *)(*param_3 + iVar9 * 4);
        iVar8 = iVar8 + iVar3;
        iVar1 = uVar7 + iVar1 * 0xc;
        *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(*param_3 + *(int *)(iVar8 + 4) * 4);
        *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(*param_3 + *(int *)(iVar8 + 8) * 4);
        bVar13 = *(int *)(iVar8 + 0xc) != -1;
      }
      uVar11 = uVar11 - 1;
      iVar3 = iVar3 + 0x10;
      iVar1 = iVar12;
    } while (uVar11 != 0);
    if (bVar13) {
      if (param_2[8] < uVar10) {
        if (param_2[6] != 0) {
          (*SUB_006869a4)();
        }
        uVar11 = (*DAT_006869a0)(uVar10 << 2);
        param_2[8] = uVar10;
        param_2[6] = uVar11;
      }
      iVar1 = 0;
      uVar11 = 0;
      iVar3 = 0;
      param_2[7] = uVar10;
      do {
        uVar11 = uVar11 + 1;
        if (*(int *)(param_1[6] + iVar1) != -1) {
          *(undefined4 *)(param_2[6] + iVar3 * 4) = *(undefined4 *)(param_1[6] + iVar1 + 0xc);
          iVar3 = iVar3 + 1;
        }
        iVar1 = iVar1 + 0x10;
      } while (uVar11 < local_2c);
    }
  }
  return;
}


// ==== 004f6e1c  FUN_004f6e1c  size=454

void FUN_004f6e1c(int *param_1,int param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  undefined8 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined8 *puVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  
  iVar1 = *param_1 + param_2 * 0x40;
  uVar10 = *(uint *)(iVar1 + 0x10);
  if (uVar10 == 0) {
    return;
  }
  uVar7 = 0;
  uVar16 = uVar10;
  do {
    iVar2 = iVar1 + 0x14;
    if (9 < uVar16) {
      iVar2 = *(int *)(iVar1 + 0x18);
    }
    iVar2 = *(int *)(iVar2 + uVar7 * 4);
    if (*(int *)(param_1[3] + iVar2 * 0x18) != -1) {
      iVar2 = param_1[3] + iVar2 * 0x18;
      uVar16 = *(uint *)(iVar2 + 8);
      if (uVar16 != 0) {
        uVar18 = 0;
        uVar15 = uVar16;
        do {
          iVar3 = iVar2 + 0xc;
          if (3 < uVar15) {
            iVar3 = *(int *)(iVar2 + 0x10);
          }
          uVar15 = *(uint *)(iVar3 + uVar18 * 4);
          uVar17 = *param_3;
          if (uVar17 < 10) {
            if (uVar17 != 0) {
              iVar3 = uVar17 << 2;
              puVar4 = param_3 + 1;
              goto LAB_004f6ebe;
            }
LAB_004f6ed0:
            param_3[uVar17 + 1] = uVar15;
          }
          else {
            puVar4 = (uint *)param_3[2];
            iVar3 = uVar17 << 2;
LAB_004f6ebe:
            do {
              if (*puVar4 == uVar15) goto LAB_004f6fa2;
              iVar3 = iVar3 + -4;
              puVar4 = puVar4 + 1;
            } while (iVar3 != 0);
            if (uVar17 < 9) goto LAB_004f6ed0;
            if (uVar17 == 9) {
              puVar4 = (uint *)(*DAT_006869a0)(0x48);
              *puVar4 = param_3[1];
              puVar4[1] = param_3[2];
              puVar4[2] = param_3[3];
              puVar4[3] = param_3[4];
              puVar4[4] = param_3[5];
              puVar4[5] = param_3[6];
              puVar4[6] = param_3[7];
              puVar4[7] = param_3[8];
              puVar4[8] = param_3[9];
              puVar4[9] = uVar15;
              param_3[1] = 0x12;
              param_3[2] = (uint)puVar4;
            }
            else {
              puVar8 = (undefined8 *)param_3[2];
              if (uVar17 == param_3[1]) {
                puVar5 = (undefined8 *)(*DAT_006869a0)(uVar17 << 3);
                uVar6 = *param_3;
                if (uVar6 != 0) {
                  if ((uVar6 < 4) ||
                     ((puVar5 < (undefined8 *)((int)puVar8 + uVar6 * 4) &&
                      (puVar8 < (undefined8 *)((int)puVar5 + uVar6 * 4))))) {
                    uVar19 = 0;
                  }
                  else {
                    uVar19 = uVar6 & 0xfffffffc;
                    puVar9 = puVar8;
                    uVar12 = uVar19;
                    puVar14 = puVar5;
                    do {
                      uVar20 = *puVar9;
                      uVar21 = puVar9[1];
                      puVar9 = puVar9 + 2;
                      uVar12 = uVar12 - 4;
                      *puVar14 = uVar20;
                      puVar14[1] = uVar21;
                      puVar14 = puVar14 + 2;
                    } while (uVar12 != 0);
                    if (uVar6 == uVar19) goto LAB_004f6f6c;
                  }
                  iVar3 = uVar6 - uVar19;
                  puVar11 = (undefined4 *)((int)puVar8 + uVar19 * 4);
                  puVar13 = (undefined4 *)((int)puVar5 + uVar19 * 4);
                  do {
                    iVar3 = iVar3 + -1;
                    *puVar13 = *puVar11;
                    puVar11 = puVar11 + 1;
                    puVar13 = puVar13 + 1;
                  } while (iVar3 != 0);
                }
LAB_004f6f6c:
                (*SUB_006869a4)(puVar8);
                param_3[1] = uVar17 << 1;
                param_3[2] = (uint)puVar5;
                *(uint *)((int)puVar5 + *param_3 * 4) = uVar15;
              }
              else {
                *(uint *)((int)puVar8 + uVar17 * 4) = uVar15;
              }
            }
          }
          *param_3 = *param_3 + 1;
LAB_004f6fa2:
          uVar18 = uVar18 + 1;
          if (uVar18 == uVar16) break;
          uVar15 = *(uint *)(iVar2 + 8);
        } while( true );
      }
    }
    uVar7 = uVar7 + 1;
    if (uVar7 == uVar10) {
      return;
    }
    uVar16 = *(uint *)(iVar1 + 0x10);
  } while( true );
}


// ==== 004f6ff0  FUN_004f6ff0  size=2870

/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_004f6ff0(int *param_1,int param_2,uint *param_3,uint *param_4,int param_5)

{
  undefined1 auVar1 [32];
  undefined1 auVar2 [32];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  undefined4 uVar15;
  int iVar16;
  undefined1 (*pauVar17) [16];
  uint uVar18;
  int iVar19;
  uint uVar20;
  int *piVar21;
  int *piVar22;
  undefined1 (*pauVar23) [16];
  uint uVar24;
  uint uVar25;
  uint *puVar26;
  int iVar27;
  undefined1 (*pauVar28) [16];
  int iVar29;
  uint *puVar30;
  undefined4 *puVar31;
  uint uVar32;
  int iVar33;
  uint *puVar34;
  int iVar35;
  undefined1 *puVar36;
  undefined4 *puVar37;
  undefined1 (*pauVar38) [16];
  uint *puVar39;
  int iVar40;
  undefined1 (*pauVar41) [16];
  int iVar42;
  uint uVar43;
  uint uVar44;
  undefined1 (*pauVar45) [16];
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 uVar46;
  undefined4 extraout_s2_02;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 uVar47;
  undefined4 extraout_s3_02;
  float fVar48;
  float fVar49;
  float fVar50;
  undefined8 uVar51;
  undefined1 in_q4 [16];
  undefined1 in_q5 [16];
  undefined1 in_q6 [16];
  undefined1 auVar52 [16];
  undefined8 uVar53;
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  uint local_31c;
  int local_318;
  int local_2fc;
  float local_2f8;
  uint local_2f4;
  undefined1 local_2f0 [4];
  undefined1 *local_2ec;
  uint local_270;
  uint local_260;
  undefined1 (*pauStack_25c) [16];
  undefined8 uStack_258;
  undefined4 local_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 local_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 local_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 local_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 local_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 local_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 local_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 local_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 local_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 local_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 local_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 local_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 local_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 local_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 local_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 local_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 local_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 local_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 local_70 [16];
  int local_5c;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  uStack_58 = in_q4._0_8_;
  uStack_50 = in_q4._8_8_;
  uStack_48 = in_q5._0_8_;
  uStack_40 = in_q5._8_8_;
  uStack_38 = in_q6._0_8_;
  uStack_30 = in_q6._8_8_;
  local_5c = (int)__stack_chk_guard;
  if (9 < *param_3) {
    (*SUB_006869a4)(param_3[2]);
  }
  *param_3 = 0;
  if (9 < *param_4) {
    (*SUB_006869a4)(param_4[2]);
  }
  *param_4 = 0;
  pauVar17 = (undefined1 (*) [16])(*param_1 + param_2 * 0x40);
  pauVar23 = pauVar17 + 1;
  uVar18 = *(uint *)*pauVar23;
  if (uVar18 == 0) goto LAB_004f7b18;
  FUN_004f6e1c(param_1,param_2,param_3);
  uVar24 = *param_3;
  local_270 = 0;
  local_2f4 = 0;
  if (uVar24 != 0) {
    auVar54._12_4_ = in_q4._12_4_;
    auVar54._0_8_ = in_q4._0_8_;
    auVar54._8_4_ = 0x3f000000;
    uVar43 = 0;
    auVar52._12_4_ = 0;
    auVar52._0_12_ = auVar54._4_12_;
    in_q4 = auVar52 << 0x20;
    uVar46 = extraout_s2;
    uVar47 = extraout_s3;
    do {
      uVar44 = *param_4;
      if (uVar44 < 9) {
        param_4[uVar44 + 1] = 0xffffffff;
      }
      else if (uVar44 == 9) {
        puVar26 = (uint *)(*DAT_006869a0)(0x48);
        *puVar26 = param_4[1];
        puVar26[1] = param_4[2];
        puVar26[2] = param_4[3];
        puVar26[3] = param_4[4];
        puVar26[4] = param_4[5];
        puVar26[5] = param_4[6];
        puVar26[6] = param_4[7];
        puVar26[7] = param_4[8];
        puVar26[8] = param_4[9];
        puVar26[9] = 0xffffffff;
        param_4[1] = 0x12;
        param_4[2] = (uint)puVar26;
        uVar46 = extraout_s2_00;
        uVar47 = extraout_s3_00;
      }
      else {
        pauVar45 = (undefined1 (*) [16])param_4[2];
        pauVar28 = pauVar45;
        if (uVar44 == param_4[1]) {
          pauVar28 = (undefined1 (*) [16])(*DAT_006869a0)(uVar44 << 3);
          uVar20 = *param_4;
          if (uVar20 != 0) {
            if ((uVar20 < 4) ||
               ((pauVar28 < (undefined1 (*) [16])(*pauVar45 + uVar20 * 4) &&
                (pauVar45 < (undefined1 (*) [16])(*pauVar28 + uVar20 * 4))))) {
              uVar25 = 0;
            }
            else {
              uVar25 = uVar20 & 0xfffffffc;
              uVar32 = uVar25;
              pauVar38 = pauVar28;
              pauVar41 = pauVar45;
              do {
                auVar52 = *pauVar41;
                pauVar41 = pauVar41 + 1;
                uVar32 = uVar32 - 4;
                *(longlong *)*pauVar38 = auVar52._0_8_;
                *(longlong *)(*pauVar38 + 8) = auVar52._8_8_;
                pauVar38 = pauVar38 + 1;
              } while (uVar32 != 0);
              if (uVar20 == uVar25) goto LAB_004f7206;
            }
            iVar19 = uVar20 - uVar25;
            puVar31 = (undefined4 *)(*pauVar45 + uVar25 * 4);
            puVar37 = (undefined4 *)(*pauVar28 + uVar25 * 4);
            do {
              iVar19 = iVar19 + -1;
              *puVar37 = *puVar31;
              puVar31 = puVar31 + 1;
              puVar37 = puVar37 + 1;
            } while (iVar19 != 0);
          }
LAB_004f7206:
          (*SUB_006869a4)(pauVar45);
          uVar20 = uVar44 << 1;
          uVar44 = *param_4;
          param_4[1] = uVar20;
          param_4[2] = (uint)pauVar28;
          uVar46 = extraout_s2_01;
          uVar47 = extraout_s3_01;
        }
        *(undefined4 *)(*pauVar28 + uVar44 * 4) = 0xffffffff;
      }
      pauVar28 = pauStack_25c;
      uVar44 = local_270;
      in_q6._0_8_ = in_q4._0_8_;
      *param_4 = *param_4 + 1;
      puVar26 = (uint *)param_3[2];
      if (*param_3 < 10) {
        puVar26 = param_3 + 1;
      }
      iVar27 = *param_1;
      iVar19 = param_1[6] + puVar26[uVar43] * 0x10;
      auVar52 = *(undefined1 (*) [16])
                 (iVar27 + *(int *)(param_1[6] + puVar26[uVar43] * 0x10) * 0x40);
      auVar54 = FloatVectorSub(*(undefined1 (*) [16])(iVar27 + *(int *)(iVar19 + 8) * 0x40),auVar52,
                               2,0x20);
      auVar52 = FloatVectorSub(*(undefined1 (*) [16])(iVar27 + *(int *)(iVar19 + 4) * 0x40),auVar52,
                               2,0x20);
      auVar1._16_16_ = auVar54;
      auVar1._0_16_ = auVar54;
      auVar3._0_16_ = auVar1._8_16_;
      auVar2._16_16_ = auVar52;
      auVar2._0_16_ = auVar52;
      auVar4._0_16_ = auVar2._8_16_;
      VectorZip(auVar3._0_16_,4);
      auVar3._16_16_ = auVar3._0_16_;
      VectorZip(auVar4._0_16_,4);
      auVar52 = FloatVectorMult(auVar52,auVar3._12_16_,2,0x20);
      auVar4._16_16_ = auVar4._0_16_;
      auVar54 = FloatVectorMult(auVar4._12_16_,auVar54,2,0x20);
      auVar54 = FloatVectorSub(auVar52,auVar54,2,0x20);
      auVar5._16_16_ = auVar54;
      auVar5._0_16_ = auVar54;
      auVar6._0_16_ = auVar5._8_16_;
      VectorZip(auVar6._0_16_,4);
      auVar6._16_16_ = auVar6._0_16_;
      auVar52 = auVar6._12_16_;
      auVar55 = FloatVectorCompareEqual(auVar52,0,2);
      uVar53 = VectorPairwiseMin(auVar55._8_8_,auVar55._0_8_,4,1);
      uVar53 = VectorPairwiseMin(uVar53,uVar53,4,1);
      if ((int)uVar53 == 0) {
        auVar54 = FloatVectorMult(auVar54,auVar54,2,0x20);
        auVar7._16_16_ = auVar54;
        auVar7._0_16_ = auVar54;
        auVar8._0_16_ = auVar7._8_16_;
        VectorZip(auVar8._0_16_,4);
        auVar8._16_16_ = auVar8._0_16_;
        uVar53 = FloatVectorAdd(auVar7._12_8_,auVar8._12_8_,2);
        uVar51 = FloatVectorPairwiseAdd(uVar53,uVar53,2);
        uVar53 = CONCAT44((int)uVar51,(int)uVar51);
        auVar55._8_8_ = uVar53;
        auVar55._0_8_ = uVar53;
        auVar54 = VectorReciprocalSquareRootEstimate(auVar55,1);
        uVar15 = VectorGetElement(uVar51,0,4,0);
        auVar55 = VectorMultiply(auVar54,uVar15,4);
        auVar55 = VectorReciprocalSquareRootStep(auVar55,auVar54);
        auVar54 = FloatVectorMult(auVar54,auVar55,2,0x20);
        auVar52 = FloatVectorMult(auVar52,auVar54,2,0x20);
        auVar56._8_4_ = uVar46;
        auVar56._0_8_ = uVar51;
        auVar56._12_4_ = uVar47;
        in_q6 = FloatVectorMult(auVar56,auVar54,2,0x20);
        if (0x1f < local_270) goto LAB_004f731e;
LAB_004f72c2:
        *(longlong *)(&local_260 + local_270 * 4) = auVar52._0_8_;
        (&uStack_258)[local_270 * 2] = auVar52._8_8_;
      }
      else {
        if (local_270 < 0x20) goto LAB_004f72c2;
LAB_004f731e:
        if (local_270 == 0x20) {
          iVar19 = (*DAT_006869a0)(0x413);
          pauVar28 = (undefined1 (*) [16])(iVar19 + 0x13U & 0xfffffff0);
          *(int *)(pauVar28[-1] + 0xc) = iVar19;
          *(uint *)*pauVar28 = local_260;
          *(undefined1 (**) [16])(*pauVar28 + 4) = pauStack_25c;
          *(undefined4 *)(*pauVar28 + 8) = (undefined4)uStack_258;
          *(undefined4 *)(*pauVar28 + 0xc) = uStack_258._4_4_;
          *(undefined4 *)pauVar28[1] = local_250;
          *(undefined4 *)(pauVar28[1] + 4) = uStack_24c;
          *(undefined4 *)(pauVar28[1] + 8) = uStack_248;
          *(undefined4 *)(pauVar28[1] + 0xc) = uStack_244;
          *(undefined4 *)pauVar28[2] = local_240;
          *(undefined4 *)(pauVar28[2] + 4) = uStack_23c;
          *(undefined4 *)(pauVar28[2] + 8) = uStack_238;
          *(undefined4 *)(pauVar28[2] + 0xc) = uStack_234;
          *(undefined4 *)pauVar28[3] = local_230;
          *(undefined4 *)(pauVar28[3] + 4) = uStack_22c;
          *(undefined4 *)(pauVar28[3] + 8) = uStack_228;
          *(undefined4 *)(pauVar28[3] + 0xc) = uStack_224;
          *(undefined4 *)pauVar28[4] = local_220;
          *(undefined4 *)(pauVar28[4] + 4) = uStack_21c;
          *(undefined4 *)(pauVar28[4] + 8) = uStack_218;
          *(undefined4 *)(pauVar28[4] + 0xc) = uStack_214;
          *(undefined4 *)pauVar28[5] = local_210;
          *(undefined4 *)(pauVar28[5] + 4) = uStack_20c;
          *(undefined4 *)(pauVar28[5] + 8) = uStack_208;
          *(undefined4 *)(pauVar28[5] + 0xc) = uStack_204;
          *(undefined4 *)pauVar28[6] = local_200;
          *(undefined4 *)(pauVar28[6] + 4) = uStack_1fc;
          *(undefined4 *)(pauVar28[6] + 8) = uStack_1f8;
          *(undefined4 *)(pauVar28[6] + 0xc) = uStack_1f4;
          *(undefined4 *)pauVar28[7] = local_1f0;
          *(undefined4 *)(pauVar28[7] + 4) = uStack_1ec;
          *(undefined4 *)(pauVar28[7] + 8) = uStack_1e8;
          *(undefined4 *)(pauVar28[7] + 0xc) = uStack_1e4;
          *(undefined4 *)pauVar28[8] = local_1e0;
          *(undefined4 *)(pauVar28[8] + 4) = uStack_1dc;
          *(undefined4 *)(pauVar28[8] + 8) = uStack_1d8;
          *(undefined4 *)(pauVar28[8] + 0xc) = uStack_1d4;
          *(undefined4 *)pauVar28[9] = local_1d0;
          *(undefined4 *)(pauVar28[9] + 4) = uStack_1cc;
          *(undefined4 *)(pauVar28[9] + 8) = uStack_1c8;
          *(undefined4 *)(pauVar28[9] + 0xc) = uStack_1c4;
          *(undefined4 *)pauVar28[10] = local_1c0;
          *(undefined4 *)(pauVar28[10] + 4) = uStack_1bc;
          *(undefined4 *)(pauVar28[10] + 8) = uStack_1b8;
          *(undefined4 *)(pauVar28[10] + 0xc) = uStack_1b4;
          *(undefined4 *)pauVar28[0xb] = local_1b0;
          *(undefined4 *)(pauVar28[0xb] + 4) = uStack_1ac;
          *(undefined4 *)(pauVar28[0xb] + 8) = uStack_1a8;
          *(undefined4 *)(pauVar28[0xb] + 0xc) = uStack_1a4;
          *(undefined4 *)pauVar28[0xc] = local_1a0;
          *(undefined4 *)(pauVar28[0xc] + 4) = uStack_19c;
          *(undefined4 *)(pauVar28[0xc] + 8) = uStack_198;
          *(undefined4 *)(pauVar28[0xc] + 0xc) = uStack_194;
          *(undefined4 *)pauVar28[0xd] = local_190;
          *(undefined4 *)(pauVar28[0xd] + 4) = uStack_18c;
          *(undefined4 *)(pauVar28[0xd] + 8) = uStack_188;
          *(undefined4 *)(pauVar28[0xd] + 0xc) = uStack_184;
          *(undefined4 *)pauVar28[0xe] = local_180;
          *(undefined4 *)(pauVar28[0xe] + 4) = uStack_17c;
          *(undefined4 *)(pauVar28[0xe] + 8) = uStack_178;
          *(undefined4 *)(pauVar28[0xe] + 0xc) = uStack_174;
          *(undefined4 *)pauVar28[0xf] = local_170;
          *(undefined4 *)(pauVar28[0xf] + 4) = uStack_16c;
          *(undefined4 *)(pauVar28[0xf] + 8) = uStack_168;
          *(undefined4 *)(pauVar28[0xf] + 0xc) = uStack_164;
          *(undefined4 *)pauVar28[0x10] = local_160;
          *(undefined4 *)(pauVar28[0x10] + 4) = uStack_15c;
          *(undefined4 *)(pauVar28[0x10] + 8) = uStack_158;
          *(undefined4 *)(pauVar28[0x10] + 0xc) = uStack_154;
          *(undefined4 *)pauVar28[0x11] = local_150;
          *(undefined4 *)(pauVar28[0x11] + 4) = uStack_14c;
          *(undefined4 *)(pauVar28[0x11] + 8) = uStack_148;
          *(undefined4 *)(pauVar28[0x11] + 0xc) = uStack_144;
          *(undefined4 *)pauVar28[0x12] = local_140;
          *(undefined4 *)(pauVar28[0x12] + 4) = uStack_13c;
          *(undefined4 *)(pauVar28[0x12] + 8) = uStack_138;
          *(undefined4 *)(pauVar28[0x12] + 0xc) = uStack_134;
          *(undefined4 *)pauVar28[0x13] = local_130;
          *(undefined4 *)(pauVar28[0x13] + 4) = uStack_12c;
          *(undefined4 *)(pauVar28[0x13] + 8) = uStack_128;
          *(undefined4 *)(pauVar28[0x13] + 0xc) = uStack_124;
          *(undefined4 *)pauVar28[0x14] = local_120;
          *(undefined4 *)(pauVar28[0x14] + 4) = uStack_11c;
          *(undefined4 *)(pauVar28[0x14] + 8) = uStack_118;
          *(undefined4 *)(pauVar28[0x14] + 0xc) = uStack_114;
          *(undefined4 *)pauVar28[0x15] = local_110;
          *(undefined4 *)(pauVar28[0x15] + 4) = uStack_10c;
          *(undefined4 *)(pauVar28[0x15] + 8) = uStack_108;
          *(undefined4 *)(pauVar28[0x15] + 0xc) = uStack_104;
          *(undefined4 *)pauVar28[0x16] = local_100;
          *(undefined4 *)(pauVar28[0x16] + 4) = uStack_fc;
          *(undefined4 *)(pauVar28[0x16] + 8) = uStack_f8;
          *(undefined4 *)(pauVar28[0x16] + 0xc) = uStack_f4;
          *(undefined4 *)pauVar28[0x17] = local_f0;
          *(undefined4 *)(pauVar28[0x17] + 4) = uStack_ec;
          *(undefined4 *)(pauVar28[0x17] + 8) = uStack_e8;
          *(undefined4 *)(pauVar28[0x17] + 0xc) = uStack_e4;
          *(undefined4 *)pauVar28[0x18] = local_e0;
          *(undefined4 *)(pauVar28[0x18] + 4) = uStack_dc;
          *(undefined4 *)(pauVar28[0x18] + 8) = uStack_d8;
          *(undefined4 *)(pauVar28[0x18] + 0xc) = uStack_d4;
          *(undefined4 *)pauVar28[0x19] = local_d0;
          *(undefined4 *)(pauVar28[0x19] + 4) = uStack_cc;
          *(undefined4 *)(pauVar28[0x19] + 8) = uStack_c8;
          *(undefined4 *)(pauVar28[0x19] + 0xc) = uStack_c4;
          *(undefined4 *)pauVar28[0x1a] = local_c0;
          *(undefined4 *)(pauVar28[0x1a] + 4) = uStack_bc;
          *(undefined4 *)(pauVar28[0x1a] + 8) = uStack_b8;
          *(undefined4 *)(pauVar28[0x1a] + 0xc) = uStack_b4;
          *(undefined4 *)pauVar28[0x1b] = local_b0;
          *(undefined4 *)(pauVar28[0x1b] + 4) = uStack_ac;
          *(undefined4 *)(pauVar28[0x1b] + 8) = uStack_a8;
          *(undefined4 *)(pauVar28[0x1b] + 0xc) = uStack_a4;
          *(undefined4 *)pauVar28[0x1c] = local_a0;
          *(undefined4 *)(pauVar28[0x1c] + 4) = uStack_9c;
          *(undefined4 *)(pauVar28[0x1c] + 8) = uStack_98;
          *(undefined4 *)(pauVar28[0x1c] + 0xc) = uStack_94;
          *(undefined4 *)pauVar28[0x1d] = local_90;
          *(undefined4 *)(pauVar28[0x1d] + 4) = uStack_8c;
          *(undefined4 *)(pauVar28[0x1d] + 8) = uStack_88;
          *(undefined4 *)(pauVar28[0x1d] + 0xc) = uStack_84;
          *(undefined4 *)pauVar28[0x1e] = local_80;
          *(undefined4 *)(pauVar28[0x1e] + 4) = uStack_7c;
          *(undefined4 *)(pauVar28[0x1e] + 8) = uStack_78;
          *(undefined4 *)(pauVar28[0x1e] + 0xc) = uStack_74;
          *(longlong *)pauVar28[0x20] = auVar52._0_8_;
          *(longlong *)(pauVar28[0x20] + 8) = auVar52._8_8_;
          *(longlong *)pauVar28[0x1f] = local_70._0_8_;
          *(longlong *)(pauVar28[0x1f] + 8) = local_70._8_8_;
          local_260 = 0x40;
          pauStack_25c = pauVar28;
        }
        else {
          if (local_270 == local_260) {
            iVar19 = (*DAT_006869a0)(local_270 * 0x20 + 0x13);
            pauVar41 = (undefined1 (*) [16])(iVar19 + 0x13U & 0xfffffff0);
            *(int *)(pauVar41[-1] + 0xc) = iVar19;
            pauVar45 = pauVar41;
            pauVar38 = pauVar28;
            for (uVar20 = local_270; uVar20 != 0; uVar20 = uVar20 - 1) {
              auVar54 = *pauVar38;
              pauVar38 = pauVar38 + 1;
              *(longlong *)*pauVar45 = auVar54._0_8_;
              *(longlong *)(*pauVar45 + 8) = auVar54._8_8_;
              pauVar45 = pauVar45 + 1;
            }
            (*SUB_006869a4)(*(undefined4 *)(pauVar28[-1] + 0xc));
            local_260 = uVar44 << 1;
            pauStack_25c = pauVar41;
          }
          *(longlong *)pauStack_25c[local_270] = auVar52._0_8_;
          *(longlong *)(pauStack_25c[local_270] + 8) = auVar52._8_8_;
        }
      }
      local_2f8 = in_q6._0_4_ * in_q4._8_4_;
      local_270 = local_270 + 1;
      FUN_004f7b7c(&local_2f4,&local_2f8);
      uVar43 = uVar43 + 1;
      uVar46 = extraout_s2_02;
      uVar47 = extraout_s3_02;
    } while (uVar43 != uVar24);
  }
  if (param_5 == -1) {
    iVar19 = param_1[3];
    if (*(uint *)*pauVar23 < 10) {
      if (uVar18 < 2) {
        uVar18 = 1;
      }
      piVar21 = (int *)(pauVar17[1] + 4);
      do {
        iVar27 = *piVar21;
        if (2 < *(uint *)(iVar19 + iVar27 * 0x18 + 8)) goto LAB_004f760e;
        uVar18 = uVar18 - 1;
        piVar21 = piVar21 + 1;
      } while (uVar18 != 0);
    }
    else {
      piVar21 = *(int **)(pauVar17[1] + 8);
      if (uVar18 < 2) {
        uVar18 = 1;
      }
      do {
        iVar27 = *piVar21;
        if (2 < *(uint *)(iVar19 + iVar27 * 0x18 + 8)) goto LAB_004f760e;
        piVar21 = piVar21 + 1;
        uVar18 = uVar18 - 1;
      } while (uVar18 != 0);
    }
    goto LAB_004f762e;
  }
LAB_004f765a:
  if (uVar24 != 0) {
    puVar26 = param_3 + 1;
    puVar39 = param_4 + 1;
    local_31c = 0;
    do {
      uVar18 = 0xffffffff;
      puVar30 = (uint *)param_3[2];
      if (*param_3 < 10) {
        puVar30 = puVar26;
      }
      uVar43 = 0;
      puVar34 = (uint *)param_4[2];
      if (*param_4 < 10) {
        puVar34 = puVar39;
      }
      do {
        if (puVar34[uVar43] == 0xffffffff) {
          iVar33 = param_1[6] + puVar30[uVar43] * 0x10;
          iVar29 = *(int *)(param_1[6] + puVar30[uVar43] * 0x10);
          iVar19 = *(int *)(iVar33 + 4);
          iVar27 = iVar19;
          uVar18 = uVar43;
          if ((iVar29 == param_2) || (iVar27 = iVar29, iVar19 == param_2)) {
            if (iVar27 != param_5) {
              iVar19 = *(int *)(iVar33 + 8);
joined_r0x004f76c2:
              if (iVar19 != param_5) goto LAB_004f76c4;
            }
          }
          else {
            if (*(int *)(iVar33 + 8) != param_2) goto LAB_004f76c4;
            if (iVar29 != param_5) goto joined_r0x004f76c2;
          }
          puVar34[uVar43] = local_31c;
          if (uVar43 == 0xffffffff) goto LAB_004f7af0;
          puVar30 = (uint *)param_3[2];
          if (*param_3 < 10) {
            puVar30 = puVar26;
          }
          local_2fc = *(int *)(param_1[6] + puVar30[uVar43] * 0x10);
          iVar19 = param_5;
          if (local_2fc == param_2 || local_2fc == param_5) {
            iVar33 = param_1[6] + puVar30[uVar43] * 0x10;
            iVar29 = 4;
            iVar27 = *(int *)(iVar33 + 4);
            if (iVar27 == param_5) {
              iVar29 = 8;
            }
            if (iVar27 == param_2) {
              iVar29 = 8;
            }
            local_2fc = *(int *)(iVar33 + iVar29);
          }
          goto LAB_004f77ae;
        }
LAB_004f76c4:
        uVar43 = uVar43 + 1;
      } while (uVar24 != uVar43);
      if (uVar18 == 0xffffffff) break;
      puVar30 = (uint *)param_3[2];
      if (*param_3 < 10) {
        puVar30 = puVar26;
      }
      piVar22 = (int *)(param_1[6] + puVar30[uVar18] * 0x10);
      iVar19 = *piVar22;
      piVar21 = piVar22 + 1;
      if (iVar19 != param_2) {
        piVar21 = piVar22;
      }
      local_2fc = *piVar21;
      uVar43 = uVar18;
      if (iVar19 == param_2 || iVar19 == local_2fc) {
        iVar19 = 4;
        if (piVar22[1] == local_2fc) {
          iVar19 = 8;
        }
        if (piVar22[1] == param_2) {
          iVar19 = 8;
        }
        iVar19 = *(int *)((int)piVar22 + iVar19);
      }
LAB_004f77ae:
      auVar52 = *(undefined1 (*) [16])(*param_1 + iVar19 * 0x40);
      puVar30 = (uint *)param_4[2];
      if (*param_4 < 10) {
        puVar30 = puVar39;
      }
      puVar30[uVar43] = local_31c;
      pauVar23 = pauStack_25c;
      if (local_270 < 0x21) {
        pauVar23 = (undefined1 (*) [16])&local_260;
      }
      pauVar23 = pauVar23 + uVar43;
      do {
        auVar54 = *(undefined1 (*) [16])(*param_1 + local_2fc * 0x40);
        auVar56 = FloatVectorSub(auVar54,*pauVar17,2,0x20);
        auVar55 = FloatVectorCompareEqual(auVar56,0,2);
        uVar53 = VectorPairwiseMin(auVar55._8_8_,auVar55._0_8_,4,1);
        uVar53 = VectorPairwiseMin(uVar53,uVar53,4,1);
        auVar55 = *pauVar23;
        if ((int)uVar53 == 0) {
          auVar57 = FloatVectorMult(auVar56,auVar56,2,0x20);
          uVar53 = FloatVectorAdd(auVar57._8_8_,auVar57._0_8_,2);
          uVar53 = FloatVectorPairwiseAdd(uVar53,uVar53,2);
          uVar53 = CONCAT44((int)uVar53,(int)uVar53);
          auVar57._8_8_ = uVar53;
          auVar57._0_8_ = uVar53;
          auVar57 = VectorReciprocalSquareRootEstimate(auVar57,1);
          uVar46 = VectorGetElement(in_q4._0_8_,0,4,0);
          auVar60 = VectorMultiply(auVar57,uVar46,4);
          auVar60 = VectorReciprocalSquareRootStep(auVar60,auVar57);
          auVar57 = FloatVectorMult(auVar57,auVar60,2,0x20);
          auVar56 = FloatVectorMult(auVar56,auVar57,2,0x20);
        }
        else {
          auVar56 = (undefined1  [16])0x0;
        }
        if (uVar24 == 0) break;
        local_318 = -1;
        iVar27 = 0;
        iVar29 = 0;
        iVar19 = 0;
        uVar18 = uVar24;
        fVar48 = -3.4028235e+38;
        do {
          puVar30 = (uint *)param_4[2];
          if (*param_4 < 10) {
            puVar30 = puVar39;
          }
          if (*(int *)((int)puVar30 + iVar29) != -1) goto LAB_004f788a;
          puVar34 = (uint *)param_3[2];
          if (*param_3 < 10) {
            puVar34 = puVar26;
          }
          iVar42 = *(int *)(param_1[6] + *(int *)((int)puVar34 + iVar29) * 0x10);
          iVar40 = param_1[6] + *(int *)((int)puVar34 + iVar29) * 0x10;
          iVar33 = *(int *)(iVar40 + 4);
          if (iVar42 == param_2) {
            iVar35 = local_2fc;
            if (iVar33 != local_2fc) {
              iVar16 = *(int *)(iVar40 + 8);
joined_r0x004f790a:
              iVar35 = iVar33;
              if (iVar16 != local_2fc) goto LAB_004f788a;
            }
LAB_004f7910:
            pauVar23 = pauStack_25c;
            if (local_270 < 0x21) {
              pauVar23 = (undefined1 (*) [16])&local_260;
            }
            if (iVar42 == param_2 || iVar42 == local_2fc) {
              iVar33 = 4;
              if (iVar35 == local_2fc) {
                iVar33 = 8;
              }
              if (iVar35 == param_2) {
                iVar33 = 8;
              }
              iVar42 = *(int *)(iVar40 + iVar33);
            }
            auVar57 = *pauVar17;
            auVar58 = FloatVectorSub(*(undefined1 (*) [16])(*param_1 + iVar42 * 0x40),auVar57,2,0x20
                                    );
            auVar60 = FloatVectorMult(auVar55,auVar58,2,0x20);
            uVar53 = FloatVectorAdd(auVar60._8_8_,auVar60._0_8_,2);
            uVar53 = FloatVectorPairwiseAdd(uVar53,uVar53,2);
            uVar46 = VectorGetElement(uVar53,0,4,0);
            auVar61 = VectorMultiply(auVar55,uVar46,4);
            auVar60 = FloatVectorSub(auVar52,auVar57,2,0x20);
            auVar58 = FloatVectorSub(auVar58,auVar61,2,0x20);
            auVar61 = FloatVectorMult(auVar56,auVar60,2,0x20);
            auVar59 = FloatVectorAdd(auVar57,auVar58,2);
            auVar62 = FloatVectorSub(auVar59,auVar57,2,0x20);
            auVar58 = FloatVectorMult(auVar56,auVar62,2,0x20);
            uVar53 = FloatVectorAdd(auVar58._8_8_,auVar58._0_8_,2);
            uVar51 = FloatVectorAdd(auVar61._8_8_,auVar61._0_8_,2);
            FloatVectorPairwiseAdd(uVar53,uVar53,2);
            uVar53 = FloatVectorPairwiseAdd(uVar51,uVar51,2);
            uVar46 = VectorGetElement(uVar53,0,4,0);
            in_q4 = VectorMultiply(auVar56,uVar46,4);
            uVar46 = VectorGetElement(uVar53,0,4,0);
            auVar58 = VectorMultiply(auVar56,uVar46,4);
            auVar61 = FloatVectorSub(auVar62,in_q4,2,0x20);
            auVar60 = FloatVectorSub(auVar60,auVar58,2,0x20);
            auVar60 = FloatVectorMult(auVar60,auVar61,2,0x20);
            uVar53 = FloatVectorAdd(auVar60._8_8_,auVar60._0_8_,2);
            uVar53 = FloatVectorPairwiseAdd(uVar53,uVar53,2);
            fVar50 = 0.0;
            if (0.0 < (float)uVar53) {
              auVar60 = FloatVectorSub(auVar59,auVar54,2,0x20);
              auVar57 = FloatVectorSub(auVar57,auVar54,2,0x20);
              auVar9._16_16_ = auVar60;
              auVar9._0_16_ = auVar60;
              auVar11._0_16_ = auVar9._8_16_;
              auVar10._16_16_ = auVar57;
              auVar10._0_16_ = auVar57;
              auVar12._0_16_ = auVar10._8_16_;
              VectorZip(auVar11._0_16_,4);
              auVar11._16_16_ = auVar11._0_16_;
              VectorZip(auVar12._0_16_,4);
              auVar57 = FloatVectorMult(auVar57,auVar11._12_16_,2,0x20);
              auVar12._16_16_ = auVar12._0_16_;
              auVar60 = FloatVectorMult(auVar12._12_16_,auVar60,2,0x20);
              fVar49 = 0.0;
              auVar57 = FloatVectorSub(auVar57,auVar60,2,0x20);
              auVar57 = FloatVectorMult(auVar57,auVar57,2,0x20);
              auVar13._16_16_ = auVar57;
              auVar13._0_16_ = auVar57;
              auVar14._0_16_ = auVar13._8_16_;
              VectorZip(auVar14._0_16_,4);
              auVar14._16_16_ = auVar14._0_16_;
              uVar53 = FloatVectorAdd(auVar13._12_8_,auVar14._12_8_,2);
              uVar53 = FloatVectorPairwiseAdd(uVar53,uVar53,2);
              uVar53 = CONCAT44((int)uVar53,(int)uVar53);
              auVar60._8_8_ = uVar53;
              auVar60._0_8_ = uVar53;
              auVar57 = FloatVectorCompareEqual(auVar60,0,2);
              uVar53 = VectorPairwiseMax(auVar57._8_8_,auVar57._0_8_,4,1);
              uVar53 = VectorPairwiseMax(uVar53,uVar53,4,1);
              if ((int)uVar53 == 0) {
                auVar57 = VectorReciprocalSquareRootEstimate(auVar60,1);
                auVar58 = FloatVectorMult(auVar60,auVar57,2,0x20);
                auVar58 = VectorReciprocalSquareRootStep(auVar58,auVar57);
                auVar57 = FloatVectorMult(auVar57,auVar58,2,0x20);
                auVar57 = FloatVectorMult(auVar60,auVar57,2,0x20);
                fVar49 = auVar57._0_4_ * 0.5;
              }
              puVar36 = local_2ec;
              if (local_2f4 < 0x21) {
                puVar36 = local_2f0;
              }
              fVar50 = 0.0;
              if (0.0 < *(float *)(puVar36 + iVar29)) {
                fVar50 = fVar49 / *(float *)(puVar36 + iVar29);
              }
            }
            auVar57 = FloatVectorMult(auVar55,*(undefined1 (*) [16])(*pauVar23 + iVar27),2,0x20);
            uVar53 = FloatVectorAdd(auVar57._8_8_,auVar57._0_8_,2);
            uVar53 = FloatVectorPairwiseAdd(uVar53,uVar53,2);
            fVar50 = (float)uVar53 - fVar50;
            if (fVar48 < fVar50) {
              *(uint *)((int)puVar30 + iVar29) = local_31c;
              fVar48 = fVar50;
              local_318 = iVar19;
            }
          }
          else if (iVar33 == param_2) {
            iVar35 = param_2;
            if ((iVar42 == local_2fc) || (iVar35 = param_2, *(int *)(iVar40 + 8) == local_2fc))
            goto LAB_004f7910;
          }
          else if (*(int *)(iVar40 + 8) == param_2) {
            iVar35 = iVar33;
            iVar16 = iVar33;
            if (iVar42 != local_2fc) goto joined_r0x004f790a;
            goto LAB_004f7910;
          }
LAB_004f788a:
          iVar27 = iVar27 + 0x10;
          iVar29 = iVar29 + 4;
          uVar18 = uVar18 - 1;
          iVar19 = iVar19 + 1;
        } while (uVar18 != 0);
        if (local_318 == -1) break;
        puVar30 = (uint *)param_3[2];
        if (*param_3 < 10) {
          puVar30 = puVar26;
        }
        iVar27 = *(int *)(param_1[6] + puVar30[local_318] * 0x10);
        iVar19 = param_2;
        if (iVar27 != param_2) {
          iVar19 = local_2fc;
        }
        if (iVar27 == param_2 || iVar27 == iVar19) {
          iVar29 = param_1[6] + puVar30[local_318] * 0x10;
          iVar27 = 4;
          iVar19 = *(int *)(iVar29 + 4);
          if (iVar19 == local_2fc) {
            iVar27 = 8;
          }
          if (iVar19 == param_2) {
            iVar27 = 8;
          }
          iVar27 = *(int *)(iVar29 + iVar27);
        }
        pauVar23 = pauStack_25c;
        if (local_270 < 0x21) {
          pauVar23 = (undefined1 (*) [16])&local_260;
        }
        pauVar23 = pauVar23 + local_318;
        auVar52 = auVar54;
        local_2fc = iVar27;
      } while (iVar27 != param_5);
      local_31c = local_31c + 1;
    } while (uVar24 != 0);
  }
LAB_004f7af0:
  if (0x20 < local_2f4) {
    (*SUB_006869a4)(local_2ec);
  }
  if (0x20 < local_270) {
    (*SUB_006869a4)(*(undefined4 *)(pauStack_25c[-1] + 0xc));
  }
LAB_004f7b18:
  if ((int)__stack_chk_guard == local_5c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_5c);
LAB_004f760e:
  piVar22 = (int *)(iVar19 + iVar27 * 0x18);
  piVar21 = piVar22 + 1;
  if (*piVar22 != param_2) {
    piVar21 = piVar22;
  }
  param_5 = *piVar21;
  if (param_5 == -1) {
LAB_004f762e:
    if (*(uint *)*pauVar23 < 10) {
      piVar21 = (int *)(pauVar17[1] + 4);
    }
    else {
      piVar21 = *(int **)(pauVar17[1] + 8);
    }
    piVar22 = (int *)(param_1[3] + *piVar21 * 0x18);
    piVar21 = piVar22 + 1;
    if (*piVar22 != param_2) {
      piVar21 = piVar22;
    }
    param_5 = *piVar21;
  }
  goto LAB_004f765a;
}


// ==== 004f7b7c  FUN_004f7b7c  size=330

void FUN_004f7b7c(uint *param_1,uint *param_2)

{
  uint *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  uint uVar9;
  undefined8 *puVar10;
  uint uVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  uVar9 = *param_1;
  if (uVar9 < 0x20) {
    param_1[uVar9 + 1] = *param_2;
    goto LAB_004f7c9e;
  }
  if (uVar9 == 0x20) {
    puVar1 = (uint *)(*DAT_006869a0)(0x100);
    *puVar1 = param_1[1];
    puVar1[1] = param_1[2];
    puVar1[2] = param_1[3];
    puVar1[3] = param_1[4];
    puVar1[4] = param_1[5];
    puVar1[5] = param_1[6];
    puVar1[6] = param_1[7];
    puVar1[7] = param_1[8];
    puVar1[8] = param_1[9];
    puVar1[9] = param_1[10];
    puVar1[10] = param_1[0xb];
    puVar1[0xb] = param_1[0xc];
    puVar1[0xc] = param_1[0xd];
    puVar1[0xd] = param_1[0xe];
    puVar1[0xe] = param_1[0xf];
    puVar1[0xf] = param_1[0x10];
    puVar1[0x10] = param_1[0x11];
    puVar1[0x11] = param_1[0x12];
    puVar1[0x12] = param_1[0x13];
    puVar1[0x13] = param_1[0x14];
    puVar1[0x14] = param_1[0x15];
    puVar1[0x15] = param_1[0x16];
    puVar1[0x16] = param_1[0x17];
    puVar1[0x17] = param_1[0x18];
    puVar1[0x18] = param_1[0x19];
    puVar1[0x19] = param_1[0x1a];
    puVar1[0x1a] = param_1[0x1b];
    puVar1[0x1b] = param_1[0x1c];
    puVar1[0x1c] = param_1[0x1d];
    puVar1[0x1d] = param_1[0x1e];
    puVar1[0x1e] = param_1[0x1f];
    puVar1[0x1f] = param_1[0x20];
    puVar1[0x20] = *param_2;
    param_1[1] = 0x40;
    param_1[2] = (uint)puVar1;
    goto LAB_004f7c9e;
  }
  puVar12 = (undefined8 *)param_1[2];
  if (uVar9 == param_1[1]) {
    puVar2 = (undefined8 *)(*DAT_006869a0)(uVar9 << 3);
    uVar3 = *param_1;
    uVar11 = uVar9 << 1;
    if (uVar3 != 0) {
      if ((uVar3 < 4) ||
         ((puVar2 < (undefined8 *)((int)puVar12 + uVar3 * 4) &&
          (puVar12 < (undefined8 *)((int)puVar2 + uVar3 * 4))))) {
        uVar9 = 0;
      }
      else {
        uVar9 = uVar3 & 0xfffffffc;
        uVar6 = uVar9;
        puVar8 = puVar2;
        puVar10 = puVar12;
        do {
          uVar13 = *puVar10;
          uVar14 = puVar10[1];
          puVar10 = puVar10 + 2;
          uVar6 = uVar6 - 4;
          *puVar8 = uVar13;
          puVar8[1] = uVar14;
          puVar8 = puVar8 + 2;
        } while (uVar6 != 0);
        if (uVar3 == uVar9) goto LAB_004f7c82;
      }
      iVar4 = uVar3 - uVar9;
      puVar5 = (undefined4 *)((int)puVar12 + uVar9 * 4);
      puVar7 = (undefined4 *)((int)puVar2 + uVar9 * 4);
      do {
        iVar4 = iVar4 + -1;
        *puVar7 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar7 = puVar7 + 1;
      } while (iVar4 != 0);
    }
LAB_004f7c82:
    (*SUB_006869a4)(puVar12);
    uVar9 = *param_1;
    param_1[1] = uVar11;
    param_1[2] = (uint)puVar2;
    puVar12 = puVar2;
  }
  *(uint *)((int)puVar12 + uVar9 * 4) = *param_2;
LAB_004f7c9e:
  *param_1 = *param_1 + 1;
  return;
}


// ==== 004f7ce0  FUN_004f7ce0  size=86

void FUN_004f7ce0(undefined8 *param_1,undefined4 *param_2)

{
  undefined1 auVar1 [16];
  undefined1 (*pauVar2) [16];
  int iVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  
  auVar5._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar5._0_8_ = 0x80000000800000;
  auVar5 = auVar5 << 0x40 | auVar5;
  auVar4._8_8_ = 0x7f7fffff7f7fffff;
  auVar4._0_8_ = 0x7f7fffff7f7fffff;
  iVar3 = param_2[1];
  *param_1 = 0x7f7fffff7f7fffff;
  param_1[1] = 0x7f7fffff7f7fffff;
  *(uint *)(param_1 + 2) = ~*(uint *)auVar5;
  *(uint *)((int)param_1 + 0x14) = ~*(uint *)(auVar5 + (undefined1  [16])0x4);
  *(uint *)(param_1 + 3) = ~*(uint *)(auVar5 + (undefined1  [16])0x8);
  *(uint *)((int)param_1 + 0x1c) = ~*(uint *)(auVar5 + (undefined1  [16])0xc);
  if (iVar3 == 0) {
    return;
  }
  auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar1._0_8_ = 0x80000000800000;
  auVar5 = ~*(undefined1 (*) [16])(auVar1 << 0x40 | auVar1);
  pauVar2 = (undefined1 (*) [16])*param_2;
  do {
    if ((!NAN(*(float *)*pauVar2)) && (*(int *)pauVar2[1] != 0)) {
      auVar4 = FloatVectorMin(auVar4,*pauVar2,2,0x20);
      auVar5 = FloatVectorMax(auVar5,*pauVar2,2,0x20);
      *param_1 = auVar4._0_8_;
      param_1[1] = auVar4._8_8_;
      param_1[2] = auVar5._0_8_;
      param_1[3] = auVar5._8_8_;
    }
    pauVar2 = pauVar2 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}


// ==== 004f7d50  FUN_004f7d50  size=56

int FUN_004f7d50(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_1[1];
  if (iVar3 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = 0;
    iVar4 = 0x10;
    do {
      if (*(int *)(*param_1 + iVar4) == 0) {
        iVar2 = *param_1 + iVar4;
        iVar1 = iVar1 + 1;
        *(undefined8 *)(iVar2 + -0x10) = 0x7fc000007fc00000;
        *(undefined8 *)(iVar2 + -8) = 0x7fc000007fc00000;
      }
      iVar4 = iVar4 + 0x40;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return iVar1;
}


// ==== 004f7da0  FUN_004f7da0  size=2548

void FUN_004f7da0(int *param_1,int param_2,undefined8 *param_3,uint *param_4,int *param_5)

{
  uint *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint *puVar4;
  int *piVar5;
  uint *puVar6;
  undefined8 *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
  uint *puVar12;
  uint uVar13;
  uint *puVar14;
  undefined8 *puVar15;
  uint uVar16;
  int *piVar17;
  uint *puVar18;
  uint *puVar19;
  undefined4 *puVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  undefined8 *puVar24;
  undefined4 *puVar25;
  uint uVar26;
  uint *puVar27;
  int iVar28;
  int iVar29;
  uint uVar30;
  uint uVar31;
  uint *puVar32;
  undefined8 *puVar33;
  int iVar34;
  uint uVar35;
  int iVar36;
  uint uVar37;
  bool bVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  
  iVar34 = *param_1;
  uVar39 = param_3[1];
  iVar22 = param_1[3] + param_2 * 0x18;
  iVar28 = *(int *)(iVar22 + 4);
  iVar36 = *(int *)(param_1[3] + param_2 * 0x18);
  puVar2 = (undefined8 *)(iVar34 + iVar28 * 0x40);
  *puVar2 = *param_3;
  puVar2[1] = uVar39;
  *param_5 = 0;
  uVar26 = *(uint *)(iVar22 + 8);
  if (uVar26 != 0) {
    iVar23 = uVar26 - 1;
    iVar29 = 0;
    while( true ) {
      iVar9 = iVar22 + 0xc;
      if (3 < uVar26) {
        iVar9 = *(int *)(iVar22 + 0x10);
      }
      iVar9 = *(int *)(iVar9 + iVar29 * 4);
      iVar10 = param_1[6] + iVar9 * 0x10;
      *(undefined4 *)(param_1[6] + iVar9 * 0x10) = 0xffffffff;
      *(undefined4 *)(iVar10 + 4) = 0xffffffff;
      *(undefined4 *)(iVar10 + 8) = 0xffffffff;
      *param_5 = *param_5 + 1;
      if (iVar23 == iVar29) break;
      iVar29 = iVar29 + 1;
      uVar26 = *(uint *)(iVar22 + 8);
    }
  }
  if (9 < *param_4) {
    (*SUB_006869a4)(param_4[2]);
  }
  *param_4 = 0;
  puVar3 = (undefined8 *)(iVar34 + iVar36 * 0x40);
  puVar1 = (uint *)(puVar3 + 2);
  uVar26 = *puVar1;
  if (uVar26 != 0) {
    puVar11 = (uint *)((int)puVar2 + 0x14);
    puVar12 = (uint *)(puVar2 + 3);
    puVar4 = (uint *)(puVar2 + 2);
    uVar13 = 0;
    uVar30 = uVar26;
LAB_004f7eb2:
    iVar22 = (int)puVar3 + 0x14;
    if (9 < uVar30) {
      iVar22 = *(int *)(puVar3 + 3);
    }
    uVar35 = *(uint *)(iVar22 + uVar13 * 4);
    piVar17 = (int *)(param_1[3] + uVar35 * 0x18);
    puVar14 = (uint *)(piVar17 + 2);
    uVar30 = *puVar14;
    if (uVar30 != 0) {
      bVar38 = false;
      iVar22 = 0;
      uVar31 = uVar30;
      do {
        piVar5 = piVar17 + 3;
        if (3 < uVar31) {
          piVar5 = (int *)piVar17[4];
        }
        iVar34 = param_1[6];
        iVar23 = *(int *)(iVar34 + piVar5[iVar22] * 0x10);
        if (iVar23 == -1) {
LAB_004f7f4c:
          bVar38 = true;
        }
        else {
          piVar5 = (int *)(iVar34 + piVar5[iVar22] * 0x10);
          if (iVar23 == iVar36) {
            *piVar5 = iVar28;
            iVar29 = piVar5[1];
            iVar23 = iVar28;
          }
          else {
            iVar29 = piVar5[1];
            if (iVar29 == iVar36) {
              piVar5[1] = iVar28;
              iVar29 = iVar28;
            }
            else {
              iVar34 = piVar5[2];
              if (iVar34 == iVar36) {
                piVar5[2] = iVar28;
              }
            }
          }
          if (iVar23 != iVar29) {
            iVar34 = piVar5[2];
          }
          if ((iVar23 == iVar29 || iVar23 == iVar34) || (iVar29 == iVar34)) {
            *piVar5 = -1;
            piVar5[1] = -1;
            piVar5[2] = -1;
            *param_5 = *param_5 + 1;
            goto LAB_004f7f4c;
          }
        }
        if (uVar30 - 1 == iVar22) goto LAB_004f7f60;
        iVar22 = iVar22 + 1;
        uVar31 = *puVar14;
      } while( true );
    }
    goto LAB_004f7f66;
  }
LAB_004f8486:
  uVar26 = *(uint *)(puVar2 + 2);
  if (uVar26 == 0) {
LAB_004f8774:
    *puVar3 = 0x7fc000007fc00000;
    puVar3[1] = 0x7fc000007fc00000;
    if (9 < *puVar1) {
      (*SUB_006869a4)(*(undefined4 *)(puVar3 + 3));
    }
    *puVar1 = 0;
    return;
  }
  uVar13 = 0;
  uVar30 = uVar26;
  do {
    iVar22 = (int)puVar2 + 0x14;
    if (9 < uVar30) {
      iVar22 = *(int *)(puVar2 + 3);
    }
    piVar17 = (int *)(param_1[3] + *(int *)(iVar22 + uVar13 * 4) * 0x18);
    puVar4 = (uint *)(piVar17 + 2);
    uVar30 = *puVar4;
    if (uVar30 != 0) {
      puVar11 = (uint *)(piVar17 + 4);
      puVar12 = (uint *)(piVar17 + 3);
      uVar35 = 0;
      bVar38 = false;
      do {
        puVar14 = puVar12;
        if (3 < uVar30) {
          puVar14 = (uint *)*puVar11;
        }
        if (*(int *)(param_1[6] + puVar14[uVar35] * 0x10) == -1) {
          if (uVar30 == 4) {
            puVar14 = (uint *)*puVar11;
            if (uVar35 == 0) {
              uVar30 = 1;
LAB_004f85d0:
              do {
                puVar19 = (uint *)puVar14[uVar30];
                puVar12[uVar30] = (uint)puVar19;
                uVar30 = uVar30 + 1;
              } while (uVar30 != 3);
            }
            else {
              if (uVar35 < 4) {
LAB_004f8566:
                uVar30 = 0;
LAB_004f8568:
                iVar22 = uVar35 - uVar30;
                puVar6 = puVar12 + uVar30;
                puVar18 = puVar14 + uVar30;
                do {
                  puVar19 = puVar18 + 1;
                  iVar22 = iVar22 + -1;
                  *puVar6 = *puVar18;
                  puVar6 = puVar6 + 1;
                  puVar18 = puVar19;
                } while (iVar22 != 0);
              }
              else {
                puVar6 = puVar14 + uVar35;
                bVar38 = puVar12 < puVar6;
                if (bVar38) {
                  puVar6 = puVar12 + uVar35;
                }
                if (bVar38 && puVar14 < puVar6) goto LAB_004f8566;
                uVar30 = uVar35 & 0xfffffffc;
                uVar31 = uVar30;
                puVar6 = puVar12;
                puVar18 = puVar14;
                do {
                  uVar39 = *(undefined8 *)puVar18;
                  uVar40 = *(undefined8 *)(puVar18 + 2);
                  puVar18 = puVar18 + 4;
                  uVar31 = uVar31 - 4;
                  *(undefined8 *)puVar6 = uVar39;
                  *(undefined8 *)(puVar6 + 2) = uVar40;
                  puVar6 = puVar6 + 4;
                } while (uVar31 != 0);
                if (uVar35 != uVar30) goto LAB_004f8568;
                puVar19 = (uint *)0x0;
              }
              uVar30 = uVar35 + 1;
              if (uVar30 < 3) {
                puVar19 = (uint *)(3 - uVar30);
                if ((uint *)0x3 < puVar19) {
                  puVar6 = puVar14 + uVar30;
                  puVar18 = puVar12 + uVar30;
                  if (puVar14 + 3 <= puVar18 || piVar17 + 6 <= puVar6) {
                    puVar32 = (uint *)((uint)puVar19 & 0xfffffffc);
                    uVar30 = uVar30 + (int)puVar32;
                    puVar27 = puVar32;
                    do {
                      uVar39 = *(undefined8 *)puVar6;
                      uVar40 = *(undefined8 *)(puVar6 + 2);
                      puVar6 = puVar6 + 4;
                      puVar27 = puVar27 + -1;
                      *(undefined8 *)puVar18 = uVar39;
                      *(undefined8 *)(puVar18 + 2) = uVar40;
                      puVar18 = puVar18 + 4;
                    } while (puVar27 != (uint *)0x0);
                    if (puVar19 == puVar32) goto LAB_004f85de;
                  }
                }
                goto LAB_004f85d0;
              }
            }
LAB_004f85de:
            if (uVar35 != 3) {
              uVar30 = puVar14[3];
              puVar19 = (uint *)(piVar17 + uVar35);
            }
            if (uVar35 != 3) {
              puVar19[3] = uVar30;
            }
            (*SUB_006869a4)();
            uVar30 = 3;
            bVar38 = true;
            *puVar4 = 3;
          }
          else {
            uVar31 = uVar30 - 1;
            puVar14 = puVar12;
            if (3 < uVar30) {
              puVar14 = (uint *)*puVar11;
            }
            *puVar4 = uVar31;
            if (uVar31 == uVar35) goto LAB_004f860a;
            puVar14[uVar35] = puVar14[uVar31];
            bVar38 = true;
            uVar30 = *puVar4;
          }
        }
        else {
          uVar35 = uVar35 + 1;
        }
      } while (uVar35 < uVar30);
      uVar35 = uVar30;
      if (bVar38) {
LAB_004f860a:
        uVar30 = *param_4;
        piVar5 = piVar17 + 1;
        if (*piVar17 != iVar28) {
          piVar5 = piVar17;
        }
        if (uVar30 != 0) {
          iVar22 = *piVar5;
          uVar37 = 0;
          uVar31 = uVar30;
          do {
            puVar14 = (uint *)param_4[2];
            if (uVar31 < 10) {
              puVar14 = param_4 + 1;
            }
            uVar31 = puVar14[uVar37];
            if (*(int *)(param_1[6] + uVar31 * 0x10) == iVar22) {
LAB_004f8662:
              if (uVar35 < 4) {
                if (uVar35 != 0) {
                  iVar34 = uVar35 << 2;
                  puVar14 = puVar12;
                  goto LAB_004f8672;
                }
LAB_004f8682:
                piVar17[uVar35 + 3] = uVar31;
              }
              else {
                puVar14 = (uint *)*puVar11;
                iVar34 = uVar35 << 2;
LAB_004f8672:
                do {
                  if (*puVar14 == uVar31) goto LAB_004f873a;
                  iVar34 = iVar34 + -4;
                  puVar14 = puVar14 + 1;
                } while (iVar34 != 0);
                if (uVar35 < 3) goto LAB_004f8682;
                if (uVar35 == 3) {
                  puVar14 = (uint *)(*DAT_006869a0)(0x20);
                  *puVar14 = *puVar12;
                  puVar14[1] = *puVar11;
                  puVar14[2] = piVar17[5];
                  puVar14[3] = uVar31;
                  *puVar11 = (uint)puVar14;
                  *puVar12 = 8;
                }
                else {
                  puVar15 = (undefined8 *)*puVar11;
                  if (uVar35 == *puVar12) {
                    puVar7 = (undefined8 *)(*DAT_006869a0)(uVar35 << 3);
                    uVar8 = *puVar4;
                    if (uVar8 != 0) {
                      if ((uVar8 < 4) ||
                         ((puVar7 < (undefined8 *)((int)puVar15 + uVar8 * 4) &&
                          (puVar15 < (undefined8 *)((int)puVar7 + uVar8 * 4))))) {
                        uVar16 = 0;
                      }
                      else {
                        uVar16 = uVar8 & 0xfffffffc;
                        uVar21 = uVar16;
                        puVar24 = puVar7;
                        puVar33 = puVar15;
                        do {
                          uVar39 = *puVar33;
                          uVar40 = puVar33[1];
                          puVar33 = puVar33 + 2;
                          uVar21 = uVar21 - 4;
                          *puVar24 = uVar39;
                          puVar24[1] = uVar40;
                          puVar24 = puVar24 + 2;
                        } while (uVar21 != 0);
                        if (uVar8 == uVar16) goto LAB_004f8708;
                      }
                      iVar34 = uVar8 - uVar16;
                      puVar20 = (undefined4 *)((int)puVar15 + uVar16 * 4);
                      puVar25 = (undefined4 *)((int)puVar7 + uVar16 * 4);
                      do {
                        iVar34 = iVar34 + -1;
                        *puVar25 = *puVar20;
                        puVar20 = puVar20 + 1;
                        puVar25 = puVar25 + 1;
                      } while (iVar34 != 0);
                    }
LAB_004f8708:
                    (*SUB_006869a4)(puVar15);
                    *puVar12 = uVar35 << 1;
                    *puVar11 = (uint)puVar7;
                    *(uint *)((int)puVar7 + *puVar4 * 4) = uVar31;
                  }
                  else {
                    *(uint *)((int)puVar15 + uVar35 * 4) = uVar31;
                  }
                }
              }
              uVar35 = *puVar4 + 1;
              *puVar4 = uVar35;
            }
            else {
              iVar34 = param_1[6] + uVar31 * 0x10;
              bVar38 = *(int *)(iVar34 + 4) != iVar22;
              if (bVar38) {
                iVar34 = *(int *)(iVar34 + 8);
              }
              if (!bVar38 || iVar34 == iVar22) goto LAB_004f8662;
            }
LAB_004f873a:
            uVar37 = uVar37 + 1;
            if (uVar37 == uVar30) break;
            uVar31 = *param_4;
          } while( true );
        }
      }
    }
    uVar13 = uVar13 + 1;
    if (uVar13 == uVar26) goto LAB_004f8774;
    uVar30 = *(uint *)(puVar2 + 2);
  } while( true );
LAB_004f7f60:
  if (!bVar38) {
    iVar22 = *piVar17;
    bVar38 = iVar22 != iVar36;
    if (bVar38) {
      piVar17 = piVar17 + 1;
      iVar22 = *piVar17;
    }
    if (!bVar38 || iVar22 == iVar36) {
      *piVar17 = iVar28;
    }
    uVar30 = *puVar4;
    if (uVar30 < 10) {
      if (uVar30 != 0) {
        iVar22 = uVar30 << 2;
        puVar14 = puVar11;
        goto LAB_004f7ff8;
      }
LAB_004f800a:
      *(uint *)((int)puVar2 + uVar30 * 4 + 0x14) = uVar35;
    }
    else {
      iVar22 = uVar30 << 2;
      puVar14 = (uint *)*puVar12;
LAB_004f7ff8:
      do {
        if (*puVar14 == uVar35) goto LAB_004f8458;
        iVar22 = iVar22 + -4;
        puVar14 = puVar14 + 1;
      } while (iVar22 != 0);
      if (uVar30 < 9) goto LAB_004f800a;
      if (uVar30 == 9) {
        puVar14 = (uint *)(*DAT_006869a0)(0x48);
        *puVar14 = *puVar11;
        puVar14[1] = *puVar12;
        puVar14[2] = *(uint *)((int)puVar2 + 0x1c);
        puVar14[3] = *(uint *)(puVar2 + 4);
        puVar14[4] = *(uint *)((int)puVar2 + 0x24);
        puVar14[5] = *(uint *)(puVar2 + 5);
        puVar14[6] = *(uint *)((int)puVar2 + 0x2c);
        puVar14[7] = *(uint *)(puVar2 + 6);
        puVar14[8] = *(uint *)((int)puVar2 + 0x34);
        puVar14[9] = uVar35;
        *puVar12 = (uint)puVar14;
        *puVar11 = 0x12;
      }
      else {
        puVar15 = (undefined8 *)*puVar12;
        if (uVar30 == *puVar11) {
          puVar7 = (undefined8 *)(*DAT_006869a0)(uVar30 << 3);
          uVar31 = *puVar4;
          if (uVar31 != 0) {
            if ((uVar31 < 4) ||
               ((puVar7 < (undefined8 *)((int)puVar15 + uVar31 * 4) &&
                (puVar15 < (undefined8 *)((int)puVar7 + uVar31 * 4))))) {
              uVar37 = 0;
            }
            else {
              uVar37 = uVar31 & 0xfffffffc;
              uVar8 = uVar37;
              puVar24 = puVar7;
              puVar33 = puVar15;
              do {
                uVar39 = *puVar33;
                uVar40 = puVar33[1];
                puVar33 = puVar33 + 2;
                uVar8 = uVar8 - 4;
                *puVar24 = uVar39;
                puVar24[1] = uVar40;
                puVar24 = puVar24 + 2;
              } while (uVar8 != 0);
              if (uVar31 == uVar37) goto LAB_004f8182;
            }
            iVar22 = uVar31 - uVar37;
            puVar20 = (undefined4 *)((int)puVar15 + uVar37 * 4);
            puVar25 = (undefined4 *)((int)puVar7 + uVar37 * 4);
            do {
              iVar22 = iVar22 + -1;
              *puVar25 = *puVar20;
              puVar20 = puVar20 + 1;
              puVar25 = puVar25 + 1;
            } while (iVar22 != 0);
          }
LAB_004f8182:
          (*SUB_006869a4)(puVar15);
          *puVar11 = uVar30 << 1;
          uVar30 = *puVar4;
          *puVar12 = (uint)puVar7;
          puVar15 = puVar7;
        }
        *(uint *)((int)puVar15 + uVar30 * 4) = uVar35;
      }
    }
    *puVar4 = *puVar4 + 1;
    goto LAB_004f8458;
  }
LAB_004f7f66:
  iVar22 = *piVar17;
  if (iVar22 == iVar36) {
    iVar22 = piVar17[1];
    iVar23 = *param_1;
    iVar34 = iVar23 + iVar22 * 0x40;
    puVar6 = (uint *)(iVar34 + 0x10);
    uVar31 = *puVar6;
    if (uVar31 < 10) {
      if (uVar31 == 0) goto LAB_004f82d8;
      iVar29 = iVar34 + 0x14;
    }
    else {
      iVar29 = *(int *)(iVar34 + 0x18);
    }
    iVar9 = 0;
LAB_004f7fd0:
    if (*(uint *)(iVar29 + iVar9) != uVar35) goto code_r0x004f7fd6;
    uVar35 = iVar9 >> 2;
    if (uVar31 != 10) goto LAB_004f80c2;
    puVar15 = *(undefined8 **)(iVar34 + 0x18);
    if (iVar9 == 0) {
      uVar31 = 1;
      uVar37 = 8;
      goto LAB_004f8220;
    }
    if (uVar35 < 4) {
LAB_004f81a8:
      uVar31 = 0;
      goto LAB_004f81ac;
    }
    puVar7 = (undefined8 *)(iVar23 + 0x14);
    bVar38 = puVar7 + iVar22 * 8 < (undefined8 *)((int)puVar15 + uVar35 * 4);
    if (bVar38) {
      puVar7 = (undefined8 *)((int)puVar7 + (uVar35 + iVar22 * 0x10) * 4);
    }
    if (bVar38 && puVar15 < puVar7) goto LAB_004f81a8;
    uVar31 = uVar35 & 0xfffffffc;
    puVar7 = (undefined8 *)(iVar34 + 0x14);
    puVar24 = puVar15;
    uVar37 = uVar31;
    do {
      uVar39 = *puVar24;
      uVar40 = puVar24[1];
      puVar24 = puVar24 + 2;
      uVar37 = uVar37 - 4;
      *puVar7 = uVar39;
      puVar7[1] = uVar40;
      puVar7 = puVar7 + 2;
    } while (uVar37 != 0);
    if (uVar35 != uVar31) {
LAB_004f81ac:
      iVar29 = uVar35 - uVar31;
      puVar24 = (undefined8 *)((int)puVar15 + uVar31 * 4);
      puVar20 = (undefined4 *)(iVar23 + (uVar31 + iVar22 * 0x10) * 4 + 0x14);
      do {
        puVar7 = (undefined8 *)((int)puVar24 + 4);
        iVar29 = iVar29 + -1;
        *puVar20 = *(undefined4 *)puVar24;
        puVar24 = puVar7;
        puVar20 = puVar20 + 1;
      } while (iVar29 != 0);
    }
    uVar31 = uVar35 + 1;
    if (8 < uVar31) goto LAB_004f82be;
    uVar37 = 9 - uVar31;
    if (3 < uVar37) {
LAB_004f8220:
      puVar7 = (undefined8 *)((int)puVar15 + uVar31 * 4);
      puVar24 = (undefined8 *)(iVar23 + (uVar31 + iVar22 * 0x10) * 4 + 0x14);
      if (((undefined8 *)((int)puVar15 + 0x24U) <= puVar24) ||
         ((undefined8 *)(iVar34 + 0x38U) <= puVar7)) {
        uVar16 = uVar37 & 0xfffffffc;
        uVar31 = uVar31 + uVar16;
        uVar8 = uVar16;
        do {
          uVar39 = *puVar7;
          uVar40 = puVar7[1];
          puVar7 = puVar7 + 2;
          uVar8 = uVar8 - 4;
          *puVar24 = uVar39;
          puVar24[1] = uVar40;
          puVar24 = puVar24 + 2;
        } while (uVar8 != 0);
        if (uVar37 == uVar16) goto LAB_004f82be;
      }
    }
    puVar7 = (undefined8 *)(iVar34 + 0x14);
    do {
      *(undefined4 *)((int)puVar7 + uVar31 * 4) = *(undefined4 *)((int)puVar15 + uVar31 * 4);
      uVar31 = uVar31 + 1;
    } while (uVar31 != 9);
  }
  else {
    iVar23 = *param_1;
    iVar34 = iVar23 + iVar22 * 0x40;
    puVar6 = (uint *)(iVar34 + 0x10);
    uVar31 = *puVar6;
    if (uVar31 < 10) {
      if (uVar31 == 0) goto LAB_004f82d8;
      iVar29 = iVar34 + 0x14;
    }
    else {
      iVar29 = *(int *)(iVar34 + 0x18);
    }
    iVar9 = 0;
LAB_004f7fe4:
    if (*(uint *)(iVar29 + iVar9) != uVar35) goto code_r0x004f7fea;
    uVar35 = iVar9 >> 2;
    if (uVar31 != 10) goto LAB_004f80c2;
    puVar15 = *(undefined8 **)(iVar34 + 0x18);
    if (iVar9 == 0) {
      uVar31 = 1;
      uVar37 = 8;
      goto LAB_004f8276;
    }
    if (uVar35 < 4) {
LAB_004f81de:
      uVar31 = 0;
      goto LAB_004f81e2;
    }
    puVar7 = (undefined8 *)(iVar23 + 0x14);
    bVar38 = puVar7 + iVar22 * 8 < (undefined8 *)((int)puVar15 + uVar35 * 4);
    if (bVar38) {
      puVar7 = (undefined8 *)((int)puVar7 + (uVar35 + iVar22 * 0x10) * 4);
    }
    if (bVar38 && puVar15 < puVar7) goto LAB_004f81de;
    uVar31 = uVar35 & 0xfffffffc;
    puVar7 = (undefined8 *)(iVar34 + 0x14);
    puVar24 = puVar15;
    uVar37 = uVar31;
    do {
      uVar39 = *puVar24;
      uVar40 = puVar24[1];
      puVar24 = puVar24 + 2;
      uVar37 = uVar37 - 4;
      *puVar7 = uVar39;
      puVar7[1] = uVar40;
      puVar7 = puVar7 + 2;
    } while (uVar37 != 0);
    if (uVar35 != uVar31) {
LAB_004f81e2:
      iVar29 = uVar35 - uVar31;
      puVar24 = (undefined8 *)((int)puVar15 + uVar31 * 4);
      puVar20 = (undefined4 *)(iVar23 + (uVar31 + iVar22 * 0x10) * 4 + 0x14);
      do {
        puVar7 = (undefined8 *)((int)puVar24 + 4);
        iVar29 = iVar29 + -1;
        *puVar20 = *(undefined4 *)puVar24;
        puVar24 = puVar7;
        puVar20 = puVar20 + 1;
      } while (iVar29 != 0);
    }
    uVar31 = uVar35 + 1;
    if (8 < uVar31) goto LAB_004f82be;
    uVar37 = 9 - uVar31;
    if (3 < uVar37) {
LAB_004f8276:
      puVar7 = (undefined8 *)((int)puVar15 + uVar31 * 4);
      puVar24 = (undefined8 *)(iVar23 + (uVar31 + iVar22 * 0x10) * 4 + 0x14);
      if (((undefined8 *)((int)puVar15 + 0x24U) <= puVar24) ||
         ((undefined8 *)(iVar34 + 0x38U) <= puVar7)) {
        uVar16 = uVar37 & 0xfffffffc;
        uVar31 = uVar31 + uVar16;
        uVar8 = uVar16;
        do {
          uVar39 = *puVar7;
          uVar40 = puVar7[1];
          puVar7 = puVar7 + 2;
          uVar8 = uVar8 - 4;
          *puVar24 = uVar39;
          puVar24[1] = uVar40;
          puVar24 = puVar24 + 2;
        } while (uVar8 != 0);
        if (uVar37 == uVar16) goto LAB_004f82be;
      }
    }
    puVar7 = (undefined8 *)(iVar34 + 0x14);
    do {
      *(undefined4 *)((int)puVar7 + uVar31 * 4) = *(undefined4 *)((int)puVar15 + uVar31 * 4);
      uVar31 = uVar31 + 1;
    } while (uVar31 != 9);
  }
LAB_004f82be:
  if (uVar35 != 9) {
    puVar7 = *(undefined8 **)((int)puVar15 + 0x24);
    iVar34 = iVar34 + uVar35 * 4;
  }
  if (uVar35 != 9) {
    *(undefined8 **)(iVar34 + 0x14) = puVar7;
  }
  (*SUB_006869a4)();
  *puVar6 = 9;
  goto LAB_004f82d8;
code_r0x004f7fea:
  iVar9 = iVar9 + 4;
  if (uVar31 * 4 - iVar9 == 0) goto LAB_004f82d8;
  goto LAB_004f7fe4;
code_r0x004f7fd6:
  iVar9 = iVar9 + 4;
  if (uVar31 * 4 - iVar9 == 0) goto LAB_004f82d8;
  goto LAB_004f7fd0;
LAB_004f80c2:
  if (uVar31 < 10) {
    iVar34 = iVar34 + 0x14;
  }
  else {
    iVar34 = *(int *)(iVar34 + 0x18);
  }
  uVar31 = uVar31 - 1;
  *puVar6 = uVar31;
  if (uVar31 != uVar35) {
    *(undefined4 *)(iVar34 + uVar35 * 4) = *(undefined4 *)(iVar34 + uVar31 * 4);
  }
LAB_004f82d8:
  if (uVar30 != 0) {
    uVar35 = 0;
    do {
      piVar5 = piVar17 + 3;
      if (3 < *puVar14) {
        piVar5 = (int *)piVar17[4];
      }
      uVar31 = piVar5[uVar35];
      if (*(int *)(param_1[6] + uVar31 * 0x10) != -1) {
        uVar37 = *param_4;
        if (uVar37 < 9) {
          param_4[uVar37 + 1] = uVar31;
        }
        else if (uVar37 == 9) {
          puVar6 = (uint *)(*DAT_006869a0)(0x48);
          *puVar6 = param_4[1];
          puVar6[1] = param_4[2];
          puVar6[2] = param_4[3];
          puVar6[3] = param_4[4];
          puVar6[4] = param_4[5];
          puVar6[5] = param_4[6];
          puVar6[6] = param_4[7];
          puVar6[7] = param_4[8];
          puVar6[8] = param_4[9];
          puVar6[9] = uVar31;
          param_4[1] = 0x12;
          param_4[2] = (uint)puVar6;
        }
        else {
          puVar7 = (undefined8 *)param_4[2];
          puVar15 = puVar7;
          if (uVar37 == param_4[1]) {
            puVar15 = (undefined8 *)(*DAT_006869a0)(uVar37 << 3);
            uVar8 = *param_4;
            if (uVar8 != 0) {
              if ((uVar8 < 4) ||
                 ((puVar15 < (undefined8 *)((int)puVar7 + uVar8 * 4) &&
                  (puVar7 < (undefined8 *)((int)puVar15 + uVar8 * 4))))) {
                uVar16 = 0;
              }
              else {
                uVar16 = uVar8 & 0xfffffffc;
                uVar21 = uVar16;
                puVar24 = puVar15;
                puVar33 = puVar7;
                do {
                  uVar39 = *puVar33;
                  uVar40 = puVar33[1];
                  puVar33 = puVar33 + 2;
                  uVar21 = uVar21 - 4;
                  *puVar24 = uVar39;
                  puVar24[1] = uVar40;
                  puVar24 = puVar24 + 2;
                } while (uVar21 != 0);
                if (uVar8 == uVar16) goto LAB_004f83da;
              }
              iVar22 = uVar8 - uVar16;
              puVar20 = (undefined4 *)((int)puVar7 + uVar16 * 4);
              puVar25 = (undefined4 *)((int)puVar15 + uVar16 * 4);
              do {
                iVar22 = iVar22 + -1;
                *puVar25 = *puVar20;
                puVar20 = puVar20 + 1;
                puVar25 = puVar25 + 1;
              } while (iVar22 != 0);
            }
LAB_004f83da:
            (*SUB_006869a4)(puVar7);
            param_4[1] = uVar37 << 1;
            param_4[2] = (uint)puVar15;
            uVar37 = *param_4;
          }
          *(uint *)((int)puVar15 + uVar37 * 4) = uVar31;
        }
        *param_4 = *param_4 + 1;
      }
      uVar35 = uVar35 + 1;
    } while (uVar35 != uVar30);
  }
  if (3 < *puVar14) {
    (*SUB_006869a4)(piVar17[4]);
  }
  *piVar17 = -1;
  piVar17[1] = -1;
  *puVar14 = 0;
LAB_004f8458:
  uVar13 = uVar13 + 1;
  if (uVar13 == uVar26) goto LAB_004f8486;
  uVar30 = *puVar1;
  goto LAB_004f7eb2;
}


