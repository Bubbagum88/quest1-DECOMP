// unsorted part 35 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00422cb0  FUN_00422cb0  [none]
//   0042303a  FUN_0042303a  [none]
//   004235de  FUN_004235de  [none]
//   00423958  FUN_00423958  [none]
//   00423daa  FUN_00423daa  [none]
//   00423f60  FUN_00423f60  [none]
//   00426100  FUN_00426100  [none]
//   004279f0  FUN_004279f0  [none]
//   00428004  FUN_00428004  [none]

// ==== 00422cb0  FUN_00422cb0  size=906

void FUN_00422cb0(undefined8 *param_1,int param_2,uint param_3,int param_4,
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
  
  if ((int)param_3 < 1) {
    auVar4 = param_5[5];
    auVar6 = param_5[0x10];
    iVar1 = param_3 - 1;
    auVar3 = param_5[4];
    auVar5 = param_5[0x11];
    if (param_4 + param_2 == 0) {
      iVar1 = iVar1 + param_2 + -1;
      pauVar2 = (undefined1 (*) [16])(param_6 + iVar1 * 0x20);
      iVar1 = param_6 + (iVar1 + param_2 * 10) * 0x20;
      auVar7 = FloatVectorMult(auVar6,*pauVar2,2,0x20);
      auVar3 = FloatVectorMult(auVar3,*(undefined1 (*) [16])(iVar1 + -0x140),2,0x20);
      auVar8 = FloatVectorMult(auVar4,*(undefined1 (*) [16])(iVar1 + -0x130),2,0x20);
      auVar6 = FloatVectorMult(auVar5,pauVar2[1],2,0x20);
      auVar4 = FloatVectorAdd(auVar7,auVar3,2);
      auVar6 = FloatVectorAdd(auVar6,auVar8,2);
    }
    else if (param_4 == param_2) {
      iVar1 = iVar1 + param_2 + -1;
      pauVar2 = (undefined1 (*) [16])(param_6 + iVar1 * 0x20);
      iVar1 = param_6 + (iVar1 + param_2 * 10) * 0x20;
      auVar3 = FloatVectorMult(auVar3,*pauVar2,2,0x20);
      auVar7 = FloatVectorMult(auVar6,*(undefined1 (*) [16])(iVar1 + -0x140),2,0x20);
      auVar6 = FloatVectorMult(auVar5,*(undefined1 (*) [16])(iVar1 + -0x130),2,0x20);
      auVar5 = FloatVectorMult(auVar4,pauVar2[1],2,0x20);
      auVar4 = FloatVectorSub(auVar7,auVar3,2,0x20);
      auVar6 = FloatVectorSub(auVar6,auVar5,2,0x20);
    }
    else {
      iVar1 = param_6 + iVar1 * 0x20 + param_2 * 0xc0 + param_4 * 0xa0;
      auVar4 = FloatVectorMult(param_5[10],*(undefined1 (*) [16])(iVar1 + -0xc0),2,0x20);
      auVar6 = FloatVectorMult(param_5[0xb],*(undefined1 (*) [16])(iVar1 + -0xb0),2,0x20);
    }
    auVar3 = param_5[1];
    iVar1 = 1 - param_3;
    auVar5 = param_5[0xd];
    auVar7 = param_5[0xc];
    if (-param_4 == param_2) {
      iVar1 = iVar1 + param_2 + -1;
      pauVar2 = (undefined1 (*) [16])(param_6 + iVar1 * 0x20);
      param_6 = param_6 + (iVar1 + param_2 * 10) * 0x20;
      auVar8 = FloatVectorMult(auVar7,*pauVar2,2,0x20);
      auVar7 = FloatVectorMult(*param_5,*(undefined1 (*) [16])(param_6 + -0x140),2,0x20);
      auVar9 = FloatVectorMult(auVar3,*(undefined1 (*) [16])(param_6 + -0x130),2,0x20);
      auVar5 = FloatVectorMult(auVar5,pauVar2[1],2,0x20);
      auVar3 = FloatVectorAdd(auVar8,auVar7,2);
      auVar5 = FloatVectorAdd(auVar5,auVar9,2);
    }
    else if (param_4 == param_2) {
      iVar1 = iVar1 + param_2 + -1;
      pauVar2 = (undefined1 (*) [16])(param_6 + iVar1 * 0x20);
      param_6 = param_6 + (iVar1 + param_2 * 10) * 0x20;
      auVar8 = FloatVectorMult(*param_5,*pauVar2,2,0x20);
      auVar7 = FloatVectorMult(auVar7,*(undefined1 (*) [16])(param_6 + -0x140),2,0x20);
      auVar5 = FloatVectorMult(auVar5,*(undefined1 (*) [16])(param_6 + -0x130),2,0x20);
      auVar9 = FloatVectorMult(auVar3,pauVar2[1],2,0x20);
      auVar3 = FloatVectorSub(auVar7,auVar8,2,0x20);
      auVar5 = FloatVectorSub(auVar5,auVar9,2,0x20);
    }
    else {
      param_6 = param_6 + param_2 * 0xc0 + param_4 * 0xa0 + iVar1 * 0x20;
      auVar5 = FloatVectorMult(param_5[7],*(undefined1 (*) [16])(param_6 + -0xb0),2,0x20);
      auVar3 = FloatVectorMult(param_5[6],*(undefined1 (*) [16])(param_6 + -0xc0),2,0x20);
    }
    auVar3 = FloatVectorSub(auVar4,auVar3,2,0x20);
    auVar4 = FloatVectorSub(auVar6,auVar5,2,0x20);
  }
  else {
    auVar4 = param_5[4];
    auVar6 = param_5[5];
    auVar3 = param_5[0x11];
    auVar5 = param_5[0x10];
    if (param_4 + param_2 == 0) {
      pauVar2 = (undefined1 (*) [16])(param_6 + (param_3 + param_2) * 0x20);
      iVar1 = param_6 + (param_3 + param_2 + param_2 * 10) * 0x20;
      auVar5 = FloatVectorMult(auVar5,*pauVar2,2,0x20);
      auVar3 = FloatVectorMult(auVar3,pauVar2[1],2,0x20);
      auVar4 = FloatVectorMult(auVar4,*(undefined1 (*) [16])(iVar1 + -0x140),2,0x20);
      auVar6 = FloatVectorMult(auVar6,*(undefined1 (*) [16])(iVar1 + -0x130),2,0x20);
      auVar4 = FloatVectorAdd(auVar5,auVar4,2);
      auVar6 = FloatVectorAdd(auVar3,auVar6,2);
    }
    else if (param_4 == param_2) {
      pauVar2 = (undefined1 (*) [16])(param_6 + (param_3 + param_2) * 0x20);
      iVar1 = param_6 + (param_3 + param_2 + param_2 * 10) * 0x20;
      auVar4 = FloatVectorMult(auVar4,*pauVar2,2,0x20);
      auVar5 = FloatVectorMult(auVar5,*(undefined1 (*) [16])(iVar1 + -0x140),2,0x20);
      auVar7 = FloatVectorMult(auVar6,pauVar2[1],2,0x20);
      auVar6 = FloatVectorMult(auVar3,*(undefined1 (*) [16])(iVar1 + -0x130),2,0x20);
      auVar4 = FloatVectorSub(auVar5,auVar4,2,0x20);
      auVar6 = FloatVectorSub(auVar6,auVar7,2,0x20);
    }
    else {
      iVar1 = param_6 + param_3 * 0x20 + param_2 * 0xc0 + param_4 * 0xa0;
      auVar4 = FloatVectorMult(param_5[10],*(undefined1 (*) [16])(iVar1 + -0xa0),2,0x20);
      auVar6 = FloatVectorMult(param_5[0xb],*(undefined1 (*) [16])(iVar1 + -0x90),2,0x20);
    }
    auVar3 = param_5[1];
    param_3 = ~param_3;
    auVar5 = param_5[0xd];
    auVar7 = param_5[0xc];
    if (-param_4 == param_2) {
      iVar1 = param_3 + param_2 + -1;
      pauVar2 = (undefined1 (*) [16])(param_6 + iVar1 * 0x20);
      param_6 = param_6 + (iVar1 + param_2 * 10) * 0x20;
      auVar8 = FloatVectorMult(auVar7,*pauVar2,2,0x20);
      auVar7 = FloatVectorMult(*param_5,*(undefined1 (*) [16])(param_6 + -0x140),2,0x20);
      auVar9 = FloatVectorMult(auVar3,*(undefined1 (*) [16])(param_6 + -0x130),2,0x20);
      auVar5 = FloatVectorMult(auVar5,pauVar2[1],2,0x20);
      auVar3 = FloatVectorAdd(auVar8,auVar7,2);
      auVar5 = FloatVectorAdd(auVar5,auVar9,2);
    }
    else if (param_4 == param_2) {
      iVar1 = param_3 + param_2 + -1;
      pauVar2 = (undefined1 (*) [16])(param_6 + iVar1 * 0x20);
      param_6 = param_6 + (iVar1 + param_2 * 10) * 0x20;
      auVar8 = FloatVectorMult(*param_5,*pauVar2,2,0x20);
      auVar7 = FloatVectorMult(auVar7,*(undefined1 (*) [16])(param_6 + -0x140),2,0x20);
      auVar5 = FloatVectorMult(auVar5,*(undefined1 (*) [16])(param_6 + -0x130),2,0x20);
      auVar9 = FloatVectorMult(auVar3,pauVar2[1],2,0x20);
      auVar3 = FloatVectorSub(auVar7,auVar8,2,0x20);
      auVar5 = FloatVectorSub(auVar5,auVar9,2,0x20);
    }
    else {
      param_6 = param_6 + param_2 * 0xc0 + param_4 * 0xa0 + param_3 * 0x20;
      auVar5 = FloatVectorMult(param_5[7],*(undefined1 (*) [16])(param_6 + -0xb0),2,0x20);
      auVar3 = FloatVectorMult(param_5[6],*(undefined1 (*) [16])(param_6 + -0xc0),2,0x20);
    }
    auVar3 = FloatVectorAdd(auVar4,auVar3,2);
    auVar4 = FloatVectorAdd(auVar6,auVar5,2);
  }
  *param_1 = auVar3._0_8_;
  param_1[1] = auVar3._8_8_;
  param_1[2] = auVar4._0_8_;
  param_1[3] = auVar4._8_8_;
  return;
}


// ==== 0042303a  FUN_0042303a  size=1444

void FUN_0042303a(undefined8 *param_1,int param_2,uint param_3,int param_4,
                 undefined1 (*param_5) [16],int param_6)

{
  int iVar1;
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
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  
  pauVar5 = param_5 + 6;
  pauVar6 = param_5 + 7;
  pauVar4 = param_5 + 0xd;
  pauVar10 = param_5 + 1;
  pauVar12 = param_5 + 4;
  pauVar11 = param_5 + 5;
  pauVar2 = param_5 + 10;
  pauVar7 = param_5 + 0xb;
  pauVar9 = param_5 + 0xc;
  pauVar3 = param_5 + 0x10;
  pauVar8 = param_5 + 0x11;
  if (param_3 != 0) {
    if ((int)param_3 < 1) {
      if (param_3 == 0xffffffff) {
        auVar13._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
        auVar13._0_8_ = 0x3f8000003f800000;
        auVar13 = *(undefined1 (*) [16])(auVar13 << 0x40 | auVar13);
      }
      else {
        auVar13 = (undefined1  [16])0x0;
      }
      if (param_4 + param_2 == 0) {
        pauVar2 = (undefined1 (*) [16])(param_6 + (param_3 + param_2) * 0x20);
        iVar1 = param_6 + (param_3 + param_2 + param_2 * 6) * 0x20;
        auVar16 = FloatVectorMult(*pauVar3,*pauVar2,2,0x20);
        auVar14 = FloatVectorMult(*pauVar8,pauVar2[1],2,0x20);
        auVar15 = FloatVectorMult(*pauVar12,*(undefined1 (*) [16])(iVar1 + -0xc0),2,0x20);
        auVar17 = FloatVectorMult(*pauVar11,*(undefined1 (*) [16])(iVar1 + -0xb0),2,0x20);
        auVar15 = FloatVectorAdd(auVar16,auVar15,2);
        auVar14 = FloatVectorAdd(auVar14,auVar17,2);
      }
      else if (param_4 == param_2) {
        pauVar2 = (undefined1 (*) [16])(param_6 + (param_3 + param_2) * 0x20);
        iVar1 = param_6 + (param_3 + param_2 + param_2 * 6) * 0x20;
        auVar15 = FloatVectorMult(*pauVar12,*pauVar2,2,0x20);
        auVar16 = FloatVectorMult(*pauVar3,*(undefined1 (*) [16])(iVar1 + -0xc0),2,0x20);
        auVar17 = FloatVectorMult(*pauVar11,pauVar2[1],2,0x20);
        auVar14 = FloatVectorMult(*pauVar8,*(undefined1 (*) [16])(iVar1 + -0xb0),2,0x20);
        auVar15 = FloatVectorSub(auVar16,auVar15,2,0x20);
        auVar14 = FloatVectorSub(auVar14,auVar17,2,0x20);
      }
      else {
        iVar1 = param_6 + param_3 * 0x20 + param_2 * 0x80 + param_4 * 0x60;
        auVar15 = FloatVectorMult(*pauVar2,*(undefined1 (*) [16])(iVar1 + -0x60),2,0x20);
        auVar14 = FloatVectorMult(*pauVar7,*(undefined1 (*) [16])(iVar1 + -0x50),2,0x20);
      }
      param_3 = ~param_3;
      if (-param_4 == param_2) {
        iVar1 = param_2 + param_3 + -1;
        pauVar3 = (undefined1 (*) [16])(param_6 + iVar1 * 0x20);
        param_6 = param_6 + (iVar1 + param_2 * 6) * 0x20;
        auVar18 = FloatVectorMult(*pauVar9,*pauVar3,2,0x20);
        auVar16 = FloatVectorMult(*param_5,*(undefined1 (*) [16])(param_6 + -0xc0),2,0x20);
        auVar20 = FloatVectorMult(*pauVar10,*(undefined1 (*) [16])(param_6 + -0xb0),2,0x20);
        auVar17 = FloatVectorMult(*pauVar4,pauVar3[1],2,0x20);
        auVar16 = FloatVectorAdd(auVar18,auVar16,2);
        auVar17 = FloatVectorAdd(auVar17,auVar20,2);
      }
      else if (param_4 == param_2) {
        iVar1 = param_2 + param_3 + -1;
        pauVar3 = (undefined1 (*) [16])(param_6 + iVar1 * 0x20);
        param_6 = param_6 + (iVar1 + param_2 * 6) * 0x20;
        auVar16 = FloatVectorMult(*param_5,*pauVar3,2,0x20);
        auVar20 = FloatVectorMult(*pauVar9,*(undefined1 (*) [16])(param_6 + -0xc0),2,0x20);
        auVar18 = FloatVectorMult(*pauVar4,*(undefined1 (*) [16])(param_6 + -0xb0),2,0x20);
        auVar17 = FloatVectorMult(*pauVar10,pauVar3[1],2,0x20);
        auVar16 = FloatVectorSub(auVar20,auVar16,2,0x20);
        auVar17 = FloatVectorSub(auVar18,auVar17,2,0x20);
      }
      else {
        param_6 = param_6 + param_2 * 0x80 + param_3 * 0x20 + param_4 * 0x60;
        auVar16 = FloatVectorMult(*pauVar5,*(undefined1 (*) [16])(param_6 + -0x80),2,0x20);
        auVar17 = FloatVectorMult(*pauVar6,*(undefined1 (*) [16])(param_6 + -0x70),2,0x20);
      }
      auVar18._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar18._0_8_ = 0x3f8000003f800000;
      auVar18 = *(undefined1 (*) [16])(auVar18 << 0x40 | auVar18);
      auVar19 = FloatVectorAdd(auVar13,auVar18,2);
      auVar20 = VectorCompareEqual(auVar19,0,4);
      auVar13 = FloatVectorSub(auVar18,auVar13,2,0x20);
      auVar21 = VectorReciprocalSquareRootEstimate(auVar19,1);
      auVar18 = FloatVectorMult(auVar13,auVar15,2,0x20);
      auVar15 = FloatVectorMult(auVar13,auVar14,2,0x20);
      auVar21 = auVar21 & ~auVar20;
      auVar13 = FloatVectorMult(auVar19,auVar21,2,0x20);
      auVar13 = VectorReciprocalSquareRootStep(auVar13,auVar21);
      auVar13 = FloatVectorMult(auVar13,auVar21,2,0x20);
      auVar13 = FloatVectorMult(auVar19,auVar13,2,0x20);
      auVar14 = FloatVectorMult(auVar16,auVar13,2,0x20);
      auVar13 = FloatVectorMult(auVar17,auVar13,2,0x20);
      auVar14 = FloatVectorAdd(auVar18,auVar14,2);
      auVar13 = FloatVectorAdd(auVar15,auVar13,2);
    }
    else {
      if (param_3 == 1) {
        auVar15._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
        auVar15._0_8_ = 0x3f8000003f800000;
        auVar13 = *(undefined1 (*) [16])(auVar15 << 0x40 | auVar15);
      }
      else {
        auVar13 = (undefined1  [16])0x0;
      }
      iVar1 = param_3 - 1;
      if (param_4 + param_2 == 0) {
        iVar1 = iVar1 + param_2 + -1;
        pauVar2 = (undefined1 (*) [16])(param_6 + iVar1 * 0x20);
        iVar1 = param_6 + (iVar1 + param_2 * 6) * 0x20;
        auVar16 = FloatVectorMult(*pauVar3,*pauVar2,2,0x20);
        auVar15 = FloatVectorMult(*pauVar12,*(undefined1 (*) [16])(iVar1 + -0xc0),2,0x20);
        auVar17 = FloatVectorMult(*pauVar11,*(undefined1 (*) [16])(iVar1 + -0xb0),2,0x20);
        auVar14 = FloatVectorMult(*pauVar8,pauVar2[1],2,0x20);
        auVar15 = FloatVectorAdd(auVar16,auVar15,2);
        auVar14 = FloatVectorAdd(auVar14,auVar17,2);
      }
      else if (param_4 == param_2) {
        iVar1 = iVar1 + param_2 + -1;
        pauVar2 = (undefined1 (*) [16])(param_6 + iVar1 * 0x20);
        iVar1 = param_6 + (iVar1 + param_2 * 6) * 0x20;
        auVar15 = FloatVectorMult(*pauVar12,*pauVar2,2,0x20);
        auVar16 = FloatVectorMult(*pauVar3,*(undefined1 (*) [16])(iVar1 + -0xc0),2,0x20);
        auVar14 = FloatVectorMult(*pauVar8,*(undefined1 (*) [16])(iVar1 + -0xb0),2,0x20);
        auVar17 = FloatVectorMult(*pauVar11,pauVar2[1],2,0x20);
        auVar15 = FloatVectorSub(auVar16,auVar15,2,0x20);
        auVar14 = FloatVectorSub(auVar14,auVar17,2,0x20);
      }
      else {
        iVar1 = param_6 + iVar1 * 0x20 + param_2 * 0x80 + param_4 * 0x60;
        auVar15 = FloatVectorMult(*pauVar2,*(undefined1 (*) [16])(iVar1 + -0x80),2,0x20);
        auVar14 = FloatVectorMult(*pauVar7,*(undefined1 (*) [16])(iVar1 + -0x70),2,0x20);
      }
      iVar1 = 1 - param_3;
      if (-param_4 == param_2) {
        iVar1 = iVar1 + param_2 + -1;
        pauVar3 = (undefined1 (*) [16])(param_6 + iVar1 * 0x20);
        param_6 = param_6 + (iVar1 + param_2 * 6) * 0x20;
        auVar18 = FloatVectorMult(*pauVar9,*pauVar3,2,0x20);
        auVar16 = FloatVectorMult(*param_5,*(undefined1 (*) [16])(param_6 + -0xc0),2,0x20);
        auVar20 = FloatVectorMult(*pauVar10,*(undefined1 (*) [16])(param_6 + -0xb0),2,0x20);
        auVar17 = FloatVectorMult(*pauVar4,pauVar3[1],2,0x20);
        auVar16 = FloatVectorAdd(auVar18,auVar16,2);
        auVar17 = FloatVectorAdd(auVar17,auVar20,2);
      }
      else if (param_4 == param_2) {
        iVar1 = iVar1 + param_2 + -1;
        pauVar3 = (undefined1 (*) [16])(param_6 + iVar1 * 0x20);
        param_6 = param_6 + (iVar1 + param_2 * 6) * 0x20;
        auVar16 = FloatVectorMult(*param_5,*pauVar3,2,0x20);
        auVar20 = FloatVectorMult(*pauVar9,*(undefined1 (*) [16])(param_6 + -0xc0),2,0x20);
        auVar18 = FloatVectorMult(*pauVar4,*(undefined1 (*) [16])(param_6 + -0xb0),2,0x20);
        auVar17 = FloatVectorMult(*pauVar10,pauVar3[1],2,0x20);
        auVar16 = FloatVectorSub(auVar20,auVar16,2,0x20);
        auVar17 = FloatVectorSub(auVar18,auVar17,2,0x20);
      }
      else {
        param_6 = param_6 + iVar1 * 0x20 + param_2 * 0x80 + param_4 * 0x60;
        auVar17 = FloatVectorMult(*pauVar6,*(undefined1 (*) [16])(param_6 + -0x70),2,0x20);
        auVar16 = FloatVectorMult(*pauVar5,*(undefined1 (*) [16])(param_6 + -0x80),2,0x20);
      }
      auVar20._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar20._0_8_ = 0x3f8000003f800000;
      auVar18 = *(undefined1 (*) [16])(auVar20 << 0x40 | auVar20);
      auVar19 = FloatVectorAdd(auVar13,auVar18,2);
      auVar20 = VectorCompareEqual(auVar19,0,4);
      auVar13 = FloatVectorSub(auVar18,auVar13,2,0x20);
      auVar21 = VectorReciprocalSquareRootEstimate(auVar19,1);
      auVar18 = FloatVectorMult(auVar13,auVar16,2,0x20);
      auVar16 = FloatVectorMult(auVar13,auVar17,2,0x20);
      auVar21 = auVar21 & ~auVar20;
      auVar13 = FloatVectorMult(auVar19,auVar21,2,0x20);
      auVar13 = VectorReciprocalSquareRootStep(auVar13,auVar21);
      auVar13 = FloatVectorMult(auVar13,auVar21,2,0x20);
      auVar17 = FloatVectorMult(auVar19,auVar13,2,0x20);
      auVar13 = FloatVectorMult(auVar15,auVar17,2,0x20);
      auVar15 = FloatVectorMult(auVar14,auVar17,2,0x20);
      auVar14 = FloatVectorSub(auVar13,auVar18,2,0x20);
      auVar13 = FloatVectorSub(auVar15,auVar16,2,0x20);
    }
    *param_1 = auVar14._0_8_;
    param_1[1] = auVar14._8_8_;
    param_1[2] = auVar13._0_8_;
    param_1[3] = auVar13._8_8_;
    return;
  }
  if (param_4 + param_2 == 0) {
    pauVar2 = (undefined1 (*) [16])(param_6 + param_2 * 0x20);
    auVar14 = FloatVectorMult(*pauVar3,*pauVar2,2,0x20);
    iVar1 = param_6 + param_2 * 0xe0;
    auVar15 = FloatVectorMult(*pauVar8,pauVar2[1],2,0x20);
    auVar13 = FloatVectorMult(*pauVar12,*(undefined1 (*) [16])(iVar1 + -0xc0),2,0x20);
    auVar16 = FloatVectorMult(*pauVar11,*(undefined1 (*) [16])(iVar1 + -0xb0),2,0x20);
    auVar13 = FloatVectorAdd(auVar14,auVar13,2);
    auVar15 = FloatVectorAdd(auVar15,auVar16,2);
  }
  else if (param_4 == param_2) {
    pauVar2 = (undefined1 (*) [16])(param_6 + param_2 * 0x20);
    auVar13 = FloatVectorMult(*pauVar12,*pauVar2,2,0x20);
    iVar1 = param_6 + param_2 * 0xe0;
    auVar14 = FloatVectorMult(*pauVar3,*(undefined1 (*) [16])(iVar1 + -0xc0),2,0x20);
    auVar16 = FloatVectorMult(*pauVar11,pauVar2[1],2,0x20);
    auVar15 = FloatVectorMult(*pauVar8,*(undefined1 (*) [16])(iVar1 + -0xb0),2,0x20);
    auVar13 = FloatVectorSub(auVar14,auVar13,2,0x20);
    auVar15 = FloatVectorSub(auVar15,auVar16,2,0x20);
  }
  else {
    iVar1 = param_6 + param_4 * 0x60 + param_2 * 0x80;
    auVar13 = FloatVectorMult(*pauVar2,*(undefined1 (*) [16])(iVar1 + -0x60),2,0x20);
    auVar15 = FloatVectorMult(*pauVar7,*(undefined1 (*) [16])(iVar1 + -0x50),2,0x20);
  }
  if (-param_4 == param_2) {
    pauVar3 = (undefined1 (*) [16])(param_6 + (param_2 + -2) * 0x20);
    param_6 = param_6 + (param_2 + -2 + param_2 * 6) * 0x20;
    auVar17 = FloatVectorMult(*pauVar9,*pauVar3,2,0x20);
    auVar16 = FloatVectorMult(*pauVar4,pauVar3[1],2,0x20);
    auVar14 = FloatVectorMult(*param_5,*(undefined1 (*) [16])(param_6 + -0xc0),2,0x20);
    auVar18 = FloatVectorMult(*pauVar10,*(undefined1 (*) [16])(param_6 + -0xb0),2,0x20);
    auVar14 = FloatVectorAdd(auVar17,auVar14,2);
    auVar16 = FloatVectorAdd(auVar16,auVar18,2);
  }
  else if (param_4 == param_2) {
    pauVar3 = (undefined1 (*) [16])(param_6 + (param_2 + -2) * 0x20);
    param_6 = param_6 + (param_2 + -2 + param_2 * 6) * 0x20;
    auVar14 = FloatVectorMult(*param_5,*pauVar3,2,0x20);
    auVar17 = FloatVectorMult(*pauVar9,*(undefined1 (*) [16])(param_6 + -0xc0),2,0x20);
    auVar18 = FloatVectorMult(*pauVar10,pauVar3[1],2,0x20);
    auVar16 = FloatVectorMult(*pauVar4,*(undefined1 (*) [16])(param_6 + -0xb0),2,0x20);
    auVar14 = FloatVectorSub(auVar17,auVar14,2,0x20);
    auVar16 = FloatVectorSub(auVar16,auVar18,2,0x20);
  }
  else {
    param_6 = param_6 + param_4 * 0x60 + param_2 * 0x80;
    auVar14 = FloatVectorMult(*pauVar5,*(undefined1 (*) [16])(param_6 + -0xa0),2,0x20);
    auVar16 = FloatVectorMult(*pauVar6,*(undefined1 (*) [16])(param_6 + -0x90),2,0x20);
  }
  auVar14 = FloatVectorAdd(auVar13,auVar14,2);
  auVar13 = FloatVectorAdd(auVar15,auVar16,2);
  *param_1 = auVar14._0_8_;
  param_1[1] = auVar14._8_8_;
  param_1[2] = auVar13._0_8_;
  param_1[3] = auVar13._8_8_;
  return;
}


// ==== 004235de  FUN_004235de  size=890

void FUN_004235de(undefined8 *param_1,int param_2,uint param_3,int param_4,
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
  
  if ((int)param_3 < 1) {
    auVar4 = param_5[5];
    auVar6 = param_5[0x10];
    iVar1 = param_3 - 1;
    auVar3 = param_5[4];
    auVar5 = param_5[0x11];
    if (param_4 + param_2 == 0) {
      iVar1 = iVar1 + param_2 + -1;
      pauVar2 = (undefined1 (*) [16])(param_6 + iVar1 * 0x20);
      iVar1 = param_6 + (iVar1 + param_2 * 6) * 0x20;
      auVar7 = FloatVectorMult(auVar6,*pauVar2,2,0x20);
      auVar3 = FloatVectorMult(auVar3,*(undefined1 (*) [16])(iVar1 + -0xc0),2,0x20);
      auVar8 = FloatVectorMult(auVar4,*(undefined1 (*) [16])(iVar1 + -0xb0),2,0x20);
      auVar6 = FloatVectorMult(auVar5,pauVar2[1],2,0x20);
      auVar4 = FloatVectorAdd(auVar7,auVar3,2);
      auVar6 = FloatVectorAdd(auVar6,auVar8,2);
    }
    else if (param_4 == param_2) {
      iVar1 = iVar1 + param_2 + -1;
      pauVar2 = (undefined1 (*) [16])(param_6 + iVar1 * 0x20);
      iVar1 = param_6 + (iVar1 + param_2 * 6) * 0x20;
      auVar3 = FloatVectorMult(auVar3,*pauVar2,2,0x20);
      auVar7 = FloatVectorMult(auVar6,*(undefined1 (*) [16])(iVar1 + -0xc0),2,0x20);
      auVar6 = FloatVectorMult(auVar5,*(undefined1 (*) [16])(iVar1 + -0xb0),2,0x20);
      auVar5 = FloatVectorMult(auVar4,pauVar2[1],2,0x20);
      auVar4 = FloatVectorSub(auVar7,auVar3,2,0x20);
      auVar6 = FloatVectorSub(auVar6,auVar5,2,0x20);
    }
    else {
      iVar1 = param_6 + iVar1 * 0x20 + param_2 * 0x80 + param_4 * 0x60;
      auVar4 = FloatVectorMult(param_5[10],*(undefined1 (*) [16])(iVar1 + -0x80),2,0x20);
      auVar6 = FloatVectorMult(param_5[0xb],*(undefined1 (*) [16])(iVar1 + -0x70),2,0x20);
    }
    auVar3 = param_5[1];
    iVar1 = 1 - param_3;
    auVar5 = param_5[0xd];
    auVar7 = param_5[0xc];
    if (-param_4 == param_2) {
      iVar1 = iVar1 + param_2 + -1;
      pauVar2 = (undefined1 (*) [16])(param_6 + iVar1 * 0x20);
      param_6 = param_6 + (iVar1 + param_2 * 6) * 0x20;
      auVar8 = FloatVectorMult(auVar7,*pauVar2,2,0x20);
      auVar7 = FloatVectorMult(*param_5,*(undefined1 (*) [16])(param_6 + -0xc0),2,0x20);
      auVar9 = FloatVectorMult(auVar3,*(undefined1 (*) [16])(param_6 + -0xb0),2,0x20);
      auVar5 = FloatVectorMult(auVar5,pauVar2[1],2,0x20);
      auVar3 = FloatVectorAdd(auVar8,auVar7,2);
      auVar5 = FloatVectorAdd(auVar5,auVar9,2);
    }
    else if (param_4 == param_2) {
      iVar1 = iVar1 + param_2 + -1;
      pauVar2 = (undefined1 (*) [16])(param_6 + iVar1 * 0x20);
      param_6 = param_6 + (iVar1 + param_2 * 6) * 0x20;
      auVar8 = FloatVectorMult(*param_5,*pauVar2,2,0x20);
      auVar7 = FloatVectorMult(auVar7,*(undefined1 (*) [16])(param_6 + -0xc0),2,0x20);
      auVar5 = FloatVectorMult(auVar5,*(undefined1 (*) [16])(param_6 + -0xb0),2,0x20);
      auVar9 = FloatVectorMult(auVar3,pauVar2[1],2,0x20);
      auVar3 = FloatVectorSub(auVar7,auVar8,2,0x20);
      auVar5 = FloatVectorSub(auVar5,auVar9,2,0x20);
    }
    else {
      param_6 = param_6 + param_2 * 0x80 + param_4 * 0x60 + iVar1 * 0x20;
      auVar5 = FloatVectorMult(param_5[7],*(undefined1 (*) [16])(param_6 + -0x70),2,0x20);
      auVar3 = FloatVectorMult(param_5[6],*(undefined1 (*) [16])(param_6 + -0x80),2,0x20);
    }
    auVar3 = FloatVectorSub(auVar4,auVar3,2,0x20);
    auVar4 = FloatVectorSub(auVar6,auVar5,2,0x20);
  }
  else {
    auVar4 = param_5[4];
    auVar6 = param_5[5];
    auVar3 = param_5[0x11];
    auVar5 = param_5[0x10];
    if (param_4 + param_2 == 0) {
      pauVar2 = (undefined1 (*) [16])(param_6 + (param_3 + param_2) * 0x20);
      iVar1 = param_6 + (param_3 + param_2 + param_2 * 6) * 0x20;
      auVar5 = FloatVectorMult(auVar5,*pauVar2,2,0x20);
      auVar3 = FloatVectorMult(auVar3,pauVar2[1],2,0x20);
      auVar4 = FloatVectorMult(auVar4,*(undefined1 (*) [16])(iVar1 + -0xc0),2,0x20);
      auVar6 = FloatVectorMult(auVar6,*(undefined1 (*) [16])(iVar1 + -0xb0),2,0x20);
      auVar4 = FloatVectorAdd(auVar5,auVar4,2);
      auVar6 = FloatVectorAdd(auVar3,auVar6,2);
    }
    else if (param_4 == param_2) {
      pauVar2 = (undefined1 (*) [16])(param_6 + (param_3 + param_2) * 0x20);
      iVar1 = param_6 + (param_3 + param_2 + param_2 * 6) * 0x20;
      auVar4 = FloatVectorMult(auVar4,*pauVar2,2,0x20);
      auVar5 = FloatVectorMult(auVar5,*(undefined1 (*) [16])(iVar1 + -0xc0),2,0x20);
      auVar7 = FloatVectorMult(auVar6,pauVar2[1],2,0x20);
      auVar6 = FloatVectorMult(auVar3,*(undefined1 (*) [16])(iVar1 + -0xb0),2,0x20);
      auVar4 = FloatVectorSub(auVar5,auVar4,2,0x20);
      auVar6 = FloatVectorSub(auVar6,auVar7,2,0x20);
    }
    else {
      iVar1 = param_6 + param_3 * 0x20 + param_2 * 0x80 + param_4 * 0x60;
      auVar4 = FloatVectorMult(param_5[10],*(undefined1 (*) [16])(iVar1 + -0x60),2,0x20);
      auVar6 = FloatVectorMult(param_5[0xb],*(undefined1 (*) [16])(iVar1 + -0x50),2,0x20);
    }
    auVar3 = param_5[1];
    param_3 = ~param_3;
    auVar5 = param_5[0xd];
    auVar7 = param_5[0xc];
    if (-param_4 == param_2) {
      iVar1 = param_3 + param_2 + -1;
      pauVar2 = (undefined1 (*) [16])(param_6 + iVar1 * 0x20);
      param_6 = param_6 + (iVar1 + param_2 * 6) * 0x20;
      auVar8 = FloatVectorMult(auVar7,*pauVar2,2,0x20);
      auVar7 = FloatVectorMult(*param_5,*(undefined1 (*) [16])(param_6 + -0xc0),2,0x20);
      auVar9 = FloatVectorMult(auVar3,*(undefined1 (*) [16])(param_6 + -0xb0),2,0x20);
      auVar5 = FloatVectorMult(auVar5,pauVar2[1],2,0x20);
      auVar3 = FloatVectorAdd(auVar8,auVar7,2);
      auVar5 = FloatVectorAdd(auVar5,auVar9,2);
    }
    else if (param_4 == param_2) {
      iVar1 = param_3 + param_2 + -1;
      pauVar2 = (undefined1 (*) [16])(param_6 + iVar1 * 0x20);
      param_6 = param_6 + (iVar1 + param_2 * 6) * 0x20;
      auVar8 = FloatVectorMult(*param_5,*pauVar2,2,0x20);
      auVar7 = FloatVectorMult(auVar7,*(undefined1 (*) [16])(param_6 + -0xc0),2,0x20);
      auVar5 = FloatVectorMult(auVar5,*(undefined1 (*) [16])(param_6 + -0xb0),2,0x20);
      auVar9 = FloatVectorMult(auVar3,pauVar2[1],2,0x20);
      auVar3 = FloatVectorSub(auVar7,auVar8,2,0x20);
      auVar5 = FloatVectorSub(auVar5,auVar9,2,0x20);
    }
    else {
      param_6 = param_6 + param_2 * 0x80 + param_4 * 0x60 + param_3 * 0x20;
      auVar5 = FloatVectorMult(param_5[7],*(undefined1 (*) [16])(param_6 + -0x70),2,0x20);
      auVar3 = FloatVectorMult(param_5[6],*(undefined1 (*) [16])(param_6 + -0x80),2,0x20);
    }
    auVar3 = FloatVectorAdd(auVar4,auVar3,2);
    auVar4 = FloatVectorAdd(auVar6,auVar5,2);
  }
  *param_1 = auVar3._0_8_;
  param_1[1] = auVar3._8_8_;
  param_1[2] = auVar4._0_8_;
  param_1[3] = auVar4._8_8_;
  return;
}


// ==== 00423958  FUN_00423958  size=1106

void FUN_00423958(int param_1,int param_2,int param_3)

{
  undefined8 *puVar1;
  undefined1 (*pauVar2) [16];
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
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
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  
  FUN_00423daa();
  puVar3 = (undefined8 *)(param_3 + 0x90);
  puVar4 = (undefined8 *)(param_3 + 0x80);
  puVar8 = (undefined8 *)(param_3 + 0xa0);
  puVar11 = (undefined8 *)(param_3 + 0xd0);
  auVar14 = *(undefined1 (*) [16])(param_2 + 0x90);
  auVar16 = FloatVectorMult(auVar14,*(undefined1 (*) [16])(param_1 + 0x130),2,0x20);
  puVar9 = (undefined8 *)(param_3 + 0xc0);
  auVar15 = *(undefined1 (*) [16])(param_2 + 0x80);
  auVar26 = FloatVectorMult(auVar15,*(undefined1 (*) [16])(param_1 + 0x120),2,0x20);
  puVar7 = (undefined8 *)(param_3 + 0xf0);
  puVar10 = (undefined8 *)(param_3 + 0x100);
  *puVar3 = auVar16._0_8_;
  *(longlong *)(param_3 + 0x98) = auVar16._8_8_;
  *puVar4 = auVar26._0_8_;
  *(longlong *)(param_3 + 0x88) = auVar26._8_8_;
  auVar18 = FloatVectorMult(auVar14,*(undefined1 (*) [16])(param_1 + 0x150),2,0x20);
  puVar1 = (undefined8 *)(param_3 + 0xb0);
  auVar12 = FloatVectorMult(auVar15,*(undefined1 (*) [16])(param_1 + 0x140),2,0x20);
  *puVar1 = auVar18._0_8_;
  *(longlong *)(param_3 + 0xb8) = auVar18._8_8_;
  *puVar8 = auVar12._0_8_;
  *(longlong *)(param_3 + 0xa8) = auVar12._8_8_;
  auVar20 = FloatVectorMult(auVar14,*(undefined1 (*) [16])(param_1 + 0x170),2,0x20);
  auVar13 = FloatVectorMult(auVar15,*(undefined1 (*) [16])(param_1 + 0x160),2,0x20);
  *puVar11 = auVar20._0_8_;
  *(longlong *)(param_3 + 0xd8) = auVar20._8_8_;
  *puVar9 = auVar13._0_8_;
  *(longlong *)(param_3 + 200) = auVar13._8_8_;
  auVar25 = FloatVectorMult(auVar15,*(undefined1 (*) [16])(param_1 + 0x180),2,0x20);
  puVar6 = (undefined8 *)(param_3 + 0xe0);
  puVar5 = (undefined8 *)(param_3 + 0x110);
  auVar22 = FloatVectorMult(auVar14,*(undefined1 (*) [16])(param_1 + 400),2,0x20);
  *puVar6 = auVar25._0_8_;
  *(longlong *)(param_3 + 0xe8) = auVar25._8_8_;
  *puVar7 = auVar22._0_8_;
  *(longlong *)(param_3 + 0xf8) = auVar22._8_8_;
  auVar24 = FloatVectorMult(auVar15,*(undefined1 (*) [16])(param_1 + 0x1a0),2,0x20);
  auVar23 = FloatVectorMult(auVar14,*(undefined1 (*) [16])(param_1 + 0x1b0),2,0x20);
  *puVar10 = auVar24._0_8_;
  *(longlong *)(param_3 + 0x108) = auVar24._8_8_;
  *puVar5 = auVar23._0_8_;
  *(longlong *)(param_3 + 0x118) = auVar23._8_8_;
  auVar14 = *(undefined1 (*) [16])(param_2 + 0xa0);
  auVar15 = FloatVectorMult(auVar14,*(undefined1 (*) [16])(param_1 + 0x1c0),2,0x20);
  auVar27 = FloatVectorAdd(auVar15,auVar26,2);
  auVar15 = *(undefined1 (*) [16])(param_2 + 0xb0);
  auVar26 = FloatVectorMult(auVar15,*(undefined1 (*) [16])(param_1 + 0x1d0),2,0x20);
  *puVar4 = auVar27._0_8_;
  *(longlong *)(param_3 + 0x88) = auVar27._8_8_;
  auVar17 = FloatVectorAdd(auVar26,auVar16,2);
  *puVar3 = auVar17._0_8_;
  *(longlong *)(param_3 + 0x98) = auVar17._8_8_;
  auVar26 = FloatVectorMult(auVar14,*(undefined1 (*) [16])(param_1 + 0x1e0),2,0x20);
  auVar16 = FloatVectorAdd(auVar26,auVar12,2);
  auVar12 = FloatVectorMult(auVar15,*(undefined1 (*) [16])(param_1 + 0x1f0),2,0x20);
  *puVar8 = auVar16._0_8_;
  *(longlong *)(param_3 + 0xa8) = auVar16._8_8_;
  auVar19 = FloatVectorAdd(auVar12,auVar18,2);
  *puVar1 = auVar19._0_8_;
  *(longlong *)(param_3 + 0xb8) = auVar19._8_8_;
  auVar12 = FloatVectorMult(auVar14,*(undefined1 (*) [16])(param_1 + 0x200),2,0x20);
  auVar18 = FloatVectorAdd(auVar12,auVar13,2);
  auVar12 = FloatVectorMult(auVar15,*(undefined1 (*) [16])(param_1 + 0x210),2,0x20);
  *puVar9 = auVar18._0_8_;
  *(longlong *)(param_3 + 200) = auVar18._8_8_;
  auVar21 = FloatVectorAdd(auVar12,auVar20,2);
  *puVar11 = auVar21._0_8_;
  *(longlong *)(param_3 + 0xd8) = auVar21._8_8_;
  auVar12 = FloatVectorMult(auVar14,*(undefined1 (*) [16])(param_1 + 0x220),2,0x20);
  auVar25 = FloatVectorAdd(auVar12,auVar25,2);
  auVar12 = FloatVectorMult(auVar15,*(undefined1 (*) [16])(param_1 + 0x230),2,0x20);
  *puVar6 = auVar25._0_8_;
  *(longlong *)(param_3 + 0xe8) = auVar25._8_8_;
  auVar22 = FloatVectorAdd(auVar12,auVar22,2);
  *puVar7 = auVar22._0_8_;
  *(longlong *)(param_3 + 0xf8) = auVar22._8_8_;
  auVar14 = FloatVectorMult(auVar14,*(undefined1 (*) [16])(param_1 + 0x240),2,0x20);
  auVar24 = FloatVectorAdd(auVar14,auVar24,2);
  auVar14 = FloatVectorMult(auVar15,*(undefined1 (*) [16])(param_1 + 0x250),2,0x20);
  *puVar10 = auVar24._0_8_;
  *(longlong *)(param_3 + 0x108) = auVar24._8_8_;
  auVar23 = FloatVectorAdd(auVar14,auVar23,2);
  *puVar5 = auVar23._0_8_;
  *(longlong *)(param_3 + 0x118) = auVar23._8_8_;
  auVar14 = *(undefined1 (*) [16])(param_2 + 0xc0);
  auVar15 = FloatVectorMult(auVar14,*(undefined1 (*) [16])(param_1 + 0x260),2,0x20);
  auVar28 = FloatVectorAdd(auVar15,auVar27,2);
  pauVar2 = (undefined1 (*) [16])(param_2 + 0xd0);
  auVar26 = *pauVar2;
  auVar13 = *pauVar2;
  auVar12 = *pauVar2;
  auVar15 = *pauVar2;
  auVar20 = FloatVectorMult(*pauVar2,*(undefined1 (*) [16])(param_1 + 0x270),2,0x20);
  *puVar4 = auVar28._0_8_;
  *(longlong *)(param_3 + 0x88) = auVar28._8_8_;
  auVar20 = FloatVectorAdd(auVar20,auVar17,2);
  *puVar3 = auVar20._0_8_;
  *(longlong *)(param_3 + 0x98) = auVar20._8_8_;
  auVar17 = FloatVectorMult(auVar14,*(undefined1 (*) [16])(param_1 + 0x280),2,0x20);
  auVar16 = FloatVectorAdd(auVar17,auVar16,2);
  auVar15 = FloatVectorMult(auVar15,*(undefined1 (*) [16])(param_1 + 0x290),2,0x20);
  *puVar8 = auVar16._0_8_;
  *(longlong *)(param_3 + 0xa8) = auVar16._8_8_;
  auVar17 = FloatVectorAdd(auVar15,auVar19,2);
  *puVar1 = auVar17._0_8_;
  *(longlong *)(param_3 + 0xb8) = auVar17._8_8_;
  auVar15 = FloatVectorMult(auVar14,*(undefined1 (*) [16])(param_1 + 0x2a0),2,0x20);
  auVar18 = FloatVectorAdd(auVar15,auVar18,2);
  auVar15 = FloatVectorMult(auVar12,*(undefined1 (*) [16])(param_1 + 0x2b0),2,0x20);
  *puVar9 = auVar18._0_8_;
  *(longlong *)(param_3 + 200) = auVar18._8_8_;
  auVar19 = FloatVectorAdd(auVar15,auVar21,2);
  *puVar11 = auVar19._0_8_;
  *(longlong *)(param_3 + 0xd8) = auVar19._8_8_;
  auVar15 = FloatVectorMult(auVar14,*(undefined1 (*) [16])(param_1 + 0x2c0),2,0x20);
  auVar27 = FloatVectorAdd(auVar15,auVar25,2);
  auVar15 = FloatVectorMult(auVar13,*(undefined1 (*) [16])(param_1 + 0x2d0),2,0x20);
  *puVar6 = auVar27._0_8_;
  *(longlong *)(param_3 + 0xe8) = auVar27._8_8_;
  auVar21 = FloatVectorAdd(auVar15,auVar22,2);
  *puVar7 = auVar21._0_8_;
  *(longlong *)(param_3 + 0xf8) = auVar21._8_8_;
  auVar14 = FloatVectorMult(auVar14,*(undefined1 (*) [16])(param_1 + 0x2e0),2,0x20);
  auVar25 = FloatVectorAdd(auVar14,auVar24,2);
  auVar14 = FloatVectorMult(auVar26,*(undefined1 (*) [16])(param_1 + 0x2f0),2,0x20);
  *puVar10 = auVar25._0_8_;
  *(longlong *)(param_3 + 0x108) = auVar25._8_8_;
  auVar22 = FloatVectorAdd(auVar14,auVar23,2);
  *puVar5 = auVar22._0_8_;
  *(longlong *)(param_3 + 0x118) = auVar22._8_8_;
  auVar14 = *(undefined1 (*) [16])(param_2 + 0xe0);
  auVar23 = FloatVectorMult(auVar14,*(undefined1 (*) [16])(param_1 + 0x300),2,0x20);
  pauVar2 = (undefined1 (*) [16])(param_2 + 0xf0);
  auVar26 = *pauVar2;
  auVar13 = *pauVar2;
  auVar12 = *pauVar2;
  auVar15 = *pauVar2;
  auVar24 = FloatVectorMult(*pauVar2,*(undefined1 (*) [16])(param_1 + 0x310),2,0x20);
  auVar23 = FloatVectorAdd(auVar23,auVar28,2);
  auVar20 = FloatVectorAdd(auVar24,auVar20,2);
  *puVar4 = auVar23._0_8_;
  *(longlong *)(param_3 + 0x88) = auVar23._8_8_;
  *puVar3 = auVar20._0_8_;
  *(longlong *)(param_3 + 0x98) = auVar20._8_8_;
  auVar24 = FloatVectorMult(auVar14,*(undefined1 (*) [16])(param_1 + 800),2,0x20);
  auVar15 = FloatVectorMult(auVar15,*(undefined1 (*) [16])(param_1 + 0x330),2,0x20);
  auVar24 = FloatVectorAdd(auVar24,auVar16,2);
  auVar16 = FloatVectorAdd(auVar15,auVar17,2);
  *puVar8 = auVar24._0_8_;
  *(longlong *)(param_3 + 0xa8) = auVar24._8_8_;
  *puVar1 = auVar16._0_8_;
  *(longlong *)(param_3 + 0xb8) = auVar16._8_8_;
  auVar15 = FloatVectorMult(auVar14,*(undefined1 (*) [16])(param_1 + 0x340),2,0x20);
  auVar12 = FloatVectorMult(auVar12,*(undefined1 (*) [16])(param_1 + 0x350),2,0x20);
  auVar18 = FloatVectorAdd(auVar15,auVar18,2);
  auVar28 = FloatVectorAdd(auVar12,auVar19,2);
  *puVar9 = auVar18._0_8_;
  *(longlong *)(param_3 + 200) = auVar18._8_8_;
  *puVar11 = auVar28._0_8_;
  *(longlong *)(param_3 + 0xd8) = auVar28._8_8_;
  auVar15 = FloatVectorMult(auVar14,*(undefined1 (*) [16])(param_1 + 0x360),2,0x20);
  auVar17 = FloatVectorAdd(auVar15,auVar27,2);
  auVar15 = FloatVectorMult(auVar13,*(undefined1 (*) [16])(param_1 + 0x370),2,0x20);
  *puVar6 = auVar17._0_8_;
  *(longlong *)(param_3 + 0xe8) = auVar17._8_8_;
  auVar21 = FloatVectorAdd(auVar15,auVar21,2);
  *puVar7 = auVar21._0_8_;
  *(longlong *)(param_3 + 0xf8) = auVar21._8_8_;
  auVar14 = FloatVectorMult(auVar14,*(undefined1 (*) [16])(param_1 + 0x380),2,0x20);
  auVar19 = FloatVectorAdd(auVar14,auVar25,2);
  auVar14 = FloatVectorMult(auVar26,*(undefined1 (*) [16])(param_1 + 0x390),2,0x20);
  *puVar10 = auVar19._0_8_;
  *(longlong *)(param_3 + 0x108) = auVar19._8_8_;
  auVar26 = FloatVectorAdd(auVar14,auVar22,2);
  *puVar5 = auVar26._0_8_;
  *(longlong *)(param_3 + 0x118) = auVar26._8_8_;
  auVar14 = *(undefined1 (*) [16])(param_2 + 0x110);
  auVar12 = FloatVectorMult(auVar14,*(undefined1 (*) [16])(param_1 + 0x3b0),2,0x20);
  auVar15 = *(undefined1 (*) [16])(param_1 + 0x3a0);
  auVar13 = FloatVectorAdd(auVar12,auVar20,2);
  auVar12 = *(undefined1 (*) [16])(param_2 + 0x100);
  *puVar3 = auVar13._0_8_;
  *(longlong *)(param_3 + 0x98) = auVar13._8_8_;
  auVar15 = FloatVectorMult(auVar12,auVar15,2,0x20);
  auVar15 = FloatVectorAdd(auVar15,auVar23,2);
  *puVar4 = auVar15._0_8_;
  *(longlong *)(param_3 + 0x88) = auVar15._8_8_;
  auVar15 = FloatVectorMult(auVar14,*(undefined1 (*) [16])(param_1 + 0x3d0),2,0x20);
  auVar13 = FloatVectorAdd(auVar15,auVar16,2);
  auVar15 = *(undefined1 (*) [16])(param_1 + 0x3c0);
  *puVar1 = auVar13._0_8_;
  *(longlong *)(param_3 + 0xb8) = auVar13._8_8_;
  auVar15 = FloatVectorMult(auVar12,auVar15,2,0x20);
  auVar15 = FloatVectorAdd(auVar15,auVar24,2);
  *puVar8 = auVar15._0_8_;
  *(longlong *)(param_3 + 0xa8) = auVar15._8_8_;
  auVar15 = FloatVectorMult(auVar12,*(undefined1 (*) [16])(param_1 + 0x3e0),2,0x20);
  auVar13 = FloatVectorMult(auVar14,*(undefined1 (*) [16])(param_1 + 0x3f0),2,0x20);
  auVar15 = FloatVectorAdd(auVar15,auVar18,2);
  auVar13 = FloatVectorAdd(auVar13,auVar28,2);
  *puVar9 = auVar15._0_8_;
  *(longlong *)(param_3 + 200) = auVar15._8_8_;
  *puVar11 = auVar13._0_8_;
  *(longlong *)(param_3 + 0xd8) = auVar13._8_8_;
  auVar15 = FloatVectorMult(auVar14,*(undefined1 (*) [16])(param_1 + 0x410),2,0x20);
  auVar13 = FloatVectorMult(auVar12,*(undefined1 (*) [16])(param_1 + 0x400),2,0x20);
  auVar15 = FloatVectorAdd(auVar15,auVar21,2);
  auVar13 = FloatVectorAdd(auVar13,auVar17,2);
  *puVar7 = auVar15._0_8_;
  *(longlong *)(param_3 + 0xf8) = auVar15._8_8_;
  *puVar6 = auVar13._0_8_;
  *(longlong *)(param_3 + 0xe8) = auVar13._8_8_;
  auVar14 = FloatVectorMult(auVar14,*(undefined1 (*) [16])(param_1 + 0x430),2,0x20);
  auVar15 = FloatVectorMult(auVar12,*(undefined1 (*) [16])(param_1 + 0x420),2,0x20);
  auVar14 = FloatVectorAdd(auVar14,auVar26,2);
  auVar15 = FloatVectorAdd(auVar15,auVar19,2);
  *puVar5 = auVar14._0_8_;
  *(longlong *)(param_3 + 0x118) = auVar14._8_8_;
  *puVar10 = auVar15._0_8_;
  *(longlong *)(param_3 + 0x108) = auVar15._8_8_;
  return;
}


// ==== 00423daa  FUN_00423daa  size=424

void FUN_00423daa(undefined1 (*param_1) [16],undefined4 *param_2,undefined4 *param_3)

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
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  pauVar9 = (undefined1 (*) [16])(param_2 + 8);
  pauVar8 = (undefined1 (*) [16])(param_2 + 0x18);
  *param_3 = *param_2;
  param_3[1] = uVar1;
  param_3[2] = uVar2;
  param_3[3] = uVar3;
  uVar1 = param_2[5];
  uVar2 = param_2[6];
  uVar3 = param_2[7];
  param_3[4] = param_2[4];
  param_3[5] = uVar1;
  param_3[6] = uVar2;
  param_3[7] = uVar3;
  pauVar7 = (undefined1 (*) [16])(param_2 + 0xc);
  auVar11 = *param_1;
  pauVar5 = (undefined1 (*) [16])(param_2 + 0x10);
  pauVar6 = (undefined1 (*) [16])(param_2 + 0x1c);
  pauVar4 = (undefined1 (*) [16])(param_2 + 0x14);
  auVar10 = FloatVectorMult(param_1[7],*pauVar4,2,0x20);
  auVar14 = FloatVectorMult(param_1[1],*pauVar7,2,0x20);
  auVar12 = FloatVectorMult(param_1[0xd],*pauVar6,2,0x20);
  auVar13 = *pauVar9;
  auVar10 = FloatVectorAdd(auVar14,auVar10,2);
  auVar14 = FloatVectorMult(param_1[6],*pauVar5,2,0x20);
  auVar10 = FloatVectorAdd(auVar10,auVar12,2);
  auVar12 = FloatVectorMult(param_1[0xc],*pauVar8,2,0x20);
  *(longlong *)(param_3 + 0xc) = auVar10._0_8_;
  *(longlong *)(param_3 + 0xe) = auVar10._8_8_;
  auVar11 = FloatVectorMult(auVar11,auVar13,2,0x20);
  auVar11 = FloatVectorAdd(auVar11,auVar14,2);
  auVar11 = FloatVectorAdd(auVar11,auVar12,2);
  *(longlong *)(param_3 + 8) = auVar11._0_8_;
  *(longlong *)(param_3 + 10) = auVar11._8_8_;
  auVar13 = FloatVectorMult(param_1[3],*pauVar7,2,0x20);
  auVar10 = FloatVectorMult(param_1[9],*pauVar4,2,0x20);
  auVar11 = FloatVectorMult(param_1[0xf],*pauVar6,2,0x20);
  auVar12 = FloatVectorAdd(auVar13,auVar10,2);
  auVar10 = FloatVectorMult(param_1[8],*pauVar5,2,0x20);
  auVar13 = FloatVectorMult(param_1[2],*pauVar9,2,0x20);
  auVar12 = FloatVectorAdd(auVar12,auVar11,2);
  auVar11 = FloatVectorMult(param_1[0xe],*pauVar8,2,0x20);
  auVar13 = FloatVectorAdd(auVar13,auVar10,2);
  *(longlong *)(param_3 + 0x14) = auVar12._0_8_;
  *(longlong *)(param_3 + 0x16) = auVar12._8_8_;
  auVar11 = FloatVectorAdd(auVar13,auVar11,2);
  *(longlong *)(param_3 + 0x10) = auVar11._0_8_;
  *(longlong *)(param_3 + 0x12) = auVar11._8_8_;
  auVar11 = FloatVectorMult(param_1[0xb],*pauVar4,2,0x20);
  auVar13 = FloatVectorMult(param_1[5],*pauVar7,2,0x20);
  auVar14 = FloatVectorMult(param_1[4],*pauVar9,2,0x20);
  auVar10 = FloatVectorMult(param_1[10],*pauVar5,2,0x20);
  auVar11 = FloatVectorAdd(auVar13,auVar11,2);
  auVar12 = FloatVectorMult(param_1[0x11],*pauVar6,2,0x20);
  auVar10 = FloatVectorAdd(auVar14,auVar10,2);
  auVar13 = FloatVectorMult(param_1[0x10],*pauVar8,2,0x20);
  auVar11 = FloatVectorAdd(auVar11,auVar12,2);
  auVar13 = FloatVectorAdd(auVar10,auVar13,2);
  *(longlong *)(param_3 + 0x1c) = auVar11._0_8_;
  *(longlong *)(param_3 + 0x1e) = auVar11._8_8_;
  *(longlong *)(param_3 + 0x18) = auVar13._0_8_;
  *(longlong *)(param_3 + 0x1a) = auVar13._8_8_;
  return;
}


// ==== 00423f60  FUN_00423f60  size=8540

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_00423f60(float *param_1,int *param_2,int param_3)

{
  float *pfVar1;
  undefined1 auVar2 [16];
  byte bVar3;
  undefined1 auVar4 [12];
  undefined1 auVar5 [12];
  undefined1 auVar6 [12];
  undefined1 auVar7 [12];
  undefined1 auVar8 [12];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 *puVar11;
  char cVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  undefined1 (*pauVar16) [16];
  uint uVar17;
  int *piVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  int *piVar22;
  undefined1 (*pauVar23) [16];
  undefined1 (*pauVar24) [16];
  undefined1 (*pauVar25) [16];
  undefined1 (*pauVar26) [16];
  int *piVar27;
  uint uVar28;
  int iVar29;
  int iVar30;
  int *piVar31;
  undefined4 *puVar32;
  undefined8 *puVar33;
  undefined8 *puVar34;
  undefined8 *puVar35;
  int iVar36;
  int *piVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  undefined1 (*pauVar41) [16];
  uint uVar42;
  uint uVar43;
  int iVar44;
  int *piVar45;
  undefined1 (*pauVar46) [16];
  bool bVar47;
  uint in_fpscr;
  float fVar48;
  int iVar49;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar50 [16];
  undefined1 auVar52 [12];
  undefined1 auVar51 [16];
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  undefined4 uVar59;
  float fVar60;
  float fVar61;
  undefined4 uVar62;
  undefined1 in_q6 [16];
  float fVar63;
  undefined4 uVar64;
  undefined8 uVar65;
  undefined1 auVar66 [16];
  undefined8 uVar67;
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
  uint local_1314;
  undefined8 local_1310;
  undefined8 local_1308;
  undefined8 local_1300;
  undefined8 uStack_12f8;
  undefined8 local_12f0;
  undefined8 uStack_12e8;
  float local_1010 [55];
  float local_f34 [942];
  float fStack_7c;
  float fStack_78;
  float local_74;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  uStack_48 = in_q6._0_8_;
  uStack_40 = in_q6._8_8_;
  puVar32 = (undefined4 *)param_1[0x11];
  fVar61 = 0.0;
  fVar48 = (float)puVar32[5] - (float)puVar32[9];
  uVar40 = in_fpscr & 0xfffffff | (uint)(fVar48 < 0.0) << 0x1f | (uint)(fVar48 == 0.0) << 0x1e |
           (uint)(0.0 <= fVar48) << 0x1d;
  if ((int)uVar40 < 0) {
    fVar48 = fVar61;
  }
  fVar48 = *(float *)((int)param_1[0xe] + 0x20) * fVar48;
  iVar19 = puVar32[3];
  uVar42 = *(uint *)((int)param_1[0x10] + 0x528);
  uVar20 = *(uint *)((int)param_1[0xd] + 0xb0);
  iVar49 = (uint)(0.0 < fVar48) * (int)fVar48;
  pauVar24 = (undefined1 (*) [16])*puVar32;
  if (*(char *)(puVar32 + 0xf) == '\0') {
    iVar44 = uVar20 * uVar42;
    iVar13 = **(int **)((int)param_1[0xc] + 0x120);
    if (*(uint *)(param_3 + 0x28) < (uint)(iVar44 * 0xc)) {
      if (*(int *)(param_3 + 0x20) != 0) {
        (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_3 + 0x20) + -4));
      }
      iVar14 = (*DAT_006869a0)(iVar44 * 0x30 + 0x13);
      local_1314 = iVar14 + 0x13U & 0xfffffff0;
      *(int *)(local_1314 - 4) = iVar14;
      *(uint *)(param_3 + 0x20) = local_1314;
      *(int *)(param_3 + 0x28) = iVar44 * 0xc;
    }
    else {
      local_1314 = *(uint *)(param_3 + 0x20);
    }
    *(int *)(param_3 + 0x24) = iVar44 * 0xc;
    uVar40 = uVar42 >> 1;
    uStack_12f8 = *(undefined8 *)(param_1 + 8);
    local_1300 = *(undefined8 *)(param_1 + 5);
    local_1308 = CONCAT44(param_1[4],param_1[2]);
    local_12f0 = CONCAT44(local_12f0._4_4_,param_1[10]);
    local_1310 = *(undefined8 *)param_1;
    FUN_0042841c(&local_1310,local_1010);
    auVar66._0_8_ = extraout_var._0_8_ << 0x20;
    if (iVar19 == 0) {
      auVar69 = (undefined1  [16])0x0;
      auVar68 = (undefined1  [16])0x0;
      bVar47 = true;
      auVar76 = (undefined1  [16])0x0;
    }
    else {
      auVar76 = (undefined1  [16])0x0;
      auVar68 = (undefined1  [16])0x0;
      auVar69 = (undefined1  [16])0x0;
      auVar66._12_4_ = extraout_var._8_4_;
      auVar66._8_4_ = 0x26901d7d;
      bVar47 = true;
      iVar44 = 0;
      do {
        pauVar41 = pauVar24 + iVar44 * 0x33;
        pauVar25 = pauVar41 + 1;
        auVar8 = *(undefined1 (*) [12])*pauVar25;
        auVar5 = *(undefined1 (*) [12])*pauVar25;
        uVar59 = (undefined4)((ulonglong)*(undefined8 *)(pauVar41[1] + 8) >> 0x20);
        auVar6 = *(undefined1 (*) [12])*pauVar41;
        auVar4 = *(undefined1 (*) [12])*pauVar41;
        uVar64 = (undefined4)((ulonglong)*(undefined8 *)(*pauVar41 + 8) >> 0x20);
        pauVar16 = pauVar41 + 2;
        auVar70._12_4_ = uVar59;
        auVar70._0_12_ = *(undefined1 (*) [12])*pauVar25;
        auVar74._12_4_ = uVar64;
        auVar74._0_12_ = *(undefined1 (*) [12])*pauVar41;
        auVar70 = FloatVectorAdd(auVar74,auVar70,2);
        auVar7 = *(undefined1 (*) [12])*pauVar16;
        auVar52 = *(undefined1 (*) [12])*pauVar16;
        uVar62 = (undefined4)((ulonglong)*(undefined8 *)(pauVar41[2] + 8) >> 0x20);
        auVar72._12_4_ = uVar62;
        auVar72._0_12_ = *(undefined1 (*) [12])*pauVar16;
        auVar70 = FloatVectorAdd(auVar70,auVar72,2);
        uVar65 = FloatVectorAdd(auVar70._8_8_,auVar70._0_8_,2);
        auVar79._8_8_ = auVar66._8_8_;
        auVar79._0_8_ = FloatVectorPairwiseAdd(uVar65,uVar65,2);
        if (auVar66._8_4_ < (float)auVar79._0_8_) {
          FUN_00428004(local_1010,pauVar41 + 3,&local_1310);
          auVar79._0_8_ = extraout_var_00._0_8_ << 0x20;
          auVar80._12_4_ = uVar59;
          auVar80._0_12_ = auVar5;
          auVar68 = FloatVectorAdd(auVar68,auVar80,2);
          iVar14 = 0;
          do {
            auVar77._12_4_ = uVar64;
            auVar77._0_12_ = auVar6;
            auVar66 = FloatVectorMult(auVar77,*(undefined1 (*) [16])(&local_1310 + iVar14 * 6),2,
                                      0x20);
            auVar75._12_4_ = uVar62;
            auVar75._0_12_ = auVar7;
            auVar70 = FloatVectorMult(auVar75,*(undefined1 (*) [16])(&local_12f0 + iVar14 * 6),2,
                                      0x20);
            auVar73._12_4_ = uVar59;
            auVar73._0_12_ = auVar8;
            auVar72 = FloatVectorMult(auVar73,*(undefined1 (*) [16])(&local_1300 + iVar14 * 6),2,
                                      0x20);
            iVar36 = iVar13 + uVar40 * uVar20 * iVar14 * 0x60;
            if (bVar47) {
              if (uVar42 != 0 && uVar20 != 0) {
                uVar38 = 0;
                do {
                  pauVar41 = (undefined1 (*) [16])(iVar36 + uVar38 * uVar40 * 0x60);
                  puVar33 = (undefined8 *)(local_1314 + uVar38 * uVar40 * 0x60);
                  puVar34 = puVar33;
                  do {
                    pauVar16 = pauVar41 + 2;
                    pauVar25 = pauVar41 + 1;
                    auVar74 = FloatVectorMult(auVar66,*pauVar41,2,0x20);
                    pauVar41 = pauVar41 + 3;
                    auVar80 = FloatVectorMult(auVar70,*pauVar16,2,0x20);
                    auVar73 = FloatVectorMult(auVar72,*pauVar25,2,0x20);
                    *puVar34 = auVar74._0_8_;
                    puVar34[1] = auVar74._8_8_;
                    puVar34[4] = auVar80._0_8_;
                    puVar34[5] = auVar80._8_8_;
                    puVar35 = puVar34 + 6;
                    puVar34[2] = auVar73._0_8_;
                    puVar34[3] = auVar73._8_8_;
                    puVar34 = puVar35;
                  } while (puVar35 != puVar33 + uVar42 * 6);
                  uVar38 = uVar38 + 1;
                } while (uVar38 != uVar20);
              }
            }
            else if (uVar42 != 0 && uVar20 != 0) {
              uVar38 = 0;
              do {
                pauVar16 = (undefined1 (*) [16])(iVar36 + uVar38 * uVar40 * 0x60);
                pauVar25 = (undefined1 (*) [16])(local_1314 + uVar38 * uVar40 * 0x60);
                pauVar41 = pauVar25;
                do {
                  pauVar26 = pauVar16 + 1;
                  auVar74 = *pauVar16;
                  pauVar46 = pauVar16 + 2;
                  pauVar16 = pauVar16 + 3;
                  auVar74 = FloatVectorMult(auVar66,auVar74,2,0x20);
                  auVar75 = FloatVectorMult(auVar70,*pauVar46,2,0x20);
                  pauVar46 = pauVar41 + 3;
                  auVar73 = FloatVectorMult(auVar72,*pauVar26,2,0x20);
                  auVar80 = FloatVectorAdd(auVar74,*pauVar41,2);
                  auVar74 = pauVar41[1];
                  *(longlong *)*pauVar41 = auVar80._0_8_;
                  *(longlong *)(*pauVar41 + 8) = auVar80._8_8_;
                  auVar80 = FloatVectorAdd(auVar73,auVar74,2);
                  auVar74 = FloatVectorAdd(auVar75,pauVar41[2],2);
                  *(longlong *)pauVar41[1] = auVar80._0_8_;
                  *(longlong *)(pauVar41[1] + 8) = auVar80._8_8_;
                  *(longlong *)pauVar41[2] = auVar74._0_8_;
                  *(longlong *)(pauVar41[2] + 8) = auVar74._8_8_;
                  pauVar41 = pauVar46;
                } while (pauVar46 != pauVar25 + uVar42 * 3);
                uVar38 = uVar38 + 1;
              } while (uVar38 != uVar20);
            }
            iVar14 = iVar14 + 1;
            bVar47 = false;
          } while (iVar14 != 0x10);
          auVar81._12_4_ = uVar62;
          auVar81._0_12_ = auVar52;
          auVar76 = FloatVectorAdd(auVar76,auVar81,2);
          bVar47 = false;
          auVar2._12_4_ = uVar64;
          auVar2._0_12_ = auVar4;
          auVar69 = FloatVectorAdd(auVar69,auVar2,2);
          auVar79._12_4_ = extraout_var_00._8_4_;
          auVar79._8_4_ = 0x26901d7d;
        }
        iVar44 = iVar44 + 1;
        auVar66 = auVar79;
      } while (iVar44 != iVar19);
    }
    if (uVar20 != 0) {
      if (uVar42 == 0) {
        if (bVar47) {
          return;
        }
      }
      else {
        auVar70 = VectorReciprocalEstimate(auVar69,1);
        auVar66 = VectorCompareEqual(auVar76,0,4);
        auVar72 = VectorReciprocalSquareRootEstimate(auVar76,1);
        auVar74 = VectorReciprocalSquareRootEstimate(auVar68,1);
        auVar79 = VectorReciprocalSquareRootEstimate(auVar69,1);
        auVar72 = auVar72 & ~auVar66;
        auVar80 = VectorCompareEqual(auVar68,0,4);
        auVar66 = VectorReciprocalStep(auVar70,auVar69);
        auVar74 = auVar74 & ~auVar80;
        auVar80 = VectorCompareEqual(auVar69,0,4);
        auVar79 = auVar79 & ~auVar80;
        auVar81 = FloatVectorMult(auVar76,auVar72,2,0x20);
        auVar80 = VectorReciprocalEstimate(auVar76,1);
        auVar77 = FloatVectorMult(auVar69,auVar79,2,0x20);
        auVar73 = VectorReciprocalEstimate(auVar68,1);
        auVar75 = FloatVectorMult(auVar70,auVar66,2,0x20);
        auVar66 = FloatVectorMult(auVar68,auVar74,2,0x20);
        auVar77 = VectorReciprocalSquareRootStep(auVar77,auVar79);
        auVar81 = VectorReciprocalSquareRootStep(auVar81,auVar72);
        auVar66 = VectorReciprocalSquareRootStep(auVar66,auVar74);
        auVar70 = VectorReciprocalStep(auVar80,auVar76);
        auVar79 = FloatVectorMult(auVar77,auVar79,2,0x20);
        auVar77 = VectorReciprocalStep(auVar73,auVar68);
        auVar72 = FloatVectorMult(auVar81,auVar72,2,0x20);
        auVar74 = FloatVectorMult(auVar66,auVar74,2,0x20);
        auVar79 = FloatVectorMult(auVar69,auVar79,2,0x20);
        auVar80 = FloatVectorMult(auVar80,auVar70,2,0x20);
        auVar66 = FloatVectorMult(auVar76,auVar72,2,0x20);
        auVar70 = FloatVectorMult(auVar68,auVar74,2,0x20);
        auVar74 = FloatVectorMult(auVar73,auVar77,2,0x20);
        auVar78._8_8_ = 0x26901d7d26901d7d;
        auVar78._0_8_ = 0x26901d7d26901d7d;
        auVar72 = FloatVectorMult(auVar79,auVar75,2,0x20);
        auVar79 = FloatVectorCompareGreaterThanOrEqual(auVar78,auVar76,2,0x20);
        auVar76 = FloatVectorMult(auVar66,auVar80,2,0x20);
        auVar71._8_8_ = 0x3f8000003f800000;
        auVar71._0_8_ = 0x3f8000003f800000;
        auVar66 = FloatVectorCompareGreaterThanOrEqual(auVar78,auVar68,2,0x20);
        uVar38 = 0;
        auVar68 = FloatVectorMult(auVar70,auVar74,2,0x20);
        auVar70 = FloatVectorCompareGreaterThanOrEqual(auVar78,auVar69,2,0x20);
        auVar69 = VectorBitwiseInsertIfTrue(auVar76,auVar71,auVar79);
        auVar66 = VectorBitwiseInsertIfTrue(auVar68,auVar71,auVar66);
        auVar68 = VectorBitwiseInsertIfTrue(auVar72,auVar71,auVar70);
        do {
          pauVar41 = (undefined1 (*) [16])(local_1314 + uVar38 * uVar40 * 0x60);
          pauVar24 = pauVar41;
          do {
            pauVar16 = pauVar24 + 3;
            auVar76 = FloatVectorMult(*pauVar24,auVar68,2,0x20);
            auVar70 = FloatVectorMult(pauVar24[1],auVar66,2,0x20);
            auVar72 = FloatVectorMult(pauVar24[2],auVar69,2,0x20);
            *(longlong *)pauVar24[2] = auVar72._0_8_;
            *(longlong *)(pauVar24[2] + 8) = auVar72._8_8_;
            *(longlong *)*pauVar24 = auVar76._0_8_;
            *(longlong *)(*pauVar24 + 8) = auVar76._8_8_;
            *(longlong *)pauVar24[1] = auVar70._0_8_;
            *(longlong *)(pauVar24[1] + 8) = auVar70._8_8_;
            pauVar24 = pauVar16;
          } while (pauVar16 != pauVar41 + uVar42 * 3);
          uVar38 = uVar38 + 1;
        } while (uVar38 != uVar20);
        if ((bool)(uVar20 == 0 | bVar47)) {
          return;
        }
      }
      cVar12 = DAT_006ec9df;
      iVar13 = 0;
      uVar38 = uVar42 & 0x3fffffc0;
      iVar19 = *(int *)((int)param_1[0x10] + 0x4a0);
      uVar21 = 0;
      do {
        iVar14 = *param_2;
        iVar44 = param_2[2];
        pauVar16 = (undefined1 (*) [16])(local_1314 + uVar21 * uVar40 * 0x60);
        uVar43 = uVar40;
        pauVar24 = pauVar16;
        pauVar41 = pauVar16;
        while (uVar43 != 0) {
          uVar43 = uVar43 - 1;
          auVar66 = FloatVectorAdd(pauVar24[3],pauVar24[4],2);
          pauVar25 = pauVar24 + 2;
          pauVar46 = pauVar24 + 5;
          auVar69 = FloatVectorAdd(*pauVar24,pauVar24[1],2);
          pauVar24 = pauVar24 + 6;
          auVar66 = FloatVectorAdd(auVar66,*pauVar46,2);
          auVar69 = FloatVectorAdd(auVar69,*pauVar25,2);
          uVar65 = FloatVectorAdd(auVar66._8_8_,auVar66._0_8_,2);
          uVar67 = FloatVectorAdd(auVar69._8_8_,auVar69._0_8_,2);
          uVar65 = FloatVectorPairwiseAdd(uVar65,uVar65,2);
          uVar67 = FloatVectorPairwiseAdd(uVar67,uVar67,2);
          *(int *)(*pauVar41 + 4) = (int)uVar65;
          *(int *)*pauVar41 = (int)uVar67;
          pauVar41 = (undefined1 (*) [16])(*pauVar41 + 8);
        }
        pauVar24 = (undefined1 (*) [16])(iVar14 + iVar49 * 4 + iVar44 * uVar21 * 4);
        FUN_0041c248(iVar19 + 0x58,pauVar16,pauVar16,0);
        pauVar41 = (undefined1 (*) [16])(*pauVar24 + uVar42 * 4);
        if (cVar12 == '\0') {
          pauVar25 = pauVar24;
          if ((uVar42 & 0x3fffffc0) != 0) {
            if (((uint)pauVar24 & 0xff) == ((uint)pauVar16 & 0xff)) {
              if (((uint)pauVar24 & 0xff) == 0) {
                if (pauVar24 != (undefined1 (*) [16])((uint)pauVar41 & 0xffffff00))
                goto LAB_00425f0e;
              }
              else {
                pauVar46 = pauVar24 + 0x10;
                for (; pauVar25 != (undefined1 (*) [16])((uint)pauVar46 & 0xffffff00);
                    pauVar25 = (undefined1 (*) [16])(*pauVar25 + 4)) {
                  puVar11 = *pauVar16;
                  pauVar16 = (undefined1 (*) [16])(*pauVar16 + 4);
                  *(float *)*pauVar25 = *(float *)*pauVar25 + *(float *)puVar11;
                  pauVar24 = (undefined1 (*) [16])((uint)pauVar46 & 0xffffff00);
                }
                if (pauVar24 != (undefined1 (*) [16])((uint)pauVar41 & 0xffffff00)) {
LAB_00425f0e:
                  do {
                    auVar66 = FloatVectorAdd(*pauVar24,*pauVar16,2);
                    *(longlong *)*pauVar24 = auVar66._0_8_;
                    *(longlong *)(*pauVar24 + 8) = auVar66._8_8_;
                    auVar69 = FloatVectorAdd(pauVar24[1],pauVar16[1],2);
                    auVar66 = pauVar24[2];
                    *(longlong *)pauVar24[1] = auVar69._0_8_;
                    *(longlong *)(pauVar24[1] + 8) = auVar69._8_8_;
                    auVar66 = FloatVectorAdd(auVar66,pauVar16[2],2);
                    *(longlong *)pauVar24[2] = auVar66._0_8_;
                    *(longlong *)(pauVar24[2] + 8) = auVar66._8_8_;
                    auVar66 = FloatVectorAdd(pauVar24[3],pauVar16[3],2);
                    *(longlong *)pauVar24[3] = auVar66._0_8_;
                    *(longlong *)(pauVar24[3] + 8) = auVar66._8_8_;
                    auVar66 = FloatVectorAdd(pauVar24[4],pauVar16[4],2);
                    *(longlong *)pauVar24[4] = auVar66._0_8_;
                    *(longlong *)(pauVar24[4] + 8) = auVar66._8_8_;
                    auVar66 = FloatVectorAdd(pauVar24[5],pauVar16[5],2);
                    *(longlong *)pauVar24[5] = auVar66._0_8_;
                    *(longlong *)(pauVar24[5] + 8) = auVar66._8_8_;
                    auVar66 = FloatVectorAdd(pauVar24[6],pauVar16[6],2);
                    *(longlong *)pauVar24[6] = auVar66._0_8_;
                    *(longlong *)(pauVar24[6] + 8) = auVar66._8_8_;
                    auVar66 = FloatVectorAdd(pauVar24[7],pauVar16[7],2);
                    *(longlong *)pauVar24[7] = auVar66._0_8_;
                    *(longlong *)(pauVar24[7] + 8) = auVar66._8_8_;
                    auVar66 = FloatVectorAdd(pauVar24[8],pauVar16[8],2);
                    *(longlong *)pauVar24[8] = auVar66._0_8_;
                    *(longlong *)(pauVar24[8] + 8) = auVar66._8_8_;
                    auVar66 = FloatVectorAdd(pauVar24[9],pauVar16[9],2);
                    *(longlong *)pauVar24[9] = auVar66._0_8_;
                    *(longlong *)(pauVar24[9] + 8) = auVar66._8_8_;
                    auVar66 = FloatVectorAdd(pauVar24[10],pauVar16[10],2);
                    *(longlong *)pauVar24[10] = auVar66._0_8_;
                    *(longlong *)(pauVar24[10] + 8) = auVar66._8_8_;
                    auVar66 = FloatVectorAdd(pauVar24[0xb],pauVar16[0xb],2);
                    *(longlong *)pauVar24[0xb] = auVar66._0_8_;
                    *(longlong *)(pauVar24[0xb] + 8) = auVar66._8_8_;
                    auVar66 = FloatVectorAdd(pauVar24[0xc],pauVar16[0xc],2);
                    *(longlong *)pauVar24[0xc] = auVar66._0_8_;
                    *(longlong *)(pauVar24[0xc] + 8) = auVar66._8_8_;
                    auVar66 = FloatVectorAdd(pauVar24[0xd],pauVar16[0xd],2);
                    *(longlong *)pauVar24[0xd] = auVar66._0_8_;
                    *(longlong *)(pauVar24[0xd] + 8) = auVar66._8_8_;
                    auVar66 = FloatVectorAdd(pauVar24[0xe],pauVar16[0xe],2);
                    *(longlong *)pauVar24[0xe] = auVar66._0_8_;
                    *(longlong *)(pauVar24[0xe] + 8) = auVar66._8_8_;
                    pauVar25 = pauVar16 + 0xf;
                    pauVar16 = pauVar16 + 0x10;
                    pauVar46 = pauVar24 + 0x10;
                    auVar66 = FloatVectorAdd(pauVar24[0xf],*pauVar25,2);
                    *(longlong *)pauVar24[0xf] = auVar66._0_8_;
                    *(longlong *)(pauVar24[0xf] + 8) = auVar66._8_8_;
                    pauVar24 = pauVar46;
                  } while (pauVar46 != (undefined1 (*) [16])((uint)pauVar41 & 0xffffff00));
                }
              }
              pauVar25 = (undefined1 (*) [16])((uint)pauVar41 & 0xffffff00);
            }
            else if (uVar38 != 0) {
              pauVar25 = (undefined1 (*) [16])(*pauVar24 + uVar38 * 4);
              do {
                auVar66 = FloatVectorAdd(*pauVar24,*pauVar16,2);
                *(longlong *)*pauVar24 = auVar66._0_8_;
                *(longlong *)(*pauVar24 + 8) = auVar66._8_8_;
                auVar69 = FloatVectorAdd(pauVar24[1],pauVar16[1],2);
                auVar66 = pauVar24[2];
                *(longlong *)pauVar24[1] = auVar69._0_8_;
                *(longlong *)(pauVar24[1] + 8) = auVar69._8_8_;
                auVar66 = FloatVectorAdd(auVar66,pauVar16[2],2);
                *(longlong *)pauVar24[2] = auVar66._0_8_;
                *(longlong *)(pauVar24[2] + 8) = auVar66._8_8_;
                auVar66 = FloatVectorAdd(pauVar24[3],pauVar16[3],2);
                *(longlong *)pauVar24[3] = auVar66._0_8_;
                *(longlong *)(pauVar24[3] + 8) = auVar66._8_8_;
                auVar66 = FloatVectorAdd(pauVar24[4],pauVar16[4],2);
                *(longlong *)pauVar24[4] = auVar66._0_8_;
                *(longlong *)(pauVar24[4] + 8) = auVar66._8_8_;
                auVar66 = FloatVectorAdd(pauVar24[5],pauVar16[5],2);
                *(longlong *)pauVar24[5] = auVar66._0_8_;
                *(longlong *)(pauVar24[5] + 8) = auVar66._8_8_;
                auVar66 = FloatVectorAdd(pauVar24[6],pauVar16[6],2);
                *(longlong *)pauVar24[6] = auVar66._0_8_;
                *(longlong *)(pauVar24[6] + 8) = auVar66._8_8_;
                auVar66 = FloatVectorAdd(pauVar24[7],pauVar16[7],2);
                *(longlong *)pauVar24[7] = auVar66._0_8_;
                *(longlong *)(pauVar24[7] + 8) = auVar66._8_8_;
                auVar66 = FloatVectorAdd(pauVar24[8],pauVar16[8],2);
                *(longlong *)pauVar24[8] = auVar66._0_8_;
                *(longlong *)(pauVar24[8] + 8) = auVar66._8_8_;
                auVar66 = FloatVectorAdd(pauVar24[9],pauVar16[9],2);
                *(longlong *)pauVar24[9] = auVar66._0_8_;
                *(longlong *)(pauVar24[9] + 8) = auVar66._8_8_;
                auVar66 = FloatVectorAdd(pauVar24[10],pauVar16[10],2);
                *(longlong *)pauVar24[10] = auVar66._0_8_;
                *(longlong *)(pauVar24[10] + 8) = auVar66._8_8_;
                auVar66 = FloatVectorAdd(pauVar24[0xb],pauVar16[0xb],2);
                *(longlong *)pauVar24[0xb] = auVar66._0_8_;
                *(longlong *)(pauVar24[0xb] + 8) = auVar66._8_8_;
                auVar66 = FloatVectorAdd(pauVar24[0xc],pauVar16[0xc],2);
                *(longlong *)pauVar24[0xc] = auVar66._0_8_;
                *(longlong *)(pauVar24[0xc] + 8) = auVar66._8_8_;
                auVar66 = FloatVectorAdd(pauVar24[0xd],pauVar16[0xd],2);
                *(longlong *)pauVar24[0xd] = auVar66._0_8_;
                *(longlong *)(pauVar24[0xd] + 8) = auVar66._8_8_;
                auVar66 = FloatVectorAdd(pauVar24[0xe],pauVar16[0xe],2);
                *(longlong *)pauVar24[0xe] = auVar66._0_8_;
                *(longlong *)(pauVar24[0xe] + 8) = auVar66._8_8_;
                pauVar46 = pauVar16 + 0xf;
                pauVar16 = pauVar16 + 0x10;
                pauVar26 = pauVar24 + 0x10;
                auVar66 = FloatVectorAdd(pauVar24[0xf],*pauVar46,2);
                *(longlong *)pauVar24[0xf] = auVar66._0_8_;
                *(longlong *)(pauVar24[0xf] + 8) = auVar66._8_8_;
                pauVar24 = pauVar26;
              } while (pauVar26 != pauVar25);
            }
          }
          if (pauVar25 != pauVar41) {
            iVar44 = (iVar44 * iVar13 - (int)pauVar25) + iVar14 + (iVar49 + uVar42) * 4;
            do {
              puVar11 = *pauVar16;
              iVar44 = iVar44 + -4;
              pauVar16 = (undefined1 (*) [16])(*pauVar16 + 4);
              *(float *)*pauVar25 = *(float *)*pauVar25 + *(float *)puVar11;
              pauVar25 = (undefined1 (*) [16])(*pauVar25 + 4);
            } while (iVar44 != 0);
          }
        }
        else {
          if ((uVar42 & 0x3fffffc0) != 0) {
            uVar43 = (uint)pauVar24 & 0xff;
            if (uVar43 == ((uint)pauVar16 & 0xff)) {
              pauVar25 = (undefined1 (*) [16])0x0;
              if (uVar43 != 0) {
                pauVar25 = (undefined1 (*) [16])((uint)(pauVar24 + 0x10) & 0xffffff00);
              }
              if (uVar43 != 0 && pauVar24 != pauVar25) {
                do {
                  puVar11 = *pauVar16;
                  pauVar16 = (undefined1 (*) [16])(*pauVar16 + 4);
                  *(float *)*pauVar24 = *(float *)*pauVar24 + *(float *)puVar11;
                  pauVar24 = (undefined1 (*) [16])(*pauVar24 + 4);
                } while (pauVar25 != pauVar24);
                pauVar24 = pauVar25;
                if (pauVar25 != (undefined1 (*) [16])((uint)pauVar41 & 0xffffff00))
                goto LAB_00425d42;
              }
              else {
                pauVar25 = pauVar24;
                if (pauVar24 != (undefined1 (*) [16])((uint)pauVar41 & 0xffffff00)) {
LAB_00425d42:
                  do {
                    pauVar24 = (undefined1 (*) [16])((uint)pauVar41 & 0xffffff00);
                    auVar69 = FloatVectorAdd(*pauVar25,*pauVar16,2);
                    auVar68 = FloatVectorAdd(pauVar25[1],pauVar16[1],2);
                    auVar66 = pauVar25[2];
                    *(longlong *)pauVar25[1] = auVar68._0_8_;
                    *(longlong *)(pauVar25[1] + 8) = auVar68._8_8_;
                    *(longlong *)*pauVar25 = auVar69._0_8_;
                    *(longlong *)(*pauVar25 + 8) = auVar69._8_8_;
                    auVar69 = FloatVectorAdd(auVar66,pauVar16[2],2);
                    auVar68 = FloatVectorAdd(pauVar25[3],pauVar16[3],2);
                    auVar66 = pauVar25[4];
                    *(longlong *)pauVar25[3] = auVar68._0_8_;
                    *(longlong *)(pauVar25[3] + 8) = auVar68._8_8_;
                    *(longlong *)pauVar25[2] = auVar69._0_8_;
                    *(longlong *)(pauVar25[2] + 8) = auVar69._8_8_;
                    auVar66 = FloatVectorAdd(auVar66,pauVar16[4],2);
                    auVar69 = FloatVectorAdd(pauVar25[5],pauVar16[5],2);
                    *(longlong *)pauVar25[5] = auVar69._0_8_;
                    *(longlong *)(pauVar25[5] + 8) = auVar69._8_8_;
                    *(longlong *)pauVar25[4] = auVar66._0_8_;
                    *(longlong *)(pauVar25[4] + 8) = auVar66._8_8_;
                    auVar69 = FloatVectorAdd(pauVar25[6],pauVar16[6],2);
                    auVar66 = FloatVectorAdd(pauVar25[7],pauVar16[7],2);
                    *(longlong *)pauVar25[7] = auVar66._0_8_;
                    *(longlong *)(pauVar25[7] + 8) = auVar66._8_8_;
                    *(longlong *)pauVar25[6] = auVar69._0_8_;
                    *(longlong *)(pauVar25[6] + 8) = auVar69._8_8_;
                    auVar66 = FloatVectorAdd(pauVar25[8],pauVar16[8],2);
                    auVar69 = FloatVectorAdd(pauVar25[9],pauVar16[9],2);
                    *(longlong *)pauVar25[9] = auVar69._0_8_;
                    *(longlong *)(pauVar25[9] + 8) = auVar69._8_8_;
                    *(longlong *)pauVar25[8] = auVar66._0_8_;
                    *(longlong *)(pauVar25[8] + 8) = auVar66._8_8_;
                    auVar66 = FloatVectorAdd(pauVar25[10],pauVar16[10],2);
                    auVar69 = FloatVectorAdd(pauVar25[0xb],pauVar16[0xb],2);
                    *(longlong *)pauVar25[0xb] = auVar69._0_8_;
                    *(longlong *)(pauVar25[0xb] + 8) = auVar69._8_8_;
                    *(longlong *)pauVar25[10] = auVar66._0_8_;
                    *(longlong *)(pauVar25[10] + 8) = auVar66._8_8_;
                    auVar66 = FloatVectorAdd(pauVar25[0xc],pauVar16[0xc],2);
                    auVar69 = FloatVectorAdd(pauVar25[0xd],pauVar16[0xd],2);
                    *(longlong *)pauVar25[0xd] = auVar69._0_8_;
                    *(longlong *)(pauVar25[0xd] + 8) = auVar69._8_8_;
                    *(longlong *)pauVar25[0xc] = auVar66._0_8_;
                    *(longlong *)(pauVar25[0xc] + 8) = auVar66._8_8_;
                    pauVar46 = pauVar16 + 0xe;
                    pauVar26 = pauVar16 + 0xf;
                    pauVar16 = pauVar16 + 0x10;
                    auVar66 = FloatVectorAdd(pauVar25[0xe],*pauVar46,2);
                    pauVar46 = pauVar25 + 0x10;
                    auVar69 = FloatVectorAdd(pauVar25[0xf],*pauVar26,2);
                    *(longlong *)pauVar25[0xf] = auVar69._0_8_;
                    *(longlong *)(pauVar25[0xf] + 8) = auVar69._8_8_;
                    *(longlong *)pauVar25[0xe] = auVar66._0_8_;
                    *(longlong *)(pauVar25[0xe] + 8) = auVar66._8_8_;
                    pauVar25 = pauVar46;
                  } while (pauVar46 != pauVar24);
                }
              }
            }
            else if (uVar38 != 0) {
              puVar11 = *pauVar24;
              pauVar25 = pauVar24;
              do {
                auVar69 = FloatVectorAdd(*pauVar25,*pauVar16,2);
                auVar68 = FloatVectorAdd(pauVar25[1],pauVar16[1],2);
                auVar66 = pauVar25[2];
                *(longlong *)pauVar25[1] = auVar68._0_8_;
                *(longlong *)(pauVar25[1] + 8) = auVar68._8_8_;
                *(longlong *)*pauVar25 = auVar69._0_8_;
                *(longlong *)(*pauVar25 + 8) = auVar69._8_8_;
                auVar69 = FloatVectorAdd(auVar66,pauVar16[2],2);
                auVar68 = FloatVectorAdd(pauVar25[3],pauVar16[3],2);
                auVar66 = pauVar25[4];
                *(longlong *)pauVar25[3] = auVar68._0_8_;
                *(longlong *)(pauVar25[3] + 8) = auVar68._8_8_;
                *(longlong *)pauVar25[2] = auVar69._0_8_;
                *(longlong *)(pauVar25[2] + 8) = auVar69._8_8_;
                auVar66 = FloatVectorAdd(auVar66,pauVar16[4],2);
                auVar69 = FloatVectorAdd(pauVar25[5],pauVar16[5],2);
                *(longlong *)pauVar25[5] = auVar69._0_8_;
                *(longlong *)(pauVar25[5] + 8) = auVar69._8_8_;
                *(longlong *)pauVar25[4] = auVar66._0_8_;
                *(longlong *)(pauVar25[4] + 8) = auVar66._8_8_;
                auVar69 = FloatVectorAdd(pauVar25[6],pauVar16[6],2);
                auVar66 = FloatVectorAdd(pauVar25[7],pauVar16[7],2);
                *(longlong *)pauVar25[7] = auVar66._0_8_;
                *(longlong *)(pauVar25[7] + 8) = auVar66._8_8_;
                *(longlong *)pauVar25[6] = auVar69._0_8_;
                *(longlong *)(pauVar25[6] + 8) = auVar69._8_8_;
                auVar66 = FloatVectorAdd(pauVar25[8],pauVar16[8],2);
                auVar69 = FloatVectorAdd(pauVar25[9],pauVar16[9],2);
                *(longlong *)pauVar25[9] = auVar69._0_8_;
                *(longlong *)(pauVar25[9] + 8) = auVar69._8_8_;
                *(longlong *)pauVar25[8] = auVar66._0_8_;
                *(longlong *)(pauVar25[8] + 8) = auVar66._8_8_;
                auVar66 = FloatVectorAdd(pauVar25[10],pauVar16[10],2);
                auVar69 = FloatVectorAdd(pauVar25[0xb],pauVar16[0xb],2);
                *(longlong *)pauVar25[0xb] = auVar69._0_8_;
                *(longlong *)(pauVar25[0xb] + 8) = auVar69._8_8_;
                *(longlong *)pauVar25[10] = auVar66._0_8_;
                *(longlong *)(pauVar25[10] + 8) = auVar66._8_8_;
                auVar66 = FloatVectorAdd(pauVar25[0xc],pauVar16[0xc],2);
                auVar69 = FloatVectorAdd(pauVar25[0xd],pauVar16[0xd],2);
                *(longlong *)pauVar25[0xd] = auVar69._0_8_;
                *(longlong *)(pauVar25[0xd] + 8) = auVar69._8_8_;
                *(longlong *)pauVar25[0xc] = auVar66._0_8_;
                *(longlong *)(pauVar25[0xc] + 8) = auVar66._8_8_;
                pauVar24 = pauVar16 + 0xe;
                pauVar46 = pauVar16 + 0xf;
                pauVar16 = pauVar16 + 0x10;
                auVar66 = FloatVectorAdd(pauVar25[0xe],*pauVar24,2);
                pauVar26 = pauVar25 + 0x10;
                auVar69 = FloatVectorAdd(pauVar25[0xf],*pauVar46,2);
                *(longlong *)pauVar25[0xf] = auVar69._0_8_;
                *(longlong *)(pauVar25[0xf] + 8) = auVar69._8_8_;
                *(longlong *)pauVar25[0xe] = auVar66._0_8_;
                *(longlong *)(pauVar25[0xe] + 8) = auVar66._8_8_;
                pauVar24 = (undefined1 (*) [16])(puVar11 + uVar38 * 4);
                pauVar25 = pauVar26;
              } while (pauVar26 != (undefined1 (*) [16])(puVar11 + uVar38 * 4));
            }
          }
          if (pauVar24 != pauVar41) {
            iVar44 = (iVar44 * iVar13 - (int)pauVar24) + iVar14 + (iVar49 + uVar42) * 4;
            do {
              puVar11 = *pauVar16;
              iVar44 = iVar44 + -4;
              pauVar16 = (undefined1 (*) [16])(*pauVar16 + 4);
              *(float *)*pauVar24 = *(float *)*pauVar24 + *(float *)puVar11;
              pauVar24 = (undefined1 (*) [16])(*pauVar24 + 4);
            } while (iVar44 != 0);
          }
        }
        iVar13 = iVar13 + 4;
        uVar21 = uVar21 + 1;
      } while (uVar21 != uVar20);
    }
  }
  else {
    uVar38 = 0;
    iVar44 = *(int *)(*(int *)((int)param_1[0xc] + 0x120) + 0x5c);
    iVar13 = FUN_00494e40(iVar44,0);
    fVar48 = *(float *)(iVar44 + 0x1c);
    fVar58 = *(float *)((int)param_1[0xe] + 0x20);
    uVar40 = uVar40 & 0xfffffff | (uint)(fVar48 == fVar58) << 0x1e;
    if ((byte)(uVar40 >> 0x1e) == 0) {
      auVar69._8_8_ = CONCAT44(fVar48,fVar48);
      auVar69._0_8_ = CONCAT44(fVar48,fVar48);
      auVar68 = VectorReciprocalEstimate(auVar69,1);
      fVar53 = (float)VectorUnsignedToFloat(iVar13,(byte)(uVar40 >> 0x16) & 3);
      auVar66 = VectorReciprocalStep(auVar68,auVar69);
      auVar66 = FloatVectorMult(auVar68,auVar66,2,0x20);
      fVar60 = fVar58 * auVar66._0_4_;
      fVar53 = fVar60 * fVar53 + 0.5;
      uVar38 = (uint)(0.0 < fVar53) * (int)fVar53;
    }
    else {
      fVar60 = 1.0;
    }
    uVar21 = *(uint *)(iVar44 + 0xc);
    piVar37 = *(int **)(param_3 + 0x20);
    uVar43 = uVar21 * iVar13 + uVar21 + uVar38 + (uVar21 & 0x3fffffff);
    if (*(uint *)(param_3 + 0x28) < uVar43) {
      if (piVar37 != (int *)0x0) {
        (*SUB_006869a4)(piVar37[-1]);
      }
      iVar14 = (*DAT_006869a0)(uVar43 * 4 + 0x13);
      piVar37 = (int *)(iVar14 + 0x13U & 0xfffffff0);
      piVar37[-1] = iVar14;
      *(int **)(param_3 + 0x20) = piVar37;
      *(uint *)(param_3 + 0x28) = uVar43;
    }
    piVar27 = piVar37 + uVar21;
    *(uint *)(param_3 + 0x24) = uVar43;
    piVar18 = piVar37;
    for (uVar43 = uVar21; uVar43 != 0; uVar43 = uVar43 - 1) {
      *piVar18 = (int)piVar27;
      piVar27 = piVar27 + iVar13;
      piVar18 = piVar18 + 1;
    }
    fVar53 = (float)puVar32[7];
    uVar40 = uVar40 & 0xfffffff | (uint)(fVar53 == 0.0) << 0x1e | (uint)(0.0 <= fVar53) << 0x1d;
    bVar3 = (byte)(uVar40 >> 0x18);
    iVar13 = *(int *)((int)param_1[0xc] + 0x120);
    if (!(bool)(bVar3 >> 5 & 1) || (bool)(bVar3 >> 6)) {
      fVar63 = -1.0;
      fVar53 = fVar61;
    }
    else {
      fVar61 = fVar53 * (float)puVar32[0xc];
      fVar63 = fVar53 * (float)puVar32[0xd];
      fVar53 = fVar53 * (float)puVar32[0xb];
    }
    fVar54 = param_1[1] * fVar53 + param_1[5] * fVar61 + param_1[9] * fVar63;
    fVar55 = *param_1 * fVar53 + param_1[4] * fVar61 + param_1[8] * fVar63;
    fVar61 = param_1[2] * fVar53 + param_1[6] * fVar61 + param_1[10] * fVar63;
    fStack_78 = *(float *)(iVar13 + 0x4c) * fVar61 +
                *(float *)(iVar13 + 0x44) * fVar55 + *(float *)(iVar13 + 0x48) * fVar54;
    local_74 = *(float *)(iVar13 + 0x58) * fVar61 +
               *(float *)(iVar13 + 0x50) * fVar55 + *(float *)(iVar13 + 0x54) * fVar54;
    fStack_7c = *(float *)(iVar13 + 0x40) * fVar61 +
                *(float *)(iVar13 + 0x38) * fVar55 + *(float *)(iVar13 + 0x3c) * fVar54;
    uVar15 = FUN_00494e7c(iVar44,0,0,*(undefined4 *)(iVar44 + 0x28));
    uVar39 = *(uint *)(iVar44 + 0x24);
    uVar43 = uVar40 & 0xfffffff | (uint)(fVar48 == fVar58) << 0x1e;
    if (uVar15 < uVar42) {
      uVar42 = uVar15;
    }
    if ((byte)(uVar43 >> 0x1e) == 0) {
      uVar43 = uVar40 & 0xfffffff | (uint)(fVar60 == *(float *)(param_3 + 0x140)) << 0x1e;
      bVar47 = false;
      if ((byte)(uVar43 >> 0x1e) != 0) {
        bVar47 = uVar42 == *(uint *)(param_3 + 0x13c);
      }
      if ((!bVar47) || (uVar38 != *(uint *)(param_3 + 0x128))) {
        FUN_0041aad4(param_3 + 0x124,uVar42,uVar38,fVar60);
      }
    }
    if (uVar42 != 0) {
      if (iVar19 == 0) {
        auVar66 = (undefined1  [16])0x0;
        auVar69 = (undefined1  [16])0x0;
        auVar68 = (undefined1  [16])0x0;
      }
      else {
        auVar68 = (undefined1  [16])0x0;
        auVar69 = (undefined1  [16])0x0;
        auVar66 = (undefined1  [16])0x0;
        do {
          auVar66 = FloatVectorAdd(auVar66,*pauVar24,2);
          iVar19 = iVar19 + -1;
          auVar68 = FloatVectorAdd(auVar68,pauVar24[2],2);
          auVar69 = FloatVectorAdd(auVar69,pauVar24[1],2);
          pauVar24 = pauVar24 + 0x33;
        } while (iVar19 != 0);
      }
      auVar70 = VectorReciprocalSquareRootEstimate(auVar69,1);
      auVar76 = VectorCompareEqual(auVar69,0,4);
      auVar79 = VectorCompareEqual(auVar68,0,4);
      auVar74 = VectorReciprocalSquareRootEstimate(auVar68,1);
      auVar72 = VectorReciprocalSquareRootEstimate(auVar66,1);
      auVar70 = auVar70 & ~auVar76;
      auVar76 = VectorCompareEqual(auVar66,0,4);
      auVar74 = auVar74 & ~auVar79;
      auVar72 = auVar72 & ~auVar76;
      auVar79 = FloatVectorMult(auVar69,auVar70,2,0x20);
      auVar76 = FloatVectorMult(auVar68,auVar74,2,0x20);
      auVar80 = FloatVectorMult(auVar66,auVar72,2,0x20);
      auVar79 = VectorReciprocalSquareRootStep(auVar79,auVar70);
      auVar80 = VectorReciprocalSquareRootStep(auVar80,auVar72);
      auVar76 = VectorReciprocalSquareRootStep(auVar76,auVar74);
      auVar70 = FloatVectorMult(auVar79,auVar70,2,0x20);
      auVar72 = FloatVectorMult(auVar80,auVar72,2,0x20);
      auVar74 = FloatVectorMult(auVar76,auVar74,2,0x20);
      auVar76 = FloatVectorMult(auVar69,auVar70,2,0x20);
      auVar69 = FloatVectorMult(auVar66,auVar72,2,0x20);
      auVar66 = FloatVectorMult(auVar68,auVar74,2,0x20);
      local_1300 = auVar76._0_8_;
      uStack_12f8 = auVar76._8_8_;
      local_1310 = auVar69._0_8_;
      local_1308 = auVar69._8_8_;
      local_12f0 = auVar66._0_8_;
      uStack_12e8 = auVar66._8_8_;
      FUN_0057a3f4(local_f34,0xb0);
      FUN_004279f0(local_1010,&local_1310,(int)param_1[0x10] + 4,
                   *(undefined4 *)((int)param_1[0xe] + 0x20));
      cVar12 = DAT_006ec9df;
      if (uVar21 <= uVar20) {
        uVar20 = uVar21;
      }
      if (uVar20 != 0) {
        iVar19 = 0;
        pauVar24 = (undefined1 (*) [16])(piVar27 + uVar21);
        uVar40 = uVar38 & 0x3fffffc0;
        uVar21 = uVar42 & 0x3fffffc0;
        uVar15 = (uint)pauVar24 & 0xff;
        uVar28 = 0;
        do {
          if ((uVar39 & 0xfffffffe) == 2) {
            fVar61 = (float)piVar27[uVar28];
            uVar43 = uVar43 & 0xfffffff | (uint)(fVar61 < 0.0) << 0x1f |
                     (uint)(fVar61 == 0.0) << 0x1e | (uint)(0.0 <= fVar61) << 0x1d;
            if ((int)uVar43 < 0) {
              fVar61 = 0.0;
            }
            iVar13 = (uint)(0.0 < fVar61 + 0.5) * (int)(fVar61 + 0.5);
          }
          else {
            iVar13 = 0;
          }
          pauVar41 = (undefined1 (*) [16])piVar37[uVar28];
          iVar44 = *param_2;
          iVar14 = param_2[2];
          FUN_0057a3f4(local_f34,0xb0);
          auVar68._12_4_ = 0;
          auVar68._0_12_ = extraout_var_01;
          auVar76 = auVar68 << 0x20;
          uVar17 = uVar42;
          pauVar16 = pauVar41;
          do {
            auVar76._0_4_ = *(float *)*pauVar16;
            iVar36 = 0;
            iVar29 = 0;
            do {
              iVar30 = iVar29 + 0x14;
              fVar54 = *(float *)((int)local_1010 + iVar29);
              fVar60 = *(float *)((int)local_f34 + iVar36);
              fVar56 = *(float *)((int)local_1010 + iVar29 + 4);
              auVar50._0_4_ = auVar76._0_4_;
              auVar50._12_4_ = auVar76._12_4_;
              fVar61 = *(float *)((int)local_f34 + iVar36 + 4);
              fVar57 = *(float *)((int)local_1010 + iVar29 + 8);
              fVar53 = *(float *)((int)local_f34 + iVar36 + 8);
              auVar50._4_4_ = *(float *)((int)local_1010 + iVar29 + 0xc);
              fVar63 = *(float *)((int)local_f34 + iVar36 + 0xc);
              fVar55 = *(float *)((int)local_1010 + iVar29 + 0x10);
              *(float *)((int)local_f34 + iVar36) = auVar50._0_4_;
              *(float *)((int)local_f34 + iVar36 + 4) = fVar60;
              *(float *)((int)local_f34 + iVar36 + 0xc) = fVar53;
              auVar50._8_4_ =
                   ((auVar50._0_4_ * fVar54 + fVar56 * fVar60 + fVar57 * fVar61) -
                   auVar50._4_4_ * fVar53) - fVar55 * fVar63;
              auVar76._4_12_ = auVar50._4_12_;
              auVar76._0_4_ = auVar50._8_4_;
              *(float *)((int)local_f34 + iVar36 + 8) = auVar50._8_4_;
              iVar36 = iVar36 + 0x10;
              iVar29 = iVar30;
            } while (iVar30 != 0xdc);
            *(float *)*pauVar16 = auVar50._8_4_;
            pauVar16 = (undefined1 (*) [16])(*pauVar16 + 4);
            uVar17 = uVar17 - 1;
          } while (uVar17 != 0);
          uVar43 = uVar43 & 0xfffffff | (uint)(fVar48 == fVar58) << 0x1e;
          pauVar16 = (undefined1 (*) [16])(iVar44 + iVar49 * 4 + iVar14 * uVar28 * 4 + iVar13 * 4);
          if ((byte)(uVar43 >> 0x1e) == 0) {
            if (*(int *)(param_3 + 0x128) != 0) {
              piVar18 = *(int **)(param_3 + 0x124);
              piVar45 = piVar18 + *(int *)(param_3 + 0x128) * 2;
              pauVar25 = pauVar24;
              do {
                auVar52 = auVar76._4_12_;
                auVar9._12_4_ = 0;
                auVar9._0_12_ = auVar52;
                auVar76 = auVar9 << 0x20;
                if (piVar18[1] != 0) {
                  auVar10._12_4_ = 0;
                  auVar10._0_12_ = auVar52;
                  auVar76 = auVar10 << 0x20;
                  piVar31 = (int *)*piVar18;
                  piVar22 = piVar31 + piVar18[1] * 2;
                  do {
                    iVar36 = *piVar31;
                    pfVar1 = (float *)(piVar31 + 1);
                    auVar51._12_4_ = auVar76._12_4_;
                    auVar51._0_8_ = auVar76._0_8_;
                    piVar31 = piVar31 + 2;
                    auVar51._8_4_ = *(float *)(*pauVar41 + iVar36 * 4) * *pfVar1;
                    fVar61 = auVar76._0_4_;
                    auVar76._4_12_ = auVar51._4_12_;
                    auVar76._0_4_ = fVar61 + auVar51._8_4_;
                  } while (piVar31 != piVar22);
                }
                *(int *)*pauVar25 = auVar76._0_4_;
                piVar18 = piVar18 + 2;
                pauVar25 = (undefined1 (*) [16])(*pauVar25 + 4);
              } while (piVar18 != piVar45);
            }
            pauVar41 = (undefined1 (*) [16])(*pauVar16 + uVar38 * 4);
            if (cVar12 == '\0') {
              pauVar25 = pauVar24;
              pauVar46 = pauVar16;
              if ((uVar38 & 0x3fffffc0) != 0) {
                if (((uint)pauVar16 & 0xff) == uVar15) {
                  if ((uVar15 == 0) ||
                     (pauVar26 = (undefined1 (*) [16])((uint)(pauVar16 + 0x10) & 0xffffff00),
                     pauVar46 = pauVar24, pauVar16 == pauVar26)) {
                    pauVar46 = (undefined1 (*) [16])((uint)pauVar41 & 0xffffff00);
                    pauVar23 = pauVar24;
                    if (pauVar16 != pauVar46) goto LAB_004254fa;
                  }
                  else {
                    do {
                      pauVar25 = (undefined1 (*) [16])(*pauVar46 + 4);
                      *(float *)*pauVar16 = *(float *)*pauVar16 + *(float *)*pauVar46;
                      pauVar16 = (undefined1 (*) [16])(*pauVar16 + 4);
                      pauVar46 = pauVar25;
                    } while (pauVar26 != pauVar16);
                    pauVar46 = (undefined1 (*) [16])((uint)pauVar41 & 0xffffff00);
                    pauVar16 = pauVar26;
                    pauVar23 = pauVar25;
                    if (pauVar26 != pauVar46) {
LAB_004254fa:
                      do {
                        pauVar46 = (undefined1 (*) [16])((uint)pauVar41 & 0xffffff00);
                        auVar66 = FloatVectorAdd(*pauVar16,*pauVar23,2);
                        *(longlong *)*pauVar16 = auVar66._0_8_;
                        *(longlong *)(*pauVar16 + 8) = auVar66._8_8_;
                        auVar69 = FloatVectorAdd(pauVar16[1],pauVar23[1],2);
                        auVar66 = pauVar16[2];
                        *(longlong *)pauVar16[1] = auVar69._0_8_;
                        *(longlong *)(pauVar16[1] + 8) = auVar69._8_8_;
                        auVar66 = FloatVectorAdd(auVar66,pauVar23[2],2);
                        *(longlong *)pauVar16[2] = auVar66._0_8_;
                        *(longlong *)(pauVar16[2] + 8) = auVar66._8_8_;
                        auVar66 = FloatVectorAdd(pauVar16[3],pauVar23[3],2);
                        *(longlong *)pauVar16[3] = auVar66._0_8_;
                        *(longlong *)(pauVar16[3] + 8) = auVar66._8_8_;
                        auVar66 = FloatVectorAdd(pauVar16[4],pauVar23[4],2);
                        *(longlong *)pauVar16[4] = auVar66._0_8_;
                        *(longlong *)(pauVar16[4] + 8) = auVar66._8_8_;
                        auVar66 = FloatVectorAdd(pauVar16[5],pauVar23[5],2);
                        *(longlong *)pauVar16[5] = auVar66._0_8_;
                        *(longlong *)(pauVar16[5] + 8) = auVar66._8_8_;
                        auVar66 = FloatVectorAdd(pauVar16[6],pauVar23[6],2);
                        *(longlong *)pauVar16[6] = auVar66._0_8_;
                        *(longlong *)(pauVar16[6] + 8) = auVar66._8_8_;
                        auVar66 = FloatVectorAdd(pauVar16[7],pauVar23[7],2);
                        *(longlong *)pauVar16[7] = auVar66._0_8_;
                        *(longlong *)(pauVar16[7] + 8) = auVar66._8_8_;
                        auVar66 = FloatVectorAdd(pauVar16[8],pauVar23[8],2);
                        *(longlong *)pauVar16[8] = auVar66._0_8_;
                        *(longlong *)(pauVar16[8] + 8) = auVar66._8_8_;
                        auVar66 = FloatVectorAdd(pauVar16[9],pauVar23[9],2);
                        *(longlong *)pauVar16[9] = auVar66._0_8_;
                        *(longlong *)(pauVar16[9] + 8) = auVar66._8_8_;
                        auVar66 = FloatVectorAdd(pauVar16[10],pauVar23[10],2);
                        *(longlong *)pauVar16[10] = auVar66._0_8_;
                        *(longlong *)(pauVar16[10] + 8) = auVar66._8_8_;
                        auVar66 = FloatVectorAdd(pauVar16[0xb],pauVar23[0xb],2);
                        *(longlong *)pauVar16[0xb] = auVar66._0_8_;
                        *(longlong *)(pauVar16[0xb] + 8) = auVar66._8_8_;
                        auVar66 = FloatVectorAdd(pauVar16[0xc],pauVar23[0xc],2);
                        *(longlong *)pauVar16[0xc] = auVar66._0_8_;
                        *(longlong *)(pauVar16[0xc] + 8) = auVar66._8_8_;
                        auVar66 = FloatVectorAdd(pauVar16[0xd],pauVar23[0xd],2);
                        *(longlong *)pauVar16[0xd] = auVar66._0_8_;
                        *(longlong *)(pauVar16[0xd] + 8) = auVar66._8_8_;
                        auVar66 = FloatVectorAdd(pauVar16[0xe],pauVar23[0xe],2);
                        *(longlong *)pauVar16[0xe] = auVar66._0_8_;
                        *(longlong *)(pauVar16[0xe] + 8) = auVar66._8_8_;
                        pauVar25 = pauVar23 + 0x10;
                        pauVar26 = pauVar16 + 0x10;
                        auVar66 = FloatVectorAdd(pauVar16[0xf],pauVar23[0xf],2);
                        *(longlong *)pauVar16[0xf] = auVar66._0_8_;
                        *(longlong *)(pauVar16[0xf] + 8) = auVar66._8_8_;
                        pauVar16 = pauVar26;
                        pauVar23 = pauVar25;
                      } while (pauVar26 != pauVar46);
                    }
                  }
                }
                else if (uVar40 != 0) {
                  pauVar46 = (undefined1 (*) [16])(*pauVar16 + uVar40 * 4);
                  do {
                    auVar66 = FloatVectorAdd(*pauVar16,*pauVar25,2);
                    *(longlong *)*pauVar16 = auVar66._0_8_;
                    *(longlong *)(*pauVar16 + 8) = auVar66._8_8_;
                    auVar69 = FloatVectorAdd(pauVar16[1],pauVar25[1],2);
                    auVar66 = pauVar16[2];
                    *(longlong *)pauVar16[1] = auVar69._0_8_;
                    *(longlong *)(pauVar16[1] + 8) = auVar69._8_8_;
                    auVar66 = FloatVectorAdd(auVar66,pauVar25[2],2);
                    *(longlong *)pauVar16[2] = auVar66._0_8_;
                    *(longlong *)(pauVar16[2] + 8) = auVar66._8_8_;
                    auVar66 = FloatVectorAdd(pauVar16[3],pauVar25[3],2);
                    *(longlong *)pauVar16[3] = auVar66._0_8_;
                    *(longlong *)(pauVar16[3] + 8) = auVar66._8_8_;
                    auVar66 = FloatVectorAdd(pauVar16[4],pauVar25[4],2);
                    *(longlong *)pauVar16[4] = auVar66._0_8_;
                    *(longlong *)(pauVar16[4] + 8) = auVar66._8_8_;
                    auVar66 = FloatVectorAdd(pauVar16[5],pauVar25[5],2);
                    *(longlong *)pauVar16[5] = auVar66._0_8_;
                    *(longlong *)(pauVar16[5] + 8) = auVar66._8_8_;
                    auVar66 = FloatVectorAdd(pauVar16[6],pauVar25[6],2);
                    *(longlong *)pauVar16[6] = auVar66._0_8_;
                    *(longlong *)(pauVar16[6] + 8) = auVar66._8_8_;
                    auVar66 = FloatVectorAdd(pauVar16[7],pauVar25[7],2);
                    *(longlong *)pauVar16[7] = auVar66._0_8_;
                    *(longlong *)(pauVar16[7] + 8) = auVar66._8_8_;
                    auVar66 = FloatVectorAdd(pauVar16[8],pauVar25[8],2);
                    *(longlong *)pauVar16[8] = auVar66._0_8_;
                    *(longlong *)(pauVar16[8] + 8) = auVar66._8_8_;
                    auVar66 = FloatVectorAdd(pauVar16[9],pauVar25[9],2);
                    *(longlong *)pauVar16[9] = auVar66._0_8_;
                    *(longlong *)(pauVar16[9] + 8) = auVar66._8_8_;
                    auVar66 = FloatVectorAdd(pauVar16[10],pauVar25[10],2);
                    *(longlong *)pauVar16[10] = auVar66._0_8_;
                    *(longlong *)(pauVar16[10] + 8) = auVar66._8_8_;
                    auVar66 = FloatVectorAdd(pauVar16[0xb],pauVar25[0xb],2);
                    *(longlong *)pauVar16[0xb] = auVar66._0_8_;
                    *(longlong *)(pauVar16[0xb] + 8) = auVar66._8_8_;
                    auVar66 = FloatVectorAdd(pauVar16[0xc],pauVar25[0xc],2);
                    *(longlong *)pauVar16[0xc] = auVar66._0_8_;
                    *(longlong *)(pauVar16[0xc] + 8) = auVar66._8_8_;
                    auVar66 = FloatVectorAdd(pauVar16[0xd],pauVar25[0xd],2);
                    *(longlong *)pauVar16[0xd] = auVar66._0_8_;
                    *(longlong *)(pauVar16[0xd] + 8) = auVar66._8_8_;
                    auVar66 = FloatVectorAdd(pauVar16[0xe],pauVar25[0xe],2);
                    *(longlong *)pauVar16[0xe] = auVar66._0_8_;
                    *(longlong *)(pauVar16[0xe] + 8) = auVar66._8_8_;
                    pauVar23 = pauVar25 + 0xf;
                    pauVar25 = pauVar25 + 0x10;
                    pauVar26 = pauVar16 + 0x10;
                    auVar66 = FloatVectorAdd(pauVar16[0xf],*pauVar23,2);
                    *(longlong *)pauVar16[0xf] = auVar66._0_8_;
                    *(longlong *)(pauVar16[0xf] + 8) = auVar66._8_8_;
                    pauVar16 = pauVar26;
                  } while (pauVar26 != pauVar46);
                }
              }
              if (pauVar46 != pauVar41) {
                iVar13 = (iVar14 * iVar19 - (int)pauVar46) +
                         iVar44 + (uVar38 + iVar49) * 4 + iVar13 * 4;
                do {
                  puVar11 = *pauVar25;
                  iVar13 = iVar13 + -4;
                  pauVar25 = (undefined1 (*) [16])(*pauVar25 + 4);
                  *(float *)*pauVar46 = *(float *)*pauVar46 + *(float *)puVar11;
                  pauVar46 = (undefined1 (*) [16])(*pauVar46 + 4);
                } while (iVar13 != 0);
              }
            }
            else {
              pauVar25 = pauVar16;
              pauVar46 = pauVar24;
              if ((uVar38 & 0x3fffffc0) != 0) {
                if (((uint)pauVar16 & 0xff) == uVar15) {
                  if ((uVar15 == 0) ||
                     (pauVar25 = (undefined1 (*) [16])((uint)(pauVar16 + 0x10) & 0xffffff00),
                     pauVar26 = pauVar24, pauVar16 == pauVar25)) {
                    pauVar25 = pauVar16;
                    pauVar26 = pauVar24;
                    if (pauVar16 != (undefined1 (*) [16])((uint)pauVar41 & 0xffffff00))
                    goto LAB_00424dac;
                  }
                  else {
                    do {
                      pauVar46 = (undefined1 (*) [16])(*pauVar26 + 4);
                      *(float *)*pauVar16 = *(float *)*pauVar16 + *(float *)*pauVar26;
                      pauVar16 = (undefined1 (*) [16])(*pauVar16 + 4);
                      pauVar26 = pauVar46;
                    } while (pauVar25 != pauVar16);
                    pauVar16 = pauVar25;
                    if (pauVar25 != (undefined1 (*) [16])((uint)pauVar41 & 0xffffff00)) {
LAB_00424dac:
                      do {
                        pauVar25 = (undefined1 (*) [16])((uint)pauVar41 & 0xffffff00);
                        auVar69 = FloatVectorAdd(*pauVar16,*pauVar26,2);
                        auVar68 = FloatVectorAdd(pauVar16[1],pauVar26[1],2);
                        auVar66 = pauVar16[2];
                        *(longlong *)pauVar16[1] = auVar68._0_8_;
                        *(longlong *)(pauVar16[1] + 8) = auVar68._8_8_;
                        *(longlong *)*pauVar16 = auVar69._0_8_;
                        *(longlong *)(*pauVar16 + 8) = auVar69._8_8_;
                        auVar69 = FloatVectorAdd(auVar66,pauVar26[2],2);
                        auVar68 = FloatVectorAdd(pauVar16[3],pauVar26[3],2);
                        auVar66 = pauVar16[4];
                        *(longlong *)pauVar16[3] = auVar68._0_8_;
                        *(longlong *)(pauVar16[3] + 8) = auVar68._8_8_;
                        *(longlong *)pauVar16[2] = auVar69._0_8_;
                        *(longlong *)(pauVar16[2] + 8) = auVar69._8_8_;
                        auVar66 = FloatVectorAdd(auVar66,pauVar26[4],2);
                        auVar69 = FloatVectorAdd(pauVar16[5],pauVar26[5],2);
                        *(longlong *)pauVar16[5] = auVar69._0_8_;
                        *(longlong *)(pauVar16[5] + 8) = auVar69._8_8_;
                        *(longlong *)pauVar16[4] = auVar66._0_8_;
                        *(longlong *)(pauVar16[4] + 8) = auVar66._8_8_;
                        auVar69 = FloatVectorAdd(pauVar16[6],pauVar26[6],2);
                        auVar66 = FloatVectorAdd(pauVar16[7],pauVar26[7],2);
                        *(longlong *)pauVar16[7] = auVar66._0_8_;
                        *(longlong *)(pauVar16[7] + 8) = auVar66._8_8_;
                        *(longlong *)pauVar16[6] = auVar69._0_8_;
                        *(longlong *)(pauVar16[6] + 8) = auVar69._8_8_;
                        auVar66 = FloatVectorAdd(pauVar16[8],pauVar26[8],2);
                        auVar69 = FloatVectorAdd(pauVar16[9],pauVar26[9],2);
                        *(longlong *)pauVar16[9] = auVar69._0_8_;
                        *(longlong *)(pauVar16[9] + 8) = auVar69._8_8_;
                        *(longlong *)pauVar16[8] = auVar66._0_8_;
                        *(longlong *)(pauVar16[8] + 8) = auVar66._8_8_;
                        auVar66 = FloatVectorAdd(pauVar16[10],pauVar26[10],2);
                        auVar69 = FloatVectorAdd(pauVar16[0xb],pauVar26[0xb],2);
                        *(longlong *)pauVar16[0xb] = auVar69._0_8_;
                        *(longlong *)(pauVar16[0xb] + 8) = auVar69._8_8_;
                        *(longlong *)pauVar16[10] = auVar66._0_8_;
                        *(longlong *)(pauVar16[10] + 8) = auVar66._8_8_;
                        auVar66 = FloatVectorAdd(pauVar16[0xc],pauVar26[0xc],2);
                        auVar69 = FloatVectorAdd(pauVar16[0xd],pauVar26[0xd],2);
                        *(longlong *)pauVar16[0xd] = auVar69._0_8_;
                        *(longlong *)(pauVar16[0xd] + 8) = auVar69._8_8_;
                        *(longlong *)pauVar16[0xc] = auVar66._0_8_;
                        *(longlong *)(pauVar16[0xc] + 8) = auVar66._8_8_;
                        pauVar46 = pauVar26 + 0x10;
                        auVar66 = FloatVectorAdd(pauVar16[0xe],pauVar26[0xe],2);
                        pauVar23 = pauVar16 + 0x10;
                        auVar69 = FloatVectorAdd(pauVar16[0xf],pauVar26[0xf],2);
                        *(longlong *)pauVar16[0xf] = auVar69._0_8_;
                        *(longlong *)(pauVar16[0xf] + 8) = auVar69._8_8_;
                        *(longlong *)pauVar16[0xe] = auVar66._0_8_;
                        *(longlong *)(pauVar16[0xe] + 8) = auVar66._8_8_;
                        pauVar16 = pauVar23;
                        pauVar26 = pauVar46;
                      } while (pauVar23 != pauVar25);
                    }
                  }
                }
                else if (uVar40 != 0) {
                  pauVar25 = (undefined1 (*) [16])(*pauVar16 + uVar40 * 4);
                  do {
                    auVar69 = FloatVectorAdd(*pauVar16,*pauVar46,2);
                    auVar68 = FloatVectorAdd(pauVar16[1],pauVar46[1],2);
                    auVar66 = pauVar16[2];
                    *(longlong *)pauVar16[1] = auVar68._0_8_;
                    *(longlong *)(pauVar16[1] + 8) = auVar68._8_8_;
                    *(longlong *)*pauVar16 = auVar69._0_8_;
                    *(longlong *)(*pauVar16 + 8) = auVar69._8_8_;
                    auVar69 = FloatVectorAdd(auVar66,pauVar46[2],2);
                    auVar68 = FloatVectorAdd(pauVar16[3],pauVar46[3],2);
                    auVar66 = pauVar16[4];
                    *(longlong *)pauVar16[3] = auVar68._0_8_;
                    *(longlong *)(pauVar16[3] + 8) = auVar68._8_8_;
                    *(longlong *)pauVar16[2] = auVar69._0_8_;
                    *(longlong *)(pauVar16[2] + 8) = auVar69._8_8_;
                    auVar66 = FloatVectorAdd(auVar66,pauVar46[4],2);
                    auVar69 = FloatVectorAdd(pauVar16[5],pauVar46[5],2);
                    *(longlong *)pauVar16[5] = auVar69._0_8_;
                    *(longlong *)(pauVar16[5] + 8) = auVar69._8_8_;
                    *(longlong *)pauVar16[4] = auVar66._0_8_;
                    *(longlong *)(pauVar16[4] + 8) = auVar66._8_8_;
                    auVar69 = FloatVectorAdd(pauVar16[6],pauVar46[6],2);
                    auVar66 = FloatVectorAdd(pauVar16[7],pauVar46[7],2);
                    *(longlong *)pauVar16[7] = auVar66._0_8_;
                    *(longlong *)(pauVar16[7] + 8) = auVar66._8_8_;
                    *(longlong *)pauVar16[6] = auVar69._0_8_;
                    *(longlong *)(pauVar16[6] + 8) = auVar69._8_8_;
                    auVar66 = FloatVectorAdd(pauVar16[8],pauVar46[8],2);
                    auVar69 = FloatVectorAdd(pauVar16[9],pauVar46[9],2);
                    *(longlong *)pauVar16[9] = auVar69._0_8_;
                    *(longlong *)(pauVar16[9] + 8) = auVar69._8_8_;
                    *(longlong *)pauVar16[8] = auVar66._0_8_;
                    *(longlong *)(pauVar16[8] + 8) = auVar66._8_8_;
                    auVar66 = FloatVectorAdd(pauVar16[10],pauVar46[10],2);
                    auVar69 = FloatVectorAdd(pauVar16[0xb],pauVar46[0xb],2);
                    *(longlong *)pauVar16[0xb] = auVar69._0_8_;
                    *(longlong *)(pauVar16[0xb] + 8) = auVar69._8_8_;
                    *(longlong *)pauVar16[10] = auVar66._0_8_;
                    *(longlong *)(pauVar16[10] + 8) = auVar66._8_8_;
                    auVar66 = FloatVectorAdd(pauVar16[0xc],pauVar46[0xc],2);
                    auVar69 = FloatVectorAdd(pauVar16[0xd],pauVar46[0xd],2);
                    *(longlong *)pauVar16[0xd] = auVar69._0_8_;
                    *(longlong *)(pauVar16[0xd] + 8) = auVar69._8_8_;
                    *(longlong *)pauVar16[0xc] = auVar66._0_8_;
                    *(longlong *)(pauVar16[0xc] + 8) = auVar66._8_8_;
                    pauVar26 = pauVar46 + 0xe;
                    pauVar23 = pauVar46 + 0xf;
                    pauVar46 = pauVar46 + 0x10;
                    auVar66 = FloatVectorAdd(pauVar16[0xe],*pauVar26,2);
                    pauVar26 = pauVar16 + 0x10;
                    auVar69 = FloatVectorAdd(pauVar16[0xf],*pauVar23,2);
                    *(longlong *)pauVar16[0xf] = auVar69._0_8_;
                    *(longlong *)(pauVar16[0xf] + 8) = auVar69._8_8_;
                    *(longlong *)pauVar16[0xe] = auVar66._0_8_;
                    *(longlong *)(pauVar16[0xe] + 8) = auVar66._8_8_;
                    pauVar16 = pauVar26;
                  } while (pauVar26 != pauVar25);
                }
              }
              if (pauVar25 != pauVar41) {
                iVar13 = (iVar14 * iVar19 - (int)pauVar25) +
                         iVar44 + (uVar38 + iVar49) * 4 + iVar13 * 4;
                do {
                  puVar11 = *pauVar46;
                  iVar13 = iVar13 + -4;
                  pauVar46 = (undefined1 (*) [16])(*pauVar46 + 4);
                  *(float *)*pauVar25 = *(float *)*pauVar25 + *(float *)puVar11;
                  pauVar25 = (undefined1 (*) [16])(*pauVar25 + 4);
                } while (iVar13 != 0);
              }
            }
          }
          else {
            pauVar25 = (undefined1 (*) [16])(*pauVar16 + uVar42 * 4);
            if (cVar12 == '\0') {
              pauVar46 = pauVar16;
              if ((uVar42 & 0x3fffffc0) != 0) {
                if (((uint)pauVar16 & 0xff) == ((uint)pauVar41 & 0xff)) {
                  if (((uint)pauVar16 & 0xff) == 0) {
                    if (pauVar16 != (undefined1 (*) [16])((uint)pauVar25 & 0xffffff00))
                    goto LAB_00424a84;
                  }
                  else {
                    pauVar26 = pauVar16 + 0x10;
                    for (; pauVar46 != (undefined1 (*) [16])((uint)pauVar26 & 0xffffff00);
                        pauVar46 = (undefined1 (*) [16])(*pauVar46 + 4)) {
                      puVar11 = *pauVar41;
                      pauVar41 = (undefined1 (*) [16])(*pauVar41 + 4);
                      *(float *)*pauVar46 = *(float *)*pauVar46 + *(float *)puVar11;
                      pauVar16 = (undefined1 (*) [16])((uint)pauVar26 & 0xffffff00);
                    }
                    if (pauVar16 != (undefined1 (*) [16])((uint)pauVar25 & 0xffffff00)) {
LAB_00424a84:
                      pauVar46 = (undefined1 (*) [16])((uint)pauVar25 & 0xffffff00);
                      do {
                        auVar66 = FloatVectorAdd(*pauVar16,*pauVar41,2);
                        *(longlong *)*pauVar16 = auVar66._0_8_;
                        *(longlong *)(*pauVar16 + 8) = auVar66._8_8_;
                        auVar69 = FloatVectorAdd(pauVar16[1],pauVar41[1],2);
                        auVar66 = pauVar16[2];
                        *(longlong *)pauVar16[1] = auVar69._0_8_;
                        *(longlong *)(pauVar16[1] + 8) = auVar69._8_8_;
                        auVar66 = FloatVectorAdd(auVar66,pauVar41[2],2);
                        *(longlong *)pauVar16[2] = auVar66._0_8_;
                        *(longlong *)(pauVar16[2] + 8) = auVar66._8_8_;
                        auVar66 = FloatVectorAdd(pauVar16[3],pauVar41[3],2);
                        *(longlong *)pauVar16[3] = auVar66._0_8_;
                        *(longlong *)(pauVar16[3] + 8) = auVar66._8_8_;
                        auVar66 = FloatVectorAdd(pauVar16[4],pauVar41[4],2);
                        *(longlong *)pauVar16[4] = auVar66._0_8_;
                        *(longlong *)(pauVar16[4] + 8) = auVar66._8_8_;
                        auVar66 = FloatVectorAdd(pauVar16[5],pauVar41[5],2);
                        *(longlong *)pauVar16[5] = auVar66._0_8_;
                        *(longlong *)(pauVar16[5] + 8) = auVar66._8_8_;
                        auVar66 = FloatVectorAdd(pauVar16[6],pauVar41[6],2);
                        *(longlong *)pauVar16[6] = auVar66._0_8_;
                        *(longlong *)(pauVar16[6] + 8) = auVar66._8_8_;
                        auVar66 = FloatVectorAdd(pauVar16[7],pauVar41[7],2);
                        *(longlong *)pauVar16[7] = auVar66._0_8_;
                        *(longlong *)(pauVar16[7] + 8) = auVar66._8_8_;
                        auVar66 = FloatVectorAdd(pauVar16[8],pauVar41[8],2);
                        *(longlong *)pauVar16[8] = auVar66._0_8_;
                        *(longlong *)(pauVar16[8] + 8) = auVar66._8_8_;
                        auVar66 = FloatVectorAdd(pauVar16[9],pauVar41[9],2);
                        *(longlong *)pauVar16[9] = auVar66._0_8_;
                        *(longlong *)(pauVar16[9] + 8) = auVar66._8_8_;
                        auVar66 = FloatVectorAdd(pauVar16[10],pauVar41[10],2);
                        *(longlong *)pauVar16[10] = auVar66._0_8_;
                        *(longlong *)(pauVar16[10] + 8) = auVar66._8_8_;
                        auVar66 = FloatVectorAdd(pauVar16[0xb],pauVar41[0xb],2);
                        *(longlong *)pauVar16[0xb] = auVar66._0_8_;
                        *(longlong *)(pauVar16[0xb] + 8) = auVar66._8_8_;
                        auVar66 = FloatVectorAdd(pauVar16[0xc],pauVar41[0xc],2);
                        *(longlong *)pauVar16[0xc] = auVar66._0_8_;
                        *(longlong *)(pauVar16[0xc] + 8) = auVar66._8_8_;
                        auVar66 = FloatVectorAdd(pauVar16[0xd],pauVar41[0xd],2);
                        *(longlong *)pauVar16[0xd] = auVar66._0_8_;
                        *(longlong *)(pauVar16[0xd] + 8) = auVar66._8_8_;
                        auVar66 = FloatVectorAdd(pauVar16[0xe],pauVar41[0xe],2);
                        *(longlong *)pauVar16[0xe] = auVar66._0_8_;
                        *(longlong *)(pauVar16[0xe] + 8) = auVar66._8_8_;
                        pauVar23 = pauVar41 + 0xf;
                        pauVar41 = pauVar41 + 0x10;
                        pauVar26 = pauVar16 + 0x10;
                        auVar66 = FloatVectorAdd(pauVar16[0xf],*pauVar23,2);
                        *(longlong *)pauVar16[0xf] = auVar66._0_8_;
                        *(longlong *)(pauVar16[0xf] + 8) = auVar66._8_8_;
                        pauVar16 = pauVar26;
                      } while (pauVar26 != pauVar46);
                      goto joined_r0x004254a6;
                    }
                  }
                  pauVar46 = (undefined1 (*) [16])((uint)pauVar25 & 0xffffff00);
                }
                else if (uVar21 != 0) {
                  pauVar46 = (undefined1 (*) [16])(*pauVar16 + uVar21 * 4);
                  do {
                    auVar66 = FloatVectorAdd(*pauVar16,*pauVar41,2);
                    *(longlong *)*pauVar16 = auVar66._0_8_;
                    *(longlong *)(*pauVar16 + 8) = auVar66._8_8_;
                    auVar69 = FloatVectorAdd(pauVar16[1],pauVar41[1],2);
                    auVar66 = pauVar16[2];
                    *(longlong *)pauVar16[1] = auVar69._0_8_;
                    *(longlong *)(pauVar16[1] + 8) = auVar69._8_8_;
                    auVar66 = FloatVectorAdd(auVar66,pauVar41[2],2);
                    *(longlong *)pauVar16[2] = auVar66._0_8_;
                    *(longlong *)(pauVar16[2] + 8) = auVar66._8_8_;
                    auVar66 = FloatVectorAdd(pauVar16[3],pauVar41[3],2);
                    *(longlong *)pauVar16[3] = auVar66._0_8_;
                    *(longlong *)(pauVar16[3] + 8) = auVar66._8_8_;
                    auVar66 = FloatVectorAdd(pauVar16[4],pauVar41[4],2);
                    *(longlong *)pauVar16[4] = auVar66._0_8_;
                    *(longlong *)(pauVar16[4] + 8) = auVar66._8_8_;
                    auVar66 = FloatVectorAdd(pauVar16[5],pauVar41[5],2);
                    *(longlong *)pauVar16[5] = auVar66._0_8_;
                    *(longlong *)(pauVar16[5] + 8) = auVar66._8_8_;
                    auVar66 = FloatVectorAdd(pauVar16[6],pauVar41[6],2);
                    *(longlong *)pauVar16[6] = auVar66._0_8_;
                    *(longlong *)(pauVar16[6] + 8) = auVar66._8_8_;
                    auVar66 = FloatVectorAdd(pauVar16[7],pauVar41[7],2);
                    *(longlong *)pauVar16[7] = auVar66._0_8_;
                    *(longlong *)(pauVar16[7] + 8) = auVar66._8_8_;
                    auVar66 = FloatVectorAdd(pauVar16[8],pauVar41[8],2);
                    *(longlong *)pauVar16[8] = auVar66._0_8_;
                    *(longlong *)(pauVar16[8] + 8) = auVar66._8_8_;
                    auVar66 = FloatVectorAdd(pauVar16[9],pauVar41[9],2);
                    *(longlong *)pauVar16[9] = auVar66._0_8_;
                    *(longlong *)(pauVar16[9] + 8) = auVar66._8_8_;
                    auVar66 = FloatVectorAdd(pauVar16[10],pauVar41[10],2);
                    *(longlong *)pauVar16[10] = auVar66._0_8_;
                    *(longlong *)(pauVar16[10] + 8) = auVar66._8_8_;
                    auVar66 = FloatVectorAdd(pauVar16[0xb],pauVar41[0xb],2);
                    *(longlong *)pauVar16[0xb] = auVar66._0_8_;
                    *(longlong *)(pauVar16[0xb] + 8) = auVar66._8_8_;
                    auVar66 = FloatVectorAdd(pauVar16[0xc],pauVar41[0xc],2);
                    *(longlong *)pauVar16[0xc] = auVar66._0_8_;
                    *(longlong *)(pauVar16[0xc] + 8) = auVar66._8_8_;
                    auVar66 = FloatVectorAdd(pauVar16[0xd],pauVar41[0xd],2);
                    *(longlong *)pauVar16[0xd] = auVar66._0_8_;
                    *(longlong *)(pauVar16[0xd] + 8) = auVar66._8_8_;
                    auVar66 = FloatVectorAdd(pauVar16[0xe],pauVar41[0xe],2);
                    *(longlong *)pauVar16[0xe] = auVar66._0_8_;
                    *(longlong *)(pauVar16[0xe] + 8) = auVar66._8_8_;
                    pauVar23 = pauVar41 + 0xf;
                    pauVar41 = pauVar41 + 0x10;
                    pauVar26 = pauVar16 + 0x10;
                    auVar66 = FloatVectorAdd(pauVar16[0xf],*pauVar23,2);
                    *(longlong *)pauVar16[0xf] = auVar66._0_8_;
                    *(longlong *)(pauVar16[0xf] + 8) = auVar66._8_8_;
                    pauVar16 = pauVar26;
                  } while (pauVar26 != pauVar46);
                }
              }
joined_r0x004254a6:
              if (pauVar46 != pauVar25) {
                iVar13 = (iVar14 * iVar19 - (int)pauVar46) +
                         iVar44 + (iVar49 + uVar42) * 4 + iVar13 * 4;
                do {
                  puVar11 = *pauVar41;
                  iVar13 = iVar13 + -4;
                  pauVar41 = (undefined1 (*) [16])(*pauVar41 + 4);
                  *(float *)*pauVar46 = *(float *)*pauVar46 + *(float *)puVar11;
                  pauVar46 = (undefined1 (*) [16])(*pauVar46 + 4);
                } while (iVar13 != 0);
              }
            }
            else {
              if ((uVar42 & 0x3fffffc0) != 0) {
                uVar17 = (uint)pauVar16 & 0xff;
                if (uVar17 == ((uint)pauVar41 & 0xff)) {
                  pauVar46 = (undefined1 (*) [16])0x0;
                  if (uVar17 != 0) {
                    pauVar46 = (undefined1 (*) [16])((uint)(pauVar16 + 0x10) & 0xffffff00);
                  }
                  if (uVar17 != 0 && pauVar16 != pauVar46) {
                    do {
                      puVar11 = *pauVar41;
                      pauVar41 = (undefined1 (*) [16])(*pauVar41 + 4);
                      *(float *)*pauVar16 = *(float *)*pauVar16 + *(float *)puVar11;
                      pauVar16 = (undefined1 (*) [16])(*pauVar16 + 4);
                    } while (pauVar46 != pauVar16);
                    pauVar16 = pauVar46;
                    if (pauVar46 != (undefined1 (*) [16])((uint)pauVar25 & 0xffffff00))
                    goto LAB_00424856;
                  }
                  else {
                    pauVar46 = pauVar16;
                    if (pauVar16 != (undefined1 (*) [16])((uint)pauVar25 & 0xffffff00)) {
LAB_00424856:
                      do {
                        pauVar16 = (undefined1 (*) [16])((uint)pauVar25 & 0xffffff00);
                        auVar69 = FloatVectorAdd(*pauVar46,*pauVar41,2);
                        auVar68 = FloatVectorAdd(pauVar46[1],pauVar41[1],2);
                        auVar66 = pauVar46[2];
                        *(longlong *)pauVar46[1] = auVar68._0_8_;
                        *(longlong *)(pauVar46[1] + 8) = auVar68._8_8_;
                        *(longlong *)*pauVar46 = auVar69._0_8_;
                        *(longlong *)(*pauVar46 + 8) = auVar69._8_8_;
                        auVar69 = FloatVectorAdd(auVar66,pauVar41[2],2);
                        auVar68 = FloatVectorAdd(pauVar46[3],pauVar41[3],2);
                        auVar66 = pauVar46[4];
                        *(longlong *)pauVar46[3] = auVar68._0_8_;
                        *(longlong *)(pauVar46[3] + 8) = auVar68._8_8_;
                        *(longlong *)pauVar46[2] = auVar69._0_8_;
                        *(longlong *)(pauVar46[2] + 8) = auVar69._8_8_;
                        auVar66 = FloatVectorAdd(auVar66,pauVar41[4],2);
                        auVar69 = FloatVectorAdd(pauVar46[5],pauVar41[5],2);
                        *(longlong *)pauVar46[5] = auVar69._0_8_;
                        *(longlong *)(pauVar46[5] + 8) = auVar69._8_8_;
                        *(longlong *)pauVar46[4] = auVar66._0_8_;
                        *(longlong *)(pauVar46[4] + 8) = auVar66._8_8_;
                        auVar69 = FloatVectorAdd(pauVar46[6],pauVar41[6],2);
                        auVar66 = FloatVectorAdd(pauVar46[7],pauVar41[7],2);
                        *(longlong *)pauVar46[7] = auVar66._0_8_;
                        *(longlong *)(pauVar46[7] + 8) = auVar66._8_8_;
                        *(longlong *)pauVar46[6] = auVar69._0_8_;
                        *(longlong *)(pauVar46[6] + 8) = auVar69._8_8_;
                        auVar66 = FloatVectorAdd(pauVar46[8],pauVar41[8],2);
                        auVar69 = FloatVectorAdd(pauVar46[9],pauVar41[9],2);
                        *(longlong *)pauVar46[9] = auVar69._0_8_;
                        *(longlong *)(pauVar46[9] + 8) = auVar69._8_8_;
                        *(longlong *)pauVar46[8] = auVar66._0_8_;
                        *(longlong *)(pauVar46[8] + 8) = auVar66._8_8_;
                        auVar66 = FloatVectorAdd(pauVar46[10],pauVar41[10],2);
                        auVar69 = FloatVectorAdd(pauVar46[0xb],pauVar41[0xb],2);
                        *(longlong *)pauVar46[0xb] = auVar69._0_8_;
                        *(longlong *)(pauVar46[0xb] + 8) = auVar69._8_8_;
                        *(longlong *)pauVar46[10] = auVar66._0_8_;
                        *(longlong *)(pauVar46[10] + 8) = auVar66._8_8_;
                        auVar66 = FloatVectorAdd(pauVar46[0xc],pauVar41[0xc],2);
                        auVar69 = FloatVectorAdd(pauVar46[0xd],pauVar41[0xd],2);
                        *(longlong *)pauVar46[0xd] = auVar69._0_8_;
                        *(longlong *)(pauVar46[0xd] + 8) = auVar69._8_8_;
                        *(longlong *)pauVar46[0xc] = auVar66._0_8_;
                        *(longlong *)(pauVar46[0xc] + 8) = auVar66._8_8_;
                        pauVar26 = pauVar41 + 0xe;
                        pauVar23 = pauVar41 + 0xf;
                        pauVar41 = pauVar41 + 0x10;
                        auVar66 = FloatVectorAdd(pauVar46[0xe],*pauVar26,2);
                        pauVar26 = pauVar46 + 0x10;
                        auVar69 = FloatVectorAdd(pauVar46[0xf],*pauVar23,2);
                        *(longlong *)pauVar46[0xf] = auVar69._0_8_;
                        *(longlong *)(pauVar46[0xf] + 8) = auVar69._8_8_;
                        *(longlong *)pauVar46[0xe] = auVar66._0_8_;
                        *(longlong *)(pauVar46[0xe] + 8) = auVar66._8_8_;
                        pauVar46 = pauVar26;
                      } while (pauVar26 != pauVar16);
                    }
                  }
                }
                else if (uVar21 != 0) {
                  puVar11 = *pauVar16;
                  pauVar46 = pauVar16;
                  do {
                    auVar69 = FloatVectorAdd(*pauVar46,*pauVar41,2);
                    auVar68 = FloatVectorAdd(pauVar46[1],pauVar41[1],2);
                    auVar66 = pauVar46[2];
                    *(longlong *)pauVar46[1] = auVar68._0_8_;
                    *(longlong *)(pauVar46[1] + 8) = auVar68._8_8_;
                    *(longlong *)*pauVar46 = auVar69._0_8_;
                    *(longlong *)(*pauVar46 + 8) = auVar69._8_8_;
                    auVar69 = FloatVectorAdd(auVar66,pauVar41[2],2);
                    auVar68 = FloatVectorAdd(pauVar46[3],pauVar41[3],2);
                    auVar66 = pauVar46[4];
                    *(longlong *)pauVar46[3] = auVar68._0_8_;
                    *(longlong *)(pauVar46[3] + 8) = auVar68._8_8_;
                    *(longlong *)pauVar46[2] = auVar69._0_8_;
                    *(longlong *)(pauVar46[2] + 8) = auVar69._8_8_;
                    auVar66 = FloatVectorAdd(auVar66,pauVar41[4],2);
                    auVar69 = FloatVectorAdd(pauVar46[5],pauVar41[5],2);
                    *(longlong *)pauVar46[5] = auVar69._0_8_;
                    *(longlong *)(pauVar46[5] + 8) = auVar69._8_8_;
                    *(longlong *)pauVar46[4] = auVar66._0_8_;
                    *(longlong *)(pauVar46[4] + 8) = auVar66._8_8_;
                    auVar69 = FloatVectorAdd(pauVar46[6],pauVar41[6],2);
                    auVar66 = FloatVectorAdd(pauVar46[7],pauVar41[7],2);
                    *(longlong *)pauVar46[7] = auVar66._0_8_;
                    *(longlong *)(pauVar46[7] + 8) = auVar66._8_8_;
                    *(longlong *)pauVar46[6] = auVar69._0_8_;
                    *(longlong *)(pauVar46[6] + 8) = auVar69._8_8_;
                    auVar66 = FloatVectorAdd(pauVar46[8],pauVar41[8],2);
                    auVar69 = FloatVectorAdd(pauVar46[9],pauVar41[9],2);
                    *(longlong *)pauVar46[9] = auVar69._0_8_;
                    *(longlong *)(pauVar46[9] + 8) = auVar69._8_8_;
                    *(longlong *)pauVar46[8] = auVar66._0_8_;
                    *(longlong *)(pauVar46[8] + 8) = auVar66._8_8_;
                    auVar66 = FloatVectorAdd(pauVar46[10],pauVar41[10],2);
                    auVar69 = FloatVectorAdd(pauVar46[0xb],pauVar41[0xb],2);
                    *(longlong *)pauVar46[0xb] = auVar69._0_8_;
                    *(longlong *)(pauVar46[0xb] + 8) = auVar69._8_8_;
                    *(longlong *)pauVar46[10] = auVar66._0_8_;
                    *(longlong *)(pauVar46[10] + 8) = auVar66._8_8_;
                    auVar66 = FloatVectorAdd(pauVar46[0xc],pauVar41[0xc],2);
                    auVar69 = FloatVectorAdd(pauVar46[0xd],pauVar41[0xd],2);
                    *(longlong *)pauVar46[0xd] = auVar69._0_8_;
                    *(longlong *)(pauVar46[0xd] + 8) = auVar69._8_8_;
                    *(longlong *)pauVar46[0xc] = auVar66._0_8_;
                    *(longlong *)(pauVar46[0xc] + 8) = auVar66._8_8_;
                    pauVar16 = pauVar41 + 0xe;
                    pauVar23 = pauVar41 + 0xf;
                    pauVar41 = pauVar41 + 0x10;
                    auVar66 = FloatVectorAdd(pauVar46[0xe],*pauVar16,2);
                    pauVar26 = pauVar46 + 0x10;
                    auVar69 = FloatVectorAdd(pauVar46[0xf],*pauVar23,2);
                    *(longlong *)pauVar46[0xf] = auVar69._0_8_;
                    *(longlong *)(pauVar46[0xf] + 8) = auVar69._8_8_;
                    *(longlong *)pauVar46[0xe] = auVar66._0_8_;
                    *(longlong *)(pauVar46[0xe] + 8) = auVar66._8_8_;
                    pauVar16 = (undefined1 (*) [16])(puVar11 + uVar21 * 4);
                    pauVar46 = pauVar26;
                  } while (pauVar26 != (undefined1 (*) [16])(puVar11 + uVar21 * 4));
                }
              }
              if (pauVar16 != pauVar25) {
                iVar13 = (iVar14 * iVar19 - (int)pauVar16) +
                         iVar44 + (iVar49 + uVar42) * 4 + iVar13 * 4;
                do {
                  puVar11 = *pauVar41;
                  iVar13 = iVar13 + -4;
                  pauVar41 = (undefined1 (*) [16])(*pauVar41 + 4);
                  *(float *)*pauVar16 = *(float *)*pauVar16 + *(float *)puVar11;
                  pauVar16 = (undefined1 (*) [16])(*pauVar16 + 4);
                } while (iVar13 != 0);
              }
            }
          }
          uVar28 = uVar28 + 1;
          iVar19 = iVar19 + 4;
        } while (uVar28 != uVar20);
      }
    }
  }
  return;
}


// ==== 00426100  FUN_00426100  size=6344

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_00426100(int param_1,int *param_2,int param_3)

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
  undefined1 auVar15 [12];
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
  undefined1 auVar46 [16];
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
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 *puVar67;
  char cVar68;
  int iVar69;
  float *pfVar70;
  uint uVar71;
  undefined1 (*pauVar72) [16];
  int *piVar73;
  uint uVar74;
  int iVar75;
  undefined1 (*pauVar76) [16];
  undefined1 (*pauVar77) [16];
  int iVar78;
  uint uVar79;
  undefined1 (*pauVar80) [16];
  uint uVar81;
  undefined1 (*pauVar82) [16];
  int iVar83;
  int iVar84;
  uint uVar85;
  undefined1 (*pauVar86) [16];
  uint in_fpscr;
  undefined1 auVar87 [16];
  float fVar88;
  float fVar89;
  float fVar91;
  undefined1 auVar90 [16];
  float fVar92;
  float fVar94;
  undefined1 auVar93 [16];
  undefined1 in_q4 [16];
  float fVar96;
  undefined1 in_q5 [16];
  undefined1 auVar95 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 in_q7 [16];
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  undefined8 uVar101;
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
  undefined1 auVar120 [16];
  undefined1 auVar121 [16];
  undefined1 auVar122 [16];
  undefined1 auVar123 [16];
  undefined1 auVar124 [16];
  undefined1 (*local_86c) [16];
  undefined4 local_760;
  undefined4 uStack_75c;
  undefined4 uStack_758;
  undefined4 uStack_754;
  undefined4 local_750;
  undefined4 uStack_74c;
  undefined4 uStack_748;
  undefined4 uStack_744;
  undefined4 local_740;
  undefined4 uStack_73c;
  undefined4 uStack_738;
  undefined4 uStack_734;
  undefined4 local_730;
  undefined4 uStack_72c;
  undefined4 uStack_728;
  undefined4 uStack_724;
  undefined4 local_720;
  undefined4 uStack_71c;
  undefined4 uStack_718;
  undefined4 uStack_714;
  undefined4 local_710;
  undefined4 uStack_70c;
  undefined4 uStack_708;
  undefined4 uStack_704;
  undefined4 local_700;
  undefined4 uStack_6fc;
  undefined4 uStack_6f8;
  undefined4 uStack_6f4;
  undefined4 local_620;
  undefined4 uStack_61c;
  undefined4 uStack_618;
  undefined4 uStack_614;
  undefined4 local_610;
  undefined4 uStack_60c;
  undefined4 uStack_608;
  undefined4 uStack_604;
  undefined4 local_600;
  undefined4 uStack_5fc;
  undefined8 uStack_5f8;
  undefined4 local_5f0;
  undefined4 uStack_5ec;
  undefined4 uStack_5e8;
  undefined4 uStack_5e4;
  float local_5dc [55];
  undefined1 auStack_500 [176];
  undefined8 local_450;
  undefined8 uStack_448;
  undefined8 local_440;
  undefined8 uStack_438;
  undefined8 local_430;
  undefined8 uStack_428;
  undefined8 local_420;
  undefined8 uStack_418;
  undefined8 local_410;
  undefined8 uStack_408;
  undefined8 local_400;
  undefined8 uStack_3f8;
  undefined8 local_3f0;
  undefined8 uStack_3e8;
  undefined8 local_3e0;
  undefined8 uStack_3d8;
  undefined8 local_3d0;
  undefined8 uStack_3c8;
  undefined8 local_3c0;
  undefined8 uStack_3b8;
  undefined8 local_3b0;
  undefined8 uStack_3a8;
  undefined8 local_3a0;
  undefined8 uStack_398;
  undefined8 local_390;
  undefined8 uStack_388;
  undefined8 local_380;
  undefined8 uStack_378;
  undefined8 local_370;
  undefined8 uStack_368;
  undefined8 local_360;
  undefined8 uStack_358;
  undefined8 local_350;
  undefined8 uStack_348;
  undefined8 local_340;
  undefined8 uStack_338;
  undefined8 local_330;
  undefined8 uStack_328;
  undefined8 local_320;
  undefined8 uStack_318;
  undefined8 local_310;
  undefined8 uStack_308;
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined4 local_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  float afStack_118 [44];
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  uStack_68 = in_q4._0_8_;
  uStack_60 = in_q4._8_8_;
  uStack_58 = in_q5._0_8_;
  uStack_50 = in_q5._8_8_;
  uStack_38 = in_q7._0_8_;
  uStack_30 = in_q7._8_8_;
  piVar73 = *(int **)(param_1 + 0x44);
  uVar81 = *(uint *)(*(int *)(param_1 + 0x34) + 0xb0);
  local_86c = *(undefined1 (**) [16])(param_3 + 0x20);
  if (0xf < uVar81) {
    uVar81 = 0x10;
  }
  iVar78 = *piVar73;
  uVar79 = *(uint *)(*(int *)(param_1 + 0x40) + 0x528);
  fVar96 = (float)piVar73[5] - (float)piVar73[9];
  iVar84 = piVar73[3];
  auVar15._4_4_ = *(undefined4 *)(*(int *)(param_1 + 0x38) + 0x20);
  auVar15._0_4_ = fVar96;
  auVar15._8_4_ = in_q5._12_4_;
  auVar118._12_4_ = 0;
  auVar118._0_12_ = auVar15;
  auVar118 = auVar118 << 0x20;
  if ((int)(in_fpscr & 0xfffffff | (uint)(fVar96 < 0.0) << 0x1f | (uint)(fVar96 == 0.0) << 0x1e |
           (uint)(0.0 <= fVar96) << 0x1d) < 0) {
    auVar90._8_8_ = 0;
    auVar90._0_8_ = auVar15._4_8_;
    auVar118 = auVar90 << 0x40;
  }
  if (*(uint *)(param_3 + 0x28) < uVar79) {
    if (local_86c != (undefined1 (*) [16])0x0) {
      (*SUB_006869a4)(*(undefined4 *)(local_86c[-1] + 0xc));
    }
    iVar69 = (*DAT_006869a0)(uVar79 * 4 + 0x13);
    local_86c = (undefined1 (*) [16])(iVar69 + 0x13U & 0xfffffff0);
    *(int *)(local_86c[-1] + 0xc) = iVar69;
    *(undefined1 (**) [16])(param_3 + 0x20) = local_86c;
    *(uint *)(param_3 + 0x28) = uVar79;
  }
  *(uint *)(param_3 + 0x24) = uVar79;
  FUN_0057a3f4(&local_420,0x300);
  if (iVar84 == 0) {
    uStack_60c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_608 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_604 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    auVar99 = (undefined1  [16])0x0;
    auVar119 = (undefined1  [16])0x0;
    local_610 = 0;
    uStack_6fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_6f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_6f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    auVar102 = (undefined1  [16])0x0;
    auVar95 = (undefined1  [16])0x0;
    local_700 = 0;
    uStack_5ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_5e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_5e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    auVar97 = (undefined1  [16])0x0;
    auVar100 = (undefined1  [16])0x0;
    local_5f0 = 0;
    uStack_75c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_758 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_754 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    auVar112 = (undefined1  [16])0x0;
    auVar120 = (undefined1  [16])0x0;
    auVar113 = (undefined1  [16])0x0;
    local_760 = 0;
    uStack_74c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_748 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_744 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    auVar87 = (undefined1  [16])0x0;
    auVar98 = (undefined1  [16])0x0;
    local_750 = 0;
    uStack_73c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_738 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_734 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    auVar90 = (undefined1  [16])0x0;
    local_740 = 0;
    uStack_72c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_728 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_724 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_730 = 0;
    uStack_71c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_718 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_714 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_720 = 0;
    uStack_70c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_708 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_704 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_710 = 0;
    local_600 = 0;
    uStack_5fc = 0;
    uStack_5f8 = 0;
  }
  else {
    auVar90 = (undefined1  [16])0x0;
    auVar98 = (undefined1  [16])0x0;
    auVar87 = (undefined1  [16])0x0;
    auVar116._8_4_ = auVar118._8_4_;
    pauVar86 = (undefined1 (*) [16])(iVar78 + 400);
    do {
      iVar84 = iVar84 + -1;
      auVar115 = pauVar86[-0x19];
      auVar119 = FloatVectorMult(auVar115,pauVar86[-0x16],2,0x20);
      auVar99._8_8_ = uStack_418;
      auVar99._0_8_ = local_420;
      auVar99 = FloatVectorAdd(auVar119,auVar99,2);
      auVar117 = pauVar86[-0x18];
      auVar102 = FloatVectorMult(auVar117,pauVar86[-0x15],2,0x20);
      auVar121 = pauVar86[-0x17];
      local_420 = auVar99._0_8_;
      uStack_418 = auVar99._8_8_;
      auVar119._8_8_ = uStack_408;
      auVar119._0_8_ = local_410;
      auVar99 = FloatVectorAdd(auVar102,auVar119,2);
      local_410 = auVar99._0_8_;
      uStack_408 = auVar99._8_8_;
      auVar99 = FloatVectorMult(auVar121,pauVar86[-0x14],2,0x20);
      auVar102._8_8_ = uStack_3f8;
      auVar102._0_8_ = local_400;
      auVar99 = FloatVectorAdd(auVar99,auVar102,2);
      auVar95._8_8_ = uStack_3e8;
      auVar95._0_8_ = local_3f0;
      local_400 = auVar99._0_8_;
      uStack_3f8 = auVar99._8_8_;
      auVar99 = FloatVectorMult(auVar115,pauVar86[-0x13],2,0x20);
      auVar99 = FloatVectorAdd(auVar99,auVar95,2);
      auVar97._8_8_ = uStack_3d8;
      auVar97._0_8_ = local_3e0;
      local_3f0 = auVar99._0_8_;
      uStack_3e8 = auVar99._8_8_;
      auVar99 = FloatVectorMult(auVar117,pauVar86[-0x12],2,0x20);
      auVar99 = FloatVectorAdd(auVar99,auVar97,2);
      local_3e0 = auVar99._0_8_;
      uStack_3d8 = auVar99._8_8_;
      auVar99 = FloatVectorMult(auVar121,pauVar86[-0x11],2,0x20);
      auVar100._8_8_ = uStack_3c8;
      auVar100._0_8_ = local_3d0;
      auVar99 = FloatVectorAdd(auVar99,auVar100,2);
      auVar112._8_8_ = uStack_3b8;
      auVar112._0_8_ = local_3c0;
      local_3d0 = auVar99._0_8_;
      uStack_3c8 = auVar99._8_8_;
      auVar99 = FloatVectorMult(auVar115,pauVar86[-0x10],2,0x20);
      auVar99 = FloatVectorAdd(auVar99,auVar112,2);
      auVar120._8_8_ = uStack_3a8;
      auVar120._0_8_ = local_3b0;
      local_3c0 = auVar99._0_8_;
      uStack_3b8 = auVar99._8_8_;
      auVar99 = FloatVectorMult(auVar117,pauVar86[-0xf],2,0x20);
      auVar99 = FloatVectorAdd(auVar99,auVar120,2);
      local_3b0 = auVar99._0_8_;
      uStack_3a8 = auVar99._8_8_;
      auVar99 = FloatVectorMult(auVar121,pauVar86[-0xe],2,0x20);
      auVar113._8_8_ = uStack_398;
      auVar113._0_8_ = local_3a0;
      auVar99 = FloatVectorAdd(auVar99,auVar113,2);
      local_3a0 = auVar99._0_8_;
      uStack_398 = auVar99._8_8_;
      auVar99 = FloatVectorMult(auVar115,pauVar86[-0xd],2,0x20);
      auVar93._8_8_ = uStack_388;
      auVar93._0_8_ = local_390;
      auVar99 = FloatVectorAdd(auVar99,auVar93,2);
      local_390 = auVar99._0_8_;
      uStack_388 = auVar99._8_8_;
      auVar99 = FloatVectorMult(auVar117,pauVar86[-0xc],2,0x20);
      auVar111._8_8_ = uStack_378;
      auVar111._0_8_ = local_380;
      auVar99 = FloatVectorAdd(auVar99,auVar111,2);
      local_380 = auVar99._0_8_;
      uStack_378 = auVar99._8_8_;
      auVar99 = FloatVectorMult(auVar121,pauVar86[-0xb],2,0x20);
      auVar109._8_8_ = uStack_368;
      auVar109._0_8_ = local_370;
      auVar99 = FloatVectorAdd(auVar99,auVar109,2);
      local_370 = auVar99._0_8_;
      uStack_368 = auVar99._8_8_;
      auVar99 = FloatVectorMult(auVar115,pauVar86[-10],2,0x20);
      auVar103._8_8_ = uStack_358;
      auVar103._0_8_ = local_360;
      auVar99 = FloatVectorAdd(auVar99,auVar103,2);
      local_360 = auVar99._0_8_;
      uStack_358 = auVar99._8_8_;
      auVar99 = FloatVectorMult(auVar117,pauVar86[-9],2,0x20);
      auVar104._8_8_ = uStack_348;
      auVar104._0_8_ = local_350;
      auVar99 = FloatVectorAdd(auVar99,auVar104,2);
      auVar105._8_8_ = uStack_338;
      auVar105._0_8_ = local_340;
      local_350 = auVar99._0_8_;
      uStack_348 = auVar99._8_8_;
      auVar99 = FloatVectorMult(auVar121,pauVar86[-8],2,0x20);
      auVar99 = FloatVectorAdd(auVar99,auVar105,2);
      local_340 = auVar99._0_8_;
      uStack_338 = auVar99._8_8_;
      auVar99 = FloatVectorMult(auVar115,pauVar86[-7],2,0x20);
      auVar106._8_8_ = uStack_328;
      auVar106._0_8_ = local_330;
      auVar99 = FloatVectorAdd(auVar99,auVar106,2);
      local_330 = auVar99._0_8_;
      uStack_328 = auVar99._8_8_;
      auVar99 = FloatVectorMult(auVar117,pauVar86[-6],2,0x20);
      auVar107._8_8_ = uStack_318;
      auVar107._0_8_ = local_320;
      auVar99 = FloatVectorAdd(auVar99,auVar107,2);
      local_320 = auVar99._0_8_;
      uStack_318 = auVar99._8_8_;
      auVar99 = FloatVectorMult(auVar121,pauVar86[-5],2,0x20);
      auVar108._8_8_ = uStack_308;
      auVar108._0_8_ = local_310;
      auVar99 = FloatVectorAdd(auVar99,auVar108,2);
      local_310 = auVar99._0_8_;
      uStack_308 = auVar99._8_8_;
      auVar103 = FloatVectorMult(auVar117,pauVar86[0xf],2,0x20);
      auVar114._8_8_ = uStack_2f8;
      auVar114._0_8_ = local_300;
      auVar104 = FloatVectorMult(auVar115,pauVar86[0xe],2,0x20);
      auVar105 = FloatVectorMult(auVar121,pauVar86[0xd],2,0x20);
      auVar106 = FloatVectorMult(auVar117,pauVar86[0xc],2,0x20);
      auVar107 = FloatVectorMult(auVar115,pauVar86[0xb],2,0x20);
      auVar108 = FloatVectorMult(auVar121,pauVar86[10],2,0x20);
      auVar109 = FloatVectorMult(auVar117,pauVar86[9],2,0x20);
      auVar110 = FloatVectorMult(auVar115,pauVar86[8],2,0x20);
      auVar111 = FloatVectorMult(auVar121,pauVar86[7],2,0x20);
      auVar102 = FloatVectorMult(auVar117,pauVar86[6],2,0x20);
      auVar95 = FloatVectorMult(auVar115,pauVar86[5],2,0x20);
      auVar97 = FloatVectorMult(auVar121,pauVar86[4],2,0x20);
      auVar100 = FloatVectorMult(auVar117,pauVar86[3],2,0x20);
      auVar119 = FloatVectorMult(auVar115,pauVar86[2],2,0x20);
      auVar99 = FloatVectorMult(auVar121,pauVar86[1],2,0x20);
      auVar124 = FloatVectorMult(auVar117,*pauVar86,2,0x20);
      auVar123 = FloatVectorMult(auVar115,pauVar86[-1],2,0x20);
      auVar122 = FloatVectorMult(auVar121,pauVar86[-2],2,0x20);
      auVar120 = FloatVectorMult(auVar117,pauVar86[-3],2,0x20);
      auVar112 = FloatVectorMult(auVar115,pauVar86[-4],2,0x20);
      auVar113 = FloatVectorAdd(auVar112,auVar114,2);
      local_300 = auVar113._0_8_;
      uStack_2f8 = auVar113._8_8_;
      auVar34._8_8_ = uStack_2e8;
      auVar34._0_8_ = local_2f0;
      auVar93 = FloatVectorAdd(auVar120,auVar34,2);
      local_2f0 = auVar93._0_8_;
      uStack_5f8 = auVar93._8_8_;
      auVar35._8_8_ = uStack_2d8;
      auVar35._0_8_ = local_2e0;
      auVar120 = FloatVectorAdd(auVar122,auVar35,2);
      local_2e0 = auVar120._0_8_;
      uStack_2d8 = auVar120._8_8_;
      auVar122._8_8_ = uStack_2c8;
      auVar122._0_8_ = local_2d0;
      auVar112 = FloatVectorAdd(auVar123,auVar122,2);
      local_2d0 = auVar112._0_8_;
      uStack_2c8 = auVar112._8_8_;
      auVar123._8_8_ = uStack_2b8;
      auVar123._0_8_ = local_2c0;
      auVar114 = FloatVectorAdd(auVar124,auVar123,2);
      local_2c0 = auVar114._0_8_;
      local_710 = auVar114._0_4_;
      uStack_70c = auVar114._4_4_;
      uStack_2b8 = auVar114._8_8_;
      uStack_708 = auVar114._8_4_;
      uStack_704 = auVar114._12_4_;
      auVar124._8_8_ = uStack_2a8;
      auVar124._0_8_ = local_2b0;
      auVar99 = FloatVectorAdd(auVar99,auVar124,2);
      local_2b0 = auVar99._0_8_;
      uStack_2a8 = auVar99._8_8_;
      local_720 = auVar99._0_4_;
      uStack_71c = auVar99._4_4_;
      uStack_718 = auVar99._8_4_;
      uStack_714 = auVar99._12_4_;
      auVar36._8_8_ = uStack_298;
      auVar36._0_8_ = local_2a0;
      auVar99 = FloatVectorAdd(auVar119,auVar36,2);
      local_2a0 = auVar99._0_8_;
      uStack_298 = auVar99._8_8_;
      local_730 = auVar99._0_4_;
      uStack_72c = auVar99._4_4_;
      uStack_728 = auVar99._8_4_;
      uStack_724 = auVar99._12_4_;
      auVar37._8_8_ = uStack_288;
      auVar37._0_8_ = local_290;
      auVar99 = FloatVectorAdd(auVar100,auVar37,2);
      local_290 = auVar99._0_8_;
      uStack_288 = auVar99._8_8_;
      local_740 = auVar99._0_4_;
      uStack_73c = auVar99._4_4_;
      uStack_738 = auVar99._8_4_;
      uStack_734 = auVar99._12_4_;
      auVar38._8_8_ = uStack_278;
      auVar38._0_8_ = local_280;
      auVar99 = FloatVectorAdd(auVar97,auVar38,2);
      local_280 = auVar99._0_8_;
      uStack_278 = auVar99._8_8_;
      local_750 = auVar99._0_4_;
      uStack_74c = auVar99._4_4_;
      uStack_748 = auVar99._8_4_;
      uStack_744 = auVar99._12_4_;
      auVar39._8_8_ = uStack_268;
      auVar39._0_8_ = local_270;
      auVar100 = FloatVectorAdd(auVar95,auVar39,2);
      local_270 = auVar100._0_8_;
      uStack_268 = auVar100._8_8_;
      auVar40._8_8_ = uStack_258;
      auVar40._0_8_ = local_260;
      auVar99 = FloatVectorAdd(auVar102,auVar40,2);
      local_260 = auVar99._0_8_;
      uStack_258 = auVar99._8_8_;
      local_760 = auVar99._0_4_;
      uStack_75c = auVar99._4_4_;
      uStack_758 = auVar99._8_4_;
      uStack_754 = auVar99._12_4_;
      auVar41._8_8_ = uStack_248;
      auVar41._0_8_ = local_250;
      auVar111 = FloatVectorAdd(auVar111,auVar41,2);
      auVar116._0_8_ = auVar111._0_8_;
      uStack_248 = auVar111._8_8_;
      auVar42._8_8_ = uStack_238;
      auVar42._0_8_ = local_240;
      auVar99 = FloatVectorAdd(auVar110,auVar42,2);
      local_240 = auVar99._0_8_;
      uStack_238 = auVar99._8_8_;
      local_700 = auVar99._0_4_;
      uStack_6fc = auVar99._4_4_;
      uStack_6f8 = auVar99._8_4_;
      uStack_6f4 = auVar99._12_4_;
      auVar110._8_8_ = uStack_228;
      auVar110._0_8_ = local_230;
      auVar109 = FloatVectorAdd(auVar109,auVar110,2);
      local_230 = auVar109._0_8_;
      uStack_228 = auVar109._8_8_;
      auVar43._8_8_ = uStack_218;
      auVar43._0_8_ = local_220;
      auVar97 = FloatVectorAdd(auVar108,auVar43,2);
      local_220 = auVar97._0_8_;
      uStack_218 = auVar97._8_8_;
      auVar44._8_8_ = uStack_208;
      auVar44._0_8_ = local_210;
      auVar95 = FloatVectorAdd(auVar107,auVar44,2);
      local_210 = auVar95._0_8_;
      uStack_208 = auVar95._8_8_;
      auVar45._4_4_ = uStack_1fc;
      auVar45._0_4_ = local_200;
      auVar45._8_4_ = uStack_1f8;
      auVar45._12_4_ = uStack_1f4;
      auVar102 = FloatVectorAdd(auVar106,auVar45,2);
      local_200 = auVar102._0_4_;
      uStack_1fc = auVar102._4_4_;
      uStack_1f8 = auVar102._8_4_;
      uStack_1f4 = auVar102._12_4_;
      auVar46._8_8_ = uStack_1e8;
      auVar46._0_8_ = local_1f0;
      auVar119 = FloatVectorAdd(auVar105,auVar46,2);
      local_1f0 = auVar119._0_8_;
      uStack_1e8 = auVar119._8_8_;
      auVar47._8_8_ = uStack_1d8;
      auVar47._0_8_ = local_1e0;
      auVar99 = FloatVectorAdd(auVar104,auVar47,2);
      local_1e0 = auVar99._0_8_;
      uStack_1d8 = auVar99._8_8_;
      auVar48._8_8_ = uStack_1c8;
      auVar48._0_8_ = local_1d0;
      auVar103 = FloatVectorAdd(auVar103,auVar48,2);
      local_1d0 = auVar103._0_8_;
      uStack_1c8 = auVar103._8_8_;
      auVar103 = FloatVectorMult(auVar121,pauVar86[0x10],2,0x20);
      auVar50._8_8_ = uStack_1b8;
      auVar50._0_8_ = local_1c0;
      auVar103 = FloatVectorAdd(auVar103,auVar50,2);
      local_1c0 = auVar103._0_8_;
      uStack_1b8 = auVar103._8_8_;
      auVar103 = FloatVectorMult(auVar115,pauVar86[0x11],2,0x20);
      auVar52._8_8_ = uStack_1a8;
      auVar52._0_8_ = local_1b0;
      auVar103 = FloatVectorAdd(auVar103,auVar52,2);
      local_1b0 = auVar103._0_8_;
      uStack_1a8 = auVar103._8_8_;
      auVar103 = FloatVectorMult(auVar117,pauVar86[0x12],2,0x20);
      auVar54._8_8_ = uStack_198;
      auVar54._0_8_ = local_1a0;
      auVar103 = FloatVectorAdd(auVar103,auVar54,2);
      local_1a0 = auVar103._0_8_;
      uStack_198 = auVar103._8_8_;
      auVar103 = FloatVectorMult(auVar121,pauVar86[0x13],2,0x20);
      auVar56._8_8_ = uStack_188;
      auVar56._0_8_ = local_190;
      auVar103 = FloatVectorAdd(auVar103,auVar56,2);
      local_190 = auVar103._0_8_;
      uStack_188 = auVar103._8_8_;
      auVar103 = FloatVectorMult(auVar115,pauVar86[0x14],2,0x20);
      auVar58._8_8_ = uStack_178;
      auVar58._0_8_ = local_180;
      auVar103 = FloatVectorAdd(auVar103,auVar58,2);
      local_180 = auVar103._0_8_;
      uStack_178 = auVar103._8_8_;
      auVar103 = FloatVectorMult(auVar117,pauVar86[0x15],2,0x20);
      auVar60._8_8_ = uStack_168;
      auVar60._0_8_ = local_170;
      auVar103 = FloatVectorAdd(auVar103,auVar60,2);
      local_170 = auVar103._0_8_;
      uStack_168 = auVar103._8_8_;
      auVar103 = FloatVectorMult(auVar121,pauVar86[0x16],2,0x20);
      auVar62._8_8_ = uStack_158;
      auVar62._0_8_ = local_160;
      auVar103 = FloatVectorAdd(auVar103,auVar62,2);
      local_160 = auVar103._0_8_;
      uStack_158 = auVar103._8_8_;
      auVar103 = FloatVectorMult(auVar115,pauVar86[0x17],2,0x20);
      auVar115._8_8_ = uStack_148;
      auVar115._0_8_ = local_150;
      auVar115 = FloatVectorAdd(auVar103,auVar115,2);
      local_150 = auVar115._0_8_;
      uStack_148 = auVar115._8_8_;
      auVar115 = FloatVectorMult(auVar117,pauVar86[0x18],2,0x20);
      auVar117._8_8_ = uStack_138;
      auVar117._0_8_ = local_140;
      auVar115 = FloatVectorAdd(auVar115,auVar117,2);
      local_140 = auVar115._0_8_;
      uStack_138 = auVar115._8_8_;
      auVar115 = FloatVectorMult(auVar121,pauVar86[0x19],2,0x20);
      auVar121._8_8_ = uStack_128;
      auVar121._0_8_ = local_130;
      auVar115 = FloatVectorAdd(auVar115,auVar121,2);
      local_130 = auVar115._0_8_;
      uStack_128 = auVar115._8_8_;
      auVar90 = FloatVectorAdd(auVar90,pauVar86[-0x17],2);
      auVar98 = FloatVectorAdd(auVar98,pauVar86[-0x18],2);
      auVar87 = FloatVectorAdd(auVar87,pauVar86[-0x19],2);
      pauVar86 = pauVar86 + 0x33;
      uStack_2e8 = uStack_5f8;
      local_250 = auVar116._0_8_;
    } while (iVar84 != 0);
    local_610 = auVar109._0_4_;
    uStack_60c = auVar109._4_4_;
    uStack_608 = auVar109._8_4_;
    uStack_604 = auVar109._12_4_;
    local_600 = auVar93._0_4_;
    uStack_5fc = auVar93._4_4_;
    local_5f0 = auVar111._0_4_;
    uStack_5ec = auVar111._4_4_;
    uStack_5e8 = auVar111._8_4_;
    uStack_5e4 = auVar111._12_4_;
    auVar116._12_4_ = uStack_5e4;
    auVar16._4_8_ = auVar116._8_8_;
    auVar16._0_4_ = auVar118._4_4_;
    auVar16._12_4_ = 0;
    auVar118 = auVar16 << 0x20;
  }
  auVar116 = FloatVectorAdd(auVar87,auVar98,2);
  auVar116 = FloatVectorAdd(auVar116,auVar90,2);
  uVar101 = FloatVectorAdd(auVar116._8_8_,auVar116._0_8_,2);
  uVar101 = FloatVectorPairwiseAdd(uVar101,uVar101,2);
  if (1e-15 < (float)uVar101) {
    auVar117 = VectorReciprocalEstimate(auVar98,1);
    auVar116 = VectorReciprocalEstimate(auVar90,1);
    auVar111 = VectorReciprocalStep(auVar117,auVar98);
    auVar121 = VectorReciprocalStep(auVar116,auVar90);
    auVar93 = VectorReciprocalEstimate(auVar87,1);
    auVar115 = VectorReciprocalStep(auVar93,auVar87);
    auVar111 = FloatVectorMult(auVar117,auVar111,2,0x20);
    auVar116 = FloatVectorMult(auVar116,auVar121,2,0x20);
    auVar117 = FloatVectorMult(auVar111,auVar102,2,0x20);
    auVar102 = FloatVectorMult(auVar116,auVar97,2,0x20);
    auVar119 = FloatVectorMult(auVar116,auVar119,2,0x20);
    auVar115 = FloatVectorMult(auVar93,auVar115,2,0x20);
    local_620 = auVar117._0_4_;
    uStack_61c = auVar117._4_4_;
    uStack_618 = auVar117._8_4_;
    uStack_614 = auVar117._12_4_;
    auVar95 = FloatVectorMult(auVar115,auVar95,2,0x20);
    auVar11._4_4_ = uStack_60c;
    auVar11._0_4_ = local_610;
    auVar11._8_4_ = uStack_608;
    auVar11._12_4_ = uStack_604;
    auVar117 = FloatVectorMult(auVar115,auVar99,2,0x20);
    auVar97 = FloatVectorMult(auVar111,auVar11,2,0x20);
    auVar14._8_8_ = uStack_418;
    auVar14._0_8_ = local_420;
    auVar99 = FloatVectorMult(auVar115,auVar14,2,0x20);
    local_420 = auVar99._0_8_;
    uStack_418 = auVar99._8_8_;
    auVar17._8_8_ = uStack_408;
    auVar17._0_8_ = local_410;
    auVar99 = FloatVectorMult(auVar111,auVar17,2,0x20);
    local_410 = auVar99._0_8_;
    uStack_408 = auVar99._8_8_;
    auVar18._8_8_ = uStack_3f8;
    auVar18._0_8_ = local_400;
    auVar99 = FloatVectorMult(auVar116,auVar18,2,0x20);
    local_400 = auVar99._0_8_;
    uStack_3f8 = auVar99._8_8_;
    auVar19._8_8_ = uStack_3e8;
    auVar19._0_8_ = local_3f0;
    auVar99 = FloatVectorMult(auVar115,auVar19,2,0x20);
    local_3f0 = auVar99._0_8_;
    uStack_3e8 = auVar99._8_8_;
    auVar20._8_8_ = uStack_3d8;
    auVar20._0_8_ = local_3e0;
    auVar99 = FloatVectorMult(auVar111,auVar20,2,0x20);
    local_3e0 = auVar99._0_8_;
    uStack_3d8 = auVar99._8_8_;
    auVar21._8_8_ = uStack_3c8;
    auVar21._0_8_ = local_3d0;
    auVar99 = FloatVectorMult(auVar116,auVar21,2,0x20);
    local_3d0 = auVar99._0_8_;
    uStack_3c8 = auVar99._8_8_;
    auVar22._8_8_ = uStack_3b8;
    auVar22._0_8_ = local_3c0;
    auVar99 = FloatVectorMult(auVar115,auVar22,2,0x20);
    local_3c0 = auVar99._0_8_;
    uStack_3b8 = auVar99._8_8_;
    auVar23._8_8_ = uStack_3a8;
    auVar23._0_8_ = local_3b0;
    auVar99 = FloatVectorMult(auVar111,auVar23,2,0x20);
    local_3b0 = auVar99._0_8_;
    uStack_3a8 = auVar99._8_8_;
    auVar24._8_8_ = uStack_398;
    auVar24._0_8_ = local_3a0;
    auVar99 = FloatVectorMult(auVar116,auVar24,2,0x20);
    local_3a0 = auVar99._0_8_;
    uStack_398 = auVar99._8_8_;
    auVar25._8_8_ = uStack_388;
    auVar25._0_8_ = local_390;
    auVar99 = FloatVectorMult(auVar115,auVar25,2,0x20);
    local_390 = auVar99._0_8_;
    uStack_388 = auVar99._8_8_;
    auVar26._8_8_ = uStack_378;
    auVar26._0_8_ = local_380;
    auVar99 = FloatVectorMult(auVar111,auVar26,2,0x20);
    local_380 = auVar99._0_8_;
    uStack_378 = auVar99._8_8_;
    auVar27._8_8_ = uStack_368;
    auVar27._0_8_ = local_370;
    auVar99 = FloatVectorMult(auVar116,auVar27,2,0x20);
    local_370 = auVar99._0_8_;
    uStack_368 = auVar99._8_8_;
    auVar28._8_8_ = uStack_358;
    auVar28._0_8_ = local_360;
    auVar99 = FloatVectorMult(auVar115,auVar28,2,0x20);
    local_360 = auVar99._0_8_;
    uStack_358 = auVar99._8_8_;
    auVar29._8_8_ = uStack_348;
    auVar29._0_8_ = local_350;
    auVar99 = FloatVectorMult(auVar111,auVar29,2,0x20);
    local_350 = auVar99._0_8_;
    uStack_348 = auVar99._8_8_;
    auVar30._8_8_ = uStack_338;
    auVar30._0_8_ = local_340;
    auVar99 = FloatVectorMult(auVar116,auVar30,2,0x20);
    local_340 = auVar99._0_8_;
    uStack_338 = auVar99._8_8_;
    auVar31._8_8_ = uStack_328;
    auVar31._0_8_ = local_330;
    auVar99 = FloatVectorMult(auVar115,auVar31,2,0x20);
    local_330 = auVar99._0_8_;
    uStack_328 = auVar99._8_8_;
    auVar32._8_8_ = uStack_318;
    auVar32._0_8_ = local_320;
    auVar99 = FloatVectorMult(auVar111,auVar32,2,0x20);
    local_320 = auVar99._0_8_;
    uStack_318 = auVar99._8_8_;
    auVar33._8_8_ = uStack_308;
    auVar33._0_8_ = local_310;
    auVar99 = FloatVectorMult(auVar116,auVar33,2,0x20);
    local_310 = auVar99._0_8_;
    uStack_308 = auVar99._8_8_;
    auVar99 = FloatVectorMult(auVar115,auVar113,2,0x20);
    local_300 = auVar99._0_8_;
    uStack_2f8 = auVar99._8_8_;
    auVar12._4_4_ = uStack_5fc;
    auVar12._0_4_ = local_600;
    auVar12._8_8_ = uStack_5f8;
    auVar99 = FloatVectorMult(auVar111,auVar12,2,0x20);
    local_2f0 = auVar99._0_8_;
    uStack_2e8 = auVar99._8_8_;
    auVar99 = FloatVectorMult(auVar116,auVar120,2,0x20);
    local_2e0 = auVar99._0_8_;
    uStack_2d8 = auVar99._8_8_;
    auVar99 = FloatVectorMult(auVar115,auVar112,2,0x20);
    auVar9._4_4_ = uStack_70c;
    auVar9._0_4_ = local_710;
    auVar9._8_4_ = uStack_708;
    auVar9._12_4_ = uStack_704;
    local_2d0 = auVar99._0_8_;
    uStack_2c8 = auVar99._8_8_;
    auVar99 = FloatVectorMult(auVar111,auVar9,2,0x20);
    auVar8._4_4_ = uStack_71c;
    auVar8._0_4_ = local_720;
    auVar8._8_4_ = uStack_718;
    auVar8._12_4_ = uStack_714;
    local_2c0 = auVar99._0_8_;
    uStack_2b8 = auVar99._8_8_;
    auVar99 = FloatVectorMult(auVar116,auVar8,2,0x20);
    auVar7._4_4_ = uStack_72c;
    auVar7._0_4_ = local_730;
    auVar7._8_4_ = uStack_728;
    auVar7._12_4_ = uStack_724;
    local_2b0 = auVar99._0_8_;
    uStack_2a8 = auVar99._8_8_;
    auVar99 = FloatVectorMult(auVar115,auVar7,2,0x20);
    auVar6._4_4_ = uStack_73c;
    auVar6._0_4_ = local_740;
    auVar6._8_4_ = uStack_738;
    auVar6._12_4_ = uStack_734;
    local_2a0 = auVar99._0_8_;
    uStack_298 = auVar99._8_8_;
    auVar99 = FloatVectorMult(auVar111,auVar6,2,0x20);
    auVar5._4_4_ = uStack_74c;
    auVar5._0_4_ = local_750;
    auVar5._8_4_ = uStack_748;
    auVar5._12_4_ = uStack_744;
    local_290 = auVar99._0_8_;
    uStack_288 = auVar99._8_8_;
    auVar99 = FloatVectorMult(auVar116,auVar5,2,0x20);
    local_280 = auVar99._0_8_;
    uStack_278 = auVar99._8_8_;
    auVar99 = FloatVectorMult(auVar115,auVar100,2,0x20);
    auVar4._4_4_ = uStack_75c;
    auVar4._0_4_ = local_760;
    auVar4._8_4_ = uStack_758;
    auVar4._12_4_ = uStack_754;
    local_270 = auVar99._0_8_;
    uStack_268 = auVar99._8_8_;
    auVar99 = FloatVectorMult(auVar111,auVar4,2,0x20);
    local_260 = auVar99._0_8_;
    uStack_258 = auVar99._8_8_;
    auVar13._4_4_ = uStack_5ec;
    auVar13._0_4_ = local_5f0;
    auVar13._8_4_ = uStack_5e8;
    auVar13._12_4_ = uStack_5e4;
    auVar99 = FloatVectorMult(auVar116,auVar13,2,0x20);
    local_250 = auVar99._0_8_;
    uStack_248 = auVar99._8_8_;
    auVar10._4_4_ = uStack_6fc;
    auVar10._0_4_ = local_700;
    auVar10._8_4_ = uStack_6f8;
    auVar10._12_4_ = uStack_6f4;
    local_220 = auVar102._0_8_;
    uStack_218 = auVar102._8_8_;
    auVar99 = FloatVectorMult(auVar115,auVar10,2,0x20);
    local_210 = auVar95._0_8_;
    uStack_208 = auVar95._8_8_;
    local_230 = auVar97._0_8_;
    uStack_228 = auVar97._8_8_;
    local_1f0 = auVar119._0_8_;
    uStack_1e8 = auVar119._8_8_;
    local_1e0 = auVar117._0_8_;
    uStack_1d8 = auVar117._8_8_;
    local_200 = local_620;
    uStack_1fc = uStack_61c;
    uStack_1f8 = uStack_618;
    uStack_1f4 = uStack_614;
    auVar49._8_8_ = uStack_1c8;
    auVar49._0_8_ = local_1d0;
    auVar119 = FloatVectorMult(auVar111,auVar49,2,0x20);
    local_240 = auVar99._0_8_;
    uStack_238 = auVar99._8_8_;
    local_1d0 = auVar119._0_8_;
    uStack_1c8 = auVar119._8_8_;
    auVar51._8_8_ = uStack_1b8;
    auVar51._0_8_ = local_1c0;
    auVar99 = FloatVectorMult(auVar116,auVar51,2,0x20);
    local_1c0 = auVar99._0_8_;
    uStack_1b8 = auVar99._8_8_;
    auVar53._8_8_ = uStack_1a8;
    auVar53._0_8_ = local_1b0;
    auVar99 = FloatVectorMult(auVar115,auVar53,2,0x20);
    local_1b0 = auVar99._0_8_;
    uStack_1a8 = auVar99._8_8_;
    auVar55._8_8_ = uStack_198;
    auVar55._0_8_ = local_1a0;
    auVar99 = FloatVectorMult(auVar111,auVar55,2,0x20);
    local_1a0 = auVar99._0_8_;
    uStack_198 = auVar99._8_8_;
    auVar57._8_8_ = uStack_188;
    auVar57._0_8_ = local_190;
    auVar99 = FloatVectorMult(auVar116,auVar57,2,0x20);
    local_190 = auVar99._0_8_;
    uStack_188 = auVar99._8_8_;
    auVar59._8_8_ = uStack_178;
    auVar59._0_8_ = local_180;
    auVar99 = FloatVectorMult(auVar115,auVar59,2,0x20);
    local_180 = auVar99._0_8_;
    uStack_178 = auVar99._8_8_;
    auVar61._8_8_ = uStack_168;
    auVar61._0_8_ = local_170;
    auVar99 = FloatVectorMult(auVar111,auVar61,2,0x20);
    local_170 = auVar99._0_8_;
    uStack_168 = auVar99._8_8_;
    auVar63._8_8_ = uStack_158;
    auVar63._0_8_ = local_160;
    auVar99 = FloatVectorMult(auVar116,auVar63,2,0x20);
    local_160 = auVar99._0_8_;
    uStack_158 = auVar99._8_8_;
    auVar64._8_8_ = uStack_148;
    auVar64._0_8_ = local_150;
    auVar99 = FloatVectorMult(auVar115,auVar64,2,0x20);
    local_150 = auVar99._0_8_;
    uStack_148 = auVar99._8_8_;
    auVar65._8_8_ = uStack_138;
    auVar65._0_8_ = local_140;
    auVar99 = FloatVectorMult(auVar111,auVar65,2,0x20);
    local_140 = auVar99._0_8_;
    uStack_138 = auVar99._8_8_;
    auVar66._8_8_ = uStack_128;
    auVar66._0_8_ = local_130;
    auVar99 = FloatVectorMult(auVar116,auVar66,2,0x20);
    local_130 = auVar99._0_8_;
    uStack_128 = auVar99._8_8_;
  }
  auVar99 = VectorReciprocalSquareRootEstimate(auVar98,1);
  auVar119 = VectorReciprocalSquareRootEstimate(auVar87,1);
  auVar97 = VectorCompareEqual(auVar90,0,4);
  auVar102 = VectorReciprocalSquareRootEstimate(auVar90,1);
  auVar95 = VectorCompareEqual(auVar98,0,4);
  auVar99 = auVar99 & ~auVar95;
  auVar95 = VectorCompareEqual(auVar87,0,4);
  auVar119 = auVar119 & ~auVar95;
  auVar102 = auVar102 & ~auVar97;
  auVar95 = FloatVectorMult(auVar98,auVar99,2,0x20);
  auVar97 = FloatVectorMult(auVar87,auVar119,2,0x20);
  auVar100 = FloatVectorMult(auVar90,auVar102,2,0x20);
  auVar95 = VectorReciprocalSquareRootStep(auVar95,auVar99);
  auVar100 = VectorReciprocalSquareRootStep(auVar100,auVar102);
  auVar97 = VectorReciprocalSquareRootStep(auVar97,auVar119);
  auVar99 = FloatVectorMult(auVar95,auVar99,2,0x20);
  auVar102 = FloatVectorMult(auVar100,auVar102,2,0x20);
  auVar119 = FloatVectorMult(auVar97,auVar119,2,0x20);
  auVar98 = FloatVectorMult(auVar98,auVar99,2,0x20);
  auVar99 = FloatVectorMult(auVar90,auVar102,2,0x20);
  auVar87 = FloatVectorMult(auVar87,auVar119,2,0x20);
  local_440 = auVar98._0_8_;
  uStack_438 = auVar98._8_8_;
  local_450 = auVar87._0_8_;
  uStack_448 = auVar87._8_8_;
  local_430 = auVar99._0_8_;
  uStack_428 = auVar99._8_8_;
  auVar98._4_12_ = auVar90._4_12_;
  FUN_0057a3f4(auStack_500,0xb0);
  FUN_004279f0(local_5dc,&local_450,*(int *)(param_1 + 0x40) + 4,
               *(undefined4 *)(*(int *)(param_1 + 0x38) + 0x20));
  FUN_0057a3f4(afStack_118,0xb0);
  if (uVar79 != 0) {
    auVar98._0_4_ = 0x3f800000;
    uVar74 = uVar79;
    pauVar86 = local_86c;
    do {
      pfVar70 = afStack_118 + 2;
      iVar78 = 0;
      do {
        fVar88 = pfVar70[-2];
        auVar87._12_4_ = auVar98._12_4_;
        fVar96 = pfVar70[-1];
        iVar84 = iVar78 + 0x14;
        fVar91 = *(float *)((int)local_5dc + iVar78);
        fVar92 = *(float *)((int)local_5dc + iVar78 + 4);
        auVar87._0_4_ = auVar98._0_4_;
        fVar94 = *(float *)((int)local_5dc + iVar78 + 8);
        auVar87._4_4_ = *(float *)((int)local_5dc + iVar78 + 0xc);
        fVar89 = pfVar70[1];
        pfVar70[-2] = auVar87._0_4_;
        pfVar70[-1] = fVar88;
        pfVar70[1] = *pfVar70;
        auVar87._8_4_ =
             ((auVar87._0_4_ * fVar91 + fVar92 * fVar88 + fVar94 * fVar96) -
             auVar87._4_4_ * *pfVar70) - *(float *)((int)local_5dc + iVar78 + 0x10) * fVar89;
        auVar98._4_12_ = auVar87._4_12_;
        auVar98._0_4_ = auVar87._8_4_;
        *pfVar70 = auVar87._8_4_;
        pfVar70 = pfVar70 + 4;
        iVar78 = iVar84;
      } while (iVar84 != 0xdc);
      auVar98._0_4_ = auVar118._0_4_;
      *(float *)*pauVar86 = auVar87._8_4_;
      pauVar86 = (undefined1 (*) [16])(*pauVar86 + 4);
      uVar74 = uVar74 - 1;
    } while (uVar74 != 0);
  }
  cVar68 = DAT_006ec9df;
  if (uVar81 != 0) {
    fVar96 = auVar118._8_4_ * auVar118._4_4_;
    iVar84 = 0;
    uVar85 = 0;
    iVar69 = (uint)(0.0 < fVar96) * (int)fVar96;
    iVar78 = iVar69 + uVar79;
    uVar74 = uVar79 & 0x3fffffc0;
    uVar71 = (uint)local_86c & 0xff;
    do {
      iVar83 = param_2[2];
      auVar118 = FloatVectorAdd(*(undefined1 (*) [16])(&local_420 + uVar85 * 6),
                                *(undefined1 (*) [16])(&local_410 + uVar85 * 6),2);
      iVar75 = *param_2;
      auVar118 = FloatVectorAdd(auVar118,*(undefined1 (*) [16])(&local_400 + uVar85 * 6),2);
      pauVar86 = (undefined1 (*) [16])(iVar75 + iVar69 * 4 + iVar83 * uVar85 * 4);
      pauVar82 = (undefined1 (*) [16])(*pauVar86 + uVar79 * 4);
      uVar101 = FloatVectorAdd(auVar118._8_8_,auVar118._0_8_,2);
      uVar101 = FloatVectorPairwiseAdd(uVar101,uVar101,2);
      fVar96 = (float)uVar101 * 0.083333336;
      if (cVar68 == '\0') {
        pauVar76 = pauVar86;
        pauVar80 = local_86c;
        if ((uVar79 & 0x3fffffc0) != 0) {
          auVar1._8_8_ = CONCAT44(fVar96,fVar96);
          auVar1._0_8_ = CONCAT44(fVar96,fVar96);
          if (((uint)pauVar86 & 0xff) == uVar71) {
            if ((uVar71 == 0) ||
               (pauVar77 = (undefined1 (*) [16])((uint)(pauVar86 + 0x10) & 0xffffff00),
               pauVar76 = local_86c, pauVar86 == pauVar77)) {
              if (pauVar86 != (undefined1 (*) [16])((uint)pauVar82 & 0xffffff00)) goto LAB_004277ce;
            }
            else {
              do {
                pauVar80 = (undefined1 (*) [16])(*pauVar76 + 4);
                *(float *)*pauVar86 = *(float *)*pauVar86 + fVar96 * *(float *)*pauVar76;
                pauVar86 = (undefined1 (*) [16])(*pauVar86 + 4);
                pauVar76 = pauVar80;
              } while (pauVar77 != pauVar86);
              pauVar86 = pauVar77;
              if (pauVar77 != (undefined1 (*) [16])((uint)pauVar82 & 0xffffff00)) {
LAB_004277ce:
                pauVar76 = (undefined1 (*) [16])((uint)pauVar82 & 0xffffff00);
                do {
                  auVar118 = FloatVectorMult(auVar1,*pauVar80,2,0x20);
                  auVar118 = FloatVectorAdd(*pauVar86,auVar118,2);
                  *(longlong *)*pauVar86 = auVar118._0_8_;
                  *(longlong *)(*pauVar86 + 8) = auVar118._8_8_;
                  auVar118 = FloatVectorMult(auVar1,pauVar80[1],2,0x20);
                  auVar90 = FloatVectorAdd(pauVar86[1],auVar118,2);
                  auVar118 = pauVar86[2];
                  *(longlong *)pauVar86[1] = auVar90._0_8_;
                  *(longlong *)(pauVar86[1] + 8) = auVar90._8_8_;
                  auVar90 = FloatVectorMult(auVar1,pauVar80[2],2,0x20);
                  auVar90 = FloatVectorAdd(auVar118,auVar90,2);
                  auVar118 = pauVar86[3];
                  *(longlong *)pauVar86[2] = auVar90._0_8_;
                  *(longlong *)(pauVar86[2] + 8) = auVar90._8_8_;
                  auVar90 = FloatVectorMult(auVar1,pauVar80[3],2,0x20);
                  auVar118 = FloatVectorAdd(auVar118,auVar90,2);
                  *(longlong *)pauVar86[3] = auVar118._0_8_;
                  *(longlong *)(pauVar86[3] + 8) = auVar118._8_8_;
                  auVar118 = FloatVectorMult(auVar1,pauVar80[4],2,0x20);
                  auVar118 = FloatVectorAdd(pauVar86[4],auVar118,2);
                  *(longlong *)pauVar86[4] = auVar118._0_8_;
                  *(longlong *)(pauVar86[4] + 8) = auVar118._8_8_;
                  auVar118 = FloatVectorMult(auVar1,pauVar80[5],2,0x20);
                  auVar118 = FloatVectorAdd(pauVar86[5],auVar118,2);
                  *(longlong *)pauVar86[5] = auVar118._0_8_;
                  *(longlong *)(pauVar86[5] + 8) = auVar118._8_8_;
                  auVar118 = FloatVectorMult(auVar1,pauVar80[6],2,0x20);
                  auVar118 = FloatVectorAdd(pauVar86[6],auVar118,2);
                  *(longlong *)pauVar86[6] = auVar118._0_8_;
                  *(longlong *)(pauVar86[6] + 8) = auVar118._8_8_;
                  auVar118 = FloatVectorMult(auVar1,pauVar80[7],2,0x20);
                  auVar118 = FloatVectorAdd(pauVar86[7],auVar118,2);
                  *(longlong *)pauVar86[7] = auVar118._0_8_;
                  *(longlong *)(pauVar86[7] + 8) = auVar118._8_8_;
                  auVar118 = FloatVectorMult(auVar1,pauVar80[8],2,0x20);
                  auVar118 = FloatVectorAdd(pauVar86[8],auVar118,2);
                  *(longlong *)pauVar86[8] = auVar118._0_8_;
                  *(longlong *)(pauVar86[8] + 8) = auVar118._8_8_;
                  auVar118 = FloatVectorMult(auVar1,pauVar80[9],2,0x20);
                  auVar118 = FloatVectorAdd(pauVar86[9],auVar118,2);
                  *(longlong *)pauVar86[9] = auVar118._0_8_;
                  *(longlong *)(pauVar86[9] + 8) = auVar118._8_8_;
                  auVar118 = FloatVectorMult(auVar1,pauVar80[10],2,0x20);
                  auVar118 = FloatVectorAdd(pauVar86[10],auVar118,2);
                  *(longlong *)pauVar86[10] = auVar118._0_8_;
                  *(longlong *)(pauVar86[10] + 8) = auVar118._8_8_;
                  auVar118 = FloatVectorMult(auVar1,pauVar80[0xb],2,0x20);
                  auVar118 = FloatVectorAdd(pauVar86[0xb],auVar118,2);
                  *(longlong *)pauVar86[0xb] = auVar118._0_8_;
                  *(longlong *)(pauVar86[0xb] + 8) = auVar118._8_8_;
                  auVar118 = FloatVectorMult(auVar1,pauVar80[0xc],2,0x20);
                  auVar118 = FloatVectorAdd(pauVar86[0xc],auVar118,2);
                  *(longlong *)pauVar86[0xc] = auVar118._0_8_;
                  *(longlong *)(pauVar86[0xc] + 8) = auVar118._8_8_;
                  auVar118 = FloatVectorMult(auVar1,pauVar80[0xd],2,0x20);
                  auVar118 = FloatVectorAdd(pauVar86[0xd],auVar118,2);
                  *(longlong *)pauVar86[0xd] = auVar118._0_8_;
                  *(longlong *)(pauVar86[0xd] + 8) = auVar118._8_8_;
                  auVar118 = FloatVectorMult(auVar1,pauVar80[0xe],2,0x20);
                  auVar118 = FloatVectorAdd(pauVar86[0xe],auVar118,2);
                  *(longlong *)pauVar86[0xe] = auVar118._0_8_;
                  *(longlong *)(pauVar86[0xe] + 8) = auVar118._8_8_;
                  pauVar77 = pauVar80 + 0xf;
                  pauVar80 = pauVar80 + 0x10;
                  pauVar72 = pauVar86 + 0x10;
                  auVar118 = FloatVectorMult(auVar1,*pauVar77,2,0x20);
                  auVar118 = FloatVectorAdd(pauVar86[0xf],auVar118,2);
                  *(longlong *)pauVar86[0xf] = auVar118._0_8_;
                  *(longlong *)(pauVar86[0xf] + 8) = auVar118._8_8_;
                  pauVar86 = pauVar72;
                } while (pauVar72 != pauVar76);
                goto joined_r0x004277bc;
              }
            }
            pauVar76 = (undefined1 (*) [16])((uint)pauVar82 & 0xffffff00);
          }
          else if (uVar74 != 0) {
            pauVar76 = (undefined1 (*) [16])(*pauVar86 + uVar74 * 4);
            do {
              auVar118 = FloatVectorMult(auVar1,*pauVar80,2,0x20);
              auVar118 = FloatVectorAdd(*pauVar86,auVar118,2);
              *(longlong *)*pauVar86 = auVar118._0_8_;
              *(longlong *)(*pauVar86 + 8) = auVar118._8_8_;
              auVar118 = FloatVectorMult(auVar1,pauVar80[1],2,0x20);
              auVar90 = FloatVectorAdd(pauVar86[1],auVar118,2);
              auVar118 = pauVar86[2];
              *(longlong *)pauVar86[1] = auVar90._0_8_;
              *(longlong *)(pauVar86[1] + 8) = auVar90._8_8_;
              auVar90 = FloatVectorMult(auVar1,pauVar80[2],2,0x20);
              auVar90 = FloatVectorAdd(auVar118,auVar90,2);
              auVar118 = pauVar86[3];
              *(longlong *)pauVar86[2] = auVar90._0_8_;
              *(longlong *)(pauVar86[2] + 8) = auVar90._8_8_;
              auVar90 = FloatVectorMult(auVar1,pauVar80[3],2,0x20);
              auVar118 = FloatVectorAdd(auVar118,auVar90,2);
              *(longlong *)pauVar86[3] = auVar118._0_8_;
              *(longlong *)(pauVar86[3] + 8) = auVar118._8_8_;
              auVar118 = FloatVectorMult(auVar1,pauVar80[4],2,0x20);
              auVar118 = FloatVectorAdd(pauVar86[4],auVar118,2);
              *(longlong *)pauVar86[4] = auVar118._0_8_;
              *(longlong *)(pauVar86[4] + 8) = auVar118._8_8_;
              auVar118 = FloatVectorMult(auVar1,pauVar80[5],2,0x20);
              auVar118 = FloatVectorAdd(pauVar86[5],auVar118,2);
              *(longlong *)pauVar86[5] = auVar118._0_8_;
              *(longlong *)(pauVar86[5] + 8) = auVar118._8_8_;
              auVar118 = FloatVectorMult(auVar1,pauVar80[6],2,0x20);
              auVar118 = FloatVectorAdd(pauVar86[6],auVar118,2);
              *(longlong *)pauVar86[6] = auVar118._0_8_;
              *(longlong *)(pauVar86[6] + 8) = auVar118._8_8_;
              auVar118 = FloatVectorMult(auVar1,pauVar80[7],2,0x20);
              auVar118 = FloatVectorAdd(pauVar86[7],auVar118,2);
              *(longlong *)pauVar86[7] = auVar118._0_8_;
              *(longlong *)(pauVar86[7] + 8) = auVar118._8_8_;
              auVar118 = FloatVectorMult(auVar1,pauVar80[8],2,0x20);
              auVar118 = FloatVectorAdd(pauVar86[8],auVar118,2);
              *(longlong *)pauVar86[8] = auVar118._0_8_;
              *(longlong *)(pauVar86[8] + 8) = auVar118._8_8_;
              auVar118 = FloatVectorMult(auVar1,pauVar80[9],2,0x20);
              auVar118 = FloatVectorAdd(pauVar86[9],auVar118,2);
              *(longlong *)pauVar86[9] = auVar118._0_8_;
              *(longlong *)(pauVar86[9] + 8) = auVar118._8_8_;
              auVar118 = FloatVectorMult(auVar1,pauVar80[10],2,0x20);
              auVar118 = FloatVectorAdd(pauVar86[10],auVar118,2);
              *(longlong *)pauVar86[10] = auVar118._0_8_;
              *(longlong *)(pauVar86[10] + 8) = auVar118._8_8_;
              auVar118 = FloatVectorMult(auVar1,pauVar80[0xb],2,0x20);
              auVar118 = FloatVectorAdd(pauVar86[0xb],auVar118,2);
              *(longlong *)pauVar86[0xb] = auVar118._0_8_;
              *(longlong *)(pauVar86[0xb] + 8) = auVar118._8_8_;
              auVar118 = FloatVectorMult(auVar1,pauVar80[0xc],2,0x20);
              auVar118 = FloatVectorAdd(pauVar86[0xc],auVar118,2);
              *(longlong *)pauVar86[0xc] = auVar118._0_8_;
              *(longlong *)(pauVar86[0xc] + 8) = auVar118._8_8_;
              auVar118 = FloatVectorMult(auVar1,pauVar80[0xd],2,0x20);
              auVar118 = FloatVectorAdd(pauVar86[0xd],auVar118,2);
              *(longlong *)pauVar86[0xd] = auVar118._0_8_;
              *(longlong *)(pauVar86[0xd] + 8) = auVar118._8_8_;
              auVar118 = FloatVectorMult(auVar1,pauVar80[0xe],2,0x20);
              auVar118 = FloatVectorAdd(pauVar86[0xe],auVar118,2);
              *(longlong *)pauVar86[0xe] = auVar118._0_8_;
              *(longlong *)(pauVar86[0xe] + 8) = auVar118._8_8_;
              pauVar77 = pauVar80 + 0xf;
              pauVar80 = pauVar80 + 0x10;
              pauVar72 = pauVar86 + 0x10;
              auVar118 = FloatVectorMult(auVar1,*pauVar77,2,0x20);
              auVar118 = FloatVectorAdd(pauVar86[0xf],auVar118,2);
              *(longlong *)pauVar86[0xf] = auVar118._0_8_;
              *(longlong *)(pauVar86[0xf] + 8) = auVar118._8_8_;
              pauVar86 = pauVar72;
            } while (pauVar72 != pauVar76);
          }
        }
joined_r0x004277bc:
        if (pauVar76 != pauVar82) {
          iVar75 = iVar75 + iVar78 * 4 + (iVar83 * iVar84 - (int)pauVar76);
          do {
            puVar67 = *pauVar80;
            iVar75 = iVar75 + -4;
            pauVar80 = (undefined1 (*) [16])(*pauVar80 + 4);
            *(float *)*pauVar76 = *(float *)*pauVar76 + fVar96 * *(float *)puVar67;
            pauVar76 = (undefined1 (*) [16])(*pauVar76 + 4);
          } while (iVar75 != 0);
        }
      }
      else {
        pauVar76 = pauVar86;
        pauVar80 = local_86c;
        if ((uVar79 & 0x3fffffc0) != 0) {
          if (((uint)pauVar86 & 0xff) == uVar71) {
            if ((uVar71 == 0) ||
               (pauVar76 = (undefined1 (*) [16])((uint)(pauVar86 + 0x10) & 0xffffff00),
               pauVar77 = local_86c, pauVar86 == pauVar76)) {
              pauVar76 = pauVar86;
              if (pauVar86 != (undefined1 (*) [16])((uint)pauVar82 & 0xffffff00)) goto LAB_004273dc;
            }
            else {
              do {
                pauVar80 = (undefined1 (*) [16])(*pauVar77 + 4);
                *(float *)*pauVar86 = *(float *)*pauVar86 + fVar96 * *(float *)*pauVar77;
                pauVar86 = (undefined1 (*) [16])(*pauVar86 + 4);
                pauVar77 = pauVar80;
              } while (pauVar76 != pauVar86);
              pauVar86 = pauVar76;
              if (pauVar76 != (undefined1 (*) [16])((uint)pauVar82 & 0xffffff00)) {
LAB_004273dc:
                pauVar76 = (undefined1 (*) [16])((uint)pauVar82 & 0xffffff00);
                auVar3._8_8_ = CONCAT44(fVar96,fVar96);
                auVar3._0_8_ = CONCAT44(fVar96,fVar96);
                do {
                  auVar118 = FloatVectorMult(auVar3,*pauVar80,2,0x20);
                  auVar98 = FloatVectorMult(auVar3,pauVar80[1],2,0x20);
                  auVar90 = FloatVectorAdd(*pauVar86,auVar118,2);
                  auVar98 = FloatVectorAdd(pauVar86[1],auVar98,2);
                  auVar118 = pauVar86[2];
                  *(longlong *)pauVar86[1] = auVar98._0_8_;
                  *(longlong *)(pauVar86[1] + 8) = auVar98._8_8_;
                  *(longlong *)*pauVar86 = auVar90._0_8_;
                  *(longlong *)(*pauVar86 + 8) = auVar90._8_8_;
                  auVar90 = FloatVectorMult(auVar3,pauVar80[2],2,0x20);
                  auVar98 = FloatVectorMult(auVar3,pauVar80[3],2,0x20);
                  auVar118 = FloatVectorAdd(auVar118,auVar90,2);
                  auVar90 = FloatVectorAdd(pauVar86[3],auVar98,2);
                  *(longlong *)pauVar86[3] = auVar90._0_8_;
                  *(longlong *)(pauVar86[3] + 8) = auVar90._8_8_;
                  *(longlong *)pauVar86[2] = auVar118._0_8_;
                  *(longlong *)(pauVar86[2] + 8) = auVar118._8_8_;
                  auVar118 = FloatVectorMult(auVar3,pauVar80[4],2,0x20);
                  auVar90 = FloatVectorMult(auVar3,pauVar80[5],2,0x20);
                  auVar118 = FloatVectorAdd(pauVar86[4],auVar118,2);
                  auVar90 = FloatVectorAdd(pauVar86[5],auVar90,2);
                  *(longlong *)pauVar86[5] = auVar90._0_8_;
                  *(longlong *)(pauVar86[5] + 8) = auVar90._8_8_;
                  *(longlong *)pauVar86[4] = auVar118._0_8_;
                  *(longlong *)(pauVar86[4] + 8) = auVar118._8_8_;
                  auVar118 = FloatVectorMult(auVar3,pauVar80[6],2,0x20);
                  auVar90 = FloatVectorMult(auVar3,pauVar80[7],2,0x20);
                  auVar118 = FloatVectorAdd(pauVar86[6],auVar118,2);
                  auVar90 = FloatVectorAdd(pauVar86[7],auVar90,2);
                  *(longlong *)pauVar86[7] = auVar90._0_8_;
                  *(longlong *)(pauVar86[7] + 8) = auVar90._8_8_;
                  *(longlong *)pauVar86[6] = auVar118._0_8_;
                  *(longlong *)(pauVar86[6] + 8) = auVar118._8_8_;
                  auVar118 = FloatVectorMult(auVar3,pauVar80[8],2,0x20);
                  auVar90 = FloatVectorMult(auVar3,pauVar80[9],2,0x20);
                  auVar118 = FloatVectorAdd(pauVar86[8],auVar118,2);
                  auVar90 = FloatVectorAdd(pauVar86[9],auVar90,2);
                  *(longlong *)pauVar86[9] = auVar90._0_8_;
                  *(longlong *)(pauVar86[9] + 8) = auVar90._8_8_;
                  *(longlong *)pauVar86[8] = auVar118._0_8_;
                  *(longlong *)(pauVar86[8] + 8) = auVar118._8_8_;
                  auVar118 = FloatVectorMult(auVar3,pauVar80[10],2,0x20);
                  auVar90 = FloatVectorMult(auVar3,pauVar80[0xb],2,0x20);
                  auVar118 = FloatVectorAdd(pauVar86[10],auVar118,2);
                  auVar90 = FloatVectorAdd(pauVar86[0xb],auVar90,2);
                  *(longlong *)pauVar86[0xb] = auVar90._0_8_;
                  *(longlong *)(pauVar86[0xb] + 8) = auVar90._8_8_;
                  *(longlong *)pauVar86[10] = auVar118._0_8_;
                  *(longlong *)(pauVar86[10] + 8) = auVar118._8_8_;
                  auVar118 = FloatVectorMult(auVar3,pauVar80[0xc],2,0x20);
                  auVar90 = FloatVectorMult(auVar3,pauVar80[0xd],2,0x20);
                  auVar118 = FloatVectorAdd(pauVar86[0xc],auVar118,2);
                  auVar90 = FloatVectorAdd(pauVar86[0xd],auVar90,2);
                  *(longlong *)pauVar86[0xd] = auVar90._0_8_;
                  *(longlong *)(pauVar86[0xd] + 8) = auVar90._8_8_;
                  *(longlong *)pauVar86[0xc] = auVar118._0_8_;
                  *(longlong *)(pauVar86[0xc] + 8) = auVar118._8_8_;
                  pauVar77 = pauVar80 + 0xe;
                  pauVar72 = pauVar80 + 0xf;
                  pauVar80 = pauVar80 + 0x10;
                  auVar118 = FloatVectorMult(auVar3,*pauVar77,2,0x20);
                  auVar90 = FloatVectorMult(auVar3,*pauVar72,2,0x20);
                  pauVar77 = pauVar86 + 0x10;
                  auVar118 = FloatVectorAdd(pauVar86[0xe],auVar118,2);
                  auVar90 = FloatVectorAdd(pauVar86[0xf],auVar90,2);
                  *(longlong *)pauVar86[0xf] = auVar90._0_8_;
                  *(longlong *)(pauVar86[0xf] + 8) = auVar90._8_8_;
                  *(longlong *)pauVar86[0xe] = auVar118._0_8_;
                  *(longlong *)(pauVar86[0xe] + 8) = auVar118._8_8_;
                  pauVar86 = pauVar77;
                } while (pauVar77 != pauVar76);
              }
            }
          }
          else if (uVar74 != 0) {
            auVar2._8_8_ = CONCAT44(fVar96,fVar96);
            auVar2._0_8_ = CONCAT44(fVar96,fVar96);
            pauVar76 = (undefined1 (*) [16])(*pauVar86 + uVar74 * 4);
            do {
              auVar118 = FloatVectorMult(auVar2,*pauVar80,2,0x20);
              auVar98 = FloatVectorMult(auVar2,pauVar80[1],2,0x20);
              auVar90 = FloatVectorAdd(*pauVar86,auVar118,2);
              auVar98 = FloatVectorAdd(pauVar86[1],auVar98,2);
              auVar118 = pauVar86[2];
              *(longlong *)pauVar86[1] = auVar98._0_8_;
              *(longlong *)(pauVar86[1] + 8) = auVar98._8_8_;
              *(longlong *)*pauVar86 = auVar90._0_8_;
              *(longlong *)(*pauVar86 + 8) = auVar90._8_8_;
              auVar90 = FloatVectorMult(auVar2,pauVar80[2],2,0x20);
              auVar98 = FloatVectorMult(auVar2,pauVar80[3],2,0x20);
              auVar118 = FloatVectorAdd(auVar118,auVar90,2);
              auVar90 = FloatVectorAdd(pauVar86[3],auVar98,2);
              *(longlong *)pauVar86[3] = auVar90._0_8_;
              *(longlong *)(pauVar86[3] + 8) = auVar90._8_8_;
              *(longlong *)pauVar86[2] = auVar118._0_8_;
              *(longlong *)(pauVar86[2] + 8) = auVar118._8_8_;
              auVar118 = FloatVectorMult(auVar2,pauVar80[4],2,0x20);
              auVar90 = FloatVectorMult(auVar2,pauVar80[5],2,0x20);
              auVar118 = FloatVectorAdd(pauVar86[4],auVar118,2);
              auVar90 = FloatVectorAdd(pauVar86[5],auVar90,2);
              *(longlong *)pauVar86[5] = auVar90._0_8_;
              *(longlong *)(pauVar86[5] + 8) = auVar90._8_8_;
              *(longlong *)pauVar86[4] = auVar118._0_8_;
              *(longlong *)(pauVar86[4] + 8) = auVar118._8_8_;
              auVar118 = FloatVectorMult(auVar2,pauVar80[6],2,0x20);
              auVar90 = FloatVectorMult(auVar2,pauVar80[7],2,0x20);
              auVar118 = FloatVectorAdd(pauVar86[6],auVar118,2);
              auVar90 = FloatVectorAdd(pauVar86[7],auVar90,2);
              *(longlong *)pauVar86[7] = auVar90._0_8_;
              *(longlong *)(pauVar86[7] + 8) = auVar90._8_8_;
              *(longlong *)pauVar86[6] = auVar118._0_8_;
              *(longlong *)(pauVar86[6] + 8) = auVar118._8_8_;
              auVar118 = FloatVectorMult(auVar2,pauVar80[8],2,0x20);
              auVar90 = FloatVectorMult(auVar2,pauVar80[9],2,0x20);
              auVar118 = FloatVectorAdd(pauVar86[8],auVar118,2);
              auVar90 = FloatVectorAdd(pauVar86[9],auVar90,2);
              *(longlong *)pauVar86[9] = auVar90._0_8_;
              *(longlong *)(pauVar86[9] + 8) = auVar90._8_8_;
              *(longlong *)pauVar86[8] = auVar118._0_8_;
              *(longlong *)(pauVar86[8] + 8) = auVar118._8_8_;
              auVar118 = FloatVectorMult(auVar2,pauVar80[10],2,0x20);
              auVar90 = FloatVectorMult(auVar2,pauVar80[0xb],2,0x20);
              auVar118 = FloatVectorAdd(pauVar86[10],auVar118,2);
              auVar90 = FloatVectorAdd(pauVar86[0xb],auVar90,2);
              *(longlong *)pauVar86[0xb] = auVar90._0_8_;
              *(longlong *)(pauVar86[0xb] + 8) = auVar90._8_8_;
              *(longlong *)pauVar86[10] = auVar118._0_8_;
              *(longlong *)(pauVar86[10] + 8) = auVar118._8_8_;
              auVar118 = FloatVectorMult(auVar2,pauVar80[0xc],2,0x20);
              auVar90 = FloatVectorMult(auVar2,pauVar80[0xd],2,0x20);
              auVar118 = FloatVectorAdd(pauVar86[0xc],auVar118,2);
              auVar90 = FloatVectorAdd(pauVar86[0xd],auVar90,2);
              *(longlong *)pauVar86[0xd] = auVar90._0_8_;
              *(longlong *)(pauVar86[0xd] + 8) = auVar90._8_8_;
              *(longlong *)pauVar86[0xc] = auVar118._0_8_;
              *(longlong *)(pauVar86[0xc] + 8) = auVar118._8_8_;
              pauVar77 = pauVar80 + 0xe;
              pauVar72 = pauVar80 + 0xf;
              pauVar80 = pauVar80 + 0x10;
              auVar118 = FloatVectorMult(auVar2,*pauVar77,2,0x20);
              auVar90 = FloatVectorMult(auVar2,*pauVar72,2,0x20);
              pauVar77 = pauVar86 + 0x10;
              auVar118 = FloatVectorAdd(pauVar86[0xe],auVar118,2);
              auVar90 = FloatVectorAdd(pauVar86[0xf],auVar90,2);
              *(longlong *)pauVar86[0xf] = auVar90._0_8_;
              *(longlong *)(pauVar86[0xf] + 8) = auVar90._8_8_;
              *(longlong *)pauVar86[0xe] = auVar118._0_8_;
              *(longlong *)(pauVar86[0xe] + 8) = auVar118._8_8_;
              pauVar86 = pauVar77;
            } while (pauVar77 != pauVar76);
          }
        }
        if (pauVar76 != pauVar82) {
          iVar75 = iVar75 + iVar78 * 4 + (iVar83 * iVar84 - (int)pauVar76);
          do {
            puVar67 = *pauVar80;
            iVar75 = iVar75 + -4;
            pauVar80 = (undefined1 (*) [16])(*pauVar80 + 4);
            *(float *)*pauVar76 = *(float *)*pauVar76 + fVar96 * *(float *)puVar67;
            pauVar76 = (undefined1 (*) [16])(*pauVar76 + 4);
          } while (iVar75 != 0);
        }
      }
      uVar85 = uVar85 + 1;
      iVar84 = iVar84 + 4;
    } while (uVar85 != uVar81);
  }
  return;
}


// ==== 004279f0  FUN_004279f0  size=1504

void FUN_004279f0(float *param_1,undefined1 (*param_2) [16],int *param_3,float param_4)

{
  int iVar1;
  float extraout_r0;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar15;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  float fVar16;
  float fVar17;
  float fVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  float local_90;
  float afStack_8c [4];
  float fStack_7c;
  float local_78;
  float local_74;
  float local_70;
  float fStack_6c;
  float local_68;
  float local_64;
  
  pfVar3 = &local_90;
  auVar25._8_8_ = 0x3727c5ac3727c5ac;
  auVar25._0_8_ = 0x3727c5ac3727c5ac;
  iVar5 = 0;
  auVar12 = FloatVectorMax(*param_2,auVar25,2,0x20);
  iVar4 = 4;
  fVar6 = auVar12._4_4_;
  fVar8 = auVar12._8_4_;
  fVar10 = auVar12._0_4_;
  fVar7 = fVar8;
  if (fVar10 < fVar8) {
    fVar7 = fVar10;
  }
  fVar9 = fVar10;
  if (fVar10 < fVar8) {
    fVar9 = fVar8;
  }
  fVar7 = fVar7 * 0.2;
  if (-1 < (int)((uint)(fVar6 / fVar8 < 0.2) << 0x1f)) {
    fVar7 = fVar6;
  }
  if (-1 < (int)((uint)(fVar6 / fVar10 < 0.2) << 0x1f)) {
    fVar7 = fVar6;
  }
  fVar9 = fVar9 * 5.0;
  if (fVar6 / fVar8 <= 5.0) {
    fVar9 = fVar7;
  }
  fVar11 = auVar12._12_4_;
  if (fVar6 / fVar10 <= 5.0) {
    fVar9 = fVar7;
  }
  iVar1 = (uint)(fVar9 < fVar11) << 0x1f;
  fVar7 = fVar11;
  if (iVar1 < 0) {
    fVar7 = fVar9;
  }
  fVar6 = fVar9;
  if (iVar1 < 0) {
    fVar6 = fVar11;
  }
  fVar7 = fVar7 * 0.2;
  if (-1 < (int)((uint)(fVar8 / fVar11 < 0.2) << 0x1f)) {
    fVar7 = fVar8;
  }
  if (-1 < (int)((uint)(fVar8 / fVar9 < 0.2) << 0x1f)) {
    fVar7 = fVar8;
  }
  afStack_8c[1] = fVar6 * 5.0;
  if (fVar8 / fVar11 <= 5.0) {
    afStack_8c[1] = fVar7;
  }
  auVar19 = FloatVectorMax(param_2[1],auVar25,2,0x20);
  if (fVar8 / fVar9 <= 5.0) {
    afStack_8c[1] = fVar7;
  }
  fVar6 = auVar19._0_4_;
  iVar1 = (uint)(afStack_8c[1] < fVar6) << 0x1f;
  fVar7 = fVar6;
  if (iVar1 < 0) {
    fVar7 = afStack_8c[1];
  }
  fVar8 = afStack_8c[1];
  if (iVar1 < 0) {
    fVar8 = fVar6;
  }
  fVar7 = fVar7 * 0.2;
  if (-1 < (int)((uint)(fVar11 / fVar6 < 0.2) << 0x1f)) {
    fVar7 = fVar11;
  }
  if (-1 < (int)((uint)(fVar11 / afStack_8c[1] < 0.2) << 0x1f)) {
    fVar7 = fVar11;
  }
  afStack_8c[2] = fVar8 * 5.0;
  if (fVar11 / fVar6 <= 5.0) {
    afStack_8c[2] = fVar7;
  }
  fVar8 = auVar19._4_4_;
  if (fVar11 / afStack_8c[1] <= 5.0) {
    afStack_8c[2] = fVar7;
  }
  iVar1 = (uint)(afStack_8c[2] < fVar8) << 0x1f;
  fVar7 = fVar8;
  if (iVar1 < 0) {
    fVar7 = afStack_8c[2];
  }
  fVar11 = afStack_8c[2];
  if (iVar1 < 0) {
    fVar11 = fVar8;
  }
  fVar7 = fVar7 * 0.2;
  if (-1 < (int)((uint)(fVar6 / fVar8 < 0.2) << 0x1f)) {
    fVar7 = fVar6;
  }
  if (-1 < (int)((uint)(fVar6 / afStack_8c[2] < 0.2) << 0x1f)) {
    fVar7 = fVar6;
  }
  fVar11 = fVar11 * 5.0;
  if (fVar6 / fVar8 <= 5.0) {
    fVar11 = fVar7;
  }
  local_78 = auVar19._8_4_;
  local_74 = auVar19._12_4_;
  if (fVar6 / afStack_8c[2] <= 5.0) {
    fVar11 = fVar7;
  }
  iVar1 = (uint)(fVar11 < local_78) << 0x1f;
  fVar7 = local_78;
  if (iVar1 < 0) {
    fVar7 = fVar11;
  }
  fVar6 = fVar11;
  if (iVar1 < 0) {
    fVar6 = local_78;
  }
  fVar7 = fVar7 * 0.2;
  if (-1 < (int)((uint)(fVar8 / local_78 < 0.2) << 0x1f)) {
    fVar7 = fVar8;
  }
  if (-1 < (int)((uint)(fVar8 / fVar11 < 0.2) << 0x1f)) {
    fVar7 = fVar8;
  }
  fVar6 = fVar6 * 5.0;
  if (fVar8 / local_78 <= 5.0) {
    fVar6 = fVar7;
  }
  if (fVar8 / fVar11 <= 5.0) {
    fVar6 = fVar7;
  }
  iVar1 = (uint)(fVar6 < local_74) << 0x1f;
  fVar7 = local_74;
  if (iVar1 < 0) {
    fVar7 = fVar6;
  }
  fVar8 = fVar6;
  if (iVar1 < 0) {
    fVar8 = local_74;
  }
  fVar7 = fVar7 * 0.2;
  if (-1 < (int)((uint)(local_78 / local_74 < 0.2) << 0x1f)) {
    fVar7 = local_78;
  }
  auVar25 = FloatVectorMax(param_2[2],auVar25,2,0x20);
  if (-1 < (int)((uint)(local_78 / fVar6 < 0.2) << 0x1f)) {
    fVar7 = local_78;
  }
  auVar19._0_4_ = fVar7;
  fVar8 = fVar8 * 5.0;
  if (local_78 / local_74 <= 5.0) {
    fVar8 = fVar7;
  }
  auVar20._0_8_ = auVar19._0_8_;
  local_70 = auVar25._0_4_;
  auVar20._8_4_ = local_70;
  auVar20._12_4_ = local_74;
  fStack_6c = auVar25._4_4_;
  local_68 = auVar25._8_4_;
  if (local_78 / fVar6 <= 5.0) {
    fVar8 = fVar7;
  }
  auVar21._4_12_ = auVar20._4_12_;
  iVar1 = (uint)(fVar8 < local_70) << 0x1f;
  fVar7 = local_70;
  if (iVar1 < 0) {
    fVar7 = fVar8;
  }
  fVar15 = fVar8;
  if (iVar1 < 0) {
    fVar15 = local_70;
  }
  fVar7 = fVar7 * 0.2;
  if (-1 < (int)((uint)(local_74 / local_70 < 0.2) << 0x1f)) {
    fVar7 = local_74;
  }
  if (-1 < (int)((uint)(local_74 / fVar8 < 0.2) << 0x1f)) {
    fVar7 = local_74;
  }
  fVar15 = fVar15 * 5.0;
  if (local_74 / local_70 <= 5.0) {
    fVar15 = fVar7;
  }
  if (local_74 / fVar8 <= 5.0) {
    fVar15 = fVar7;
  }
  iVar1 = (uint)(fVar15 < fStack_6c) << 0x1f;
  fVar7 = fStack_6c;
  if (iVar1 < 0) {
    fVar7 = fVar15;
  }
  fVar16 = fVar15;
  if (iVar1 < 0) {
    fVar16 = fStack_6c;
  }
  fVar7 = fVar7 * 0.2;
  if (-1 < (int)((uint)(local_70 / fStack_6c < 0.2) << 0x1f)) {
    fVar7 = local_70;
  }
  if (-1 < (int)((uint)(local_70 / fVar15 < 0.2) << 0x1f)) {
    fVar7 = local_70;
  }
  fVar16 = fVar16 * 5.0;
  if (local_70 / fStack_6c <= 5.0) {
    fVar16 = fVar7;
  }
  auVar21._0_4_ = fStack_6c / local_68;
  if (local_70 / fVar15 <= 5.0) {
    fVar16 = fVar7;
  }
  iVar1 = (uint)(fVar16 < local_68) << 0x1f;
  auVar22._0_8_ = auVar21._0_8_;
  fVar7 = local_68;
  if (iVar1 < 0) {
    fVar7 = fVar16;
  }
  fVar17 = fVar16;
  if (iVar1 < 0) {
    fVar17 = local_68;
  }
  fVar7 = fVar7 * 0.2;
  if (-1 < (int)((uint)(auVar21._0_4_ < 0.2) << 0x1f)) {
    fVar7 = fStack_6c;
  }
  if (-1 < (int)((uint)(fStack_6c / fVar16 < 0.2) << 0x1f)) {
    fVar7 = fStack_6c;
  }
  auVar22._8_4_ = fVar7;
  auVar22._12_4_ = local_74;
  fVar17 = fVar17 * 5.0;
  if (auVar21._0_4_ <= 5.0) {
    fVar17 = fVar7;
  }
  auVar23._4_12_ = auVar22._4_12_;
  auVar23._0_4_ = 0x3f800000;
  local_64 = auVar25._12_4_;
  auVar12._0_4_ = local_64;
  if (fStack_6c / fVar16 <= 5.0) {
    fVar17 = fVar7;
  }
  auVar13._0_8_ = auVar12._0_8_;
  auVar13._8_4_ = local_68 / local_64;
  auVar13._12_4_ = local_68 / fVar17;
  iVar1 = (uint)(fVar17 < local_64) << 0x1f;
  auVar14._8_8_ = auVar13._8_8_;
  fVar7 = local_64;
  if (iVar1 < 0) {
    fVar7 = fVar17;
  }
  fVar18 = fVar17;
  if (iVar1 < 0) {
    fVar18 = local_64;
  }
  fVar7 = fVar7 * 0.2;
  if (-1 < (int)((uint)(auVar13._8_4_ < 0.2) << 0x1f)) {
    fVar7 = local_68;
  }
  auVar14._4_4_ = fVar7;
  auVar14._0_4_ = fVar18 * 5.0;
  if (-1 < (int)((uint)(auVar13._12_4_ < 0.2) << 0x1f)) {
    auVar14._4_4_ = local_68;
  }
  auVar24._0_8_ = auVar23._0_8_;
  auVar24._8_4_ = 1.0 / param_4;
  auVar24._12_4_ = local_74;
  if (auVar14._8_4_ <= 5.0) {
    auVar14._0_4_ = (float)auVar14._4_4_;
  }
  _local_90 = CONCAT44(fVar9,fVar10);
  if (auVar14._12_4_ <= 5.0) {
    auVar14._0_4_ = (float)auVar14._4_4_;
  }
  stack0xffffff80 = CONCAT44(fVar6,fVar11);
  _local_78 = CONCAT44(fVar15,fVar8);
  _local_70 = CONCAT44(fVar17,fVar16);
  _local_68 = CONCAT44(local_64,auVar14._0_4_);
  fVar7 = fVar10;
  do {
    pfVar3 = pfVar3 + 1;
    fVar6 = auVar24._8_4_ * *(float *)(*param_3 + iVar4);
    if ((int)((uint)(fVar6 < 0.0001) << 0x1f) < 0) {
      fVar6 = 0.0001;
    }
    fVar8 = 0.499;
    if ((int)((uint)(fVar6 < 0.499) << 0x1f) < 0) {
      fVar8 = fVar6;
    }
    tanf(fVar8 * 3.1415927);
    fVar6 = *pfVar3;
    pfVar2 = (float *)((int)param_1 + iVar5);
    iVar5 = iVar5 + 0x14;
    fVar7 = fVar6 / fVar7;
    iVar4 = iVar4 + 8;
    fVar11 = auVar24._0_4_;
    fVar8 = SQRT(fVar11 / fVar7);
    fVar9 = fVar11 / extraout_r0;
    fVar16 = fVar11 / fVar8;
    fVar15 = fVar9 * (1.4142135 / SQRT(fVar8));
    fVar17 = fVar9 * fVar9;
    fVar9 = fVar9 * SQRT(fVar8) * 1.4142135;
    fVar11 = fVar11 / (fVar17 + fVar16 + fVar15);
    pfVar2[4] = (fVar17 + (fVar16 - fVar15)) * fVar11;
    pfVar2[3] = ((fVar16 - fVar17) + (fVar16 - fVar17)) * fVar11;
    pfVar2[1] = (fVar7 + fVar7) * (fVar8 - fVar17) * fVar11;
    pfVar2[2] = fVar7 * (fVar17 + (fVar8 - fVar9)) * fVar11;
    *pfVar2 = fVar7 * (fVar17 + fVar8 + fVar9) * fVar11;
    fVar7 = fVar6;
  } while (iVar5 != 0xdc);
  *param_1 = fVar10 * *param_1;
  param_1[1] = fVar10 * param_1[1];
  param_1[2] = fVar10 * param_1[2];
  return;
}


// ==== 00428004  FUN_00428004  size=1046

void FUN_00428004(int param_1,int param_2,int param_3)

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
  undefined1 (*pauVar13) [16];
  undefined1 (*pauVar14) [16];
  undefined1 (*pauVar15) [16];
  int iVar16;
  undefined1 (*pauVar17) [16];
  int iVar18;
  undefined1 (*pauVar19) [16];
  undefined1 (*pauVar20) [16];
  undefined1 (*pauVar21) [16];
  undefined1 (*pauVar22) [16];
  undefined1 (*pauVar23) [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  
  FUN_0042aa26();
  pauVar1 = (undefined1 (*) [16])(param_3 + 0x1b0);
  pauVar2 = (undefined1 (*) [16])(param_3 + 0x1c0);
  pauVar3 = (undefined1 (*) [16])(param_3 + 0x1d0);
  pauVar4 = (undefined1 (*) [16])(param_3 + 0x1e0);
  pauVar5 = (undefined1 (*) [16])(param_3 + 0x1f0);
  pauVar6 = (undefined1 (*) [16])(param_3 + 0x200);
  pauVar7 = (undefined1 (*) [16])(param_3 + 0x210);
  pauVar8 = (undefined1 (*) [16])(param_3 + 0x220);
  pauVar9 = (undefined1 (*) [16])(param_3 + 0x230);
  pauVar10 = (undefined1 (*) [16])(param_3 + 0x240);
  pauVar11 = (undefined1 (*) [16])(param_3 + 0x250);
  pauVar12 = (undefined1 (*) [16])(param_3 + 0x260);
  pauVar13 = (undefined1 (*) [16])(param_3 + 0x270);
  pauVar14 = (undefined1 (*) [16])(param_3 + 0x280);
  pauVar17 = (undefined1 (*) [16])(param_2 + 0x1d0);
  pauVar19 = (undefined1 (*) [16])(param_3 + 0x290);
  pauVar20 = (undefined1 (*) [16])(param_3 + 0x2a0);
  pauVar21 = (undefined1 (*) [16])(param_3 + 0x2b0);
  pauVar22 = (undefined1 (*) [16])(param_3 + 0x2c0);
  pauVar23 = (undefined1 (*) [16])(param_3 + 0x2d0);
  pauVar15 = (undefined1 (*) [16])(param_3 + 0x2e0);
  iVar16 = 0;
  do {
    auVar24 = *pauVar17;
    iVar18 = param_1 + iVar16;
    auVar25 = pauVar17[-1];
    auVar27 = FloatVectorMult(auVar24,*(undefined1 (*) [16])(iVar18 + 0x680),2,0x20);
    auVar26 = pauVar17[-2];
    auVar28 = FloatVectorMult(auVar25,*(undefined1 (*) [16])(iVar18 + 0x670),2,0x20);
    auVar29 = FloatVectorMult(auVar26,*(undefined1 (*) [16])(iVar18 + 0x660),2,0x20);
    if (iVar16 == 0) {
      *(longlong *)*pauVar2 = auVar28._0_8_;
      *(longlong *)(param_3 + 0x1c8) = auVar28._8_8_;
      *(longlong *)*pauVar1 = auVar29._0_8_;
      *(longlong *)(param_3 + 0x1b8) = auVar29._8_8_;
      *(longlong *)*pauVar3 = auVar27._0_8_;
      *(longlong *)(param_3 + 0x1d8) = auVar27._8_8_;
      auVar27 = FloatVectorMult(auVar25,*(undefined1 (*) [16])(iVar18 + 0x6a0),2,0x20);
      auVar28 = FloatVectorMult(auVar26,*(undefined1 (*) [16])(iVar18 + 0x690),2,0x20);
      auVar29 = FloatVectorMult(auVar24,*(undefined1 (*) [16])(iVar18 + 0x6b0),2,0x20);
      *(longlong *)*pauVar5 = auVar27._0_8_;
      *(longlong *)(param_3 + 0x1f8) = auVar27._8_8_;
      *(longlong *)*pauVar4 = auVar28._0_8_;
      *(longlong *)(param_3 + 0x1e8) = auVar28._8_8_;
      *(longlong *)*pauVar6 = auVar29._0_8_;
      *(longlong *)(param_3 + 0x208) = auVar29._8_8_;
      auVar27 = FloatVectorMult(auVar25,*(undefined1 (*) [16])(iVar18 + 0x6d0),2,0x20);
      auVar28 = FloatVectorMult(auVar26,*(undefined1 (*) [16])(iVar18 + 0x6c0),2,0x20);
      auVar29 = FloatVectorMult(auVar24,*(undefined1 (*) [16])(iVar18 + 0x6e0),2,0x20);
      *(longlong *)*pauVar8 = auVar27._0_8_;
      *(longlong *)(param_3 + 0x228) = auVar27._8_8_;
      *(longlong *)*pauVar7 = auVar28._0_8_;
      *(longlong *)(param_3 + 0x218) = auVar28._8_8_;
      *(longlong *)*pauVar9 = auVar29._0_8_;
      *(longlong *)(param_3 + 0x238) = auVar29._8_8_;
      auVar27 = FloatVectorMult(auVar25,*(undefined1 (*) [16])(iVar18 + 0x700),2,0x20);
      auVar28 = FloatVectorMult(auVar26,*(undefined1 (*) [16])(iVar18 + 0x6f0),2,0x20);
      auVar29 = FloatVectorMult(auVar24,*(undefined1 (*) [16])(iVar18 + 0x710),2,0x20);
      *(longlong *)*pauVar11 = auVar27._0_8_;
      *(longlong *)(param_3 + 600) = auVar27._8_8_;
      *(longlong *)*pauVar10 = auVar28._0_8_;
      *(longlong *)(param_3 + 0x248) = auVar28._8_8_;
      *(longlong *)*pauVar12 = auVar29._0_8_;
      *(longlong *)(param_3 + 0x268) = auVar29._8_8_;
      auVar27 = FloatVectorMult(auVar25,*(undefined1 (*) [16])(iVar18 + 0x730),2,0x20);
      auVar28 = FloatVectorMult(auVar26,*(undefined1 (*) [16])(iVar18 + 0x720),2,0x20);
      auVar29 = FloatVectorMult(auVar24,*(undefined1 (*) [16])(iVar18 + 0x740),2,0x20);
      *(longlong *)*pauVar14 = auVar27._0_8_;
      *(longlong *)(param_3 + 0x288) = auVar27._8_8_;
      *(longlong *)*pauVar19 = auVar29._0_8_;
      *(longlong *)(param_3 + 0x298) = auVar29._8_8_;
      *(longlong *)*pauVar13 = auVar28._0_8_;
      *(longlong *)(param_3 + 0x278) = auVar28._8_8_;
      auVar27 = FloatVectorMult(auVar25,*(undefined1 (*) [16])(iVar18 + 0x760),2,0x20);
      auVar28 = FloatVectorMult(auVar26,*(undefined1 (*) [16])(iVar18 + 0x750),2,0x20);
      auVar29 = FloatVectorMult(auVar24,*(undefined1 (*) [16])(iVar18 + 0x770),2,0x20);
      *(longlong *)*pauVar21 = auVar27._0_8_;
      *(longlong *)(param_3 + 0x2b8) = auVar27._8_8_;
      *(longlong *)*pauVar20 = auVar28._0_8_;
      *(longlong *)(param_3 + 0x2a8) = auVar28._8_8_;
      *(longlong *)*pauVar22 = auVar29._0_8_;
      *(longlong *)(param_3 + 0x2c8) = auVar29._8_8_;
      auVar25 = FloatVectorMult(auVar25,*(undefined1 (*) [16])(iVar18 + 0x790),2,0x20);
      auVar26 = FloatVectorMult(auVar26,*(undefined1 (*) [16])(iVar18 + 0x780),2,0x20);
      auVar24 = FloatVectorMult(auVar24,*(undefined1 (*) [16])(iVar18 + 0x7a0),2,0x20);
      *(longlong *)*pauVar15 = auVar25._0_8_;
      *(longlong *)(param_3 + 0x2e8) = auVar25._8_8_;
      *(longlong *)*pauVar23 = auVar26._0_8_;
      *(longlong *)(param_3 + 0x2d8) = auVar26._8_8_;
    }
    else {
      auVar29 = FloatVectorAdd(auVar29,*pauVar1,2);
      auVar28 = FloatVectorAdd(auVar28,*pauVar2,2);
      auVar27 = FloatVectorAdd(auVar27,*pauVar3,2);
      *(longlong *)*pauVar1 = auVar29._0_8_;
      *(longlong *)(param_3 + 0x1b8) = auVar29._8_8_;
      *(longlong *)*pauVar2 = auVar28._0_8_;
      *(longlong *)(param_3 + 0x1c8) = auVar28._8_8_;
      *(longlong *)*pauVar3 = auVar27._0_8_;
      *(longlong *)(param_3 + 0x1d8) = auVar27._8_8_;
      auVar27 = FloatVectorMult(auVar26,*(undefined1 (*) [16])(iVar18 + 0x690),2,0x20);
      auVar28 = FloatVectorMult(auVar25,*(undefined1 (*) [16])(iVar18 + 0x6a0),2,0x20);
      auVar29 = FloatVectorMult(auVar24,*(undefined1 (*) [16])(iVar18 + 0x6b0),2,0x20);
      auVar27 = FloatVectorAdd(auVar27,*pauVar4,2);
      auVar28 = FloatVectorAdd(auVar28,*pauVar5,2);
      auVar29 = FloatVectorAdd(auVar29,*pauVar6,2);
      *(longlong *)*pauVar4 = auVar27._0_8_;
      *(longlong *)(param_3 + 0x1e8) = auVar27._8_8_;
      *(longlong *)*pauVar5 = auVar28._0_8_;
      *(longlong *)(param_3 + 0x1f8) = auVar28._8_8_;
      *(longlong *)*pauVar6 = auVar29._0_8_;
      *(longlong *)(param_3 + 0x208) = auVar29._8_8_;
      auVar27 = FloatVectorMult(auVar26,*(undefined1 (*) [16])(iVar18 + 0x6c0),2,0x20);
      auVar28 = FloatVectorAdd(auVar27,*pauVar7,2);
      auVar29 = FloatVectorMult(auVar25,*(undefined1 (*) [16])(iVar18 + 0x6d0),2,0x20);
      auVar27 = *(undefined1 (*) [16])(iVar18 + 0x6e0);
      *(longlong *)*pauVar7 = auVar28._0_8_;
      *(longlong *)(param_3 + 0x218) = auVar28._8_8_;
      auVar28 = FloatVectorAdd(auVar29,*pauVar8,2);
      auVar27 = FloatVectorMult(auVar24,auVar27,2,0x20);
      *(longlong *)*pauVar8 = auVar28._0_8_;
      *(longlong *)(param_3 + 0x228) = auVar28._8_8_;
      auVar28 = FloatVectorAdd(auVar27,*pauVar9,2);
      auVar27 = *pauVar10;
      *(longlong *)*pauVar9 = auVar28._0_8_;
      *(longlong *)(param_3 + 0x238) = auVar28._8_8_;
      auVar28 = FloatVectorMult(auVar26,*(undefined1 (*) [16])(iVar18 + 0x6f0),2,0x20);
      auVar28 = FloatVectorAdd(auVar28,auVar27,2);
      auVar29 = FloatVectorMult(auVar25,*(undefined1 (*) [16])(iVar18 + 0x700),2,0x20);
      auVar27 = *(undefined1 (*) [16])(iVar18 + 0x710);
      *(longlong *)*pauVar10 = auVar28._0_8_;
      *(longlong *)(param_3 + 0x248) = auVar28._8_8_;
      auVar28 = FloatVectorAdd(auVar29,*pauVar11,2);
      auVar27 = FloatVectorMult(auVar24,auVar27,2,0x20);
      *(longlong *)*pauVar11 = auVar28._0_8_;
      *(longlong *)(param_3 + 600) = auVar28._8_8_;
      auVar28 = FloatVectorAdd(auVar27,*pauVar12,2);
      auVar27 = *pauVar13;
      *(longlong *)*pauVar12 = auVar28._0_8_;
      *(longlong *)(param_3 + 0x268) = auVar28._8_8_;
      auVar28 = FloatVectorMult(auVar26,*(undefined1 (*) [16])(iVar18 + 0x720),2,0x20);
      auVar28 = FloatVectorAdd(auVar28,auVar27,2);
      auVar29 = FloatVectorMult(auVar25,*(undefined1 (*) [16])(iVar18 + 0x730),2,0x20);
      auVar27 = *(undefined1 (*) [16])(iVar18 + 0x740);
      *(longlong *)*pauVar13 = auVar28._0_8_;
      *(longlong *)(param_3 + 0x278) = auVar28._8_8_;
      auVar28 = FloatVectorAdd(auVar29,*pauVar14,2);
      auVar27 = FloatVectorMult(auVar24,auVar27,2,0x20);
      *(longlong *)*pauVar14 = auVar28._0_8_;
      *(longlong *)(param_3 + 0x288) = auVar28._8_8_;
      auVar28 = FloatVectorAdd(auVar27,*pauVar19,2);
      auVar27 = *pauVar20;
      *(longlong *)*pauVar19 = auVar28._0_8_;
      *(longlong *)(param_3 + 0x298) = auVar28._8_8_;
      auVar28 = FloatVectorMult(auVar26,*(undefined1 (*) [16])(iVar18 + 0x750),2,0x20);
      auVar28 = FloatVectorAdd(auVar28,auVar27,2);
      auVar29 = FloatVectorMult(auVar25,*(undefined1 (*) [16])(iVar18 + 0x760),2,0x20);
      auVar27 = *(undefined1 (*) [16])(iVar18 + 0x770);
      *(longlong *)*pauVar20 = auVar28._0_8_;
      *(longlong *)(param_3 + 0x2a8) = auVar28._8_8_;
      auVar28 = FloatVectorAdd(auVar29,*pauVar21,2);
      auVar27 = FloatVectorMult(auVar24,auVar27,2,0x20);
      *(longlong *)*pauVar21 = auVar28._0_8_;
      *(longlong *)(param_3 + 0x2b8) = auVar28._8_8_;
      auVar27 = FloatVectorAdd(auVar27,*pauVar22,2);
      *(longlong *)*pauVar22 = auVar27._0_8_;
      *(longlong *)(param_3 + 0x2c8) = auVar27._8_8_;
      auVar26 = FloatVectorMult(auVar26,*(undefined1 (*) [16])(iVar18 + 0x780),2,0x20);
      auVar26 = FloatVectorAdd(auVar26,*pauVar23,2);
      auVar25 = FloatVectorMult(auVar25,*(undefined1 (*) [16])(iVar18 + 0x790),2,0x20);
      auVar24 = FloatVectorMult(auVar24,*(undefined1 (*) [16])(iVar18 + 0x7a0),2,0x20);
      *(longlong *)*pauVar23 = auVar26._0_8_;
      *(longlong *)(param_3 + 0x2d8) = auVar26._8_8_;
      auVar25 = FloatVectorAdd(auVar25,*pauVar15,2);
      *(longlong *)*pauVar15 = auVar25._0_8_;
      *(longlong *)(param_3 + 0x2e8) = auVar25._8_8_;
      auVar24 = FloatVectorAdd(auVar24,*(undefined1 (*) [16])(param_3 + 0x2f0),2);
    }
    iVar16 = iVar16 + 0x150;
    pauVar17 = pauVar17 + 3;
    *(longlong *)*(undefined1 (*) [16])(param_3 + 0x2f0) = auVar24._0_8_;
    *(longlong *)(param_3 + 0x2f8) = auVar24._8_8_;
  } while (iVar16 != 0x930);
  return;
}


