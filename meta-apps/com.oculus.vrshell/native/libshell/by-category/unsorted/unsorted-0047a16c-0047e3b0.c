// unsorted part 55 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0047a16c  FUN_0047a16c  [none]
//   0047a46c  FUN_0047a46c  [none]
//   0047a750  FUN_0047a750  [none]
//   0047ae60  FUN_0047ae60  [none]
//   0047b180  FUN_0047b180  [none]
//   0047ba60  FUN_0047ba60  [none]
//   0047bfd8  FUN_0047bfd8  [none]
//   0047c250  FUN_0047c250  [none]
//   0047c310  FUN_0047c310  [none]
//   0047c730  FUN_0047c730  [none]
//   0047c7dc  FUN_0047c7dc  [none]
//   0047c928  FUN_0047c928  [none]
//   0047cad0  FUN_0047cad0  [none]
//   0047cbc0  FUN_0047cbc0  [none]
//   0047cc24  FUN_0047cc24  [none]
//   0047cc88  FUN_0047cc88  [none]
//   0047ccf4  FUN_0047ccf4  [none]
//   0047cd5c  FUN_0047cd5c  [none]
//   0047cdc4  FUN_0047cdc4  [none]
//   0047ce2c  FUN_0047ce2c  [none]
//   0047ce94  FUN_0047ce94  [none]
//   0047cf0c  FUN_0047cf0c  [none]
//   0047cf7c  FUN_0047cf7c  [none]
//   0047cfec  FUN_0047cfec  [none]
//   0047d064  FUN_0047d064  [none]
//   0047d0dc  FUN_0047d0dc  [none]
//   0047d14c  FUN_0047d14c  [none]
//   0047d1b8  FUN_0047d1b8  [none]
//   0047d228  FUN_0047d228  [none]
//   0047d294  FUN_0047d294  [none]
//   0047d304  FUN_0047d304  [none]
//   0047d374  FUN_0047d374  [none]
//   0047d3dc  FUN_0047d3dc  [none]
//   0047d448  FUN_0047d448  [none]
//   0047d4b0  FUN_0047d4b0  [none]
//   0047d528  FUN_0047d528  [none]
//   0047d598  FUN_0047d598  [none]
//   0047d610  FUN_0047d610  [none]
//   0047d680  FUN_0047d680  [none]
//   0047d6f0  FUN_0047d6f0  [none]
//   0047d760  FUN_0047d760  [none]
//   0047d7d8  FUN_0047d7d8  [none]
//   0047d844  FUN_0047d844  [none]
//   0047d8b4  FUN_0047d8b4  [none]
//   0047d924  FUN_0047d924  [none]
//   0047d99c  FUN_0047d99c  [none]
//   0047da08  FUN_0047da08  [none]
//   0047da78  FUN_0047da78  [none]
//   0047dae8  FUN_0047dae8  [none]
//   0047db60  FUN_0047db60  [none]
//   0047dbcc  FUN_0047dbcc  [none]
//   0047dc3c  FUN_0047dc3c  [none]
//   0047dca4  FUN_0047dca4  [none]
//   0047dd14  FUN_0047dd14  [none]
//   0047dd80  FUN_0047dd80  [none]
//   0047dde8  FUN_0047dde8  [none]
//   0047de50  FUN_0047de50  [none]
//   0047debc  FUN_0047debc  [none]
//   0047df20  FUN_0047df20  [none]
//   0047df8c  FUN_0047df8c  [none]
//   0047dff8  FUN_0047dff8  [none]
//   0047e064  FUN_0047e064  [none]
//   0047e0c8  FUN_0047e0c8  [none]
//   0047e140  FUN_0047e140  [none]
//   0047e1a8  FUN_0047e1a8  [none]
//   0047e20c  FUN_0047e20c  [none]
//   0047e270  FUN_0047e270  [none]
//   0047e2dc  FUN_0047e2dc  [none]
//   0047e34c  FUN_0047e34c  [none]
//   0047e3b0  FUN_0047e3b0  [none]

// ==== 0047a16c  FUN_0047a16c  size=748

void FUN_0047a16c(undefined4 param_1,undefined4 param_2,int param_3,int param_4,float param_5,
                 int param_6)

{
  undefined4 uVar1;
  byte bVar2;
  undefined1 auVar3 [16];
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined1 (*pauVar8) [16];
  undefined4 *puVar9;
  undefined1 (*pauVar10) [16];
  int iVar11;
  int *piVar12;
  undefined1 (*pauVar13) [16];
  undefined1 (*pauVar14) [16];
  undefined1 (*pauVar15) [16];
  undefined1 (*pauVar16) [16];
  uint in_fpscr;
  float fVar17;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float fVar18;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined8 in_d2;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined8 in_d4;
  undefined8 extraout_d4;
  undefined8 extraout_d4_00;
  undefined8 extraout_d4_01;
  undefined8 uVar19;
  undefined8 unaff_d8;
  undefined8 unaff_d10;
  undefined8 unaff_d12;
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
  
  if ((*(uint *)(param_6 + 0xf0) & 0x3fffffff) != 0x18) {
    uVar6 = *(uint *)(param_6 + 0xec);
    if (*(uint *)(param_6 + 0xf4) < 0x60) {
      if (uVar6 != 0) {
        (*SUB_006869a4)(*(undefined4 *)(uVar6 - 4));
      }
      iVar7 = (*DAT_006869a0)(0x193);
      in_d2 = CONCAT44(extraout_s5,extraout_s4);
      uVar6 = iVar7 + 0x13U & 0xfffffff0;
      *(int *)(uVar6 - 4) = iVar7;
      *(uint *)(param_6 + 0xec) = uVar6;
      *(undefined4 *)(param_6 + 0xf4) = 0x60;
      param_2 = extraout_s1;
      in_d4 = extraout_d4;
    }
    *(undefined4 *)(param_6 + 0xf0) = 0x60;
    if (uVar6 != 0) {
      FUN_0057a3f4(uVar6,0x180);
      in_d2 = CONCAT44(extraout_s5_00,extraout_s4_00);
      param_2 = extraout_s1_00;
      in_d4 = extraout_d4_00;
    }
  }
  uVar19 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),param_5);
  if (*(int *)(param_4 + 0x4c) != 0x60) {
    puVar9 = *(undefined4 **)(param_4 + 0x48);
    if (*(uint *)(param_4 + 0x50) < 0x60) {
      if (puVar9 != (undefined4 *)0x0) {
        (*SUB_006869a4)(puVar9[-1]);
      }
      iVar7 = (*DAT_006869a0)(0x73);
      in_d2 = CONCAT44(extraout_s5_01,extraout_s4_01);
      puVar9 = (undefined4 *)(iVar7 + 0x13U & 0xfffffff0);
      puVar9[-1] = iVar7;
      *(undefined4 **)(param_4 + 0x48) = puVar9;
      *(undefined4 *)(param_4 + 0x4c) = 0x60;
      *(undefined4 *)(param_4 + 0x50) = 0x60;
      param_2 = extraout_s1_01;
      in_d4 = extraout_d4_01;
    }
    else {
      *(undefined4 *)(param_4 + 0x4c) = 0x60;
      if (puVar9 == (undefined4 *)0x0) goto LAB_0047a262;
    }
    uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *puVar9 = 0;
    puVar9[1] = uVar1;
    puVar9[2] = uVar4;
    puVar9[3] = uVar5;
    puVar9[0x10] = 0;
    puVar9[0x11] = uVar1;
    puVar9[0x12] = uVar4;
    puVar9[0x13] = uVar5;
    puVar9[0xc] = 0;
    puVar9[0xd] = uVar1;
    puVar9[0xe] = uVar4;
    puVar9[0xf] = uVar5;
    puVar9[8] = 0;
    puVar9[9] = uVar1;
    puVar9[10] = uVar4;
    puVar9[0xb] = uVar5;
    puVar9[0x14] = 0;
    puVar9[0x15] = uVar1;
    puVar9[0x16] = uVar4;
    puVar9[0x17] = uVar5;
    puVar9[4] = 0;
    puVar9[5] = uVar1;
    puVar9[6] = uVar4;
    puVar9[7] = uVar5;
  }
LAB_0047a262:
  pauVar8 = *(undefined1 (**) [16])(param_4 + 0x48);
  uVar6 = in_fpscr & 0xfffffff | (uint)(param_5 == 0.0) << 0x1e | (uint)(0.0 <= param_5) << 0x1d;
  bVar2 = (byte)(uVar6 >> 0x18);
  if (!(bool)(bVar2 >> 5 & 1) || (bool)(bVar2 >> 6)) {
    auVar26 = *pauVar8;
    auVar20 = (undefined1  [16])0x0;
    auVar23 = (undefined1  [16])0x0;
    auVar24 = (undefined1  [16])0x0;
    auVar21 = (undefined1  [16])0x0;
    auVar29 = (undefined1  [16])0x0;
  }
  else {
    pauVar10 = *(undefined1 (**) [16])(param_6 + 0xec);
    uVar1 = VectorGetElement(CONCAT44(param_2,1.0 / param_5),0,4,0);
    auVar29 = VectorMultiply(pauVar10[1],uVar1,4);
    uVar1 = VectorGetElement(in_d2,0,4,0);
    auVar21 = VectorMultiply(pauVar10[5],uVar1,4);
    uVar1 = VectorGetElement(in_d4,0,4,0);
    auVar24 = VectorMultiply(pauVar10[4],uVar1,4);
    uVar1 = VectorGetElement(CONCAT44(param_2,1.0 / param_5),0,4,0);
    auVar23 = VectorMultiply(pauVar10[3],uVar1,4);
    uVar1 = VectorGetElement(uVar19,0,4,0);
    auVar20 = VectorMultiply(pauVar10[2],uVar1,4);
    uVar1 = VectorGetElement(unaff_d12,0,4,0);
    auVar26 = VectorMultiply(*pauVar10,uVar1,4);
  }
  iVar7 = *(int *)(param_4 + 0x144);
  pauVar10 = pauVar8 + 1;
  pauVar14 = pauVar8 + 2;
  pauVar13 = pauVar8 + 3;
  pauVar16 = pauVar8 + 4;
  pauVar15 = pauVar8 + 5;
  if (iVar7 == 0) {
    fVar17 = 0.0;
  }
  else {
    fVar17 = 0.0;
    iVar11 = iVar7;
    piVar12 = (int *)(*(int *)(param_4 + 0x140) + 4);
    do {
      iVar11 = iVar11 + -1;
      fVar17 = fVar17 + *(float *)(*(int *)(*piVar12 + 0x2f0) + 200);
      piVar12 = piVar12 + 3;
    } while (iVar11 != 0);
    fVar18 = (float)VectorUnsignedToFloat(iVar7,(byte)(uVar6 >> 0x16) & 3);
    fVar17 = fVar17 / fVar18;
  }
  fVar18 = *(float *)(*(int *)(*(int *)(param_4 + 0x14c) + 0x2e4) + 200);
  uVar1 = VectorGetElement(unaff_d10,0,4,0);
  auVar29 = VectorMultiply(auVar29,uVar1,4);
  if ((1.0 <= *(float *)(param_3 + 0x34)) || (*(char *)(param_4 + 0x54) != '\0')) {
    *(longlong *)*pauVar8 = auVar26._0_8_;
    *(longlong *)(*pauVar8 + 8) = auVar26._8_8_;
    *(longlong *)*pauVar10 = auVar29._0_8_;
    *(longlong *)(pauVar8[1] + 8) = auVar29._8_8_;
    *(longlong *)*pauVar14 = auVar20._0_8_;
    *(longlong *)(pauVar8[2] + 8) = auVar20._8_8_;
    *(longlong *)*pauVar13 = auVar23._0_8_;
    *(longlong *)(pauVar8[3] + 8) = auVar23._8_8_;
    *(longlong *)*pauVar16 = auVar24._0_8_;
    *(longlong *)(pauVar8[4] + 8) = auVar24._8_8_;
    *(longlong *)*pauVar15 = auVar21._0_8_;
    *(longlong *)(pauVar8[5] + 8) = auVar21._8_8_;
    *(undefined1 *)(param_4 + 0x54) = 0;
  }
  else {
    auVar27 = FloatVectorSub(auVar26,*pauVar8,2,0x20);
    auVar26 = *pauVar16;
    auVar25 = FloatVectorSub(auVar24,*pauVar16,2,0x20);
    auVar3 = *pauVar15;
    auVar22 = FloatVectorSub(auVar21,*pauVar15,2,0x20);
    auVar21 = *pauVar13;
    uVar1 = VectorGetElement(uVar19,0,4,0);
    auVar28 = VectorMultiply(auVar27,uVar1,4);
    auVar24 = *pauVar10;
    auVar27 = FloatVectorSub(auVar23,*pauVar13,2,0x20);
    auVar30 = FloatVectorSub(auVar29,*pauVar10,2,0x20);
    auVar28 = FloatVectorAdd(*pauVar8,auVar28,2);
    uVar19 = *(undefined8 *)*pauVar14;
    auVar23 = *pauVar14;
    auVar20 = FloatVectorSub(auVar20,*pauVar14,2,0x20);
    uVar1 = VectorGetElement(*(undefined8 *)*pauVar10,0,4,0);
    auVar25 = VectorMultiply(auVar25,uVar1,4);
    uVar1 = VectorGetElement(*(undefined8 *)*pauVar13,0,4,0);
    auVar29 = VectorMultiply(auVar22,uVar1,4);
    *(longlong *)*pauVar8 = auVar28._0_8_;
    *(longlong *)(*pauVar8 + 8) = auVar28._8_8_;
    uVar1 = VectorGetElement(uVar19,0,4,0);
    auVar22 = VectorMultiply(auVar27,uVar1,4);
    uVar1 = VectorGetElement(unaff_d10,0,4,0);
    auVar27 = VectorMultiply(auVar30,uVar1,4);
    uVar1 = VectorGetElement(CONCAT44(param_2,0x3f800000),0,4,0);
    auVar20 = VectorMultiply(auVar20,uVar1,4);
    auVar26 = FloatVectorAdd(auVar26,auVar25,2);
    auVar27 = FloatVectorAdd(auVar24,auVar27,2);
    auVar20 = FloatVectorAdd(auVar23,auVar20,2);
    auVar23 = FloatVectorAdd(auVar3,auVar29,2);
    *(longlong *)*pauVar16 = auVar26._0_8_;
    *(longlong *)(pauVar8[4] + 8) = auVar26._8_8_;
    auVar24 = FloatVectorAdd(auVar21,auVar22,2);
    *(longlong *)*pauVar10 = auVar27._0_8_;
    *(longlong *)(pauVar8[1] + 8) = auVar27._8_8_;
    *(longlong *)*pauVar14 = auVar20._0_8_;
    *(longlong *)(pauVar8[2] + 8) = auVar20._8_8_;
    *(longlong *)*pauVar15 = auVar23._0_8_;
    *(longlong *)(pauVar8[5] + 8) = auVar23._8_8_;
    *(longlong *)*pauVar13 = auVar24._0_8_;
    *(longlong *)(pauVar8[3] + 8) = auVar24._8_8_;
  }
  iVar7 = param_4 + 0x58;
  FUN_0042db08(iVar7,1.0 - *(float *)(param_3 + 0x30),*(undefined4 *)(param_4 + 0x1bc),2);
  if (0.0 < param_5) {
    FUN_0042db08(param_6 + 0x90,(fVar17 * fVar18) / param_5,*(undefined4 *)(param_4 + 0x1bc),2);
    FUN_0047a46c(iVar7,param_6 + 0x90,*(undefined4 *)(param_3 + 0x30));
  }
  FUN_0042e85c(iVar7);
  return;
}


// ==== 0047a46c  FUN_0047a46c  size=724

void FUN_0047a46c(int param_1,int param_2,float param_3)

{
  undefined1 (*pauVar1) [16];
  uint uVar2;
  void *__dest;
  int *piVar3;
  undefined8 *puVar4;
  undefined1 (*pauVar5) [16];
  int *piVar6;
  int extraout_r1;
  int *piVar7;
  undefined1 (*pauVar8) [16];
  int iVar9;
  int iVar10;
  int iVar11;
  void *__src;
  int iVar12;
  int iVar13;
  uint uVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  uint uVar18;
  int iVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  uint local_50;
  int iStack_4c;
  int iStack_48;
  float local_44;
  
  piVar15 = *(int **)(param_2 + 0x14);
  if (piVar15 != (int *)0x0) {
    auVar20._8_8_ = CONCAT44(param_3,param_3);
    auVar20._0_8_ = CONCAT44(param_3,param_3);
    piVar6 = piVar15 + *(int *)(param_2 + 0x18) * 2;
    piVar16 = piVar15;
    do {
      if (piVar15[1] != -1) {
        goto LAB_0047a4c2;
      }
      piVar15 = (int *)*piVar15;
    } while ((piVar15 != (int *)0x0) ||
            (piVar15 = piVar16 + 2, piVar16 = piVar15, piVar15 != piVar6));
  }
  return;
LAB_0047a4c2:
  piVar17 = (int *)(*(int *)(param_2 + 0x24) + piVar15[1] * 0x10);
  iVar12 = *(int *)(param_1 + 0x14);
  piVar3 = piVar17 + 1;
  iVar11 = *piVar3;
  if (iVar12 != 0) {
    FUN_0057a3fc(iVar11,*(undefined4 *)(param_1 + 0x18));
    piVar7 = (int *)(iVar12 + extraout_r1 * 8);
    do {
      iVar12 = piVar7[1];
      if (((iVar12 != -1) && (*(int *)(*(int *)(param_1 + 0x1c) + iVar12 * 4) == iVar11)) &&
         (*(int *)(*(int *)(param_1 + 0x20) + iVar12 * 4) == iVar11)) {
        iVar11 = *(int *)(param_1 + 0x24);
        iVar9 = iVar11 + iVar12 * 0x10;
        iVar19 = *(int *)(param_1 + 0x44);
        iVar10 = *(int *)(param_2 + 0x44);
        iVar13 = *piVar17;
        *(int *)(iVar9 + 8) = piVar17[2];
        pauVar8 = (undefined1 (*) [16])(iVar10 + iVar13 * 0x50);
        pauVar1 = (undefined1 (*) [16])(iVar19 + *(int *)(iVar11 + iVar12 * 0x10) * 0x50);
        *(float *)(iVar9 + 0xc) = *(float *)(iVar9 + 0xc) + (float)piVar17[3] * param_3;
        auVar21 = FloatVectorMult(auVar20,*pauVar8,2,0x20);
        auVar21 = FloatVectorAdd(*pauVar1,auVar21,2);
        *(longlong *)*pauVar1 = auVar21._0_8_;
        *(longlong *)(*pauVar1 + 8) = auVar21._8_8_;
        auVar21 = FloatVectorMult(auVar20,pauVar8[1],2,0x20);
        pauVar5 = pauVar1 + 4;
        auVar23 = FloatVectorMult(auVar20,pauVar8[2],2,0x20);
        auVar24 = FloatVectorMult(auVar20,pauVar8[3],2,0x20);
        auVar22 = FloatVectorAdd(auVar21,pauVar1[1],2);
        auVar23 = FloatVectorAdd(auVar23,pauVar1[2],2);
        auVar25 = FloatVectorMult(auVar20,pauVar8[4],2,0x20);
        auVar24 = FloatVectorAdd(auVar24,pauVar1[3],2);
        auVar21 = *pauVar5;
        *(longlong *)pauVar1[1] = auVar22._0_8_;
        *(longlong *)(pauVar1[1] + 8) = auVar22._8_8_;
        auVar21 = FloatVectorAdd(auVar25,auVar21,2);
        *(longlong *)pauVar1[2] = auVar23._0_8_;
        *(longlong *)(pauVar1[2] + 8) = auVar23._8_8_;
        *(longlong *)pauVar1[3] = auVar24._0_8_;
        *(longlong *)(pauVar1[3] + 8) = auVar24._8_8_;
        goto LAB_0047a716;
      }
      piVar7 = (int *)*piVar7;
    } while (piVar7 != (int *)0x0);
  }
  iVar11 = *(int *)(param_1 + 0x54);
  if (iVar11 == 0) {
    uVar18 = *(uint *)(param_1 + 0x48);
    uVar2 = *(uint *)(param_1 + 0x4c);
    if (uVar18 == uVar2) {
      if (uVar18 == 0) {
        uVar14 = 0xa00;
LAB_0047a5f8:
        __src = *(void **)(param_1 + 0x44);
        iVar11 = (*DAT_006869a0)(uVar14 + 0x13);
        __dest = (void *)(iVar11 + 0x13U & 0xfffffff0);
        *(int *)((int)__dest + -4) = iVar11;
        *(void **)(param_1 + 0x44) = __dest;
        if (__src != (void *)0x0) {
          uVar2 = *(uint *)(param_1 + 0x48);
          if (uVar14 < *(uint *)(param_1 + 0x48)) {
            uVar2 = uVar14;
          }
          memcpy(__dest,__src,uVar2);
          (*SUB_006869a4)(*(undefined4 *)((int)__src + -4));
        }
        *(uint *)(param_1 + 0x4c) = uVar14;
        uVar2 = uVar14;
      }
      else {
        uVar14 = uVar18 << 1;
        uVar2 = uVar18;
        if (uVar18 < uVar18 << 1) goto LAB_0047a5f8;
      }
      *(uint *)(param_1 + 0x48) = uVar14;
    }
    uVar14 = uVar18 + 0x50;
    if ((uVar2 < uVar14) && (*(int *)(param_1 + 0x44) != 0)) {
      (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0x44) + -4));
      iVar11 = (*DAT_006869a0)(uVar18 + 99);
      uVar2 = iVar11 + 0x13U & 0xfffffff0;
      *(int *)(uVar2 - 4) = iVar11;
      *(uint *)(param_1 + 0x44) = uVar2;
      *(uint *)(param_1 + 0x4c) = uVar14;
    }
    *(uint *)(param_1 + 0x48) = uVar14;
    local_50 = uVar18 / 0x50;
  }
  else {
    local_50 = *(uint *)(*(int *)(param_1 + 0x50) + iVar11 * 4 + -4);
    *(int *)(param_1 + 0x54) = iVar11 + -1;
  }
  iStack_4c = *piVar3;
  local_44 = (float)piVar17[3] * param_3;
  iStack_48 = piVar17[2];
  piVar3 = (int *)FUN_00436684((int *)(param_1 + 0x14),iStack_4c,piVar3,&local_50);
  pauVar1 = (undefined1 (*) [16])(*(int *)(param_2 + 0x44) + *piVar17 * 0x50);
  puVar4 = (undefined8 *)(*(int *)(param_1 + 0x44) + *piVar3 * 0x50);
  auVar21 = FloatVectorMult(auVar20,*pauVar1,2,0x20);
  *puVar4 = auVar21._0_8_;
  puVar4[1] = auVar21._8_8_;
  auVar22 = FloatVectorMult(auVar20,pauVar1[4],2,0x20);
  auVar21 = FloatVectorMult(auVar20,pauVar1[1],2,0x20);
  auVar23 = FloatVectorMult(auVar20,pauVar1[3],2,0x20);
  auVar24 = FloatVectorMult(auVar20,pauVar1[2],2,0x20);
  puVar4[8] = auVar22._0_8_;
  puVar4[9] = auVar22._8_8_;
  pauVar5 = (undefined1 (*) [16])(puVar4 + 2);
  puVar4[6] = auVar23._0_8_;
  puVar4[7] = auVar23._8_8_;
  puVar4[4] = auVar24._0_8_;
  puVar4[5] = auVar24._8_8_;
LAB_0047a716:
  *(longlong *)*pauVar5 = auVar21._0_8_;
  *(longlong *)(*pauVar5 + 8) = auVar21._8_8_;
  piVar15 = (int *)*piVar15;
  while( true ) {
    while (piVar15 == (int *)0x0) {
      piVar15 = piVar16 + 2;
      piVar16 = piVar15;
      if (piVar15 == piVar6) {
        return;
      }
    }
    if (piVar15[1] != -1) break;
    piVar15 = (int *)*piVar15;
  }
  goto LAB_0047a4c2;
}


// ==== 0047a750  FUN_0047a750  size=1578

/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0047a750(int *param_1,int param_2,int param_3,float param_4,int param_5,int param_6)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  uint uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  float extraout_r0_03;
  float __x;
  float extraout_r0_04;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  undefined1 (*pauVar17) [16];
  int iVar18;
  uint uVar19;
  uint in_fpscr;
  undefined4 uVar20;
  float fVar21;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float fVar22;
  undefined4 extraout_s3;
  float fVar23;
  undefined1 in_q2 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined4 uVar28;
  undefined1 in_q4 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 in_q5 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 in_q6 [16];
  undefined1 in_q7 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined8 uVar35;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined8 uVar41;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  int local_b8;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  uint local_80;
  uint local_7c;
  int local_6c;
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
  local_6c = (int)__stack_chk_guard;
  iVar16 = *param_1;
  iVar18 = param_1[1];
  uVar20 = FUN_0047ae60(iVar18,param_5,&local_b0);
  local_80 = *(uint *)(*(int *)(iVar18 + 0xd0) + param_5 * 4) & 0xfffffff;
  auVar48._4_4_ = uStack_ac;
  auVar48._0_4_ = local_b0;
  auVar48._8_8_ = uStack_a8;
  uVar20 = VectorGetElement(CONCAT44(extraout_s1,uVar20),0,4,0);
  auVar53 = VectorMultiply(auVar48,uVar20,4);
  pauVar17 = *(undefined1 (**) [16])(param_6 + 0xec);
  uVar15 = *(uint *)(*(int *)(iVar18 + 0xd0) + param_5 * 4) >> 0x1c;
  local_7c = uVar15;
  auVar53 = FloatVectorAdd(*pauVar17,auVar53,2);
  auVar48 = **(undefined1 (**) [16])(param_2 + 0x14c);
  auVar49 = (*(undefined1 (**) [16])(param_2 + 0x14c))[1];
  auVar25 = *(undefined1 (*) [16])(param_2 + 0x170);
  auVar24 = *(undefined1 (*) [16])(param_2 + 0x160);
  *(longlong *)*pauVar17 = auVar53._0_8_;
  *(longlong *)(*pauVar17 + 8) = auVar53._8_8_;
  auVar36._8_8_ = uStack_98;
  auVar36._0_8_ = local_a0;
  uVar20 = VectorGetElement(in_q4._0_8_,0,4,0);
  auVar53 = VectorMultiply(auVar36,uVar20,4);
  auVar53 = FloatVectorAdd(pauVar17[1],auVar53,2);
  auVar52 = pauVar17[2];
  *(longlong *)pauVar17[1] = auVar53._0_8_;
  *(longlong *)(pauVar17[1] + 8) = auVar53._8_8_;
  uVar35 = CONCAT44(local_90 * param_4,local_90 * param_4);
  auVar53._8_8_ = uVar35;
  auVar53._0_8_ = uVar35;
  auVar52 = FloatVectorAdd(auVar52,auVar53,2);
  auVar53 = pauVar17[3];
  *(longlong *)pauVar17[2] = auVar52._0_8_;
  *(longlong *)(pauVar17[2] + 8) = auVar52._8_8_;
  uVar35 = CONCAT44(local_8c * param_4,local_8c * param_4);
  auVar52._8_8_ = uVar35;
  auVar52._0_8_ = uVar35;
  auVar52 = FloatVectorAdd(auVar53,auVar52,2);
  auVar53 = pauVar17[4];
  *(longlong *)pauVar17[3] = auVar52._0_8_;
  *(longlong *)(pauVar17[3] + 8) = auVar52._8_8_;
  uVar35 = CONCAT44(local_88 * param_4,local_88 * param_4);
  auVar50._8_8_ = uVar35;
  auVar50._0_8_ = uVar35;
  auVar53 = FloatVectorAdd(auVar53,auVar50,2);
  *(longlong *)pauVar17[4] = auVar53._0_8_;
  *(longlong *)(pauVar17[4] + 8) = auVar53._8_8_;
  local_84 = local_84 * param_4;
  auVar40._8_8_ = CONCAT44(local_84,local_84);
  auVar40._0_8_ = CONCAT44(local_84,local_84);
  auVar53 = FloatVectorAdd(pauVar17[5],auVar40,2);
  *(longlong *)pauVar17[5] = auVar53._0_8_;
  *(longlong *)(pauVar17[5] + 8) = auVar53._8_8_;
  if (uVar15 != 0) {
    auVar50 = FloatVectorAdd(auVar25,auVar24,2);
    auVar52 = FloatVectorAdd(auVar49,auVar48,2);
    auVar49._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
    auVar49._0_8_ = 0x3f0000003f000000;
    auVar53 = *(undefined1 (*) [16])(auVar49 << 0x40 | auVar49);
    auVar25._0_12_ = in_q2._0_12_;
    auVar25._12_4_ = 0;
    uVar19 = 0;
    auVar50 = FloatVectorMult(auVar50,auVar53,2,0x20);
    auVar53 = FloatVectorMult(auVar52,auVar53,2,0x20);
    do {
      iVar14 = *(int *)(iVar18 + 0x98) + 4;
      iVar13 = iVar14 * (uVar19 + local_80) + *(int *)(iVar18 + 0xe8);
      fVar21 = (float)VectorSignedToFloat((int)*(char *)(iVar13 + 6),(byte)(in_fpscr >> 0x16) & 3);
      fVar22 = (float)VectorSignedToFloat((int)*(char *)(iVar13 + 5),(byte)(in_fpscr >> 0x16) & 3);
      fVar23 = (float)VectorSignedToFloat((int)*(char *)(iVar13 + 4),(byte)(in_fpscr >> 0x16) & 3);
      auVar24._12_4_ = auVar25._12_4_;
      auVar24._0_8_ = auVar25._0_8_;
      auVar24._8_4_ = fVar21 * 0.007874016;
      auVar25._8_8_ = auVar24._8_8_;
      auVar25._4_4_ = fVar22 * 0.007874016;
      auVar25._0_4_ = fVar23 * 0.007874016;
      auVar52 = FloatVectorCompareEqual(auVar25,0,2);
      uVar35 = VectorPairwiseMin(auVar52._8_8_,auVar52._0_8_,4,1);
      uVar35 = VectorPairwiseMin(uVar35,uVar35,4,1);
      if ((int)uVar35 == 0) {
        auVar52 = FloatVectorMult(auVar25,auVar25,2,0x20);
        uVar35 = FloatVectorAdd(auVar52._8_8_,auVar52._0_8_,2);
        uVar41 = FloatVectorPairwiseAdd(uVar35,uVar35,2);
        uVar35 = CONCAT44((int)uVar41,(int)uVar41);
        auVar34._8_8_ = uVar35;
        auVar34._0_8_ = uVar35;
        auVar52 = VectorReciprocalSquareRootEstimate(auVar34,1);
        uVar20 = VectorGetElement(uVar41,0,4,0);
        auVar40 = VectorMultiply(auVar52,uVar20,4);
        auVar40 = VectorReciprocalSquareRootStep(auVar40,auVar52);
        auVar52 = FloatVectorMult(auVar52,auVar40,2,0x20);
        auVar52 = FloatVectorMult(auVar25,auVar52,2,0x20);
      }
      else {
        auVar52 = (undefined1  [16])0x0;
      }
      VectorUnsignedToFloat((uint)*(byte *)(iVar13 + 7),(byte)(in_fpscr >> 0x16) & 3);
      uVar20 = VectorGetElement(auVar52._0_8_,0,4,0);
      auVar40 = VectorMultiply(auVar52,uVar20,4);
      auVar40 = FloatVectorSub(*(undefined1 (*) [16])(param_3 + 0x20),auVar40,2,0x20);
      auVar48 = FloatVectorMult(auVar50,auVar52,2,0x20);
      auVar40 = FloatVectorMult(auVar52,auVar40,2,0x20);
      uVar35 = FloatVectorAdd(auVar40._8_8_,auVar40._0_8_,2);
      uVar41 = FloatVectorAdd(auVar48._8_8_,auVar48._0_8_,2);
      in_q4._0_8_ = FloatVectorPairwiseAdd(uVar35,uVar35,2);
      uVar35 = FloatVectorPairwiseAdd(uVar41,uVar41,2);
      uVar35 = FloatVectorSub(uVar35,in_q4._0_8_,2,0x20);
      local_84 = (float)uVar35;
      uVar20 = (undefined4)((ulonglong)uVar35 >> 0x20);
      uVar7 = in_fpscr & 0xfffffff;
      in_fpscr = uVar7 | (uint)(local_84 < 0.0) << 0x1f | (uint)(local_84 == 0.0) << 0x1e |
                 (uint)(0.0 <= local_84) << 0x1d;
      if (-1 < (int)in_fpscr) {
        auVar40 = FloatVectorMult(auVar53,auVar52,2,0x20);
        uVar35 = FloatVectorAdd(auVar40._8_8_,auVar40._0_8_,2);
        uVar35 = FloatVectorPairwiseAdd(uVar35,uVar35,2);
        uVar35 = FloatVectorSub(uVar35,in_q4._0_8_,2,0x20);
        fVar21 = (float)uVar35;
        in_fpscr = uVar7 | (uint)(fVar21 < 0.0) << 0x1f | (uint)(fVar21 == 0.0) << 0x1e |
                   (uint)(0.0 <= fVar21) << 0x1d;
        if (-1 < (int)in_fpscr) {
          local_84 = local_84 + local_84;
          auVar31._4_12_ = in_q5._4_12_;
          auVar31._0_4_ = auVar24._12_4_;
          uVar28 = VectorGetElement(auVar52._0_8_,0,4,0);
          auVar40 = VectorMultiply(auVar52,uVar28,4);
          auVar40 = FloatVectorSub(auVar50,auVar40,2,0x20);
          auVar48 = FloatVectorSub(auVar40,auVar53,2,0x20);
          auVar40 = FloatVectorCompareEqual(auVar48,0,2);
          uVar41 = VectorPairwiseMin(auVar40._8_8_,auVar40._0_8_,4,1);
          uVar41 = VectorPairwiseMin(uVar41,uVar41,4,1);
          if ((int)uVar41 == 0) {
            auVar40 = FloatVectorMult(auVar48,auVar48,2,0x20);
            uVar41 = FloatVectorAdd(auVar40._8_8_,auVar40._0_8_,2);
            uVar41 = FloatVectorPairwiseAdd(uVar41,uVar41,2);
            local_84 = (float)uVar41;
            uVar20 = (undefined4)((ulonglong)uVar41 >> 0x20);
            auVar9._8_8_ = CONCAT44(local_84,local_84);
            auVar9._0_8_ = CONCAT44(local_84,local_84);
            auVar40 = VectorReciprocalSquareRootEstimate(auVar9,1);
            uVar28 = VectorGetElement(uVar41,0,4,0);
            auVar49 = VectorMultiply(auVar40,uVar28,4);
            auVar49 = VectorReciprocalSquareRootStep(auVar49,auVar40);
            auVar40 = FloatVectorMult(auVar40,auVar49,2,0x20);
            auVar48 = FloatVectorMult(auVar48,auVar40,2,0x20);
            auVar11._8_4_ = fVar21;
            auVar11._0_8_ = uVar41;
            auVar11._12_4_ = (int)((ulonglong)uVar35 >> 0x20);
            auVar31 = FloatVectorMult(auVar11,auVar40,2,0x20);
          }
          fVar21 = auVar31._0_4_;
          auVar32._4_12_ = in_q7._4_12_;
          auVar32._0_4_ = *(undefined4 *)(iVar18 + 0xc0);
          uVar35 = auVar25._0_8_;
                    /* WARNING: Ignoring partial resolution of indirect */
          uVar28 = *(undefined4 *)(*(int *)(iVar18 + 0xe8) + (uVar19 + local_80) * iVar14);
          auVar33._0_8_ = auVar32._0_8_;
          auVar33._8_4_ = *(undefined4 *)(iVar18 + 0xc4);
          auVar33._12_4_ = *(undefined4 *)(iVar16 + 0x104);
          DataMemoryBarrier(0x1b);
          if ((DAT_006d45f0 & 1) == 0) {
            iVar13 = __wrap___cxa_guard_acquire(local_84,&DAT_006d45f0,(uint)*(byte *)(iVar13 + 7));
            fVar21 = auVar31._0_4_;
            uVar20 = extraout_s1_00;
            if (iVar13 != 0) {
              DAT_006d45e0 = 0;
              DAT_006d45e4 = 0;
              DAT_006d45e8 = 0;
              __wrap___cxa_guard_release(&DAT_006d45f0);
              fVar21 = auVar31._0_4_;
              uVar20 = extraout_s1_01;
            }
          }
          auVar40 = VectorCopyLong(in_q4._8_8_,1,1);
          auVar12._8_8_ = 0x3b8080813b808081;
          auVar12._0_8_ = 0x3b8080813b808081;
          fVar22 = auVar33._0_4_;
          fVar21 = fVar21 * auVar33._12_4_;
          pauVar17 = *(undefined1 (**) [16])(iVar16 + 0xe8);
          auVar49 = VectorCopyLong(auVar40._0_8_,2,1);
          auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
          auVar1._0_8_ = 0x3f0000003f000000;
          auVar40 = *(undefined1 (*) [16])(auVar1 << 0x40 | auVar1);
          auVar49 = FixedToFP(auVar49,0,1,0,0x20);
          auVar49 = FloatVectorMult(auVar49,auVar12,2,0x20);
          auVar8._8_8_ = CONCAT44(fVar22,fVar22);
          auVar8._0_8_ = CONCAT44(fVar22,fVar22);
          auVar49 = FloatVectorMult(auVar49,auVar49,2,0x20);
          uVar28 = VectorGetElement(CONCAT44(uVar20,auVar33._8_4_ - fVar22),0,4,0);
          auVar49 = VectorMultiply(auVar49,uVar28,4);
          auVar49 = FloatVectorAdd(auVar8,auVar49,2);
          fVar22 = (1.0 / (fVar21 * fVar21 + 1.0)) * 0.31830987;
          uVar28 = VectorGetElement(CONCAT44(uVar20,fVar22),0,4,0);
          auVar49 = VectorMultiply(auVar49,uVar28,4);
          if (pauVar17 == (undefined1 (*) [16])0x0) {
            pauVar17 = (undefined1 (*) [16])&DAT_006d45d0;
          }
          uVar20 = VectorGetElement(CONCAT44(uVar20,fVar22),0,4,0);
          auVar36 = VectorMultiply(*pauVar17,uVar20,4);
          auVar42._8_8_ = 0x42b0c0a542b0c0a5;
          auVar42._0_8_ = 0x42b0c0a542b0c0a5;
          auVar36 = FloatVectorMin(auVar36,auVar42,2,0x20);
          auVar43._8_8_ = 0xc2b0c0a5c2b0c0a5;
          auVar43._0_8_ = 0xc2b0c0a5c2b0c0a5;
          auVar34 = FloatVectorMax(auVar36,auVar43,2,0x20);
          auVar37._8_8_ = 0x3fb8aa3b3fb8aa3b;
          auVar37._0_8_ = 0x3fb8aa3b3fb8aa3b;
          auVar2._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
          auVar2._0_8_ = 0x3f0000003f000000;
          auVar36 = FloatVectorMult(auVar34,auVar37,2,0x20);
          auVar36 = FloatVectorAdd(auVar36,*(undefined1 (*) [16])(auVar2 << 0x40 | auVar2),2);
          fVar22 = floorf(fVar22);
          fVar22 = floorf(fVar22);
          fVar22 = floorf(fVar22);
          floorf(fVar22);
          auVar26._0_8_ = auVar36._0_8_;
          auVar26._8_4_ = extraout_r0_01;
          auVar26._12_4_ = extraout_r0_02;
          auVar38._8_8_ = 0xbf318000bf318000;
          auVar38._0_8_ = 0xbf318000bf318000;
          auVar27._8_8_ = auVar26._8_8_;
          auVar27._4_4_ = extraout_r0_00;
          auVar27._0_4_ = extraout_r0;
          auVar44._8_8_ = 0x395e8083395e8083;
          auVar44._0_8_ = 0x395e8083395e8083;
          auVar36 = FloatVectorMult(auVar27,auVar38,2,0x20);
          auVar31 = FloatVectorMult(auVar27,auVar44,2,0x20);
          auVar4._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
          auVar4._0_8_ = 0x4080000040800000;
          auVar36 = FloatVectorAdd(auVar34,auVar36,2);
          fVar21 = fVar21 * *(float *)((int)pauVar17[1] + 4);
          in_q7 = FloatVectorAdd(auVar31,auVar36,2);
          auVar39._8_8_ = 0x3950696739506967;
          auVar39._0_8_ = 0x3950696739506967;
          auVar45._8_8_ = 0x3ab743ce3ab743ce;
          auVar45._0_8_ = 0x3ab743ce3ab743ce;
          auVar51._8_8_ = 0x3c0889083c088908;
          auVar51._0_8_ = 0x3c0889083c088908;
          auVar36 = FloatVectorMult(in_q7,auVar39,2,0x20);
          auVar36 = FloatVectorAdd(auVar36,auVar45,2);
          auVar5._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
          auVar5._0_8_ = 0x3f8000003f800000;
          auVar34 = FloatVectorAdd(auVar52,*(undefined1 (*) [16])(auVar5 << 0x40 | auVar5),2);
          auVar52 = FloatVectorMult(in_q7,auVar36,2,0x20);
          auVar36 = FloatVectorMult(auVar34,*(undefined1 (*) [16])(auVar4 << 0x40 | auVar4),2,0x20);
          auVar52 = FloatVectorAdd(auVar52,auVar51,2);
          FloatVectorAdd(auVar36,auVar40,2);
          auVar46._8_8_ = 0x3d2aa9c13d2aa9c1;
          auVar46._0_8_ = 0x3d2aa9c13d2aa9c1;
          auVar52 = FloatVectorMult(in_q7,auVar52,2,0x20);
          auVar52 = FloatVectorAdd(auVar52,auVar46,2);
          auVar47._8_8_ = 0x3e2aaaaa3e2aaaaa;
          auVar47._0_8_ = 0x3e2aaaaa3e2aaaaa;
          auVar52 = FloatVectorMult(in_q7,auVar52,2,0x20);
          auVar52 = FloatVectorAdd(auVar52,auVar47,2);
          floorf(fVar21);
          auVar40 = FloatVectorMult(in_q7,auVar52,2,0x20);
          auVar3._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
          auVar3._0_8_ = 0x3f0000003f000000;
          fVar22 = *(float *)(iVar16 + 0x104) * -in_q4._0_4_;
          auVar36 = FloatVectorAdd(auVar40,*(undefined1 (*) [16])(auVar3 << 0x40 | auVar3),2);
          auVar29._4_12_ = auVar52._4_12_;
          auVar29._0_4_ = fVar21 - *(float *)(param_2 + 0x118);
          auVar40 = FloatVectorMult(in_q7,in_q7,2,0x20);
          auVar34 = FPToFixed(auVar27,0,0,3,0x20);
          auVar30._12_4_ = auVar52._12_4_;
          auVar30._0_8_ = auVar29._0_8_;
          auVar30._8_4_ = fVar22 + fVar22;
          in_fpscr = in_fpscr & 0xfffffff | (uint)(auVar29._0_4_ < 0.0) << 0x1f |
                     (uint)(auVar29._0_4_ == 0.0) << 0x1e | (uint)(0.0 <= auVar29._0_4_) << 0x1d;
          auVar25._0_8_ = uVar35;
          if ((int)in_fpscr < 0) {
            auVar30._0_4_ = auVar24._12_4_;
          }
          floorf(fVar22);
          in_q5._8_8_ = auVar30._8_8_;
          in_q5._0_4_ = auVar30._0_4_;
          in_q5._4_4_ = (uint)(0.0 < __x) * (int)__x;
          auVar52 = FloatVectorMult(auVar40,auVar36,2,0x20);
          floorf(__x);
          auVar52 = FloatVectorAdd(in_q7,auVar52,2);
          local_c0 = in_q5._0_4_;
          auVar6._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
          auVar6._0_8_ = 0x3f8000003f800000;
          auVar40 = VectorShiftLeft(auVar34,0x17,0x20,0);
          fVar21 = in_q5._8_4_ + 0.5;
          auVar52 = FloatVectorAdd(auVar52,*(undefined1 (*) [16])(auVar6 << 0x40 | auVar6),2);
          auVar10._8_8_ = 0x3f8000003f800000;
          auVar10._0_8_ = 0x3f8000003f800000;
          auVar40 = VectorAdd(auVar40,auVar10,4);
          auVar52 = FloatVectorMult(auVar52,auVar40,2,0x20);
          local_110 = auVar48._0_4_;
          uStack_10c = auVar48._4_4_;
          uStack_108 = auVar48._8_4_;
          uStack_104 = auVar48._12_4_;
          local_b8 = (uint)(0.0 < fVar21) * (int)fVar21 * -0xd6af5a1 +
                     (uint)(0.0 < extraout_r0_03) * (int)extraout_r0_03 * 0x6626ddfd +
                     (uint)(0.0 < extraout_r0_04) * (int)extraout_r0_04 * -0x72594cbd +
                     in_q5._4_4_ * -0x34e54ce1;
          local_d0 = local_110;
          uStack_cc = uStack_10c;
          uStack_c8 = uStack_108;
          uStack_c4 = uStack_104;
          auVar52 = FloatVectorMult(auVar49,auVar52,2,0x20);
          local_e0 = auVar52._0_8_;
          uStack_d8 = auVar52._8_8_;
          local_bc = 0;
          local_84 = (float)FUN_004363f0(param_4,extraout_s3,param_6 + 0x90,&local_e0,local_c0,
                                         *(undefined4 *)(param_2 + 0x1bc));
          uVar15 = local_7c;
          in_q4 = auVar25;
        }
      }
      uVar19 = uVar19 + 1;
    } while (uVar19 < uVar15);
  }
  if ((int)__stack_chk_guard != local_6c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_84);
  }
  return;
}


// ==== 0047ae60  FUN_0047ae60  size=742

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0047ae60(int param_1,int param_2,undefined8 *param_3)

{
  int iVar1;
  int iVar2;
  uint in_fpscr;
  float fVar3;
  float fVar12;
  undefined1 in_q0 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  float fVar13;
  float fVar14;
  float fVar15;
  undefined2 uVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined1 in_q8 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  
  iVar1 = *(int *)(param_1 + 0xa4) + *(int *)(param_1 + 0x98) * 2;
  iVar2 = iVar1 * param_2 + *(int *)(param_1 + 0xdc);
                    /* WARNING: Ignoring partial resolution of indirect */
  uVar17 = *(undefined4 *)(*(int *)(param_1 + 0xdc) + iVar1 * param_2);
  auVar20 = VectorCopyLong(in_q8._0_8_,1,1);
  auVar22._8_8_ = 0x3b8080813b808081;
  auVar22._0_8_ = 0x3b8080813b808081;
  auVar4._4_12_ = in_q0._4_12_;
  auVar4._0_4_ = *(float *)(param_1 + 0xa8);
  auVar21 = VectorCopyLong(auVar20._0_8_,2,1);
  auVar5._12_4_ = in_q0._12_4_;
  auVar5._0_8_ = auVar4._0_8_;
  uVar18 = CONCAT44(auVar4._0_4_,auVar4._0_4_);
  auVar20._8_8_ = uVar18;
  auVar20._0_8_ = uVar18;
  auVar5._8_4_ = *(float *)(param_1 + 0xac) - auVar4._0_4_;
  auVar21 = FixedToFP(auVar21,0,1,0,0x20);
  auVar21 = FloatVectorMult(auVar21,auVar22,2,0x20);
  auVar21 = FloatVectorMult(auVar21,auVar21,2,0x20);
  uVar17 = VectorGetElement(auVar5._0_8_,0,4,0);
  auVar21 = VectorMultiply(auVar21,uVar17,4);
  auVar20 = FloatVectorAdd(auVar20,auVar21,2);
  *param_3 = auVar20._0_8_;
  param_3[1] = auVar20._8_8_;
  auVar6._4_12_ = auVar5._4_12_;
  auVar6._0_4_ = *(undefined4 *)(param_1 + 0xb0);
                    /* WARNING: Ignoring partial resolution of indirect */
  uVar17 = *(undefined4 *)(iVar2 + 4);
  auVar20 = VectorCopyLong(auVar20._0_8_,1,1);
  auVar20 = VectorCopyLong(auVar20._0_8_,2,1);
  auVar20 = FixedToFP(auVar20,0,1,0,0x20);
  auVar20 = FloatVectorMult(auVar20,auVar22,2,0x20);
  uVar18 = CONCAT44(auVar6._0_4_,auVar6._0_4_);
  auVar21._8_8_ = uVar18;
  auVar21._0_8_ = uVar18;
  auVar20 = FloatVectorMult(auVar20,auVar20,2,0x20);
  uVar17 = VectorGetElement(auVar6._0_8_,0,4,0);
  auVar20 = VectorMultiply(auVar20,uVar17,4);
  auVar20 = FloatVectorAdd(auVar21,auVar20,2);
  param_3[2] = auVar20._0_8_;
  param_3[3] = auVar20._8_8_;
  fVar12 = *(float *)(param_1 + 0xb8);
  fVar3 = (float)VectorUnsignedToFloat((uint)*(byte *)(iVar2 + 8),(byte)(in_fpscr >> 0x16) & 3);
  fVar14 = (float)VectorUnsignedToFloat((uint)*(byte *)(iVar2 + 9),(byte)(in_fpscr >> 0x16) & 3);
  fVar13 = *(float *)(param_1 + 0xbc) - fVar12;
                    /* WARNING: Ignoring partial resolution of indirect */
  uVar16 = *(undefined2 *)(iVar2 + 10);
  auVar20 = VectorCopyLong(auVar20._0_8_,1,1);
  auVar20 = VectorCopyLong(auVar20._0_8_,2,1);
  uVar18 = FixedToFP(auVar20._0_8_,0,1,0,0x20);
  fVar15 = fVar12 + fVar13 * fVar3 * 0.003921569;
  fVar14 = fVar12 + fVar13 * fVar14 * 0.003921569;
  uVar18 = FloatVectorMult(uVar18,0x3b8080813b808081,2,0x20);
  uVar17 = VectorGetElement(CONCAT44(DAT_006cfee0 * 0.48860252,0x3efa2a1c),0,4,0);
  uVar19 = VectorMultiply(uVar18,uVar17,4);
  uVar18 = FloatVectorAdd(CONCAT44(fVar12,fVar12),uVar19,2);
  fVar3 = (float)uVar18;
                    /* WARNING: Ignoring partial resolution of indirect */
  uVar16 = *(undefined2 *)(iVar2 + 0xc);
  auVar20 = VectorCopyLong(uVar19,1,1);
  auVar20 = VectorCopyLong(auVar20._0_8_,2,1);
  uVar19 = FixedToFP(auVar20._0_8_,0,1,0,0x20);
  auVar7._12_4_ = (float)((ulonglong)uVar18 >> 0x20);
  uVar18 = FloatVectorMult(uVar19,0x3b8080813b808081,2,0x20);
  uVar17 = VectorGetElement(CONCAT44(DAT_006cff10,0x3efa2a1c),0,4,0);
  uVar18 = VectorMultiply(uVar18,uVar17,4);
  auVar7._4_4_ = DAT_006cff10 * 0.48860252;
  auVar7._0_4_ = 0x3efa2a1c;
  uVar18 = FloatVectorAdd(CONCAT44(fVar12,fVar12),uVar18,2);
  auVar7._8_4_ = fVar15 + 0.0 + fVar14 + fVar3 + auVar7._12_4_;
  fVar12 = (float)uVar18;
  auVar8._4_12_ = auVar7._4_12_;
  auVar8._0_4_ = DAT_006cff14 * 0.48860252;
  fVar13 = (float)((ulonglong)uVar18 >> 0x20);
  auVar9._12_4_ =
       DAT_006cfed4 * 0.48860252 * fVar15 + 0.0 + DAT_006cfee0 * 0.48860252 * fVar14 +
       DAT_006cfeec * 0.48860252 * fVar3 + DAT_006cfef8 * 0.48860252 * auVar7._12_4_ +
       DAT_006cff04 * 0.48860252 * fVar12 + auVar7._4_4_ * fVar13;
  auVar9._0_8_ = auVar8._0_8_;
  auVar9._8_4_ = DAT_006cfedc * 0.48860252 * fVar15 + 0.0 + DAT_006cfee8 * 0.48860252 * fVar14 +
                 DAT_006cfef4 * 0.48860252 * fVar3 + DAT_006cff00 * 0.48860252 * auVar7._12_4_ +
                 DAT_006cff0c * 0.48860252 * fVar12 + DAT_006cff18 * 0.48860252 * fVar13;
  auVar10._8_8_ = auVar9._8_8_;
  auVar10._4_4_ =
       DAT_006cfed8 * 0.48860252 * fVar15 + 0.0 + DAT_006cfee4 * 0.48860252 * fVar14 +
       DAT_006cfef0 * 0.48860252 * fVar3 + DAT_006cfefc * 0.48860252 * auVar7._12_4_ +
       DAT_006cff08 * 0.48860252 * fVar12 + auVar8._0_4_ * fVar13;
  auVar10._0_4_ = auVar8._0_4_;
  auVar11._4_12_ = auVar10._4_12_;
  auVar11._0_4_ =
       fVar15 * 0.2820948 + 0.0 + fVar14 * 0.2820948 + fVar3 * 0.2820948 + auVar7._12_4_ * 0.2820948
       + fVar12 * 0.2820948 + fVar13 * 0.2820948;
  if (0.0 < auVar7._8_4_ + fVar12 + fVar13) {
    uVar17 = VectorGetElement(auVar11._0_8_,0,4,0);
    auVar20 = VectorMultiply(auVar11,uVar17,4);
    param_3[4] = auVar20._0_8_;
    param_3[5] = auVar20._8_8_;
    return;
  }
                    /* WARNING: Ignoring partial resolution of indirect */
  uVar17 = 0x3e906eba;
  param_3[4] = auVar11._0_8_;
  param_3[5] = auVar11._8_8_;
  return;
}


// ==== 0047b180  FUN_0047b180  size=2048

/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0047b180(int *param_1,int param_2,int *param_3,float param_4,int param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  uint uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  undefined1 auVar16 [32];
  undefined1 auVar17 [32];
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  undefined1 auVar20 [32];
  undefined1 auVar21 [32];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  int iVar27;
  uint uVar28;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  float extraout_r0_03;
  float __x;
  float extraout_r0_04;
  int iVar29;
  undefined1 (*pauVar30) [16];
  int iVar31;
  int iVar32;
  int iVar33;
  undefined1 (*pauVar34) [16];
  uint uVar35;
  int *piVar36;
  uint in_fpscr;
  float fVar37;
  float extraout_s0;
  undefined4 extraout_s1;
  undefined4 uVar38;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float fVar39;
  float extraout_s2;
  undefined4 uVar40;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float fVar41;
  float fVar48;
  float fVar50;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar49 [12];
  undefined1 auVar47 [16];
  float fVar51;
  float fVar60;
  float fVar61;
  undefined1 in_q2 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 in_q4 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 in_q5 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 in_q6 [16];
  undefined4 uVar73;
  undefined1 in_q7 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined8 uVar79;
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined8 uVar92;
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  int local_b8;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  uint local_80;
  uint local_7c;
  int local_6c;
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
  local_6c = (int)__stack_chk_guard;
  piVar36 = (int *)param_1[1];
  iVar31 = param_3[2];
  iVar29 = *param_1;
  iVar33 = *param_3;
  iVar27 = param_3[1];
  iVar32 = *piVar36;
  FUN_0047ae60(piVar36,iVar31,&local_b0);
  auVar74._4_4_ = uStack_ac;
  auVar74._0_4_ = local_b0;
  auVar74._8_8_ = uStack_a8;
  uVar40 = VectorGetElement(in_q2._0_8_,0,4,0);
  auVar87 = VectorMultiply(auVar74,uVar40,4);
  local_80 = *(uint *)(piVar36[0x34] + iVar31 * 4) & 0xfffffff;
  auVar74 = *(undefined1 (*) [16])(param_2 + 0x170);
  auVar59 = *(undefined1 (*) [16])(param_2 + 0x160);
  uVar28 = *(uint *)(piVar36[0x34] + iVar31 * 4) >> 0x1c;
  local_7c = uVar28;
  auVar89 = FloatVectorAdd((*(undefined1 (**) [16])(param_2 + 0x14c))[1],
                           **(undefined1 (**) [16])(param_2 + 0x14c),2);
  pauVar30 = *(undefined1 (**) [16])(param_5 + 0xec);
  auVar87 = FloatVectorAdd(*pauVar30,auVar87,2);
  *(longlong *)*pauVar30 = auVar87._0_8_;
  *(longlong *)(*pauVar30 + 8) = auVar87._8_8_;
  auVar91._8_8_ = uStack_98;
  auVar91._0_8_ = local_a0;
  uVar40 = VectorGetElement(in_q2._0_8_,0,4,0);
  auVar87 = VectorMultiply(auVar91,uVar40,4);
  auVar91 = FloatVectorAdd(pauVar30[1],auVar87,2);
  auVar87._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar87._0_8_ = 0x3f0000003f000000;
  auVar87 = *(undefined1 (*) [16])(auVar87 << 0x40 | auVar87);
  auVar89 = FloatVectorMult(auVar89,auVar87,2,0x20);
  *(longlong *)pauVar30[1] = auVar91._0_8_;
  *(longlong *)(pauVar30[1] + 8) = auVar91._8_8_;
  auVar91 = *(undefined1 (*) [16])(iVar32 + iVar27 * 0x40 + 0x20);
  auVar90 = FloatVectorSub(auVar89,auVar91,2,0x20);
  auVar93 = FloatVectorCompareEqual(auVar90,0,2);
  uVar92 = VectorPairwiseMin(auVar93._8_8_,auVar93._0_8_,4,1);
  uVar92 = VectorPairwiseMin(uVar92,uVar92,4,1);
  if ((int)uVar92 == 0) {
    auVar93 = FloatVectorMult(auVar90,auVar90,2,0x20);
    uVar92 = FloatVectorAdd(auVar93._8_8_,auVar93._0_8_,2);
    uVar92 = FloatVectorPairwiseAdd(uVar92,uVar92,2);
    uVar92 = CONCAT44((int)uVar92,(int)uVar92);
    auVar93._8_8_ = uVar92;
    auVar93._0_8_ = uVar92;
    auVar93 = VectorReciprocalSquareRootEstimate(auVar93,1);
    uVar40 = VectorGetElement(in_q5._0_8_,0,4,0);
    auVar94 = VectorMultiply(auVar93,uVar40,4);
    auVar94 = VectorReciprocalSquareRootStep(auVar94,auVar93);
    auVar93 = FloatVectorMult(auVar93,auVar94,2,0x20);
    auVar90 = FloatVectorMult(auVar90,auVar93,2,0x20);
  }
  else {
    auVar90 = (undefined1  [16])0x0;
  }
  pauVar34 = (undefined1 (*) [16])(iVar32 + iVar33 * 0x40 + 0x20);
  auVar91 = FloatVectorSub(*pauVar34,auVar91,2,0x20);
  auVar93 = FloatVectorCompareEqual(auVar91,0,2);
  uVar92 = VectorPairwiseMin(auVar93._8_8_,auVar93._0_8_,4,1);
  uVar92 = VectorPairwiseMin(uVar92,uVar92,4,1);
  if ((int)uVar92 == 0) {
    auVar93 = FloatVectorMult(auVar91,auVar91,2,0x20);
    uVar92 = FloatVectorAdd(auVar93._8_8_,auVar93._0_8_,2);
    uVar92 = FloatVectorPairwiseAdd(uVar92,uVar92,2);
    uVar92 = CONCAT44((int)uVar92,(int)uVar92);
    auVar94._8_8_ = uVar92;
    auVar94._0_8_ = uVar92;
    auVar93 = VectorReciprocalSquareRootEstimate(auVar94,1);
    uVar40 = VectorGetElement(in_q5._0_8_,0,4,0);
    auVar94 = VectorMultiply(auVar93,uVar40,4);
    auVar94 = VectorReciprocalSquareRootStep(auVar94,auVar93);
    auVar93 = FloatVectorMult(auVar93,auVar94,2,0x20);
    auVar91 = FloatVectorMult(auVar91,auVar93,2,0x20);
  }
  else {
    auVar91 = (undefined1  [16])0x0;
  }
  auVar14._16_16_ = auVar91;
  auVar14._0_16_ = auVar91;
  auVar16._0_16_ = auVar14._8_16_;
  auVar15._16_16_ = auVar90;
  auVar15._0_16_ = auVar90;
  auVar17._0_16_ = auVar15._8_16_;
  VectorZip(auVar16._0_16_,4);
  auVar16._16_16_ = auVar16._0_16_;
  VectorZip(auVar17._0_16_,4);
  auVar93 = FloatVectorMult(auVar90,auVar16._12_16_,2,0x20);
  auVar17._16_16_ = auVar17._0_16_;
  auVar94 = FloatVectorMult(auVar17._12_16_,auVar91,2,0x20);
  auVar93 = FloatVectorSub(auVar94,auVar93,2,0x20);
  auVar18._16_16_ = auVar93;
  auVar18._0_16_ = auVar93;
  auVar19._0_16_ = auVar18._8_16_;
  VectorZip(auVar19._0_16_,4);
  auVar19._16_16_ = auVar19._0_16_;
  auVar94 = FloatVectorCompareEqual(auVar19._12_16_,0,2);
  uVar92 = VectorPairwiseMin(auVar94._8_8_,auVar94._0_8_,4,1);
  uVar92 = VectorPairwiseMin(uVar92,uVar92,4,1);
  if ((int)uVar92 == 0) {
    auVar93 = FloatVectorMult(auVar93,auVar93,2,0x20);
    auVar20._16_16_ = auVar93;
    auVar20._0_16_ = auVar93;
    auVar21._0_16_ = auVar20._8_16_;
    VectorZip(auVar21._0_16_,4);
    auVar21._16_16_ = auVar21._0_16_;
    uVar92 = FloatVectorAdd(auVar20._12_8_,auVar21._12_8_,2);
    uVar92 = FloatVectorPairwiseAdd(uVar92,uVar92,2);
    uVar92 = CONCAT44((int)uVar92,(int)uVar92);
    auVar76._8_8_ = uVar92;
    auVar76._0_8_ = uVar92;
    auVar93 = VectorReciprocalSquareRootEstimate(auVar76,1);
    uVar40 = VectorGetElement(in_q6._0_8_,0,4,0);
    auVar94 = VectorMultiply(auVar93,uVar40,4);
    auVar94 = VectorReciprocalSquareRootStep(auVar94,auVar93);
    auVar93 = FloatVectorMult(auVar93,auVar94,2,0x20);
    auVar93 = FloatVectorMult(auVar19._12_16_,auVar93,2,0x20);
  }
  else {
    auVar93 = (undefined1  [16])0x0;
  }
  auVar91 = FloatVectorMult(auVar90,auVar91,2,0x20);
  uVar92 = FloatVectorAdd(auVar91._8_8_,auVar91._0_8_,2);
  auVar91 = pauVar30[4];
  uVar92 = FloatVectorPairwiseAdd(uVar92,uVar92,2);
  fVar37 = (float)uVar92;
  uVar38 = (undefined4)((ulonglong)uVar92 >> 0x20);
  fVar39 = SQRT(1.0 - fVar37 * fVar37);
  uVar40 = VectorGetElement(auVar93._0_8_,0,4,0);
  auVar90 = VectorMultiply(auVar93,uVar40,4);
  fVar41 = auVar93._0_4_;
  fVar48 = auVar93._4_4_;
  auVar62._4_12_ = in_q4._4_12_;
  auVar62._0_4_ = fVar48 * fVar39;
  fVar50 = auVar93._8_4_;
  fVar60 = auVar90._4_4_;
  fVar61 = auVar90._8_4_;
  auVar65._12_4_ = in_q4._12_4_;
  auVar65._0_8_ = auVar62._0_8_;
  auVar65._8_4_ = fVar50 * fVar60;
  auVar67._4_12_ = in_q5._4_12_;
  auVar67._0_4_ = fVar41 * fVar60;
  fVar51 = auVar90._0_4_;
  auVar70._12_4_ = in_q5._12_4_;
  auVar70._0_8_ = auVar67._0_8_;
  auVar70._8_4_ = fVar48 * fVar51;
  auVar42._0_4_ = fVar41 * fVar51;
  auVar42._4_4_ = local_88;
  auVar52._4_12_ = auVar90._4_12_;
  auVar52._0_4_ = fVar41 * fVar39 + auVar65._8_4_;
  auVar53._12_4_ = auVar90._12_4_;
  auVar53._0_8_ = auVar52._0_8_;
  auVar53._8_4_ = local_90;
  auVar54._8_8_ = auVar53._8_8_;
  auVar54._4_4_ = auVar67._0_4_ - fVar50 * fVar39;
  auVar54._0_4_ = auVar52._0_4_;
  auVar42._8_4_ = auVar62._0_4_ + fVar41 * fVar61;
  auVar42._12_4_ = local_84;
  auVar55._4_12_ = auVar54._4_12_;
  auVar55._0_4_ = local_8c * auVar52._0_4_;
  auVar56._0_12_ = auVar55._0_12_;
  auVar56._12_4_ = fVar50 * fVar51 - auVar62._0_4_;
  auVar43._4_12_ = auVar42._4_12_;
  auVar43._0_4_ = local_88 * auVar42._8_4_;
  auVar44._0_8_ = auVar43._0_8_;
  auVar44._8_4_ = local_8c * auVar54._4_4_;
  auVar44._12_4_ = local_84;
  auVar57._4_12_ = auVar56._4_12_;
  auVar57._0_4_ = auVar55._0_4_ + local_88 * (fVar37 + fVar50 * fVar61);
  auVar45._4_12_ = auVar44._4_12_;
  auVar45._0_4_ = auVar44._8_4_ + auVar43._0_4_;
  auVar47._0_8_ = auVar45._0_8_;
  fVar39 = (local_84 * (fVar50 * fVar39 + auVar70._8_4_) +
           local_8c * (fVar37 + fVar48 * fVar60) + local_88 * (fVar48 * fVar61 - fVar41 * fVar39)) *
           param_4;
  uVar92 = CONCAT44(local_90 * param_4,local_90 * param_4);
  auVar90._8_8_ = uVar92;
  auVar90._0_8_ = uVar92;
  auVar90 = FloatVectorAdd(pauVar30[2],auVar90,2);
  uVar92 = CONCAT44(fVar39,fVar39);
  auVar83._8_8_ = uVar92;
  auVar83._0_8_ = uVar92;
  fVar37 = (local_84 * (fVar37 + auVar42._0_4_) + auVar45._0_4_) * param_4;
  fVar39 = (local_84 * auVar56._12_4_ + auVar57._0_4_) * param_4;
  auVar93 = FloatVectorAdd(pauVar30[3],auVar83,2);
  *(longlong *)pauVar30[2] = auVar90._0_8_;
  *(longlong *)(pauVar30[2] + 8) = auVar90._8_8_;
  auVar8._8_8_ = CONCAT44(fVar37,fVar37);
  auVar8._0_8_ = CONCAT44(fVar37,fVar37);
  auVar9._8_8_ = CONCAT44(fVar39,fVar39);
  auVar9._0_8_ = CONCAT44(fVar39,fVar39);
  auVar91 = FloatVectorAdd(auVar91,auVar9,2);
  auVar90 = FloatVectorAdd(pauVar30[5],auVar8,2);
  *(longlong *)pauVar30[3] = auVar93._0_8_;
  *(longlong *)(pauVar30[3] + 8) = auVar93._8_8_;
  *(longlong *)pauVar30[4] = auVar91._0_8_;
  *(longlong *)(pauVar30[4] + 8) = auVar91._8_8_;
  *(longlong *)pauVar30[5] = auVar90._0_8_;
  *(longlong *)(pauVar30[5] + 8) = auVar90._8_8_;
  if (uVar28 != 0) {
    auVar74 = FloatVectorAdd(auVar74,auVar59,2);
    auVar47._8_4_ = 0x3c010204;
    auVar47._12_4_ = local_84;
    uVar35 = 0;
    auVar87 = FloatVectorMult(auVar74,auVar87,2,0x20);
    auVar59._0_12_ = auVar57._0_12_;
    auVar59._12_4_ = 0;
    do {
      iVar31 = (piVar36[0x26] + 4) * (uVar35 + local_80) + piVar36[0x3a];
      fVar37 = (float)VectorSignedToFloat((int)*(char *)(iVar31 + 6),(byte)(in_fpscr >> 0x16) & 3);
      fVar39 = (float)VectorSignedToFloat((int)*(char *)(iVar31 + 5),(byte)(in_fpscr >> 0x16) & 3);
      auVar49 = auVar47._4_12_;
      fVar41 = (float)VectorSignedToFloat((int)*(char *)(iVar31 + 4),(byte)(in_fpscr >> 0x16) & 3);
      fVar48 = auVar47._8_4_;
      auVar58._12_4_ = auVar59._12_4_;
      auVar58._0_8_ = auVar59._0_8_;
      auVar58._8_4_ = fVar37 * fVar48;
      auVar59._8_8_ = auVar58._8_8_;
      auVar59._4_4_ = fVar39 * fVar48;
      auVar59._0_4_ = fVar41 * fVar48;
      auVar74 = FloatVectorCompareEqual(auVar59,0,2);
      uVar92 = VectorPairwiseMin(auVar74._8_8_,auVar74._0_8_,4,1);
      uVar92 = VectorPairwiseMin(uVar92,uVar92,4,1);
      if ((int)uVar92 == 0) {
        auVar74 = FloatVectorMult(auVar59,auVar59,2,0x20);
        uVar92 = FloatVectorAdd(auVar74._8_8_,auVar74._0_8_,2);
        uVar79 = FloatVectorPairwiseAdd(uVar92,uVar92,2);
        uVar92 = CONCAT44((int)uVar79,(int)uVar79);
        auVar11._8_8_ = uVar92;
        auVar11._0_8_ = uVar92;
        auVar74 = VectorReciprocalSquareRootEstimate(auVar11,1);
        uVar40 = VectorGetElement(uVar79,0,4,0);
        auVar91 = VectorMultiply(auVar74,uVar40,4);
        auVar91 = VectorReciprocalSquareRootStep(auVar91,auVar74);
        auVar74 = FloatVectorMult(auVar74,auVar91,2,0x20);
        auVar74 = FloatVectorMult(auVar59,auVar74,2,0x20);
      }
      else {
        auVar74 = (undefined1  [16])0x0;
      }
      fVar39 = (float)piVar36[0x32];
      auVar23._12_4_ = 0;
      auVar23._0_12_ = auVar49;
      auVar47 = auVar23 << 0x20;
      VectorUnsignedToFloat((uint)*(byte *)(iVar31 + 7),(byte)(in_fpscr >> 0x16) & 3);
      uVar40 = VectorGetElement(auVar74._0_8_,0,4,0);
      auVar91 = VectorMultiply(auVar74,uVar40,4);
      auVar91 = FloatVectorSub(*pauVar34,auVar91,2,0x20);
      auVar90 = FloatVectorMult(auVar87,auVar74,2,0x20);
      auVar91 = FloatVectorMult(auVar74,auVar91,2,0x20);
      uVar92 = FloatVectorAdd(auVar91._8_8_,auVar91._0_8_,2);
      uVar79 = FloatVectorAdd(auVar90._8_8_,auVar90._0_8_,2);
      in_q7._0_8_ = FloatVectorPairwiseAdd(uVar92,uVar92,2);
      uVar92 = FloatVectorPairwiseAdd(uVar79,uVar79,2);
      uVar92 = FloatVectorSub(uVar92,in_q7._0_8_,2,0x20);
      fVar37 = (float)uVar92;
      uVar38 = (undefined4)((ulonglong)uVar92 >> 0x20);
      uVar7 = in_fpscr & 0xfffffff;
      in_fpscr = uVar7 | (uint)(fVar37 < 0.0) << 0x1f | (uint)(fVar37 == 0.0) << 0x1e |
                 (uint)(0.0 <= fVar37) << 0x1d;
      if (-1 < (int)in_fpscr) {
        auVar91 = FloatVectorMult(auVar89,auVar74,2,0x20);
        uVar92 = FloatVectorAdd(auVar91._8_8_,auVar91._0_8_,2);
        uVar92 = FloatVectorPairwiseAdd(uVar92,uVar92,2);
        uVar92 = FloatVectorSub(uVar92,in_q7._0_8_,2,0x20);
        fVar39 = (float)uVar92;
        uVar40 = (undefined4)((ulonglong)uVar92 >> 0x20);
        in_fpscr = uVar7 | (uint)(fVar39 < 0.0) << 0x1f | (uint)(fVar39 == 0.0) << 0x1e |
                   (uint)(0.0 <= fVar39) << 0x1d;
        if (-1 < (int)in_fpscr) {
          fVar37 = fVar37 + fVar37;
          auVar66._4_12_ = auVar65._4_12_;
          auVar66._0_4_ = auVar58._12_4_;
          uVar73 = VectorGetElement(auVar74._0_8_,0,4,0);
          auVar91 = VectorMultiply(auVar74,uVar73,4);
          auVar91 = FloatVectorSub(auVar87,auVar91,2,0x20);
          auVar90 = FloatVectorSub(auVar91,auVar89,2,0x20);
          auVar91 = FloatVectorCompareEqual(auVar90,0,2);
          uVar92 = VectorPairwiseMin(auVar91._8_8_,auVar91._0_8_,4,1);
          uVar92 = VectorPairwiseMin(uVar92,uVar92,4,1);
          if ((int)uVar92 == 0) {
            auVar91 = FloatVectorMult(auVar90,auVar90,2,0x20);
            uVar92 = FloatVectorAdd(auVar91._8_8_,auVar91._0_8_,2);
            uVar92 = FloatVectorPairwiseAdd(uVar92,uVar92,2);
            fVar37 = (float)uVar92;
            uVar38 = (undefined4)((ulonglong)uVar92 >> 0x20);
            auVar12._8_8_ = CONCAT44(fVar37,fVar37);
            auVar12._0_8_ = CONCAT44(fVar37,fVar37);
            auVar91 = VectorReciprocalSquareRootEstimate(auVar12,1);
            uVar73 = VectorGetElement(uVar92,0,4,0);
            auVar93 = VectorMultiply(auVar91,uVar73,4);
            auVar93 = VectorReciprocalSquareRootStep(auVar93,auVar91);
            auVar91 = FloatVectorMult(auVar91,auVar93,2,0x20);
            auVar90 = FloatVectorMult(auVar90,auVar91,2,0x20);
            auVar22._8_4_ = fVar39;
            auVar22._0_8_ = uVar92;
            auVar22._12_4_ = uVar40;
            auVar66 = FloatVectorMult(auVar22,auVar91,2,0x20);
          }
          fVar39 = auVar66._0_4_;
          auVar68._4_12_ = auVar70._4_12_;
          auVar68._0_4_ = piVar36[0x30];
                    /* WARNING: Ignoring partial resolution of indirect */
          uVar73 = *(undefined4 *)(piVar36[0x3a] + (uVar35 + local_80) * (piVar36[0x26] + 4));
          auVar69._0_8_ = auVar68._0_8_;
          auVar69._8_4_ = piVar36[0x31];
          auVar69._12_4_ = *(undefined4 *)(iVar29 + 0x104);
          DataMemoryBarrier(0x1b);
          if ((DAT_006d45f0 & 1) == 0) {
            iVar31 = __wrap___cxa_guard_acquire(fVar37,&DAT_006d45f0);
            fVar39 = auVar66._0_4_;
            auVar24._12_4_ = 0;
            auVar24._0_12_ = auVar49;
            auVar47 = auVar24 << 0x20;
            uVar38 = extraout_s1_01;
            uVar40 = extraout_s3;
            if (iVar31 != 0) {
              DAT_006d45e0 = 0;
              DAT_006d45e4 = 0;
              DAT_006d45e8 = 0;
              __wrap___cxa_guard_release(&DAT_006d45f0);
              fVar39 = auVar66._0_4_;
              auVar25._12_4_ = 0;
              auVar25._0_12_ = auVar49;
              auVar47 = auVar25 << 0x20;
              uVar38 = extraout_s1_02;
              uVar40 = extraout_s3_00;
            }
          }
          auVar93 = VectorCopyLong(in_q7._8_8_,1,1);
          auVar26._8_8_ = 0x3b8080813b808081;
          auVar26._0_8_ = 0x3b8080813b808081;
          fVar37 = auVar69._0_4_;
          fVar39 = fVar39 * auVar69._12_4_;
          auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
          auVar1._0_8_ = 0x3f0000003f000000;
          auVar91 = *(undefined1 (*) [16])(auVar1 << 0x40 | auVar1);
          auVar93 = VectorCopyLong(auVar93._0_8_,2,1);
          pauVar30 = *(undefined1 (**) [16])(iVar29 + 0xe8);
          auVar93 = FixedToFP(auVar93,0,1,0,0x20);
          auVar46._4_4_ = uVar40;
          auVar46._0_4_ = fVar39;
          auVar46._8_8_ = auVar47._8_8_;
          auVar93 = FloatVectorMult(auVar93,auVar26,2,0x20);
          auVar10._8_8_ = CONCAT44(fVar37,fVar37);
          auVar10._0_8_ = CONCAT44(fVar37,fVar37);
          auVar93 = FloatVectorMult(auVar93,auVar93,2,0x20);
          uVar40 = VectorGetElement(CONCAT44(uVar38,auVar69._8_4_ - fVar37),0,4,0);
          auVar93 = VectorMultiply(auVar93,uVar40,4);
          auVar93 = FloatVectorAdd(auVar10,auVar93,2);
          fVar37 = (1.0 / (fVar39 * fVar39 + 1.0)) * 0.31830987;
          uVar40 = VectorGetElement(CONCAT44(uVar38,fVar37),0,4,0);
          auVar93 = VectorMultiply(auVar93,uVar40,4);
          if (pauVar30 == (undefined1 (*) [16])0x0) {
            pauVar30 = (undefined1 (*) [16])&DAT_006d45d0;
          }
          uVar40 = VectorGetElement(CONCAT44(uVar38,fVar37),0,4,0);
          auVar94 = VectorMultiply(*pauVar30,uVar40,4);
          auVar80._8_8_ = 0x42b0c0a542b0c0a5;
          auVar80._0_8_ = 0x42b0c0a542b0c0a5;
          auVar94 = FloatVectorMin(auVar94,auVar80,2,0x20);
          auVar81._8_8_ = 0xc2b0c0a5c2b0c0a5;
          auVar81._0_8_ = 0xc2b0c0a5c2b0c0a5;
          auVar94 = FloatVectorMax(auVar94,auVar81,2,0x20);
          auVar75._8_8_ = 0x3fb8aa3b3fb8aa3b;
          auVar75._0_8_ = 0x3fb8aa3b3fb8aa3b;
          auVar2._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
          auVar2._0_8_ = 0x3f0000003f000000;
          auVar76 = FloatVectorMult(auVar94,auVar75,2,0x20);
          auVar76 = FloatVectorAdd(auVar76,*(undefined1 (*) [16])(auVar2 << 0x40 | auVar2),2);
          fVar37 = floorf(fVar37);
          fVar37 = floorf(fVar37);
          fVar37 = floorf(fVar37);
          floorf(fVar37);
          auVar71._0_8_ = auVar76._0_8_;
          auVar71._8_4_ = extraout_r0_01;
          auVar71._12_4_ = extraout_r0_02;
          auVar77._8_8_ = 0xbf318000bf318000;
          auVar77._0_8_ = 0xbf318000bf318000;
          auVar72._8_8_ = auVar71._8_8_;
          auVar72._4_4_ = extraout_r0_00;
          auVar72._0_4_ = extraout_r0;
          auVar82._8_8_ = 0x395e8083395e8083;
          auVar82._0_8_ = 0x395e8083395e8083;
          auVar76 = FloatVectorMult(auVar72,auVar77,2,0x20);
          auVar83 = FloatVectorMult(auVar72,auVar82,2,0x20);
          auVar4._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
          auVar4._0_8_ = 0x4080000040800000;
          auVar94 = FloatVectorAdd(auVar94,auVar76,2);
          fVar39 = fVar39 * *(float *)((int)pauVar30[1] + 4);
          auVar70 = FloatVectorAdd(auVar83,auVar94,2);
          auVar78._8_8_ = 0x3950696739506967;
          auVar78._0_8_ = 0x3950696739506967;
          auVar84._8_8_ = 0x3ab743ce3ab743ce;
          auVar84._0_8_ = 0x3ab743ce3ab743ce;
          auVar88._8_8_ = 0x3c0889083c088908;
          auVar88._0_8_ = 0x3c0889083c088908;
          auVar94 = FloatVectorMult(auVar70,auVar78,2,0x20);
          auVar94 = FloatVectorAdd(auVar94,auVar84,2);
          auVar5._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
          auVar5._0_8_ = 0x3f8000003f800000;
          auVar76 = FloatVectorAdd(auVar74,*(undefined1 (*) [16])(auVar5 << 0x40 | auVar5),2);
          auVar74 = FloatVectorMult(auVar70,auVar94,2,0x20);
          auVar94 = FloatVectorMult(auVar76,*(undefined1 (*) [16])(auVar4 << 0x40 | auVar4),2,0x20);
          auVar74 = FloatVectorAdd(auVar74,auVar88,2);
          FloatVectorAdd(auVar94,auVar91,2);
          auVar85._8_8_ = 0x3d2aa9c13d2aa9c1;
          auVar85._0_8_ = 0x3d2aa9c13d2aa9c1;
          auVar74 = FloatVectorMult(auVar70,auVar74,2,0x20);
          auVar74 = FloatVectorAdd(auVar74,auVar85,2);
          auVar86._8_8_ = 0x3e2aaaaa3e2aaaaa;
          auVar86._0_8_ = 0x3e2aaaaa3e2aaaaa;
          auVar74 = FloatVectorMult(auVar70,auVar74,2,0x20);
          auVar74 = FloatVectorAdd(auVar74,auVar86,2);
          floorf(fVar39);
          auVar91 = FloatVectorMult(auVar70,auVar74,2,0x20);
          auVar3._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
          auVar3._0_8_ = 0x3f0000003f000000;
          fVar37 = *(float *)(iVar29 + 0x104) * -in_q7._0_4_;
          auVar94 = FloatVectorAdd(auVar91,*(undefined1 (*) [16])(auVar3 << 0x40 | auVar3),2);
          auVar63._4_12_ = auVar74._4_12_;
          auVar63._0_4_ = fVar39 - *(float *)(param_2 + 0x118);
          auVar91 = FloatVectorMult(auVar70,auVar70,2,0x20);
          auVar76 = FPToFixed(auVar72,0,0,3,0x20);
          auVar64._12_4_ = auVar74._12_4_;
          auVar64._0_8_ = auVar63._0_8_;
          auVar64._8_4_ = fVar37 + fVar37;
          in_fpscr = in_fpscr & 0xfffffff | (uint)(auVar63._0_4_ < 0.0) << 0x1f |
                     (uint)(auVar63._0_4_ == 0.0) << 0x1e | (uint)(0.0 <= auVar63._0_4_) << 0x1d;
          auVar59._0_4_ = (float)iVar27;
          if ((int)in_fpscr < 0) {
            auVar64._0_4_ = auVar58._12_4_;
          }
          floorf(fVar37);
          auVar65._8_8_ = auVar64._8_8_;
          auVar65._0_4_ = auVar64._0_4_;
          auVar65._4_4_ = (uint)(0.0 < __x) * (int)__x;
          auVar74 = FloatVectorMult(auVar91,auVar94,2,0x20);
          floorf(__x);
          auVar74 = FloatVectorAdd(auVar70,auVar74,2);
          local_c0 = auVar65._0_4_;
          auVar6._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
          auVar6._0_8_ = 0x3f8000003f800000;
          auVar91 = VectorShiftLeft(auVar76,0x17,0x20,0);
          fVar37 = auVar65._8_4_ + 0.5;
          auVar74 = FloatVectorAdd(auVar74,*(undefined1 (*) [16])(auVar6 << 0x40 | auVar6),2);
          auVar13._8_8_ = 0x3f8000003f800000;
          auVar13._0_8_ = 0x3f8000003f800000;
          auVar91 = VectorAdd(auVar91,auVar13,4);
          auVar74 = FloatVectorMult(auVar74,auVar91,2,0x20);
          local_110 = auVar90._0_4_;
          uStack_10c = auVar90._4_4_;
          uStack_108 = auVar90._8_4_;
          uStack_104 = auVar90._12_4_;
          local_b8 = (uint)(0.0 < fVar37) * (int)fVar37 * -0xd6af5a1 +
                     (uint)(0.0 < extraout_r0_03) * (int)extraout_r0_03 * 0x6626ddfd +
                     (uint)(0.0 < extraout_r0_04) * (int)extraout_r0_04 * -0x72594cbd +
                     auVar65._4_4_ * -0x34e54ce1;
          local_d0 = local_110;
          uStack_cc = uStack_10c;
          uStack_c8 = uStack_108;
          uStack_c4 = uStack_104;
          auVar74 = FloatVectorMult(auVar93,auVar74,2,0x20);
          local_e0 = auVar74._0_8_;
          uStack_d8 = auVar74._8_8_;
          local_bc = 0;
          FUN_004363f0(param_4,extraout_s1,param_5 + 0x90,&local_e0,local_c0,
                       *(undefined4 *)(param_2 + 0x1bc));
          auVar47._0_8_ = auVar46._4_8_ << 0x20;
          auVar47._12_4_ = auVar46._12_4_;
          auVar47._8_4_ = 0x3c010204;
          uVar28 = local_7c;
          fVar37 = extraout_s0;
          uVar38 = extraout_s1_00;
          fVar39 = extraout_s2;
          in_q7 = auVar59;
        }
      }
      uVar35 = uVar35 + 1;
    } while (uVar35 < uVar28);
  }
  if ((int)__stack_chk_guard != local_6c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(fVar37,uVar38,fVar39);
  }
  return;
}


// ==== 0047ba60  FUN_0047ba60  size=1348

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0047bd0c */
/* WARNING: Restarted to delay deadcode elimination for space: register */

float FUN_0047ba60(int param_1,int param_2,undefined4 *param_3,float param_4,int param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  int *piVar15;
  undefined1 (*pauVar16) [16];
  int iVar17;
  int iVar18;
  int *piVar19;
  int iVar20;
  int *piVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  undefined8 in_d0;
  undefined4 uVar27;
  ulonglong uVar26;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined1 auVar31 [16];
  float fVar35;
  undefined8 uVar36;
  float fVar37;
  float fVar38;
  undefined1 in_q2 [16];
  float fVar39;
  undefined1 in_q3 [16];
  undefined1 auVar40 [16];
  undefined1 in_q4 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined4 uVar43;
  undefined1 in_q8 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  undefined8 uStack_68;
  undefined8 uStack_60;
  
  uStack_68 = in_q4._0_8_;
  uStack_60 = in_q4._8_8_;
  piVar21 = (int *)*param_3;
  iVar25 = param_3[1];
  piVar15 = *(int **)(param_1 + 4);
  auVar47._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar47._0_8_ = 0x3f0000003f000000;
  auVar45._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar45._0_8_ = 0x3f8000003f800000;
  auVar45 = *(undefined1 (*) [16])(auVar45 << 0x40 | auVar45);
  iVar24 = *piVar15;
  iVar23 = piVar15[0x26];
  iVar22 = piVar15[0x29];
  iVar18 = iVar22 + iVar23 * 2;
  iVar20 = *(int *)(iVar24 + piVar21[iVar25 * 3 + -2] * 0x40 + 0x30);
  auVar44 = FloatVectorAdd((*(undefined1 (**) [16])(param_2 + 0x14c))[1],
                           **(undefined1 (**) [16])(param_2 + 0x14c),2);
  iVar17 = piVar15[0x37];
  auVar42 = FloatVectorMult(auVar44,*(undefined1 (*) [16])(auVar47 << 0x40 | auVar47),2,0x20);
                    /* WARNING: Ignoring partial resolution of indirect */
  uVar43 = *(undefined4 *)(iVar18 * iVar20 + iVar17 + 4);
  auVar47 = VectorCopyLong(in_q8._0_8_,1,1);
  auVar47 = VectorCopyLong(auVar47._0_8_,2,1);
  fVar29 = (float)piVar15[0x2a];
                    /* WARNING: Ignoring partial resolution of indirect */
  uVar43 = *(undefined4 *)(iVar17 + iVar18 * iVar20);
  auVar48 = FixedToFP(auVar47,0,1,0,0x20);
  auVar47 = VectorCopyLong(in_q8._8_8_,1,1);
  fVar28 = (float)piVar15[0x2c];
  uVar27 = (undefined4)((ulonglong)in_d0 >> 0x20);
  auVar53._4_12_ = in_q2._4_12_;
  auVar53._0_4_ = (float)piVar15[0x2b] - fVar29;
  auVar44._8_8_ = CONCAT44(fVar28,fVar28);
  auVar44._0_8_ = CONCAT44(fVar28,fVar28);
  auVar47 = VectorCopyLong(auVar47._0_8_,2,1);
  auVar51._8_8_ = CONCAT44(fVar29,fVar29);
  auVar51._0_8_ = CONCAT44(fVar29,fVar29);
  auVar49 = FixedToFP(auVar47,0,1,0,0x20);
  auVar46._8_8_ = 0x3b8080813b808081;
  auVar46._0_8_ = 0x3b8080813b808081;
  auVar47 = FloatVectorMult(auVar48,auVar46,2,0x20);
  auVar48 = FloatVectorMult(auVar49,auVar46,2,0x20);
  auVar47 = FloatVectorMult(auVar47,auVar47,2,0x20);
  auVar48 = FloatVectorMult(auVar48,auVar48,2,0x20);
  uVar43 = VectorGetElement(in_q3._0_8_,0,4,0);
  auVar47 = VectorMultiply(auVar47,uVar43,4);
  uVar43 = VectorGetElement(in_q4._0_8_,0,4,0);
  auVar48 = VectorMultiply(auVar48,uVar43,4);
  auVar44 = FloatVectorAdd(auVar44,auVar47,2);
  auVar47 = FloatVectorAdd(auVar51,auVar48,2);
  if (iVar25 == 0) {
    uVar26 = CONCAT44(uVar27,0x3f800000);
  }
  else {
    uVar36 = CONCAT44((float)piVar15[0x2d] - fVar28,(float)piVar15[0x2d] - fVar28);
    auVar1._8_8_ = uVar36;
    auVar1._0_8_ = uVar36;
    piVar19 = piVar21 + iVar25 * 3 + -1;
    auVar2._8_8_ = CONCAT44(fVar28,fVar28);
    auVar2._0_8_ = CONCAT44(fVar28,fVar28);
    auVar48._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
    auVar48._0_8_ = 0x3400000034000000;
    fVar28 = 0.0;
    auVar49._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
    auVar49._0_8_ = 0x3f8000003f800000;
    auVar51 = *(undefined1 (*) [16])(auVar49 << 0x40 | auVar49);
    auVar50._8_8_ = 0x3f8000003f800000;
    auVar50._0_8_ = 0x3f8000003f800000;
    auVar49 = auVar44;
    auVar31 = auVar44;
    while( true ) {
      iVar25 = iVar25 + -1;
      iVar22 = iVar22 + iVar23 * 2;
                    /* WARNING: Ignoring partial resolution of indirect */
      uVar43 = *(undefined4 *)(iVar17 + iVar22 * *piVar19);
      auVar53 = VectorCopyLong(auVar31._0_8_,1,1);
      auVar53 = VectorCopyLong(auVar53._0_8_,2,1);
      auVar53 = FixedToFP(auVar53,0,1,0,0x20);
      auVar53 = FloatVectorMult(auVar53,auVar46,2,0x20);
      auVar53 = FloatVectorMult(auVar53,auVar53,2,0x20);
      uVar43 = VectorGetElement(auVar42._0_8_,0,4,0);
      auVar53 = VectorMultiply(auVar53,uVar43,4);
      auVar31._8_8_ = CONCAT44(fVar29,fVar29);
      auVar31._0_8_ = CONCAT44(fVar29,fVar29);
      auVar54 = FloatVectorAdd(auVar31,auVar53,2);
      local_a0 = auVar54._0_8_;
      uStack_98 = auVar54._8_8_;
      iVar18 = iVar24 + piVar19[-2] * 0x40;
                    /* WARNING: Ignoring partial resolution of indirect */
      uVar43 = *(undefined4 *)(iVar22 * *piVar19 + iVar17 + 4);
      auVar53 = VectorCopyLong(auVar31._0_8_,1,1);
      auVar53 = VectorCopyLong(auVar53._0_8_,2,1);
      auVar53 = FixedToFP(auVar53,0,1,0,0x20);
      auVar53 = FloatVectorMult(auVar53,auVar46,2,0x20);
      auVar53 = FloatVectorMult(auVar53,auVar53,2,0x20);
      auVar53 = FloatVectorMult(auVar1,auVar53,2,0x20);
      auVar31 = FloatVectorAdd(auVar2,auVar53,2);
      local_90 = auVar31._0_8_;
      uStack_88 = auVar31._8_8_;
      iVar24 = *piVar15;
      auVar53 = FloatVectorSub(*(undefined1 (*) [16])(iVar24 + piVar19[-1] * 0x40 + 0x20),
                               *(undefined1 (*) [16])(iVar18 + 0x20),2,0x20);
      auVar53 = FloatVectorMult(auVar53,auVar53,2,0x20);
      uVar36 = FloatVectorAdd(auVar53._8_8_,auVar53._0_8_,2);
      uVar36 = FloatVectorPairwiseAdd(uVar36,uVar36,2);
      uVar36 = CONCAT44((int)uVar36,(int)uVar36);
      auVar40._8_8_ = uVar36;
      auVar40._0_8_ = uVar36;
      auVar53 = FloatVectorCompareEqual(auVar40,0,2);
      uVar36 = VectorPairwiseMax(auVar53._8_8_,auVar53._0_8_,4,1);
      uVar36 = VectorPairwiseMax(uVar36,uVar36,4,1);
      auVar41._4_8_ = auVar53._8_8_;
      auVar41._0_4_ = uVar27;
      auVar41._12_4_ = 0;
      auVar53 = auVar41 << 0x20;
      if ((int)uVar36 == 0) {
        auVar53 = VectorReciprocalSquareRootEstimate(auVar40,1);
        auVar41 = FloatVectorMult(auVar40,auVar53,2,0x20);
        auVar41 = VectorReciprocalSquareRootStep(auVar41,auVar53);
        auVar53 = FloatVectorMult(auVar53,auVar41,2,0x20);
        auVar53 = FloatVectorMult(auVar40,auVar53,2,0x20);
      }
      auVar40 = VectorReciprocalEstimate(auVar49,1);
      fVar28 = fVar28 + auVar53._0_4_;
      auVar41 = VectorReciprocalStep(auVar40,auVar49);
      auVar52 = FloatVectorCompareGreaterThan
                          (auVar49,*(undefined1 (*) [16])(auVar48 << 0x40 | auVar48),2);
      auVar49 = FloatVectorMult(auVar40,auVar41,2,0x20);
      auVar49 = FloatVectorMult(auVar31,auVar49,2,0x20);
      auVar40 = VectorBitwiseSelect(auVar52,auVar49,auVar50);
      auVar49 = FloatVectorAdd(auVar40,auVar45,2);
      auVar31 = FloatVectorMult(auVar47,auVar40,2,0x20);
      auVar40 = FloatVectorMult(auVar40,auVar40,2,0x20);
      in_q3 = VectorReciprocalEstimate(auVar49,1);
      auVar31 = FloatVectorAdd(auVar54,auVar31,2);
      auVar51 = FloatVectorMult(auVar51,auVar40,2,0x20);
      auVar49 = VectorReciprocalStep(auVar49,in_q3);
      auVar49 = FloatVectorMult(in_q3,auVar49,2,0x20);
      auVar31 = FloatVectorMult(auVar31,auVar49,2,0x20);
      auVar47 = FloatVectorMax(auVar47,auVar31,2,0x20);
      if (iVar25 == 0) break;
      fVar29 = (float)piVar15[0x2a];
                    /* WARNING: Ignoring partial resolution of indirect */
      uVar43 = *(undefined4 *)(*(int *)(iVar18 + 0x30) * iVar22 + iVar17 + 4);
      iVar22 = piVar15[0x29];
      piVar19 = piVar19 + -3;
      auVar53 = VectorCopyLong(auVar40._0_8_,1,1);
      iVar23 = piVar15[0x26];
      iVar17 = piVar15[0x37];
      auVar53 = VectorCopyLong(auVar53._0_8_,2,1);
      auVar53 = FixedToFP(auVar53,0,1,0,0x20);
      auVar53 = FloatVectorMult(auVar53,auVar46,2,0x20);
      auVar53 = FloatVectorMult(auVar53,auVar53,2,0x20);
      auVar53 = FloatVectorMult(auVar1,auVar53,2,0x20);
      auVar49 = FloatVectorAdd(auVar2,auVar53,2);
    }
    uVar26 = CONCAT44(uVar27,fVar28 * 0.009090909 + 1.0);
    auVar45 = auVar51;
  }
  iVar17 = *piVar21;
  iVar18 = piVar21[1];
  FUN_0047bfd8((int)uVar26,(int)(uVar26 >> 0x20),fVar28,piVar15,piVar21[2],&local_a0);
  uVar26 = uVar26 & 0xffffffff00000000;
  auVar51 = *(undefined1 (*) [16])(iVar24 + iVar18 * 0x40 + 0x20);
  auVar42 = FloatVectorSub(auVar42,auVar51,2,0x20);
  auVar46 = FloatVectorCompareEqual(auVar42,0,2);
  uVar36 = VectorPairwiseMin(auVar46._8_8_,auVar46._0_8_,4,1);
  uVar36 = VectorPairwiseMin(uVar36,uVar36,4,1);
  if ((int)uVar36 == 0) {
    auVar46 = FloatVectorMult(auVar42,auVar42,2,0x20);
    uVar36 = FloatVectorAdd(auVar46._8_8_,auVar46._0_8_,2);
    uVar26 = FloatVectorPairwiseAdd(uVar36,uVar36,2);
    uVar36 = CONCAT44((int)uVar26,(int)uVar26);
    auVar54._8_8_ = uVar36;
    auVar54._0_8_ = uVar36;
    auVar46 = VectorReciprocalSquareRootEstimate(auVar54,1);
    uVar43 = VectorGetElement(auVar53._0_8_,0,4,0);
    auVar48 = VectorMultiply(auVar46,uVar43,4);
    auVar48 = VectorReciprocalSquareRootStep(auVar48,auVar46);
    auVar46 = FloatVectorMult(auVar46,auVar48,2,0x20);
    auVar42 = FloatVectorMult(auVar42,auVar46,2,0x20);
  }
  else {
    auVar42 = (undefined1  [16])0x0;
  }
  auVar51 = FloatVectorSub(*(undefined1 (*) [16])(iVar24 + iVar17 * 0x40 + 0x20),auVar51,2,0x20);
  auVar46 = FloatVectorCompareEqual(auVar51,0,2);
  uVar36 = VectorPairwiseMin(auVar46._8_8_,auVar46._0_8_,4,1);
  uVar36 = VectorPairwiseMin(uVar36,uVar36,4,1);
  if ((int)uVar36 == 0) {
    auVar46 = FloatVectorMult(auVar51,auVar51,2,0x20);
    uVar36 = FloatVectorAdd(auVar46._8_8_,auVar46._0_8_,2);
    uVar26 = FloatVectorPairwiseAdd(uVar36,uVar36,2);
    uVar36 = CONCAT44((int)uVar26,(int)uVar26);
    auVar52._8_8_ = uVar36;
    auVar52._0_8_ = uVar36;
    auVar46 = VectorReciprocalSquareRootEstimate(auVar52,1);
    uVar43 = VectorGetElement(auVar53._0_8_,0,4,0);
    auVar53 = VectorMultiply(auVar46,uVar43,4);
    auVar53 = VectorReciprocalSquareRootStep(auVar53,auVar46);
    auVar53 = FloatVectorMult(auVar46,auVar53,2,0x20);
    auVar51 = FloatVectorMult(auVar51,auVar53,2,0x20);
  }
  else {
    auVar51 = (undefined1  [16])0x0;
  }
  auVar7._16_16_ = auVar51;
  auVar7._0_16_ = auVar51;
  auVar9._0_16_ = auVar7._8_16_;
  auVar8._16_16_ = auVar42;
  auVar8._0_16_ = auVar42;
  auVar10._0_16_ = auVar8._8_16_;
  VectorZip(auVar9._0_16_,4);
  auVar9._16_16_ = auVar9._0_16_;
  VectorZip(auVar10._0_16_,4);
  auVar53 = FloatVectorMult(auVar42,auVar9._12_16_,2,0x20);
  auVar10._16_16_ = auVar10._0_16_;
  auVar46 = FloatVectorMult(auVar10._12_16_,auVar51,2,0x20);
  auVar53 = FloatVectorSub(auVar46,auVar53,2,0x20);
  auVar11._16_16_ = auVar53;
  auVar11._0_16_ = auVar53;
  auVar12._0_16_ = auVar11._8_16_;
  VectorZip(auVar12._0_16_,4);
  auVar12._16_16_ = auVar12._0_16_;
  auVar46 = FloatVectorCompareEqual(auVar12._12_16_,0,2);
  uVar36 = VectorPairwiseMin(auVar46._8_8_,auVar46._0_8_,4,1);
  uVar36 = VectorPairwiseMin(uVar36,uVar36,4,1);
  if ((int)uVar36 == 0) {
    auVar53 = FloatVectorMult(auVar53,auVar53,2,0x20);
    auVar13._16_16_ = auVar53;
    auVar13._0_16_ = auVar53;
    auVar14._0_16_ = auVar13._8_16_;
    VectorZip(auVar14._0_16_,4);
    auVar14._16_16_ = auVar14._0_16_;
    uVar36 = FloatVectorAdd(auVar13._12_8_,auVar14._12_8_,2);
    uVar36 = FloatVectorPairwiseAdd(uVar36,uVar36,2);
    uVar36 = CONCAT44((int)uVar36,(int)uVar36);
    auVar3._8_8_ = uVar36;
    auVar3._0_8_ = uVar36;
    auVar53 = VectorReciprocalSquareRootEstimate(auVar3,1);
    uVar43 = VectorGetElement(in_q3._0_8_,0,4,0);
    auVar46 = VectorMultiply(auVar53,uVar43,4);
    auVar46 = VectorReciprocalSquareRootStep(auVar46,auVar53);
    auVar53 = FloatVectorMult(auVar53,auVar46,2,0x20);
    auVar53 = FloatVectorMult(auVar12._12_16_,auVar53,2,0x20);
  }
  else {
    auVar53 = (undefined1  [16])0x0;
  }
  auVar51 = FloatVectorMult(auVar42,auVar51,2,0x20);
  pauVar16 = *(undefined1 (**) [16])(param_5 + 0xec);
  uVar36 = FloatVectorAdd(auVar51._8_8_,auVar51._0_8_,2);
  auVar51 = pauVar16[1];
  uVar36 = FloatVectorPairwiseAdd(uVar36,uVar36,2);
  auVar46 = pauVar16[3];
  uVar43 = VectorGetElement(auVar47._0_8_,0,4,0);
  auVar47 = VectorMultiply(auVar47,uVar43,4);
  fVar28 = (float)uVar36;
  uVar43 = VectorGetElement(CONCAT44((int)(uVar26 >> 0x20),param_4),0,4,0);
  auVar47 = VectorMultiply(auVar47,uVar43,4);
  auVar42 = FloatVectorAdd(auVar47,*pauVar16,2);
  auVar45 = FloatVectorMult(auVar44,auVar45,2,0x20);
  fVar39 = SQRT(1.0 - fVar28 * fVar28);
  uVar43 = VectorGetElement(auVar53._0_8_,0,4,0);
  auVar47 = VectorMultiply(auVar53,uVar43,4);
  fVar29 = auVar53._0_4_;
  fVar32 = auVar53._4_4_;
  fVar33 = auVar53._8_4_;
  uVar43 = VectorGetElement(auVar53._0_8_,0,4,0);
  auVar45 = VectorMultiply(auVar45,uVar43,4);
  fVar37 = auVar47._4_4_;
  fVar38 = auVar47._8_4_;
  fVar35 = auVar47._0_4_;
  *(longlong *)*pauVar16 = auVar42._0_8_;
  *(longlong *)(*pauVar16 + 8) = auVar42._8_8_;
  auVar44 = FloatVectorAdd(auVar45,auVar51,2);
  auVar47 = pauVar16[4];
  uVar36 = CONCAT44(local_80 * param_4,local_80 * param_4);
  auVar42._8_8_ = uVar36;
  auVar42._0_8_ = uVar36;
  auVar45 = FloatVectorAdd(pauVar16[2],auVar42,2);
  *(longlong *)pauVar16[1] = auVar44._0_8_;
  *(longlong *)(pauVar16[1] + 8) = auVar44._8_8_;
  fVar30 = (local_74 * (fVar33 * fVar35 - fVar32 * fVar39) +
           local_7c * (fVar29 * fVar39 + fVar33 * fVar37) + local_78 * (fVar28 + fVar33 * fVar38)) *
           param_4;
  fVar34 = (local_74 * (fVar33 * fVar39 + fVar32 * fVar35) +
           local_7c * (fVar28 + fVar32 * fVar37) + local_78 * (fVar32 * fVar38 - fVar29 * fVar39)) *
           param_4;
  param_4 = (local_74 * (fVar28 + fVar29 * fVar35) +
            local_7c * (fVar29 * fVar37 - fVar33 * fVar39) +
            local_78 * (fVar32 * fVar39 + fVar29 * fVar38)) * param_4;
  *(longlong *)pauVar16[2] = auVar45._0_8_;
  *(longlong *)(pauVar16[2] + 8) = auVar45._8_8_;
  uVar36 = CONCAT44(fVar30,fVar30);
  auVar4._8_8_ = uVar36;
  auVar4._0_8_ = uVar36;
  uVar36 = CONCAT44(fVar34,fVar34);
  auVar5._8_8_ = uVar36;
  auVar5._0_8_ = uVar36;
  auVar45 = FloatVectorAdd(auVar47,auVar4,2);
  auVar6._8_8_ = CONCAT44(param_4,param_4);
  auVar6._0_8_ = CONCAT44(param_4,param_4);
  auVar44 = FloatVectorAdd(auVar46,auVar5,2);
  auVar47 = FloatVectorAdd(pauVar16[5],auVar6,2);
  *(longlong *)pauVar16[4] = auVar45._0_8_;
  *(longlong *)(pauVar16[4] + 8) = auVar45._8_8_;
  *(longlong *)pauVar16[3] = auVar44._0_8_;
  *(longlong *)(pauVar16[3] + 8) = auVar44._8_8_;
  *(longlong *)pauVar16[5] = auVar47._0_8_;
  *(longlong *)(pauVar16[5] + 8) = auVar47._8_8_;
  return param_4;
}


// ==== 0047bfd8  FUN_0047bfd8  size=598

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0047bfd8(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint in_fpscr;
  float fVar2;
  undefined4 uVar3;
  float fVar8;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  float fVar9;
  float fVar10;
  float fVar11;
  undefined2 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined1 in_q8 [16];
  undefined1 auVar15 [16];
  
  fVar8 = *(float *)(param_1 + 0xb8);
  iVar1 = (*(int *)(param_1 + 0xa4) + *(int *)(param_1 + 0x98) * 2) * param_2 +
          *(int *)(param_1 + 0xdc);
  fVar9 = *(float *)(param_1 + 0xbc) - fVar8;
  fVar2 = (float)VectorUnsignedToFloat((uint)*(byte *)(iVar1 + 8),(byte)(in_fpscr >> 0x16) & 3);
  fVar10 = (float)VectorUnsignedToFloat((uint)*(byte *)(iVar1 + 9),(byte)(in_fpscr >> 0x16) & 3);
                    /* WARNING: Ignoring partial resolution of indirect */
  uVar12 = *(undefined2 *)(iVar1 + 10);
  auVar15 = VectorCopyLong(in_q8._0_8_,1,1);
  auVar15 = VectorCopyLong(auVar15._0_8_,2,1);
  uVar13 = FixedToFP(auVar15._0_8_,0,1,0,0x20);
  uVar13 = FloatVectorMult(uVar13,0x3b8080813b808081,2,0x20);
  fVar11 = fVar8 + fVar9 * fVar2 * 0.003921569;
  fVar10 = fVar8 + fVar9 * fVar10 * 0.003921569;
  uVar3 = VectorGetElement(CONCAT44(DAT_006cfee0 * 0.48860252,0x3efa2a1c),0,4,0);
  uVar14 = VectorMultiply(uVar13,uVar3,4);
  uVar13 = FloatVectorAdd(CONCAT44(fVar8,fVar8),uVar14,2);
  fVar2 = (float)uVar13;
                    /* WARNING: Ignoring partial resolution of indirect */
  uVar12 = *(undefined2 *)(iVar1 + 0xc);
  auVar15 = VectorCopyLong(uVar14,1,1);
  auVar15 = VectorCopyLong(auVar15._0_8_,2,1);
  uVar14 = FixedToFP(auVar15._0_8_,0,1,0,0x20);
  auVar15._12_4_ = (float)((ulonglong)uVar13 >> 0x20);
  uVar13 = FloatVectorMult(uVar14,0x3b8080813b808081,2,0x20);
  uVar3 = VectorGetElement(CONCAT44(DAT_006cff10,0x3efa2a1c),0,4,0);
  uVar13 = VectorMultiply(uVar13,uVar3,4);
  auVar15._4_4_ = DAT_006cff10 * 0.48860252;
  auVar15._0_4_ = 0x3efa2a1c;
  uVar13 = FloatVectorAdd(CONCAT44(fVar8,fVar8),uVar13,2);
  auVar15._8_4_ = fVar11 + 0.0 + fVar10 + fVar2 + auVar15._12_4_;
  fVar8 = (float)uVar13;
  auVar4._4_12_ = auVar15._4_12_;
  auVar4._0_4_ = DAT_006cff14 * 0.48860252;
  fVar9 = (float)((ulonglong)uVar13 >> 0x20);
  auVar5._12_4_ =
       DAT_006cfed4 * 0.48860252 * fVar11 + 0.0 + DAT_006cfee0 * 0.48860252 * fVar10 +
       DAT_006cfeec * 0.48860252 * fVar2 + DAT_006cfef8 * 0.48860252 * auVar15._12_4_ +
       DAT_006cff04 * 0.48860252 * fVar8 + auVar15._4_4_ * fVar9;
  auVar5._0_8_ = auVar4._0_8_;
  auVar5._8_4_ = DAT_006cfedc * 0.48860252 * fVar11 + 0.0 + DAT_006cfee8 * 0.48860252 * fVar10 +
                 DAT_006cfef4 * 0.48860252 * fVar2 + DAT_006cff00 * 0.48860252 * auVar15._12_4_ +
                 DAT_006cff0c * 0.48860252 * fVar8 + DAT_006cff18 * 0.48860252 * fVar9;
  auVar6._8_8_ = auVar5._8_8_;
  auVar6._4_4_ = DAT_006cfed8 * 0.48860252 * fVar11 + 0.0 + DAT_006cfee4 * 0.48860252 * fVar10 +
                 DAT_006cfef0 * 0.48860252 * fVar2 + DAT_006cfefc * 0.48860252 * auVar15._12_4_ +
                 DAT_006cff08 * 0.48860252 * fVar8 + auVar4._0_4_ * fVar9;
  auVar6._0_4_ = auVar4._0_4_;
  auVar7._4_12_ = auVar6._4_12_;
  auVar7._0_4_ = fVar11 * 0.2820948 + 0.0 + fVar10 * 0.2820948 + fVar2 * 0.2820948 +
                 auVar15._12_4_ * 0.2820948 + fVar8 * 0.2820948 + fVar9 * 0.2820948;
  if (auVar15._8_4_ + fVar8 + fVar9 <= 0.0) {
                    /* WARNING: Ignoring partial resolution of indirect */
    uVar3 = 0x3e906eba;
  }
  else {
    uVar3 = VectorGetElement(auVar7._0_8_,0,4,0);
    auVar7 = VectorMultiply(auVar7,uVar3,4);
  }
  *(longlong *)(param_3 + 0x20) = auVar7._0_8_;
  *(longlong *)(param_3 + 0x28) = auVar7._8_8_;
  return;
}


// ==== 0047c250  FUN_0047c250  size=128

undefined * FUN_0047c250(void)

{
  int iVar1;
  int local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 uStack_14;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d4d60 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d4d60), iVar1 != 0))
  {
    FUN_0047c310(&local_28);
    uStack_14 = local_20;
    local_18 = local_24;
    local_1c = local_28;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    FUN_002713d4(&DAT_006d4d6c,"TrackedKeyboardInfo",0x38,0,&local_1c);
    if (local_1c != 0) {
      local_18 = local_1c;
      __wrap__ZdlPv();
    }
    if (local_28 != 0) {
      local_24 = local_28;
      __wrap__ZdlPv();
    }
    __wrap___cxa_guard_release(&DAT_006d4d60);
    return &DAT_006d4d6c;
  }
  return &DAT_006d4d6c;
}


// ==== 0047c310  FUN_0047c310  size=886

void FUN_0047c310(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006cba4c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cba4c), iVar2 != 0))
  {
    DAT_006cba48 = 1;
    DAT_006cba38 = &DAT_0058460c;
    DAT_006cba3c = &DAT_000966aa;
    DAT_006cba40 = 1;
    DAT_006cba44 = 0x7c94b391;
    __wrap___cxa_guard_release(&DAT_006cba4c,&DAT_006cba48);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006d4d2c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006d4d2c), iVar2 != 0))
  {
    DAT_006d4d28 = 1;
    DAT_006d4d18 = &DAT_0058460c;
    DAT_006d4d1c = "PTKService::TrackedKeyboardType";
    DAT_006d4d20 = 4;
    DAT_006d4d24 = 0x8a8b666a;
    __wrap___cxa_guard_release(&DAT_006d4d2c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbbb0 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbbb0), iVar2 != 0))
  {
    DAT_006cbbac = 1;
    DAT_006cbb9c = &DAT_0058460c;
    DAT_006cbba0 = &DAT_0008667c;
    DAT_006cbba4 = 1;
    DAT_006cbba8 = 0x2f1229f0;
    __wrap___cxa_guard_release(&DAT_006cbbb0,&DAT_006cbbac);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb1c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbb1c), iVar2 != 0))
  {
    DAT_006cbb08._0_4_ = &PTR_FUN_0019220e_1_0058468c;
    DAT_006cbb08._4_4_ = "std::string";
    DAT_006cbb10._0_4_ = 0xc;
    DAT_006cbb10._4_4_ = 0x35c5c55b;
    DAT_006cbb18 = 0;
    __wrap___cxa_guard_release(&DAT_006cbb1c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbbf8 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbbf8), iVar2 != 0))
  {
    DAT_006cbbf4 = 1;
    DAT_006cbbe4 = &DAT_0058460c;
    DAT_006cbbe8 = "uint64_t";
    DAT_006cbbec = 8;
    DAT_006cbbf0 = 0x11559602;
    __wrap___cxa_guard_release(&DAT_006cbbf8);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006d03c4 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006d03c4), iVar2 != 0))
  {
    DAT_006d03bc = 0;
    DAT_006d03ac = &PTR_FUN_0019220e_1_0058ec88;
    DAT_006d03b0 = "std::array<>";
    DAT_006d03b4 = 0xc;
    DAT_006d03b8 = 0x8037a05d;
    DataMemoryBarrier(0x1b);
    if (((DAT_006cbb7c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbb7c), iVar2 != 0)
       ) {
      DAT_006cbb78 = 1;
      DAT_006cbb68 = &DAT_0058460c;
      DAT_006cbb6c = "float";
      DAT_006cbb70 = 4;
      DAT_006cbb74 = 0xf71e19b;
      __wrap___cxa_guard_release(&DAT_006cbb7c);
    }
    DAT_006d03c0 = &DAT_006cbb68;
    __wrap___cxa_guard_release(&DAT_006d03c4);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb7c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbb7c), iVar2 != 0))
  {
    DAT_006cbb78 = 1;
    DAT_006cbb68 = &DAT_0058460c;
    DAT_006cbb6c = "float";
    DAT_006cbb70 = 4;
    DAT_006cbb74 = 0xf71e19b;
    __wrap___cxa_guard_release(&DAT_006cbb7c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbaec & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbaec), iVar2 != 0))
  {
    DAT_006cbae8 = 1;
    DAT_006cbad8 = &DAT_0058460c;
    DAT_006cbadc = "uint32_t";
    DAT_006cbae0 = 4;
    DAT_006cbae4 = 0x1153e85d;
    __wrap___cxa_guard_release(&DAT_006cbaec);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar1 = (undefined4 *)__wrap__Znwj(0x80);
  puVar1[0x18] = "brightness";
  puVar1[0x1c] = "capabilities";
  puVar1[0x1d] = 0x30;
  puVar1[0x19] = 0x2c;
  puVar1[0x15] = 0x20;
  puVar1[0x14] = "dimensions";
  puVar1[0x11] = 0x18;
  puVar1[0x10] = "keyboardId";
  puVar1[0xd] = 0xc;
  puVar1[0xc] = "modelName";
  puVar1[9] = 8;
  puVar1[5] = 4;
  puVar1[8] = "isConnected";
  puVar1[0x1f] = 0;
  puVar1[4] = "type";
  puVar1[0x1b] = 0;
  puVar1[0x17] = 0;
  puVar1[0x13] = 0;
  puVar1[0xf] = 0;
  puVar1[0xb] = 0;
  puVar1[7] = 0;
  puVar1[3] = 0;
  puVar1[1] = 0;
  puVar1[0x1e] = &DAT_006cbad8;
  puVar1[0x1a] = &DAT_006cbb68;
  puVar1[0x16] = &DAT_006d03ac;
  *puVar1 = "isValid";
  puVar1[0x12] = &DAT_006cbbe4;
  puVar1[0xe] = &DAT_006cbb08;
  puVar1[10] = &DAT_006cbb9c;
  puVar1[6] = &DAT_006d4d18;
  puVar1[2] = &DAT_006cba38;
  *param_1 = puVar1;
  param_1[1] = puVar1 + 0x20;
  param_1[2] = puVar1 + 0x20;
  return;
}


// ==== 0047c730  FUN_0047c730  size=120

undefined * FUN_0047c730(void)

{
  int iVar1;
  int local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 uStack_14;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d4d64 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d4d64), iVar1 != 0))
  {
    FUN_0047c7dc(&local_28);
    uStack_14 = local_20;
    local_18 = local_24;
    local_1c = local_28;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    FUN_002713d4(&DAT_006d4da0,"ConnectedKeyboardInfo",6,0,&local_1c);
    if (local_1c != 0) {
      local_18 = local_1c;
      __wrap__ZdlPv();
    }
    if (local_28 != 0) {
      local_24 = local_28;
      __wrap__ZdlPv();
    }
    __wrap___cxa_guard_release(&DAT_006d4d64);
    return &DAT_006d4da0;
  }
  return &DAT_006d4da0;
}


// ==== 0047c7dc  FUN_0047c7dc  size=280

void FUN_0047c7dc(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d4d44 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006d4d44), iVar2 != 0))
  {
    DAT_006d4d40 = 1;
    DAT_006d4d30 = &DAT_0058460c;
    DAT_006d4d34 = "uint16_t";
    DAT_006d4d38 = 2;
    DAT_006d4d3c = 0x1152e09f;
    __wrap___cxa_guard_release(&DAT_006d4d44);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006d4d44 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006d4d44), iVar2 != 0))
  {
    DAT_006d4d40 = 1;
    DAT_006d4d30 = &DAT_0058460c;
    DAT_006d4d34 = "uint16_t";
    DAT_006d4d38 = 2;
    DAT_006d4d3c = 0x1152e09f;
    __wrap___cxa_guard_release(&DAT_006d4d44);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cba4c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cba4c), iVar2 != 0))
  {
    DAT_006cba48 = 1;
    DAT_006cba38 = &DAT_0058460c;
    DAT_006cba3c = &DAT_000966aa;
    DAT_006cba40 = 1;
    DAT_006cba44 = 0x7c94b391;
    __wrap___cxa_guard_release(&DAT_006cba4c);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar1 = (undefined4 *)__wrap__Znwj(0x30);
  puVar1[9] = 4;
  puVar1[8] = "isSupported";
  puVar1[5] = 2;
  puVar1[0xb] = 0;
  puVar1[7] = 0;
  puVar1[4] = "productId";
  puVar1[3] = 0;
  puVar1[1] = 0;
  *puVar1 = "vendorId";
  *param_1 = puVar1;
  param_1[1] = puVar1 + 0xc;
  param_1[2] = puVar1 + 0xc;
  puVar1[10] = &DAT_006cba38;
  puVar1[6] = &DAT_006d4d30;
  puVar1[2] = &DAT_006d4d30;
  return;
}


// ==== 0047c928  FUN_0047c928  size=116

undefined * FUN_0047c928(void)

{
  int iVar1;
  int local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 uStack_14;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d4d68 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d4d68), iVar1 != 0))
  {
    FUN_0047c9d8(&local_28);
    uStack_14 = local_20;
    local_18 = local_24;
    local_1c = local_28;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    FUN_002713d4(&DAT_006d4ce4,"GetRenderModelArgs",0x10,0,&local_1c);
    if (local_1c != 0) {
      local_18 = local_1c;
      __wrap__ZdlPv();
    }
    if (local_28 != 0) {
      local_24 = local_28;
      __wrap__ZdlPv();
    }
    __wrap___cxa_guard_release(&DAT_006d4d68);
  }
  return &DAT_006d4ce4;
}


// ==== 0047cad0  FUN_0047cad0  size=164

undefined4 FUN_0047cad0(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  __android_log_print(4,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: IPC Service API Loader Version: %s",
                      "38 Mar 11 2023 20:16:54");
  if (*param_1 != 0x26) {
    __android_log_print(7,"ipcLoader [RUNTIMEIPC]",
                        "RuntimeIPC: Loader: libruntimeipcapi.so version doesn\'t match the RuntimeIPCApi.h header version (%d != %d). Please ensure they are always copied together when updating."
                        ,*param_1,0x26);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006d6000 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006d6000), iVar2 != 0))
  {
    FUN_0047e3b0(&DAT_006d5000);
    __wrap___cxa_guard_release(&DAT_006d6000);
  }
  if (DAT_006d5000 == 1) {
    DataMemoryBarrier(0x1b);
    if (((DAT_006d6000 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006d6000), iVar2 != 0)
       ) {
      FUN_0047e3b0(&DAT_006d5000);
      __wrap___cxa_guard_release(&DAT_006d6000);
    }
                    /* WARNING: Could not recover jumptable at 0x0047cb1a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*DAT_006d5004)(param_1);
    return uVar1;
  }
  return 1;
}


// ==== 0047cbc0  FUN_0047cbc0  size=58

void FUN_0047cbc0(void)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d6000 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d6000), iVar1 != 0))
  {
    FUN_0047e3b0(&DAT_006d5000);
    __wrap___cxa_guard_release(&DAT_006d6000);
  }
                    /* WARNING: Could not recover jumptable at 0x0047cbda. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_006d5008)();
  return;
}


// ==== 0047cc24  FUN_0047cc24  size=58

void FUN_0047cc24(void)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d6000 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d6000), iVar1 != 0))
  {
    FUN_0047e3b0(&DAT_006d5000);
    __wrap___cxa_guard_release(&DAT_006d6000);
  }
                    /* WARNING: Could not recover jumptable at 0x0047cc3e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_006d500c)();
  return;
}


// ==== 0047cc88  FUN_0047cc88  size=66

void FUN_0047cc88(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d6000 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d6000), iVar1 != 0))
  {
    FUN_0047e3b0(&DAT_006d5000);
    __wrap___cxa_guard_release(&DAT_006d6000);
  }
                    /* WARNING: Could not recover jumptable at 0x0047ccaa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_006d5010)(param_1,param_2);
  return;
}


// ==== 0047ccf4  FUN_0047ccf4  size=62

void FUN_0047ccf4(undefined4 param_1)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d6000 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d6000), iVar1 != 0))
  {
    FUN_0047e3b0(&DAT_006d5000);
    __wrap___cxa_guard_release(&DAT_006d6000);
  }
                    /* WARNING: Could not recover jumptable at 0x0047cd12. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_006d501c)(param_1);
  return;
}


// ==== 0047cd5c  FUN_0047cd5c  size=62

void FUN_0047cd5c(undefined4 param_1)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d6000 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d6000), iVar1 != 0))
  {
    FUN_0047e3b0(&DAT_006d5000);
    __wrap___cxa_guard_release(&DAT_006d6000);
  }
                    /* WARNING: Could not recover jumptable at 0x0047cd7a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_006d5020)(param_1);
  return;
}


// ==== 0047cdc4  FUN_0047cdc4  size=62

void FUN_0047cdc4(undefined4 param_1)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d6000 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d6000), iVar1 != 0))
  {
    FUN_0047e3b0(&DAT_006d5000);
    __wrap___cxa_guard_release(&DAT_006d6000);
  }
                    /* WARNING: Could not recover jumptable at 0x0047cde2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_006d5028)(param_1);
  return;
}


// ==== 0047ce2c  FUN_0047ce2c  size=62

void FUN_0047ce2c(undefined4 param_1)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d6000 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d6000), iVar1 != 0))
  {
    FUN_0047e3b0(&DAT_006d5000);
    __wrap___cxa_guard_release(&DAT_006d6000);
  }
                    /* WARNING: Could not recover jumptable at 0x0047ce4a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_006d502c)(param_1);
  return;
}


// ==== 0047ce94  FUN_0047ce94  size=80

void FUN_0047ce94(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d6000 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d6000), iVar1 != 0))
  {
    FUN_0047e3b0(&DAT_006d5000);
    __wrap___cxa_guard_release(&DAT_006d6000);
  }
                    /* WARNING: Could not recover jumptable at 0x0047cec4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_006d5034)(param_1,param_2,param_3,param_4);
  return;
}


// ==== 0047cf0c  FUN_0047cf0c  size=70

void FUN_0047cf0c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d6000 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d6000), iVar1 != 0))
  {
    FUN_0047e3b0(&DAT_006d5000);
    __wrap___cxa_guard_release(&DAT_006d6000);
  }
                    /* WARNING: Could not recover jumptable at 0x0047cf32. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_006d5038)(param_1,param_2,param_3);
  return;
}


// ==== 0047cf7c  FUN_0047cf7c  size=70

void FUN_0047cf7c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d6000 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d6000), iVar1 != 0))
  {
    FUN_0047e3b0(&DAT_006d5000);
    __wrap___cxa_guard_release(&DAT_006d6000);
  }
                    /* WARNING: Could not recover jumptable at 0x0047cfa2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_006d5040)(param_1,param_2,param_3);
  return;
}


// ==== 0047cfec  FUN_0047cfec  size=80

void FUN_0047cfec(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d6000 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d6000), iVar1 != 0))
  {
    FUN_0047e3b0(&DAT_006d5000);
    __wrap___cxa_guard_release(&DAT_006d6000);
  }
                    /* WARNING: Could not recover jumptable at 0x0047d01c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_006d5044)(param_1,param_2,param_3,param_4);
  return;
}


// ==== 0047d064  FUN_0047d064  size=80

void FUN_0047d064(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d6000 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d6000), iVar1 != 0))
  {
    FUN_0047e3b0(&DAT_006d5000);
    __wrap___cxa_guard_release(&DAT_006d6000);
  }
                    /* WARNING: Could not recover jumptable at 0x0047d094. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_006d5058)(param_1,param_2,param_3,param_4);
  return;
}


// ==== 0047d0dc  FUN_0047d0dc  size=70

void FUN_0047d0dc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d6000 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d6000), iVar1 != 0))
  {
    FUN_0047e3b0(&DAT_006d5000);
    __wrap___cxa_guard_release(&DAT_006d6000);
  }
                    /* WARNING: Could not recover jumptable at 0x0047d102. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_006d505c)(param_1,param_2,param_3);
  return;
}


// ==== 0047d14c  FUN_0047d14c  size=66

void FUN_0047d14c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d6000 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d6000), iVar1 != 0))
  {
    FUN_0047e3b0(&DAT_006d5000);
    __wrap___cxa_guard_release(&DAT_006d6000);
  }
                    /* WARNING: Could not recover jumptable at 0x0047d16e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_006d506c)(param_1,param_2);
  return;
}


// ==== 0047d1b8  FUN_0047d1b8  size=70

void FUN_0047d1b8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d6000 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d6000), iVar1 != 0))
  {
    FUN_0047e3b0(&DAT_006d5000);
    __wrap___cxa_guard_release(&DAT_006d6000);
  }
                    /* WARNING: Could not recover jumptable at 0x0047d1de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_006d5070)(param_1,param_2,param_3);
  return;
}


// ==== 0047d228  FUN_0047d228  size=66

void FUN_0047d228(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d6000 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d6000), iVar1 != 0))
  {
    FUN_0047e3b0(&DAT_006d5000);
    __wrap___cxa_guard_release(&DAT_006d6000);
  }
                    /* WARNING: Could not recover jumptable at 0x0047d24a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_006d5078)(param_1,param_2);
  return;
}


// ==== 0047d294  FUN_0047d294  size=70

void FUN_0047d294(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d6000 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d6000), iVar1 != 0))
  {
    FUN_0047e3b0(&DAT_006d5000);
    __wrap___cxa_guard_release(&DAT_006d6000);
  }
                    /* WARNING: Could not recover jumptable at 0x0047d2ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_006d507c)(param_1,param_2,param_3);
  return;
}


// ==== 0047d304  FUN_0047d304  size=72

void FUN_0047d304(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d6000 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d6000), iVar1 != 0))
  {
    FUN_0047e3b0(&DAT_006d5000);
    __wrap___cxa_guard_release(&DAT_006d6000);
  }
                    /* WARNING: Could not recover jumptable at 0x0047d32c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_006d508c)(param_1,param_2,param_3);
  return;
}


// ==== 0047d374  FUN_0047d374  size=64

void FUN_0047d374(undefined4 param_1)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d6000 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d6000), iVar1 != 0))
  {
    FUN_0047e3b0(&DAT_006d5000);
    __wrap___cxa_guard_release(&DAT_006d6000);
  }
                    /* WARNING: Could not recover jumptable at 0x0047d394. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_006d5094)(param_1);
  return;
}


// ==== 0047d3dc  FUN_0047d3dc  size=68

void FUN_0047d3dc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d6000 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d6000), iVar1 != 0))
  {
    FUN_0047e3b0(&DAT_006d5000);
    __wrap___cxa_guard_release(&DAT_006d6000);
  }
                    /* WARNING: Could not recover jumptable at 0x0047d400. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_006d50ac)(param_1,param_2);
  return;
}


// ==== 0047d448  FUN_0047d448  size=64

void FUN_0047d448(undefined4 param_1)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d6000 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d6000), iVar1 != 0))
  {
    FUN_0047e3b0(&DAT_006d5000);
    __wrap___cxa_guard_release(&DAT_006d6000);
  }
                    /* WARNING: Could not recover jumptable at 0x0047d468. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_006d50b0)(param_1);
  return;
}


// ==== 0047d4b0  FUN_0047d4b0  size=80

void FUN_0047d4b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d6000 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d6000), iVar1 != 0))
  {
    FUN_0047e3b0(&DAT_006d5000);
    __wrap___cxa_guard_release(&DAT_006d6000);
  }
                    /* WARNING: Could not recover jumptable at 0x0047d4e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_006d50c4)(param_1,param_2,param_3,param_4);
  return;
}


// ==== 0047d528  FUN_0047d528  size=72

void FUN_0047d528(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d6000 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d6000), iVar1 != 0))
  {
    FUN_0047e3b0(&DAT_006d5000);
    __wrap___cxa_guard_release(&DAT_006d6000);
  }
                    /* WARNING: Could not recover jumptable at 0x0047d550. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_006d50c8)(param_1,param_2,param_3);
  return;
}


// ==== 0047d598  FUN_0047d598  size=80

void FUN_0047d598(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d6000 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d6000), iVar1 != 0))
  {
    FUN_0047e3b0(&DAT_006d5000);
    __wrap___cxa_guard_release(&DAT_006d6000);
  }
                    /* WARNING: Could not recover jumptable at 0x0047d5c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_006d50cc)(param_1,param_2,param_3,param_4);
  return;
}


// ==== 0047d610  FUN_0047d610  size=72

void FUN_0047d610(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d6000 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d6000), iVar1 != 0))
  {
    FUN_0047e3b0(&DAT_006d5000);
    __wrap___cxa_guard_release(&DAT_006d6000);
  }
                    /* WARNING: Could not recover jumptable at 0x0047d638. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_006d50d0)(param_1,param_2,param_3);
  return;
}


// ==== 0047d680  FUN_0047d680  size=72

void FUN_0047d680(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d6000 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d6000), iVar1 != 0))
  {
    FUN_0047e3b0(&DAT_006d5000);
    __wrap___cxa_guard_release(&DAT_006d6000);
  }
                    /* WARNING: Could not recover jumptable at 0x0047d6a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_006d50d4)(param_1,param_2,param_3);
  return;
}


// ==== 0047d6f0  FUN_0047d6f0  size=72

void FUN_0047d6f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d6000 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d6000), iVar1 != 0))
  {
    FUN_0047e3b0(&DAT_006d5000);
    __wrap___cxa_guard_release(&DAT_006d6000);
  }
                    /* WARNING: Could not recover jumptable at 0x0047d718. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_006d50d8)(param_1,param_2,param_3);
  return;
}


// ==== 0047d760  FUN_0047d760  size=80

void FUN_0047d760(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d6000 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d6000), iVar1 != 0))
  {
    FUN_0047e3b0(&DAT_006d5000);
    __wrap___cxa_guard_release(&DAT_006d6000);
  }
                    /* WARNING: Could not recover jumptable at 0x0047d790. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_006d50dc)(param_1,param_2,param_3,param_4);
  return;
}


// ==== 0047d7d8  FUN_0047d7d8  size=68

void FUN_0047d7d8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d6000 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d6000), iVar1 != 0))
  {
    FUN_0047e3b0(&DAT_006d5000);
    __wrap___cxa_guard_release(&DAT_006d6000);
  }
                    /* WARNING: Could not recover jumptable at 0x0047d7fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_006d50e0)(param_1,param_2);
  return;
}


// ==== 0047d844  FUN_0047d844  size=72

void FUN_0047d844(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d6000 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d6000), iVar1 != 0))
  {
    FUN_0047e3b0(&DAT_006d5000);
    __wrap___cxa_guard_release(&DAT_006d6000);
  }
                    /* WARNING: Could not recover jumptable at 0x0047d86c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_006d50e4)(param_1,param_2,param_3);
  return;
}


// ==== 0047d8b4  FUN_0047d8b4  size=72

void FUN_0047d8b4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d6000 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d6000), iVar1 != 0))
  {
    FUN_0047e3b0(&DAT_006d5000);
    __wrap___cxa_guard_release(&DAT_006d6000);
  }
                    /* WARNING: Could not recover jumptable at 0x0047d8dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_006d50e8)(param_1,param_2,param_3);
  return;
}


// ==== 0047d924  FUN_0047d924  size=80

void FUN_0047d924(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d6000 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d6000), iVar1 != 0))
  {
    FUN_0047e3b0(&DAT_006d5000);
    __wrap___cxa_guard_release(&DAT_006d6000);
  }
                    /* WARNING: Could not recover jumptable at 0x0047d954. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_006d50ec)(param_1,param_2,param_3,param_4);
  return;
}


// ==== 0047d99c  FUN_0047d99c  size=68

void FUN_0047d99c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d6000 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d6000), iVar1 != 0))
  {
    FUN_0047e3b0(&DAT_006d5000);
    __wrap___cxa_guard_release(&DAT_006d6000);
  }
                    /* WARNING: Could not recover jumptable at 0x0047d9c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_006d50f0)(param_1,param_2);
  return;
}


// ==== 0047da08  FUN_0047da08  size=72

void FUN_0047da08(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d6000 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d6000), iVar1 != 0))
  {
    FUN_0047e3b0(&DAT_006d5000);
    __wrap___cxa_guard_release(&DAT_006d6000);
  }
                    /* WARNING: Could not recover jumptable at 0x0047da30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_006d50f4)(param_1,param_2,param_3);
  return;
}


// ==== 0047da78  FUN_0047da78  size=72

void FUN_0047da78(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d6000 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d6000), iVar1 != 0))
  {
    FUN_0047e3b0(&DAT_006d5000);
    __wrap___cxa_guard_release(&DAT_006d6000);
  }
                    /* WARNING: Could not recover jumptable at 0x0047daa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_006d50f8)(param_1,param_2,param_3);
  return;
}


// ==== 0047dae8  FUN_0047dae8  size=80

void FUN_0047dae8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d6000 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d6000), iVar1 != 0))
  {
    FUN_0047e3b0(&DAT_006d5000);
    __wrap___cxa_guard_release(&DAT_006d6000);
  }
                    /* WARNING: Could not recover jumptable at 0x0047db18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_006d50fc)(param_1,param_2,param_3,param_4);
  return;
}


// ==== 0047db60  FUN_0047db60  size=68

void FUN_0047db60(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d6000 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d6000), iVar1 != 0))
  {
    FUN_0047e3b0(&DAT_006d5000);
    __wrap___cxa_guard_release(&DAT_006d6000);
  }
                    /* WARNING: Could not recover jumptable at 0x0047db84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_006d5100)(param_1,param_2);
  return;
}


// ==== 0047dbcc  FUN_0047dbcc  size=72

void FUN_0047dbcc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d6000 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d6000), iVar1 != 0))
  {
    FUN_0047e3b0(&DAT_006d5000);
    __wrap___cxa_guard_release(&DAT_006d6000);
  }
                    /* WARNING: Could not recover jumptable at 0x0047dbf4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_006d5104)(param_1,param_2,param_3);
  return;
}


// ==== 0047dc3c  FUN_0047dc3c  size=64

void FUN_0047dc3c(undefined4 param_1)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d6000 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d6000), iVar1 != 0))
  {
    FUN_0047e3b0(&DAT_006d5000);
    __wrap___cxa_guard_release(&DAT_006d6000);
  }
                    /* WARNING: Could not recover jumptable at 0x0047dc5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_006d5108)(param_1);
  return;
}


// ==== 0047dca4  FUN_0047dca4  size=72

void FUN_0047dca4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d6000 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d6000), iVar1 != 0))
  {
    FUN_0047e3b0(&DAT_006d5000);
    __wrap___cxa_guard_release(&DAT_006d6000);
  }
                    /* WARNING: Could not recover jumptable at 0x0047dccc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_006d510c)(param_1,param_2,param_3);
  return;
}


// ==== 0047dd14  FUN_0047dd14  size=68

void FUN_0047dd14(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d6000 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d6000), iVar1 != 0))
  {
    FUN_0047e3b0(&DAT_006d5000);
    __wrap___cxa_guard_release(&DAT_006d6000);
  }
                    /* WARNING: Could not recover jumptable at 0x0047dd38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_006d5110)(param_1,param_2);
  return;
}


// ==== 0047dd80  FUN_0047dd80  size=64

void FUN_0047dd80(undefined4 param_1)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d6000 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d6000), iVar1 != 0))
  {
    FUN_0047e3b0(&DAT_006d5000);
    __wrap___cxa_guard_release(&DAT_006d6000);
  }
                    /* WARNING: Could not recover jumptable at 0x0047dda0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_006d5114)(param_1);
  return;
}


// ==== 0047dde8  FUN_0047dde8  size=64

void FUN_0047dde8(undefined4 param_1)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d6000 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d6000), iVar1 != 0))
  {
    FUN_0047e3b0(&DAT_006d5000);
    __wrap___cxa_guard_release(&DAT_006d6000);
  }
                    /* WARNING: Could not recover jumptable at 0x0047de08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_006d5128)(param_1);
  return;
}


// ==== 0047de50  FUN_0047de50  size=68

void FUN_0047de50(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d6000 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d6000), iVar1 != 0))
  {
    FUN_0047e3b0(&DAT_006d5000);
    __wrap___cxa_guard_release(&DAT_006d6000);
  }
                    /* WARNING: Could not recover jumptable at 0x0047de74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_006d512c)(param_1,param_2);
  return;
}


// ==== 0047debc  FUN_0047debc  size=60

void FUN_0047debc(void)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d6000 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d6000), iVar1 != 0))
  {
    FUN_0047e3b0(&DAT_006d5000);
    __wrap___cxa_guard_release(&DAT_006d6000);
  }
                    /* WARNING: Could not recover jumptable at 0x0047ded8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_006d5134)();
  return;
}


// ==== 0047df20  FUN_0047df20  size=68

void FUN_0047df20(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d6000 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d6000), iVar1 != 0))
  {
    FUN_0047e3b0(&DAT_006d5000);
    __wrap___cxa_guard_release(&DAT_006d6000);
  }
                    /* WARNING: Could not recover jumptable at 0x0047df44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_006d5140)(param_1,param_2);
  return;
}


// ==== 0047df8c  FUN_0047df8c  size=68

void FUN_0047df8c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d6000 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d6000), iVar1 != 0))
  {
    FUN_0047e3b0(&DAT_006d5000);
    __wrap___cxa_guard_release(&DAT_006d6000);
  }
                    /* WARNING: Could not recover jumptable at 0x0047dfb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_006d5144)(param_1,param_2);
  return;
}


// ==== 0047dff8  FUN_0047dff8  size=68

void FUN_0047dff8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d6000 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d6000), iVar1 != 0))
  {
    FUN_0047e3b0(&DAT_006d5000);
    __wrap___cxa_guard_release(&DAT_006d6000);
  }
                    /* WARNING: Could not recover jumptable at 0x0047e01c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_006d5148)(param_1,param_2);
  return;
}


// ==== 0047e064  FUN_0047e064  size=60

void FUN_0047e064(void)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d6000 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d6000), iVar1 != 0))
  {
    FUN_0047e3b0(&DAT_006d5000);
    __wrap___cxa_guard_release(&DAT_006d6000);
  }
                    /* WARNING: Could not recover jumptable at 0x0047e080. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_006d514c)();
  return;
}


// ==== 0047e0c8  FUN_0047e0c8  size=80

void FUN_0047e0c8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d6000 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d6000), iVar1 != 0))
  {
    FUN_0047e3b0(&DAT_006d5000);
    __wrap___cxa_guard_release(&DAT_006d6000);
  }
                    /* WARNING: Could not recover jumptable at 0x0047e0f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_006d5150)(param_1,param_2,param_3,param_4);
  return;
}


// ==== 0047e140  FUN_0047e140  size=64

void FUN_0047e140(undefined4 param_1)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d6000 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d6000), iVar1 != 0))
  {
    FUN_0047e3b0(&DAT_006d5000);
    __wrap___cxa_guard_release(&DAT_006d6000);
  }
                    /* WARNING: Could not recover jumptable at 0x0047e160. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_006d5154)(param_1);
  return;
}


// ==== 0047e1a8  FUN_0047e1a8  size=60

void FUN_0047e1a8(void)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d6000 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d6000), iVar1 != 0))
  {
    FUN_0047e3b0(&DAT_006d5000);
    __wrap___cxa_guard_release(&DAT_006d6000);
  }
                    /* WARNING: Could not recover jumptable at 0x0047e1c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_006d5158)();
  return;
}


// ==== 0047e20c  FUN_0047e20c  size=60

void FUN_0047e20c(void)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d6000 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d6000), iVar1 != 0))
  {
    FUN_0047e3b0(&DAT_006d5000);
    __wrap___cxa_guard_release(&DAT_006d6000);
  }
                    /* WARNING: Could not recover jumptable at 0x0047e228. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_006d515c)();
  return;
}


// ==== 0047e270  FUN_0047e270  size=68

void FUN_0047e270(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d6000 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d6000), iVar1 != 0))
  {
    FUN_0047e3b0(&DAT_006d5000);
    __wrap___cxa_guard_release(&DAT_006d6000);
  }
                    /* WARNING: Could not recover jumptable at 0x0047e294. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_006d5160)(param_1,param_2);
  return;
}


// ==== 0047e2dc  FUN_0047e2dc  size=72

void FUN_0047e2dc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d6000 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d6000), iVar1 != 0))
  {
    FUN_0047e3b0(&DAT_006d5000);
    __wrap___cxa_guard_release(&DAT_006d6000);
  }
                    /* WARNING: Could not recover jumptable at 0x0047e304. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_006d5164)(param_1,DAT_006d5164,param_3,param_4);
  return;
}


// ==== 0047e34c  FUN_0047e34c  size=60

void FUN_0047e34c(void)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d6000 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d6000), iVar1 != 0))
  {
    FUN_0047e3b0(&DAT_006d5000);
    __wrap___cxa_guard_release(&DAT_006d6000);
  }
                    /* WARNING: Could not recover jumptable at 0x0047e368. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_006d5168)();
  return;
}


// ==== 0047e3b0  FUN_0047e3b0  size=886

undefined4 * FUN_0047e3b0(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = 0;
  param_1[0x5a] = &DAT_00482581;
  param_1[0x58] = 0x482531;
  param_1[0x59] = 0x482559;
  param_1[0x50] = &DAT_00482415;
  param_1[0x51] = &DAT_00482435;
  param_1[0x52] = &DAT_00482455;
  param_1[0x53] = &LAB_00482474_1;
  param_1[0x54] = 0x48249d;
  param_1[0x55] = &DAT_004824c9;
  param_1[0x56] = &LAB_004824e8_1;
  param_1[0x57] = 0x48250d;
  param_1[0x4a] = 0x482345;
  param_1[0x4b] = 0x482369;
  param_1[0x48] = 0x4822fd;
  param_1[0x49] = 0x482321;
  param_1[0x4c] = &DAT_0048238d;
  param_1[0x4d] = &LAB_004823ac_1;
  param_1[0x4e] = &DAT_004823d5;
  param_1[0x4f] = &DAT_004823f5;
  param_1[0x42] = 0x482225;
  param_1[0x43] = 0x482249;
  param_1[0x40] = 0x4821dd;
  param_1[0x41] = 0x482201;
  param_1[0x44] = 0x48226d;
  param_1[0x45] = 0x482291;
  param_1[0x46] = 0x4822b5;
  param_1[0x47] = 0x4822d9;
  param_1[0x3a] = 0x482105;
  param_1[0x3b] = 0x482129;
  param_1[0x38] = 0x4820bd;
  param_1[0x39] = 0x4820e1;
  param_1[0x3c] = 0x48214d;
  param_1[0x3d] = 0x482171;
  param_1[0x3e] = 0x482195;
  param_1[0x3f] = 0x4821b9;
  param_1[0x32] = 0x481fe5;
  param_1[0x33] = 0x482009;
  param_1[0x30] = 0x481f9d;
  param_1[0x31] = 0x481fc1;
  param_1[0x34] = 0x48202d;
  param_1[0x35] = 0x482051;
  param_1[0x36] = 0x482075;
  param_1[0x37] = 0x482099;
  param_1[0x2a] = 0x481ec5;
  param_1[0x2b] = 0x481ee9;
  param_1[0x28] = 0x481e7d;
  param_1[0x29] = 0x481ea1;
  param_1[0x2c] = 0x481f0d;
  param_1[0x2d] = 0x481f31;
  param_1[0x2e] = 0x481f55;
  param_1[0x2f] = 0x481f79;
  param_1[0x22] = 0x481da5;
  param_1[0x23] = 0x481dc9;
  param_1[0x20] = 0x481d5d;
  param_1[0x21] = 0x481d81;
  param_1[0x24] = 0x481ded;
  param_1[0x25] = 0x481e11;
  param_1[0x26] = 0x481e35;
  param_1[0x27] = 0x481e59;
  param_1[0x1a] = 0x481c85;
  param_1[0x1b] = 0x481ca9;
  param_1[0x18] = 0x481c3d;
  param_1[0x19] = 0x481c61;
  param_1[0x1c] = 0x481ccd;
  param_1[0x1d] = 0x481cf1;
  param_1[0x1e] = 0x481d15;
  param_1[0x1f] = 0x481d39;
  param_1[0x12] = 0x481b65;
  param_1[0x13] = 0x481b89;
  param_1[0x10] = 0x481b1d;
  param_1[0x11] = 0x481b41;
  param_1[0x14] = 0x481bad;
  param_1[0x15] = 0x481bd1;
  param_1[0x16] = 0x481bf5;
  param_1[0x17] = 0x481c19;
  param_1[10] = 0x481a45;
  param_1[0xb] = 0x481a69;
  param_1[8] = 0x4819fd;
  param_1[9] = 0x481a21;
  param_1[0xc] = 0x481a8d;
  param_1[0xd] = 0x481ab1;
  param_1[0xe] = 0x481ad5;
  param_1[0xf] = 0x481af9;
  param_1[5] = 0x481991;
  param_1[6] = 0x4819b5;
  param_1[1] = 0x481901;
  param_1[2] = 0x481925;
  param_1[7] = 0x4819d9;
  param_1[3] = 0x481949;
  param_1[4] = 0x48196d;
  if (((uint)param_1 & 0xfff) != 0) {
    __android_log_print(7,"ipcLoader [RUNTIMEIPC]","IPCVtable object is not page aligned");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_0047e8a0(param_1);
  iVar1 = mprotect(param_1,0x1000,1);
  if (iVar1 != 0) {
    __android_log_print(7,"ipcLoader [RUNTIMEIPC]","Failed to make IPCVtable object read only");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return param_1;
}


