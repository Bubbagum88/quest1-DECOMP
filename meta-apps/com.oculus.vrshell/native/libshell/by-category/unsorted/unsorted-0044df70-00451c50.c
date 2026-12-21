// unsorted part 45 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0044df70  FUN_0044df70  [none]
//   0044e324  FUN_0044e324  [none]
//   0044e4ec  FUN_0044e4ec  [none]
//   0044e868  FUN_0044e868  [none]
//   0044ec28  FUN_0044ec28  [none]
//   0044f9d0  FUN_0044f9d0  [none]
//   0044fd30  FUN_0044fd30  [none]
//   0044fff0  FUN_0044fff0  [none]
//   00451750  FUN_00451750  [none]
//   004518e4  FUN_004518e4  [none]
//   00451b10  FUN_00451b10  [none]
//   00451c50  FUN_00451c50  [none]

// ==== 0044df70  FUN_0044df70  size=912

void FUN_0044df70(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  float *pfVar7;
  undefined8 *puVar8;
  undefined1 (*pauVar9) [16];
  uint uVar10;
  int iVar11;
  undefined1 (*pauVar12) [16];
  uint uVar13;
  undefined1 (*pauVar14) [16];
  undefined1 extraout_var [12];
  undefined1 auVar15 [16];
  float fVar16;
  float fVar17;
  undefined4 extraout_s4;
  float fVar19;
  undefined1 extraout_var_00 [12];
  undefined1 auVar18 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 in_q4 [16];
  undefined1 auVar23 [12];
  undefined1 auVar22 [16];
  undefined1 auVar24 [16];
  undefined8 uVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  uint local_54;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  uStack_38 = in_q4._0_8_;
  uStack_30 = in_q4._8_8_;
  if (*(int *)(param_1 + 0x4c) != 0x60) {
    puVar6 = *(undefined4 **)(param_1 + 0x48);
    if (*(uint *)(param_1 + 0x50) < 0x60) {
      if (puVar6 != (undefined4 *)0x0) {
        (*SUB_006869a4)(puVar6[-1]);
      }
      iVar4 = (*DAT_006869a0)(0x73);
      puVar6 = (undefined4 *)(iVar4 + 0x13U & 0xfffffff0);
      puVar6[-1] = iVar4;
      *(undefined4 **)(param_1 + 0x48) = puVar6;
      *(undefined4 *)(param_1 + 0x4c) = 0x60;
      *(undefined4 *)(param_1 + 0x50) = 0x60;
    }
    else {
      *(undefined4 *)(param_1 + 0x4c) = 0x60;
      if (puVar6 == (undefined4 *)0x0) goto LAB_0044e008;
    }
    uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *puVar6 = 0;
    puVar6[1] = uVar1;
    puVar6[2] = uVar2;
    puVar6[3] = uVar3;
    puVar6[0x10] = 0;
    puVar6[0x11] = uVar1;
    puVar6[0x12] = uVar2;
    puVar6[0x13] = uVar3;
    puVar6[0xc] = 0;
    puVar6[0xd] = uVar1;
    puVar6[0xe] = uVar2;
    puVar6[0xf] = uVar3;
    puVar6[8] = 0;
    puVar6[9] = uVar1;
    puVar6[10] = uVar2;
    puVar6[0xb] = uVar3;
    puVar6[0x14] = 0;
    puVar6[0x15] = uVar1;
    puVar6[0x16] = uVar2;
    puVar6[0x17] = uVar3;
    puVar6[4] = 0;
    puVar6[5] = uVar1;
    puVar6[6] = uVar2;
    puVar6[7] = uVar3;
  }
LAB_0044e008:
  auVar23 = in_q4._4_12_;
  uVar13 = *(uint *)(param_1 + 0x34);
  pauVar14 = *(undefined1 (**) [16])(param_1 + 0x48);
  if (*(uint *)(param_2 + 0x1c) < uVar13 << 3) {
    if (*(int *)(param_2 + 0x14) != 0) {
      (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_2 + 0x14) + -4));
    }
    iVar4 = (*DAT_006869a0)(uVar13 * 0x20 + 0x13);
    auVar23 = in_q4._4_12_;
    puVar5 = (undefined8 *)(iVar4 + 0x13U & 0xfffffff0);
    *(int *)((int)puVar5 - 4) = iVar4;
    *(undefined8 **)(param_2 + 0x14) = puVar5;
    *(uint *)(param_2 + 0x1c) = uVar13 << 3;
  }
  else {
    puVar5 = *(undefined8 **)(param_2 + 0x14);
  }
  *(uint *)(param_2 + 0x18) = uVar13 << 3;
  auVar24 = (undefined1  [16])0x0;
  pauVar12 = *(undefined1 (**) [16])(param_1 + 0x2c);
  uVar10 = uVar13;
  pauVar9 = pauVar12;
  puVar8 = puVar5;
  while (uVar10 != 0) {
    auVar27 = *pauVar9;
    pauVar9 = pauVar9 + 5;
    uVar10 = uVar10 - 1;
    auVar24 = FloatVectorAdd(auVar24,auVar27,2);
    *puVar8 = auVar27._0_8_;
    puVar8[1] = auVar27._8_8_;
    puVar8 = puVar8 + 2;
  }
  uVar10 = *(uint *)(param_1 + 100);
  if (uVar10 < *(uint *)(param_1 + 0x5c)) {
    uVar25 = FloatVectorAdd(auVar24._8_8_,auVar24._0_8_,2);
    iVar11 = *(uint *)(param_1 + 0x5c) - uVar10;
    iVar4 = *(int *)(param_1 + 0x9c);
    pfVar7 = (float *)(*(int *)(param_1 + 0x58) + uVar10 * 8 + 4);
    uVar25 = FloatVectorPairwiseAdd(uVar25,uVar25,2);
    do {
      fVar16 = *pfVar7;
      if ((int)((uint)(fVar16 < (float)uVar25 * 0.25) << 0x1f) < 0) {
        fVar19 = (float)((int *)pfVar7[-1])[3];
        fVar17 = fVar19 / fVar16;
        if ((int)((uint)(fVar16 < 1e-15) << 0x1f) < 0) {
          fVar17 = fVar19;
        }
        fVar17 = fVar17 * *(float *)(param_1 + 0x40);
        uVar10 = (uint)(0.0 < fVar17) * (int)fVar17;
        if (uVar10 < uVar13) {
          pauVar9 = (undefined1 (*) [16])(puVar5 + uVar10 * 2);
          auVar27 = *(undefined1 (*) [16])(iVar4 + *(int *)pfVar7[-1] * 0x50);
          auVar26 = FloatVectorAdd(auVar27,*pauVar9,2);
          auVar24 = FloatVectorAdd(auVar24,auVar27,2);
          *(longlong *)*pauVar9 = auVar26._0_8_;
          *(longlong *)(*pauVar9 + 8) = auVar26._8_8_;
        }
      }
      pfVar7 = pfVar7 + 2;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
  }
  auVar27 = VectorReciprocalSquareRootEstimate(auVar24,1);
  auVar26 = VectorCompareEqual(auVar24,0,4);
  auVar15._4_12_ = auVar23;
  auVar15._0_4_ = 0x3f800000;
  local_54 = 0;
  auVar27 = auVar27 & ~auVar26;
  auVar26 = FloatVectorMult(auVar24,auVar27,2,0x20);
  auVar26 = VectorReciprocalSquareRootStep(auVar26,auVar27);
  auVar27 = FloatVectorMult(auVar26,auVar27,2,0x20);
  auVar24 = FloatVectorMult(auVar24,auVar27,2,0x20);
  *(longlong *)pauVar14[1] = auVar24._0_8_;
  *(longlong *)(pauVar14[1] + 8) = auVar24._8_8_;
  FUN_0044f9d0(puVar5,puVar5 + uVar13 * 2,uVar13,1.0 / *(float *)(param_1 + 0x40),0x26901d7d,
               &local_50,&local_54);
  auVar28._4_12_ = extraout_var_00;
  auVar28._0_4_ = extraout_s4;
  auVar27._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar27._0_8_ = 0x4120000041200000;
  auVar26._8_8_ = uStack_48;
  auVar26._0_8_ = local_50;
  auVar24 = (undefined1  [16])0x0;
  auVar27 = FloatVectorMin(auVar26,*(undefined1 (*) [16])(auVar27 << 0x40 | auVar27),2,0x20);
  auVar29._0_4_ = *(undefined4 *)(param_1 + 0x44);
  auVar29._4_12_ = extraout_var;
  auVar30._0_8_ = auVar29._0_8_;
  auVar30._8_8_ = auVar15._0_8_;
  auVar23 = auVar30._4_12_;
  if (*(char *)(param_1 + 0x54) == '\0') {
    auVar18._12_4_ = auVar15._4_4_;
    auVar18._8_4_ = auVar29._0_4_;
    auVar18._0_8_ = auVar30._0_8_;
    auVar23 = auVar18._4_12_;
  }
  auVar21._0_4_ = auVar15._0_4_ - auVar23._4_4_;
  auVar21._4_12_ = auVar23;
  uVar1 = VectorGetElement(auVar21._0_8_,0,4,0);
  auVar27 = VectorMultiply(auVar27,uVar1,4);
  auVar26 = (undefined1  [16])0x0;
  auVar29 = (undefined1  [16])0x0;
  auVar30 = (undefined1  [16])0x0;
  uVar1 = VectorGetElement(auVar28._0_8_,0,4,0);
  auVar28 = VectorMultiply(*pauVar14,uVar1,4);
  auVar27 = FloatVectorAdd(auVar27,auVar28,2);
  auVar20._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar20._0_8_ = 0x3400000034000000;
  auVar27 = FloatVectorMax(auVar27,*(undefined1 (*) [16])(auVar20 << 0x40 | auVar20),2,0x20);
  *(longlong *)*pauVar14 = auVar27._0_8_;
  *(longlong *)(*pauVar14 + 8) = auVar27._8_8_;
  auVar27 = (undefined1  [16])0x0;
  if (local_54 < uVar13) {
    iVar4 = uVar13 - local_54;
    auVar27 = (undefined1  [16])0x0;
    auVar24 = (undefined1  [16])0x0;
    auVar26 = (undefined1  [16])0x0;
    auVar31._8_8_ = 0x26901d7d26901d7d;
    auVar31._0_8_ = 0x26901d7d26901d7d;
    auVar29 = (undefined1  [16])0x0;
    auVar30 = (undefined1  [16])0x0;
    pauVar9 = pauVar12 + local_54 * 5;
    do {
      auVar28 = *pauVar9;
      auVar15 = VectorReciprocalSquareRootEstimate(auVar28,1);
      iVar4 = iVar4 + -1;
      auVar18 = VectorCompareEqual(auVar28,0,4);
      auVar22 = FloatVectorCompareGreaterThan(auVar31,auVar28,2);
      auVar15 = auVar15 & ~auVar18;
      auVar18 = VectorReciprocalEstimate(auVar28,1);
      auVar20 = FloatVectorMult(auVar28,auVar15,2,0x20);
      auVar21 = VectorReciprocalStep(auVar18,auVar28);
      auVar20 = VectorReciprocalSquareRootStep(auVar20,auVar15);
      auVar18 = FloatVectorMult(auVar18,auVar21,2,0x20);
      auVar15 = FloatVectorMult(auVar20,auVar15,2,0x20);
      auVar18 = VectorBitwiseInsertIfTrue(auVar18,(undefined1  [16])0x0,auVar22);
      auVar22 = FloatVectorMult(auVar28,auVar15,2,0x20);
      auVar20 = FloatVectorMult(pauVar9[3],auVar18,2,0x20);
      auVar28 = FloatVectorMult(pauVar9[1],auVar18,2,0x20);
      auVar15 = FloatVectorMult(pauVar9[4],auVar18,2,0x20);
      auVar21 = FloatVectorMult(pauVar9[2],auVar18,2,0x20);
      auVar30 = FloatVectorAdd(auVar30,auVar22,2);
      auVar28 = FloatVectorMult(auVar22,auVar28,2,0x20);
      auVar15 = FloatVectorMult(auVar22,auVar15,2,0x20);
      auVar18 = FloatVectorMult(auVar22,auVar20,2,0x20);
      auVar20 = FloatVectorMult(auVar22,auVar21,2,0x20);
      auVar27 = FloatVectorAdd(auVar27,auVar28,2);
      auVar29 = FloatVectorAdd(auVar29,auVar15,2);
      auVar26 = FloatVectorAdd(auVar26,auVar18,2);
      auVar24 = FloatVectorAdd(auVar24,auVar20,2);
      pauVar9 = pauVar9 + 5;
    } while (iVar4 != 0);
  }
  auVar28 = VectorReciprocalEstimate(auVar30,1);
  auVar22._8_8_ = 0x26901d7d26901d7d;
  auVar22._0_8_ = 0x26901d7d26901d7d;
  auVar15 = VectorReciprocalStep(auVar28,auVar30);
  auVar30 = FloatVectorCompareGreaterThan(auVar22,auVar30,2);
  auVar28 = FloatVectorMult(auVar28,auVar15,2,0x20);
  auVar30 = VectorBitwiseInsertIfFalse((undefined1  [16])0x0,auVar28,auVar30);
  auVar28 = FloatVectorMult(auVar24,auVar30,2,0x20);
  auVar27 = FloatVectorMult(auVar27,auVar30,2,0x20);
  auVar26 = FloatVectorMult(auVar26,auVar30,2,0x20);
  auVar24 = FloatVectorMult(auVar29,auVar30,2,0x20);
  *(longlong *)pauVar14[3] = auVar28._0_8_;
  *(longlong *)(pauVar14[3] + 8) = auVar28._8_8_;
  *(longlong *)pauVar14[2] = auVar27._0_8_;
  *(longlong *)(pauVar14[2] + 8) = auVar27._8_8_;
  *(longlong *)pauVar14[4] = auVar26._0_8_;
  *(longlong *)(pauVar14[4] + 8) = auVar26._8_8_;
  *(longlong *)pauVar14[5] = auVar24._0_8_;
  *(longlong *)(pauVar14[5] + 8) = auVar24._8_8_;
  *(undefined1 *)(param_1 + 0x54) = 0;
  return;
}


// ==== 0044e324  FUN_0044e324  size=444

void FUN_0044e324(undefined4 param_1,int *param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  uint uVar9;
  undefined4 *puVar10;
  float fVar11;
  float *pfVar12;
  float local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  float local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  float local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar9 = *(uint *)(param_3 + 0xd4);
  if (uVar9 == 0xffffffff) {
    iVar4 = *(int *)(param_4 + 0x48);
    if (iVar4 == 0) {
      uVar9 = *(uint *)(param_4 + 0x50);
      *(uint *)(param_4 + 0x50) = uVar9 + 1;
      uVar5 = uVar9 & 3;
      if (uVar5 == 0) {
        puVar10 = (undefined4 *)(*DAT_006869a0)(0x144);
        puVar10[0x50] = 0;
        iVar4 = *(int *)(param_4 + 0x3c);
        if (iVar4 == *(int *)(param_4 + 0x40)) {
          iVar6 = iVar4 << 1;
          if (iVar4 == 0) {
            iVar6 = 8;
          }
          FUN_003dc55c(param_4 + 0x38,iVar6);
          iVar4 = *(int *)(param_4 + 0x3c);
        }
        *(undefined4 **)(*(int *)(param_4 + 0x38) + iVar4 * 4) = puVar10;
        *(int *)(param_4 + 0x3c) = *(int *)(param_4 + 0x3c) + 1;
        *(undefined1 *)(puVar10 + 0x50) = 1;
      }
      else {
        iVar4 = *(int *)(*(int *)(param_4 + 0x38) + *(int *)(param_4 + 0x3c) * 4 + -4);
        puVar10 = (undefined4 *)(iVar4 + (uVar5 | uVar5 << 2) * 0x10);
        *(undefined1 *)(iVar4 + uVar5 + 0x140) = 1;
      }
    }
    else {
      uVar9 = *(uint *)(*(int *)(param_4 + 0x44) + iVar4 * 4 + -4);
      *(int *)(param_4 + 0x48) = iVar4 + -1;
      iVar4 = *(int *)(*(int *)(param_4 + 0x38) + (uVar9 & 0xfffffffc));
      uVar5 = uVar9 & 3;
      *(undefined1 *)(iVar4 + uVar5 + 0x140) = 1;
      puVar10 = (undefined4 *)(iVar4 + (uVar5 | uVar5 << 2) * 0x10);
      *(int *)(param_4 + 0x50) = *(int *)(param_4 + 0x50) + 1;
    }
    uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *puVar10 = 0xffffffff;
    puVar10[1] = 0xffffffff;
    puVar10[2] = 0;
    puVar10[3] = uVar1;
    puVar10[4] = uVar2;
    puVar10[5] = uVar3;
    puVar10[6] = 0;
    puVar10[7] = uVar1;
    puVar10[8] = uVar2;
    puVar10[9] = uVar3;
    puVar10[10] = 0;
    puVar10[0xb] = uVar1;
    puVar10[0xc] = uVar2;
    puVar10[0xd] = uVar3;
    puVar10[0x13] = 0;
    puVar10[0xe] = 0;
    puVar10[0xf] = uVar1;
    puVar10[0x10] = uVar2;
    puVar10[0x11] = uVar3;
    puVar10[0x12] = 0;
    *(uint *)(param_3 + 0xd4) = uVar9;
    iVar4 = param_2[1];
  }
  else {
    iVar4 = param_2[1];
  }
  if (iVar4 == 0) {
    pfVar12 = &local_80;
    uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_78 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_74 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    pfVar7 = &local_30;
    pfVar8 = &local_40;
    local_60 = 0;
    local_70 = 0;
    local_80 = 0.0;
    local_50 = 0;
    local_30 = 0.0;
    local_40 = 0.0;
    uStack_6c = uStack_7c;
    uStack_68 = uStack_78;
    uStack_64 = uStack_74;
    uStack_5c = uStack_7c;
    uStack_58 = uStack_78;
    uStack_54 = uStack_74;
    uStack_4c = uStack_7c;
    uStack_48 = uStack_78;
    uStack_44 = uStack_74;
    uStack_3c = uStack_7c;
    uStack_38 = uStack_78;
    uStack_34 = uStack_74;
    uStack_2c = uStack_7c;
    uStack_28 = uStack_78;
    uStack_24 = uStack_74;
  }
  else {
    pfVar7 = (float *)*param_2;
    pfVar12 = pfVar7 + 8;
    pfVar8 = pfVar7 + 4;
    fVar11 = 0.0;
    if (0.0 < *pfVar7) {
      fVar11 = *pfVar7;
    }
    if ((int)((uint)(fVar11 < pfVar7[1]) << 0x1f) < 0) {
      fVar11 = pfVar7[1];
    }
    if ((int)((uint)(fVar11 < pfVar7[2]) << 0x1f) < 0) {
      fVar11 = pfVar7[2];
    }
    if ((int)((uint)(fVar11 < pfVar7[3]) << 0x1f) < 0) {
      fVar11 = pfVar7[3];
    }
    *(float *)(param_3 + 0x150) = fVar11;
  }
  FUN_0044fff0(param_4 + 0x1c,uVar9,pfVar7,pfVar8,pfVar12);
  return;
}


// ==== 0044e4ec  FUN_0044e4ec  size=880

/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0044e4ec(int param_1,uint param_2,undefined1 (*param_3) [16],int param_4)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  int iVar6;
  float fVar7;
  uint uVar8;
  int iVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  int iVar12;
  int iVar13;
  undefined1 (*pauVar14) [16];
  uint *puVar15;
  uint in_fpscr;
  float fVar16;
  undefined8 unaff_d10;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined4 local_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  undefined8 local_50;
  undefined8 uStack_48;
  float local_40;
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  iVar12 = *(int *)(*(int *)(param_1 + 0x1c) + (param_2 & 0xfffffffc));
  uVar8 = *(uint *)(iVar12 + (param_2 & 3) * 0x50);
  if (uVar8 != 0xffffffff) {
    puVar15 = (uint *)(iVar12 + (param_2 & 3) * 0x50);
    auVar17 = *(undefined1 (*) [16])(puVar15 + 8);
    local_40 = (float)puVar15[7];
    local_60 = auVar17._0_4_;
    uStack_5c = auVar17._4_4_;
    uStack_58 = auVar17._8_4_;
    uStack_54 = auVar17._12_4_;
    local_50 = SUB168(*(undefined1 (*) [16])(puVar15 + 0xc),0);
    uStack_48 = SUB168(*(undefined1 (*) [16])(puVar15 + 0xc),8);
    iVar12 = *(int *)(*(int *)(param_1 + 0x38) + (uVar8 & 0xfffffffc)) + (uVar8 & 3) * 0x48;
    uVar8 = puVar15[1];
    if (*puVar15 == uVar8) {
      FUN_0044e868(iVar12,&local_60,param_3);
    }
    else {
      iVar9 = *(int *)(*(int *)(param_1 + 0x38) + (uVar8 & 0xfffffffc)) + (uVar8 & 3) * 0x48;
      iVar13 = param_4 << 2;
      if (*(uint *)(param_1 + 0x70) < (uint)(param_4 * 4)) {
        if (*(int *)(param_1 + 100) != 0) {
          (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 100) + -4));
        }
        iVar6 = (*DAT_006869a0)(param_4 * 0x10 + 0x103);
        puVar11 = (undefined8 *)(iVar6 + 0x103U & 0xffffff00);
        *(int *)((int)puVar11 - 4) = iVar6;
        *(undefined8 **)(param_1 + 100) = puVar11;
        *(int *)(param_1 + 0x70) = iVar13;
        *(undefined4 *)(param_1 + 0x68) = 1;
        *(int *)(param_1 + 0x6c) = iVar13;
      }
      else {
        puVar11 = *(undefined8 **)(param_1 + 100);
        *(undefined4 *)(param_1 + 0x68) = 1;
        *(int *)(param_1 + 0x6c) = iVar13;
      }
      if (param_4 != 0) {
        auVar17 = *(undefined1 (*) [16])(puVar15 + 0x10);
        iVar13 = param_4 << 4;
        puVar10 = puVar11;
        pauVar14 = param_3;
        do {
          auVar19 = *pauVar14;
          pauVar14 = pauVar14 + 1;
          iVar13 = iVar13 + -0x10;
          auVar19 = FloatVectorMult(auVar17,auVar19,2,0x20);
          *puVar10 = auVar19._0_8_;
          puVar10[1] = auVar19._8_8_;
          puVar10 = puVar10 + 2;
        } while (iVar13 != 0);
      }
      FUN_0044e868(1.0 - (float)puVar15[4],iVar9);
      if (local_40 == 0.0) {
        if (param_4 != 0) {
          param_4 = param_4 << 4;
          do {
            auVar3._4_4_ = uStack_5c;
            auVar3._0_4_ = local_60;
            auVar3._8_4_ = uStack_58;
            auVar3._12_4_ = uStack_54;
            param_4 = param_4 + -0x10;
            auVar17 = *param_3;
            param_3 = param_3 + 1;
            auVar17 = FloatVectorMult(auVar17,auVar3,2,0x20);
            *puVar11 = auVar17._0_8_;
            puVar11[1] = auVar17._8_8_;
            puVar11 = puVar11 + 2;
          } while (param_4 != 0);
        }
      }
      else {
        fVar7 = *(float *)(param_1 + 0xc);
        auVar17._8_8_ = CONCAT44(fVar7,fVar7);
        auVar17._0_8_ = CONCAT44(fVar7,fVar7);
        auVar20 = VectorReciprocalEstimate(auVar17,1);
        auVar22._8_8_ = uStack_48;
        auVar22._0_8_ = local_50;
        uVar1 = CONCAT44(fVar7 * local_40,fVar7 * local_40);
        auVar19._8_8_ = uVar1;
        auVar19._0_8_ = uVar1;
        auVar17 = VectorReciprocalStep(auVar20,auVar17);
        auVar21 = VectorReciprocalEstimate(auVar19,1);
        auVar18._4_4_ = uStack_5c;
        auVar18._0_4_ = local_60;
        auVar18._8_4_ = uStack_58;
        auVar18._12_4_ = uStack_54;
        auVar22 = FloatVectorSub(auVar22,auVar18,2,0x20);
        auVar19 = VectorReciprocalStep(auVar21,auVar19);
        fVar7 = (float)VectorUnsignedToFloat(param_4,(byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
        auVar17 = FloatVectorMult(auVar20,auVar17,2,0x20);
        fVar16 = auVar17._0_4_ * fVar7;
        FloatVectorMult(auVar21,auVar19,2,0x20);
        uVar2 = VectorGetElement(unaff_d10,0,4,0);
        auVar17 = VectorMultiply(auVar22,uVar2,4);
        if (local_40 <= fVar16) {
          auVar20._8_8_ = CONCAT44(fVar16,fVar16);
          auVar20._0_8_ = CONCAT44(fVar16,fVar16);
          auVar22 = VectorReciprocalEstimate(auVar20,1);
          auVar19 = VectorReciprocalStep(auVar22,auVar20);
          auVar19 = FloatVectorMult(auVar22,auVar19,2,0x20);
          fVar7 = local_40 * auVar19._0_4_ * fVar7;
          iVar13 = (uint)(0.0 < fVar7) * (int)fVar7;
          if (iVar13 != 0) {
            iVar6 = iVar13 * 0x10;
            puVar10 = puVar11;
            pauVar14 = param_3;
            do {
              auVar19 = *pauVar14;
              pauVar14 = pauVar14 + 1;
              iVar6 = iVar6 + -0x10;
              auVar19 = FloatVectorMult(auVar18,auVar19,2,0x20);
              *puVar10 = auVar19._0_8_;
              puVar10[1] = auVar19._8_8_;
              puVar10 = puVar10 + 2;
              auVar21._4_4_ = uStack_5c;
              auVar21._0_4_ = local_60;
              auVar21._8_4_ = uStack_58;
              auVar21._12_4_ = uStack_54;
              auVar18 = FloatVectorAdd(auVar17,auVar21,2);
              local_60 = auVar18._0_4_;
              uStack_5c = auVar18._4_4_;
              uStack_58 = auVar18._8_4_;
              uStack_54 = auVar18._12_4_;
            } while (iVar6 != 0);
          }
          if (iVar13 - param_4 != 0) {
            puVar11 = puVar11 + iVar13 * 2;
            iVar6 = param_4 * 0x10 + iVar13 * -0x10;
            param_3 = param_3 + iVar13;
            do {
              auVar5._8_8_ = uStack_48;
              auVar5._0_8_ = local_50;
              iVar6 = iVar6 + -0x10;
              auVar17 = *param_3;
              param_3 = param_3 + 1;
              auVar17 = FloatVectorMult(auVar17,auVar5,2,0x20);
              *puVar11 = auVar17._0_8_;
              puVar11[1] = auVar17._8_8_;
              puVar11 = puVar11 + 2;
            } while (iVar6 != 0);
          }
          local_60 = (undefined4)local_50;
          uStack_5c = (uint)((ulonglong)local_50 >> 0x20);
          uStack_58 = (uint)uStack_48;
          uStack_54 = (uint)((ulonglong)uStack_48 >> 0x20);
          local_40 = 0.0;
        }
        else {
          if (param_4 != 0) {
            param_4 = param_4 << 4;
            do {
              auVar19 = *param_3;
              param_3 = param_3 + 1;
              param_4 = param_4 + -0x10;
              auVar19 = FloatVectorMult(auVar18,auVar19,2,0x20);
              *puVar11 = auVar19._0_8_;
              puVar11[1] = auVar19._8_8_;
              puVar11 = puVar11 + 2;
              auVar4._4_4_ = uStack_5c;
              auVar4._0_4_ = local_60;
              auVar4._8_4_ = uStack_58;
              auVar4._12_4_ = uStack_54;
              auVar18 = FloatVectorAdd(auVar17,auVar4,2);
              local_60 = auVar18._0_4_;
              uStack_5c = auVar18._4_4_;
              uStack_58 = auVar18._8_4_;
              uStack_54 = auVar18._12_4_;
            } while (param_4 != 0);
          }
          local_40 = local_40 - fVar16;
        }
      }
      uVar8 = puVar15[4];
      fVar7 = (float)puVar15[6];
      FUN_0044e868(iVar12);
      puVar15[4] = uVar8;
      puVar15[6] = (uint)fVar7;
      if (fVar7 == 0.0) {
        *(int *)(iVar9 + 0x3c) = *(int *)(iVar9 + 0x3c) + -1;
        puVar15[1] = *puVar15;
      }
    }
    *(undefined4 *)*(undefined1 (*) [16])(puVar15 + 8) = local_60;
    puVar15[9] = uStack_5c;
    puVar15[10] = uStack_58;
    puVar15[0xb] = uStack_54;
    puVar15[7] = (uint)local_40;
  }
  if ((int)__stack_chk_guard != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0044e868  FUN_0044e868  size=686

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0044e868(int param_1,undefined1 (*param_2) [16],undefined1 (*param_3) [16],int param_4,
                 int param_5,float param_6)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar6) [16];
  int iVar7;
  undefined1 (*pauVar8) [16];
  undefined1 (*pauVar9) [16];
  undefined8 *puVar10;
  undefined8 *puVar11;
  uint in_fpscr;
  float fVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  undefined8 unaff_d10;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  
  if (*(int *)(param_1 + 0x40) == 0) {
    fVar14 = *(float *)param_2[2];
    puVar11 = (undefined8 *)(*(int *)(param_1 + 0x20) + param_5 * 0x10);
    if (fVar14 == 0.0) {
      if (param_4 != 0) {
        iVar13 = param_4 << 4;
        do {
          iVar13 = iVar13 + -0x10;
          auVar16 = *param_3;
          param_3 = param_3 + 1;
          auVar16 = FloatVectorMult(auVar16,*param_2,2,0x20);
          *puVar11 = auVar16._0_8_;
          puVar11[1] = auVar16._8_8_;
          puVar11 = puVar11 + 2;
        } while (iVar13 != 0);
      }
    }
    else {
      auVar16._8_8_ = CONCAT44(param_6,param_6);
      auVar16._0_8_ = CONCAT44(param_6,param_6);
      auVar19 = VectorReciprocalEstimate(auVar16,1);
      uVar1 = CONCAT44(fVar14 * param_6,fVar14 * param_6);
      auVar17._8_8_ = uVar1;
      auVar17._0_8_ = uVar1;
      auVar21 = VectorReciprocalStep(auVar19,auVar16);
      auVar20 = VectorReciprocalEstimate(auVar17,1);
      auVar16 = *param_2;
      pauVar5 = param_2 + 1;
      auVar22 = FloatVectorSub(*pauVar5,auVar16,2,0x20);
      auVar18 = VectorReciprocalStep(auVar20,auVar17);
      fVar12 = (float)VectorUnsignedToFloat(param_4,(byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
      auVar17 = FloatVectorMult(auVar19,auVar21,2,0x20);
      fVar15 = auVar17._0_4_ * fVar12;
      FloatVectorMult(auVar20,auVar18,2,0x20);
      uVar2 = VectorGetElement(unaff_d10,0,4,0);
      auVar17 = VectorMultiply(auVar22,uVar2,4);
      if (fVar14 <= fVar15) {
        auVar18._8_8_ = CONCAT44(fVar15,fVar15);
        auVar18._0_8_ = CONCAT44(fVar15,fVar15);
        auVar19 = VectorReciprocalEstimate(auVar18,1);
        auVar18 = VectorReciprocalStep(auVar19,auVar18);
        auVar18 = FloatVectorMult(auVar19,auVar18,2,0x20);
        fVar12 = fVar14 * auVar18._0_4_ * fVar12;
        iVar13 = (uint)(0.0 < fVar12) * (int)fVar12;
        if (iVar13 != 0) {
          iVar7 = iVar13 * 0x10;
          pauVar8 = param_3;
          puVar10 = puVar11;
          do {
            auVar18 = *pauVar8;
            pauVar8 = pauVar8 + 1;
            iVar7 = iVar7 + -0x10;
            auVar16 = FloatVectorMult(auVar16,auVar18,2,0x20);
            *puVar10 = auVar16._0_8_;
            puVar10[1] = auVar16._8_8_;
            puVar10 = puVar10 + 2;
            auVar16 = FloatVectorAdd(auVar17,*param_2,2);
            *(longlong *)*param_2 = auVar16._0_8_;
            *(longlong *)(*param_2 + 8) = auVar16._8_8_;
          } while (iVar7 != 0);
        }
        if (iVar13 - param_4 != 0) {
          puVar11 = puVar11 + iVar13 * 2;
          iVar7 = param_4 * 0x10 + iVar13 * -0x10;
          param_3 = param_3 + iVar13;
          do {
            iVar7 = iVar7 + -0x10;
            auVar16 = *param_3;
            param_3 = param_3 + 1;
            auVar16 = FloatVectorMult(auVar16,*pauVar5,2,0x20);
            *puVar11 = auVar16._0_8_;
            puVar11[1] = auVar16._8_8_;
            puVar11 = puVar11 + 2;
          } while (iVar7 != 0);
        }
        *(longlong *)*param_2 = SUB168(*pauVar5,0);
        *(longlong *)(*param_2 + 8) = SUB168(*pauVar5,8);
        *(undefined4 *)param_2[2] = 0;
        if ((uint)((param_5 + param_4) * 4) < *(uint *)(param_1 + 0x28)) {
          return;
        }
        goto LAB_0044e9ec;
      }
      if (param_4 != 0) {
        iVar13 = param_4 << 4;
        do {
          auVar18 = *param_3;
          param_3 = param_3 + 1;
          iVar13 = iVar13 + -0x10;
          auVar16 = FloatVectorMult(auVar16,auVar18,2,0x20);
          *puVar11 = auVar16._0_8_;
          puVar11[1] = auVar16._8_8_;
          puVar11 = puVar11 + 2;
          auVar16 = FloatVectorAdd(auVar17,*param_2,2);
          *(longlong *)*param_2 = auVar16._0_8_;
          *(longlong *)(*param_2 + 8) = auVar16._8_8_;
        } while (iVar13 != 0);
        fVar14 = *(float *)param_2[2];
      }
      *(float *)param_2[2] = fVar14 - fVar15;
    }
    if (*(uint *)(param_1 + 0x28) <= (uint)((param_5 + param_4) * 4)) {
LAB_0044e9ec:
      *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
      return;
    }
  }
  else {
    fVar14 = *(float *)param_2[2];
    pauVar5 = (undefined1 (*) [16])(*(int *)(param_1 + 0x20) + param_5 * 0x10);
    if (fVar14 != 0.0) {
      auVar19._8_8_ = CONCAT44(param_6,param_6);
      auVar19._0_8_ = CONCAT44(param_6,param_6);
      auVar18 = VectorReciprocalEstimate(auVar19,1);
      uVar1 = CONCAT44(fVar14 * param_6,fVar14 * param_6);
      auVar20._8_8_ = uVar1;
      auVar20._0_8_ = uVar1;
      auVar17 = VectorReciprocalStep(auVar18,auVar19);
      auVar19 = VectorReciprocalEstimate(auVar20,1);
      fVar15 = (float)VectorUnsignedToFloat(param_4,(byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
      auVar20 = VectorReciprocalStep(auVar19,auVar20);
      auVar16 = *param_2;
      pauVar8 = param_2 + 1;
      auVar17 = FloatVectorMult(auVar18,auVar17,2,0x20);
      auVar18 = FloatVectorSub(*pauVar8,auVar16,2,0x20);
      fVar12 = auVar17._0_4_ * fVar15;
      FloatVectorMult(auVar19,auVar20,2,0x20);
      uVar2 = VectorGetElement(unaff_d10,0,4,0);
      auVar17 = VectorMultiply(auVar18,uVar2,4);
      if (fVar12 < fVar14) {
        if (param_4 != 0) {
          param_4 = param_4 << 4;
          do {
            auVar18 = *param_3;
            param_3 = param_3 + 1;
            param_4 = param_4 + -0x10;
            auVar16 = FloatVectorMult(auVar16,auVar18,2,0x20);
            auVar16 = FloatVectorAdd(*pauVar5,auVar16,2);
            *(longlong *)*pauVar5 = auVar16._0_8_;
            *(longlong *)(*pauVar5 + 8) = auVar16._8_8_;
            pauVar5 = pauVar5 + 1;
            auVar16 = FloatVectorAdd(auVar17,*param_2,2);
            *(longlong *)*param_2 = auVar16._0_8_;
            *(longlong *)(*param_2 + 8) = auVar16._8_8_;
          } while (param_4 != 0);
          fVar14 = *(float *)param_2[2];
        }
        *(float *)param_2[2] = fVar14 - fVar12;
        return;
      }
      auVar21._8_8_ = CONCAT44(fVar12,fVar12);
      auVar21._0_8_ = CONCAT44(fVar12,fVar12);
      auVar19 = VectorReciprocalEstimate(auVar21,1);
      auVar18 = VectorReciprocalStep(auVar19,auVar21);
      auVar18 = FloatVectorMult(auVar19,auVar18,2,0x20);
      fVar15 = fVar14 * auVar18._0_4_ * fVar15;
      iVar13 = (uint)(0.0 < fVar15) * (int)fVar15;
      if (iVar13 != 0) {
        iVar7 = iVar13 * 0x10;
        pauVar6 = param_3;
        pauVar9 = pauVar5;
        do {
          auVar18 = *pauVar6;
          pauVar6 = pauVar6 + 1;
          iVar7 = iVar7 + -0x10;
          auVar16 = FloatVectorMult(auVar16,auVar18,2,0x20);
          auVar16 = FloatVectorAdd(*pauVar9,auVar16,2);
          *(longlong *)*pauVar9 = auVar16._0_8_;
          *(longlong *)(*pauVar9 + 8) = auVar16._8_8_;
          pauVar9 = pauVar9 + 1;
          auVar16 = FloatVectorAdd(auVar17,*param_2,2);
          *(longlong *)*param_2 = auVar16._0_8_;
          *(longlong *)(*param_2 + 8) = auVar16._8_8_;
        } while (iVar7 != 0);
      }
      if (iVar13 - param_4 != 0) {
        pauVar5 = pauVar5 + iVar13;
        iVar7 = param_4 * 0x10 + iVar13 * -0x10;
        param_3 = param_3 + iVar13;
        do {
          iVar7 = iVar7 + -0x10;
          auVar16 = *param_3;
          param_3 = param_3 + 1;
          auVar16 = FloatVectorMult(auVar16,*pauVar8,2,0x20);
          auVar16 = FloatVectorAdd(*pauVar5,auVar16,2);
          *(longlong *)*pauVar5 = auVar16._0_8_;
          *(longlong *)(*pauVar5 + 8) = auVar16._8_8_;
          pauVar5 = pauVar5 + 1;
        } while (iVar7 != 0);
      }
      uVar2 = *(undefined4 *)(param_2[1] + 4);
      uVar3 = *(undefined4 *)(param_2[1] + 8);
      uVar4 = *(undefined4 *)(param_2[1] + 0xc);
      *(undefined4 *)*param_2 = *(undefined4 *)*pauVar8;
      *(undefined4 *)(*param_2 + 4) = uVar2;
      *(undefined4 *)(*param_2 + 8) = uVar3;
      *(undefined4 *)(*param_2 + 0xc) = uVar4;
      *(undefined4 *)param_2[2] = 0;
      return;
    }
    if (param_4 != 0) {
      param_4 = param_4 << 4;
      do {
        param_4 = param_4 + -0x10;
        auVar16 = *param_3;
        param_3 = param_3 + 1;
        auVar16 = FloatVectorMult(auVar16,*param_2,2,0x20);
        auVar16 = FloatVectorAdd(*pauVar5,auVar16,2);
        *(longlong *)*pauVar5 = auVar16._0_8_;
        *(longlong *)(*pauVar5 + 8) = auVar16._8_8_;
        pauVar5 = pauVar5 + 1;
      } while (param_4 != 0);
    }
  }
  return;
}


// ==== 0044ec28  FUN_0044ec28  size=3458

/* WARNING: Restarted to delay deadcode elimination for space: register */

int FUN_0044ec28(int *param_1,undefined1 (*param_2) [16],int *param_3,int param_4,uint param_5,
                int *param_6)

{
  undefined1 auVar1 [16];
  uint uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined1 (*pauVar8) [16];
  float *pfVar9;
  undefined1 (*pauVar10) [16];
  uint uVar11;
  float *pfVar12;
  int iVar13;
  undefined1 (*pauVar14) [16];
  int iVar15;
  uint uVar16;
  undefined1 (*pauVar17) [16];
  int iVar18;
  int iVar19;
  int iVar20;
  undefined1 (*pauVar21) [16];
  int iVar22;
  undefined1 (*pauVar23) [16];
  undefined1 (*pauVar24) [16];
  undefined1 (*pauVar25) [16];
  undefined1 (*pauVar26) [16];
  bool bVar27;
  uint in_fpscr;
  undefined4 uVar28;
  undefined1 in_q0 [16];
  undefined1 auVar45 [12];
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
  float fVar46;
  undefined1 auVar47 [16];
  undefined8 uVar48;
  undefined8 uVar49;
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
  undefined8 uVar60;
  undefined8 uVar61;
  undefined1 auVar62 [16];
  undefined1 (*local_4c) [16];
  undefined1 (*local_48) [16];
  
  auVar47._4_12_ = in_q0._4_12_;
  DataMemoryBarrier(0x1b);
  if (((DAT_006d01d0 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006d01d0), iVar4 != 0))
  {
    auVar52._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
    auVar52._0_8_ = 0x3f8000003f800000;
    auVar52 = *(undefined1 (*) [16])(auVar52 << 0x40 | auVar52);
    DAT_006d01c0 = 1;
    DAT_006d01b0 = auVar52._0_8_;
    DAT_006d01b8 = auVar52._8_8_;
    DAT_006d01a0 = 0;
    DAT_006d01a8 = 0;
    FUN_0057a3f4(&DAT_006cffa0,0x200);
    __wrap___cxa_guard_release(&DAT_006d01d0);
  }
  puVar6 = (undefined8 *)param_1[3];
  if (puVar6 == (undefined8 *)0x0) {
    puVar6 = &DAT_006cffa0;
  }
  if ((uint)param_6[3] < param_5 * 4) {
    if (*param_6 != 0) {
      (*SUB_006869a4)(*(undefined4 *)(*param_6 + -4));
    }
    iVar4 = (*DAT_006869a0)(param_5 * 0x10 + 0x103);
    local_4c = (undefined1 (*) [16])(iVar4 + 0x103U & 0xffffff00);
    *(int *)(local_4c[-1] + 0xc) = iVar4;
    *param_6 = (int)local_4c;
    param_6[3] = param_5 << 2;
  }
  else {
    local_4c = (undefined1 (*) [16])*param_6;
  }
  param_6[1] = 1;
  param_6[2] = param_5 << 2;
  auVar47._0_4_ = (float)VectorUnsignedToFloat(param_5,(byte)(in_fpscr >> 0x16) & 3);
  auVar54._12_4_ = in_q0._12_4_;
  auVar54._0_8_ = auVar47._0_8_;
  auVar54._8_4_ = (float)param_1[7];
  auVar45 = auVar54._4_12_;
  iVar4 = param_1[1];
  fVar46 = auVar47._0_4_ / auVar54._8_4_;
  if (iVar4 != 0) {
    iVar7 = 0;
    do {
      auVar53._4_12_ = auVar54._4_12_;
      iVar19 = *param_1;
      iVar22 = iVar7 * 0x14c + iVar19;
      iVar15 = *(int *)(iVar22 + 0x8c);
      iVar13 = *(int *)(iVar22 + 0x90);
      pauVar23 = *(undefined1 (**) [16])(iVar22 + 0x80);
      DataMemoryBarrier(0x1b);
      if (((DAT_006d01f0 & 1) == 0) &&
         (iVar18 = __wrap___cxa_guard_acquire(&DAT_006d01f0), iVar18 != 0)) {
        __wrap___cxa_guard_release(&DAT_006d01f0);
      }
      iVar20 = *(int *)(iVar22 + 0xac);
      pauVar21 = *(undefined1 (**) [16])(iVar22 + 0xa0);
      iVar18 = *(int *)(iVar22 + 0xb0);
      pauVar14 = *(undefined1 (**) [16])(iVar22 + 0x94);
      if (*(undefined1 (**) [16])(iVar22 + 0x94) == (undefined1 (*) [16])0x0) {
        pauVar14 = (undefined1 (*) [16])&DAT_006d01e0;
      }
      auVar47 = *pauVar14;
      DataMemoryBarrier(0x1b);
      if (((DAT_006d01f0 & 1) == 0) &&
         (iVar5 = __wrap___cxa_guard_acquire(&DAT_006d01f0), iVar5 != 0)) {
        __wrap___cxa_guard_release(&DAT_006d01f0);
      }
      pauVar14 = pauVar23 + iVar15;
      pauVar8 = pauVar21 + iVar20;
      pauVar10 = *(undefined1 (**) [16])(iVar22 + 0xb4);
      if (*(undefined1 (**) [16])(iVar22 + 0xb4) == (undefined1 (*) [16])0x0) {
        pauVar10 = (undefined1 (*) [16])&DAT_006d01e0;
      }
      if (param_5 != 0) {
        auVar52 = *pauVar10;
        pauVar10 = local_4c;
        uVar16 = param_5;
        pauVar17 = param_2;
        do {
          uVar2 = (int)(pauVar23 + iVar13) - (int)pauVar14 >> 4;
          uVar11 = uVar16;
          if (uVar2 <= uVar16) {
            uVar11 = uVar2;
          }
          uVar2 = (int)(pauVar21 + iVar18) - (int)pauVar8 >> 4;
          if (uVar2 <= uVar11) {
            uVar11 = uVar2;
          }
          if (uVar11 != 0) {
            iVar15 = -uVar11;
            do {
              bVar27 = iVar15 != -1;
              iVar15 = iVar15 + 1;
              auVar50 = FloatVectorMult(auVar47,*pauVar14,2,0x20);
              auVar55 = *pauVar8;
              auVar51 = *pauVar17;
              pauVar17 = pauVar17 + 1;
              auVar58 = FloatVectorMult(auVar52,auVar55,2,0x20);
              auVar51 = FloatVectorAdd(auVar51,auVar50,2);
              auVar51 = FloatVectorSub(auVar51,auVar58,2,0x20);
              auVar50 = FloatVectorMult(auVar52,auVar51,2,0x20);
              *(longlong *)*pauVar8 = auVar51._0_8_;
              *(longlong *)(*pauVar8 + 8) = auVar51._8_8_;
              pauVar8 = pauVar8 + 1;
              auVar55 = FloatVectorAdd(auVar55,auVar50,2);
              *(longlong *)*pauVar10 = auVar55._0_8_;
              *(longlong *)(*pauVar10 + 8) = auVar55._8_8_;
              pauVar10 = pauVar10 + 1;
              *(longlong *)*pauVar14 = auVar55._0_8_;
              *(longlong *)(*pauVar14 + 8) = auVar55._8_8_;
              pauVar14 = pauVar14 + 1;
            } while (bVar27);
          }
          if (pauVar8 == pauVar21 + iVar18) {
            pauVar8 = pauVar21;
          }
          uVar16 = uVar16 - uVar11;
          if (pauVar14 == pauVar23 + iVar13) {
            pauVar14 = pauVar23;
          }
        } while (uVar16 != 0);
      }
      *(int *)(iVar22 + 0xac) = (int)pauVar8 - (int)pauVar21 >> 4;
      *(int *)(iVar22 + 0x8c) = (int)pauVar14 - (int)pauVar23 >> 4;
      iVar15 = *(int *)(iVar22 + 0xcc);
      pauVar23 = *(undefined1 (**) [16])(iVar22 + 0xc0);
      iVar13 = *(int *)(iVar22 + 0xd0);
      DataMemoryBarrier(0x1b);
      if (((DAT_006d01f0 & 1) == 0) &&
         (iVar18 = __wrap___cxa_guard_acquire(&DAT_006d01f0), iVar18 != 0)) {
        __wrap___cxa_guard_release(&DAT_006d01f0);
      }
      local_48 = (undefined1 (*) [16])&DAT_006d01e0;
      iVar20 = *(int *)(iVar22 + 0xec);
      pauVar21 = *(undefined1 (**) [16])(iVar22 + 0xe0);
      iVar18 = *(int *)(iVar22 + 0xf0);
      pauVar14 = *(undefined1 (**) [16])(iVar22 + 0xd4);
      if (*(undefined1 (**) [16])(iVar22 + 0xd4) == (undefined1 (*) [16])0x0) {
        pauVar14 = local_48;
      }
      auVar47 = *pauVar14;
      DataMemoryBarrier(0x1b);
      if (((DAT_006d01f0 & 1) == 0) &&
         (iVar5 = __wrap___cxa_guard_acquire(&DAT_006d01f0), iVar5 != 0)) {
        __wrap___cxa_guard_release(&DAT_006d01f0);
      }
      pauVar14 = pauVar23 + iVar15;
      pauVar8 = pauVar21 + iVar20;
      pauVar10 = *(undefined1 (**) [16])(iVar22 + 0xf4);
      if (*(undefined1 (**) [16])(iVar22 + 0xf4) == (undefined1 (*) [16])0x0) {
        pauVar10 = (undefined1 (*) [16])&DAT_006d01e0;
      }
      if (param_5 != 0) {
        auVar52 = *pauVar10;
        pauVar10 = param_2;
        pauVar17 = local_4c;
        uVar16 = param_5;
        do {
          uVar2 = (int)(pauVar23 + iVar13) - (int)pauVar14 >> 4;
          uVar11 = uVar16;
          if (uVar2 <= uVar16) {
            uVar11 = uVar2;
          }
          uVar2 = (int)(pauVar21 + iVar18) - (int)pauVar8 >> 4;
          if (uVar2 <= uVar11) {
            uVar11 = uVar2;
          }
          if (uVar11 != 0) {
            iVar15 = -uVar11;
            do {
              bVar27 = iVar15 != -1;
              iVar15 = iVar15 + 1;
              auVar50 = FloatVectorMult(auVar47,*pauVar14,2,0x20);
              auVar55 = *pauVar8;
              auVar51 = *pauVar10;
              pauVar10 = pauVar10 + 1;
              auVar58 = FloatVectorMult(auVar52,auVar55,2,0x20);
              auVar51 = FloatVectorAdd(auVar51,auVar50,2);
              auVar51 = FloatVectorSub(auVar51,auVar58,2,0x20);
              auVar50 = FloatVectorMult(auVar52,auVar51,2,0x20);
              *(longlong *)*pauVar8 = auVar51._0_8_;
              *(longlong *)(*pauVar8 + 8) = auVar51._8_8_;
              pauVar8 = pauVar8 + 1;
              auVar51 = FloatVectorAdd(auVar55,auVar50,2);
              auVar55 = FloatVectorAdd(*pauVar17,auVar51,2);
              *(longlong *)*pauVar17 = auVar55._0_8_;
              *(longlong *)(*pauVar17 + 8) = auVar55._8_8_;
              pauVar17 = pauVar17 + 1;
              *(longlong *)*pauVar14 = auVar51._0_8_;
              *(longlong *)(*pauVar14 + 8) = auVar51._8_8_;
              pauVar14 = pauVar14 + 1;
            } while (bVar27);
          }
          if (pauVar8 == pauVar21 + iVar18) {
            pauVar8 = pauVar21;
          }
          uVar16 = uVar16 - uVar11;
          if (pauVar14 == pauVar23 + iVar13) {
            pauVar14 = pauVar23;
          }
        } while (uVar16 != 0);
      }
      *(int *)(iVar22 + 0xec) = (int)pauVar8 - (int)pauVar21 >> 4;
      *(int *)(iVar22 + 0xcc) = (int)pauVar14 - (int)pauVar23 >> 4;
      pauVar23 = *(undefined1 (**) [16])(iVar22 + 0x100);
      iVar15 = *(int *)(iVar22 + 0x10c);
      iVar13 = *(int *)(iVar22 + 0x110);
      DataMemoryBarrier(0x1b);
      if (((DAT_006d01f0 & 1) == 0) &&
         (iVar18 = __wrap___cxa_guard_acquire(&DAT_006d01f0), iVar18 != 0)) {
        __wrap___cxa_guard_release(&DAT_006d01f0);
      }
      local_48 = (undefined1 (*) [16])&DAT_006d01e0;
      pauVar21 = *(undefined1 (**) [16])(iVar22 + 0x120);
      iVar18 = *(int *)(iVar22 + 300);
      iVar20 = *(int *)(iVar22 + 0x130);
      pauVar14 = *(undefined1 (**) [16])(iVar22 + 0x114);
      if (*(undefined1 (**) [16])(iVar22 + 0x114) == (undefined1 (*) [16])0x0) {
        pauVar14 = local_48;
      }
      auVar47 = *pauVar14;
      DataMemoryBarrier(0x1b);
      if (((DAT_006d01f0 & 1) == 0) &&
         (iVar5 = __wrap___cxa_guard_acquire(&DAT_006d01f0), iVar5 != 0)) {
        __wrap___cxa_guard_release(&DAT_006d01f0);
      }
      pauVar8 = pauVar23 + iVar15;
      pauVar14 = *(undefined1 (**) [16])(iVar22 + 0x134);
      if (*(undefined1 (**) [16])(iVar22 + 0x134) == (undefined1 (*) [16])0x0) {
        pauVar14 = (undefined1 (*) [16])&DAT_006d01e0;
      }
      if (param_5 == 0) {
        *(int *)(iVar22 + 300) = iVar18;
        *(int *)(iVar22 + 0x10c) = (int)pauVar8 - (int)pauVar23 >> 4;
LAB_0044f27c:
        iVar13 = *(int *)(iVar22 + 0xc);
        DataMemoryBarrier(0x1b);
        if (((DAT_006d01f0 & 1) == 0) &&
           (iVar15 = __wrap___cxa_guard_acquire(&DAT_006d01f0), iVar15 != 0)) {
          __wrap___cxa_guard_release(&DAT_006d01f0);
        }
        iVar15 = *(int *)(iVar22 + 0x2c);
        *(int *)(iVar22 + 0xc) = iVar13 * 0x10 >> 4;
        DataMemoryBarrier(0x1b);
        if (((DAT_006d01f0 & 1) == 0) &&
           (iVar13 = __wrap___cxa_guard_acquire(&DAT_006d01f0), iVar13 != 0)) {
          __wrap___cxa_guard_release(&DAT_006d01f0);
        }
        iVar13 = *(int *)(iVar22 + 0x4c);
        *(int *)(iVar22 + 0x2c) = iVar15 * 0x10 >> 4;
        DataMemoryBarrier(0x1b);
        if (((DAT_006d01f0 & 1) == 0) &&
           (iVar15 = __wrap___cxa_guard_acquire(&DAT_006d01f0), iVar15 != 0)) {
          __wrap___cxa_guard_release(&DAT_006d01f0);
        }
        pauVar14 = *(undefined1 (**) [16])(iVar22 + 0x60);
        *(int *)(iVar22 + 0x4c) = iVar13 * 0x10 >> 4;
        pauVar23 = pauVar14 + *(int *)(iVar22 + 0x6c);
        DataMemoryBarrier(0x1b);
        if (((DAT_006d01f0 & 1) == 0) &&
           (iVar13 = __wrap___cxa_guard_acquire(&DAT_006d01f0), iVar13 != 0)) {
          __wrap___cxa_guard_release(&DAT_006d01f0);
        }
      }
      else {
        auVar52 = *pauVar14;
        pauVar17 = pauVar21 + iVar18;
        pauVar14 = param_2;
        pauVar10 = local_4c;
        uVar16 = param_5;
        do {
          uVar2 = (int)(pauVar23 + iVar13) - (int)pauVar8 >> 4;
          uVar11 = uVar16;
          if (uVar2 <= uVar16) {
            uVar11 = uVar2;
          }
          uVar2 = (int)(pauVar21 + iVar20) - (int)pauVar17 >> 4;
          if (uVar2 <= uVar11) {
            uVar11 = uVar2;
          }
          if (uVar11 != 0) {
            iVar15 = -uVar11;
            do {
              bVar27 = iVar15 != -1;
              iVar15 = iVar15 + 1;
              auVar50 = FloatVectorMult(auVar47,*pauVar8,2,0x20);
              auVar55 = *pauVar17;
              auVar51 = *pauVar14;
              pauVar14 = pauVar14 + 1;
              auVar58 = FloatVectorMult(auVar52,auVar55,2,0x20);
              auVar51 = FloatVectorAdd(auVar51,auVar50,2);
              auVar51 = FloatVectorSub(auVar51,auVar58,2,0x20);
              auVar50 = FloatVectorMult(auVar52,auVar51,2,0x20);
              *(longlong *)*pauVar17 = auVar51._0_8_;
              *(longlong *)(*pauVar17 + 8) = auVar51._8_8_;
              pauVar17 = pauVar17 + 1;
              auVar51 = FloatVectorAdd(auVar55,auVar50,2);
              auVar55 = FloatVectorAdd(*pauVar10,auVar51,2);
              *(longlong *)*pauVar10 = auVar55._0_8_;
              *(longlong *)(*pauVar10 + 8) = auVar55._8_8_;
              pauVar10 = pauVar10 + 1;
              *(longlong *)*pauVar8 = auVar51._0_8_;
              *(longlong *)(*pauVar8 + 8) = auVar51._8_8_;
              pauVar8 = pauVar8 + 1;
            } while (bVar27);
          }
          if (pauVar17 == pauVar21 + iVar20) {
            pauVar17 = pauVar21;
          }
          uVar16 = uVar16 - uVar11;
          if (pauVar8 == pauVar23 + iVar13) {
            pauVar8 = pauVar23;
          }
        } while (uVar16 != 0);
        *(int *)(iVar22 + 300) = (int)pauVar17 - (int)pauVar21 >> 4;
        *(int *)(iVar22 + 0x10c) = (int)pauVar8 - (int)pauVar23 >> 4;
        if (param_5 == 0) goto LAB_0044f27c;
        iVar13 = *(int *)(iVar22 + 0xc);
        iVar15 = *(int *)(iVar22 + 0x10);
        pauVar23 = *(undefined1 (**) [16])(iVar19 + iVar7 * 0x14c);
        DataMemoryBarrier(0x1b);
        if (((DAT_006d01f0 & 1) == 0) &&
           (iVar19 = __wrap___cxa_guard_acquire(&DAT_006d01f0), iVar19 != 0)) {
          __wrap___cxa_guard_release(&DAT_006d01f0);
        }
        pauVar14 = pauVar23 + iVar13;
        pauVar21 = *(undefined1 (**) [16])(iVar22 + 0x14);
        if (*(undefined1 (**) [16])(iVar22 + 0x14) == (undefined1 (*) [16])0x0) {
          pauVar21 = (undefined1 (*) [16])&DAT_006d01e0;
        }
        auVar47 = *pauVar21;
        uVar16 = param_5;
        pauVar21 = local_4c;
        do {
          uVar2 = (int)(pauVar23 + iVar15) - (int)pauVar14 >> 4;
          uVar11 = uVar16;
          if (uVar2 <= uVar16) {
            uVar11 = uVar2;
          }
          pauVar8 = pauVar21;
          if (uVar11 != 0) {
            pauVar8 = pauVar21 + uVar11;
            iVar13 = uVar11 << 4;
            do {
              auVar52 = *pauVar14;
              iVar13 = iVar13 + -0x10;
              auVar55 = FloatVectorMult(auVar47,auVar52,2,0x20);
              auVar55 = FloatVectorAdd(auVar55,*pauVar21,2);
              auVar51 = FloatVectorMult(auVar47,auVar55,2,0x20);
              *(longlong *)*pauVar14 = auVar55._0_8_;
              *(longlong *)(*pauVar14 + 8) = auVar55._8_8_;
              pauVar14 = pauVar14 + 1;
              auVar52 = FloatVectorSub(auVar52,auVar51,2,0x20);
              *(longlong *)*pauVar21 = auVar52._0_8_;
              *(longlong *)(*pauVar21 + 8) = auVar52._8_8_;
              pauVar21 = pauVar21 + 1;
            } while (iVar13 != 0);
          }
          if (pauVar14 == pauVar23 + iVar15) {
            pauVar14 = pauVar23;
          }
          uVar16 = uVar16 - uVar11;
          pauVar21 = pauVar8;
        } while (uVar16 != 0);
        iVar15 = *(int *)(iVar22 + 0x2c);
        *(int *)(iVar22 + 0xc) = (int)pauVar14 - (int)pauVar23 >> 4;
        pauVar23 = *(undefined1 (**) [16])(iVar22 + 0x20);
        iVar13 = *(int *)(iVar22 + 0x30);
        DataMemoryBarrier(0x1b);
        if (((DAT_006d01f0 & 1) == 0) &&
           (iVar19 = __wrap___cxa_guard_acquire(&DAT_006d01f0), iVar19 != 0)) {
          __wrap___cxa_guard_release(&DAT_006d01f0);
        }
        local_48 = (undefined1 (*) [16])&DAT_006d01e0;
        pauVar14 = pauVar23 + iVar15;
        pauVar21 = *(undefined1 (**) [16])(iVar22 + 0x34);
        if (*(undefined1 (**) [16])(iVar22 + 0x34) == (undefined1 (*) [16])0x0) {
          pauVar21 = local_48;
        }
        auVar47 = *pauVar21;
        uVar16 = param_5;
        pauVar21 = local_4c;
        do {
          uVar2 = (int)(pauVar23 + iVar13) - (int)pauVar14 >> 4;
          uVar11 = uVar16;
          if (uVar2 <= uVar16) {
            uVar11 = uVar2;
          }
          pauVar8 = pauVar21;
          if (uVar11 != 0) {
            pauVar8 = pauVar21 + uVar11;
            iVar15 = uVar11 << 4;
            do {
              auVar52 = *pauVar14;
              iVar15 = iVar15 + -0x10;
              auVar55 = FloatVectorMult(auVar47,auVar52,2,0x20);
              auVar55 = FloatVectorAdd(auVar55,*pauVar21,2);
              auVar51 = FloatVectorMult(auVar47,auVar55,2,0x20);
              *(longlong *)*pauVar14 = auVar55._0_8_;
              *(longlong *)(*pauVar14 + 8) = auVar55._8_8_;
              pauVar14 = pauVar14 + 1;
              auVar52 = FloatVectorSub(auVar52,auVar51,2,0x20);
              *(longlong *)*pauVar21 = auVar52._0_8_;
              *(longlong *)(*pauVar21 + 8) = auVar52._8_8_;
              pauVar21 = pauVar21 + 1;
            } while (iVar15 != 0);
          }
          if (pauVar14 == pauVar23 + iVar13) {
            pauVar14 = pauVar23;
          }
          uVar16 = uVar16 - uVar11;
          pauVar21 = pauVar8;
        } while (uVar16 != 0);
        iVar15 = *(int *)(iVar22 + 0x4c);
        *(int *)(iVar22 + 0x2c) = (int)pauVar14 - (int)pauVar23 >> 4;
        pauVar23 = *(undefined1 (**) [16])(iVar22 + 0x40);
        iVar13 = *(int *)(iVar22 + 0x50);
        DataMemoryBarrier(0x1b);
        if (((DAT_006d01f0 & 1) == 0) &&
           (iVar19 = __wrap___cxa_guard_acquire(&DAT_006d01f0), iVar19 != 0)) {
          __wrap___cxa_guard_release(&DAT_006d01f0);
        }
        local_48 = (undefined1 (*) [16])&DAT_006d01e0;
        pauVar14 = pauVar23 + iVar15;
        pauVar21 = *(undefined1 (**) [16])(iVar22 + 0x54);
        if (*(undefined1 (**) [16])(iVar22 + 0x54) == (undefined1 (*) [16])0x0) {
          pauVar21 = local_48;
        }
        auVar47 = *pauVar21;
        uVar16 = param_5;
        pauVar21 = local_4c;
        do {
          uVar2 = (int)(pauVar23 + iVar13) - (int)pauVar14 >> 4;
          uVar11 = uVar16;
          if (uVar2 <= uVar16) {
            uVar11 = uVar2;
          }
          pauVar8 = pauVar21;
          if (uVar11 != 0) {
            pauVar8 = pauVar21 + uVar11;
            iVar15 = uVar11 << 4;
            do {
              auVar52 = *pauVar14;
              iVar15 = iVar15 + -0x10;
              auVar55 = FloatVectorMult(auVar47,auVar52,2,0x20);
              auVar55 = FloatVectorAdd(auVar55,*pauVar21,2);
              auVar51 = FloatVectorMult(auVar47,auVar55,2,0x20);
              *(longlong *)*pauVar14 = auVar55._0_8_;
              *(longlong *)(*pauVar14 + 8) = auVar55._8_8_;
              pauVar14 = pauVar14 + 1;
              auVar52 = FloatVectorSub(auVar52,auVar51,2,0x20);
              *(longlong *)*pauVar21 = auVar52._0_8_;
              *(longlong *)(*pauVar21 + 8) = auVar52._8_8_;
              pauVar21 = pauVar21 + 1;
            } while (iVar15 != 0);
          }
          if (pauVar14 == pauVar23 + iVar13) {
            pauVar14 = pauVar23;
          }
          uVar16 = uVar16 - uVar11;
          pauVar21 = pauVar8;
        } while (uVar16 != 0);
        iVar15 = *(int *)(iVar22 + 0x6c);
        *(int *)(iVar22 + 0x4c) = (int)pauVar14 - (int)pauVar23 >> 4;
        pauVar14 = *(undefined1 (**) [16])(iVar22 + 0x60);
        iVar13 = *(int *)(iVar22 + 0x70);
        DataMemoryBarrier(0x1b);
        if (((DAT_006d01f0 & 1) == 0) &&
           (iVar19 = __wrap___cxa_guard_acquire(&DAT_006d01f0), iVar19 != 0)) {
          __wrap___cxa_guard_release(&DAT_006d01f0);
        }
        local_48 = (undefined1 (*) [16])&DAT_006d01e0;
        pauVar23 = pauVar14 + iVar15;
        pauVar21 = *(undefined1 (**) [16])(iVar22 + 0x74);
        if (*(undefined1 (**) [16])(iVar22 + 0x74) == (undefined1 (*) [16])0x0) {
          pauVar21 = local_48;
        }
        auVar47 = *pauVar21;
        uVar16 = param_5;
        pauVar21 = local_4c;
        do {
          uVar2 = (int)(pauVar14 + iVar13) - (int)pauVar23 >> 4;
          uVar11 = uVar16;
          if (uVar2 <= uVar16) {
            uVar11 = uVar2;
          }
          pauVar8 = pauVar21;
          if (uVar11 != 0) {
            pauVar8 = pauVar21 + uVar11;
            iVar15 = uVar11 << 4;
            do {
              auVar52 = *pauVar23;
              iVar15 = iVar15 + -0x10;
              auVar55 = FloatVectorMult(auVar47,auVar52,2,0x20);
              auVar55 = FloatVectorAdd(auVar55,*pauVar21,2);
              auVar51 = FloatVectorMult(auVar47,auVar55,2,0x20);
              *(longlong *)*pauVar23 = auVar55._0_8_;
              *(longlong *)(*pauVar23 + 8) = auVar55._8_8_;
              pauVar23 = pauVar23 + 1;
              auVar52 = FloatVectorSub(auVar52,auVar51,2,0x20);
              *(longlong *)*pauVar21 = auVar52._0_8_;
              *(longlong *)(*pauVar21 + 8) = auVar52._8_8_;
              pauVar21 = pauVar21 + 1;
            } while (iVar15 != 0);
          }
          if (pauVar23 == pauVar14 + iVar13) {
            pauVar23 = pauVar14;
          }
          uVar16 = uVar16 - uVar11;
          pauVar21 = pauVar8;
        } while (uVar16 != 0);
      }
      *(int *)(iVar22 + 0x6c) = (int)pauVar23 - (int)pauVar14 >> 4;
      auVar53._0_4_ = (float)param_1[6];
      pauVar23 = (undefined1 (*) [16])(puVar6 + iVar7 * 8);
      uVar16 = in_fpscr & 0xfffffff;
      in_fpscr = uVar16 | (uint)(auVar53._0_4_ == 0.0) << 0x1e;
      if ((byte)(in_fpscr >> 0x1e) == 0) {
        in_fpscr = uVar16 | (uint)(auVar53._0_4_ == fVar46) << 0x1e |
                   (uint)(fVar46 <= auVar53._0_4_) << 0x1d;
        auVar54._0_8_ = auVar53._0_8_;
        auVar54._8_4_ = (float)param_1[7];
        pauVar14 = pauVar23 + 0x10;
        bVar3 = (byte)(in_fpscr >> 0x18);
        auVar55._4_12_ = auVar54._4_12_;
        if (!(bool)(bVar3 >> 5 & 1) || (bool)(bVar3 >> 6)) {
          pauVar26 = pauVar23 + 0x13;
          pauVar17 = pauVar23 + 0x12;
          pauVar24 = pauVar23 + 0x11;
          pauVar8 = pauVar23 + 3;
          pauVar10 = pauVar23 + 2;
          auVar47 = *pauVar26;
          pauVar21 = pauVar23 + 1;
          auVar52 = *pauVar17;
          auVar55._0_4_ =
               (uint)(0.0 < auVar53._0_4_ * auVar54._8_4_) * (int)(auVar53._0_4_ * auVar54._8_4_);
          auVar53 = *pauVar24;
          auVar51 = *pauVar14;
          auVar54 = auVar55;
          if (auVar55._0_4_ != 0) {
            uVar28 = VectorUnsignedToFloat(auVar55._0_4_,(byte)(in_fpscr >> 0x16) & 3);
            auVar58 = *pauVar10;
            auVar59 = FloatVectorSub(auVar52,auVar58,2,0x20);
            iVar13 = auVar55._0_4_ * 0x10;
            iVar15 = param_3[2];
            auVar50._8_8_ = CONCAT44(uVar28,uVar28);
            auVar50._0_8_ = CONCAT44(uVar28,uVar28);
            auVar54 = VectorReciprocalEstimate(auVar50,1);
            pfVar9 = (float *)(*param_3 + param_4 * 4);
            auVar56 = VectorReciprocalStep(auVar50,auVar54);
            auVar52 = *pauVar8;
            auVar50 = FloatVectorSub(auVar47,auVar52,2,0x20);
            auVar54 = FloatVectorMult(auVar54,auVar56,2,0x20);
            auVar47 = *pauVar21;
            auVar56 = FloatVectorSub(auVar53,auVar47,2,0x20);
            auVar53 = *pauVar23;
            auVar57 = FloatVectorSub(auVar51,auVar53,2,0x20);
            auVar51 = FloatVectorMult(auVar50,auVar54,2,0x20);
            auVar50 = FloatVectorMult(auVar59,auVar54,2,0x20);
            auVar59 = FloatVectorMult(auVar56,auVar54,2,0x20);
            auVar56 = FloatVectorMult(auVar57,auVar54,2,0x20);
            pauVar25 = local_4c;
            do {
              auVar54 = *pauVar25;
              pauVar25 = pauVar25 + 1;
              iVar13 = iVar13 + -0x10;
              auVar62 = FloatVectorMult(auVar53,auVar54,2,0x20);
              auVar57 = FloatVectorMult(auVar47,auVar54,2,0x20);
              auVar53 = FloatVectorMult(auVar58,auVar54,2,0x20);
              auVar47 = FloatVectorMult(auVar52,auVar54,2,0x20);
              uVar48 = FloatVectorAdd(auVar62._8_8_,auVar62._0_8_,2);
              uVar61 = FloatVectorAdd(auVar57._8_8_,auVar57._0_8_,2);
              uVar60 = FloatVectorAdd(auVar53._8_8_,auVar53._0_8_,2);
              uVar49 = FloatVectorAdd(auVar47._8_8_,auVar47._0_8_,2);
              uVar48 = FloatVectorPairwiseAdd(uVar48,uVar48,2);
              auVar58._0_8_ = auVar54._0_8_;
              auVar58._8_8_ = FloatVectorPairwiseAdd(uVar49,uVar49,2);
              uVar49 = FloatVectorPairwiseAdd(uVar61,uVar61,2);
              *pfVar9 = (float)uVar48 + *pfVar9;
              uVar48 = FloatVectorPairwiseAdd(uVar60,uVar60,2);
              pfVar9[iVar15] = (float)uVar49 + pfVar9[iVar15];
              pfVar9[iVar15 * 2] = (float)uVar48 + pfVar9[iVar15 * 2];
              pfVar12 = pfVar9 + iVar15 * 3;
              pfVar9 = pfVar9 + 1;
              auVar54._4_12_ = auVar58._4_12_;
              auVar54._0_4_ = (float)auVar58._8_8_ + *pfVar12;
              *pfVar12 = auVar54._0_4_;
              auVar53 = FloatVectorAdd(auVar56,*pauVar23,2);
              auVar47 = FloatVectorAdd(auVar59,*pauVar21,2);
              auVar58 = FloatVectorAdd(auVar50,*pauVar10,2);
              auVar52 = FloatVectorAdd(auVar51,*pauVar8,2);
              *(longlong *)*pauVar23 = auVar53._0_8_;
              *(longlong *)((int)*pauVar23 + 8) = auVar53._8_8_;
              *(longlong *)*pauVar21 = auVar47._0_8_;
              *(longlong *)((int)pauVar23[1] + 8) = auVar47._8_8_;
              *(longlong *)*pauVar10 = auVar58._0_8_;
              *(longlong *)((int)pauVar23[2] + 8) = auVar58._8_8_;
              *(longlong *)*pauVar8 = auVar52._0_8_;
              *(longlong *)((int)pauVar23[3] + 8) = auVar52._8_8_;
            } while (iVar13 != 0);
            auVar47 = *pauVar26;
            auVar52 = *pauVar17;
            auVar53 = *pauVar24;
            auVar51 = *pauVar14;
          }
          *(longlong *)*pauVar21 = auVar53._0_8_;
          *(longlong *)((int)pauVar23[1] + 8) = auVar53._8_8_;
          *(longlong *)*pauVar23 = auVar51._0_8_;
          *(longlong *)((int)*pauVar23 + 8) = auVar51._8_8_;
          *(longlong *)*pauVar10 = auVar52._0_8_;
          *(longlong *)((int)pauVar23[2] + 8) = auVar52._8_8_;
          *(longlong *)*pauVar8 = auVar47._0_8_;
          *(longlong *)((int)pauVar23[3] + 8) = auVar47._8_8_;
          if (auVar55._0_4_ != param_5) {
            iVar15 = param_3[2];
            pauVar23 = local_4c + auVar55._0_4_;
            pfVar9 = (float *)(*param_3 + (param_4 + auVar55._0_4_) * 4);
            iVar13 = param_5 * 0x10 + -0x10 + auVar55._0_4_ * -0x10;
            while( true ) {
              auVar55 = *pauVar23;
              pauVar23 = pauVar23 + 1;
              auVar50 = FloatVectorMult(auVar51,auVar55,2,0x20);
              auVar51._4_12_ = auVar54._4_12_;
              auVar51._0_4_ = *pfVar9;
              auVar54 = FloatVectorMult(auVar53,auVar55,2,0x20);
              auVar52 = FloatVectorMult(auVar52,auVar55,2,0x20);
              auVar47 = FloatVectorMult(auVar47,auVar55,2,0x20);
              uVar61 = FloatVectorAdd(auVar50._8_8_,auVar50._0_8_,2);
              uVar60 = FloatVectorAdd(auVar54._8_8_,auVar54._0_8_,2);
              uVar49 = FloatVectorAdd(auVar52._8_8_,auVar52._0_8_,2);
              uVar48 = FloatVectorAdd(auVar47._8_8_,auVar47._0_8_,2);
              auVar59._0_8_ = auVar51._0_8_;
              auVar59._8_8_ = FloatVectorPairwiseAdd(uVar61,uVar61,2);
              auVar56._4_12_ = auVar59._4_12_;
              auVar56._0_4_ = (float)auVar59._8_8_ + auVar51._0_4_;
              auVar57._0_8_ = auVar56._0_8_;
              auVar57._8_8_ = FloatVectorPairwiseAdd(uVar60,uVar60,2);
              *pfVar9 = auVar56._0_4_;
              auVar62._4_12_ = auVar57._4_12_;
              auVar62._0_4_ = (float)auVar57._8_8_ + pfVar9[iVar15];
              auVar38._0_8_ = auVar62._0_8_;
              auVar38._8_8_ = FloatVectorPairwiseAdd(uVar49,uVar49,2);
              pfVar9[iVar15] = auVar62._0_4_;
              auVar39._4_12_ = auVar38._4_12_;
              auVar39._0_4_ = (float)auVar38._8_8_ + pfVar9[iVar15 * 2];
              auVar40._0_8_ = auVar39._0_8_;
              auVar40._8_8_ = FloatVectorPairwiseAdd(uVar48,uVar48,2);
              pfVar9[iVar15 * 2] = auVar39._0_4_;
              auVar54._4_12_ = auVar40._4_12_;
              auVar54._0_4_ = (float)auVar40._8_8_ + pfVar9[iVar15 * 3];
              pfVar9[iVar15 * 3] = auVar54._0_4_;
              if (iVar13 == 0) break;
              auVar47 = *pauVar26;
              iVar13 = iVar13 + -0x10;
              pfVar9 = pfVar9 + 1;
              auVar52 = *pauVar17;
              auVar53 = *pauVar24;
              auVar51 = *pauVar14;
            }
          }
        }
        else if (param_5 != 0) {
          pauVar21 = pauVar23 + 3;
          pauVar8 = pauVar23 + 2;
          pauVar10 = pauVar23 + 1;
          auVar47 = *pauVar21;
          auVar58 = FloatVectorSub(pauVar23[0x13],auVar47,2,0x20);
          uVar48 = CONCAT44(auVar53._0_4_ * auVar54._8_4_,auVar53._0_4_ * auVar54._8_4_);
          auVar1._8_8_ = uVar48;
          auVar1._0_8_ = uVar48;
          auVar50 = VectorReciprocalEstimate(auVar1,1);
          auVar52 = *pauVar8;
          auVar59 = FloatVectorSub(pauVar23[0x12],auVar52,2,0x20);
          auVar53 = *pauVar10;
          auVar51 = VectorReciprocalStep(auVar1,auVar50);
          auVar55 = *pauVar23;
          auVar54 = FloatVectorSub(pauVar23[0x11],auVar53,2,0x20);
          auVar51 = FloatVectorMult(auVar50,auVar51,2,0x20);
          auVar50 = FloatVectorSub(*pauVar14,auVar55,2,0x20);
          iVar15 = param_3[2];
          auVar58 = FloatVectorMult(auVar58,auVar51,2,0x20);
          pfVar9 = (float *)(*param_3 + param_4 * 4);
          auVar59 = FloatVectorMult(auVar59,auVar51,2,0x20);
          auVar56 = FloatVectorMult(auVar54,auVar51,2,0x20);
          auVar51 = FloatVectorMult(auVar50,auVar51,2,0x20);
          pauVar14 = local_4c;
          iVar13 = param_5 << 4;
          do {
            auVar54 = *pauVar14;
            pauVar14 = pauVar14 + 1;
            iVar13 = iVar13 + -0x10;
            auVar55 = FloatVectorMult(auVar55,auVar54,2,0x20);
            auVar53 = FloatVectorMult(auVar53,auVar54,2,0x20);
            auVar52 = FloatVectorMult(auVar52,auVar54,2,0x20);
            auVar47 = FloatVectorMult(auVar47,auVar54,2,0x20);
            uVar48 = FloatVectorAdd(auVar55._8_8_,auVar55._0_8_,2);
            uVar61 = FloatVectorAdd(auVar53._8_8_,auVar53._0_8_,2);
            uVar60 = FloatVectorAdd(auVar52._8_8_,auVar52._0_8_,2);
            uVar49 = FloatVectorAdd(auVar47._8_8_,auVar47._0_8_,2);
            uVar48 = FloatVectorPairwiseAdd(uVar48,uVar48,2);
            auVar37._0_8_ = auVar54._0_8_;
            auVar37._8_8_ = FloatVectorPairwiseAdd(uVar49,uVar49,2);
            uVar49 = FloatVectorPairwiseAdd(uVar61,uVar61,2);
            *pfVar9 = (float)uVar48 + *pfVar9;
            uVar48 = FloatVectorPairwiseAdd(uVar60,uVar60,2);
            pfVar9[iVar15] = (float)uVar49 + pfVar9[iVar15];
            pfVar9[iVar15 * 2] = (float)uVar48 + pfVar9[iVar15 * 2];
            pfVar12 = pfVar9 + iVar15 * 3;
            pfVar9 = pfVar9 + 1;
            auVar54._4_12_ = auVar37._4_12_;
            auVar54._0_4_ = (float)auVar37._8_8_ + *pfVar12;
            *pfVar12 = auVar54._0_4_;
            auVar55 = FloatVectorAdd(auVar51,*pauVar23,2);
            auVar53 = FloatVectorAdd(auVar56,*pauVar10,2);
            auVar52 = FloatVectorAdd(auVar59,*pauVar8,2);
            auVar47 = FloatVectorAdd(auVar58,*pauVar21,2);
            *(longlong *)*pauVar23 = auVar55._0_8_;
            *(longlong *)((int)*pauVar23 + 8) = auVar55._8_8_;
            *(longlong *)*pauVar10 = auVar53._0_8_;
            *(longlong *)((int)pauVar23[1] + 8) = auVar53._8_8_;
            *(longlong *)*pauVar8 = auVar52._0_8_;
            *(longlong *)((int)pauVar23[2] + 8) = auVar52._8_8_;
            *(longlong *)*pauVar21 = auVar47._0_8_;
            *(longlong *)((int)pauVar23[3] + 8) = auVar47._8_8_;
          } while (iVar13 != 0);
        }
      }
      else {
        auVar54 = auVar53;
        if (param_5 != 0) {
          iVar15 = param_3[2];
          pfVar9 = (float *)(*param_3 + param_4 * 4);
          iVar13 = param_5 << 4;
          pauVar14 = local_4c;
          do {
            iVar13 = iVar13 + -0x10;
            auVar47 = *pauVar14;
            pauVar14 = pauVar14 + 1;
            auVar53 = FloatVectorMult(auVar47,*pauVar23,2,0x20);
            auVar29._4_12_ = auVar54._4_12_;
            auVar29._0_4_ = *pfVar9;
            auVar52 = pauVar23[3];
            uVar48 = FloatVectorAdd(auVar53._8_8_,auVar53._0_8_,2);
            auVar30._0_8_ = auVar29._0_8_;
            auVar30._8_8_ = FloatVectorPairwiseAdd(uVar48,uVar48,2);
            auVar54 = FloatVectorMult(auVar47,pauVar23[1],2,0x20);
            auVar31._4_12_ = auVar30._4_12_;
            auVar31._0_4_ = (float)auVar30._8_8_ + auVar29._0_4_;
            uVar48 = FloatVectorAdd(auVar54._8_8_,auVar54._0_8_,2);
            auVar32._0_8_ = auVar31._0_8_;
            auVar32._8_8_ = FloatVectorPairwiseAdd(uVar48,uVar48,2);
            auVar54 = FloatVectorMult(auVar47,pauVar23[2],2,0x20);
            *pfVar9 = auVar31._0_4_;
            auVar33._4_12_ = auVar32._4_12_;
            auVar47 = FloatVectorMult(auVar47,auVar52,2,0x20);
            auVar33._0_4_ = (float)auVar32._8_8_ + pfVar9[iVar15];
            uVar49 = FloatVectorAdd(auVar54._8_8_,auVar54._0_8_,2);
            uVar48 = FloatVectorAdd(auVar47._8_8_,auVar47._0_8_,2);
            auVar34._0_8_ = auVar33._0_8_;
            auVar34._8_8_ = FloatVectorPairwiseAdd(uVar49,uVar49,2);
            pfVar9[iVar15] = auVar33._0_4_;
            auVar35._4_12_ = auVar34._4_12_;
            auVar35._0_4_ = (float)auVar34._8_8_ + pfVar9[iVar15 * 2];
            auVar36._0_8_ = auVar35._0_8_;
            auVar36._8_8_ = FloatVectorPairwiseAdd(uVar48,uVar48,2);
            pfVar9[iVar15 * 2] = auVar35._0_4_;
            pfVar12 = pfVar9 + iVar15 * 3;
            pfVar9 = pfVar9 + 1;
            auVar54._4_12_ = auVar36._4_12_;
            auVar54._0_4_ = (float)auVar36._8_8_ + *pfVar12;
            *pfVar12 = auVar54._0_4_;
          } while (iVar13 != 0);
        }
      }
      auVar45 = auVar54._4_12_;
      iVar7 = iVar7 + 1;
    } while (iVar7 != iVar4);
  }
  auVar41._0_4_ = (float)param_1[6];
  auVar41._4_12_ = auVar45;
  auVar42._12_4_ = auVar45._8_4_;
  auVar42._0_8_ = auVar41._0_8_;
  auVar42._8_4_ = 0;
  auVar43._4_12_ = auVar42._4_12_;
  auVar43._0_4_ = auVar41._0_4_ - fVar46;
  auVar44 = auVar43;
  if (0.0 < auVar43._0_4_) {
    auVar44._0_8_ = auVar43._0_8_;
    auVar44._8_4_ = auVar43._0_4_;
    auVar44._12_4_ = auVar42._12_4_;
  }
  param_1[6] = auVar44._8_4_;
  return iVar4;
}


// ==== 0044f9d0  FUN_0044f9d0  size=626

void FUN_0044f9d0(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 int param_6,uint *param_7)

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
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  uint uVar18;
  undefined1 (*pauVar19) [16];
  int iVar20;
  undefined8 *puVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  uint local_6c [3];
  
  if (param_3 != 0) {
    iVar20 = param_3 * 0x10 + -0x10;
    auVar22 = (undefined1  [16])0x0;
    auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
    auVar1._0_8_ = 0xbf000000bf000000;
    pauVar19 = (undefined1 (*) [16])(param_1 + iVar20);
    puVar21 = (undefined8 *)(iVar20 + param_2);
    iVar20 = param_3;
    do {
      auVar24 = *pauVar19;
      pauVar19 = pauVar19 + -1;
      auVar23._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar23._0_8_ = 0x80000000800000;
      auVar22 = FloatVectorAdd(auVar22,auVar24,2);
      iVar20 = iVar20 + -1;
      auVar27._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar27._0_8_ = 0xbf800000bf800000;
      auVar25 = FloatVectorMax(auVar22,*(undefined1 (*) [16])(auVar23 << 0x40 | auVar23),2,0x20);
      auVar17._8_8_ = 0x807fffff807fffff;
      auVar17._0_8_ = 0x807fffff807fffff;
      auVar16._8_8_ = 0x3f3504f33f3504f3;
      auVar16._0_8_ = 0x3f3504f33f3504f3;
      auVar24._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar24._0_8_ = 0x3f0000003f000000;
      auVar23 = auVar25 & auVar17 | *(undefined1 (*) [16])(auVar24 << 0x40 | auVar24);
      auVar24 = FloatVectorCompareGreaterThan(auVar16,auVar23,2);
      auVar26 = FloatVectorAdd(auVar23,*(undefined1 (*) [16])(auVar27 << 0x40 | auVar27),2);
      auVar23 = FloatVectorAdd(auVar26,auVar23 & auVar24,2);
      auVar15._8_8_ = 0x3d9021bb3d9021bb;
      auVar15._0_8_ = 0x3d9021bb3d9021bb;
      auVar14._8_8_ = 0xbdebd1b8bdebd1b8;
      auVar14._0_8_ = 0xbdebd1b8bdebd1b8;
      auVar26 = FloatVectorMult(auVar23,auVar15,2,0x20);
      auVar26 = FloatVectorAdd(auVar26,auVar14,2);
      auVar13._8_8_ = 0x3def251a3def251a;
      auVar13._0_8_ = 0x3def251a3def251a;
      auVar26 = FloatVectorMult(auVar23,auVar26,2,0x20);
      auVar27 = FloatVectorAdd(auVar26,auVar13,2);
      auVar26._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar26._0_8_ = 0x7e0000007e;
      auVar25 = VectorShiftRightAccumulate
                          (~*(undefined1 (*) [16])(auVar26 << 0x40 | auVar26),auVar25,0x17);
      auVar26 = FloatVectorMult(auVar23,auVar27,2,0x20);
      auVar4._8_8_ = 0xbdfe5d4fbdfe5d4f;
      auVar4._0_8_ = 0xbdfe5d4fbdfe5d4f;
      auVar26 = FloatVectorAdd(auVar26,auVar4,2);
      auVar26 = FloatVectorMult(auVar23,auVar26,2,0x20);
      auVar5._8_8_ = 0x3e11e9bf3e11e9bf;
      auVar5._0_8_ = 0x3e11e9bf3e11e9bf;
      auVar26 = FloatVectorAdd(auVar26,auVar5,2);
      auVar26 = FloatVectorMult(auVar23,auVar26,2,0x20);
      auVar6._8_8_ = 0xbe2aae50be2aae50;
      auVar6._0_8_ = 0xbe2aae50be2aae50;
      auVar26 = FloatVectorAdd(auVar26,auVar6,2);
      auVar26 = FloatVectorMult(auVar23,auVar26,2,0x20);
      auVar7._8_8_ = 0x3e4cceac3e4cceac;
      auVar7._0_8_ = 0x3e4cceac3e4cceac;
      auVar26 = FloatVectorAdd(auVar26,auVar7,2);
      auVar26 = FloatVectorMult(auVar23,auVar26,2,0x20);
      auVar10._8_8_ = 0xbe7ffffcbe7ffffc;
      auVar10._0_8_ = 0xbe7ffffcbe7ffffc;
      auVar26 = FloatVectorAdd(auVar26,auVar10,2);
      auVar27 = FixedToFP(auVar25,0,0,0,0x20);
      auVar25._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar25._0_8_ = 0x3f8000003f800000;
      auVar26 = FloatVectorMult(auVar23,auVar26,2,0x20);
      auVar27 = FloatVectorAdd(auVar27,*(undefined1 (*) [16])(auVar25 << 0x40 | auVar25),2);
      auVar3._8_8_ = 0x3f8000003f800000;
      auVar3._0_8_ = 0x3f8000003f800000;
      auVar8._8_8_ = 0x3eaaaaaa3eaaaaaa;
      auVar8._0_8_ = 0x3eaaaaaa3eaaaaaa;
      auVar26 = FloatVectorAdd(auVar26,auVar8,2);
      auVar24 = FloatVectorSub(auVar27,auVar24 & auVar3,2,0x20);
      auVar27 = FloatVectorMult(auVar23,auVar23,2,0x20);
      auVar26 = FloatVectorMult(auVar23,auVar26,2,0x20);
      auVar12._8_8_ = 0xb95e8083b95e8083;
      auVar12._0_8_ = 0xb95e8083b95e8083;
      auVar25 = FloatVectorMult(auVar24,auVar12,2,0x20);
      auVar9._8_8_ = 0x3f3180003f318000;
      auVar9._0_8_ = 0x3f3180003f318000;
      auVar24 = FloatVectorMult(auVar24,auVar9,2,0x20);
      auVar26 = FloatVectorMult(auVar27,auVar26,2,0x20);
      auVar27 = FloatVectorMult(auVar27,*(undefined1 (*) [16])(auVar1 << 0x40 | auVar1),2,0x20);
      auVar26 = FloatVectorAdd(auVar26,auVar25,2);
      auVar26 = FloatVectorAdd(auVar26,auVar27,2);
      auVar23 = FloatVectorAdd(auVar23,auVar26,2);
      auVar23 = FloatVectorAdd(auVar24,auVar23,2);
      auVar2._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar2._0_8_ = 0x4120000041200000;
      auVar11._8_8_ = 0x3ede5bd93ede5bd9;
      auVar11._0_8_ = 0x3ede5bd93ede5bd9;
      auVar23 = FloatVectorMult(auVar23,auVar11,2,0x20);
      auVar23 = FloatVectorMult(auVar23,*(undefined1 (*) [16])(auVar2 << 0x40 | auVar2),2,0x20);
      auVar24 = FloatVectorCompareGreaterThanOrEqual(0,auVar22,2);
      *puVar21 = SUB168(auVar23 | auVar24,0);
      puVar21[1] = SUB168(auVar23 | auVar24,8);
      puVar21 = puVar21 + -2;
    } while (iVar20 != 0);
  }
  *param_7 = 0;
  local_6c[0] = 0;
  FUN_0044fd30(param_1,param_2,param_3,param_4,param_5,param_6,local_6c);
  uVar18 = *param_7;
  if (*param_7 < local_6c[0]) {
    uVar18 = local_6c[0];
  }
  *param_7 = uVar18;
  local_6c[0] = 0;
  FUN_0044fd30(param_1 + 4,param_2 + 4,param_3,param_4,param_5,param_6 + 4,local_6c);
  uVar18 = *param_7;
  if (*param_7 < local_6c[0]) {
    uVar18 = local_6c[0];
  }
  *param_7 = uVar18;
  local_6c[0] = 0;
  FUN_0044fd30(param_1 + 8,param_2 + 8,param_3,param_4,param_5,param_6 + 8,local_6c);
  uVar18 = *param_7;
  if (*param_7 < local_6c[0]) {
    uVar18 = local_6c[0];
  }
  *param_7 = uVar18;
  local_6c[0] = 0;
  FUN_0044fd30(param_1 + 0xc,param_2 + 0xc,param_3,param_4,param_5,param_6 + 0xc,local_6c);
  uVar18 = *param_7;
  if (*param_7 < local_6c[0]) {
    uVar18 = local_6c[0];
  }
  *param_7 = uVar18;
  return;
}


// ==== 0044fd30  FUN_0044fd30  size=676

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0044fd30(float *param_1,int param_2,uint param_3,float param_4,float param_5,float *param_6
                 ,uint *param_7)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  float *pfVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  float *pfVar15;
  float *pfVar16;
  uint in_fpscr;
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
  float fVar27;
  undefined4 uVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  
  fVar19 = 0.0;
  if (param_3 != 0) {
    iVar9 = -1;
    uVar5 = 0;
    pfVar16 = (float *)(param_2 + 0x10);
    pfVar15 = param_1;
    do {
      pfVar15 = pfVar15 + 4;
      uVar11 = uVar5 + 1;
      fVar21 = param_1[uVar5 * 4];
      uVar4 = in_fpscr & 0xfffffff | (uint)(fVar21 < param_5) << 0x1f |
              (uint)(fVar21 == param_5) << 0x1e;
      in_fpscr = uVar4 | (uint)(NAN(fVar21) || NAN(param_5)) << 0x1c;
      bVar2 = (byte)(uVar4 >> 0x18);
      if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
        if (uVar5 < param_3) {
          param_1 = param_1 + param_3 * 4;
          goto LAB_0044fd9a;
        }
        break;
      }
      pfVar16 = pfVar16 + 4;
      iVar9 = iVar9 + -1;
      uVar5 = uVar11;
    } while (uVar11 != param_3);
  }
  goto LAB_0044ffc4;
  while (param_3 = uVar4, uVar5 < uVar4) {
LAB_0044fd9a:
    param_1 = param_1 + -4;
    uVar4 = param_3 - 1;
    in_fpscr = in_fpscr & 0xfffffff | (uint)(*param_1 == param_5) << 0x1e |
               (uint)(param_5 <= *param_1) << 0x1d;
    bVar2 = (byte)(in_fpscr >> 0x18);
    if ((bool)(bVar2 >> 5 & 1) && !(bool)(bVar2 >> 6)) {
      uVar5 = uVar4 - uVar5;
      *param_7 = uVar11;
      if (1 < uVar5) {
        uVar13 = uVar5;
        if (3 < uVar5) {
          uVar13 = 4;
        }
        if (uVar11 < param_3) {
          fVar24 = 0.0;
          fVar19 = (float)VectorUnsignedToFloat(uVar11,(byte)(in_fpscr >> 0x16) & 3);
          uVar14 = 0;
          fVar22 = param_4 * 0.5 + fVar19 * param_4;
          uVar6 = uVar11;
          fVar21 = fVar24;
          fVar19 = fVar24;
          do {
            fVar27 = *(float *)(param_2 + uVar11 * 0x10) - (float)(&DAT_001082fc)[uVar14];
            fVar17 = *(float *)(param_2 + uVar6 * 0x10) - fVar27;
            in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar17 < 0.0) << 0x1f |
                       (uint)(fVar17 == 0.0) << 0x1e | (uint)(0.0 <= fVar17) << 0x1d;
            uVar12 = uVar6;
            fVar25 = 3.4028235e+38;
            if (-1 < (int)in_fpscr) {
              pfVar8 = (float *)(param_2 + 0x10) + uVar6 * 4;
              do {
                fVar25 = fVar17;
                uVar1 = uVar5;
                uVar3 = param_3;
                if (uVar4 == uVar12) goto joined_r0x0044fe8c;
                fVar17 = *pfVar8;
                uVar12 = uVar12 + 1;
                pfVar8 = pfVar8 + 4;
                fVar17 = fVar17 - fVar27;
                in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar17 < 0.0) << 0x1f |
                           (uint)(fVar17 == 0.0) << 0x1e | (uint)(0.0 <= fVar17) << 0x1d;
              } while (-1 < (int)in_fpscr);
            }
            fVar17 = -fVar17;
            uVar1 = in_fpscr & 0xfffffff | (uint)(fVar25 < fVar17) << 0x1f |
                    (uint)(fVar25 == fVar17) << 0x1e;
            in_fpscr = uVar1 | (uint)(NAN(fVar25) || NAN(fVar17)) << 0x1c;
            bVar2 = (byte)(uVar1 >> 0x18);
            if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
              uVar12 = uVar12 + 1;
            }
            uVar1 = uVar12 - uVar11;
            uVar3 = uVar12;
joined_r0x0044fe8c:
            if ((uVar13 <= uVar1) && (uVar3 != uVar6)) {
              fVar17 = fVar24;
              fVar25 = fVar24;
              if (uVar11 < uVar3) {
                iVar7 = iVar9 + uVar3;
                pfVar8 = pfVar16;
                fVar27 = fVar22;
                do {
                  fVar18 = *pfVar8;
                  fVar25 = fVar27 + fVar25;
                  pfVar8 = pfVar8 + 4;
                  fVar17 = fVar17 + fVar18;
                  iVar7 = iVar7 + -1;
                  fVar27 = fVar27 + param_4;
                } while (iVar7 != 0);
              }
              fVar27 = fVar24;
              fVar18 = fVar24;
              fVar20 = fVar24;
              fVar23 = fVar24;
              fVar29 = fVar24;
              if (uVar11 < uVar3) {
                iVar7 = iVar9 + uVar3;
                uVar28 = VectorUnsignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
                auVar34._8_8_ = CONCAT44(uVar28,uVar28);
                auVar34._0_8_ = CONCAT44(uVar28,uVar28);
                auVar35 = VectorReciprocalEstimate(auVar34,1);
                auVar34 = VectorReciprocalStep(auVar35,auVar34);
                auVar34 = FloatVectorMult(auVar35,auVar34,2,0x20);
                pfVar8 = pfVar15;
                pfVar10 = pfVar16;
                fVar26 = fVar22;
                do {
                  fVar31 = fVar26 - fVar25 * auVar34._0_4_;
                  fVar32 = *pfVar8;
                  fVar26 = fVar26 + param_4;
                  fVar30 = *pfVar10 - fVar17 * auVar34._0_4_;
                  pfVar8 = pfVar8 + 4;
                  pfVar10 = pfVar10 + 4;
                  iVar7 = iVar7 + -1;
                  fVar33 = fVar31 * fVar32;
                  fVar23 = fVar23 + fVar31 * fVar31;
                  fVar18 = fVar18 + fVar31 * fVar30;
                  fVar20 = fVar20 + fVar30 * fVar30;
                  fVar29 = fVar29 + fVar33 * fVar33;
                  fVar27 = fVar27 + fVar33 * fVar32 * fVar30;
                } while (iVar7 != 0);
              }
              fVar17 = (fVar18 * fVar18) / (fVar20 * fVar23);
              uVar6 = in_fpscr & 0xfffffff | (uint)(fVar17 < fVar19) << 0x1f |
                      (uint)(fVar17 == fVar19) << 0x1e;
              in_fpscr = uVar6 | (uint)(NAN(fVar17) || NAN(fVar19)) << 0x1c;
              bVar2 = (byte)(uVar6 >> 0x18);
              if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
                fVar21 = fVar27 / fVar29;
                fVar19 = fVar17;
              }
            }
          } while ((uVar14 < 4) && (uVar14 = uVar14 + 1, uVar6 = uVar3, uVar3 < param_3));
        }
        else {
          fVar21 = 0.0;
        }
        fVar19 = -60.0 / fVar21;
        if (0.0 <= fVar21) {
          fVar19 = INFINITY;
        }
      }
      break;
    }
  }
LAB_0044ffc4:
  *param_6 = fVar19;
  return;
}


// ==== 0044fff0  FUN_0044fff0  size=5784

float FUN_0044fff0(uint *param_1,uint param_2,undefined1 (*param_3) [16],undefined1 (*param_4) [16],
                  undefined1 (*param_5) [16])

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined4 uVar6;
  char cVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [12];
  undefined1 (*pauVar15) [16];
  undefined1 (*pauVar16) [16];
  undefined1 (*pauVar17) [16];
  undefined1 (*pauVar18) [16];
  undefined1 (*pauVar19) [16];
  undefined8 *puVar20;
  int iVar21;
  undefined1 (*pauVar22) [16];
  undefined1 (*pauVar23) [16];
  int iVar24;
  undefined1 (*pauVar25) [16];
  undefined1 (*pauVar26) [16];
  uint uVar27;
  uint uVar28;
  uint *puVar29;
  undefined1 (*pauVar30) [16];
  int iVar31;
  undefined1 (*pauVar32) [16];
  char *pcVar33;
  uint uVar34;
  undefined1 (*pauVar35) [16];
  undefined1 (*pauVar36) [16];
  char *pcVar37;
  undefined1 (*pauVar38) [16];
  undefined1 (*pauVar39) [16];
  undefined1 (*pauVar40) [16];
  char *pcVar41;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float extraout_s0_01;
  float fVar42;
  float extraout_s0_02;
  undefined4 extraout_s0_03;
  float extraout_s0_04;
  undefined1 in_q0 [16];
  undefined1 auVar43 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 in_q1 [16];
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
  undefined8 uVar85;
  undefined1 in_q2 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 in_q3 [16];
  undefined1 auVar90 [16];
  undefined8 unaff_d12;
  undefined8 uVar91;
  undefined1 in_q7 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined8 uVar99;
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  undefined1 auVar105 [16];
  undefined1 auVar106 [16];
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  undefined1 auVar110 [16];
  undefined1 auVar111 [16];
  undefined1 auVar112 [16];
  undefined1 auVar113 [16];
  undefined1 auVar114 [16];
  undefined1 auVar115 [16];
  undefined1 auVar116 [16];
  undefined1 auVar117 [16];
  undefined1 auVar118 [16];
  undefined1 auVar119 [16];
  float local_6c;
  
  uVar99 = in_q2._0_8_;
  uVar85 = in_q3._0_8_;
  uVar91 = in_q7._0_8_;
  uVar27 = param_2 & 3;
  iVar31 = *(int *)(param_1[7] + (param_2 & 0xfffffffc));
  puVar29 = (uint *)(iVar31 + (uVar27 | uVar27 << 2) * 0x10);
  pauVar38 = param_5 + 1;
  pauVar35 = param_5 + 2;
  pauVar40 = param_5 + 3;
  puVar29[2] = param_1[0x1d];
  puVar29[3] = puVar29[3] + 1;
  if ((char)param_1[6] == '\0') {
    uVar34 = *puVar29;
    if (uVar34 == 0xffffffff) {
      uVar34 = FUN_00451750(param_1);
      in_q0._4_12_ = extraout_var_00;
      in_q0._0_4_ = extraout_s0_00;
      *puVar29 = uVar34;
      *(uint *)(iVar31 + uVar27 * 0x50 + 4) = uVar34;
    }
    else if (1 < *(uint *)(*(int *)(param_1[0xe] + (uVar34 & 0xfffffffc)) + (uVar34 & 3) * 0x48 +
                          0x3c)) {
      uVar34 = FUN_00451750(param_1);
      in_q0._4_12_ = extraout_var;
      in_q0._0_4_ = extraout_s0;
      *puVar29 = uVar34;
      uVar28 = param_1[4];
      iVar31 = iVar31 + uVar27 * 0x50;
      *(undefined4 *)(iVar31 + 0x10) = 0;
      *(undefined4 *)(iVar31 + 0x14) = 0x3f800000;
      *(uint *)(iVar31 + 0x18) = uVar28;
      *(undefined4 *)(iVar31 + 0x40) = *(undefined4 *)(iVar31 + 0x20);
      *(undefined4 *)(iVar31 + 0x44) = *(undefined4 *)(iVar31 + 0x24);
      *(undefined4 *)(iVar31 + 0x48) = *(undefined4 *)(iVar31 + 0x28);
      *(undefined4 *)(iVar31 + 0x4c) = *(undefined4 *)(iVar31 + 0x2c);
    }
    fVar42 = in_q0._0_4_;
    iVar31 = *(int *)(param_1[0xe] + (uVar34 & 0xfffffffc));
    DataMemoryBarrier(0x1b);
    if (((DAT_006d47b0 & 1) == 0) &&
       (iVar24 = __wrap___cxa_guard_acquire(&DAT_006d47b0), fVar42 = extraout_s0_02, iVar24 != 0)) {
      DAT_006d47a0 = 0;
      fVar42 = (float)__wrap___cxa_guard_release(&DAT_006d47b0);
    }
    uVar6 = *(undefined4 *)(*param_3 + 4);
    uVar8 = *(undefined4 *)(*param_3 + 8);
    uVar9 = *(undefined4 *)(*param_3 + 0xc);
    puVar20 = *(undefined8 **)(iVar31 + (uVar34 & 3) * 0x48 + 0x30);
    if (puVar20 == (undefined8 *)0x0) {
      puVar20 = &DAT_006d4680;
    }
    *(undefined4 *)puVar20 = *(undefined4 *)*param_3;
    *(undefined4 *)((int)puVar20 + 4) = uVar6;
    *(undefined4 *)(puVar20 + 1) = uVar8;
    *(undefined4 *)((int)puVar20 + 0xc) = uVar9;
    uVar6 = *(undefined4 *)(*param_4 + 4);
    uVar8 = *(undefined4 *)(*param_4 + 8);
    uVar9 = *(undefined4 *)(*param_4 + 0xc);
    *(undefined4 *)(puVar20 + 4) = *(undefined4 *)*param_4;
    *(undefined4 *)((int)puVar20 + 0x24) = uVar6;
    *(undefined4 *)(puVar20 + 5) = uVar8;
    *(undefined4 *)((int)puVar20 + 0x2c) = uVar9;
    uVar6 = *(undefined4 *)(*param_5 + 4);
    uVar8 = *(undefined4 *)(*param_5 + 8);
    uVar9 = *(undefined4 *)(*param_5 + 0xc);
    *(undefined4 *)(puVar20 + 6) = *(undefined4 *)*param_5;
    *(undefined4 *)((int)puVar20 + 0x34) = uVar6;
    *(undefined4 *)(puVar20 + 7) = uVar8;
    *(undefined4 *)((int)puVar20 + 0x3c) = uVar9;
    uVar6 = *(undefined4 *)(param_5[1] + 4);
    uVar8 = *(undefined4 *)(param_5[1] + 8);
    uVar9 = *(undefined4 *)(param_5[1] + 0xc);
    *(undefined4 *)(puVar20 + 8) = *(undefined4 *)*pauVar38;
    *(undefined4 *)((int)puVar20 + 0x44) = uVar6;
    *(undefined4 *)(puVar20 + 9) = uVar8;
    *(undefined4 *)((int)puVar20 + 0x4c) = uVar9;
    uVar6 = *(undefined4 *)(param_5[2] + 4);
    uVar8 = *(undefined4 *)(param_5[2] + 8);
    uVar9 = *(undefined4 *)(param_5[2] + 0xc);
    *(undefined4 *)(puVar20 + 10) = *(undefined4 *)*pauVar35;
    *(undefined4 *)((int)puVar20 + 0x54) = uVar6;
    *(undefined4 *)(puVar20 + 0xb) = uVar8;
    *(undefined4 *)((int)puVar20 + 0x5c) = uVar9;
    uVar6 = *(undefined4 *)(param_5[3] + 4);
    uVar8 = *(undefined4 *)(param_5[3] + 8);
    uVar9 = *(undefined4 *)(param_5[3] + 0xc);
    *(undefined4 *)(puVar20 + 0xc) = *(undefined4 *)*pauVar40;
    *(undefined4 *)((int)puVar20 + 100) = uVar6;
    *(undefined4 *)(puVar20 + 0xd) = uVar8;
    *(undefined4 *)((int)puVar20 + 0x6c) = uVar9;
    return fVar42;
  }
  uVar6 = *(undefined4 *)(*param_4 + 4);
  uVar8 = *(undefined4 *)(*param_4 + 8);
  uVar9 = *(undefined4 *)(*param_4 + 0xc);
  iVar31 = iVar31 + uVar27 * 0x50;
  *(undefined4 *)(iVar31 + 0x30) = *(undefined4 *)*param_4;
  *(undefined4 *)(iVar31 + 0x34) = uVar6;
  *(undefined4 *)(iVar31 + 0x38) = uVar8;
  *(undefined4 *)(iVar31 + 0x3c) = uVar9;
  uVar27 = *puVar29;
  if (uVar27 == 0xffffffff) {
    auVar103._8_8_ = 0x3e906ebb3e906ebb;
    auVar103._0_8_ = 0x3e906ebb3e906ebb;
    auVar103 = FloatVectorMult(*param_5,auVar103,2,0x20);
    auVar102._4_12_ = in_q1._4_12_;
    auVar102._0_4_ = DAT_006cff00;
    auVar94._12_4_ = in_q1._12_4_;
    auVar94._0_8_ = auVar102._0_8_;
    auVar94._8_4_ = DAT_006cff0c;
    auVar100._4_12_ = auVar94._4_12_;
    auVar100._0_4_ = DAT_006cff00 * 0.48860252;
    uVar99 = auVar100._0_8_;
    auVar93 = *pauVar35;
    uVar6 = VectorGetElement(uVar99,0,4,0);
    auVar102 = VectorMultiply(auVar93,uVar6,4);
    uVar6 = VectorGetElement(uVar99,0,4,0);
    auVar111 = VectorMultiply(auVar93,uVar6,4);
    uVar6 = VectorGetElement(uVar99,0,4,0);
    auVar52 = VectorMultiply(auVar93,uVar6,4);
    uVar6 = VectorGetElement(uVar99,0,4,0);
    auVar94 = VectorMultiply(auVar93,uVar6,4);
    uVar6 = VectorGetElement(uVar99,0,4,0);
    auVar109 = VectorMultiply(auVar93,uVar6,4);
    auVar43 = *pauVar40;
    uVar99 = auVar43._0_8_;
    uVar6 = VectorGetElement(uVar99,0,4,0);
    auVar93 = VectorMultiply(auVar93,uVar6,4);
    auVar102 = FloatVectorAdd(auVar103,auVar102,2);
    auVar100 = FloatVectorAdd(auVar103,auVar94,2);
    auVar118 = FloatVectorAdd(auVar103,auVar109,2);
    auVar105 = FloatVectorAdd(auVar103,auVar111,2);
    auVar52 = FloatVectorAdd(auVar103,auVar52,2);
    auVar94 = FloatVectorAdd(auVar103,auVar93,2);
    uVar6 = VectorGetElement(uVar99,0,4,0);
    auVar93 = VectorMultiply(auVar43,uVar6,4);
    auVar102 = FloatVectorAdd(auVar93,auVar102,2);
    uVar6 = VectorGetElement(uVar99,0,4,0);
    auVar93 = VectorMultiply(auVar43,uVar6,4);
    uVar6 = VectorGetElement(uVar99,0,4,0);
    auVar103 = VectorMultiply(auVar43,uVar6,4);
    auVar111 = FloatVectorAdd(auVar93,auVar100,2);
    uVar6 = VectorGetElement(uVar99,0,4,0);
    auVar93 = VectorMultiply(auVar43,uVar6,4);
    auVar109 = FloatVectorAdd(auVar103,auVar94,2);
    auVar100 = FloatVectorAdd(auVar93,auVar118,2);
    uVar6 = VectorGetElement(uVar99,0,4,0);
    auVar93 = VectorMultiply(auVar43,uVar6,4);
    uVar6 = VectorGetElement(uVar99,0,4,0);
    auVar43 = VectorMultiply(auVar43,uVar6,4);
    auVar118 = FloatVectorAdd(auVar93,auVar52,2);
    auVar93 = *pauVar38;
    uVar6 = VectorGetElement(unaff_d12,0,4,0);
    auVar94 = VectorMultiply(auVar93,uVar6,4);
    auVar105 = FloatVectorAdd(auVar43,auVar105,2);
    auVar103 = FloatVectorAdd(auVar94,auVar102,2);
    uVar6 = VectorGetElement(unaff_d12,0,4,0);
    auVar115 = VectorMultiply(auVar93,uVar6,4);
    uVar6 = VectorGetElement(unaff_d12,0,4,0);
    auVar43 = VectorMultiply(auVar93,uVar6,4);
    uVar6 = VectorGetElement(unaff_d12,0,4,0);
    auVar94 = VectorMultiply(auVar93,uVar6,4);
    uVar6 = VectorGetElement(unaff_d12,0,4,0);
    auVar102 = VectorMultiply(auVar93,uVar6,4);
    uVar6 = VectorGetElement(unaff_d12,0,4,0);
    auVar52 = VectorMultiply(auVar93,uVar6,4);
    auVar111 = FloatVectorAdd(auVar94,auVar111,2);
    auVar93._8_8_ = 0x26901d7d26901d7d;
    auVar93._0_8_ = 0x26901d7d26901d7d;
    auVar43 = FloatVectorAdd(auVar43,auVar105,2);
    auVar100 = FloatVectorAdd(auVar52,auVar100,2);
    auVar94 = FloatVectorAdd(auVar115,auVar118,2);
    auVar109 = FloatVectorAdd(auVar102,auVar109,2);
    auVar118 = FloatVectorMax(auVar103,auVar93,2,0x20);
    auVar102 = FloatVectorMax(auVar94,auVar93,2,0x20);
    auVar111 = FloatVectorMax(auVar111,auVar93,2,0x20);
    auVar103 = FloatVectorMax(auVar100,auVar93,2,0x20);
    auVar100 = FloatVectorMax(auVar43,auVar93,2,0x20);
    auVar94 = FloatVectorMax(auVar109,auVar93,2,0x20);
  }
  else {
    iVar24 = *(int *)(param_1[0xe] + (uVar27 & 0xfffffffc));
    DataMemoryBarrier(0x1b);
    if ((DAT_006d47b0 & 1) == 0) {
      iVar21 = __wrap___cxa_guard_acquire(&DAT_006d47b0);
      uVar99 = in_q2._0_8_;
      uVar85 = in_q3._0_8_;
      uVar91 = in_q7._0_8_;
      auVar109._12_4_ = 0;
      auVar109._0_12_ = extraout_var_01;
      in_q0 = auVar109 << 0x20;
      if (iVar21 != 0) {
        DAT_006d47a0 = 0;
        __wrap___cxa_guard_release(&DAT_006d47b0);
        uVar99 = in_q2._0_8_;
        uVar85 = in_q3._0_8_;
        uVar91 = in_q7._0_8_;
        auVar111._12_4_ = 0;
        auVar111._0_12_ = extraout_var_02;
        in_q0 = auVar111 << 0x20;
      }
    }
    auVar43._4_12_ = in_q0._4_12_;
    auVar43._0_4_ = *(float *)(iVar31 + 0x18);
    iVar24 = iVar24 + (uVar27 & 3) * 0x48;
    pauVar22 = *(undefined1 (**) [16])(iVar24 + 0x30);
    if (pauVar22 == (undefined1 (*) [16])0x0) {
      pauVar22 = (undefined1 (*) [16])&DAT_006d4680;
    }
    pauVar15 = pauVar22 + 0xb;
    pauVar16 = pauVar22 + 0xc;
    pauVar17 = pauVar22 + 0xd;
    pauVar39 = pauVar22 + 1;
    pauVar36 = pauVar22 + 7;
    pauVar32 = pauVar22 + 8;
    pauVar23 = pauVar22 + 9;
    pauVar30 = pauVar22 + 10;
    pauVar26 = pauVar22 + 0x10;
    pauVar25 = pauVar22 + 0x11;
    pauVar18 = pauVar22 + 0xe;
    pauVar19 = pauVar22 + 0xf;
    if (((auVar43._0_4_ != 0.0) && (*puVar29 != *(uint *)(iVar31 + 4))) ||
       (*(int *)(iVar24 + 0x3c) == 1)) {
      auVar93 = FloatVectorMult(*param_3,*param_4,2,0x20);
      iVar24 = *(int *)(iVar24 + 0x44);
      auVar100 = FloatVectorAdd(*pauVar39,auVar93,2);
      auVar93 = *pauVar36;
      *(longlong *)*pauVar39 = auVar100._0_8_;
      *(longlong *)((int)pauVar22[1] + 8) = auVar100._8_8_;
      auVar102 = *param_4;
      auVar94 = FloatVectorMult(auVar102,*param_5,2,0x20);
      auVar103 = FloatVectorMult(auVar102,*pauVar38,2,0x20);
      auVar118 = FloatVectorMult(auVar102,*pauVar35,2,0x20);
      auVar109 = FloatVectorAdd(auVar94,auVar93,2);
      auVar111 = FloatVectorMult(auVar102,*pauVar40,2,0x20);
      auVar93 = *pauVar25;
      auVar102 = FloatVectorAdd(auVar103,*pauVar32,2);
      auVar94 = FloatVectorAdd(auVar118,*pauVar23,2);
      auVar103 = FloatVectorAdd(auVar111,*pauVar30,2);
      *(longlong *)*pauVar36 = auVar109._0_8_;
      *(longlong *)((int)pauVar22[7] + 8) = auVar109._8_8_;
      *(longlong *)*pauVar32 = auVar102._0_8_;
      *(longlong *)((int)pauVar22[8] + 8) = auVar102._8_8_;
      *(longlong *)*pauVar23 = auVar94._0_8_;
      *(longlong *)((int)pauVar22[9] + 8) = auVar94._8_8_;
      *(longlong *)*pauVar30 = auVar103._0_8_;
      *(longlong *)((int)pauVar22[10] + 8) = auVar103._8_8_;
      auVar93 = FloatVectorAdd(auVar93,*param_4,2);
      iVar31 = *(int *)pauVar22[0x12] + 1;
      *(int *)pauVar22[0x12] = iVar31;
      *(longlong *)*pauVar25 = auVar93._0_8_;
      *(longlong *)((int)pauVar22[0x11] + 8) = auVar93._8_8_;
      if ((iVar24 == 1) && (iVar31 != 0)) {
        auVar111 = VectorReciprocalEstimate(auVar93,1);
        auVar95._8_8_ = 0x26901d7d26901d7d;
        auVar95._0_8_ = 0x26901d7d26901d7d;
        auVar43 = VectorReciprocalStep(auVar93,auVar111);
        auVar93 = FloatVectorCompareGreaterThan(auVar93,auVar95,2);
        auVar43 = FloatVectorMult(auVar111,auVar43,2,0x20);
        auVar111 = VectorBitwiseSelect(auVar93,auVar43,(undefined1  [16])0x0);
        auVar118._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
        auVar118._0_8_ = 0x3f8000003f800000;
        auVar118 = auVar118 << 0x40 | auVar118;
        auVar93 = FloatVectorMult(auVar100,auVar111,2,0x20);
        auVar102 = FloatVectorMult(auVar102,auVar111,2,0x20);
        *(undefined4 *)pauVar22[2] = *(undefined4 *)auVar118;
        *(undefined4 *)((int)pauVar22[2] + 4) = *(undefined4 *)(auVar118 + (undefined1  [16])0x4);
        *(undefined4 *)((int)pauVar22[2] + 8) = *(undefined4 *)(auVar118 + (undefined1  [16])0x8);
        *(undefined4 *)((int)pauVar22[2] + 0xc) = *(undefined4 *)(auVar118 + (undefined1  [16])0xc);
        auVar100 = FloatVectorMult(auVar94,auVar111,2,0x20);
        auVar43 = FloatVectorMult(auVar109,auVar111,2,0x20);
        auVar94 = FloatVectorMult(auVar103,auVar111,2,0x20);
        auVar105._0_8_ = auVar93._0_8_;
        *(undefined8 *)*pauVar22 = auVar105._0_8_;
        *(longlong *)((int)*pauVar22 + 8) = auVar93._8_8_;
        *(longlong *)pauVar22[3] = auVar43._0_8_;
        *(longlong *)((int)pauVar22[3] + 8) = auVar43._8_8_;
        *(longlong *)pauVar22[4] = auVar102._0_8_;
        *(longlong *)((int)pauVar22[4] + 8) = auVar102._8_8_;
        *(longlong *)pauVar22[5] = auVar100._0_8_;
        *(longlong *)((int)pauVar22[5] + 8) = auVar100._8_8_;
        *(longlong *)pauVar22[6] = auVar94._0_8_;
        *(longlong *)((int)pauVar22[6] + 8) = auVar94._8_8_;
        auVar105._12_4_ = auVar93._12_4_;
        auVar105._8_4_ = DAT_006cfedc * 0.48860252;
        auVar112._8_8_ = 0x3e906ebb3e906ebb;
        auVar112._0_8_ = 0x3e906ebb3e906ebb;
        auVar103 = FloatVectorMult(auVar43,auVar112,2,0x20);
        auVar52._4_12_ = auVar105._4_12_;
        auVar52._0_4_ = DAT_006cfed8;
        uVar6 = VectorGetElement(uVar85,0,4,0);
        auVar93 = VectorMultiply(auVar100,uVar6,4);
        uVar6 = VectorGetElement(uVar99,0,4,0);
        auVar43 = VectorMultiply(auVar94,uVar6,4);
        auVar93 = FloatVectorAdd(auVar103,auVar93,2);
        auVar115._0_8_ = auVar52._0_8_;
        uVar6 = VectorGetElement(auVar115._0_8_,0,4,0);
        auVar109 = VectorMultiply(auVar102,uVar6,4);
        auVar93 = FloatVectorAdd(auVar43,auVar93,2);
        auVar93 = FloatVectorAdd(auVar109,auVar93,2);
        auVar93 = FloatVectorMax(auVar93,auVar95,2,0x20);
        *(longlong *)*pauVar15 = auVar93._0_8_;
        *(longlong *)((int)pauVar22[0xb] + 8) = auVar93._8_8_;
        auVar115._8_4_ = DAT_006cfee8 * 0.48860252;
        auVar115._12_4_ = auVar105._12_4_;
        auVar92._4_12_ = auVar115._4_12_;
        auVar92._0_4_ = DAT_006cfee4;
        uVar6 = VectorGetElement(uVar85,0,4,0);
        auVar93 = VectorMultiply(auVar100,uVar6,4);
        uVar6 = VectorGetElement(uVar99,0,4,0);
        auVar43 = VectorMultiply(auVar94,uVar6,4);
        auVar93 = FloatVectorAdd(auVar103,auVar93,2);
        auVar113._0_8_ = auVar92._0_8_;
        uVar6 = VectorGetElement(auVar113._0_8_,0,4,0);
        auVar109 = VectorMultiply(auVar102,uVar6,4);
        auVar93 = FloatVectorAdd(auVar43,auVar93,2);
        auVar93 = FloatVectorAdd(auVar109,auVar93,2);
        auVar93 = FloatVectorMax(auVar93,auVar95,2,0x20);
        *(longlong *)*pauVar16 = auVar93._0_8_;
        *(longlong *)((int)pauVar22[0xc] + 8) = auVar93._8_8_;
        auVar113._8_4_ = DAT_006cfef4 * 0.48860252;
        auVar113._12_4_ = auVar105._12_4_;
        auVar104._4_12_ = auVar113._4_12_;
        auVar104._0_4_ = DAT_006cfef0;
        uVar6 = VectorGetElement(uVar85,0,4,0);
        auVar93 = VectorMultiply(auVar100,uVar6,4);
        uVar6 = VectorGetElement(uVar99,0,4,0);
        auVar43 = VectorMultiply(auVar94,uVar6,4);
        auVar93 = FloatVectorAdd(auVar103,auVar93,2);
        auVar116._0_8_ = auVar104._0_8_;
        uVar6 = VectorGetElement(auVar116._0_8_,0,4,0);
        auVar109 = VectorMultiply(auVar102,uVar6,4);
        auVar93 = FloatVectorAdd(auVar43,auVar93,2);
        auVar93 = FloatVectorAdd(auVar109,auVar93,2);
        auVar93 = FloatVectorMax(auVar93,auVar95,2,0x20);
        *(longlong *)*pauVar17 = auVar93._0_8_;
        *(longlong *)((int)pauVar22[0xd] + 8) = auVar93._8_8_;
        auVar116._8_4_ = DAT_006cff00 * 0.48860252;
        auVar116._12_4_ = auVar105._12_4_;
        auVar117._4_12_ = auVar116._4_12_;
        auVar117._0_4_ = DAT_006cfefc;
        uVar6 = VectorGetElement(uVar85,0,4,0);
        auVar93 = VectorMultiply(auVar100,uVar6,4);
        uVar6 = VectorGetElement(uVar99,0,4,0);
        auVar43 = VectorMultiply(auVar94,uVar6,4);
        auVar93 = FloatVectorAdd(auVar103,auVar93,2);
        auVar119._0_8_ = auVar117._0_8_;
        uVar6 = VectorGetElement(auVar119._0_8_,0,4,0);
        auVar109 = VectorMultiply(auVar102,uVar6,4);
        auVar93 = FloatVectorAdd(auVar43,auVar93,2);
        auVar93 = FloatVectorAdd(auVar109,auVar93,2);
        auVar93 = FloatVectorMax(auVar93,auVar95,2,0x20);
        *(longlong *)*pauVar18 = auVar93._0_8_;
        *(longlong *)((int)pauVar22[0xe] + 8) = auVar93._8_8_;
        auVar119._8_4_ = DAT_006cff0c * 0.48860252;
        auVar119._12_4_ = auVar105._12_4_;
        auVar49._4_12_ = auVar119._4_12_;
        auVar49._0_4_ = DAT_006cff08;
        uVar6 = VectorGetElement(uVar85,0,4,0);
        auVar93 = VectorMultiply(auVar100,uVar6,4);
        uVar6 = VectorGetElement(uVar99,0,4,0);
        auVar43 = VectorMultiply(auVar94,uVar6,4);
        auVar93 = FloatVectorAdd(auVar103,auVar93,2);
        auVar50._0_8_ = auVar49._0_8_;
        uVar6 = VectorGetElement(auVar50._0_8_,0,4,0);
        auVar109 = VectorMultiply(auVar102,uVar6,4);
        auVar93 = FloatVectorAdd(auVar43,auVar93,2);
        auVar93 = FloatVectorAdd(auVar109,auVar93,2);
        auVar93 = FloatVectorMax(auVar93,auVar95,2,0x20);
        *(longlong *)*pauVar19 = auVar93._0_8_;
        *(longlong *)((int)pauVar22[0xf] + 8) = auVar93._8_8_;
        auVar50._8_4_ = DAT_006cff18 * 0.48860252;
        auVar50._12_4_ = auVar105._12_4_;
        auVar51._4_12_ = auVar50._4_12_;
        auVar51._0_4_ = DAT_006cff14;
        auVar14._4_8_ = 0;
        auVar14._0_4_ = DAT_006cff10 * 0.48860252;
        auVar43._0_4_ = DAT_006cff14 * 0.48860252;
        auVar43._4_8_ = SUB128(auVar14 << 0x40,4);
        auVar43._12_4_ = 0;
        uVar6 = VectorGetElement(uVar85,0,4,0);
        auVar100 = VectorMultiply(auVar100,uVar6,4);
        uVar6 = VectorGetElement(uVar99,0,4,0);
        auVar94 = VectorMultiply(auVar94,uVar6,4);
        uVar6 = VectorGetElement(auVar51._0_8_,0,4,0);
        auVar93 = VectorMultiply(auVar102,uVar6,4);
        auVar102 = FloatVectorAdd(auVar103,auVar100,2);
        auVar102 = FloatVectorAdd(auVar94,auVar102,2);
        auVar93 = FloatVectorAdd(auVar93,auVar102,2);
        auVar93 = FloatVectorMax(auVar93,auVar95,2,0x20);
        *(longlong *)*pauVar26 = auVar93._0_8_;
        *(longlong *)((int)pauVar22[0x10] + 8) = auVar93._8_8_;
      }
      goto LAB_0045163c;
    }
    auVar101._8_8_ = 0x3e906ebb3e906ebb;
    auVar101._0_8_ = 0x3e906ebb3e906ebb;
    auVar52 = FloatVectorMult(*param_5,auVar101,2,0x20);
    auVar43._12_4_ = in_q0._12_4_;
    auVar118 = *pauVar35;
    uVar6 = VectorGetElement(uVar91,0,4,0);
    auVar102 = VectorMultiply(auVar118,uVar6,4);
    auVar105 = *pauVar40;
    auVar93 = *pauVar38;
    auVar102 = FloatVectorAdd(auVar52,auVar102,2);
    auVar43._4_4_ = DAT_006cfed4;
    auVar43._0_4_ = 0.48860252;
    uVar99 = auVar105._0_8_;
    uVar6 = VectorGetElement(uVar99,0,4,0);
    auVar94 = VectorMultiply(auVar105,uVar6,4);
    auVar100 = FloatVectorAbsolute(*pauVar16,4);
    auVar102 = FloatVectorAdd(auVar94,auVar102,2);
    uVar85 = auVar93._0_8_;
    uVar6 = VectorGetElement(uVar85,0,4,0);
    auVar94 = VectorMultiply(auVar93,uVar6,4);
    auVar102 = FloatVectorAdd(auVar94,auVar102,2);
    auVar96._8_8_ = 0x26901d7d26901d7d;
    auVar96._0_8_ = 0x26901d7d26901d7d;
    auVar100 = FloatVectorMax(auVar100,auVar96,2,0x20);
    auVar102 = FloatVectorMax(auVar102,auVar96,2,0x20);
    auVar94 = FloatVectorAbsolute(auVar102,4);
    auVar94 = FloatVectorMax(auVar94,auVar96,2,0x20);
    auVar103 = FloatVectorMax(auVar94,auVar100,2,0x20);
    auVar94 = FloatVectorMin(auVar94,auVar100,2,0x20);
    auVar109 = VectorReciprocalEstimate(auVar103,1);
    auVar100 = VectorReciprocalStep(auVar109,auVar103);
    auVar100 = FloatVectorMult(auVar109,auVar100,2,0x20);
    uVar6 = VectorGetElement(uVar91,0,4,0);
    auVar103 = VectorMultiply(auVar118,uVar6,4);
    auVar103 = FloatVectorAdd(auVar52,auVar103,2);
    auVar100 = FloatVectorMult(auVar94,auVar100,2,0x20);
    uVar6 = VectorGetElement(uVar99,0,4,0);
    auVar94 = VectorMultiply(auVar105,uVar6,4);
    auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
    auVar1._0_8_ = 0xbf800000bf800000;
    auVar109 = *(undefined1 (*) [16])(auVar1 << 0x40 | auVar1);
    auVar103 = FloatVectorAdd(auVar94,auVar103,2);
    auVar100 = FloatVectorAdd(auVar100,auVar109,2);
    uVar6 = VectorGetElement(uVar85,0,4,0);
    auVar94 = VectorMultiply(auVar93,uVar6,4);
    auVar94 = FloatVectorAdd(auVar94,auVar103,2);
    auVar103 = FloatVectorAbsolute(*pauVar15,4);
    auVar94 = FloatVectorMax(auVar94,auVar96,2,0x20);
    auVar111 = FloatVectorAbsolute(auVar100,4);
    auVar115 = FloatVectorMax(auVar103,auVar96,2,0x20);
    auVar100 = FloatVectorAbsolute(auVar94,4);
    auVar103 = FloatVectorMax(auVar100,auVar96,2,0x20);
    auVar100 = FloatVectorMax(auVar103,auVar115,2,0x20);
    auVar115 = FloatVectorMin(auVar103,auVar115,2,0x20);
    auVar103 = VectorReciprocalEstimate(auVar100,1);
    auVar100 = VectorReciprocalStep(auVar103,auVar100);
    auVar100 = FloatVectorMult(auVar103,auVar100,2,0x20);
    auVar103 = FloatVectorMult(auVar115,auVar100,2,0x20);
    auVar100 = FloatVectorAbsolute(*pauVar17,4);
    auVar115 = FloatVectorAdd(auVar103,auVar109,2);
    auVar103 = FloatVectorMax(auVar100,auVar96,2,0x20);
    auVar100 = FloatVectorAbsolute(auVar115,4);
    auVar113 = FloatVectorAdd(auVar100,auVar111,2);
    uVar6 = VectorGetElement(uVar91,0,4,0);
    auVar100 = VectorMultiply(auVar118,uVar6,4);
    auVar100 = FloatVectorAdd(auVar52,auVar100,2);
    uVar6 = VectorGetElement(uVar99,0,4,0);
    auVar111 = VectorMultiply(auVar105,uVar6,4);
    auVar100 = FloatVectorAdd(auVar111,auVar100,2);
    uVar6 = VectorGetElement(uVar85,0,4,0);
    auVar111 = VectorMultiply(auVar93,uVar6,4);
    auVar100 = FloatVectorAdd(auVar111,auVar100,2);
    auVar100 = FloatVectorMax(auVar100,auVar96,2,0x20);
    auVar111 = FloatVectorAbsolute(auVar100,4);
    auVar115 = FloatVectorMax(auVar111,auVar96,2,0x20);
    auVar111 = FloatVectorMax(auVar115,auVar103,2,0x20);
    auVar115 = FloatVectorMin(auVar115,auVar103,2,0x20);
    auVar92 = VectorReciprocalEstimate(auVar111,1);
    auVar103 = VectorReciprocalStep(auVar92,auVar111);
    auVar103 = FloatVectorMult(auVar92,auVar103,2,0x20);
    auVar111 = FloatVectorMult(auVar115,auVar103,2,0x20);
    auVar103 = FloatVectorAbsolute(*pauVar18,4);
    auVar111 = FloatVectorAdd(auVar111,auVar109,2);
    auVar115 = FloatVectorMax(auVar103,auVar96,2,0x20);
    auVar103 = FloatVectorAbsolute(auVar111,4);
    auVar116 = FloatVectorAdd(auVar113,auVar103,2);
    uVar6 = VectorGetElement(auVar92._0_8_,0,4,0);
    auVar103 = VectorMultiply(auVar118,uVar6,4);
    auVar111 = FloatVectorAdd(auVar52,auVar103,2);
    uVar6 = VectorGetElement(uVar99,0,4,0);
    auVar103 = VectorMultiply(auVar105,uVar6,4);
    auVar111 = FloatVectorAdd(auVar103,auVar111,2);
    uVar6 = VectorGetElement(uVar85,0,4,0);
    auVar103 = VectorMultiply(auVar93,uVar6,4);
    auVar103 = FloatVectorAdd(auVar103,auVar111,2);
    auVar103 = FloatVectorMax(auVar103,auVar96,2,0x20);
    auVar111 = FloatVectorAbsolute(auVar103,4);
    auVar111 = FloatVectorMax(auVar111,auVar96,2,0x20);
    auVar113 = FloatVectorMax(auVar111,auVar115,2,0x20);
    auVar111 = FloatVectorMin(auVar111,auVar115,2,0x20);
    auVar115 = FloatVectorAbsolute(*pauVar19,4);
    auVar104 = VectorReciprocalEstimate(auVar113,1);
    auVar92 = FloatVectorMax(auVar115,auVar96,2,0x20);
    auVar115 = VectorReciprocalStep(auVar104,auVar113);
    auVar113 = FloatVectorMult(auVar104,auVar115,2,0x20);
    auVar111 = FloatVectorMult(auVar111,auVar113,2,0x20);
    auVar111 = FloatVectorAdd(auVar111,auVar109,2);
    auVar111 = FloatVectorAbsolute(auVar111,4);
    auVar116 = FloatVectorAdd(auVar116,auVar111,2);
    uVar6 = VectorGetElement(auVar115._0_8_,0,4,0);
    auVar111 = VectorMultiply(auVar118,uVar6,4);
    auVar115 = FloatVectorAdd(auVar52,auVar111,2);
    uVar6 = VectorGetElement(uVar99,0,4,0);
    auVar111 = VectorMultiply(auVar105,uVar6,4);
    auVar115 = FloatVectorAdd(auVar111,auVar115,2);
    uVar6 = VectorGetElement(uVar85,0,4,0);
    auVar111 = VectorMultiply(auVar93,uVar6,4);
    auVar111 = FloatVectorAdd(auVar111,auVar115,2);
    auVar111 = FloatVectorMax(auVar111,auVar96,2,0x20);
    auVar115 = FloatVectorAbsolute(auVar111,4);
    auVar115 = FloatVectorMax(auVar115,auVar96,2,0x20);
    auVar113 = FloatVectorMax(auVar115,auVar92,2,0x20);
    auVar115 = FloatVectorMin(auVar115,auVar92,2,0x20);
    auVar104 = VectorReciprocalEstimate(auVar113,1);
    auVar92 = VectorReciprocalStep(auVar104,auVar113);
    auVar92 = FloatVectorMult(auVar104,auVar92,2,0x20);
    auVar115 = FloatVectorMult(auVar115,auVar92,2,0x20);
    auVar115 = FloatVectorAdd(auVar115,auVar109,2);
    auVar115 = FloatVectorAbsolute(auVar115,4);
    auVar115 = FloatVectorAdd(auVar116,auVar115,2);
    auVar92 = FloatVectorAbsolute(*pauVar22,4);
    auVar104 = FloatVectorAbsolute(*param_3,4);
    auVar113 = FloatVectorMax(auVar92,auVar96,2,0x20);
    auVar104 = FloatVectorMax(auVar104,auVar96,2,0x20);
    auVar92 = FloatVectorMax(auVar104,auVar113,2,0x20);
    auVar113 = FloatVectorMin(auVar104,auVar113,2,0x20);
    auVar104 = VectorReciprocalEstimate(auVar92,1);
    auVar92 = VectorReciprocalStep(auVar104,auVar92);
    auVar104 = FloatVectorMult(auVar104,auVar92,2,0x20);
    auVar113 = FloatVectorMult(auVar113,auVar104,2,0x20);
    uVar6 = VectorGetElement(auVar92._0_8_,0,4,0);
    auVar92 = VectorMultiply(auVar118,uVar6,4);
    auVar118 = FloatVectorAdd(auVar113,auVar109,2);
    auVar52 = FloatVectorAdd(auVar52,auVar92,2);
    uVar6 = VectorGetElement(uVar99,0,4,0);
    auVar105 = VectorMultiply(auVar105,uVar6,4);
    auVar92 = FloatVectorAbsolute(auVar118,4);
    auVar118 = FloatVectorAdd(auVar105,auVar52,2);
    uVar6 = VectorGetElement(uVar85,0,4,0);
    auVar105 = VectorMultiply(auVar93,uVar6,4);
    auVar118 = FloatVectorAdd(auVar105,auVar118,2);
    auVar105 = FloatVectorAbsolute(*pauVar26,4);
    auVar118 = FloatVectorMax(auVar118,auVar96,2,0x20);
    auVar113 = FloatVectorMax(auVar105,auVar96,2,0x20);
    auVar105 = FloatVectorAbsolute(auVar118,4);
    auVar52 = FloatVectorMax(auVar105,auVar96,2,0x20);
    auVar105 = FloatVectorMax(auVar52,auVar113,2,0x20);
    auVar113 = FloatVectorMin(auVar52,auVar113,2,0x20);
    auVar106._8_8_ = 0x3e2aaaab3e2aaaab;
    auVar106._0_8_ = 0x3e2aaaab3e2aaaab;
    auVar52 = VectorReciprocalEstimate(auVar105,1);
    auVar105 = VectorReciprocalStep(auVar52,auVar105);
    auVar105 = FloatVectorMult(auVar52,auVar105,2,0x20);
    auVar105 = FloatVectorMult(auVar113,auVar105,2,0x20);
    auVar105 = FloatVectorAdd(auVar105,auVar109,2);
    auVar105 = FloatVectorAbsolute(auVar105,4);
    auVar105 = FloatVectorAdd(auVar115,auVar105,2);
    auVar52 = FloatVectorMult(auVar105,auVar106,2,0x20);
    auVar107._8_8_ = 0x3f6666663f666666;
    auVar107._0_8_ = 0x3f6666663f666666;
    auVar105 = FloatVectorMult(auVar92,auVar107,2,0x20);
    auVar108._8_8_ = 0x3dcccccd3dcccccd;
    auVar108._0_8_ = 0x3dcccccd3dcccccd;
    auVar52 = FloatVectorMult(auVar52,auVar108,2,0x20);
    auVar105 = FloatVectorAdd(auVar105,auVar52,2);
    uVar99 = FloatVectorAdd(auVar105._8_8_,auVar105._0_8_,2);
    uVar99 = FloatVectorPairwiseAdd(uVar99,uVar99,2);
    auVar43._8_4_ = (float)uVar99 * 0.25;
    if ((auVar43._8_4_ <= (float)param_1[5]) && (param_1[0x14] - param_1[0x16] <= *param_1)) {
      auVar102 = FloatVectorMult(*param_3,*param_4,2,0x20);
      iVar24 = *(int *)(iVar24 + 0x44);
      auVar93 = *pauVar36;
      auVar94 = FloatVectorAdd(*pauVar39,auVar102,2);
      *(longlong *)*pauVar39 = auVar94._0_8_;
      *(longlong *)((int)pauVar22[1] + 8) = auVar94._8_8_;
      auVar102 = *param_4;
      auVar100 = FloatVectorMult(auVar102,*param_5,2,0x20);
      auVar103 = FloatVectorMult(auVar102,*pauVar38,2,0x20);
      auVar93 = FloatVectorAdd(auVar100,auVar93,2);
      auVar111 = FloatVectorMult(auVar102,*pauVar35,2,0x20);
      auVar100 = FloatVectorAdd(auVar103,*pauVar32,2);
      auVar102 = FloatVectorMult(auVar102,*pauVar40,2,0x20);
      auVar103 = FloatVectorAdd(auVar111,*pauVar23,2);
      auVar102 = FloatVectorAdd(auVar102,*pauVar30,2);
      *(longlong *)*pauVar36 = auVar93._0_8_;
      *(longlong *)((int)pauVar22[7] + 8) = auVar93._8_8_;
      *(longlong *)*pauVar23 = auVar103._0_8_;
      *(longlong *)((int)pauVar22[9] + 8) = auVar103._8_8_;
      *(longlong *)*pauVar32 = auVar100._0_8_;
      *(longlong *)((int)pauVar22[8] + 8) = auVar100._8_8_;
      *(longlong *)*pauVar30 = auVar102._0_8_;
      *(longlong *)((int)pauVar22[10] + 8) = auVar102._8_8_;
      auVar111 = FloatVectorAdd(*pauVar25,*param_4,2);
      *(longlong *)*pauVar25 = auVar111._0_8_;
      *(longlong *)((int)pauVar22[0x11] + 8) = auVar111._8_8_;
      iVar31 = *(int *)pauVar22[0x12] + 1;
      *(int *)pauVar22[0x12] = iVar31;
      if ((iVar24 == 1) && (iVar31 != 0)) {
        auVar118 = VectorReciprocalEstimate(auVar111,1);
        auVar43 = VectorReciprocalStep(auVar111,auVar118);
        auVar111 = FloatVectorCompareGreaterThan(auVar111,auVar96,2);
        auVar43 = FloatVectorMult(auVar118,auVar43,2,0x20);
        auVar111 = VectorBitwiseInsertIfFalse(auVar43,(undefined1  [16])0x0,auVar111);
        auVar5._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
        auVar5._0_8_ = 0x3f8000003f800000;
        auVar5 = auVar5 << 0x40 | auVar5;
        auVar93 = FloatVectorMult(auVar93,auVar111,2,0x20);
        auVar43 = FloatVectorMult(auVar94,auVar111,2,0x20);
        *(undefined4 *)pauVar22[2] = *(undefined4 *)auVar5;
        *(undefined4 *)((int)pauVar22[2] + 4) = *(undefined4 *)(auVar5 + (undefined1  [16])0x4);
        *(undefined4 *)((int)pauVar22[2] + 8) = *(undefined4 *)(auVar5 + (undefined1  [16])0x8);
        *(undefined4 *)((int)pauVar22[2] + 0xc) = *(undefined4 *)(auVar5 + (undefined1  [16])0xc);
        auVar94 = FloatVectorMult(auVar100,auVar111,2,0x20);
        auVar103 = FloatVectorMult(auVar103,auVar111,2,0x20);
        auVar102 = FloatVectorMult(auVar102,auVar111,2,0x20);
        auVar10._8_8_ = 0x3e906ebb3e906ebb;
        auVar10._0_8_ = 0x3e906ebb3e906ebb;
        auVar75._0_8_ = auVar93._0_8_;
        *(undefined8 *)pauVar22[3] = auVar75._0_8_;
        *(longlong *)((int)pauVar22[3] + 8) = auVar93._8_8_;
        auVar100 = FloatVectorMult(auVar93,auVar10,2,0x20);
        auVar88._0_8_ = auVar43._0_8_;
        *(undefined8 *)*pauVar22 = auVar88._0_8_;
        *(longlong *)((int)*pauVar22 + 8) = auVar43._8_8_;
        *(longlong *)pauVar22[4] = auVar94._0_8_;
        *(longlong *)((int)pauVar22[4] + 8) = auVar94._8_8_;
        *(longlong *)pauVar22[5] = auVar103._0_8_;
        *(longlong *)((int)pauVar22[5] + 8) = auVar103._8_8_;
        *(longlong *)pauVar22[6] = auVar102._0_8_;
        *(longlong *)((int)pauVar22[6] + 8) = auVar102._8_8_;
        auVar88._12_4_ = auVar43._12_4_;
        auVar88._8_4_ = DAT_006cfedc * 0.48860252;
        auVar89._4_12_ = auVar88._4_12_;
        auVar89._0_4_ = DAT_006cfed8;
        uVar85 = auVar109._0_8_;
        uVar6 = VectorGetElement(uVar85,0,4,0);
        auVar43 = VectorMultiply(auVar103,uVar6,4);
        uVar99 = auVar89._0_8_;
        uVar6 = VectorGetElement(uVar99,0,4,0);
        auVar109 = VectorMultiply(auVar102,uVar6,4);
        auVar43 = FloatVectorAdd(auVar100,auVar43,2);
        uVar6 = VectorGetElement(auVar75._0_8_,0,4,0);
        auVar111 = VectorMultiply(auVar94,uVar6,4);
        auVar43 = FloatVectorAdd(auVar109,auVar43,2);
        auVar43 = FloatVectorAdd(auVar111,auVar43,2);
        auVar43 = FloatVectorMax(auVar43,auVar96,2,0x20);
        *(longlong *)*pauVar15 = auVar43._0_8_;
        *(longlong *)((int)pauVar22[0xb] + 8) = auVar43._8_8_;
        auVar75._12_4_ = auVar93._12_4_;
        auVar75._8_4_ = DAT_006cfee8 * 0.48860252;
        auVar76._4_12_ = auVar75._4_12_;
        auVar76._0_4_ = DAT_006cfee4;
        uVar6 = VectorGetElement(uVar85,0,4,0);
        auVar93 = VectorMultiply(auVar103,uVar6,4);
        uVar6 = VectorGetElement(uVar99,0,4,0);
        auVar43 = VectorMultiply(auVar102,uVar6,4);
        auVar93 = FloatVectorAdd(auVar100,auVar93,2);
        auVar77._0_8_ = auVar76._0_8_;
        uVar6 = VectorGetElement(auVar77._0_8_,0,4,0);
        auVar109 = VectorMultiply(auVar94,uVar6,4);
        auVar93 = FloatVectorAdd(auVar43,auVar93,2);
        auVar93 = FloatVectorAdd(auVar109,auVar93,2);
        auVar93 = FloatVectorMax(auVar93,auVar96,2,0x20);
        *(longlong *)*pauVar16 = auVar93._0_8_;
        *(longlong *)((int)pauVar22[0xc] + 8) = auVar93._8_8_;
        auVar77._8_4_ = DAT_006cfef4 * 0.48860252;
        auVar77._12_4_ = auVar75._12_4_;
        auVar78._4_12_ = auVar77._4_12_;
        auVar78._0_4_ = DAT_006cfef0;
        uVar6 = VectorGetElement(uVar85,0,4,0);
        auVar93 = VectorMultiply(auVar103,uVar6,4);
        uVar6 = VectorGetElement(uVar99,0,4,0);
        auVar43 = VectorMultiply(auVar102,uVar6,4);
        auVar93 = FloatVectorAdd(auVar100,auVar93,2);
        auVar79._0_8_ = auVar78._0_8_;
        uVar6 = VectorGetElement(auVar79._0_8_,0,4,0);
        auVar109 = VectorMultiply(auVar94,uVar6,4);
        auVar93 = FloatVectorAdd(auVar43,auVar93,2);
        auVar93 = FloatVectorAdd(auVar109,auVar93,2);
        auVar93 = FloatVectorMax(auVar93,auVar96,2,0x20);
        *(longlong *)*pauVar17 = auVar93._0_8_;
        *(longlong *)((int)pauVar22[0xd] + 8) = auVar93._8_8_;
        auVar79._8_4_ = DAT_006cff00 * 0.48860252;
        auVar79._12_4_ = auVar75._12_4_;
        auVar80._4_12_ = auVar79._4_12_;
        auVar80._0_4_ = DAT_006cfefc;
        uVar6 = VectorGetElement(uVar85,0,4,0);
        auVar93 = VectorMultiply(auVar103,uVar6,4);
        uVar6 = VectorGetElement(uVar99,0,4,0);
        auVar43 = VectorMultiply(auVar102,uVar6,4);
        auVar93 = FloatVectorAdd(auVar100,auVar93,2);
        auVar81._0_8_ = auVar80._0_8_;
        uVar6 = VectorGetElement(auVar81._0_8_,0,4,0);
        auVar109 = VectorMultiply(auVar94,uVar6,4);
        auVar93 = FloatVectorAdd(auVar43,auVar93,2);
        auVar93 = FloatVectorAdd(auVar109,auVar93,2);
        auVar93 = FloatVectorMax(auVar93,auVar96,2,0x20);
        *(longlong *)*pauVar18 = auVar93._0_8_;
        *(longlong *)((int)pauVar22[0xe] + 8) = auVar93._8_8_;
        auVar81._8_4_ = DAT_006cff0c * 0.48860252;
        auVar81._12_4_ = auVar75._12_4_;
        auVar82._4_12_ = auVar81._4_12_;
        auVar82._0_4_ = DAT_006cff08;
        uVar6 = VectorGetElement(uVar85,0,4,0);
        auVar93 = VectorMultiply(auVar103,uVar6,4);
        uVar6 = VectorGetElement(uVar99,0,4,0);
        auVar43 = VectorMultiply(auVar102,uVar6,4);
        auVar93 = FloatVectorAdd(auVar100,auVar93,2);
        auVar83._0_8_ = auVar82._0_8_;
        uVar6 = VectorGetElement(auVar83._0_8_,0,4,0);
        auVar109 = VectorMultiply(auVar94,uVar6,4);
        auVar93 = FloatVectorAdd(auVar43,auVar93,2);
        auVar93 = FloatVectorAdd(auVar109,auVar93,2);
        auVar93 = FloatVectorMax(auVar93,auVar96,2,0x20);
        *(longlong *)*pauVar19 = auVar93._0_8_;
        *(longlong *)((int)pauVar22[0xf] + 8) = auVar93._8_8_;
        auVar83._8_4_ = DAT_006cff18 * 0.48860252;
        auVar83._12_4_ = auVar75._12_4_;
        auVar84._4_12_ = auVar83._4_12_;
        auVar84._0_4_ = DAT_006cff14;
        fVar42 = DAT_006cff14 * 0.48860252;
        uVar6 = VectorGetElement(uVar85,0,4,0);
        auVar103 = VectorMultiply(auVar103,uVar6,4);
        uVar6 = VectorGetElement(uVar99,0,4,0);
        auVar43 = VectorMultiply(auVar102,uVar6,4);
        uVar6 = VectorGetElement(auVar84._0_8_,0,4,0);
        auVar93 = VectorMultiply(auVar94,uVar6,4);
        auVar102 = FloatVectorAdd(auVar100,auVar103,2);
        auVar43 = FloatVectorAdd(auVar43,auVar102,2);
        auVar93 = FloatVectorAdd(auVar93,auVar43,2);
        auVar93 = FloatVectorMax(auVar93,auVar96,2,0x20);
        *(longlong *)*pauVar26 = auVar93._0_8_;
        *(longlong *)((int)pauVar22[0x10] + 8) = auVar93._8_8_;
        return fVar42;
      }
      goto LAB_0045163c;
    }
  }
  auVar45._4_12_ = auVar43._4_12_;
  local_6c = 3.4028235e+38;
  if (param_1[0xf] == 0) {
    pcVar41 = (char *)0xffffffff;
  }
  else {
    uVar27 = 0;
    iVar24 = *(int *)param_1[0xe];
    pcVar37 = (char *)(iVar24 + 0x120);
    pcVar33 = (char *)(iVar24 + 0x124);
    cVar7 = *(char *)(iVar24 + 0x120);
    while (cVar7 == '\0') {
LAB_00450db2:
      pcVar37 = pcVar37 + 1;
      if (pcVar33 == pcVar37) {
        uVar27 = uVar27 + 1;
        if (uVar27 != param_1[0xf]) goto code_r0x00450dcc;
        goto LAB_00450de8;
      }
      iVar24 = iVar24 + 0x48;
      cVar7 = *pcVar37;
    }
LAB_00450df4:
    auVar100 = FloatVectorAbsolute(auVar100,4);
    auVar90._8_8_ = 0x26901d7d26901d7d;
    auVar90._0_8_ = 0x26901d7d26901d7d;
    auVar43 = FloatVectorAbsolute(auVar102,4);
    pcVar41 = (char *)0xffffffff;
    auVar45._0_4_ = 0x7f7fffff;
    auVar102 = FloatVectorAbsolute(auVar103,4);
    local_6c = 3.4028235e+38;
    auVar103 = FloatVectorAbsolute(auVar94,4);
    auVar105 = FloatVectorMax(auVar43,auVar90,2,0x20);
    auVar43 = FloatVectorAbsolute(auVar118,4);
    auVar109 = FloatVectorAbsolute(auVar111,4);
    auVar111 = FloatVectorMax(auVar103,auVar90,2,0x20);
    auVar103 = FloatVectorMax(auVar43,auVar90,2,0x20);
    auVar102 = FloatVectorMax(auVar102,auVar90,2,0x20);
    auVar100 = FloatVectorMax(auVar100,auVar90,2,0x20);
    auVar109 = FloatVectorMax(auVar109,auVar90,2,0x20);
    auVar3._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
    auVar3._0_8_ = 0xbf800000bf800000;
    auVar43 = *(undefined1 (*) [16])(auVar3 << 0x40 | auVar3);
    do {
      if (*(int *)(iVar24 + 0x44) != 0) {
        DataMemoryBarrier(0x1b);
        if (((DAT_006d47b0 & 1) == 0) &&
           (iVar21 = __wrap___cxa_guard_acquire(&DAT_006d47b0), iVar21 != 0)) {
          DAT_006d47a0 = 0;
          __wrap___cxa_guard_release(&DAT_006d47b0);
        }
        pauVar22 = *(undefined1 (**) [16])(iVar24 + 0x30);
        if (pauVar22 == (undefined1 (*) [16])0x0) {
          pauVar22 = (undefined1 (*) [16])&DAT_006d4680;
        }
        auVar93 = FloatVectorAbsolute(pauVar22[0xc],4);
        auVar94 = FloatVectorMax(auVar93,auVar90,2,0x20);
        auVar118 = FloatVectorAbsolute(pauVar22[0xb],4);
        auVar93 = FloatVectorAbsolute(*pauVar22,4);
        auVar115 = FloatVectorMax(auVar105,auVar94,2,0x20);
        auVar118 = FloatVectorMax(auVar118,auVar90,2,0x20);
        auVar94 = FloatVectorMin(auVar105,auVar94,2,0x20);
        auVar92 = VectorReciprocalEstimate(auVar115,1);
        auVar113 = FloatVectorMax(auVar111,auVar118,2,0x20);
        auVar52 = FloatVectorMin(auVar111,auVar118,2,0x20);
        auVar115 = VectorReciprocalStep(auVar92,auVar115);
        auVar104 = VectorReciprocalEstimate(auVar113,1);
        auVar118 = FloatVectorMax(auVar93,auVar90,2,0x20);
        auVar113 = VectorReciprocalStep(auVar104,auVar113);
        auVar93 = FloatVectorMult(auVar92,auVar115,2,0x20);
        auVar115 = FloatVectorAbsolute(pauVar22[0x10],4);
        auVar115 = FloatVectorMax(auVar115,auVar90,2,0x20);
        auVar113 = FloatVectorMult(auVar104,auVar113,2,0x20);
        auVar93 = FloatVectorMult(auVar94,auVar93,2,0x20);
        auVar104 = FloatVectorMax(auVar103,auVar115,2,0x20);
        auVar92 = FloatVectorMin(auVar103,auVar115,2,0x20);
        auVar94 = FloatVectorMult(auVar52,auVar113,2,0x20);
        auVar52 = VectorReciprocalEstimate(auVar104,1);
        auVar93 = FloatVectorAdd(auVar93,auVar43,2);
        auVar94 = FloatVectorAdd(auVar94,auVar43,2);
        auVar115 = VectorReciprocalStep(auVar52,auVar104);
        auVar113 = FloatVectorAbsolute(pauVar22[0xf],4);
        auVar93 = FloatVectorAbsolute(auVar93,4);
        auVar94 = FloatVectorAbsolute(auVar94,4);
        auVar113 = FloatVectorMax(auVar113,auVar90,2,0x20);
        auVar52 = FloatVectorMult(auVar52,auVar115,2,0x20);
        auVar115 = FloatVectorAdd(auVar94,auVar93,2);
        auVar94 = FloatVectorMax(auVar109,auVar113,2,0x20);
        auVar104 = FloatVectorMin(auVar109,auVar113,2,0x20);
        auVar93 = FloatVectorMult(auVar92,auVar52,2,0x20);
        auVar52 = VectorReciprocalEstimate(auVar94,1);
        auVar113 = FloatVectorAdd(auVar93,auVar43,2);
        auVar93 = VectorReciprocalStep(auVar52,auVar94);
        auVar93 = FloatVectorMult(auVar52,auVar93,2,0x20);
        auVar94 = FloatVectorAbsolute(pauVar22[0xe],4);
        auVar52 = FloatVectorMax(auVar94,auVar90,2,0x20);
        auVar94 = FloatVectorMult(auVar104,auVar93,2,0x20);
        auVar93 = FloatVectorMax(auVar102,auVar52,2,0x20);
        auVar92 = FloatVectorMin(auVar102,auVar52,2,0x20);
        auVar52 = FloatVectorAdd(auVar94,auVar43,2);
        auVar94 = VectorReciprocalEstimate(auVar93,1);
        auVar104 = FloatVectorAbsolute(auVar52,4);
        auVar93 = VectorReciprocalStep(auVar94,auVar93);
        auVar93 = FloatVectorMult(auVar94,auVar93,2,0x20);
        auVar94 = FloatVectorMult(auVar92,auVar93,2,0x20);
        auVar93 = FloatVectorAbsolute(*param_3,4);
        auVar94 = FloatVectorAdd(auVar94,auVar43,2);
        auVar52 = FloatVectorAbsolute(pauVar22[0xd],4);
        auVar93 = FloatVectorMax(auVar93,auVar90,2,0x20);
        auVar116 = FloatVectorAbsolute(auVar94,4);
        auVar94 = FloatVectorMax(auVar52,auVar90,2,0x20);
        auVar92 = FloatVectorMax(auVar93,auVar118,2,0x20);
        auVar52 = FloatVectorMin(auVar93,auVar118,2,0x20);
        auVar118 = FloatVectorMax(auVar100,auVar94,2,0x20);
        auVar119 = FloatVectorMin(auVar100,auVar94,2,0x20);
        auVar117 = VectorReciprocalEstimate(auVar92,1);
        auVar94 = VectorReciprocalEstimate(auVar118,1);
        auVar46._12_4_ = auVar93._12_4_;
        auVar46._0_8_ = auVar93._0_8_;
        auVar46._8_4_ = 0x3e800000;
        auVar92 = VectorReciprocalStep(auVar117,auVar92);
        auVar93 = VectorReciprocalStep(auVar94,auVar118);
        auVar118 = FloatVectorMult(auVar117,auVar92,2,0x20);
        auVar93 = FloatVectorMult(auVar94,auVar93,2,0x20);
        auVar118 = FloatVectorMult(auVar52,auVar118,2,0x20);
        auVar52 = FloatVectorAbsolute(auVar113,4);
        auVar92 = FloatVectorMult(auVar119,auVar93,2,0x20);
        auVar93 = FloatVectorAdd(auVar118,auVar43,2);
        auVar118 = FloatVectorAdd(auVar92,auVar43,2);
        auVar93 = FloatVectorAbsolute(auVar93,4);
        auVar118 = FloatVectorAbsolute(auVar118,4);
        auVar118 = FloatVectorAdd(auVar115,auVar118,2);
        auVar118 = FloatVectorAdd(auVar118,auVar116,2);
        auVar118 = FloatVectorAdd(auVar118,auVar104,2);
        auVar118 = FloatVectorAdd(auVar118,auVar52,2);
        auVar13._8_8_ = 0x3e2aaaab3e2aaaab;
        auVar13._0_8_ = 0x3e2aaaab3e2aaaab;
        auVar118 = FloatVectorMult(auVar118,auVar13,2,0x20);
        auVar12._8_8_ = 0x3f6666663f666666;
        auVar12._0_8_ = 0x3f6666663f666666;
        auVar93 = FloatVectorMult(auVar93,auVar12,2,0x20);
        auVar11._8_8_ = 0x3dcccccd3dcccccd;
        auVar11._0_8_ = 0x3dcccccd3dcccccd;
        auVar118 = FloatVectorMult(auVar118,auVar11,2,0x20);
        auVar93 = FloatVectorAdd(auVar93,auVar118,2);
        uVar99 = FloatVectorAdd(auVar93._8_8_,auVar93._0_8_,2);
        auVar47._8_8_ = auVar46._8_8_;
        auVar47._0_8_ = FloatVectorPairwiseAdd(uVar99,uVar99,2);
        auVar48._4_12_ = auVar47._4_12_;
        auVar48._0_4_ = (float)auVar47._0_8_ * 0.25;
        auVar45._0_8_ = auVar48._0_8_;
        auVar45._8_4_ = local_6c;
        auVar45._12_4_ = auVar46._12_4_;
        auVar93 = auVar109;
        if ((int)((uint)(auVar48._0_4_ < local_6c) << 0x1f) < 0) {
          pcVar41 = pcVar37 + (uVar27 * 4 - (int)pcVar33) + 4;
          local_6c = auVar48._0_4_;
        }
      }
      iVar24 = iVar24 + 0x48;
      pcVar37 = pcVar37 + 1;
      if (pcVar37 == pcVar33) goto LAB_004510aa;
      while (*pcVar37 == '\0') {
        pcVar37 = pcVar37 + 1;
        iVar24 = iVar24 + 0x48;
        if (pcVar33 == pcVar37) {
LAB_004510aa:
          do {
            uVar27 = uVar27 + 1;
            if (uVar27 == param_1[0xf]) goto LAB_00450a28;
            iVar24 = *(int *)(param_1[0xe] + uVar27 * 4);
            pcVar33 = (char *)(iVar24 + 0x124);
            pcVar37 = (char *)(iVar24 + 0x120);
          } while (pcVar37 == pcVar33);
        }
      }
    } while (iVar24 != 0);
  }
LAB_00450a28:
  uVar99 = auVar94._0_8_;
  uVar85 = auVar93._0_8_;
  auVar44._0_4_ = (float)param_1[5];
  auVar44._4_12_ = auVar45._4_12_;
  auVar43._12_4_ = auVar45._12_4_;
  auVar43._0_8_ = auVar44._0_8_;
  auVar43._8_4_ = local_6c;
  if ((auVar44._0_4_ <= local_6c) && (param_1[0x14] - param_1[0x16] < *param_1)) {
    uVar34 = *puVar29;
    uVar27 = FUN_00451750(param_1);
    uVar99 = auVar93._0_8_;
    *puVar29 = uVar27;
    iVar24 = *(int *)(param_1[0xe] + (uVar27 & 0xfffffffc));
    DataMemoryBarrier(0x1b);
    fVar42 = extraout_s0_01;
    if ((DAT_006d47b0 & 1) == 0) {
      iVar21 = __wrap___cxa_guard_acquire(&DAT_006d47b0);
      uVar99 = auVar93._0_8_;
      fVar42 = extraout_s0_04;
      if (iVar21 != 0) {
        DAT_006d47a0 = 0;
        fVar42 = (float)__wrap___cxa_guard_release(&DAT_006d47b0);
        uVar99 = auVar93._0_8_;
      }
    }
    auVar93 = FloatVectorMult(*param_3,*param_4,2,0x20);
    puVar20 = *(undefined8 **)(iVar24 + (uVar27 & 3 | (uVar27 & 3) << 3) * 8 + 0x30);
    if (puVar20 == (undefined8 *)0x0) {
      puVar20 = &DAT_006d4680;
    }
    auVar102 = FloatVectorAdd(*(undefined1 (*) [16])(puVar20 + 2),auVar93,2);
    *(longlong *)*(undefined1 (*) [16])(puVar20 + 2) = auVar102._0_8_;
    puVar20[3] = auVar102._8_8_;
    auVar93 = *param_4;
    auVar43 = FloatVectorMult(auVar93,*param_5,2,0x20);
    auVar103 = FloatVectorMult(auVar93,*pauVar38,2,0x20);
    auVar94 = FloatVectorMult(auVar93,*pauVar35,2,0x20);
    auVar43 = FloatVectorAdd(auVar43,*(undefined1 (*) [16])(puVar20 + 0xe),2);
    auVar100 = FloatVectorMult(auVar93,*pauVar40,2,0x20);
    auVar93 = FloatVectorAdd(auVar103,*(undefined1 (*) [16])(puVar20 + 0x10),2);
    auVar94 = FloatVectorAdd(auVar94,*(undefined1 (*) [16])(puVar20 + 0x12),2);
    auVar100 = FloatVectorAdd(auVar100,*(undefined1 (*) [16])(puVar20 + 0x14),2);
    *(longlong *)*(undefined1 (*) [16])(puVar20 + 0xe) = auVar43._0_8_;
    puVar20[0xf] = auVar43._8_8_;
    *(longlong *)*(undefined1 (*) [16])(puVar20 + 0x10) = auVar93._0_8_;
    puVar20[0x11] = auVar93._8_8_;
    *(longlong *)*(undefined1 (*) [16])(puVar20 + 0x12) = auVar94._0_8_;
    puVar20[0x13] = auVar94._8_8_;
    *(longlong *)*(undefined1 (*) [16])(puVar20 + 0x14) = auVar100._0_8_;
    puVar20[0x15] = auVar100._8_8_;
    auVar103 = FloatVectorAdd(*(undefined1 (*) [16])(puVar20 + 0x22),*param_4,2);
    *(longlong *)*(undefined1 (*) [16])(puVar20 + 0x22) = auVar103._0_8_;
    puVar20[0x23] = auVar103._8_8_;
    iVar24 = *(int *)(puVar20 + 0x24);
    *(int *)(puVar20 + 0x24) = iVar24 + 1;
    if (iVar24 != -1) {
      auVar111 = VectorReciprocalEstimate(auVar103,1);
      auVar97._8_8_ = 0x26901d7d26901d7d;
      auVar97._0_8_ = 0x26901d7d26901d7d;
      auVar109 = VectorReciprocalStep(auVar103,auVar111);
      auVar103 = FloatVectorCompareGreaterThan(auVar103,auVar97,2);
      auVar109 = FloatVectorMult(auVar111,auVar109,2,0x20);
      auVar103 = VectorBitwiseSelect(auVar103,auVar109,(undefined1  [16])0x0);
      auVar2._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar2._0_8_ = 0x3f8000003f800000;
      auVar2 = auVar2 << 0x40 | auVar2;
      auVar43 = FloatVectorMult(auVar43,auVar103,2,0x20);
      auVar102 = FloatVectorMult(auVar102,auVar103,2,0x20);
      *(undefined4 *)(puVar20 + 4) = *(undefined4 *)auVar2;
      *(undefined4 *)((int)puVar20 + 0x24) = *(undefined4 *)(auVar2 + (undefined1  [16])0x4);
      *(undefined4 *)(puVar20 + 5) = *(undefined4 *)(auVar2 + (undefined1  [16])0x8);
      *(undefined4 *)((int)puVar20 + 0x2c) = *(undefined4 *)(auVar2 + (undefined1  [16])0xc);
      auVar93 = FloatVectorMult(auVar93,auVar103,2,0x20);
      auVar100 = FloatVectorMult(auVar100,auVar103,2,0x20);
      auVar94 = FloatVectorMult(auVar94,auVar103,2,0x20);
      auVar53._0_8_ = auVar43._0_8_;
      puVar20[6] = auVar53._0_8_;
      puVar20[7] = auVar43._8_8_;
      auVar86._0_8_ = auVar102._0_8_;
      *puVar20 = auVar86._0_8_;
      puVar20[1] = auVar102._8_8_;
      puVar20[8] = auVar93._0_8_;
      puVar20[9] = auVar93._8_8_;
      puVar20[10] = auVar94._0_8_;
      puVar20[0xb] = auVar94._8_8_;
      puVar20[0xc] = auVar100._0_8_;
      puVar20[0xd] = auVar100._8_8_;
      auVar86._12_4_ = auVar102._12_4_;
      auVar86._8_4_ = DAT_006cfedc * 0.48860252;
      auVar110._8_8_ = 0x3e906ebb3e906ebb;
      auVar110._0_8_ = 0x3e906ebb3e906ebb;
      auVar103 = FloatVectorMult(auVar43,auVar110,2,0x20);
      auVar87._4_12_ = auVar86._4_12_;
      auVar87._0_4_ = DAT_006cfed8;
      uVar6 = VectorGetElement(uVar99,0,4,0);
      auVar102 = VectorMultiply(auVar94,uVar6,4);
      uVar85 = auVar87._0_8_;
      uVar6 = VectorGetElement(uVar85,0,4,0);
      auVar109 = VectorMultiply(auVar100,uVar6,4);
      auVar102 = FloatVectorAdd(auVar103,auVar102,2);
      uVar6 = VectorGetElement(auVar53._0_8_,0,4,0);
      auVar111 = VectorMultiply(auVar93,uVar6,4);
      auVar102 = FloatVectorAdd(auVar109,auVar102,2);
      auVar102 = FloatVectorAdd(auVar111,auVar102,2);
      auVar102 = FloatVectorMax(auVar102,auVar97,2,0x20);
      puVar20[0x16] = auVar102._0_8_;
      puVar20[0x17] = auVar102._8_8_;
      auVar53._12_4_ = auVar43._12_4_;
      auVar53._8_4_ = DAT_006cfee8 * 0.48860252;
      auVar54._4_12_ = auVar53._4_12_;
      auVar54._0_4_ = DAT_006cfee4;
      uVar6 = VectorGetElement(uVar99,0,4,0);
      auVar43 = VectorMultiply(auVar94,uVar6,4);
      uVar6 = VectorGetElement(uVar85,0,4,0);
      auVar102 = VectorMultiply(auVar100,uVar6,4);
      auVar43 = FloatVectorAdd(auVar103,auVar43,2);
      auVar55._0_8_ = auVar54._0_8_;
      uVar6 = VectorGetElement(auVar55._0_8_,0,4,0);
      auVar109 = VectorMultiply(auVar93,uVar6,4);
      auVar43 = FloatVectorAdd(auVar102,auVar43,2);
      auVar43 = FloatVectorAdd(auVar109,auVar43,2);
      auVar43 = FloatVectorMax(auVar43,auVar97,2,0x20);
      puVar20[0x18] = auVar43._0_8_;
      puVar20[0x19] = auVar43._8_8_;
      auVar55._8_4_ = DAT_006cfef4 * 0.48860252;
      auVar55._12_4_ = auVar53._12_4_;
      auVar56._4_12_ = auVar55._4_12_;
      auVar56._0_4_ = DAT_006cfef0;
      uVar6 = VectorGetElement(uVar99,0,4,0);
      auVar43 = VectorMultiply(auVar94,uVar6,4);
      uVar6 = VectorGetElement(uVar85,0,4,0);
      auVar102 = VectorMultiply(auVar100,uVar6,4);
      auVar43 = FloatVectorAdd(auVar103,auVar43,2);
      auVar57._0_8_ = auVar56._0_8_;
      uVar6 = VectorGetElement(auVar57._0_8_,0,4,0);
      auVar109 = VectorMultiply(auVar93,uVar6,4);
      auVar43 = FloatVectorAdd(auVar102,auVar43,2);
      auVar43 = FloatVectorAdd(auVar109,auVar43,2);
      auVar43 = FloatVectorMax(auVar43,auVar97,2,0x20);
      puVar20[0x1a] = auVar43._0_8_;
      puVar20[0x1b] = auVar43._8_8_;
      auVar57._8_4_ = DAT_006cff00 * 0.48860252;
      auVar57._12_4_ = auVar53._12_4_;
      auVar58._4_12_ = auVar57._4_12_;
      auVar58._0_4_ = DAT_006cfefc;
      uVar6 = VectorGetElement(uVar99,0,4,0);
      auVar43 = VectorMultiply(auVar94,uVar6,4);
      uVar6 = VectorGetElement(uVar85,0,4,0);
      auVar102 = VectorMultiply(auVar100,uVar6,4);
      auVar43 = FloatVectorAdd(auVar103,auVar43,2);
      auVar59._0_8_ = auVar58._0_8_;
      uVar6 = VectorGetElement(auVar59._0_8_,0,4,0);
      auVar109 = VectorMultiply(auVar93,uVar6,4);
      auVar43 = FloatVectorAdd(auVar102,auVar43,2);
      auVar43 = FloatVectorAdd(auVar109,auVar43,2);
      auVar43 = FloatVectorMax(auVar43,auVar97,2,0x20);
      puVar20[0x1c] = auVar43._0_8_;
      puVar20[0x1d] = auVar43._8_8_;
      auVar59._8_4_ = DAT_006cff0c * 0.48860252;
      auVar59._12_4_ = auVar53._12_4_;
      auVar60._4_12_ = auVar59._4_12_;
      auVar60._0_4_ = DAT_006cff08;
      uVar6 = VectorGetElement(uVar99,0,4,0);
      auVar43 = VectorMultiply(auVar94,uVar6,4);
      uVar6 = VectorGetElement(uVar85,0,4,0);
      auVar102 = VectorMultiply(auVar100,uVar6,4);
      auVar43 = FloatVectorAdd(auVar103,auVar43,2);
      auVar61._0_8_ = auVar60._0_8_;
      uVar6 = VectorGetElement(auVar61._0_8_,0,4,0);
      auVar109 = VectorMultiply(auVar93,uVar6,4);
      auVar43 = FloatVectorAdd(auVar102,auVar43,2);
      auVar43 = FloatVectorAdd(auVar109,auVar43,2);
      auVar43 = FloatVectorMax(auVar43,auVar97,2,0x20);
      puVar20[0x1e] = auVar43._0_8_;
      puVar20[0x1f] = auVar43._8_8_;
      auVar61._8_4_ = DAT_006cff18 * 0.48860252;
      auVar61._12_4_ = auVar53._12_4_;
      auVar62._4_12_ = auVar61._4_12_;
      auVar62._0_4_ = DAT_006cff14;
      fVar42 = DAT_006cff14 * 0.48860252;
      uVar6 = VectorGetElement(uVar99,0,4,0);
      auVar102 = VectorMultiply(auVar94,uVar6,4);
      uVar6 = VectorGetElement(uVar85,0,4,0);
      auVar43 = VectorMultiply(auVar100,uVar6,4);
      uVar6 = VectorGetElement(auVar62._0_8_,0,4,0);
      auVar93 = VectorMultiply(auVar93,uVar6,4);
      auVar102 = FloatVectorAdd(auVar103,auVar102,2);
      auVar43 = FloatVectorAdd(auVar43,auVar102,2);
      auVar93 = FloatVectorAdd(auVar93,auVar43,2);
      auVar93 = FloatVectorMax(auVar93,auVar97,2,0x20);
      puVar20[0x20] = auVar93._0_8_;
      puVar20[0x21] = auVar93._8_8_;
    }
    if (uVar34 == 0xffffffff) {
      *(uint *)(iVar31 + 4) = *puVar29;
      return fVar42;
    }
    *(uint *)(iVar31 + 0x18) = param_1[4];
    *(undefined4 *)(iVar31 + 0x10) = 0;
    *(undefined4 *)(iVar31 + 0x14) = 0x3f800000;
    *(undefined4 *)(iVar31 + 0x40) = *(undefined4 *)(iVar31 + 0x20);
    *(undefined4 *)(iVar31 + 0x44) = *(undefined4 *)(iVar31 + 0x24);
    *(undefined4 *)(iVar31 + 0x48) = *(undefined4 *)(iVar31 + 0x28);
    *(undefined4 *)(iVar31 + 0x4c) = *(undefined4 *)(iVar31 + 0x2c);
    return fVar42;
  }
  iVar24 = *(int *)(param_1[0xe] + ((uint)pcVar41 & 0xfffffffc));
  pcVar37 = (char *)*puVar29;
  if (pcVar37 != pcVar41) {
    *puVar29 = (uint)pcVar41;
    if (pcVar37 == (char *)0xffffffff) {
      *(char **)(iVar31 + 4) = pcVar41;
    }
    else {
      uVar27 = param_1[4];
      *(undefined4 *)(iVar31 + 0x10) = 0;
      *(undefined4 *)(iVar31 + 0x14) = 0x3f800000;
      *(uint *)(iVar31 + 0x18) = uVar27;
      *(undefined4 *)(iVar31 + 0x40) = *(undefined4 *)(iVar31 + 0x20);
      *(undefined4 *)(iVar31 + 0x44) = *(undefined4 *)(iVar31 + 0x24);
      *(undefined4 *)(iVar31 + 0x48) = *(undefined4 *)(iVar31 + 0x28);
      *(undefined4 *)(iVar31 + 0x4c) = *(undefined4 *)(iVar31 + 0x2c);
    }
    iVar31 = iVar24 + ((uint)pcVar41 & 3) * 0x48;
    *(int *)(iVar31 + 0x3c) = *(int *)(iVar31 + 0x3c) + 1;
  }
  DataMemoryBarrier(0x1b);
  if ((DAT_006d47b0 & 1) == 0) {
    iVar31 = __wrap___cxa_guard_acquire(&DAT_006d47b0);
    uVar99 = auVar94._0_8_;
    uVar85 = auVar93._0_8_;
    auVar43._4_12_ = extraout_var_03;
    auVar43._0_4_ = (float)extraout_s0_03;
    if (iVar31 != 0) {
      DAT_006d47a0 = 0;
      auVar43._0_4_ = (float)__wrap___cxa_guard_release(&DAT_006d47b0);
      uVar99 = auVar94._0_8_;
      uVar85 = auVar93._0_8_;
      auVar43._4_12_ = extraout_var_04;
    }
  }
  iVar24 = iVar24 + ((uint)pcVar41 & 3) * 0x48;
  auVar93 = FloatVectorMult(*param_3,*param_4,2,0x20);
  puVar20 = *(undefined8 **)(iVar24 + 0x30);
  iVar31 = *(int *)(iVar24 + 0x44);
  if (puVar20 == (undefined8 *)0x0) {
    puVar20 = &DAT_006d4680;
  }
  auVar94 = FloatVectorAdd(*(undefined1 (*) [16])(puVar20 + 2),auVar93,2);
  *(longlong *)*(undefined1 (*) [16])(puVar20 + 2) = auVar94._0_8_;
  puVar20[3] = auVar94._8_8_;
  auVar93 = *param_4;
  auVar102 = FloatVectorMult(auVar93,*param_5,2,0x20);
  auVar100 = FloatVectorMult(auVar93,*pauVar38,2,0x20);
  auVar103 = FloatVectorMult(auVar93,*pauVar35,2,0x20);
  auVar109 = FloatVectorAdd(auVar102,*(undefined1 (*) [16])(puVar20 + 0xe),2);
  auVar100 = FloatVectorAdd(auVar100,*(undefined1 (*) [16])(puVar20 + 0x10),2);
  auVar102 = *pauVar40;
  auVar103 = FloatVectorAdd(auVar103,*(undefined1 (*) [16])(puVar20 + 0x12),2);
  *(longlong *)*(undefined1 (*) [16])(puVar20 + 0xe) = auVar109._0_8_;
  puVar20[0xf] = auVar109._8_8_;
  auVar102 = FloatVectorMult(auVar93,auVar102,2,0x20);
  auVar93 = *(undefined1 (*) [16])(puVar20 + 0x14);
  *(longlong *)*(undefined1 (*) [16])(puVar20 + 0x10) = auVar100._0_8_;
  puVar20[0x11] = auVar100._8_8_;
  auVar93 = FloatVectorAdd(auVar102,auVar93,2);
  *(longlong *)*(undefined1 (*) [16])(puVar20 + 0x12) = auVar103._0_8_;
  puVar20[0x13] = auVar103._8_8_;
  *(longlong *)*(undefined1 (*) [16])(puVar20 + 0x14) = auVar93._0_8_;
  puVar20[0x15] = auVar93._8_8_;
  auVar102 = FloatVectorAdd(*(undefined1 (*) [16])(puVar20 + 0x22),*param_4,2);
  *(longlong *)*(undefined1 (*) [16])(puVar20 + 0x22) = auVar102._0_8_;
  puVar20[0x23] = auVar102._8_8_;
  iVar24 = *(int *)(puVar20 + 0x24);
  *(int *)(puVar20 + 0x24) = iVar24 + 1;
  if ((iVar31 == 1) && (iVar24 + 1 != 0)) {
    auVar111 = VectorReciprocalEstimate(auVar102,1);
    auVar98._8_8_ = 0x26901d7d26901d7d;
    auVar98._0_8_ = 0x26901d7d26901d7d;
    auVar43 = VectorReciprocalStep(auVar102,auVar111);
    auVar102 = FloatVectorCompareGreaterThan(auVar102,auVar98,2);
    auVar43 = FloatVectorMult(auVar111,auVar43,2,0x20);
    auVar111 = VectorBitwiseSelect(auVar102,auVar43,(undefined1  [16])0x0);
    auVar4._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
    auVar4._0_8_ = 0x3f8000003f800000;
    auVar4 = auVar4 << 0x40 | auVar4;
    auVar43 = FloatVectorMult(auVar94,auVar111,2,0x20);
    auVar102 = FloatVectorMult(auVar100,auVar111,2,0x20);
    *(undefined4 *)(puVar20 + 4) = *(undefined4 *)auVar4;
    *(undefined4 *)((int)puVar20 + 0x24) = *(undefined4 *)(auVar4 + (undefined1  [16])0x4);
    *(undefined4 *)(puVar20 + 5) = *(undefined4 *)(auVar4 + (undefined1  [16])0x8);
    *(undefined4 *)((int)puVar20 + 0x2c) = *(undefined4 *)(auVar4 + (undefined1  [16])0xc);
    auVar100 = FloatVectorMult(auVar109,auVar111,2,0x20);
    auVar93 = FloatVectorMult(auVar93,auVar111,2,0x20);
    auVar94 = FloatVectorMult(auVar103,auVar111,2,0x20);
    auVar63._0_8_ = auVar43._0_8_;
    *puVar20 = auVar63._0_8_;
    puVar20[1] = auVar43._8_8_;
    puVar20[6] = auVar100._0_8_;
    puVar20[7] = auVar100._8_8_;
    puVar20[0xc] = auVar93._0_8_;
    puVar20[0xd] = auVar93._8_8_;
    puVar20[8] = auVar102._0_8_;
    puVar20[9] = auVar102._8_8_;
    puVar20[10] = auVar94._0_8_;
    puVar20[0xb] = auVar94._8_8_;
    auVar63._12_4_ = auVar43._12_4_;
    auVar63._8_4_ = DAT_006cfedc * 0.48860252;
    auVar114._8_8_ = 0x3e906ebb3e906ebb;
    auVar114._0_8_ = 0x3e906ebb3e906ebb;
    auVar100 = FloatVectorMult(auVar100,auVar114,2,0x20);
    auVar64._4_12_ = auVar63._4_12_;
    auVar64._0_4_ = DAT_006cfed8;
    uVar6 = VectorGetElement(uVar85,0,4,0);
    auVar43 = VectorMultiply(auVar94,uVar6,4);
    uVar6 = VectorGetElement(uVar99,0,4,0);
    auVar103 = VectorMultiply(auVar93,uVar6,4);
    auVar43 = FloatVectorAdd(auVar100,auVar43,2);
    auVar65._0_8_ = auVar64._0_8_;
    uVar6 = VectorGetElement(auVar65._0_8_,0,4,0);
    auVar109 = VectorMultiply(auVar102,uVar6,4);
    auVar43 = FloatVectorAdd(auVar103,auVar43,2);
    auVar43 = FloatVectorAdd(auVar109,auVar43,2);
    auVar43 = FloatVectorMax(auVar43,auVar98,2,0x20);
    puVar20[0x16] = auVar43._0_8_;
    puVar20[0x17] = auVar43._8_8_;
    auVar65._8_4_ = DAT_006cfee8 * 0.48860252;
    auVar65._12_4_ = auVar63._12_4_;
    auVar66._4_12_ = auVar65._4_12_;
    auVar66._0_4_ = DAT_006cfee4;
    uVar6 = VectorGetElement(uVar85,0,4,0);
    auVar43 = VectorMultiply(auVar94,uVar6,4);
    uVar6 = VectorGetElement(uVar99,0,4,0);
    auVar103 = VectorMultiply(auVar93,uVar6,4);
    auVar43 = FloatVectorAdd(auVar100,auVar43,2);
    auVar67._0_8_ = auVar66._0_8_;
    uVar6 = VectorGetElement(auVar67._0_8_,0,4,0);
    auVar109 = VectorMultiply(auVar102,uVar6,4);
    auVar43 = FloatVectorAdd(auVar103,auVar43,2);
    auVar43 = FloatVectorAdd(auVar109,auVar43,2);
    auVar43 = FloatVectorMax(auVar43,auVar98,2,0x20);
    puVar20[0x18] = auVar43._0_8_;
    puVar20[0x19] = auVar43._8_8_;
    auVar67._8_4_ = DAT_006cfef4 * 0.48860252;
    auVar67._12_4_ = auVar63._12_4_;
    auVar68._4_12_ = auVar67._4_12_;
    auVar68._0_4_ = DAT_006cfef0;
    uVar6 = VectorGetElement(uVar85,0,4,0);
    auVar43 = VectorMultiply(auVar94,uVar6,4);
    uVar6 = VectorGetElement(uVar99,0,4,0);
    auVar103 = VectorMultiply(auVar93,uVar6,4);
    auVar43 = FloatVectorAdd(auVar100,auVar43,2);
    auVar69._0_8_ = auVar68._0_8_;
    uVar6 = VectorGetElement(auVar69._0_8_,0,4,0);
    auVar109 = VectorMultiply(auVar102,uVar6,4);
    auVar43 = FloatVectorAdd(auVar103,auVar43,2);
    auVar43 = FloatVectorAdd(auVar109,auVar43,2);
    auVar43 = FloatVectorMax(auVar43,auVar98,2,0x20);
    puVar20[0x1a] = auVar43._0_8_;
    puVar20[0x1b] = auVar43._8_8_;
    auVar69._8_4_ = DAT_006cff00 * 0.48860252;
    auVar69._12_4_ = auVar63._12_4_;
    auVar70._4_12_ = auVar69._4_12_;
    auVar70._0_4_ = DAT_006cfefc;
    uVar6 = VectorGetElement(uVar85,0,4,0);
    auVar43 = VectorMultiply(auVar94,uVar6,4);
    uVar6 = VectorGetElement(uVar99,0,4,0);
    auVar103 = VectorMultiply(auVar93,uVar6,4);
    auVar43 = FloatVectorAdd(auVar100,auVar43,2);
    auVar71._0_8_ = auVar70._0_8_;
    uVar6 = VectorGetElement(auVar71._0_8_,0,4,0);
    auVar109 = VectorMultiply(auVar102,uVar6,4);
    auVar43 = FloatVectorAdd(auVar103,auVar43,2);
    auVar43 = FloatVectorAdd(auVar109,auVar43,2);
    auVar43 = FloatVectorMax(auVar43,auVar98,2,0x20);
    puVar20[0x1c] = auVar43._0_8_;
    puVar20[0x1d] = auVar43._8_8_;
    auVar71._8_4_ = DAT_006cff0c * 0.48860252;
    auVar71._12_4_ = auVar63._12_4_;
    auVar72._4_12_ = auVar71._4_12_;
    auVar72._0_4_ = DAT_006cff08;
    uVar6 = VectorGetElement(uVar85,0,4,0);
    auVar43 = VectorMultiply(auVar94,uVar6,4);
    uVar6 = VectorGetElement(uVar99,0,4,0);
    auVar103 = VectorMultiply(auVar93,uVar6,4);
    auVar43 = FloatVectorAdd(auVar100,auVar43,2);
    auVar73._0_8_ = auVar72._0_8_;
    uVar6 = VectorGetElement(auVar73._0_8_,0,4,0);
    auVar109 = VectorMultiply(auVar102,uVar6,4);
    auVar43 = FloatVectorAdd(auVar103,auVar43,2);
    auVar43 = FloatVectorAdd(auVar109,auVar43,2);
    auVar43 = FloatVectorMax(auVar43,auVar98,2,0x20);
    puVar20[0x1e] = auVar43._0_8_;
    puVar20[0x1f] = auVar43._8_8_;
    auVar73._8_4_ = DAT_006cff18 * 0.48860252;
    auVar73._12_4_ = auVar63._12_4_;
    auVar74._4_12_ = auVar73._4_12_;
    auVar74._0_4_ = DAT_006cff14;
    fVar42 = DAT_006cff14 * 0.48860252;
    uVar6 = VectorGetElement(uVar85,0,4,0);
    auVar94 = VectorMultiply(auVar94,uVar6,4);
    uVar6 = VectorGetElement(uVar99,0,4,0);
    auVar43 = VectorMultiply(auVar93,uVar6,4);
    uVar6 = VectorGetElement(auVar74._0_8_,0,4,0);
    auVar93 = VectorMultiply(auVar102,uVar6,4);
    auVar102 = FloatVectorAdd(auVar100,auVar94,2);
    auVar43 = FloatVectorAdd(auVar43,auVar102,2);
    auVar93 = FloatVectorAdd(auVar93,auVar43,2);
    auVar93 = FloatVectorMax(auVar93,auVar98,2,0x20);
    puVar20[0x20] = auVar93._0_8_;
    puVar20[0x21] = auVar93._8_8_;
    return fVar42;
  }
LAB_0045163c:
  return auVar43._0_4_;
code_r0x00450dcc:
  iVar24 = ((int *)param_1[0xe])[uVar27];
  pcVar37 = (char *)(iVar24 + 0x120);
  pcVar33 = (char *)(iVar24 + 0x124);
  if (*(char *)(iVar24 + 0x120) != '\0') {
    if (iVar24 != 0) goto LAB_00450df4;
LAB_00450de8:
    pcVar41 = (char *)0xffffffff;
    goto LAB_00450a28;
  }
  goto LAB_00450db2;
}


// ==== 00451750  FUN_00451750  size=390

uint FUN_00451750(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  
  iVar4 = *(int *)(param_1 + 0x58);
  if (iVar4 != 0) {
    uVar10 = *(uint *)(*(int *)(param_1 + 0x54) + iVar4 * 4 + -4);
    *(int *)(param_1 + 0x58) = iVar4 + -1;
    uVar9 = uVar10 & 3;
    uVar6 = uVar10 >> 2;
    iVar4 = *(int *)(*(int *)(param_1 + 0x38) + uVar6 * 4) + uVar9 * 0x48;
    FUN_0044bdbc(iVar4);
    *(undefined4 *)(iVar4 + 0x3c) = 0;
    *(undefined4 *)(iVar4 + 0x40) = 0;
    *(undefined4 *)(iVar4 + 0x44) = 1;
    goto LAB_00451818;
  }
  iVar4 = *(int *)(param_1 + 0x48);
  if (iVar4 == 0) {
    uVar10 = *(uint *)(param_1 + 0x50);
    uVar9 = uVar10 & 3;
    *(uint *)(param_1 + 0x50) = uVar10 + 1;
    if (uVar9 != 0) {
      iVar4 = *(int *)(*(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x3c) * 4 + -4);
      *(undefined1 *)(iVar4 + uVar9 + 0x120) = 1;
      goto LAB_004517e2;
    }
    puVar8 = (undefined4 *)(*DAT_006869a0)(0x124);
    puVar8[0x48] = 0;
    iVar4 = *(int *)(param_1 + 0x3c);
    if (iVar4 == *(int *)(param_1 + 0x40)) {
      iVar5 = iVar4 << 1;
      if (iVar4 == 0) {
        iVar5 = 8;
      }
      FUN_003dc55c(param_1 + 0x38,iVar5);
      iVar4 = *(int *)(param_1 + 0x3c);
    }
    uVar9 = 0;
    *(undefined4 **)(*(int *)(param_1 + 0x38) + iVar4 * 4) = puVar8;
    *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
    *(undefined1 *)(puVar8 + 0x48) = 1;
  }
  else {
    uVar10 = *(uint *)(*(int *)(param_1 + 0x44) + iVar4 * 4 + -4);
    *(int *)(param_1 + 0x48) = iVar4 + -1;
    uVar9 = uVar10 & 3;
    iVar4 = *(int *)(*(int *)(param_1 + 0x38) + (uVar10 & 0xfffffffc));
    *(undefined1 *)(iVar4 + uVar9 + 0x120) = 1;
    *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
LAB_004517e2:
    puVar8 = (undefined4 *)(iVar4 + (uVar9 | uVar9 << 3) * 8);
  }
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar6 = uVar10 >> 2;
  puVar8[0xc] = 0;
  puVar8[0xd] = uVar1;
  puVar8[0xe] = uVar2;
  puVar8[0xf] = uVar3;
  puVar8[8] = 0;
  puVar8[9] = uVar1;
  puVar8[10] = uVar2;
  puVar8[0xb] = uVar3;
  puVar8[4] = 0;
  puVar8[5] = uVar1;
  puVar8[6] = uVar2;
  puVar8[7] = uVar3;
  puVar8[0x11] = 1;
  *puVar8 = 0;
  puVar8[1] = uVar1;
  puVar8[2] = uVar2;
  puVar8[3] = uVar3;
  puVar8[0x10] = 0;
LAB_00451818:
  iVar4 = *(int *)(*(int *)(param_1 + 0x38) + uVar6 * 4) + uVar9 * 0x48;
  puVar7 = (uint *)(iVar4 + 0x30);
  *(int *)(iVar4 + 0x3c) = *(int *)(iVar4 + 0x3c) + 1;
  if (*(uint *)(iVar4 + 0x34) < 0x131) {
    if (*(uint *)(iVar4 + 0x38) >> 4 < 0x13) {
      if (*puVar7 != 0) {
        (*SUB_006869a4)(*(undefined4 *)(*puVar7 - 4));
      }
      iVar5 = (*DAT_006869a0)(0x143);
      uVar9 = iVar5 + 0x13U & 0xfffffff0;
      *(int *)(uVar9 - 4) = iVar5;
      *puVar7 = uVar9;
      *(uint *)(iVar4 + 0x38) = 0x130;
    }
    *(uint *)(iVar4 + 0x34) = 0x130;
  }
  if (*puVar7 != 0) {
    FUN_0057a3f4();
  }
  return uVar10;
}


// ==== 004518e4  FUN_004518e4  size=536

void FUN_004518e4(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  
  *(int *)(param_3 + 0x310) = *(int *)(param_3 + 0x310) + 1;
  *(undefined4 *)(param_3 + 0x104) = *(undefined4 *)(param_2 + 0x38);
  *(float *)(param_3 + 0x108) = 1.0 / *(float *)(param_2 + 0x38);
  FUN_00451b10(param_1,param_2 + 0x24,param_3 + 0xe8);
  FUN_00454b70(param_2 + 0x3c,param_2 + 0x48,param_1 + 4,param_3 + 0xf4);
  FUN_00451c50(param_1,param_2,param_3,param_3,param_4);
  FUN_00452800(param_1,param_2,param_3,param_3,param_4);
  FUN_0045326c(param_1,param_2,param_3,param_3,param_4,param_5);
  if (param_4 != 0) {
    piVar4 = *(int **)(param_3 + 0x25c);
    uVar6 = *(uint *)(param_3 + 0x310);
    if (piVar4 != (int *)0x0) {
      piVar5 = piVar4 + *(int *)(param_3 + 0x260) * 2;
      piVar3 = piVar4;
      do {
        if (piVar4[1] != -1) {
          do {
            while (iVar7 = *(int *)(*(int *)(param_3 + 0x26c) + piVar4[1] * 4),
                  uVar6 <= *(uint *)(iVar7 + 0x2e0)) {
              do {
                piVar4 = (int *)*piVar4;
                while (piVar4 == (int *)0x0) {
                  piVar3 = piVar3 + 2;
                  piVar4 = piVar3;
                  if (piVar3 == piVar5) goto LAB_00451a38;
                }
              } while (piVar4[1] == -1);
            }
            if (*(int *)(iVar7 + 0x2e4) != 0) {
              (*SUB_006869a4)();
            }
            (*SUB_006869a4)(*(undefined4 *)(iVar7 + -4));
            iVar1 = piVar4[1];
            piVar4[1] = -1;
            *(undefined4 *)(*(int *)(param_3 + 0x264) + iVar1 * 4) = 0;
            iVar7 = *(int *)(param_3 + 0x274);
            if (iVar7 == *(int *)(param_3 + 0x278)) {
              iVar2 = iVar7 << 1;
              if (iVar7 == 0) {
                iVar2 = 8;
              }
              FUN_00408da0(param_3 + 0x270,iVar2);
              iVar7 = *(int *)(param_3 + 0x274);
            }
            *(int *)(*(int *)(param_3 + 0x270) + iVar7 * 4) = iVar1;
            *(int *)(param_3 + 0x274) = *(int *)(param_3 + 0x274) + 1;
            *(int *)(param_3 + 0x27c) = *(int *)(param_3 + 0x27c) + -1;
            do {
              piVar4 = (int *)*piVar4;
              while (piVar4 == (int *)0x0) {
                piVar3 = piVar3 + 2;
                piVar4 = piVar3;
                if (piVar3 == piVar5) goto LAB_00451a38;
              }
            } while (piVar4[1] == -1);
          } while( true );
        }
        piVar4 = (int *)*piVar4;
      } while ((piVar4 != (int *)0x0) || (piVar4 = piVar3 + 2, piVar3 = piVar4, piVar4 != piVar5));
    }
LAB_00451a38:
    piVar4 = *(int **)(param_3 + 0x28c);
    if (piVar4 != (int *)0x0) {
      piVar5 = piVar4 + *(int *)(param_3 + 0x290) * 2;
      piVar3 = piVar4;
      do {
        if (piVar4[1] != -1) {
          do {
            while (iVar7 = piVar4[1],
                  uVar6 <= *(uint *)(iVar7 * 0x2f0 + *(int *)(param_3 + 0x29c) + 0x2e0)) {
              do {
                piVar4 = (int *)*piVar4;
                while (piVar4 == (int *)0x0) {
                  piVar3 = piVar3 + 2;
                  piVar4 = piVar3;
                  if (piVar3 == piVar5) {
                    return;
                  }
                }
              } while (piVar4[1] == -1);
            }
            piVar4[1] = -1;
            *(undefined4 *)(*(int *)(param_3 + 0x294) + iVar7 * 4) = 0;
            iVar1 = *(int *)(param_3 + 0x2a4);
            if (iVar1 == *(int *)(param_3 + 0x2a8)) {
              iVar2 = iVar1 << 1;
              if (iVar1 == 0) {
                iVar2 = 8;
              }
              FUN_00412f74(param_3 + 0x2a0,iVar2);
              iVar1 = *(int *)(param_3 + 0x2a4);
            }
            *(int *)(*(int *)(param_3 + 0x2a0) + iVar1 * 4) = iVar7;
            *(int *)(param_3 + 0x2a4) = *(int *)(param_3 + 0x2a4) + 1;
            *(int *)(param_3 + 0x2ac) = *(int *)(param_3 + 0x2ac) + -1;
            do {
              piVar4 = (int *)*piVar4;
              while (piVar4 == (int *)0x0) {
                piVar3 = piVar3 + 2;
                piVar4 = piVar3;
                if (piVar3 == piVar5) {
                  return;
                }
              }
            } while (piVar4[1] == -1);
          } while( true );
        }
        piVar4 = (int *)*piVar4;
      } while ((piVar4 != (int *)0x0) || (piVar4 = piVar3 + 2, piVar3 = piVar4, piVar4 != piVar5));
    }
  }
  return;
}


// ==== 00451b10  FUN_00451b10  size=274

void FUN_00451b10(int param_1,int param_2,uint *param_3)

{
  undefined1 auVar1 [16];
  int iVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 auVar12 [16];
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  
  puVar6 = &local_60;
  auVar12 = (undefined1  [16])0x0;
  fVar10 = *(float *)(param_2 + 0xc);
  fVar11 = *(float *)(param_2 + 0x10);
  if ((int)((uint)*(byte *)(param_1 + 0x19e) << 0x1c) < 0) {
    iVar7 = *(int *)(param_1 + 8);
    local_60 = 0;
    uStack_5c = 0;
    uStack_58 = 0;
    if (iVar7 != 0) {
      local_60 = FUN_00483d18(param_2,0,*(undefined4 *)(*(int *)(param_1 + 4) + 4));
      if (iVar7 != 1) {
        iVar7 = iVar7 + -1;
        iVar8 = 0;
        do {
          puVar6 = puVar6 + 1;
          iVar2 = *(int *)(param_1 + 4) + iVar8;
          uVar3 = FUN_00483d18(param_2,*(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 0xc));
          *puVar6 = uVar3;
          iVar8 = iVar8 + 8;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
    }
    auVar1._4_4_ = uStack_5c;
    auVar1._0_4_ = local_60;
    auVar1._8_8_ = uStack_58;
    auVar12._8_8_ = 0xbd6bc8e3bd6bc8e3;
    auVar12._0_8_ = 0xbd6bc8e3bd6bc8e3;
    auVar12 = FloatVectorMult(auVar1,auVar12,2,0x20);
  }
  if (param_3[1] < 0x21) {
    if (param_3[2] < 0x20) {
      if (*param_3 != 0) {
        (*SUB_006869a4)(*(undefined4 *)(*param_3 - 4));
      }
      iVar7 = (*DAT_006869a0)(0x33);
      uVar5 = iVar7 + 0x13U & 0xfffffff0;
      *(int *)(uVar5 - 4) = iVar7;
      *param_3 = uVar5;
      param_3[2] = 0x20;
    }
    param_3[1] = 0x20;
  }
  fVar9 = 0.0;
  if (fVar10 != 0.0) {
    fVar9 = 1.0 / fVar10;
  }
  puVar4 = (undefined8 *)*param_3;
  *puVar4 = auVar12._0_8_;
  puVar4[1] = auVar12._8_8_;
  *(float *)(puVar4 + 3) = fVar10;
  *(float *)(puVar4 + 2) = fVar10 * fVar11;
  *(float *)((int)puVar4 + 0x14) = fVar9;
  return;
}


// ==== 00451c50  FUN_00451c50  size=2674

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_00451c50(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined1 (*pauVar12) [16];
  undefined4 uVar13;
  undefined4 uVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 (*pauVar19) [16];
  int iVar20;
  uint uVar21;
  int *piVar22;
  undefined4 uVar23;
  undefined4 extraout_r0;
  undefined **ppuVar24;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined1 (*pauVar25) [16];
  undefined *puVar26;
  undefined8 *puVar27;
  int extraout_r1;
  int *piVar28;
  byte *pbVar29;
  int iVar30;
  undefined1 (*pauVar31) [16];
  undefined1 (*pauVar32) [16];
  undefined4 *puVar33;
  undefined1 (*pauVar34) [16];
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  undefined1 (*pauVar39) [16];
  bool bVar40;
  float fVar41;
  undefined8 uVar42;
  undefined1 auVar43 [12];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar44 [12];
  undefined1 auVar45 [12];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined8 uVar50;
  undefined1 auVar51 [12];
  undefined1 in_q4 [16];
  undefined1 auVar52 [16];
  undefined1 in_q5 [16];
  undefined1 in_q6 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 in_q7 [16];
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
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined8 uVar75;
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined8 local_3d0;
  undefined8 uStack_3c8;
  int local_3b8;
  int iStack_3b4;
  undefined8 local_3b0;
  undefined8 uStack_3a8;
  undefined4 local_3a0;
  undefined4 uStack_39c;
  undefined4 uStack_398;
  undefined4 uStack_394;
  undefined8 local_390;
  undefined8 uStack_388;
  int *local_380;
  undefined1 (*local_37c) [16];
  undefined1 (*local_378) [16];
  undefined1 (*local_374) [16];
  int *local_370;
  int local_36c;
  int local_368;
  undefined1 (*local_364) [16];
  undefined4 local_360;
  undefined4 auStack_35c [3];
  undefined1 local_350 [16];
  undefined4 local_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  int local_6c;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined1 auVar53 [16];
  
  uStack_68 = in_q4._0_8_;
  uStack_60 = in_q4._8_8_;
  uStack_58 = in_q5._0_8_;
  uStack_50 = in_q5._8_8_;
  uStack_48 = in_q6._0_8_;
  uStack_40 = in_q6._8_8_;
  uStack_38 = in_q7._0_8_;
  uStack_30 = in_q7._8_8_;
  local_380 = (int *)(param_4 + 0x28);
  local_6c = (int)__stack_chk_guard;
  iVar30 = *(int *)(param_2 + 0x1c);
  *(undefined4 *)(param_4 + 0x2c) = 0;
  *(undefined4 *)(param_4 + 0x50) = 0;
  local_368 = param_3;
  if (iVar30 != 0) {
    FUN_00456a70(local_380,iVar30);
    auVar59 = (undefined1  [16])0x0;
    iVar37 = 0;
    auVar56._12_4_ = 0;
    auVar56._0_12_ = *(undefined1 (*) [12])(param_1 + 0xc4);
    iVar20 = param_4 + 0x4c;
    auVar56 = FloatVectorNeg(auVar56,2,2);
    local_370 = (int *)(local_368 + 0x28c);
    local_3d0 = auVar56._0_8_;
    uStack_3c8 = auVar56._8_8_;
    local_390 = 0x3f80000000000000;
    uStack_388 = 0;
    local_3a0 = 0x3f800000;
    uStack_39c = 0;
    uStack_398 = 0;
    uStack_394 = 0;
    local_3b0 = 0;
    uStack_3a8 = 0x3f800000;
    local_3b8 = param_2;
    iStack_3b4 = iVar30;
    local_36c = param_4;
    do {
      pauVar32 = *(undefined1 (**) [16])(*(int *)(param_2 + 0x18) + iVar37 * 4);
      if (((pauVar32 != (undefined1 (*) [16])0x0) && (*(int *)(pauVar32[8] + 0xc) == param_1)) &&
         (uVar21 = *(uint *)(pauVar32[0xd] + 4), (uVar21 & 1) != 0)) {
        local_364 = pauVar32;
        if (param_5 != 0) {
          if (*(int *)(pauVar32[9] + 4) == 3) {
            iVar30 = *(int *)pauVar32[0xd];
            local_360 = *(undefined4 *)pauVar32[0xe];
            if (iVar30 == 0) {
              iVar30 = param_1 + 0x2fc;
            }
            FUN_004142a4(param_1,iVar30,&local_360);
            *(undefined4 *)local_364[0xe] = local_360;
            uVar21 = *(uint *)(local_364[0xd] + 4);
          }
          if ((int)(uVar21 << 0x1a) < 0) {
            local_360 = *(undefined4 *)(local_364[0xe] + 4);
            FUN_00414928(param_1,*(undefined4 *)(local_364[0xb] + 8),&local_360);
            *(undefined4 *)(local_364[0xe] + 4) = local_360;
          }
        }
        pauVar32 = local_364;
        iVar30 = *local_370;
        uVar21 = ((uint)local_364 >> 2) * -0x7dc31149 ^ 0xfc459139;
        if (iVar30 != 0) {
          iVar35 = *(int *)(local_368 + 0x294);
          iVar38 = *(int *)(local_368 + 0x298);
          FUN_0057a3fc(uVar21,*(undefined4 *)(local_368 + 0x290));
          piVar22 = (int *)(iVar30 + extraout_r1 * 8);
          do {
            iVar30 = piVar22[1];
            if (((iVar30 != -1) && (*(uint *)(iVar35 + iVar30 * 4) == uVar21)) &&
               (*(undefined1 (**) [16])(iVar38 + iVar30 * 4) == pauVar32)) {
              pauVar32 = (undefined1 (*) [16])(iVar30 * 0x2f0 + *(int *)(local_368 + 0x29c));
              goto LAB_00451e4e;
            }
            piVar22 = (int *)*piVar22;
          } while (piVar22 != (int *)0x0);
        }
        FUN_0057a3f4(&local_360,0x2f0);
        local_80 = 0;
        uStack_7c = 0;
        local_84 = 0x3f800000;
        pauVar32 = (undefined1 (*) [16])FUN_00453fd8(local_370,uVar21,&local_364,&local_360);
LAB_00451e4e:
        iVar30 = local_36c;
        *(undefined4 *)pauVar32[0x2e] = *(undefined4 *)(local_368 + 0x310);
        iVar35 = *(int *)(local_36c + 0x2c);
        if (iVar35 == *(int *)(local_36c + 0x30)) {
          iVar38 = iVar35 << 1;
          if (iVar35 == 0) {
            iVar38 = 8;
          }
          FUN_00456a70(local_380,iVar38);
          iVar35 = *(int *)(iVar30 + 0x2c);
        }
        puVar33 = (undefined4 *)(*(int *)(iVar30 + 0x28) + iVar35 * 0x140);
        FUN_0057a3f4(puVar33 + 4,0x130);
        *(longlong *)(puVar33 + 0x1c) = auVar59._0_8_;
        *(longlong *)(puVar33 + 0x1e) = auVar59._8_8_;
        puVar33[0x18] = (undefined4)local_3b0;
        puVar33[0x19] = local_3b0._4_4_;
        puVar33[0x1a] = (undefined4)uStack_3a8;
        puVar33[0x1b] = uStack_3a8._4_4_;
        puVar33[0x10] = local_3a0;
        puVar33[0x11] = uStack_39c;
        puVar33[0x12] = uStack_398;
        puVar33[0x13] = uStack_394;
        *(longlong *)(puVar33 + 0xc) = auVar59._0_8_;
        *(longlong *)(puVar33 + 0xe) = auVar59._8_8_;
        puVar33[8] = (undefined4)local_3b0;
        puVar33[9] = local_3b0._4_4_;
        puVar33[10] = (undefined4)uStack_3a8;
        puVar33[0xb] = uStack_3a8._4_4_;
        *puVar33 = local_3a0;
        puVar33[1] = uStack_39c;
        puVar33[2] = uStack_398;
        puVar33[3] = uStack_394;
        puVar33[4] = (undefined4)local_390;
        puVar33[5] = local_390._4_4_;
        puVar33[6] = (undefined4)uStack_388;
        puVar33[7] = uStack_388._4_4_;
        puVar33[0x14] = (undefined4)local_390;
        puVar33[0x15] = local_390._4_4_;
        puVar33[0x16] = (undefined4)uStack_388;
        puVar33[0x17] = uStack_388._4_4_;
        iVar35 = *(int *)(iVar30 + 0x2c);
        *(int *)(iVar30 + 0x2c) = iVar35 + 1;
        pauVar39 = (undefined1 (*) [16])(*(int *)(iVar30 + 0x28) + iVar35 * 0x140);
        *(undefined1 (**) [16])(pauVar32[0x2e] + 4) = pauVar39;
        local_378 = pauVar39 + 1;
        auVar56 = *local_364;
        pauVar31 = pauVar39 + 2;
        *(longlong *)*pauVar39 = auVar56._0_8_;
        *(longlong *)(*pauVar39 + 8) = auVar56._8_8_;
        local_37c = pauVar39 + 3;
        auVar59 = local_364[1];
        *(longlong *)*local_378 = auVar59._0_8_;
        *(longlong *)(pauVar39[1] + 8) = auVar59._8_8_;
        auVar70 = local_364[2];
        uVar50 = auVar70._0_8_;
        *(undefined8 *)*pauVar31 = uVar50;
        *(longlong *)(pauVar39[2] + 8) = auVar70._8_8_;
        auVar46 = local_364[3];
        uVar42 = auVar46._0_8_;
        *(undefined8 *)*local_37c = uVar42;
        *(longlong *)(pauVar39[3] + 8) = auVar46._8_8_;
        auVar57 = local_364[4];
        *(longlong *)pauVar39[8] = auVar57._0_8_;
        *(longlong *)(pauVar39[8] + 8) = auVar57._8_8_;
        uVar23 = *(undefined4 *)(local_364[5] + 4);
        uVar13 = *(undefined4 *)(local_364[5] + 8);
        uVar14 = *(undefined4 *)(local_364[5] + 0xc);
        *(undefined4 *)pauVar39[9] = *(undefined4 *)local_364[5];
        *(undefined4 *)(pauVar39[9] + 4) = uVar23;
        *(undefined4 *)(pauVar39[9] + 8) = uVar13;
        *(undefined4 *)(pauVar39[9] + 0xc) = uVar14;
        if ((int)((uint)*(byte *)(param_1 + 0x19e) << 0x19) < 0) {
          uVar23 = VectorGetElement(uVar42,0,4,0);
          auVar57 = VectorMultiply(auVar57,uVar23,4);
          auVar46 = FloatVectorAdd(auVar46,auVar57,2);
          uVar42 = auVar46._0_8_;
          *(undefined8 *)*local_37c = uVar42;
          *(longlong *)(pauVar39[3] + 8) = auVar46._8_8_;
        }
        auVar57._12_4_ = *(undefined4 *)(pauVar39[1] + 0xc);
        auVar46._0_8_ = *(undefined8 *)(pauVar39[2] + 4);
        auVar46._12_4_ = *(undefined4 *)(pauVar39[2] + 0xc);
        auVar57._0_8_ = *(undefined8 *)(pauVar39[1] + 4);
        auVar46._8_4_ = auVar70._0_4_;
        auVar57._8_4_ = auVar59._0_4_;
        iVar35 = 0;
        auVar58 = FloatVectorMult(auVar59,auVar46,2,0x20);
        auVar62 = FloatVectorMult(auVar70,auVar57,2,0x20);
        auVar78 = FloatVectorMult(auVar56,auVar46,2,0x20);
        auVar46 = FloatVectorSub(auVar58,auVar62,2,0x20);
        auVar8._16_16_ = auVar46;
        auVar8._0_16_ = auVar46;
        auVar10._0_16_ = auVar8._8_16_;
        VectorZip(auVar10._0_16_,4);
        auVar9._16_16_ = auVar56;
        auVar9._0_16_ = auVar56;
        auVar11._0_16_ = auVar9._8_16_;
        auVar10._16_16_ = auVar10._0_16_;
        VectorZip(auVar11._0_16_,4);
        auVar46 = FloatVectorMult(auVar56,auVar10._12_16_,2,0x20);
        auVar11._16_16_ = auVar11._0_16_;
        uVar75 = FloatVectorAdd(auVar46._8_8_,auVar46._0_8_,2);
        auVar58 = FloatVectorMult(auVar59,auVar11._12_16_,2,0x20);
        auVar70 = FloatVectorMult(auVar70,auVar11._12_16_,2,0x20);
        FloatVectorPairwiseAdd(uVar75,uVar75,2);
        auVar46 = FloatVectorMult(auVar56,auVar57,2,0x20);
        auVar46 = FloatVectorSub(auVar46,auVar58,2,0x20);
        auVar58 = FloatVectorSub(auVar70,auVar78,2,0x20);
        VectorTranspose(auVar46._4_8_,4);
        VectorTranspose(auVar46._0_8_,4);
        VectorTranspose(0,4);
        VectorTranspose(0,4);
        auVar78._0_8_ = VectorTranspose(auVar58._4_8_,4);
        auVar78._8_8_ = 0;
        uVar23 = VectorGetElement(uVar50,0,4,0);
        auVar70 = VectorMultiply(auVar78,uVar23,4);
        VectorTranspose(0,4);
        auVar62._0_8_ = VectorTranspose(auVar58._0_8_,4);
        auVar62._8_8_ = 0;
        auVar76._0_8_ = VectorTranspose(0,4);
        auVar76._8_8_ = 0;
        uVar75 = CONCAT44(*(undefined4 *)(pauVar39[3] + 4),*(undefined4 *)(pauVar39[3] + 4));
        auVar77._8_8_ = uVar75;
        auVar77._0_8_ = uVar75;
        uVar23 = VectorGetElement(auVar59._0_8_,0,4,0);
        auVar46 = VectorMultiply(auVar76,uVar23,4);
        uVar23 = VectorGetElement(uVar42,0,4,0);
        auVar59 = VectorMultiply(auVar62,uVar23,4);
        uVar42 = CONCAT44(*(undefined4 *)(pauVar39[3] + 8),*(undefined4 *)(pauVar39[3] + 8));
        auVar79._8_8_ = uVar42;
        auVar79._0_8_ = uVar42;
        uVar23 = VectorGetElement(uVar50,0,4,0);
        auVar62 = VectorMultiply(auVar70,uVar23,4);
        auVar58 = FloatVectorMult(auVar77,auVar46,2,0x20);
        auVar78 = FloatVectorMult(auVar79,auVar59,2,0x20);
        *(longlong *)pauVar39[6] = auVar59._0_8_;
        *(longlong *)(pauVar39[6] + 8) = auVar59._8_8_;
        auVar59 = FloatVectorAdd(auVar62,auVar58,2);
        *(longlong *)pauVar39[5] = auVar46._0_8_;
        *(longlong *)(pauVar39[5] + 8) = auVar46._8_8_;
        *(longlong *)pauVar39[4] = auVar70._0_8_;
        *(longlong *)(pauVar39[4] + 8) = auVar70._8_8_;
        auVar59 = FloatVectorAdd(auVar78,auVar59,2);
        auVar59 = FloatVectorNeg(auVar59,2,2);
        *(longlong *)pauVar39[7] = auVar59._0_8_;
        *(longlong *)(pauVar39[7] + 8) = auVar59._8_8_;
        auVar46 = local_364[6];
        *(longlong *)pauVar39[10] = auVar46._0_8_;
        *(longlong *)(pauVar39[10] + 8) = auVar46._8_8_;
        auVar58._4_12_ = auVar57._4_12_;
        auVar58._0_4_ = *(undefined4 *)local_364[7];
        *(undefined4 *)pauVar39[0xb] = auVar58._0_4_;
        *(undefined4 *)pauVar39[0xc] = *(undefined4 *)(local_364[7] + 8);
        *(undefined4 *)(pauVar39[0xc] + 4) = *(undefined4 *)local_364[8];
        *(undefined4 *)(pauVar39[0xe] + 4) = *(undefined4 *)(local_364[0xd] + 8);
        *(undefined4 *)(pauVar39[0xc] + 0xc) = *(undefined4 *)(pauVar32[0x2d] + 0xc);
        *(float *)(pauVar39[0xc] + 8) = *(float *)(local_364[7] + 4) * *(float *)(local_364[7] + 4);
        uVar23 = *(undefined4 *)(iVar30 + 0x50);
        pauVar12 = pauVar39 + 0xd;
        *(undefined4 *)*pauVar12 = 0;
        *(undefined4 *)(pauVar39[0xd] + 4) = uVar23;
        local_374 = pauVar32;
        expf(*(float *)(local_364[0xb] + 0xc) * 0.115129255);
        pauVar19 = local_374;
        pauVar32 = local_37c;
        uVar42 = CONCAT44(auVar58._0_4_,auVar58._0_4_);
        auVar70._8_8_ = uVar42;
        auVar70._0_8_ = uVar42;
        auVar59._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
        auVar59._0_8_ = 0x3f0000003f000000;
        *(undefined4 *)(pauVar39[0x11] + 4) = extraout_r0;
        auVar57 = FloatVectorAdd(auVar46,auVar70,2);
        piVar22 = (int *)&local_3d0;
        auVar70 = FloatVectorSub(auVar46,auVar70,2,0x20);
        if ((int)((uint)(byte)local_364[0xd][4] << 0x1a) < 0) {
          iVar35 = *(int *)(local_364[0xe] + 4);
        }
        auVar62 = FloatVectorAdd(auVar70,auVar57,2);
        auVar58 = *pauVar31;
        *(int *)(pauVar39[0xd] + 0xc) = iVar35;
        auVar62 = FloatVectorMult(auVar62,*(undefined1 (*) [16])(auVar59 << 0x40 | auVar59),2,0x20);
        FloatVectorSub(auVar57,auVar62,2,0x20);
        auVar59 = *local_378;
        auVar70 = FloatVectorSub(auVar70,auVar62,2,0x20);
        uVar42 = auVar70._0_8_;
        uVar23 = VectorGetElement(uVar42,1,4,0);
        auVar70 = VectorMultiply(auVar59,uVar23,4);
        uVar50 = auVar56._0_8_;
        uVar23 = VectorGetElement(uVar50,0,4,0);
        auVar62 = VectorMultiply(auVar56,uVar23,4);
        uVar23 = VectorGetElement(uVar42,1,4,0);
        auVar76 = VectorMultiply(auVar59,uVar23,4);
        uVar23 = VectorGetElement(uVar50,0,4,0);
        auVar77 = VectorMultiply(auVar56,uVar23,4);
        uVar23 = VectorGetElement(uVar50,0,4,0);
        auVar79 = VectorMultiply(auVar56,uVar23,4);
        uVar23 = VectorGetElement(uVar42,1,4,0);
        auVar57 = VectorMultiply(auVar59,uVar23,4);
        auVar59 = FloatVectorAdd(auVar62,auVar70,2);
        auVar54._0_8_ = auVar46._0_8_;
        uVar23 = VectorGetElement(auVar54._0_8_,0,4,0);
        auVar81 = VectorMultiply(auVar58,uVar23,4);
        uVar23 = VectorGetElement(auVar54._0_8_,0,4,0);
        auVar78 = VectorMultiply(auVar58,uVar23,4);
        uVar23 = VectorGetElement(auVar54._0_8_,0,4,0);
        auVar80 = VectorMultiply(auVar58,uVar23,4);
        auVar70 = FloatVectorMax(auVar57,auVar76,2,0x20);
        auVar58 = FloatVectorMin(auVar57,auVar76,2,0x20);
        auVar62 = FloatVectorMin(auVar79,auVar77,2,0x20);
        auVar57 = FloatVectorMax(auVar79,auVar77,2,0x20);
        auVar76 = FloatVectorMin(auVar80,auVar78,2,0x20);
        auVar62 = FloatVectorAdd(auVar62,auVar58,2);
        auVar58 = FloatVectorAdd(auVar81,auVar59,2);
        *(undefined8 *)pauVar39[0x10] = local_3d0;
        *(undefined8 *)(pauVar39[0x10] + 8) = uStack_3c8;
        auVar78 = FloatVectorMax(auVar80,auVar78,2,0x20);
        auVar59 = *local_37c;
        auVar77 = FloatVectorAdd(auVar57,auVar70,2);
        *(undefined4 *)(pauVar39[0x11] + 0xc) = *(undefined4 *)(local_364[0xd] + 4);
        auVar59 = FloatVectorAdd(auVar59,auVar58,2);
        *(undefined1 (**) [16])pauVar39[0x11] = local_364;
        auVar57 = FloatVectorAdd(auVar62,auVar76,2);
        auVar58 = FloatVectorAdd(auVar77,auVar78,2);
        *(undefined4 *)pauVar39[0x12] = *(undefined4 *)local_364[0xe];
        auVar57 = FloatVectorAdd(auVar59,auVar57,2);
        auVar59 = FloatVectorAdd(auVar59,auVar58,2);
        *(longlong *)*local_374 = auVar57._0_8_;
        *(longlong *)(*local_374 + 8) = auVar57._8_8_;
        pauVar34 = local_374 + 1;
        *(longlong *)*pauVar34 = auVar59._0_8_;
        *(longlong *)(local_374[1] + 8) = auVar59._8_8_;
        piVar28 = *(int **)(local_364[8] + 8);
        if (piVar28 == (int *)0x0) {
          auVar59 = (undefined1  [16])0x0;
        }
        else {
          auVar59 = (undefined1  [16])0x0;
          if (((piVar28[2] == param_1) && ((*(byte *)(piVar28 + 1) & 1) != 0)) &&
             ((int)((uint)(byte)local_364[0xd][4] << 0x1e) < 0)) {
            if (*piVar28 == 0) {
              iVar35 = 0;
              if (piVar28[0xf] != 0) {
                piVar22 = piVar28 + 0xb;
                iVar35 = piVar28[0xc];
              }
              if (piVar28[0xf] != 0 && iVar35 != 0) {
                if ((uint)piVar28[0x36] < (uint)piVar28[0x37]) {
                  FUN_004f5cdc(piVar22 + 0x27,piVar22);
                }
                auVar54._12_4_ = auVar46._12_4_;
                auVar54._0_8_ = auVar46._0_8_;
                auVar54._8_4_ = (float)piVar22[0x2a];
                if ((code *)piVar22[0x10] == (code *)0x0) {
                  pauVar25 = (undefined1 (*) [16])&DAT_00452710;
                  auVar80._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
                  auVar80._0_8_ = 0x7fffff007fffff;
                  auVar56 = ~*(undefined1 (*) [16])(auVar80 << 0x40 | auVar80);
                }
                else {
                  (*(code *)piVar22[0x10])(&local_360,piVar22 + 0xc);
                  pauVar25 = (undefined1 (*) [16])&local_360;
                  auVar56 = local_350;
                }
                auVar57 = *pauVar25;
                ppuVar24 = &PTR_FUN_00456824_1_005929b4;
                goto LAB_00452522;
              }
            }
            else if (*piVar28 == 1) {
              iVar35 = *(int *)*(undefined1 (*) [16])(piVar28 + 7);
              piVar22 = piVar28 + 0x20;
              piVar28[0x18] = iVar35;
              piVar28[0x19] = piVar28[8];
              piVar28[0x1a] = piVar28[9];
              piVar28[0x1b] = piVar28[10];
              piVar28[0x1c] = piVar28[0xb];
              piVar28[0x24] = piVar28[0xb];
              *piVar22 = iVar35;
              piVar28[0x21] = piVar28[8];
              piVar28[0x22] = piVar28[9];
              piVar28[0x23] = piVar28[10];
              DataMemoryBarrier(0x1b);
              piVar28[6] = 1;
              DataMemoryBarrier(0x1b);
              fVar41 = (float)piVar28[0xb];
              auVar70 = *(undefined1 (*) [16])(piVar28 + 7);
              auVar81._8_8_ = CONCAT44(fVar41,fVar41);
              auVar81._0_8_ = CONCAT44(fVar41,fVar41);
              ppuVar24 = &PTR_FUN_00432d80_1_00592948;
              auVar56 = FloatVectorAdd(auVar70,auVar81,2);
              auVar57 = FloatVectorSub(auVar70,auVar81,2,0x20);
              auVar54._12_4_ = auVar46._12_4_;
              auVar54._8_4_ = fVar41 * fVar41 * 12.566371;
LAB_00452522:
              auVar46 = FloatVectorAdd(auVar57,auVar56,2);
              auVar70 = *pauVar31;
              auVar2._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
              auVar2._0_8_ = 0x3f0000003f000000;
              puVar26 = *ppuVar24;
              auVar78 = FloatVectorMult(auVar46,*(undefined1 (*) [16])(auVar2 << 0x40 | auVar2),2,
                                        0x20);
              auVar46 = *local_378;
              auVar58 = *pauVar39;
              auVar62 = FloatVectorSub(auVar56,auVar78,2,0x20);
              auVar78 = FloatVectorSub(auVar57,auVar78,2,0x20);
              uVar42 = auVar62._0_8_;
              uVar23 = VectorGetElement(uVar42,1,4,0);
              auVar76 = VectorMultiply(auVar46,uVar23,4);
              uVar50 = auVar78._0_8_;
              uVar23 = VectorGetElement(uVar50,0,4,0);
              auVar78 = VectorMultiply(auVar58,uVar23,4);
              uVar23 = VectorGetElement(uVar42,1,4,0);
              auVar77 = VectorMultiply(auVar46,uVar23,4);
              uVar23 = VectorGetElement(uVar50,0,4,0);
              auVar79 = VectorMultiply(auVar58,uVar23,4);
              uVar23 = VectorGetElement(uVar50,0,4,0);
              auVar62 = VectorMultiply(auVar58,uVar23,4);
              uVar23 = VectorGetElement(uVar42,1,4,0);
              auVar58 = VectorMultiply(auVar46,uVar23,4);
              auVar78 = FloatVectorAdd(auVar78,auVar76,2);
              uVar42 = auVar54._0_8_;
              uVar23 = VectorGetElement(uVar42,0,4,0);
              auVar81 = VectorMultiply(auVar70,uVar23,4);
              uVar23 = VectorGetElement(uVar42,0,4,0);
              auVar76 = VectorMultiply(auVar70,uVar23,4);
              uVar23 = VectorGetElement(uVar42,0,4,0);
              auVar80 = VectorMultiply(auVar70,uVar23,4);
              auVar70 = FloatVectorMax(auVar58,auVar77,2,0x20);
              auVar46 = FloatVectorMax(auVar62,auVar79,2,0x20);
              auVar58 = FloatVectorMin(auVar58,auVar77,2,0x20);
              auVar62 = FloatVectorMin(auVar62,auVar79,2,0x20);
              auVar77 = FloatVectorMax(auVar80,auVar76,2,0x20);
              auVar76 = FloatVectorMin(auVar80,auVar76,2,0x20);
              auVar58 = FloatVectorAdd(auVar62,auVar58,2);
              auVar62 = FloatVectorAdd(auVar81,auVar78,2);
              auVar46 = FloatVectorAdd(auVar46,auVar70,2);
              auVar78 = FloatVectorAdd(auVar58,auVar76,2);
              auVar58 = FloatVectorAdd(*pauVar32,auVar62,2);
              auVar46 = FloatVectorAdd(auVar46,auVar77,2);
              auVar46 = FloatVectorAdd(auVar58,auVar46,2);
              auVar58 = FloatVectorAdd(auVar58,auVar78,2);
              if (*(int *)*pauVar12 != 0) {
                auVar58 = FloatVectorMin(*local_374,auVar58,2,0x20);
                auVar46 = FloatVectorMax(*pauVar34,auVar46,2,0x20);
              }
              *(longlong *)*local_374 = auVar58._0_8_;
              *(longlong *)(*local_374 + 8) = auVar58._8_8_;
              *(longlong *)*pauVar34 = auVar46._0_8_;
              *(longlong *)(pauVar19[1] + 8) = auVar46._8_8_;
              iVar35 = *(int *)*pauVar12;
              auVar55._4_12_ = auVar54._4_12_;
              auVar55._0_4_ = *(undefined4 *)(pauVar39[0xc] + 8);
              auVar51 = auVar55._0_12_;
              *(undefined4 *)(pauVar39[0xc] + 8) = 0x3f800000;
              *(int *)*pauVar12 = iVar35 + 1;
              iVar35 = *(int *)(iVar30 + 0x50);
              if (iVar35 == *(int *)(iVar30 + 0x54)) {
                iVar38 = iVar35 << 1;
                if (iVar35 == 0) {
                  iVar38 = 8;
                }
                FUN_00433ab0(iVar20,iVar38);
                auVar51 = auVar55._0_12_;
                auVar18._12_4_ = 0;
                auVar18._0_12_ = auVar70._4_12_;
                auVar70 = auVar18 << 0x20;
                iVar35 = *(int *)(iVar30 + 0x50);
              }
              puVar27 = (undefined8 *)(*(int *)(iVar30 + 0x4c) + iVar35 * 0x70);
              *(int **)(puVar27 + 8) = piVar22;
              puVar27[6] = auVar59._0_8_;
              puVar27[7] = auVar59._8_8_;
              *(undefined4 *)(puVar27 + 4) = (undefined4)local_3b0;
              *(undefined4 *)((int)puVar27 + 0x24) = local_3b0._4_4_;
              *(undefined4 *)(puVar27 + 5) = (undefined4)uStack_3a8;
              *(undefined4 *)((int)puVar27 + 0x2c) = uStack_3a8._4_4_;
              *(undefined4 *)(puVar27 + 2) = (undefined4)local_390;
              *(undefined4 *)((int)puVar27 + 0x14) = local_390._4_4_;
              *(undefined4 *)(puVar27 + 3) = (undefined4)uStack_388;
              *(undefined4 *)((int)puVar27 + 0x1c) = uStack_388._4_4_;
              puVar27[0xc] = auVar56._0_8_;
              puVar27[0xd] = auVar56._8_8_;
              auVar15._8_4_ = uStack_398;
              auVar15._0_8_ = CONCAT44(uStack_39c,local_3a0);
              auVar15._12_4_ = uStack_394;
              puVar27[10] = auVar57._0_8_;
              puVar27[0xb] = auVar57._8_8_;
              *(int *)((int)puVar27 + 0x4c) = auVar51._8_4_;
              *(int *)(puVar27 + 9) = auVar51._0_4_;
              *puVar27 = CONCAT44(uStack_39c,local_3a0);
              puVar27[1] = auVar15._8_8_;
              *(undefined **)((int)puVar27 + 0x44) = puVar26;
              *(int *)(iVar30 + 0x50) = *(int *)(iVar30 + 0x50) + 1;
            }
          }
        }
        auVar47._4_12_ = auVar70._4_12_;
        iVar30 = *(int *)(param_1 + 8);
        auVar52._4_12_ = auVar56._4_12_;
        auVar52._0_4_ = *(undefined4 *)(local_364[0xb] + 0xc);
        auVar53._12_4_ = auVar56._12_4_;
        auVar51._0_8_ = auVar52._0_8_;
        auVar51._8_4_ = *(undefined4 *)local_364[0xc];
        auVar53._0_12_ = auVar51;
        local_360 = auVar59._0_4_;
        auStack_35c[0] = auVar59._4_4_;
        auStack_35c._4_8_ = auVar59._8_8_;
        if (iVar30 != 0) {
          pauVar32 = local_364 + 0xc;
          local_360 = FUN_00483d18(*pauVar32 + 4,0,*(undefined4 *)(*(int *)(param_1 + 4) + 4));
          auVar51 = auVar53._0_12_;
          if (iVar30 != 1) {
            iVar30 = iVar30 + -1;
            iVar35 = 0;
            puVar33 = auStack_35c;
            do {
              iVar38 = *(int *)(param_1 + 4) + iVar35;
              uVar23 = FUN_00483d18(*pauVar32 + 4,*(undefined4 *)(iVar38 + 4),
                                    *(undefined4 *)(iVar38 + 0xc));
              auVar51 = auVar53._0_12_;
              *puVar33 = uVar23;
              iVar35 = iVar35 + 8;
              iVar30 = iVar30 + -1;
              puVar33 = puVar33 + 1;
            } while (iVar30 != 0);
          }
        }
        auVar16._4_4_ = auStack_35c[0];
        auVar16._0_4_ = local_360;
        auVar16._8_4_ = auStack_35c[1];
        auVar16._12_4_ = auStack_35c[2];
        auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
        auVar1._0_8_ = 0x3f0000003f000000;
        auVar56 = *(undefined1 (*) [16])(auVar1 << 0x40 | auVar1);
        auVar47._0_4_ = auVar51._8_4_ + (40.0 - auVar51._0_4_);
        uVar42 = CONCAT44(auVar47._0_4_,auVar47._0_4_);
        auVar6._8_8_ = uVar42;
        auVar6._0_8_ = uVar42;
        auVar70 = FloatVectorAdd(auVar6,auVar16,2);
        auVar63._8_8_ = 0x3debc8e33debc8e3;
        auVar63._0_8_ = 0x3debc8e33debc8e3;
        auVar70 = FloatVectorMult(auVar70,auVar63,2,0x20);
        auVar64._8_8_ = 0x42b0c0a542b0c0a5;
        auVar64._0_8_ = 0x42b0c0a542b0c0a5;
        auVar70 = FloatVectorMin(auVar70,auVar64,2,0x20);
        auVar65._8_8_ = 0xc2b0c0a5c2b0c0a5;
        auVar65._0_8_ = 0xc2b0c0a5c2b0c0a5;
        auVar70 = FloatVectorMax(auVar70,auVar65,2,0x20);
        auVar60._8_8_ = 0x3fb8aa3b3fb8aa3b;
        auVar60._0_8_ = 0x3fb8aa3b3fb8aa3b;
        auVar46 = FloatVectorMult(auVar70,auVar60,2,0x20);
        FloatVectorAdd(auVar46,auVar56,2);
        fVar41 = floorf(auVar47._0_4_);
        auVar43._8_4_ = auVar47._8_4_;
        auVar43._0_8_ = auVar47._4_8_ << 0x20;
        fVar41 = floorf(fVar41);
        auVar44._0_8_ = auVar43._4_8_ << 0x20;
        auVar44._8_4_ = auVar43._8_4_;
        fVar41 = floorf(fVar41);
        auVar45._0_8_ = auVar44._4_8_ << 0x20;
        auVar45._8_4_ = auVar43._8_4_;
        floorf(fVar41);
        auVar48._0_8_ = auVar45._4_8_ << 0x20;
        auVar48._8_4_ = extraout_r0_02;
        auVar48._12_4_ = extraout_r0_03;
        auVar61._8_8_ = 0xbf318000bf318000;
        auVar61._0_8_ = 0xbf318000bf318000;
        auVar49._8_8_ = auVar48._8_8_;
        auVar49._4_4_ = extraout_r0_01;
        auVar49._0_4_ = extraout_r0_00;
        auVar66._8_8_ = 0x395e8083395e8083;
        auVar66._0_8_ = 0x395e8083395e8083;
        auVar46 = FloatVectorMult(auVar49,auVar61,2,0x20);
        auVar57 = FloatVectorMult(auVar49,auVar66,2,0x20);
        auVar70 = FloatVectorAdd(auVar70,auVar46,2);
        auVar70 = FloatVectorAdd(auVar57,auVar70,2);
        auVar67._8_8_ = 0x3950696739506967;
        auVar67._0_8_ = 0x3950696739506967;
        auVar71._8_8_ = 0x3ab743ce3ab743ce;
        auVar71._0_8_ = 0x3ab743ce3ab743ce;
        auVar46 = FloatVectorMult(auVar70,auVar67,2,0x20);
        auVar46 = FloatVectorAdd(auVar46,auVar71,2);
        auVar72._8_8_ = 0x3c0889083c088908;
        auVar72._0_8_ = 0x3c0889083c088908;
        auVar46 = FloatVectorMult(auVar70,auVar46,2,0x20);
        auVar46 = FloatVectorAdd(auVar46,auVar72,2);
        auVar73._8_8_ = 0x3d2aa9c13d2aa9c1;
        auVar73._0_8_ = 0x3d2aa9c13d2aa9c1;
        auVar46 = FloatVectorMult(auVar70,auVar46,2,0x20);
        auVar46 = FloatVectorAdd(auVar46,auVar73,2);
        auVar74._8_8_ = 0x3e2aaaaa3e2aaaaa;
        auVar74._0_8_ = 0x3e2aaaaa3e2aaaaa;
        auVar46 = FloatVectorMult(auVar70,auVar46,2,0x20);
        auVar46 = FloatVectorAdd(auVar46,auVar74,2);
        auVar57 = FloatVectorMult(auVar70,auVar70,2,0x20);
        auVar46 = FloatVectorMult(auVar70,auVar46,2,0x20);
        auVar56 = FloatVectorAdd(auVar46,auVar56,2);
        auVar56 = FloatVectorMult(auVar57,auVar56,2,0x20);
        auVar46 = FPToFixed(auVar49,0,0,3,0x20);
        auVar56 = FloatVectorAdd(auVar70,auVar56,2);
        auVar70 = VectorShiftLeft(auVar46,0x17,0x20,0);
        auVar3._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
        auVar3._0_8_ = 0x3f8000003f800000;
        auVar56 = FloatVectorAdd(auVar56,*(undefined1 (*) [16])(auVar3 << 0x40 | auVar3),2);
        auVar7._8_8_ = 0x3f8000003f800000;
        auVar7._0_8_ = 0x3f8000003f800000;
        auVar70 = VectorAdd(auVar70,auVar7,4);
        auVar56 = FloatVectorMult(auVar56,auVar70,2,0x20);
        auVar68._8_8_ = 0x37a7c5ac37a7c5ac;
        auVar68._0_8_ = 0x37a7c5ac37a7c5ac;
        auVar56 = FloatVectorMult(auVar56,auVar68,2,0x20);
        *(longlong *)pauVar39[0x13] = auVar56._0_8_;
        *(longlong *)(pauVar39[0x13] + 8) = auVar56._8_8_;
        iVar30 = iStack_3b4;
        param_2 = local_3b8;
        param_4 = local_36c;
        if ((int)((uint)(byte)local_364[0xd][4] << 0x1a) < 0) {
          iVar35 = *(int *)(local_364[10] + 8);
          if (iVar35 != 1) {
            if (iVar35 == 0) {
              *(undefined4 *)pauVar39[0xe] = 0;
            }
            else if (*(int *)local_364[0xb] == 0) {
              *(undefined4 *)pauVar39[0xe] = 0;
            }
            else {
              *(int *)pauVar39[0xe] = iVar35;
              iVar30 = *(int *)(param_1 + 8);
              local_360 = auVar59._0_4_;
              auStack_35c[0] = auVar59._4_4_;
              auStack_35c._4_8_ = auVar59._8_8_;
              if (iVar30 != 0) {
                pauVar32 = local_364 + 10;
                local_360 = FUN_00483d18(*pauVar32 + 0xc,0,
                                         *(undefined4 *)(*(int *)(param_1 + 4) + 4));
                if (iVar30 != 1) {
                  iVar30 = iVar30 + -1;
                  iVar35 = 0;
                  puVar33 = auStack_35c;
                  do {
                    iVar38 = *(int *)(param_1 + 4) + iVar35;
                    uVar23 = FUN_00483d18(*pauVar32 + 0xc,*(undefined4 *)(iVar38 + 4),
                                          *(undefined4 *)(iVar38 + 0xc));
                    *puVar33 = uVar23;
                    iVar35 = iVar35 + 8;
                    iVar30 = iVar30 + -1;
                    puVar33 = puVar33 + 1;
                  } while (iVar30 != 0);
                }
              }
              auVar17._4_4_ = auStack_35c[0];
              auVar17._0_4_ = local_360;
              auVar17._8_4_ = auStack_35c[1];
              auVar17._12_4_ = auStack_35c[2];
              auVar56 = FloatVectorMax(auVar17,auVar59,2,0x20);
              auVar69._8_8_ = 0x3f7fbe773f7fbe77;
              auVar69._0_8_ = 0x3f7fbe773f7fbe77;
              auVar56 = FloatVectorMin(auVar56,auVar69,2,0x20);
              auVar4._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
              auVar4._0_8_ = 0x3f8000003f800000;
              auVar56 = FloatVectorSub(*(undefined1 (*) [16])(auVar4 << 0x40 | auVar4),auVar56,2,
                                       0x20);
              auVar70 = VectorReciprocalEstimate(auVar56,1);
              auVar56 = VectorReciprocalStep(auVar70,auVar56);
              auVar56 = FloatVectorMult(auVar70,auVar56,2,0x20);
              auVar5._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
              auVar5._0_8_ = 0xbf800000bf800000;
              auVar56 = FloatVectorAdd(auVar56,*(undefined1 (*) [16])(auVar5 << 0x40 | auVar5),2);
              *(longlong *)(pauVar39[0xe] + 8) = auVar56._0_8_;
              *(longlong *)pauVar39[0xf] = auVar56._8_8_;
              iVar30 = iStack_3b4;
              param_2 = local_3b8;
              param_4 = local_36c;
            }
            goto LAB_00451d42;
          }
          uVar23 = 0;
          if (*(int *)(pauVar39[0xd] + 0xc) != 0) {
            uVar23 = 1;
          }
        }
        else {
          uVar23 = 0;
        }
        *(undefined4 *)pauVar39[0xe] = uVar23;
      }
LAB_00451d42:
      iVar37 = iVar37 + 1;
    } while (iVar37 != iVar30);
  }
  iVar20 = *(int *)(param_4 + 0x2c);
  if (iVar20 != 0) {
    iVar35 = *(int *)(param_4 + 0x4c);
    iVar38 = 0;
    iVar37 = iVar20;
    do {
      iVar37 = iVar37 + -1;
      iVar36 = *local_380 + iVar38;
      iVar38 = iVar38 + 0x140;
      *(int *)(iVar36 + 0xd8) = iVar35 + *(int *)(iVar36 + 0xd4) * 0x70;
    } while (iVar37 != 0);
  }
  pbVar29 = *(byte **)(local_368 + 0x2d8);
  bVar40 = pbVar29 == (byte *)0x0;
  if (!bVar40) {
    bVar40 = (*pbVar29 & 1) == 0;
  }
  if (!bVar40) {
    *(int *)(pbVar29 + 0x14) = iVar30;
    *(int *)(pbVar29 + 0x18) = iVar20;
  }
  if ((int)__stack_chk_guard != local_6c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


