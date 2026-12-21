// unsorted part 64 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   004b2890  FUN_004b2890  [none]
//   004b2a74  FUN_004b2a74  [none]
//   004b2dbc  FUN_004b2dbc  [none]
//   004b31c8  FUN_004b31c8  [none]
//   004b4198  FUN_004b4198  [none]
//   004b5154  FUN_004b5154  [none]
//   004b6104  FUN_004b6104  [none]

// ==== 004b2890  FUN_004b2890  size=472

void FUN_004b2890(undefined4 param_1,int param_2)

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
  
  FUN_004b2140();
  pfVar6 = (float *)(param_2 + 0x78cc);
  iVar5 = param_2 + 0x7964;
  pfVar8 = (float *)(param_2 + 0x8ec8);
  iVar4 = -0x13;
  do {
    iVar1 = iVar5 + iVar4 * 4;
    fVar13 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
    fVar17 = 0.0;
    if (iVar4 == 0) {
      fVar17 = 1.0;
    }
    pfVar11 = (float *)(iVar1 + 0x1518);
    pfVar10 = (float *)(iVar1 + 0x48);
    iVar1 = -0x13;
    fVar18 = ABS(fVar13) + 19.0;
    fVar16 = 19.0 - ABS(fVar13);
    pfVar7 = pfVar6;
    pfVar9 = pfVar8;
    do {
      fVar14 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
      iVar2 = iVar1;
      if (iVar1 < 0) {
        iVar2 = -iVar1;
      }
      fVar14 = 1.0 / (361.0 - fVar14 * fVar14);
      if (iVar2 == 0x13) {
        fVar14 = 0.00071123755;
      }
      fVar19 = SQRT((361.0 - fVar13 * fVar13) * fVar14);
      if (fVar19 != 0.0) {
        if (iVar1 == 0x13) {
          fVar15 = *(float *)(param_2 + 0x1c) * *pfVar11 - *(float *)(param_2 + 4) * *pfVar10;
        }
        else if (iVar1 == -0x13) {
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
        fVar3 = (float)FUN_004b2a74(0x13,iVar4,iVar1,param_2,iVar5);
        fVar15 = fVar15 * fVar3;
      }
      fVar14 = (1.0 - fVar17) * SQRT(fVar16 * (fVar16 + -1.0) * fVar14) * -0.5;
      in_fpscr = uVar12 & 0xfffffff | (uint)(fVar14 == 0.0) << 0x1e;
      if ((byte)(in_fpscr >> 0x1e) == 0) {
        fVar3 = (float)FUN_004b2dbc(0x13,iVar4,iVar1,param_2,iVar5);
        fVar14 = fVar14 * fVar3;
      }
      iVar1 = iVar1 + 1;
      pfVar7 = pfVar7 + 0x25;
      *pfVar9 = fVar19 + fVar15 + fVar14;
      pfVar9 = pfVar9 + 0x27;
    } while (iVar1 != 0x14);
    iVar4 = iVar4 + 1;
    pfVar6 = pfVar6 + 1;
    pfVar8 = pfVar8 + 1;
  } while (iVar4 != 0x14);
  return;
}


// ==== 004b2a74  FUN_004b2a74  size=834

float FUN_004b2a74(int param_1,uint param_2,int param_3,float *param_4,int param_5)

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
        iVar3 = param_1 * 0x4a + -0x4a;
        fVar5 = param_4[6] * *(float *)(param_5 + (param_1 - param_2) * 4) +
                *param_4 * *(float *)(param_5 + ((param_1 - param_2) + iVar3) * 4);
        fVar6 = param_4[8] * *(float *)(param_5 + iVar2 * 4) +
                param_4[2] * *(float *)(param_5 + (iVar3 + iVar2) * 4);
      }
      else if (param_3 == param_1) {
        iVar3 = param_1 + -1 + iVar3;
        iVar2 = ((param_1 + -1) - param_2) + 1;
        iVar1 = param_1 * 0x4a + -0x4a;
        fVar5 = param_4[6] * *(float *)(param_5 + (iVar1 + iVar2) * 4) -
                *param_4 * *(float *)(param_5 + iVar2 * 4);
        fVar6 = param_4[8] * *(float *)(param_5 + (iVar3 + iVar1) * 4) -
                param_4[2] * *(float *)(param_5 + iVar3 * 4);
      }
      else {
        fVar5 = param_4[3] *
                *(float *)(param_5 + ((param_3 + param_1) * 0x25 + ((param_1 + -0x26) - param_2)) *
                                     4 + 4);
        fVar6 = param_4[5] *
                *(float *)(param_5 + ((param_3 + param_1) * 0x25 + param_1 + -0x26 + iVar3) * 4);
      }
      return SQRT(fVar4 + 1.0) * fVar6 - (1.0 - fVar4) * fVar5;
    }
    fVar4 = 0.0;
    if (param_2 == 0xffffffff) {
      fVar4 = 1.0;
    }
    if (param_3 + param_1 == 0) {
      iVar2 = ~param_2 + param_1 + -1;
      iVar3 = param_1 * 0x4a + -0x4a;
      fVar5 = param_4[6] * *(float *)(param_5 + iVar2 * 4) +
              *param_4 * *(float *)(param_5 + (iVar3 + iVar2) * 4);
      fVar6 = param_4[8] * *(float *)(param_5 + (param_1 + param_2) * 4) +
              param_4[2] * *(float *)(param_5 + (param_1 + param_2 + iVar3) * 4);
    }
    else if (param_3 == param_1) {
      iVar2 = ~param_2 + param_1 + -1;
      iVar3 = param_1 * 0x4a + -0x4a;
      fVar5 = param_4[6] * *(float *)(param_5 + (iVar3 + iVar2) * 4) -
              *param_4 * *(float *)(param_5 + iVar2 * 4);
      fVar6 = param_4[8] * *(float *)(param_5 + (param_1 + param_2 + iVar3) * 4) -
              param_4[2] * *(float *)(param_5 + (param_1 + param_2) * 4);
    }
    else {
      fVar5 = param_4[3] *
              *(float *)(param_5 + ((param_3 + param_1) * 0x25 + ~param_2 + param_1) * 4 + -0x98);
      fVar6 = param_4[5] *
              *(float *)(param_5 + ((param_3 + param_1) * 0x25 + param_1 + param_2) * 4 + -0x94);
    }
    return (1.0 - fVar4) * fVar6 + SQRT(fVar4 + 1.0) * fVar5;
  }
  if (param_3 + param_1 == 0) {
    return param_4[8] * *(float *)(param_5 + param_1 * 4) +
           param_4[2] * *(float *)(param_5 + param_1 * 300 + -0x128) +
           param_4[6] * *(float *)(param_5 + (param_1 + -2) * 4) +
           *param_4 * *(float *)(param_5 + (param_1 * 0x4a + param_1 + -2) * 4 + -0x128);
  }
  if (param_3 == param_1) {
    return (param_4[8] * *(float *)(param_5 + param_1 * 300 + -0x128) -
           param_4[2] * *(float *)(param_5 + param_1 * 4)) +
           (param_4[6] * *(float *)(param_5 + (param_1 * 0x4a + param_1 + -2) * 4 + -0x128) -
           *param_4 * *(float *)(param_5 + (param_1 + -2) * 4));
  }
  param_5 = param_5 + (param_3 * 0x25 + param_1 * 0x26) * 4;
  return param_4[5] * *(float *)(param_5 + -0x94) + param_4[3] * *(float *)(param_5 + -0x9c);
}


// ==== 004b2dbc  FUN_004b2dbc  size=548

float FUN_004b2dbc(int param_1,uint param_2,int param_3,float *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((int)param_2 < 1) {
    iVar1 = param_2 - 1;
    if (param_3 + param_1 == 0) {
      iVar3 = param_1 + iVar1 + -1;
      iVar1 = param_1 * 0x4a + -0x4a;
      return (param_4[8] * *(float *)(param_5 + iVar3 * 4) +
             param_4[2] * *(float *)(param_5 + (iVar1 + iVar3) * 4)) -
             (param_4[6] * *(float *)(param_5 + (param_1 - param_2) * 4) +
             *param_4 * *(float *)(param_5 + ((param_1 - param_2) + iVar1) * 4));
    }
    if (param_3 == param_1) {
      iVar1 = param_1 + -1 + iVar1;
      iVar3 = ((param_1 + -1) - param_2) + 1;
      iVar2 = param_1 * 0x4a + -0x4a;
      return (param_4[8] * *(float *)(param_5 + (iVar1 + iVar2) * 4) -
             param_4[2] * *(float *)(param_5 + iVar1 * 4)) -
             (param_4[6] * *(float *)(param_5 + (iVar2 + iVar3) * 4) -
             *param_4 * *(float *)(param_5 + iVar3 * 4));
    }
    return param_4[5] *
           *(float *)(param_5 + ((param_3 + param_1) * 0x25 + param_1 + -0x26 + iVar1) * 4) -
           param_4[3] *
           *(float *)(param_5 + ((param_3 + param_1) * 0x25 + ((param_1 + -0x26) - param_2)) * 4 + 4
                     );
  }
  if (param_3 + param_1 == 0) {
    iVar3 = ~param_2 + param_1 + -1;
    iVar1 = param_1 * 0x4a + -0x4a;
    return param_4[8] * *(float *)(param_5 + (param_1 + param_2) * 4) +
           param_4[2] * *(float *)(param_5 + (param_1 + param_2 + iVar1) * 4) +
           param_4[6] * *(float *)(param_5 + iVar3 * 4) +
           *param_4 * *(float *)(param_5 + (iVar1 + iVar3) * 4);
  }
  if (param_3 == param_1) {
    iVar3 = ~param_2 + param_1 + -1;
    iVar1 = param_1 * 0x4a + -0x4a;
    return (param_4[8] * *(float *)(param_5 + (param_1 + param_2 + iVar1) * 4) -
           param_4[2] * *(float *)(param_5 + (param_1 + param_2) * 4)) +
           (param_4[6] * *(float *)(param_5 + (iVar1 + iVar3) * 4) -
           *param_4 * *(float *)(param_5 + iVar3 * 4));
  }
  return param_4[5] *
         *(float *)(param_5 + ((param_3 + param_1) * 0x25 + param_1 + param_2) * 4 + -0x94) +
         param_4[3] *
         *(float *)(param_5 + ((param_3 + param_1) * 0x25 + ~param_2 + param_1) * 4 + -0x98);
}


// ==== 004b31c8  FUN_004b31c8  size=4044

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_004b31c8(int param_1,int param_2,int param_3,uint param_4,int param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  uint uVar3;
  undefined1 *puVar4;
  char cVar5;
  int iVar6;
  undefined1 (*pauVar7) [16];
  uint uVar8;
  undefined1 (*pauVar9) [16];
  uint uVar10;
  undefined1 (*pauVar11) [16];
  undefined1 (*pauVar12) [16];
  undefined1 (*pauVar13) [16];
  undefined1 (*pauVar14) [16];
  int iVar15;
  undefined1 (*pauVar16) [16];
  int iVar17;
  undefined1 (*pauVar18) [16];
  float fVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  
  FUN_00470880();
  cVar5 = DAT_006ec9df;
  uVar3 = param_4 & 0x3fffffc0;
  iVar6 = uVar3 * 4;
  uVar10 = param_4 & 0x3fffffc0;
  iVar15 = 0;
  do {
    iVar17 = 0;
    pauVar7 = (undefined1 (*) [16])(param_2 + param_5 * 0x90 + iVar15 * param_5 * 4);
    uVar8 = (uint)pauVar7 & 0xff;
    pauVar18 = (undefined1 (*) [16])(param_3 + (param_4 + param_5 * 0x24) * 4);
    do {
      fVar19 = *(float *)(iVar15 * 0x34 + param_1 + 0x474 + iVar17 * 4);
      pauVar16 = (undefined1 (*) [16])(param_3 + param_5 * 0x90 + iVar17 * param_5 * 4);
      pauVar9 = (undefined1 (*) [16])(*pauVar16 + param_4 * 4);
      if (iVar15 == 0) {
        if (cVar5 == '\0') {
          pauVar14 = pauVar7;
          pauVar12 = pauVar16;
          if (uVar10 != 0) {
            auVar23._8_8_ = CONCAT44(fVar19,fVar19);
            auVar23._0_8_ = CONCAT44(fVar19,fVar19);
            if (((uint)pauVar16 & 0xff) == uVar8) {
              if ((uVar8 == 0) ||
                 (pauVar11 = (undefined1 (*) [16])((uint)(pauVar16 + 0x10) & 0xffffff00),
                 pauVar12 = pauVar7, pauVar16 == pauVar11)) {
                pauVar13 = pauVar7;
                if (pauVar16 != (undefined1 (*) [16])((uint)pauVar9 & 0xffffff00))
                goto LAB_004b401a;
              }
              else {
                do {
                  pauVar14 = (undefined1 (*) [16])(*pauVar12 + 4);
                  *(float *)*pauVar16 = fVar19 * *(float *)*pauVar12;
                  pauVar16 = (undefined1 (*) [16])(*pauVar16 + 4);
                  pauVar12 = pauVar14;
                } while (pauVar11 != pauVar16);
                pauVar13 = pauVar14;
                pauVar16 = pauVar11;
                if (pauVar11 != (undefined1 (*) [16])((uint)pauVar9 & 0xffffff00)) {
LAB_004b401a:
                  do {
                    pauVar12 = (undefined1 (*) [16])((uint)pauVar9 & 0xffffff00);
                    auVar21 = FloatVectorMult(auVar23,*pauVar13,2,0x20);
                    *(longlong *)*pauVar16 = auVar21._0_8_;
                    *(longlong *)(*pauVar16 + 8) = auVar21._8_8_;
                    auVar21 = FloatVectorMult(auVar23,pauVar13[1],2,0x20);
                    *(longlong *)pauVar16[1] = auVar21._0_8_;
                    *(longlong *)(pauVar16[1] + 8) = auVar21._8_8_;
                    auVar21 = FloatVectorMult(auVar23,pauVar13[2],2,0x20);
                    *(longlong *)pauVar16[2] = auVar21._0_8_;
                    *(longlong *)(pauVar16[2] + 8) = auVar21._8_8_;
                    auVar21 = FloatVectorMult(auVar23,pauVar13[3],2,0x20);
                    *(longlong *)pauVar16[3] = auVar21._0_8_;
                    *(longlong *)(pauVar16[3] + 8) = auVar21._8_8_;
                    auVar21 = FloatVectorMult(auVar23,pauVar13[4],2,0x20);
                    *(longlong *)pauVar16[4] = auVar21._0_8_;
                    *(longlong *)(pauVar16[4] + 8) = auVar21._8_8_;
                    auVar21 = FloatVectorMult(auVar23,pauVar13[5],2,0x20);
                    *(longlong *)pauVar16[5] = auVar21._0_8_;
                    *(longlong *)(pauVar16[5] + 8) = auVar21._8_8_;
                    auVar21 = FloatVectorMult(auVar23,pauVar13[6],2,0x20);
                    *(longlong *)pauVar16[6] = auVar21._0_8_;
                    *(longlong *)(pauVar16[6] + 8) = auVar21._8_8_;
                    auVar21 = FloatVectorMult(auVar23,pauVar13[7],2,0x20);
                    *(longlong *)pauVar16[7] = auVar21._0_8_;
                    *(longlong *)(pauVar16[7] + 8) = auVar21._8_8_;
                    auVar21 = FloatVectorMult(auVar23,pauVar13[8],2,0x20);
                    *(longlong *)pauVar16[8] = auVar21._0_8_;
                    *(longlong *)(pauVar16[8] + 8) = auVar21._8_8_;
                    auVar21 = FloatVectorMult(auVar23,pauVar13[9],2,0x20);
                    *(longlong *)pauVar16[9] = auVar21._0_8_;
                    *(longlong *)(pauVar16[9] + 8) = auVar21._8_8_;
                    auVar21 = FloatVectorMult(auVar23,pauVar13[10],2,0x20);
                    *(longlong *)pauVar16[10] = auVar21._0_8_;
                    *(longlong *)(pauVar16[10] + 8) = auVar21._8_8_;
                    auVar21 = FloatVectorMult(auVar23,pauVar13[0xb],2,0x20);
                    *(longlong *)pauVar16[0xb] = auVar21._0_8_;
                    *(longlong *)(pauVar16[0xb] + 8) = auVar21._8_8_;
                    auVar21 = FloatVectorMult(auVar23,pauVar13[0xc],2,0x20);
                    *(longlong *)pauVar16[0xc] = auVar21._0_8_;
                    *(longlong *)(pauVar16[0xc] + 8) = auVar21._8_8_;
                    auVar21 = FloatVectorMult(auVar23,pauVar13[0xd],2,0x20);
                    *(longlong *)pauVar16[0xd] = auVar21._0_8_;
                    *(longlong *)(pauVar16[0xd] + 8) = auVar21._8_8_;
                    auVar21 = FloatVectorMult(auVar23,pauVar13[0xe],2,0x20);
                    *(longlong *)pauVar16[0xe] = auVar21._0_8_;
                    *(longlong *)(pauVar16[0xe] + 8) = auVar21._8_8_;
                    pauVar14 = pauVar13 + 0x10;
                    pauVar11 = pauVar16 + 0x10;
                    auVar21 = FloatVectorMult(auVar23,pauVar13[0xf],2,0x20);
                    *(longlong *)pauVar16[0xf] = auVar21._0_8_;
                    *(longlong *)(pauVar16[0xf] + 8) = auVar21._8_8_;
                    pauVar13 = pauVar14;
                    pauVar16 = pauVar11;
                  } while (pauVar11 != pauVar12);
                  goto joined_r0x004b3fda;
                }
              }
              pauVar12 = (undefined1 (*) [16])((uint)pauVar9 & 0xffffff00);
            }
            else if (uVar3 != 0) {
              pauVar12 = (undefined1 (*) [16])(*pauVar16 + iVar6);
              do {
                auVar21 = FloatVectorMult(auVar23,*pauVar14,2,0x20);
                *(longlong *)*pauVar16 = auVar21._0_8_;
                *(longlong *)(*pauVar16 + 8) = auVar21._8_8_;
                auVar21 = FloatVectorMult(auVar23,pauVar14[1],2,0x20);
                *(longlong *)pauVar16[1] = auVar21._0_8_;
                *(longlong *)(pauVar16[1] + 8) = auVar21._8_8_;
                auVar21 = FloatVectorMult(auVar23,pauVar14[2],2,0x20);
                *(longlong *)pauVar16[2] = auVar21._0_8_;
                *(longlong *)(pauVar16[2] + 8) = auVar21._8_8_;
                auVar21 = FloatVectorMult(auVar23,pauVar14[3],2,0x20);
                *(longlong *)pauVar16[3] = auVar21._0_8_;
                *(longlong *)(pauVar16[3] + 8) = auVar21._8_8_;
                auVar21 = FloatVectorMult(auVar23,pauVar14[4],2,0x20);
                *(longlong *)pauVar16[4] = auVar21._0_8_;
                *(longlong *)(pauVar16[4] + 8) = auVar21._8_8_;
                auVar21 = FloatVectorMult(auVar23,pauVar14[5],2,0x20);
                *(longlong *)pauVar16[5] = auVar21._0_8_;
                *(longlong *)(pauVar16[5] + 8) = auVar21._8_8_;
                auVar21 = FloatVectorMult(auVar23,pauVar14[6],2,0x20);
                *(longlong *)pauVar16[6] = auVar21._0_8_;
                *(longlong *)(pauVar16[6] + 8) = auVar21._8_8_;
                auVar21 = FloatVectorMult(auVar23,pauVar14[7],2,0x20);
                *(longlong *)pauVar16[7] = auVar21._0_8_;
                *(longlong *)(pauVar16[7] + 8) = auVar21._8_8_;
                auVar21 = FloatVectorMult(auVar23,pauVar14[8],2,0x20);
                *(longlong *)pauVar16[8] = auVar21._0_8_;
                *(longlong *)(pauVar16[8] + 8) = auVar21._8_8_;
                auVar21 = FloatVectorMult(auVar23,pauVar14[9],2,0x20);
                *(longlong *)pauVar16[9] = auVar21._0_8_;
                *(longlong *)(pauVar16[9] + 8) = auVar21._8_8_;
                auVar21 = FloatVectorMult(auVar23,pauVar14[10],2,0x20);
                *(longlong *)pauVar16[10] = auVar21._0_8_;
                *(longlong *)(pauVar16[10] + 8) = auVar21._8_8_;
                auVar21 = FloatVectorMult(auVar23,pauVar14[0xb],2,0x20);
                *(longlong *)pauVar16[0xb] = auVar21._0_8_;
                *(longlong *)(pauVar16[0xb] + 8) = auVar21._8_8_;
                auVar21 = FloatVectorMult(auVar23,pauVar14[0xc],2,0x20);
                *(longlong *)pauVar16[0xc] = auVar21._0_8_;
                *(longlong *)(pauVar16[0xc] + 8) = auVar21._8_8_;
                auVar21 = FloatVectorMult(auVar23,pauVar14[0xd],2,0x20);
                *(longlong *)pauVar16[0xd] = auVar21._0_8_;
                *(longlong *)(pauVar16[0xd] + 8) = auVar21._8_8_;
                auVar21 = FloatVectorMult(auVar23,pauVar14[0xe],2,0x20);
                *(longlong *)pauVar16[0xe] = auVar21._0_8_;
                *(longlong *)(pauVar16[0xe] + 8) = auVar21._8_8_;
                pauVar11 = pauVar14 + 0xf;
                pauVar14 = pauVar14 + 0x10;
                pauVar13 = pauVar16 + 0x10;
                auVar21 = FloatVectorMult(auVar23,*pauVar11,2,0x20);
                *(longlong *)pauVar16[0xf] = auVar21._0_8_;
                *(longlong *)(pauVar16[0xf] + 8) = auVar21._8_8_;
                pauVar16 = pauVar13;
              } while (pauVar13 != pauVar12);
            }
          }
joined_r0x004b3fda:
          if (pauVar12 != pauVar9) {
            do {
              puVar4 = *pauVar14;
              pauVar14 = (undefined1 (*) [16])(*pauVar14 + 4);
              *(float *)*pauVar12 = fVar19 * *(float *)puVar4;
              pauVar12 = (undefined1 (*) [16])(*pauVar12 + 4);
            } while (pauVar18 != pauVar12);
          }
        }
        else {
          pauVar14 = pauVar7;
          pauVar12 = pauVar16;
          if (uVar10 != 0) {
            if (((uint)pauVar16 & 0xff) == uVar8) {
              if ((uVar8 == 0) ||
                 (pauVar11 = (undefined1 (*) [16])((uint)(pauVar16 + 0x10) & 0xffffff00),
                 pauVar12 = pauVar7, pauVar16 == pauVar11)) {
                if (pauVar16 != (undefined1 (*) [16])((uint)pauVar9 & 0xffffff00))
                goto LAB_004b3b34;
              }
              else {
                do {
                  pauVar14 = (undefined1 (*) [16])(*pauVar12 + 4);
                  *(float *)*pauVar16 = fVar19 * *(float *)*pauVar12;
                  pauVar16 = (undefined1 (*) [16])(*pauVar16 + 4);
                  pauVar12 = pauVar14;
                } while (pauVar11 != pauVar16);
                pauVar16 = pauVar11;
                if (pauVar11 != (undefined1 (*) [16])((uint)pauVar9 & 0xffffff00)) {
LAB_004b3b34:
                  pauVar12 = (undefined1 (*) [16])((uint)pauVar9 & 0xffffff00);
                  auVar2._8_8_ = CONCAT44(fVar19,fVar19);
                  auVar2._0_8_ = CONCAT44(fVar19,fVar19);
                  do {
                    auVar21 = FloatVectorMult(auVar2,pauVar14[1],2,0x20);
                    auVar22 = FloatVectorMult(auVar2,*pauVar14,2,0x20);
                    *(longlong *)pauVar16[1] = auVar21._0_8_;
                    *(longlong *)(pauVar16[1] + 8) = auVar21._8_8_;
                    *(longlong *)*pauVar16 = auVar22._0_8_;
                    *(longlong *)(*pauVar16 + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar2,pauVar14[2],2,0x20);
                    auVar21 = FloatVectorMult(auVar2,pauVar14[3],2,0x20);
                    *(longlong *)pauVar16[2] = auVar22._0_8_;
                    *(longlong *)(pauVar16[2] + 8) = auVar22._8_8_;
                    *(longlong *)pauVar16[3] = auVar21._0_8_;
                    *(longlong *)(pauVar16[3] + 8) = auVar21._8_8_;
                    auVar21 = FloatVectorMult(auVar2,pauVar14[5],2,0x20);
                    auVar22 = FloatVectorMult(auVar2,pauVar14[4],2,0x20);
                    *(longlong *)pauVar16[5] = auVar21._0_8_;
                    *(longlong *)(pauVar16[5] + 8) = auVar21._8_8_;
                    *(longlong *)pauVar16[4] = auVar22._0_8_;
                    *(longlong *)(pauVar16[4] + 8) = auVar22._8_8_;
                    auVar21 = FloatVectorMult(auVar2,pauVar14[7],2,0x20);
                    auVar22 = FloatVectorMult(auVar2,pauVar14[6],2,0x20);
                    *(longlong *)pauVar16[7] = auVar21._0_8_;
                    *(longlong *)(pauVar16[7] + 8) = auVar21._8_8_;
                    *(longlong *)pauVar16[6] = auVar22._0_8_;
                    *(longlong *)(pauVar16[6] + 8) = auVar22._8_8_;
                    auVar21 = FloatVectorMult(auVar2,pauVar14[9],2,0x20);
                    auVar22 = FloatVectorMult(auVar2,pauVar14[8],2,0x20);
                    *(longlong *)pauVar16[9] = auVar21._0_8_;
                    *(longlong *)(pauVar16[9] + 8) = auVar21._8_8_;
                    *(longlong *)pauVar16[8] = auVar22._0_8_;
                    *(longlong *)(pauVar16[8] + 8) = auVar22._8_8_;
                    auVar21 = FloatVectorMult(auVar2,pauVar14[0xb],2,0x20);
                    auVar22 = FloatVectorMult(auVar2,pauVar14[10],2,0x20);
                    *(longlong *)pauVar16[0xb] = auVar21._0_8_;
                    *(longlong *)(pauVar16[0xb] + 8) = auVar21._8_8_;
                    *(longlong *)pauVar16[10] = auVar22._0_8_;
                    *(longlong *)(pauVar16[10] + 8) = auVar22._8_8_;
                    auVar21 = FloatVectorMult(auVar2,pauVar14[0xd],2,0x20);
                    auVar22 = FloatVectorMult(auVar2,pauVar14[0xc],2,0x20);
                    *(longlong *)pauVar16[0xd] = auVar21._0_8_;
                    *(longlong *)(pauVar16[0xd] + 8) = auVar21._8_8_;
                    *(longlong *)pauVar16[0xc] = auVar22._0_8_;
                    *(longlong *)(pauVar16[0xc] + 8) = auVar22._8_8_;
                    pauVar11 = pauVar14 + 0xf;
                    pauVar13 = pauVar14 + 0xe;
                    pauVar14 = pauVar14 + 0x10;
                    auVar21 = FloatVectorMult(auVar2,*pauVar11,2,0x20);
                    auVar22 = FloatVectorMult(auVar2,*pauVar13,2,0x20);
                    *(longlong *)pauVar16[0xf] = auVar21._0_8_;
                    *(longlong *)(pauVar16[0xf] + 8) = auVar21._8_8_;
                    pauVar11 = pauVar16 + 0x10;
                    *(longlong *)pauVar16[0xe] = auVar22._0_8_;
                    *(longlong *)(pauVar16[0xe] + 8) = auVar22._8_8_;
                    pauVar16 = pauVar11;
                  } while (pauVar11 != pauVar12);
                  goto joined_r0x004b3946;
                }
              }
              pauVar12 = (undefined1 (*) [16])((uint)pauVar9 & 0xffffff00);
            }
            else if (uVar3 != 0) {
              pauVar12 = (undefined1 (*) [16])(*pauVar16 + iVar6);
              auVar1._8_8_ = CONCAT44(fVar19,fVar19);
              auVar1._0_8_ = CONCAT44(fVar19,fVar19);
              do {
                auVar21 = FloatVectorMult(auVar1,pauVar14[1],2,0x20);
                auVar22 = FloatVectorMult(auVar1,*pauVar14,2,0x20);
                *(longlong *)pauVar16[1] = auVar21._0_8_;
                *(longlong *)(pauVar16[1] + 8) = auVar21._8_8_;
                *(longlong *)*pauVar16 = auVar22._0_8_;
                *(longlong *)(*pauVar16 + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar1,pauVar14[2],2,0x20);
                auVar21 = FloatVectorMult(auVar1,pauVar14[3],2,0x20);
                *(longlong *)pauVar16[2] = auVar22._0_8_;
                *(longlong *)(pauVar16[2] + 8) = auVar22._8_8_;
                *(longlong *)pauVar16[3] = auVar21._0_8_;
                *(longlong *)(pauVar16[3] + 8) = auVar21._8_8_;
                auVar21 = FloatVectorMult(auVar1,pauVar14[5],2,0x20);
                auVar22 = FloatVectorMult(auVar1,pauVar14[4],2,0x20);
                *(longlong *)pauVar16[5] = auVar21._0_8_;
                *(longlong *)(pauVar16[5] + 8) = auVar21._8_8_;
                *(longlong *)pauVar16[4] = auVar22._0_8_;
                *(longlong *)(pauVar16[4] + 8) = auVar22._8_8_;
                auVar21 = FloatVectorMult(auVar1,pauVar14[7],2,0x20);
                auVar22 = FloatVectorMult(auVar1,pauVar14[6],2,0x20);
                *(longlong *)pauVar16[7] = auVar21._0_8_;
                *(longlong *)(pauVar16[7] + 8) = auVar21._8_8_;
                *(longlong *)pauVar16[6] = auVar22._0_8_;
                *(longlong *)(pauVar16[6] + 8) = auVar22._8_8_;
                auVar21 = FloatVectorMult(auVar1,pauVar14[9],2,0x20);
                auVar22 = FloatVectorMult(auVar1,pauVar14[8],2,0x20);
                *(longlong *)pauVar16[9] = auVar21._0_8_;
                *(longlong *)(pauVar16[9] + 8) = auVar21._8_8_;
                *(longlong *)pauVar16[8] = auVar22._0_8_;
                *(longlong *)(pauVar16[8] + 8) = auVar22._8_8_;
                auVar21 = FloatVectorMult(auVar1,pauVar14[0xb],2,0x20);
                auVar22 = FloatVectorMult(auVar1,pauVar14[10],2,0x20);
                *(longlong *)pauVar16[0xb] = auVar21._0_8_;
                *(longlong *)(pauVar16[0xb] + 8) = auVar21._8_8_;
                *(longlong *)pauVar16[10] = auVar22._0_8_;
                *(longlong *)(pauVar16[10] + 8) = auVar22._8_8_;
                auVar21 = FloatVectorMult(auVar1,pauVar14[0xd],2,0x20);
                auVar22 = FloatVectorMult(auVar1,pauVar14[0xc],2,0x20);
                *(longlong *)pauVar16[0xd] = auVar21._0_8_;
                *(longlong *)(pauVar16[0xd] + 8) = auVar21._8_8_;
                *(longlong *)pauVar16[0xc] = auVar22._0_8_;
                *(longlong *)(pauVar16[0xc] + 8) = auVar22._8_8_;
                pauVar11 = pauVar14 + 0xf;
                pauVar13 = pauVar14 + 0xe;
                pauVar14 = pauVar14 + 0x10;
                auVar21 = FloatVectorMult(auVar1,*pauVar11,2,0x20);
                auVar22 = FloatVectorMult(auVar1,*pauVar13,2,0x20);
                *(longlong *)pauVar16[0xf] = auVar21._0_8_;
                *(longlong *)(pauVar16[0xf] + 8) = auVar21._8_8_;
                pauVar11 = pauVar16 + 0x10;
                *(longlong *)pauVar16[0xe] = auVar22._0_8_;
                *(longlong *)(pauVar16[0xe] + 8) = auVar22._8_8_;
                pauVar16 = pauVar11;
              } while (pauVar11 != pauVar12);
            }
          }
joined_r0x004b3946:
          if (pauVar12 != pauVar9) {
            do {
              puVar4 = *pauVar14;
              pauVar14 = (undefined1 (*) [16])(*pauVar14 + 4);
              *(float *)*pauVar12 = fVar19 * *(float *)puVar4;
              pauVar12 = (undefined1 (*) [16])(*pauVar12 + 4);
            } while (pauVar18 != pauVar12);
          }
        }
      }
      else if (cVar5 == '\0') {
        pauVar14 = pauVar7;
        pauVar12 = pauVar16;
        if (uVar10 != 0) {
          auVar21._8_8_ = CONCAT44(fVar19,fVar19);
          auVar21._0_8_ = CONCAT44(fVar19,fVar19);
          if (((uint)pauVar16 & 0xff) == uVar8) {
            if ((uVar8 == 0) ||
               (pauVar11 = (undefined1 (*) [16])((uint)(pauVar16 + 0x10) & 0xffffff00),
               pauVar12 = pauVar7, pauVar16 == pauVar11)) {
              pauVar13 = pauVar7;
              if (pauVar16 != (undefined1 (*) [16])((uint)pauVar9 & 0xffffff00)) goto LAB_004b3cb0;
            }
            else {
              do {
                pauVar14 = (undefined1 (*) [16])(*pauVar12 + 4);
                *(float *)*pauVar16 = *(float *)*pauVar16 + fVar19 * *(float *)*pauVar12;
                pauVar16 = (undefined1 (*) [16])(*pauVar16 + 4);
                pauVar12 = pauVar14;
              } while (pauVar11 != pauVar16);
              pauVar13 = pauVar14;
              pauVar16 = pauVar11;
              if (pauVar11 != (undefined1 (*) [16])((uint)pauVar9 & 0xffffff00)) {
LAB_004b3cb0:
                do {
                  pauVar12 = (undefined1 (*) [16])((uint)pauVar9 & 0xffffff00);
                  auVar22 = FloatVectorMult(auVar21,*pauVar13,2,0x20);
                  auVar22 = FloatVectorAdd(*pauVar16,auVar22,2);
                  *(longlong *)*pauVar16 = auVar22._0_8_;
                  *(longlong *)(*pauVar16 + 8) = auVar22._8_8_;
                  auVar22 = FloatVectorMult(auVar21,pauVar13[1],2,0x20);
                  auVar20 = FloatVectorAdd(pauVar16[1],auVar22,2);
                  auVar22 = pauVar16[2];
                  *(longlong *)pauVar16[1] = auVar20._0_8_;
                  *(longlong *)(pauVar16[1] + 8) = auVar20._8_8_;
                  auVar20 = FloatVectorMult(auVar21,pauVar13[2],2,0x20);
                  auVar20 = FloatVectorAdd(auVar22,auVar20,2);
                  auVar22 = pauVar16[3];
                  *(longlong *)pauVar16[2] = auVar20._0_8_;
                  *(longlong *)(pauVar16[2] + 8) = auVar20._8_8_;
                  auVar20 = FloatVectorMult(auVar21,pauVar13[3],2,0x20);
                  auVar22 = FloatVectorAdd(auVar22,auVar20,2);
                  *(longlong *)pauVar16[3] = auVar22._0_8_;
                  *(longlong *)(pauVar16[3] + 8) = auVar22._8_8_;
                  auVar22 = FloatVectorMult(auVar21,pauVar13[4],2,0x20);
                  auVar22 = FloatVectorAdd(pauVar16[4],auVar22,2);
                  *(longlong *)pauVar16[4] = auVar22._0_8_;
                  *(longlong *)(pauVar16[4] + 8) = auVar22._8_8_;
                  auVar22 = FloatVectorMult(auVar21,pauVar13[5],2,0x20);
                  auVar22 = FloatVectorAdd(pauVar16[5],auVar22,2);
                  *(longlong *)pauVar16[5] = auVar22._0_8_;
                  *(longlong *)(pauVar16[5] + 8) = auVar22._8_8_;
                  auVar22 = FloatVectorMult(auVar21,pauVar13[6],2,0x20);
                  auVar22 = FloatVectorAdd(pauVar16[6],auVar22,2);
                  *(longlong *)pauVar16[6] = auVar22._0_8_;
                  *(longlong *)(pauVar16[6] + 8) = auVar22._8_8_;
                  auVar22 = FloatVectorMult(auVar21,pauVar13[7],2,0x20);
                  auVar22 = FloatVectorAdd(pauVar16[7],auVar22,2);
                  *(longlong *)pauVar16[7] = auVar22._0_8_;
                  *(longlong *)(pauVar16[7] + 8) = auVar22._8_8_;
                  auVar22 = FloatVectorMult(auVar21,pauVar13[8],2,0x20);
                  auVar22 = FloatVectorAdd(pauVar16[8],auVar22,2);
                  *(longlong *)pauVar16[8] = auVar22._0_8_;
                  *(longlong *)(pauVar16[8] + 8) = auVar22._8_8_;
                  auVar22 = FloatVectorMult(auVar21,pauVar13[9],2,0x20);
                  auVar22 = FloatVectorAdd(pauVar16[9],auVar22,2);
                  *(longlong *)pauVar16[9] = auVar22._0_8_;
                  *(longlong *)(pauVar16[9] + 8) = auVar22._8_8_;
                  auVar22 = FloatVectorMult(auVar21,pauVar13[10],2,0x20);
                  auVar22 = FloatVectorAdd(pauVar16[10],auVar22,2);
                  *(longlong *)pauVar16[10] = auVar22._0_8_;
                  *(longlong *)(pauVar16[10] + 8) = auVar22._8_8_;
                  auVar22 = FloatVectorMult(auVar21,pauVar13[0xb],2,0x20);
                  auVar22 = FloatVectorAdd(pauVar16[0xb],auVar22,2);
                  *(longlong *)pauVar16[0xb] = auVar22._0_8_;
                  *(longlong *)(pauVar16[0xb] + 8) = auVar22._8_8_;
                  auVar22 = FloatVectorMult(auVar21,pauVar13[0xc],2,0x20);
                  auVar22 = FloatVectorAdd(pauVar16[0xc],auVar22,2);
                  *(longlong *)pauVar16[0xc] = auVar22._0_8_;
                  *(longlong *)(pauVar16[0xc] + 8) = auVar22._8_8_;
                  auVar22 = FloatVectorMult(auVar21,pauVar13[0xd],2,0x20);
                  auVar22 = FloatVectorAdd(pauVar16[0xd],auVar22,2);
                  *(longlong *)pauVar16[0xd] = auVar22._0_8_;
                  *(longlong *)(pauVar16[0xd] + 8) = auVar22._8_8_;
                  auVar22 = FloatVectorMult(auVar21,pauVar13[0xe],2,0x20);
                  auVar22 = FloatVectorAdd(pauVar16[0xe],auVar22,2);
                  *(longlong *)pauVar16[0xe] = auVar22._0_8_;
                  *(longlong *)(pauVar16[0xe] + 8) = auVar22._8_8_;
                  pauVar14 = pauVar13 + 0x10;
                  pauVar11 = pauVar16 + 0x10;
                  auVar22 = FloatVectorMult(auVar21,pauVar13[0xf],2,0x20);
                  auVar22 = FloatVectorAdd(pauVar16[0xf],auVar22,2);
                  *(longlong *)pauVar16[0xf] = auVar22._0_8_;
                  *(longlong *)(pauVar16[0xf] + 8) = auVar22._8_8_;
                  pauVar13 = pauVar14;
                  pauVar16 = pauVar11;
                } while (pauVar11 != pauVar12);
                goto joined_r0x004b3b20;
              }
            }
            pauVar12 = (undefined1 (*) [16])((uint)pauVar9 & 0xffffff00);
          }
          else if (uVar3 != 0) {
            pauVar12 = (undefined1 (*) [16])(*pauVar16 + iVar6);
            do {
              auVar22 = FloatVectorMult(auVar21,*pauVar14,2,0x20);
              auVar22 = FloatVectorAdd(*pauVar16,auVar22,2);
              *(longlong *)*pauVar16 = auVar22._0_8_;
              *(longlong *)(*pauVar16 + 8) = auVar22._8_8_;
              auVar22 = FloatVectorMult(auVar21,pauVar14[1],2,0x20);
              auVar20 = FloatVectorAdd(pauVar16[1],auVar22,2);
              auVar22 = pauVar16[2];
              *(longlong *)pauVar16[1] = auVar20._0_8_;
              *(longlong *)(pauVar16[1] + 8) = auVar20._8_8_;
              auVar20 = FloatVectorMult(auVar21,pauVar14[2],2,0x20);
              auVar20 = FloatVectorAdd(auVar22,auVar20,2);
              auVar22 = pauVar16[3];
              *(longlong *)pauVar16[2] = auVar20._0_8_;
              *(longlong *)(pauVar16[2] + 8) = auVar20._8_8_;
              auVar20 = FloatVectorMult(auVar21,pauVar14[3],2,0x20);
              auVar22 = FloatVectorAdd(auVar22,auVar20,2);
              *(longlong *)pauVar16[3] = auVar22._0_8_;
              *(longlong *)(pauVar16[3] + 8) = auVar22._8_8_;
              auVar22 = FloatVectorMult(auVar21,pauVar14[4],2,0x20);
              auVar22 = FloatVectorAdd(pauVar16[4],auVar22,2);
              *(longlong *)pauVar16[4] = auVar22._0_8_;
              *(longlong *)(pauVar16[4] + 8) = auVar22._8_8_;
              auVar22 = FloatVectorMult(auVar21,pauVar14[5],2,0x20);
              auVar22 = FloatVectorAdd(pauVar16[5],auVar22,2);
              *(longlong *)pauVar16[5] = auVar22._0_8_;
              *(longlong *)(pauVar16[5] + 8) = auVar22._8_8_;
              auVar22 = FloatVectorMult(auVar21,pauVar14[6],2,0x20);
              auVar22 = FloatVectorAdd(pauVar16[6],auVar22,2);
              *(longlong *)pauVar16[6] = auVar22._0_8_;
              *(longlong *)(pauVar16[6] + 8) = auVar22._8_8_;
              auVar22 = FloatVectorMult(auVar21,pauVar14[7],2,0x20);
              auVar22 = FloatVectorAdd(pauVar16[7],auVar22,2);
              *(longlong *)pauVar16[7] = auVar22._0_8_;
              *(longlong *)(pauVar16[7] + 8) = auVar22._8_8_;
              auVar22 = FloatVectorMult(auVar21,pauVar14[8],2,0x20);
              auVar22 = FloatVectorAdd(pauVar16[8],auVar22,2);
              *(longlong *)pauVar16[8] = auVar22._0_8_;
              *(longlong *)(pauVar16[8] + 8) = auVar22._8_8_;
              auVar22 = FloatVectorMult(auVar21,pauVar14[9],2,0x20);
              auVar22 = FloatVectorAdd(pauVar16[9],auVar22,2);
              *(longlong *)pauVar16[9] = auVar22._0_8_;
              *(longlong *)(pauVar16[9] + 8) = auVar22._8_8_;
              auVar22 = FloatVectorMult(auVar21,pauVar14[10],2,0x20);
              auVar22 = FloatVectorAdd(pauVar16[10],auVar22,2);
              *(longlong *)pauVar16[10] = auVar22._0_8_;
              *(longlong *)(pauVar16[10] + 8) = auVar22._8_8_;
              auVar22 = FloatVectorMult(auVar21,pauVar14[0xb],2,0x20);
              auVar22 = FloatVectorAdd(pauVar16[0xb],auVar22,2);
              *(longlong *)pauVar16[0xb] = auVar22._0_8_;
              *(longlong *)(pauVar16[0xb] + 8) = auVar22._8_8_;
              auVar22 = FloatVectorMult(auVar21,pauVar14[0xc],2,0x20);
              auVar22 = FloatVectorAdd(pauVar16[0xc],auVar22,2);
              *(longlong *)pauVar16[0xc] = auVar22._0_8_;
              *(longlong *)(pauVar16[0xc] + 8) = auVar22._8_8_;
              auVar22 = FloatVectorMult(auVar21,pauVar14[0xd],2,0x20);
              auVar22 = FloatVectorAdd(pauVar16[0xd],auVar22,2);
              *(longlong *)pauVar16[0xd] = auVar22._0_8_;
              *(longlong *)(pauVar16[0xd] + 8) = auVar22._8_8_;
              auVar22 = FloatVectorMult(auVar21,pauVar14[0xe],2,0x20);
              auVar22 = FloatVectorAdd(pauVar16[0xe],auVar22,2);
              *(longlong *)pauVar16[0xe] = auVar22._0_8_;
              *(longlong *)(pauVar16[0xe] + 8) = auVar22._8_8_;
              pauVar11 = pauVar14 + 0xf;
              pauVar14 = pauVar14 + 0x10;
              pauVar13 = pauVar16 + 0x10;
              auVar22 = FloatVectorMult(auVar21,*pauVar11,2,0x20);
              auVar22 = FloatVectorAdd(pauVar16[0xf],auVar22,2);
              *(longlong *)pauVar16[0xf] = auVar22._0_8_;
              *(longlong *)(pauVar16[0xf] + 8) = auVar22._8_8_;
              pauVar16 = pauVar13;
            } while (pauVar13 != pauVar12);
          }
        }
joined_r0x004b3b20:
        if (pauVar12 != pauVar9) {
          do {
            puVar4 = *pauVar14;
            pauVar14 = (undefined1 (*) [16])(*pauVar14 + 4);
            *(float *)*pauVar12 = *(float *)*pauVar12 + fVar19 * *(float *)puVar4;
            pauVar12 = (undefined1 (*) [16])(*pauVar12 + 4);
          } while (pauVar18 != pauVar12);
        }
      }
      else {
        pauVar14 = pauVar7;
        if (uVar10 != 0) {
          if (((uint)pauVar16 & 0xff) == uVar8) {
            if ((uVar8 == 0) ||
               (pauVar11 = (undefined1 (*) [16])((uint)(pauVar16 + 0x10) & 0xffffff00),
               pauVar12 = pauVar7, pauVar16 == pauVar11)) {
              if (pauVar16 != (undefined1 (*) [16])((uint)pauVar9 & 0xffffff00)) goto LAB_004b35f6;
            }
            else {
              do {
                pauVar14 = (undefined1 (*) [16])(*pauVar12 + 4);
                *(float *)*pauVar16 = *(float *)*pauVar16 + fVar19 * *(float *)*pauVar12;
                pauVar16 = (undefined1 (*) [16])(*pauVar16 + 4);
                pauVar12 = pauVar14;
              } while (pauVar11 != pauVar16);
              pauVar16 = pauVar11;
              if (pauVar11 != (undefined1 (*) [16])((uint)pauVar9 & 0xffffff00)) {
LAB_004b35f6:
                auVar20._8_8_ = CONCAT44(fVar19,fVar19);
                auVar20._0_8_ = CONCAT44(fVar19,fVar19);
                pauVar12 = pauVar16;
                do {
                  auVar21 = FloatVectorMult(auVar20,*pauVar14,2,0x20);
                  auVar23 = FloatVectorMult(auVar20,pauVar14[1],2,0x20);
                  auVar22 = FloatVectorAdd(*pauVar12,auVar21,2);
                  auVar23 = FloatVectorAdd(pauVar12[1],auVar23,2);
                  auVar21 = pauVar12[2];
                  *(longlong *)pauVar12[1] = auVar23._0_8_;
                  *(longlong *)(pauVar12[1] + 8) = auVar23._8_8_;
                  *(longlong *)*pauVar12 = auVar22._0_8_;
                  *(longlong *)(*pauVar12 + 8) = auVar22._8_8_;
                  auVar22 = FloatVectorMult(auVar20,pauVar14[2],2,0x20);
                  auVar23 = FloatVectorMult(auVar20,pauVar14[3],2,0x20);
                  auVar21 = FloatVectorAdd(auVar21,auVar22,2);
                  auVar22 = FloatVectorAdd(pauVar12[3],auVar23,2);
                  *(longlong *)pauVar12[3] = auVar22._0_8_;
                  *(longlong *)(pauVar12[3] + 8) = auVar22._8_8_;
                  *(longlong *)pauVar12[2] = auVar21._0_8_;
                  *(longlong *)(pauVar12[2] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar20,pauVar14[4],2,0x20);
                  auVar22 = FloatVectorMult(auVar20,pauVar14[5],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar12[4],auVar21,2);
                  auVar22 = FloatVectorAdd(pauVar12[5],auVar22,2);
                  *(longlong *)pauVar12[5] = auVar22._0_8_;
                  *(longlong *)(pauVar12[5] + 8) = auVar22._8_8_;
                  *(longlong *)pauVar12[4] = auVar21._0_8_;
                  *(longlong *)(pauVar12[4] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar20,pauVar14[6],2,0x20);
                  auVar22 = FloatVectorMult(auVar20,pauVar14[7],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar12[6],auVar21,2);
                  auVar22 = FloatVectorAdd(pauVar12[7],auVar22,2);
                  *(longlong *)pauVar12[7] = auVar22._0_8_;
                  *(longlong *)(pauVar12[7] + 8) = auVar22._8_8_;
                  *(longlong *)pauVar12[6] = auVar21._0_8_;
                  *(longlong *)(pauVar12[6] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar20,pauVar14[8],2,0x20);
                  auVar22 = FloatVectorMult(auVar20,pauVar14[9],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar12[8],auVar21,2);
                  auVar22 = FloatVectorAdd(pauVar12[9],auVar22,2);
                  *(longlong *)pauVar12[9] = auVar22._0_8_;
                  *(longlong *)(pauVar12[9] + 8) = auVar22._8_8_;
                  *(longlong *)pauVar12[8] = auVar21._0_8_;
                  *(longlong *)(pauVar12[8] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar20,pauVar14[10],2,0x20);
                  auVar22 = FloatVectorMult(auVar20,pauVar14[0xb],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar12[10],auVar21,2);
                  auVar22 = FloatVectorAdd(pauVar12[0xb],auVar22,2);
                  *(longlong *)pauVar12[0xb] = auVar22._0_8_;
                  *(longlong *)(pauVar12[0xb] + 8) = auVar22._8_8_;
                  *(longlong *)pauVar12[10] = auVar21._0_8_;
                  *(longlong *)(pauVar12[10] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar20,pauVar14[0xc],2,0x20);
                  auVar22 = FloatVectorMult(auVar20,pauVar14[0xd],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar12[0xc],auVar21,2);
                  auVar22 = FloatVectorAdd(pauVar12[0xd],auVar22,2);
                  *(longlong *)pauVar12[0xd] = auVar22._0_8_;
                  *(longlong *)(pauVar12[0xd] + 8) = auVar22._8_8_;
                  *(longlong *)pauVar12[0xc] = auVar21._0_8_;
                  *(longlong *)(pauVar12[0xc] + 8) = auVar21._8_8_;
                  pauVar16 = pauVar14 + 0xe;
                  pauVar11 = pauVar14 + 0xf;
                  pauVar14 = pauVar14 + 0x10;
                  auVar21 = FloatVectorMult(auVar20,*pauVar16,2,0x20);
                  auVar22 = FloatVectorMult(auVar20,*pauVar11,2,0x20);
                  pauVar11 = pauVar12 + 0x10;
                  auVar21 = FloatVectorAdd(pauVar12[0xe],auVar21,2);
                  auVar22 = FloatVectorAdd(pauVar12[0xf],auVar22,2);
                  *(longlong *)pauVar12[0xf] = auVar22._0_8_;
                  *(longlong *)(pauVar12[0xf] + 8) = auVar22._8_8_;
                  *(longlong *)pauVar12[0xe] = auVar21._0_8_;
                  *(longlong *)(pauVar12[0xe] + 8) = auVar21._8_8_;
                  pauVar12 = pauVar11;
                  pauVar16 = (undefined1 (*) [16])((uint)pauVar9 & 0xffffff00);
                } while (pauVar11 != (undefined1 (*) [16])((uint)pauVar9 & 0xffffff00));
              }
            }
          }
          else if (uVar3 != 0) {
            auVar22._8_8_ = CONCAT44(fVar19,fVar19);
            auVar22._0_8_ = CONCAT44(fVar19,fVar19);
            puVar4 = *pauVar16;
            pauVar12 = pauVar16;
            do {
              auVar21 = FloatVectorMult(auVar22,*pauVar14,2,0x20);
              auVar23 = FloatVectorMult(auVar22,pauVar14[1],2,0x20);
              auVar20 = FloatVectorAdd(*pauVar12,auVar21,2);
              auVar23 = FloatVectorAdd(pauVar12[1],auVar23,2);
              auVar21 = pauVar12[2];
              *(longlong *)pauVar12[1] = auVar23._0_8_;
              *(longlong *)(pauVar12[1] + 8) = auVar23._8_8_;
              *(longlong *)*pauVar12 = auVar20._0_8_;
              *(longlong *)(*pauVar12 + 8) = auVar20._8_8_;
              auVar20 = FloatVectorMult(auVar22,pauVar14[2],2,0x20);
              auVar23 = FloatVectorMult(auVar22,pauVar14[3],2,0x20);
              auVar21 = FloatVectorAdd(auVar21,auVar20,2);
              auVar20 = FloatVectorAdd(pauVar12[3],auVar23,2);
              *(longlong *)pauVar12[3] = auVar20._0_8_;
              *(longlong *)(pauVar12[3] + 8) = auVar20._8_8_;
              *(longlong *)pauVar12[2] = auVar21._0_8_;
              *(longlong *)(pauVar12[2] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar22,pauVar14[4],2,0x20);
              auVar20 = FloatVectorMult(auVar22,pauVar14[5],2,0x20);
              auVar21 = FloatVectorAdd(pauVar12[4],auVar21,2);
              auVar20 = FloatVectorAdd(pauVar12[5],auVar20,2);
              *(longlong *)pauVar12[5] = auVar20._0_8_;
              *(longlong *)(pauVar12[5] + 8) = auVar20._8_8_;
              *(longlong *)pauVar12[4] = auVar21._0_8_;
              *(longlong *)(pauVar12[4] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar22,pauVar14[6],2,0x20);
              auVar20 = FloatVectorMult(auVar22,pauVar14[7],2,0x20);
              auVar21 = FloatVectorAdd(pauVar12[6],auVar21,2);
              auVar20 = FloatVectorAdd(pauVar12[7],auVar20,2);
              *(longlong *)pauVar12[7] = auVar20._0_8_;
              *(longlong *)(pauVar12[7] + 8) = auVar20._8_8_;
              *(longlong *)pauVar12[6] = auVar21._0_8_;
              *(longlong *)(pauVar12[6] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar22,pauVar14[8],2,0x20);
              auVar20 = FloatVectorMult(auVar22,pauVar14[9],2,0x20);
              auVar21 = FloatVectorAdd(pauVar12[8],auVar21,2);
              auVar20 = FloatVectorAdd(pauVar12[9],auVar20,2);
              *(longlong *)pauVar12[9] = auVar20._0_8_;
              *(longlong *)(pauVar12[9] + 8) = auVar20._8_8_;
              *(longlong *)pauVar12[8] = auVar21._0_8_;
              *(longlong *)(pauVar12[8] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar22,pauVar14[10],2,0x20);
              auVar20 = FloatVectorMult(auVar22,pauVar14[0xb],2,0x20);
              auVar21 = FloatVectorAdd(pauVar12[10],auVar21,2);
              auVar20 = FloatVectorAdd(pauVar12[0xb],auVar20,2);
              *(longlong *)pauVar12[0xb] = auVar20._0_8_;
              *(longlong *)(pauVar12[0xb] + 8) = auVar20._8_8_;
              *(longlong *)pauVar12[10] = auVar21._0_8_;
              *(longlong *)(pauVar12[10] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar22,pauVar14[0xc],2,0x20);
              auVar20 = FloatVectorMult(auVar22,pauVar14[0xd],2,0x20);
              auVar21 = FloatVectorAdd(pauVar12[0xc],auVar21,2);
              auVar20 = FloatVectorAdd(pauVar12[0xd],auVar20,2);
              *(longlong *)pauVar12[0xd] = auVar20._0_8_;
              *(longlong *)(pauVar12[0xd] + 8) = auVar20._8_8_;
              *(longlong *)pauVar12[0xc] = auVar21._0_8_;
              *(longlong *)(pauVar12[0xc] + 8) = auVar21._8_8_;
              pauVar16 = pauVar14 + 0xe;
              pauVar11 = pauVar14 + 0xf;
              pauVar14 = pauVar14 + 0x10;
              auVar21 = FloatVectorMult(auVar22,*pauVar16,2,0x20);
              auVar20 = FloatVectorMult(auVar22,*pauVar11,2,0x20);
              pauVar11 = pauVar12 + 0x10;
              auVar21 = FloatVectorAdd(pauVar12[0xe],auVar21,2);
              auVar20 = FloatVectorAdd(pauVar12[0xf],auVar20,2);
              *(longlong *)pauVar12[0xf] = auVar20._0_8_;
              *(longlong *)(pauVar12[0xf] + 8) = auVar20._8_8_;
              *(longlong *)pauVar12[0xe] = auVar21._0_8_;
              *(longlong *)(pauVar12[0xe] + 8) = auVar21._8_8_;
              pauVar12 = pauVar11;
              pauVar16 = (undefined1 (*) [16])(puVar4 + iVar6);
            } while (pauVar11 != (undefined1 (*) [16])(puVar4 + iVar6));
          }
        }
        if (pauVar16 != pauVar9) {
          do {
            puVar4 = *pauVar14;
            pauVar14 = (undefined1 (*) [16])(*pauVar14 + 4);
            *(float *)*pauVar16 = *(float *)*pauVar16 + fVar19 * *(float *)puVar4;
            pauVar16 = (undefined1 (*) [16])(*pauVar16 + 4);
          } while (pauVar18 != pauVar16);
        }
      }
      iVar17 = iVar17 + 1;
      pauVar18 = (undefined1 (*) [16])(*pauVar18 + param_5 * 4);
    } while (iVar17 != 0xd);
    iVar15 = iVar15 + 1;
    if (iVar15 == 0xd) {
      return;
    }
  } while( true );
}


// ==== 004b4198  FUN_004b4198  size=4020

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_004b4198(int param_1,int param_2,int param_3,uint param_4,int param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  uint uVar4;
  undefined1 *puVar5;
  char cVar6;
  undefined1 (*pauVar7) [16];
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined1 (*pauVar11) [16];
  undefined1 (*pauVar12) [16];
  undefined1 (*pauVar13) [16];
  int iVar14;
  undefined1 (*pauVar15) [16];
  undefined1 (*pauVar16) [16];
  int iVar17;
  undefined1 (*pauVar18) [16];
  undefined1 (*pauVar19) [16];
  float fVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  
  FUN_004b31c8();
  cVar6 = DAT_006ec9df;
  uVar4 = param_4 & 0x3fffffc0;
  iVar9 = uVar4 * 4;
  uVar10 = param_4 & 0x3fffffc0;
  iVar14 = 0;
  do {
    iVar17 = 0;
    pauVar7 = (undefined1 (*) [16])(param_2 + param_5 * 0xc4 + iVar14 * param_5 * 4);
    uVar8 = (uint)pauVar7 & 0xff;
    pauVar18 = (undefined1 (*) [16])(param_3 + (param_5 * 0x31 + param_4) * 4);
    do {
      fVar20 = *(float *)(param_1 + iVar14 * 0x3c + 0x718 + iVar17 * 4);
      pauVar16 = (undefined1 (*) [16])(param_3 + param_5 * 0xc4 + iVar17 * param_5 * 4);
      pauVar19 = (undefined1 (*) [16])(*pauVar16 + param_4 * 4);
      if (iVar14 == 0) {
        if (cVar6 == '\0') {
          pauVar13 = pauVar7;
          pauVar11 = pauVar16;
          if (uVar10 != 0) {
            auVar21._8_8_ = CONCAT44(fVar20,fVar20);
            auVar21._0_8_ = CONCAT44(fVar20,fVar20);
            if (((uint)pauVar16 & 0xff) == uVar8) {
              if ((uVar8 == 0) ||
                 (pauVar15 = (undefined1 (*) [16])((uint)(pauVar16 + 0x10) & 0xffffff00),
                 pauVar11 = pauVar7, pauVar16 == pauVar15)) {
                pauVar12 = pauVar7;
                if (pauVar16 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00))
                goto LAB_004b4fda;
              }
              else {
                do {
                  pauVar13 = (undefined1 (*) [16])(*pauVar11 + 4);
                  *(float *)*pauVar16 = fVar20 * *(float *)*pauVar11;
                  pauVar16 = (undefined1 (*) [16])(*pauVar16 + 4);
                  pauVar11 = pauVar13;
                } while (pauVar15 != pauVar16);
                pauVar12 = pauVar13;
                pauVar16 = pauVar15;
                if (pauVar15 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) {
LAB_004b4fda:
                  do {
                    pauVar11 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
                    auVar22 = FloatVectorMult(auVar21,*pauVar12,2,0x20);
                    *(longlong *)*pauVar16 = auVar22._0_8_;
                    *(longlong *)(*pauVar16 + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar12[1],2,0x20);
                    *(longlong *)pauVar16[1] = auVar22._0_8_;
                    *(longlong *)(pauVar16[1] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar12[2],2,0x20);
                    *(longlong *)pauVar16[2] = auVar22._0_8_;
                    *(longlong *)(pauVar16[2] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar12[3],2,0x20);
                    *(longlong *)pauVar16[3] = auVar22._0_8_;
                    *(longlong *)(pauVar16[3] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar12[4],2,0x20);
                    *(longlong *)pauVar16[4] = auVar22._0_8_;
                    *(longlong *)(pauVar16[4] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar12[5],2,0x20);
                    *(longlong *)pauVar16[5] = auVar22._0_8_;
                    *(longlong *)(pauVar16[5] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar12[6],2,0x20);
                    *(longlong *)pauVar16[6] = auVar22._0_8_;
                    *(longlong *)(pauVar16[6] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar12[7],2,0x20);
                    *(longlong *)pauVar16[7] = auVar22._0_8_;
                    *(longlong *)(pauVar16[7] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar12[8],2,0x20);
                    *(longlong *)pauVar16[8] = auVar22._0_8_;
                    *(longlong *)(pauVar16[8] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar12[9],2,0x20);
                    *(longlong *)pauVar16[9] = auVar22._0_8_;
                    *(longlong *)(pauVar16[9] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar12[10],2,0x20);
                    *(longlong *)pauVar16[10] = auVar22._0_8_;
                    *(longlong *)(pauVar16[10] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar12[0xb],2,0x20);
                    *(longlong *)pauVar16[0xb] = auVar22._0_8_;
                    *(longlong *)(pauVar16[0xb] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar12[0xc],2,0x20);
                    *(longlong *)pauVar16[0xc] = auVar22._0_8_;
                    *(longlong *)(pauVar16[0xc] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar12[0xd],2,0x20);
                    *(longlong *)pauVar16[0xd] = auVar22._0_8_;
                    *(longlong *)(pauVar16[0xd] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar12[0xe],2,0x20);
                    *(longlong *)pauVar16[0xe] = auVar22._0_8_;
                    *(longlong *)(pauVar16[0xe] + 8) = auVar22._8_8_;
                    pauVar13 = pauVar12 + 0x10;
                    pauVar15 = pauVar16 + 0x10;
                    auVar22 = FloatVectorMult(auVar21,pauVar12[0xf],2,0x20);
                    *(longlong *)pauVar16[0xf] = auVar22._0_8_;
                    *(longlong *)(pauVar16[0xf] + 8) = auVar22._8_8_;
                    pauVar12 = pauVar13;
                    pauVar16 = pauVar15;
                  } while (pauVar15 != pauVar11);
                  goto joined_r0x004b4f9c;
                }
              }
              pauVar11 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
            }
            else if (uVar4 != 0) {
              pauVar11 = (undefined1 (*) [16])(*pauVar16 + iVar9);
              do {
                auVar22 = FloatVectorMult(auVar21,*pauVar13,2,0x20);
                *(longlong *)*pauVar16 = auVar22._0_8_;
                *(longlong *)(*pauVar16 + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar13[1],2,0x20);
                *(longlong *)pauVar16[1] = auVar22._0_8_;
                *(longlong *)(pauVar16[1] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar13[2],2,0x20);
                *(longlong *)pauVar16[2] = auVar22._0_8_;
                *(longlong *)(pauVar16[2] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar13[3],2,0x20);
                *(longlong *)pauVar16[3] = auVar22._0_8_;
                *(longlong *)(pauVar16[3] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar13[4],2,0x20);
                *(longlong *)pauVar16[4] = auVar22._0_8_;
                *(longlong *)(pauVar16[4] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar13[5],2,0x20);
                *(longlong *)pauVar16[5] = auVar22._0_8_;
                *(longlong *)(pauVar16[5] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar13[6],2,0x20);
                *(longlong *)pauVar16[6] = auVar22._0_8_;
                *(longlong *)(pauVar16[6] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar13[7],2,0x20);
                *(longlong *)pauVar16[7] = auVar22._0_8_;
                *(longlong *)(pauVar16[7] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar13[8],2,0x20);
                *(longlong *)pauVar16[8] = auVar22._0_8_;
                *(longlong *)(pauVar16[8] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar13[9],2,0x20);
                *(longlong *)pauVar16[9] = auVar22._0_8_;
                *(longlong *)(pauVar16[9] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar13[10],2,0x20);
                *(longlong *)pauVar16[10] = auVar22._0_8_;
                *(longlong *)(pauVar16[10] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar13[0xb],2,0x20);
                *(longlong *)pauVar16[0xb] = auVar22._0_8_;
                *(longlong *)(pauVar16[0xb] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar13[0xc],2,0x20);
                *(longlong *)pauVar16[0xc] = auVar22._0_8_;
                *(longlong *)(pauVar16[0xc] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar13[0xd],2,0x20);
                *(longlong *)pauVar16[0xd] = auVar22._0_8_;
                *(longlong *)(pauVar16[0xd] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar13[0xe],2,0x20);
                *(longlong *)pauVar16[0xe] = auVar22._0_8_;
                *(longlong *)(pauVar16[0xe] + 8) = auVar22._8_8_;
                pauVar15 = pauVar13 + 0xf;
                pauVar13 = pauVar13 + 0x10;
                pauVar12 = pauVar16 + 0x10;
                auVar22 = FloatVectorMult(auVar21,*pauVar15,2,0x20);
                *(longlong *)pauVar16[0xf] = auVar22._0_8_;
                *(longlong *)(pauVar16[0xf] + 8) = auVar22._8_8_;
                pauVar16 = pauVar12;
              } while (pauVar12 != pauVar11);
            }
          }
joined_r0x004b4f9c:
          if (pauVar11 != pauVar19) {
            do {
              puVar5 = *pauVar13;
              pauVar13 = (undefined1 (*) [16])(*pauVar13 + 4);
              *(float *)*pauVar11 = fVar20 * *(float *)puVar5;
              pauVar11 = (undefined1 (*) [16])(*pauVar11 + 4);
            } while (pauVar18 != pauVar11);
          }
        }
        else {
          pauVar13 = pauVar7;
          pauVar11 = pauVar16;
          if (uVar10 != 0) {
            if (((uint)pauVar16 & 0xff) == uVar8) {
              if ((uVar8 == 0) ||
                 (pauVar15 = (undefined1 (*) [16])((uint)(pauVar16 + 0x10) & 0xffffff00),
                 pauVar11 = pauVar7, pauVar16 == pauVar15)) {
                if (pauVar16 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00))
                goto LAB_004b4afe;
              }
              else {
                do {
                  pauVar13 = (undefined1 (*) [16])(*pauVar11 + 4);
                  *(float *)*pauVar16 = fVar20 * *(float *)*pauVar11;
                  pauVar16 = (undefined1 (*) [16])(*pauVar16 + 4);
                  pauVar11 = pauVar13;
                } while (pauVar15 != pauVar16);
                pauVar16 = pauVar15;
                if (pauVar15 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) {
LAB_004b4afe:
                  pauVar11 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
                  auVar23._8_8_ = CONCAT44(fVar20,fVar20);
                  auVar23._0_8_ = CONCAT44(fVar20,fVar20);
                  do {
                    auVar21 = FloatVectorMult(auVar23,pauVar13[1],2,0x20);
                    auVar22 = FloatVectorMult(auVar23,*pauVar13,2,0x20);
                    *(longlong *)pauVar16[1] = auVar21._0_8_;
                    *(longlong *)(pauVar16[1] + 8) = auVar21._8_8_;
                    *(longlong *)*pauVar16 = auVar22._0_8_;
                    *(longlong *)(*pauVar16 + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar23,pauVar13[2],2,0x20);
                    auVar21 = FloatVectorMult(auVar23,pauVar13[3],2,0x20);
                    *(longlong *)pauVar16[2] = auVar22._0_8_;
                    *(longlong *)(pauVar16[2] + 8) = auVar22._8_8_;
                    *(longlong *)pauVar16[3] = auVar21._0_8_;
                    *(longlong *)(pauVar16[3] + 8) = auVar21._8_8_;
                    auVar21 = FloatVectorMult(auVar23,pauVar13[5],2,0x20);
                    auVar22 = FloatVectorMult(auVar23,pauVar13[4],2,0x20);
                    *(longlong *)pauVar16[5] = auVar21._0_8_;
                    *(longlong *)(pauVar16[5] + 8) = auVar21._8_8_;
                    *(longlong *)pauVar16[4] = auVar22._0_8_;
                    *(longlong *)(pauVar16[4] + 8) = auVar22._8_8_;
                    auVar21 = FloatVectorMult(auVar23,pauVar13[7],2,0x20);
                    auVar22 = FloatVectorMult(auVar23,pauVar13[6],2,0x20);
                    *(longlong *)pauVar16[7] = auVar21._0_8_;
                    *(longlong *)(pauVar16[7] + 8) = auVar21._8_8_;
                    *(longlong *)pauVar16[6] = auVar22._0_8_;
                    *(longlong *)(pauVar16[6] + 8) = auVar22._8_8_;
                    auVar21 = FloatVectorMult(auVar23,pauVar13[9],2,0x20);
                    auVar22 = FloatVectorMult(auVar23,pauVar13[8],2,0x20);
                    *(longlong *)pauVar16[9] = auVar21._0_8_;
                    *(longlong *)(pauVar16[9] + 8) = auVar21._8_8_;
                    *(longlong *)pauVar16[8] = auVar22._0_8_;
                    *(longlong *)(pauVar16[8] + 8) = auVar22._8_8_;
                    auVar21 = FloatVectorMult(auVar23,pauVar13[0xb],2,0x20);
                    auVar22 = FloatVectorMult(auVar23,pauVar13[10],2,0x20);
                    *(longlong *)pauVar16[0xb] = auVar21._0_8_;
                    *(longlong *)(pauVar16[0xb] + 8) = auVar21._8_8_;
                    *(longlong *)pauVar16[10] = auVar22._0_8_;
                    *(longlong *)(pauVar16[10] + 8) = auVar22._8_8_;
                    auVar21 = FloatVectorMult(auVar23,pauVar13[0xd],2,0x20);
                    auVar22 = FloatVectorMult(auVar23,pauVar13[0xc],2,0x20);
                    *(longlong *)pauVar16[0xd] = auVar21._0_8_;
                    *(longlong *)(pauVar16[0xd] + 8) = auVar21._8_8_;
                    *(longlong *)pauVar16[0xc] = auVar22._0_8_;
                    *(longlong *)(pauVar16[0xc] + 8) = auVar22._8_8_;
                    pauVar15 = pauVar13 + 0xf;
                    pauVar12 = pauVar13 + 0xe;
                    pauVar13 = pauVar13 + 0x10;
                    auVar21 = FloatVectorMult(auVar23,*pauVar15,2,0x20);
                    auVar22 = FloatVectorMult(auVar23,*pauVar12,2,0x20);
                    *(longlong *)pauVar16[0xf] = auVar21._0_8_;
                    *(longlong *)(pauVar16[0xf] + 8) = auVar21._8_8_;
                    pauVar15 = pauVar16 + 0x10;
                    *(longlong *)pauVar16[0xe] = auVar22._0_8_;
                    *(longlong *)(pauVar16[0xe] + 8) = auVar22._8_8_;
                    pauVar16 = pauVar15;
                  } while (pauVar15 != pauVar11);
                  goto joined_r0x004b4910;
                }
              }
              pauVar11 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
            }
            else if (uVar4 != 0) {
              auVar22._8_8_ = CONCAT44(fVar20,fVar20);
              auVar22._0_8_ = CONCAT44(fVar20,fVar20);
              pauVar11 = (undefined1 (*) [16])(*pauVar16 + iVar9);
              do {
                auVar21 = FloatVectorMult(auVar22,pauVar13[1],2,0x20);
                auVar23 = FloatVectorMult(auVar22,*pauVar13,2,0x20);
                *(longlong *)pauVar16[1] = auVar21._0_8_;
                *(longlong *)(pauVar16[1] + 8) = auVar21._8_8_;
                *(longlong *)*pauVar16 = auVar23._0_8_;
                *(longlong *)(*pauVar16 + 8) = auVar23._8_8_;
                auVar23 = FloatVectorMult(auVar22,pauVar13[2],2,0x20);
                auVar21 = FloatVectorMult(auVar22,pauVar13[3],2,0x20);
                *(longlong *)pauVar16[2] = auVar23._0_8_;
                *(longlong *)(pauVar16[2] + 8) = auVar23._8_8_;
                *(longlong *)pauVar16[3] = auVar21._0_8_;
                *(longlong *)(pauVar16[3] + 8) = auVar21._8_8_;
                auVar21 = FloatVectorMult(auVar22,pauVar13[5],2,0x20);
                auVar23 = FloatVectorMult(auVar22,pauVar13[4],2,0x20);
                *(longlong *)pauVar16[5] = auVar21._0_8_;
                *(longlong *)(pauVar16[5] + 8) = auVar21._8_8_;
                *(longlong *)pauVar16[4] = auVar23._0_8_;
                *(longlong *)(pauVar16[4] + 8) = auVar23._8_8_;
                auVar21 = FloatVectorMult(auVar22,pauVar13[7],2,0x20);
                auVar23 = FloatVectorMult(auVar22,pauVar13[6],2,0x20);
                *(longlong *)pauVar16[7] = auVar21._0_8_;
                *(longlong *)(pauVar16[7] + 8) = auVar21._8_8_;
                *(longlong *)pauVar16[6] = auVar23._0_8_;
                *(longlong *)(pauVar16[6] + 8) = auVar23._8_8_;
                auVar21 = FloatVectorMult(auVar22,pauVar13[9],2,0x20);
                auVar23 = FloatVectorMult(auVar22,pauVar13[8],2,0x20);
                *(longlong *)pauVar16[9] = auVar21._0_8_;
                *(longlong *)(pauVar16[9] + 8) = auVar21._8_8_;
                *(longlong *)pauVar16[8] = auVar23._0_8_;
                *(longlong *)(pauVar16[8] + 8) = auVar23._8_8_;
                auVar21 = FloatVectorMult(auVar22,pauVar13[0xb],2,0x20);
                auVar23 = FloatVectorMult(auVar22,pauVar13[10],2,0x20);
                *(longlong *)pauVar16[0xb] = auVar21._0_8_;
                *(longlong *)(pauVar16[0xb] + 8) = auVar21._8_8_;
                *(longlong *)pauVar16[10] = auVar23._0_8_;
                *(longlong *)(pauVar16[10] + 8) = auVar23._8_8_;
                auVar21 = FloatVectorMult(auVar22,pauVar13[0xd],2,0x20);
                auVar23 = FloatVectorMult(auVar22,pauVar13[0xc],2,0x20);
                *(longlong *)pauVar16[0xd] = auVar21._0_8_;
                *(longlong *)(pauVar16[0xd] + 8) = auVar21._8_8_;
                *(longlong *)pauVar16[0xc] = auVar23._0_8_;
                *(longlong *)(pauVar16[0xc] + 8) = auVar23._8_8_;
                pauVar15 = pauVar13 + 0xf;
                pauVar12 = pauVar13 + 0xe;
                pauVar13 = pauVar13 + 0x10;
                auVar21 = FloatVectorMult(auVar22,*pauVar15,2,0x20);
                auVar23 = FloatVectorMult(auVar22,*pauVar12,2,0x20);
                *(longlong *)pauVar16[0xf] = auVar21._0_8_;
                *(longlong *)(pauVar16[0xf] + 8) = auVar21._8_8_;
                pauVar15 = pauVar16 + 0x10;
                *(longlong *)pauVar16[0xe] = auVar23._0_8_;
                *(longlong *)(pauVar16[0xe] + 8) = auVar23._8_8_;
                pauVar16 = pauVar15;
              } while (pauVar15 != pauVar11);
            }
          }
joined_r0x004b4910:
          if (pauVar11 != pauVar19) {
            do {
              puVar5 = *pauVar13;
              pauVar13 = (undefined1 (*) [16])(*pauVar13 + 4);
              *(float *)*pauVar11 = fVar20 * *(float *)puVar5;
              pauVar11 = (undefined1 (*) [16])(*pauVar11 + 4);
            } while (pauVar18 != pauVar11);
          }
        }
      }
      else if (cVar6 == '\0') {
        pauVar13 = pauVar7;
        pauVar11 = pauVar16;
        if (uVar10 != 0) {
          auVar1._8_8_ = CONCAT44(fVar20,fVar20);
          auVar1._0_8_ = CONCAT44(fVar20,fVar20);
          if (((uint)pauVar16 & 0xff) == uVar8) {
            if ((uVar8 == 0) ||
               (pauVar15 = (undefined1 (*) [16])((uint)(pauVar16 + 0x10) & 0xffffff00),
               pauVar11 = pauVar7, pauVar16 == pauVar15)) {
              pauVar12 = pauVar7;
              if (pauVar16 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) goto LAB_004b4c76;
            }
            else {
              do {
                pauVar13 = (undefined1 (*) [16])(*pauVar11 + 4);
                *(float *)*pauVar16 = *(float *)*pauVar16 + fVar20 * *(float *)*pauVar11;
                pauVar16 = (undefined1 (*) [16])(*pauVar16 + 4);
                pauVar11 = pauVar13;
              } while (pauVar15 != pauVar16);
              pauVar12 = pauVar13;
              pauVar16 = pauVar15;
              if (pauVar15 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) {
LAB_004b4c76:
                do {
                  pauVar11 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
                  auVar21 = FloatVectorMult(auVar1,*pauVar12,2,0x20);
                  auVar21 = FloatVectorAdd(*pauVar16,auVar21,2);
                  *(longlong *)*pauVar16 = auVar21._0_8_;
                  *(longlong *)(*pauVar16 + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar12[1],2,0x20);
                  auVar22 = FloatVectorAdd(pauVar16[1],auVar21,2);
                  auVar21 = pauVar16[2];
                  *(longlong *)pauVar16[1] = auVar22._0_8_;
                  *(longlong *)(pauVar16[1] + 8) = auVar22._8_8_;
                  auVar22 = FloatVectorMult(auVar1,pauVar12[2],2,0x20);
                  auVar22 = FloatVectorAdd(auVar21,auVar22,2);
                  auVar21 = pauVar16[3];
                  *(longlong *)pauVar16[2] = auVar22._0_8_;
                  *(longlong *)(pauVar16[2] + 8) = auVar22._8_8_;
                  auVar22 = FloatVectorMult(auVar1,pauVar12[3],2,0x20);
                  auVar21 = FloatVectorAdd(auVar21,auVar22,2);
                  *(longlong *)pauVar16[3] = auVar21._0_8_;
                  *(longlong *)(pauVar16[3] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar12[4],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[4],auVar21,2);
                  *(longlong *)pauVar16[4] = auVar21._0_8_;
                  *(longlong *)(pauVar16[4] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar12[5],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[5],auVar21,2);
                  *(longlong *)pauVar16[5] = auVar21._0_8_;
                  *(longlong *)(pauVar16[5] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar12[6],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[6],auVar21,2);
                  *(longlong *)pauVar16[6] = auVar21._0_8_;
                  *(longlong *)(pauVar16[6] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar12[7],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[7],auVar21,2);
                  *(longlong *)pauVar16[7] = auVar21._0_8_;
                  *(longlong *)(pauVar16[7] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar12[8],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[8],auVar21,2);
                  *(longlong *)pauVar16[8] = auVar21._0_8_;
                  *(longlong *)(pauVar16[8] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar12[9],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[9],auVar21,2);
                  *(longlong *)pauVar16[9] = auVar21._0_8_;
                  *(longlong *)(pauVar16[9] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar12[10],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[10],auVar21,2);
                  *(longlong *)pauVar16[10] = auVar21._0_8_;
                  *(longlong *)(pauVar16[10] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar12[0xb],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[0xb],auVar21,2);
                  *(longlong *)pauVar16[0xb] = auVar21._0_8_;
                  *(longlong *)(pauVar16[0xb] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar12[0xc],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[0xc],auVar21,2);
                  *(longlong *)pauVar16[0xc] = auVar21._0_8_;
                  *(longlong *)(pauVar16[0xc] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar12[0xd],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[0xd],auVar21,2);
                  *(longlong *)pauVar16[0xd] = auVar21._0_8_;
                  *(longlong *)(pauVar16[0xd] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar12[0xe],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[0xe],auVar21,2);
                  *(longlong *)pauVar16[0xe] = auVar21._0_8_;
                  *(longlong *)(pauVar16[0xe] + 8) = auVar21._8_8_;
                  pauVar13 = pauVar12 + 0x10;
                  pauVar15 = pauVar16 + 0x10;
                  auVar21 = FloatVectorMult(auVar1,pauVar12[0xf],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[0xf],auVar21,2);
                  *(longlong *)pauVar16[0xf] = auVar21._0_8_;
                  *(longlong *)(pauVar16[0xf] + 8) = auVar21._8_8_;
                  pauVar12 = pauVar13;
                  pauVar16 = pauVar15;
                } while (pauVar15 != pauVar11);
                goto joined_r0x004b4aea;
              }
            }
            pauVar11 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
          }
          else if (uVar4 != 0) {
            pauVar11 = (undefined1 (*) [16])(*pauVar16 + iVar9);
            do {
              auVar21 = FloatVectorMult(auVar1,*pauVar13,2,0x20);
              auVar21 = FloatVectorAdd(*pauVar16,auVar21,2);
              *(longlong *)*pauVar16 = auVar21._0_8_;
              *(longlong *)(*pauVar16 + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar13[1],2,0x20);
              auVar22 = FloatVectorAdd(pauVar16[1],auVar21,2);
              auVar21 = pauVar16[2];
              *(longlong *)pauVar16[1] = auVar22._0_8_;
              *(longlong *)(pauVar16[1] + 8) = auVar22._8_8_;
              auVar22 = FloatVectorMult(auVar1,pauVar13[2],2,0x20);
              auVar22 = FloatVectorAdd(auVar21,auVar22,2);
              auVar21 = pauVar16[3];
              *(longlong *)pauVar16[2] = auVar22._0_8_;
              *(longlong *)(pauVar16[2] + 8) = auVar22._8_8_;
              auVar22 = FloatVectorMult(auVar1,pauVar13[3],2,0x20);
              auVar21 = FloatVectorAdd(auVar21,auVar22,2);
              *(longlong *)pauVar16[3] = auVar21._0_8_;
              *(longlong *)(pauVar16[3] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar13[4],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[4],auVar21,2);
              *(longlong *)pauVar16[4] = auVar21._0_8_;
              *(longlong *)(pauVar16[4] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar13[5],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[5],auVar21,2);
              *(longlong *)pauVar16[5] = auVar21._0_8_;
              *(longlong *)(pauVar16[5] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar13[6],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[6],auVar21,2);
              *(longlong *)pauVar16[6] = auVar21._0_8_;
              *(longlong *)(pauVar16[6] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar13[7],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[7],auVar21,2);
              *(longlong *)pauVar16[7] = auVar21._0_8_;
              *(longlong *)(pauVar16[7] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar13[8],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[8],auVar21,2);
              *(longlong *)pauVar16[8] = auVar21._0_8_;
              *(longlong *)(pauVar16[8] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar13[9],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[9],auVar21,2);
              *(longlong *)pauVar16[9] = auVar21._0_8_;
              *(longlong *)(pauVar16[9] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar13[10],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[10],auVar21,2);
              *(longlong *)pauVar16[10] = auVar21._0_8_;
              *(longlong *)(pauVar16[10] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar13[0xb],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[0xb],auVar21,2);
              *(longlong *)pauVar16[0xb] = auVar21._0_8_;
              *(longlong *)(pauVar16[0xb] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar13[0xc],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[0xc],auVar21,2);
              *(longlong *)pauVar16[0xc] = auVar21._0_8_;
              *(longlong *)(pauVar16[0xc] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar13[0xd],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[0xd],auVar21,2);
              *(longlong *)pauVar16[0xd] = auVar21._0_8_;
              *(longlong *)(pauVar16[0xd] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar13[0xe],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[0xe],auVar21,2);
              *(longlong *)pauVar16[0xe] = auVar21._0_8_;
              *(longlong *)(pauVar16[0xe] + 8) = auVar21._8_8_;
              pauVar15 = pauVar13 + 0xf;
              pauVar13 = pauVar13 + 0x10;
              pauVar12 = pauVar16 + 0x10;
              auVar21 = FloatVectorMult(auVar1,*pauVar15,2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[0xf],auVar21,2);
              *(longlong *)pauVar16[0xf] = auVar21._0_8_;
              *(longlong *)(pauVar16[0xf] + 8) = auVar21._8_8_;
              pauVar16 = pauVar12;
            } while (pauVar12 != pauVar11);
          }
        }
joined_r0x004b4aea:
        if (pauVar11 != pauVar19) {
          do {
            puVar5 = *pauVar13;
            pauVar13 = (undefined1 (*) [16])(*pauVar13 + 4);
            *(float *)*pauVar11 = *(float *)*pauVar11 + fVar20 * *(float *)puVar5;
            pauVar11 = (undefined1 (*) [16])(*pauVar11 + 4);
          } while (pauVar18 != pauVar11);
        }
      }
      else {
        pauVar13 = pauVar7;
        pauVar11 = pauVar16;
        if (uVar10 != 0) {
          if (((uint)pauVar16 & 0xff) == uVar8) {
            if ((uVar8 == 0) ||
               (pauVar11 = (undefined1 (*) [16])((uint)(pauVar16 + 0x10) & 0xffffff00),
               pauVar15 = pauVar7, pauVar16 == pauVar11)) {
              pauVar11 = pauVar16;
              if (pauVar16 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) goto LAB_004b45c2;
            }
            else {
              do {
                pauVar13 = (undefined1 (*) [16])(*pauVar15 + 4);
                *(float *)*pauVar16 = *(float *)*pauVar16 + fVar20 * *(float *)*pauVar15;
                pauVar16 = (undefined1 (*) [16])(*pauVar16 + 4);
                pauVar15 = pauVar13;
              } while (pauVar11 != pauVar16);
              pauVar16 = pauVar11;
              if (pauVar11 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) {
LAB_004b45c2:
                pauVar11 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
                auVar3._8_8_ = CONCAT44(fVar20,fVar20);
                auVar3._0_8_ = CONCAT44(fVar20,fVar20);
                do {
                  auVar21 = FloatVectorMult(auVar3,*pauVar13,2,0x20);
                  auVar23 = FloatVectorMult(auVar3,pauVar13[1],2,0x20);
                  auVar22 = FloatVectorAdd(*pauVar16,auVar21,2);
                  auVar23 = FloatVectorAdd(pauVar16[1],auVar23,2);
                  auVar21 = pauVar16[2];
                  *(longlong *)pauVar16[1] = auVar23._0_8_;
                  *(longlong *)(pauVar16[1] + 8) = auVar23._8_8_;
                  *(longlong *)*pauVar16 = auVar22._0_8_;
                  *(longlong *)(*pauVar16 + 8) = auVar22._8_8_;
                  auVar22 = FloatVectorMult(auVar3,pauVar13[2],2,0x20);
                  auVar23 = FloatVectorMult(auVar3,pauVar13[3],2,0x20);
                  auVar21 = FloatVectorAdd(auVar21,auVar22,2);
                  auVar22 = FloatVectorAdd(pauVar16[3],auVar23,2);
                  *(longlong *)pauVar16[3] = auVar22._0_8_;
                  *(longlong *)(pauVar16[3] + 8) = auVar22._8_8_;
                  *(longlong *)pauVar16[2] = auVar21._0_8_;
                  *(longlong *)(pauVar16[2] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar3,pauVar13[4],2,0x20);
                  auVar22 = FloatVectorMult(auVar3,pauVar13[5],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[4],auVar21,2);
                  auVar22 = FloatVectorAdd(pauVar16[5],auVar22,2);
                  *(longlong *)pauVar16[5] = auVar22._0_8_;
                  *(longlong *)(pauVar16[5] + 8) = auVar22._8_8_;
                  *(longlong *)pauVar16[4] = auVar21._0_8_;
                  *(longlong *)(pauVar16[4] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar3,pauVar13[6],2,0x20);
                  auVar22 = FloatVectorMult(auVar3,pauVar13[7],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[6],auVar21,2);
                  auVar22 = FloatVectorAdd(pauVar16[7],auVar22,2);
                  *(longlong *)pauVar16[7] = auVar22._0_8_;
                  *(longlong *)(pauVar16[7] + 8) = auVar22._8_8_;
                  *(longlong *)pauVar16[6] = auVar21._0_8_;
                  *(longlong *)(pauVar16[6] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar3,pauVar13[8],2,0x20);
                  auVar22 = FloatVectorMult(auVar3,pauVar13[9],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[8],auVar21,2);
                  auVar22 = FloatVectorAdd(pauVar16[9],auVar22,2);
                  *(longlong *)pauVar16[9] = auVar22._0_8_;
                  *(longlong *)(pauVar16[9] + 8) = auVar22._8_8_;
                  *(longlong *)pauVar16[8] = auVar21._0_8_;
                  *(longlong *)(pauVar16[8] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar3,pauVar13[10],2,0x20);
                  auVar22 = FloatVectorMult(auVar3,pauVar13[0xb],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[10],auVar21,2);
                  auVar22 = FloatVectorAdd(pauVar16[0xb],auVar22,2);
                  *(longlong *)pauVar16[0xb] = auVar22._0_8_;
                  *(longlong *)(pauVar16[0xb] + 8) = auVar22._8_8_;
                  *(longlong *)pauVar16[10] = auVar21._0_8_;
                  *(longlong *)(pauVar16[10] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar3,pauVar13[0xc],2,0x20);
                  auVar22 = FloatVectorMult(auVar3,pauVar13[0xd],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[0xc],auVar21,2);
                  auVar22 = FloatVectorAdd(pauVar16[0xd],auVar22,2);
                  *(longlong *)pauVar16[0xd] = auVar22._0_8_;
                  *(longlong *)(pauVar16[0xd] + 8) = auVar22._8_8_;
                  *(longlong *)pauVar16[0xc] = auVar21._0_8_;
                  *(longlong *)(pauVar16[0xc] + 8) = auVar21._8_8_;
                  pauVar15 = pauVar13 + 0xe;
                  pauVar12 = pauVar13 + 0xf;
                  pauVar13 = pauVar13 + 0x10;
                  auVar21 = FloatVectorMult(auVar3,*pauVar15,2,0x20);
                  auVar22 = FloatVectorMult(auVar3,*pauVar12,2,0x20);
                  pauVar15 = pauVar16 + 0x10;
                  auVar21 = FloatVectorAdd(pauVar16[0xe],auVar21,2);
                  auVar22 = FloatVectorAdd(pauVar16[0xf],auVar22,2);
                  *(longlong *)pauVar16[0xf] = auVar22._0_8_;
                  *(longlong *)(pauVar16[0xf] + 8) = auVar22._8_8_;
                  *(longlong *)pauVar16[0xe] = auVar21._0_8_;
                  *(longlong *)(pauVar16[0xe] + 8) = auVar21._8_8_;
                  pauVar16 = pauVar15;
                } while (pauVar15 != pauVar11);
              }
            }
          }
          else if (uVar4 != 0) {
            auVar2._8_8_ = CONCAT44(fVar20,fVar20);
            auVar2._0_8_ = CONCAT44(fVar20,fVar20);
            pauVar11 = (undefined1 (*) [16])(*pauVar16 + iVar9);
            do {
              auVar21 = FloatVectorMult(auVar2,*pauVar13,2,0x20);
              auVar23 = FloatVectorMult(auVar2,pauVar13[1],2,0x20);
              auVar22 = FloatVectorAdd(*pauVar16,auVar21,2);
              auVar23 = FloatVectorAdd(pauVar16[1],auVar23,2);
              auVar21 = pauVar16[2];
              *(longlong *)pauVar16[1] = auVar23._0_8_;
              *(longlong *)(pauVar16[1] + 8) = auVar23._8_8_;
              *(longlong *)*pauVar16 = auVar22._0_8_;
              *(longlong *)(*pauVar16 + 8) = auVar22._8_8_;
              auVar22 = FloatVectorMult(auVar2,pauVar13[2],2,0x20);
              auVar23 = FloatVectorMult(auVar2,pauVar13[3],2,0x20);
              auVar21 = FloatVectorAdd(auVar21,auVar22,2);
              auVar22 = FloatVectorAdd(pauVar16[3],auVar23,2);
              *(longlong *)pauVar16[3] = auVar22._0_8_;
              *(longlong *)(pauVar16[3] + 8) = auVar22._8_8_;
              *(longlong *)pauVar16[2] = auVar21._0_8_;
              *(longlong *)(pauVar16[2] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar2,pauVar13[4],2,0x20);
              auVar22 = FloatVectorMult(auVar2,pauVar13[5],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[4],auVar21,2);
              auVar22 = FloatVectorAdd(pauVar16[5],auVar22,2);
              *(longlong *)pauVar16[5] = auVar22._0_8_;
              *(longlong *)(pauVar16[5] + 8) = auVar22._8_8_;
              *(longlong *)pauVar16[4] = auVar21._0_8_;
              *(longlong *)(pauVar16[4] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar2,pauVar13[6],2,0x20);
              auVar22 = FloatVectorMult(auVar2,pauVar13[7],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[6],auVar21,2);
              auVar22 = FloatVectorAdd(pauVar16[7],auVar22,2);
              *(longlong *)pauVar16[7] = auVar22._0_8_;
              *(longlong *)(pauVar16[7] + 8) = auVar22._8_8_;
              *(longlong *)pauVar16[6] = auVar21._0_8_;
              *(longlong *)(pauVar16[6] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar2,pauVar13[8],2,0x20);
              auVar22 = FloatVectorMult(auVar2,pauVar13[9],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[8],auVar21,2);
              auVar22 = FloatVectorAdd(pauVar16[9],auVar22,2);
              *(longlong *)pauVar16[9] = auVar22._0_8_;
              *(longlong *)(pauVar16[9] + 8) = auVar22._8_8_;
              *(longlong *)pauVar16[8] = auVar21._0_8_;
              *(longlong *)(pauVar16[8] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar2,pauVar13[10],2,0x20);
              auVar22 = FloatVectorMult(auVar2,pauVar13[0xb],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[10],auVar21,2);
              auVar22 = FloatVectorAdd(pauVar16[0xb],auVar22,2);
              *(longlong *)pauVar16[0xb] = auVar22._0_8_;
              *(longlong *)(pauVar16[0xb] + 8) = auVar22._8_8_;
              *(longlong *)pauVar16[10] = auVar21._0_8_;
              *(longlong *)(pauVar16[10] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar2,pauVar13[0xc],2,0x20);
              auVar22 = FloatVectorMult(auVar2,pauVar13[0xd],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[0xc],auVar21,2);
              auVar22 = FloatVectorAdd(pauVar16[0xd],auVar22,2);
              *(longlong *)pauVar16[0xd] = auVar22._0_8_;
              *(longlong *)(pauVar16[0xd] + 8) = auVar22._8_8_;
              *(longlong *)pauVar16[0xc] = auVar21._0_8_;
              *(longlong *)(pauVar16[0xc] + 8) = auVar21._8_8_;
              pauVar15 = pauVar13 + 0xe;
              pauVar12 = pauVar13 + 0xf;
              pauVar13 = pauVar13 + 0x10;
              auVar21 = FloatVectorMult(auVar2,*pauVar15,2,0x20);
              auVar22 = FloatVectorMult(auVar2,*pauVar12,2,0x20);
              pauVar15 = pauVar16 + 0x10;
              auVar21 = FloatVectorAdd(pauVar16[0xe],auVar21,2);
              auVar22 = FloatVectorAdd(pauVar16[0xf],auVar22,2);
              *(longlong *)pauVar16[0xf] = auVar22._0_8_;
              *(longlong *)(pauVar16[0xf] + 8) = auVar22._8_8_;
              *(longlong *)pauVar16[0xe] = auVar21._0_8_;
              *(longlong *)(pauVar16[0xe] + 8) = auVar21._8_8_;
              pauVar16 = pauVar15;
            } while (pauVar15 != pauVar11);
          }
        }
        if (pauVar11 != pauVar19) {
          do {
            puVar5 = *pauVar13;
            pauVar13 = (undefined1 (*) [16])(*pauVar13 + 4);
            *(float *)*pauVar11 = *(float *)*pauVar11 + fVar20 * *(float *)puVar5;
            pauVar11 = (undefined1 (*) [16])(*pauVar11 + 4);
          } while (pauVar18 != pauVar11);
        }
      }
      iVar17 = iVar17 + 1;
      pauVar18 = (undefined1 (*) [16])(*pauVar18 + param_5 * 4);
    } while (iVar17 != 0xf);
    iVar14 = iVar14 + 1;
    if (iVar14 == 0xf) {
      return;
    }
  } while( true );
}


// ==== 004b5154  FUN_004b5154  size=4012

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_004b5154(int param_1,int param_2,int param_3,uint param_4,int param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  uint uVar4;
  undefined1 *puVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  undefined1 (*pauVar9) [16];
  uint uVar10;
  undefined1 (*pauVar11) [16];
  undefined1 (*pauVar12) [16];
  undefined1 (*pauVar13) [16];
  undefined1 (*pauVar14) [16];
  int iVar15;
  undefined1 (*pauVar16) [16];
  int iVar17;
  undefined1 (*pauVar18) [16];
  undefined1 (*pauVar19) [16];
  float fVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  
  FUN_004b4198();
  cVar6 = DAT_006ec9df;
  uVar4 = param_4 & 0x3fffffc0;
  iVar7 = uVar4 * 4;
  uVar8 = param_4 & 0x3fffffc0;
  iVar15 = 0;
  do {
    iVar17 = 0;
    pauVar9 = (undefined1 (*) [16])(param_2 + param_5 * 0x100 + iVar15 * param_5 * 4);
    uVar10 = (uint)pauVar9 & 0xff;
    pauVar18 = (undefined1 (*) [16])(param_3 + (param_4 + param_5 * 0x40) * 4);
    do {
      fVar20 = *(float *)(param_1 + iVar15 * 0x44 + 0xa9c + iVar17 * 4);
      pauVar16 = (undefined1 (*) [16])(param_3 + param_5 * 0x100 + iVar17 * param_5 * 4);
      pauVar19 = (undefined1 (*) [16])(*pauVar16 + param_4 * 4);
      if (iVar15 == 0) {
        if (cVar6 == '\0') {
          pauVar14 = pauVar9;
          pauVar11 = pauVar16;
          if (uVar8 != 0) {
            auVar21._8_8_ = CONCAT44(fVar20,fVar20);
            auVar21._0_8_ = CONCAT44(fVar20,fVar20);
            if (((uint)pauVar16 & 0xff) == uVar10) {
              if ((uVar10 == 0) ||
                 (pauVar12 = (undefined1 (*) [16])((uint)(pauVar16 + 0x10) & 0xffffff00),
                 pauVar11 = pauVar9, pauVar16 == pauVar12)) {
                pauVar13 = pauVar9;
                if (pauVar16 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00))
                goto LAB_004b5f8c;
              }
              else {
                do {
                  pauVar14 = (undefined1 (*) [16])(*pauVar11 + 4);
                  *(float *)*pauVar16 = fVar20 * *(float *)*pauVar11;
                  pauVar16 = (undefined1 (*) [16])(*pauVar16 + 4);
                  pauVar11 = pauVar14;
                } while (pauVar12 != pauVar16);
                pauVar13 = pauVar14;
                pauVar16 = pauVar12;
                if (pauVar12 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) {
LAB_004b5f8c:
                  do {
                    pauVar11 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
                    auVar22 = FloatVectorMult(auVar21,*pauVar13,2,0x20);
                    *(longlong *)*pauVar16 = auVar22._0_8_;
                    *(longlong *)(*pauVar16 + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar13[1],2,0x20);
                    *(longlong *)pauVar16[1] = auVar22._0_8_;
                    *(longlong *)(pauVar16[1] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar13[2],2,0x20);
                    *(longlong *)pauVar16[2] = auVar22._0_8_;
                    *(longlong *)(pauVar16[2] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar13[3],2,0x20);
                    *(longlong *)pauVar16[3] = auVar22._0_8_;
                    *(longlong *)(pauVar16[3] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar13[4],2,0x20);
                    *(longlong *)pauVar16[4] = auVar22._0_8_;
                    *(longlong *)(pauVar16[4] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar13[5],2,0x20);
                    *(longlong *)pauVar16[5] = auVar22._0_8_;
                    *(longlong *)(pauVar16[5] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar13[6],2,0x20);
                    *(longlong *)pauVar16[6] = auVar22._0_8_;
                    *(longlong *)(pauVar16[6] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar13[7],2,0x20);
                    *(longlong *)pauVar16[7] = auVar22._0_8_;
                    *(longlong *)(pauVar16[7] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar13[8],2,0x20);
                    *(longlong *)pauVar16[8] = auVar22._0_8_;
                    *(longlong *)(pauVar16[8] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar13[9],2,0x20);
                    *(longlong *)pauVar16[9] = auVar22._0_8_;
                    *(longlong *)(pauVar16[9] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar13[10],2,0x20);
                    *(longlong *)pauVar16[10] = auVar22._0_8_;
                    *(longlong *)(pauVar16[10] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar13[0xb],2,0x20);
                    *(longlong *)pauVar16[0xb] = auVar22._0_8_;
                    *(longlong *)(pauVar16[0xb] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar13[0xc],2,0x20);
                    *(longlong *)pauVar16[0xc] = auVar22._0_8_;
                    *(longlong *)(pauVar16[0xc] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar13[0xd],2,0x20);
                    *(longlong *)pauVar16[0xd] = auVar22._0_8_;
                    *(longlong *)(pauVar16[0xd] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar13[0xe],2,0x20);
                    *(longlong *)pauVar16[0xe] = auVar22._0_8_;
                    *(longlong *)(pauVar16[0xe] + 8) = auVar22._8_8_;
                    pauVar14 = pauVar13 + 0x10;
                    pauVar12 = pauVar16 + 0x10;
                    auVar22 = FloatVectorMult(auVar21,pauVar13[0xf],2,0x20);
                    *(longlong *)pauVar16[0xf] = auVar22._0_8_;
                    *(longlong *)(pauVar16[0xf] + 8) = auVar22._8_8_;
                    pauVar13 = pauVar14;
                    pauVar16 = pauVar12;
                  } while (pauVar12 != pauVar11);
                  goto joined_r0x004b5f4e;
                }
              }
              pauVar11 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
            }
            else if (uVar4 != 0) {
              pauVar11 = (undefined1 (*) [16])(*pauVar16 + iVar7);
              do {
                auVar22 = FloatVectorMult(auVar21,*pauVar14,2,0x20);
                *(longlong *)*pauVar16 = auVar22._0_8_;
                *(longlong *)(*pauVar16 + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[1],2,0x20);
                *(longlong *)pauVar16[1] = auVar22._0_8_;
                *(longlong *)(pauVar16[1] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[2],2,0x20);
                *(longlong *)pauVar16[2] = auVar22._0_8_;
                *(longlong *)(pauVar16[2] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[3],2,0x20);
                *(longlong *)pauVar16[3] = auVar22._0_8_;
                *(longlong *)(pauVar16[3] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[4],2,0x20);
                *(longlong *)pauVar16[4] = auVar22._0_8_;
                *(longlong *)(pauVar16[4] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[5],2,0x20);
                *(longlong *)pauVar16[5] = auVar22._0_8_;
                *(longlong *)(pauVar16[5] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[6],2,0x20);
                *(longlong *)pauVar16[6] = auVar22._0_8_;
                *(longlong *)(pauVar16[6] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[7],2,0x20);
                *(longlong *)pauVar16[7] = auVar22._0_8_;
                *(longlong *)(pauVar16[7] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[8],2,0x20);
                *(longlong *)pauVar16[8] = auVar22._0_8_;
                *(longlong *)(pauVar16[8] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[9],2,0x20);
                *(longlong *)pauVar16[9] = auVar22._0_8_;
                *(longlong *)(pauVar16[9] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[10],2,0x20);
                *(longlong *)pauVar16[10] = auVar22._0_8_;
                *(longlong *)(pauVar16[10] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[0xb],2,0x20);
                *(longlong *)pauVar16[0xb] = auVar22._0_8_;
                *(longlong *)(pauVar16[0xb] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[0xc],2,0x20);
                *(longlong *)pauVar16[0xc] = auVar22._0_8_;
                *(longlong *)(pauVar16[0xc] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[0xd],2,0x20);
                *(longlong *)pauVar16[0xd] = auVar22._0_8_;
                *(longlong *)(pauVar16[0xd] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[0xe],2,0x20);
                *(longlong *)pauVar16[0xe] = auVar22._0_8_;
                *(longlong *)(pauVar16[0xe] + 8) = auVar22._8_8_;
                pauVar12 = pauVar14 + 0xf;
                pauVar14 = pauVar14 + 0x10;
                pauVar13 = pauVar16 + 0x10;
                auVar22 = FloatVectorMult(auVar21,*pauVar12,2,0x20);
                *(longlong *)pauVar16[0xf] = auVar22._0_8_;
                *(longlong *)(pauVar16[0xf] + 8) = auVar22._8_8_;
                pauVar16 = pauVar13;
              } while (pauVar13 != pauVar11);
            }
          }
joined_r0x004b5f4e:
          if (pauVar11 != pauVar19) {
            do {
              puVar5 = *pauVar14;
              pauVar14 = (undefined1 (*) [16])(*pauVar14 + 4);
              *(float *)*pauVar11 = fVar20 * *(float *)puVar5;
              pauVar11 = (undefined1 (*) [16])(*pauVar11 + 4);
            } while (pauVar18 != pauVar11);
          }
        }
        else {
          pauVar14 = pauVar9;
          pauVar11 = pauVar16;
          if (uVar8 != 0) {
            if (((uint)pauVar16 & 0xff) == uVar10) {
              if ((uVar10 == 0) ||
                 (pauVar12 = (undefined1 (*) [16])((uint)(pauVar16 + 0x10) & 0xffffff00),
                 pauVar11 = pauVar9, pauVar16 == pauVar12)) {
                if (pauVar16 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00))
                goto LAB_004b5ab0;
              }
              else {
                do {
                  pauVar14 = (undefined1 (*) [16])(*pauVar11 + 4);
                  *(float *)*pauVar16 = fVar20 * *(float *)*pauVar11;
                  pauVar16 = (undefined1 (*) [16])(*pauVar16 + 4);
                  pauVar11 = pauVar14;
                } while (pauVar12 != pauVar16);
                pauVar16 = pauVar12;
                if (pauVar12 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) {
LAB_004b5ab0:
                  pauVar11 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
                  auVar23._8_8_ = CONCAT44(fVar20,fVar20);
                  auVar23._0_8_ = CONCAT44(fVar20,fVar20);
                  do {
                    auVar21 = FloatVectorMult(auVar23,pauVar14[1],2,0x20);
                    auVar22 = FloatVectorMult(auVar23,*pauVar14,2,0x20);
                    *(longlong *)pauVar16[1] = auVar21._0_8_;
                    *(longlong *)(pauVar16[1] + 8) = auVar21._8_8_;
                    *(longlong *)*pauVar16 = auVar22._0_8_;
                    *(longlong *)(*pauVar16 + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar23,pauVar14[2],2,0x20);
                    auVar21 = FloatVectorMult(auVar23,pauVar14[3],2,0x20);
                    *(longlong *)pauVar16[2] = auVar22._0_8_;
                    *(longlong *)(pauVar16[2] + 8) = auVar22._8_8_;
                    *(longlong *)pauVar16[3] = auVar21._0_8_;
                    *(longlong *)(pauVar16[3] + 8) = auVar21._8_8_;
                    auVar21 = FloatVectorMult(auVar23,pauVar14[5],2,0x20);
                    auVar22 = FloatVectorMult(auVar23,pauVar14[4],2,0x20);
                    *(longlong *)pauVar16[5] = auVar21._0_8_;
                    *(longlong *)(pauVar16[5] + 8) = auVar21._8_8_;
                    *(longlong *)pauVar16[4] = auVar22._0_8_;
                    *(longlong *)(pauVar16[4] + 8) = auVar22._8_8_;
                    auVar21 = FloatVectorMult(auVar23,pauVar14[7],2,0x20);
                    auVar22 = FloatVectorMult(auVar23,pauVar14[6],2,0x20);
                    *(longlong *)pauVar16[7] = auVar21._0_8_;
                    *(longlong *)(pauVar16[7] + 8) = auVar21._8_8_;
                    *(longlong *)pauVar16[6] = auVar22._0_8_;
                    *(longlong *)(pauVar16[6] + 8) = auVar22._8_8_;
                    auVar21 = FloatVectorMult(auVar23,pauVar14[9],2,0x20);
                    auVar22 = FloatVectorMult(auVar23,pauVar14[8],2,0x20);
                    *(longlong *)pauVar16[9] = auVar21._0_8_;
                    *(longlong *)(pauVar16[9] + 8) = auVar21._8_8_;
                    *(longlong *)pauVar16[8] = auVar22._0_8_;
                    *(longlong *)(pauVar16[8] + 8) = auVar22._8_8_;
                    auVar21 = FloatVectorMult(auVar23,pauVar14[0xb],2,0x20);
                    auVar22 = FloatVectorMult(auVar23,pauVar14[10],2,0x20);
                    *(longlong *)pauVar16[0xb] = auVar21._0_8_;
                    *(longlong *)(pauVar16[0xb] + 8) = auVar21._8_8_;
                    *(longlong *)pauVar16[10] = auVar22._0_8_;
                    *(longlong *)(pauVar16[10] + 8) = auVar22._8_8_;
                    auVar21 = FloatVectorMult(auVar23,pauVar14[0xd],2,0x20);
                    auVar22 = FloatVectorMult(auVar23,pauVar14[0xc],2,0x20);
                    *(longlong *)pauVar16[0xd] = auVar21._0_8_;
                    *(longlong *)(pauVar16[0xd] + 8) = auVar21._8_8_;
                    *(longlong *)pauVar16[0xc] = auVar22._0_8_;
                    *(longlong *)(pauVar16[0xc] + 8) = auVar22._8_8_;
                    pauVar12 = pauVar14 + 0xf;
                    pauVar13 = pauVar14 + 0xe;
                    pauVar14 = pauVar14 + 0x10;
                    auVar21 = FloatVectorMult(auVar23,*pauVar12,2,0x20);
                    auVar22 = FloatVectorMult(auVar23,*pauVar13,2,0x20);
                    *(longlong *)pauVar16[0xf] = auVar21._0_8_;
                    *(longlong *)(pauVar16[0xf] + 8) = auVar21._8_8_;
                    pauVar12 = pauVar16 + 0x10;
                    *(longlong *)pauVar16[0xe] = auVar22._0_8_;
                    *(longlong *)(pauVar16[0xe] + 8) = auVar22._8_8_;
                    pauVar16 = pauVar12;
                  } while (pauVar12 != pauVar11);
                  goto joined_r0x004b58c2;
                }
              }
              pauVar11 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
            }
            else if (uVar4 != 0) {
              auVar22._8_8_ = CONCAT44(fVar20,fVar20);
              auVar22._0_8_ = CONCAT44(fVar20,fVar20);
              pauVar11 = (undefined1 (*) [16])(*pauVar16 + iVar7);
              do {
                auVar21 = FloatVectorMult(auVar22,pauVar14[1],2,0x20);
                auVar23 = FloatVectorMult(auVar22,*pauVar14,2,0x20);
                *(longlong *)pauVar16[1] = auVar21._0_8_;
                *(longlong *)(pauVar16[1] + 8) = auVar21._8_8_;
                *(longlong *)*pauVar16 = auVar23._0_8_;
                *(longlong *)(*pauVar16 + 8) = auVar23._8_8_;
                auVar23 = FloatVectorMult(auVar22,pauVar14[2],2,0x20);
                auVar21 = FloatVectorMult(auVar22,pauVar14[3],2,0x20);
                *(longlong *)pauVar16[2] = auVar23._0_8_;
                *(longlong *)(pauVar16[2] + 8) = auVar23._8_8_;
                *(longlong *)pauVar16[3] = auVar21._0_8_;
                *(longlong *)(pauVar16[3] + 8) = auVar21._8_8_;
                auVar21 = FloatVectorMult(auVar22,pauVar14[5],2,0x20);
                auVar23 = FloatVectorMult(auVar22,pauVar14[4],2,0x20);
                *(longlong *)pauVar16[5] = auVar21._0_8_;
                *(longlong *)(pauVar16[5] + 8) = auVar21._8_8_;
                *(longlong *)pauVar16[4] = auVar23._0_8_;
                *(longlong *)(pauVar16[4] + 8) = auVar23._8_8_;
                auVar21 = FloatVectorMult(auVar22,pauVar14[7],2,0x20);
                auVar23 = FloatVectorMult(auVar22,pauVar14[6],2,0x20);
                *(longlong *)pauVar16[7] = auVar21._0_8_;
                *(longlong *)(pauVar16[7] + 8) = auVar21._8_8_;
                *(longlong *)pauVar16[6] = auVar23._0_8_;
                *(longlong *)(pauVar16[6] + 8) = auVar23._8_8_;
                auVar21 = FloatVectorMult(auVar22,pauVar14[9],2,0x20);
                auVar23 = FloatVectorMult(auVar22,pauVar14[8],2,0x20);
                *(longlong *)pauVar16[9] = auVar21._0_8_;
                *(longlong *)(pauVar16[9] + 8) = auVar21._8_8_;
                *(longlong *)pauVar16[8] = auVar23._0_8_;
                *(longlong *)(pauVar16[8] + 8) = auVar23._8_8_;
                auVar21 = FloatVectorMult(auVar22,pauVar14[0xb],2,0x20);
                auVar23 = FloatVectorMult(auVar22,pauVar14[10],2,0x20);
                *(longlong *)pauVar16[0xb] = auVar21._0_8_;
                *(longlong *)(pauVar16[0xb] + 8) = auVar21._8_8_;
                *(longlong *)pauVar16[10] = auVar23._0_8_;
                *(longlong *)(pauVar16[10] + 8) = auVar23._8_8_;
                auVar21 = FloatVectorMult(auVar22,pauVar14[0xd],2,0x20);
                auVar23 = FloatVectorMult(auVar22,pauVar14[0xc],2,0x20);
                *(longlong *)pauVar16[0xd] = auVar21._0_8_;
                *(longlong *)(pauVar16[0xd] + 8) = auVar21._8_8_;
                *(longlong *)pauVar16[0xc] = auVar23._0_8_;
                *(longlong *)(pauVar16[0xc] + 8) = auVar23._8_8_;
                pauVar12 = pauVar14 + 0xf;
                pauVar13 = pauVar14 + 0xe;
                pauVar14 = pauVar14 + 0x10;
                auVar21 = FloatVectorMult(auVar22,*pauVar12,2,0x20);
                auVar23 = FloatVectorMult(auVar22,*pauVar13,2,0x20);
                *(longlong *)pauVar16[0xf] = auVar21._0_8_;
                *(longlong *)(pauVar16[0xf] + 8) = auVar21._8_8_;
                pauVar12 = pauVar16 + 0x10;
                *(longlong *)pauVar16[0xe] = auVar23._0_8_;
                *(longlong *)(pauVar16[0xe] + 8) = auVar23._8_8_;
                pauVar16 = pauVar12;
              } while (pauVar12 != pauVar11);
            }
          }
joined_r0x004b58c2:
          if (pauVar11 != pauVar19) {
            do {
              puVar5 = *pauVar14;
              pauVar14 = (undefined1 (*) [16])(*pauVar14 + 4);
              *(float *)*pauVar11 = fVar20 * *(float *)puVar5;
              pauVar11 = (undefined1 (*) [16])(*pauVar11 + 4);
            } while (pauVar18 != pauVar11);
          }
        }
      }
      else if (cVar6 == '\0') {
        pauVar14 = pauVar9;
        pauVar11 = pauVar16;
        if (uVar8 != 0) {
          auVar1._8_8_ = CONCAT44(fVar20,fVar20);
          auVar1._0_8_ = CONCAT44(fVar20,fVar20);
          if (((uint)pauVar16 & 0xff) == uVar10) {
            if ((uVar10 == 0) ||
               (pauVar12 = (undefined1 (*) [16])((uint)(pauVar16 + 0x10) & 0xffffff00),
               pauVar11 = pauVar9, pauVar16 == pauVar12)) {
              pauVar13 = pauVar9;
              if (pauVar16 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) goto LAB_004b5c28;
            }
            else {
              do {
                pauVar14 = (undefined1 (*) [16])(*pauVar11 + 4);
                *(float *)*pauVar16 = *(float *)*pauVar16 + fVar20 * *(float *)*pauVar11;
                pauVar16 = (undefined1 (*) [16])(*pauVar16 + 4);
                pauVar11 = pauVar14;
              } while (pauVar12 != pauVar16);
              pauVar13 = pauVar14;
              pauVar16 = pauVar12;
              if (pauVar12 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) {
LAB_004b5c28:
                do {
                  pauVar11 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
                  auVar21 = FloatVectorMult(auVar1,*pauVar13,2,0x20);
                  auVar21 = FloatVectorAdd(*pauVar16,auVar21,2);
                  *(longlong *)*pauVar16 = auVar21._0_8_;
                  *(longlong *)(*pauVar16 + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar13[1],2,0x20);
                  auVar22 = FloatVectorAdd(pauVar16[1],auVar21,2);
                  auVar21 = pauVar16[2];
                  *(longlong *)pauVar16[1] = auVar22._0_8_;
                  *(longlong *)(pauVar16[1] + 8) = auVar22._8_8_;
                  auVar22 = FloatVectorMult(auVar1,pauVar13[2],2,0x20);
                  auVar22 = FloatVectorAdd(auVar21,auVar22,2);
                  auVar21 = pauVar16[3];
                  *(longlong *)pauVar16[2] = auVar22._0_8_;
                  *(longlong *)(pauVar16[2] + 8) = auVar22._8_8_;
                  auVar22 = FloatVectorMult(auVar1,pauVar13[3],2,0x20);
                  auVar21 = FloatVectorAdd(auVar21,auVar22,2);
                  *(longlong *)pauVar16[3] = auVar21._0_8_;
                  *(longlong *)(pauVar16[3] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar13[4],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[4],auVar21,2);
                  *(longlong *)pauVar16[4] = auVar21._0_8_;
                  *(longlong *)(pauVar16[4] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar13[5],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[5],auVar21,2);
                  *(longlong *)pauVar16[5] = auVar21._0_8_;
                  *(longlong *)(pauVar16[5] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar13[6],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[6],auVar21,2);
                  *(longlong *)pauVar16[6] = auVar21._0_8_;
                  *(longlong *)(pauVar16[6] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar13[7],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[7],auVar21,2);
                  *(longlong *)pauVar16[7] = auVar21._0_8_;
                  *(longlong *)(pauVar16[7] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar13[8],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[8],auVar21,2);
                  *(longlong *)pauVar16[8] = auVar21._0_8_;
                  *(longlong *)(pauVar16[8] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar13[9],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[9],auVar21,2);
                  *(longlong *)pauVar16[9] = auVar21._0_8_;
                  *(longlong *)(pauVar16[9] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar13[10],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[10],auVar21,2);
                  *(longlong *)pauVar16[10] = auVar21._0_8_;
                  *(longlong *)(pauVar16[10] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar13[0xb],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[0xb],auVar21,2);
                  *(longlong *)pauVar16[0xb] = auVar21._0_8_;
                  *(longlong *)(pauVar16[0xb] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar13[0xc],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[0xc],auVar21,2);
                  *(longlong *)pauVar16[0xc] = auVar21._0_8_;
                  *(longlong *)(pauVar16[0xc] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar13[0xd],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[0xd],auVar21,2);
                  *(longlong *)pauVar16[0xd] = auVar21._0_8_;
                  *(longlong *)(pauVar16[0xd] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar13[0xe],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[0xe],auVar21,2);
                  *(longlong *)pauVar16[0xe] = auVar21._0_8_;
                  *(longlong *)(pauVar16[0xe] + 8) = auVar21._8_8_;
                  pauVar14 = pauVar13 + 0x10;
                  pauVar12 = pauVar16 + 0x10;
                  auVar21 = FloatVectorMult(auVar1,pauVar13[0xf],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[0xf],auVar21,2);
                  *(longlong *)pauVar16[0xf] = auVar21._0_8_;
                  *(longlong *)(pauVar16[0xf] + 8) = auVar21._8_8_;
                  pauVar13 = pauVar14;
                  pauVar16 = pauVar12;
                } while (pauVar12 != pauVar11);
                goto joined_r0x004b5a9c;
              }
            }
            pauVar11 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
          }
          else if (uVar4 != 0) {
            pauVar11 = (undefined1 (*) [16])(*pauVar16 + iVar7);
            do {
              auVar21 = FloatVectorMult(auVar1,*pauVar14,2,0x20);
              auVar21 = FloatVectorAdd(*pauVar16,auVar21,2);
              *(longlong *)*pauVar16 = auVar21._0_8_;
              *(longlong *)(*pauVar16 + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar14[1],2,0x20);
              auVar22 = FloatVectorAdd(pauVar16[1],auVar21,2);
              auVar21 = pauVar16[2];
              *(longlong *)pauVar16[1] = auVar22._0_8_;
              *(longlong *)(pauVar16[1] + 8) = auVar22._8_8_;
              auVar22 = FloatVectorMult(auVar1,pauVar14[2],2,0x20);
              auVar22 = FloatVectorAdd(auVar21,auVar22,2);
              auVar21 = pauVar16[3];
              *(longlong *)pauVar16[2] = auVar22._0_8_;
              *(longlong *)(pauVar16[2] + 8) = auVar22._8_8_;
              auVar22 = FloatVectorMult(auVar1,pauVar14[3],2,0x20);
              auVar21 = FloatVectorAdd(auVar21,auVar22,2);
              *(longlong *)pauVar16[3] = auVar21._0_8_;
              *(longlong *)(pauVar16[3] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar14[4],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[4],auVar21,2);
              *(longlong *)pauVar16[4] = auVar21._0_8_;
              *(longlong *)(pauVar16[4] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar14[5],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[5],auVar21,2);
              *(longlong *)pauVar16[5] = auVar21._0_8_;
              *(longlong *)(pauVar16[5] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar14[6],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[6],auVar21,2);
              *(longlong *)pauVar16[6] = auVar21._0_8_;
              *(longlong *)(pauVar16[6] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar14[7],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[7],auVar21,2);
              *(longlong *)pauVar16[7] = auVar21._0_8_;
              *(longlong *)(pauVar16[7] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar14[8],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[8],auVar21,2);
              *(longlong *)pauVar16[8] = auVar21._0_8_;
              *(longlong *)(pauVar16[8] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar14[9],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[9],auVar21,2);
              *(longlong *)pauVar16[9] = auVar21._0_8_;
              *(longlong *)(pauVar16[9] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar14[10],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[10],auVar21,2);
              *(longlong *)pauVar16[10] = auVar21._0_8_;
              *(longlong *)(pauVar16[10] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar14[0xb],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[0xb],auVar21,2);
              *(longlong *)pauVar16[0xb] = auVar21._0_8_;
              *(longlong *)(pauVar16[0xb] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar14[0xc],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[0xc],auVar21,2);
              *(longlong *)pauVar16[0xc] = auVar21._0_8_;
              *(longlong *)(pauVar16[0xc] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar14[0xd],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[0xd],auVar21,2);
              *(longlong *)pauVar16[0xd] = auVar21._0_8_;
              *(longlong *)(pauVar16[0xd] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar14[0xe],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[0xe],auVar21,2);
              *(longlong *)pauVar16[0xe] = auVar21._0_8_;
              *(longlong *)(pauVar16[0xe] + 8) = auVar21._8_8_;
              pauVar12 = pauVar14 + 0xf;
              pauVar14 = pauVar14 + 0x10;
              pauVar13 = pauVar16 + 0x10;
              auVar21 = FloatVectorMult(auVar1,*pauVar12,2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[0xf],auVar21,2);
              *(longlong *)pauVar16[0xf] = auVar21._0_8_;
              *(longlong *)(pauVar16[0xf] + 8) = auVar21._8_8_;
              pauVar16 = pauVar13;
            } while (pauVar13 != pauVar11);
          }
        }
joined_r0x004b5a9c:
        if (pauVar11 != pauVar19) {
          do {
            puVar5 = *pauVar14;
            pauVar14 = (undefined1 (*) [16])(*pauVar14 + 4);
            *(float *)*pauVar11 = *(float *)*pauVar11 + fVar20 * *(float *)puVar5;
            pauVar11 = (undefined1 (*) [16])(*pauVar11 + 4);
          } while (pauVar18 != pauVar11);
        }
      }
      else {
        pauVar14 = pauVar9;
        pauVar11 = pauVar16;
        if (uVar8 != 0) {
          if (((uint)pauVar16 & 0xff) == uVar10) {
            if ((uVar10 == 0) ||
               (pauVar11 = (undefined1 (*) [16])((uint)(pauVar16 + 0x10) & 0xffffff00),
               pauVar12 = pauVar9, pauVar16 == pauVar11)) {
              pauVar11 = pauVar16;
              if (pauVar16 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) goto LAB_004b5576;
            }
            else {
              do {
                pauVar14 = (undefined1 (*) [16])(*pauVar12 + 4);
                *(float *)*pauVar16 = *(float *)*pauVar16 + fVar20 * *(float *)*pauVar12;
                pauVar16 = (undefined1 (*) [16])(*pauVar16 + 4);
                pauVar12 = pauVar14;
              } while (pauVar11 != pauVar16);
              pauVar16 = pauVar11;
              if (pauVar11 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) {
LAB_004b5576:
                pauVar11 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
                auVar3._8_8_ = CONCAT44(fVar20,fVar20);
                auVar3._0_8_ = CONCAT44(fVar20,fVar20);
                do {
                  auVar21 = FloatVectorMult(auVar3,*pauVar14,2,0x20);
                  auVar23 = FloatVectorMult(auVar3,pauVar14[1],2,0x20);
                  auVar22 = FloatVectorAdd(*pauVar16,auVar21,2);
                  auVar23 = FloatVectorAdd(pauVar16[1],auVar23,2);
                  auVar21 = pauVar16[2];
                  *(longlong *)pauVar16[1] = auVar23._0_8_;
                  *(longlong *)(pauVar16[1] + 8) = auVar23._8_8_;
                  *(longlong *)*pauVar16 = auVar22._0_8_;
                  *(longlong *)(*pauVar16 + 8) = auVar22._8_8_;
                  auVar22 = FloatVectorMult(auVar3,pauVar14[2],2,0x20);
                  auVar23 = FloatVectorMult(auVar3,pauVar14[3],2,0x20);
                  auVar21 = FloatVectorAdd(auVar21,auVar22,2);
                  auVar22 = FloatVectorAdd(pauVar16[3],auVar23,2);
                  *(longlong *)pauVar16[3] = auVar22._0_8_;
                  *(longlong *)(pauVar16[3] + 8) = auVar22._8_8_;
                  *(longlong *)pauVar16[2] = auVar21._0_8_;
                  *(longlong *)(pauVar16[2] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar3,pauVar14[4],2,0x20);
                  auVar22 = FloatVectorMult(auVar3,pauVar14[5],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[4],auVar21,2);
                  auVar22 = FloatVectorAdd(pauVar16[5],auVar22,2);
                  *(longlong *)pauVar16[5] = auVar22._0_8_;
                  *(longlong *)(pauVar16[5] + 8) = auVar22._8_8_;
                  *(longlong *)pauVar16[4] = auVar21._0_8_;
                  *(longlong *)(pauVar16[4] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar3,pauVar14[6],2,0x20);
                  auVar22 = FloatVectorMult(auVar3,pauVar14[7],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[6],auVar21,2);
                  auVar22 = FloatVectorAdd(pauVar16[7],auVar22,2);
                  *(longlong *)pauVar16[7] = auVar22._0_8_;
                  *(longlong *)(pauVar16[7] + 8) = auVar22._8_8_;
                  *(longlong *)pauVar16[6] = auVar21._0_8_;
                  *(longlong *)(pauVar16[6] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar3,pauVar14[8],2,0x20);
                  auVar22 = FloatVectorMult(auVar3,pauVar14[9],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[8],auVar21,2);
                  auVar22 = FloatVectorAdd(pauVar16[9],auVar22,2);
                  *(longlong *)pauVar16[9] = auVar22._0_8_;
                  *(longlong *)(pauVar16[9] + 8) = auVar22._8_8_;
                  *(longlong *)pauVar16[8] = auVar21._0_8_;
                  *(longlong *)(pauVar16[8] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar3,pauVar14[10],2,0x20);
                  auVar22 = FloatVectorMult(auVar3,pauVar14[0xb],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[10],auVar21,2);
                  auVar22 = FloatVectorAdd(pauVar16[0xb],auVar22,2);
                  *(longlong *)pauVar16[0xb] = auVar22._0_8_;
                  *(longlong *)(pauVar16[0xb] + 8) = auVar22._8_8_;
                  *(longlong *)pauVar16[10] = auVar21._0_8_;
                  *(longlong *)(pauVar16[10] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar3,pauVar14[0xc],2,0x20);
                  auVar22 = FloatVectorMult(auVar3,pauVar14[0xd],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[0xc],auVar21,2);
                  auVar22 = FloatVectorAdd(pauVar16[0xd],auVar22,2);
                  *(longlong *)pauVar16[0xd] = auVar22._0_8_;
                  *(longlong *)(pauVar16[0xd] + 8) = auVar22._8_8_;
                  *(longlong *)pauVar16[0xc] = auVar21._0_8_;
                  *(longlong *)(pauVar16[0xc] + 8) = auVar21._8_8_;
                  pauVar12 = pauVar14 + 0xe;
                  pauVar13 = pauVar14 + 0xf;
                  pauVar14 = pauVar14 + 0x10;
                  auVar21 = FloatVectorMult(auVar3,*pauVar12,2,0x20);
                  auVar22 = FloatVectorMult(auVar3,*pauVar13,2,0x20);
                  pauVar12 = pauVar16 + 0x10;
                  auVar21 = FloatVectorAdd(pauVar16[0xe],auVar21,2);
                  auVar22 = FloatVectorAdd(pauVar16[0xf],auVar22,2);
                  *(longlong *)pauVar16[0xf] = auVar22._0_8_;
                  *(longlong *)(pauVar16[0xf] + 8) = auVar22._8_8_;
                  *(longlong *)pauVar16[0xe] = auVar21._0_8_;
                  *(longlong *)(pauVar16[0xe] + 8) = auVar21._8_8_;
                  pauVar16 = pauVar12;
                } while (pauVar12 != pauVar11);
              }
            }
          }
          else if (uVar4 != 0) {
            auVar2._8_8_ = CONCAT44(fVar20,fVar20);
            auVar2._0_8_ = CONCAT44(fVar20,fVar20);
            pauVar11 = (undefined1 (*) [16])(*pauVar16 + iVar7);
            do {
              auVar21 = FloatVectorMult(auVar2,*pauVar14,2,0x20);
              auVar23 = FloatVectorMult(auVar2,pauVar14[1],2,0x20);
              auVar22 = FloatVectorAdd(*pauVar16,auVar21,2);
              auVar23 = FloatVectorAdd(pauVar16[1],auVar23,2);
              auVar21 = pauVar16[2];
              *(longlong *)pauVar16[1] = auVar23._0_8_;
              *(longlong *)(pauVar16[1] + 8) = auVar23._8_8_;
              *(longlong *)*pauVar16 = auVar22._0_8_;
              *(longlong *)(*pauVar16 + 8) = auVar22._8_8_;
              auVar22 = FloatVectorMult(auVar2,pauVar14[2],2,0x20);
              auVar23 = FloatVectorMult(auVar2,pauVar14[3],2,0x20);
              auVar21 = FloatVectorAdd(auVar21,auVar22,2);
              auVar22 = FloatVectorAdd(pauVar16[3],auVar23,2);
              *(longlong *)pauVar16[3] = auVar22._0_8_;
              *(longlong *)(pauVar16[3] + 8) = auVar22._8_8_;
              *(longlong *)pauVar16[2] = auVar21._0_8_;
              *(longlong *)(pauVar16[2] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar2,pauVar14[4],2,0x20);
              auVar22 = FloatVectorMult(auVar2,pauVar14[5],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[4],auVar21,2);
              auVar22 = FloatVectorAdd(pauVar16[5],auVar22,2);
              *(longlong *)pauVar16[5] = auVar22._0_8_;
              *(longlong *)(pauVar16[5] + 8) = auVar22._8_8_;
              *(longlong *)pauVar16[4] = auVar21._0_8_;
              *(longlong *)(pauVar16[4] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar2,pauVar14[6],2,0x20);
              auVar22 = FloatVectorMult(auVar2,pauVar14[7],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[6],auVar21,2);
              auVar22 = FloatVectorAdd(pauVar16[7],auVar22,2);
              *(longlong *)pauVar16[7] = auVar22._0_8_;
              *(longlong *)(pauVar16[7] + 8) = auVar22._8_8_;
              *(longlong *)pauVar16[6] = auVar21._0_8_;
              *(longlong *)(pauVar16[6] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar2,pauVar14[8],2,0x20);
              auVar22 = FloatVectorMult(auVar2,pauVar14[9],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[8],auVar21,2);
              auVar22 = FloatVectorAdd(pauVar16[9],auVar22,2);
              *(longlong *)pauVar16[9] = auVar22._0_8_;
              *(longlong *)(pauVar16[9] + 8) = auVar22._8_8_;
              *(longlong *)pauVar16[8] = auVar21._0_8_;
              *(longlong *)(pauVar16[8] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar2,pauVar14[10],2,0x20);
              auVar22 = FloatVectorMult(auVar2,pauVar14[0xb],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[10],auVar21,2);
              auVar22 = FloatVectorAdd(pauVar16[0xb],auVar22,2);
              *(longlong *)pauVar16[0xb] = auVar22._0_8_;
              *(longlong *)(pauVar16[0xb] + 8) = auVar22._8_8_;
              *(longlong *)pauVar16[10] = auVar21._0_8_;
              *(longlong *)(pauVar16[10] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar2,pauVar14[0xc],2,0x20);
              auVar22 = FloatVectorMult(auVar2,pauVar14[0xd],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[0xc],auVar21,2);
              auVar22 = FloatVectorAdd(pauVar16[0xd],auVar22,2);
              *(longlong *)pauVar16[0xd] = auVar22._0_8_;
              *(longlong *)(pauVar16[0xd] + 8) = auVar22._8_8_;
              *(longlong *)pauVar16[0xc] = auVar21._0_8_;
              *(longlong *)(pauVar16[0xc] + 8) = auVar21._8_8_;
              pauVar12 = pauVar14 + 0xe;
              pauVar13 = pauVar14 + 0xf;
              pauVar14 = pauVar14 + 0x10;
              auVar21 = FloatVectorMult(auVar2,*pauVar12,2,0x20);
              auVar22 = FloatVectorMult(auVar2,*pauVar13,2,0x20);
              pauVar12 = pauVar16 + 0x10;
              auVar21 = FloatVectorAdd(pauVar16[0xe],auVar21,2);
              auVar22 = FloatVectorAdd(pauVar16[0xf],auVar22,2);
              *(longlong *)pauVar16[0xf] = auVar22._0_8_;
              *(longlong *)(pauVar16[0xf] + 8) = auVar22._8_8_;
              *(longlong *)pauVar16[0xe] = auVar21._0_8_;
              *(longlong *)(pauVar16[0xe] + 8) = auVar21._8_8_;
              pauVar16 = pauVar12;
            } while (pauVar12 != pauVar11);
          }
        }
        if (pauVar11 != pauVar19) {
          do {
            puVar5 = *pauVar14;
            pauVar14 = (undefined1 (*) [16])(*pauVar14 + 4);
            *(float *)*pauVar11 = *(float *)*pauVar11 + fVar20 * *(float *)puVar5;
            pauVar11 = (undefined1 (*) [16])(*pauVar11 + 4);
          } while (pauVar18 != pauVar11);
        }
      }
      iVar17 = iVar17 + 1;
      pauVar18 = (undefined1 (*) [16])(*pauVar18 + param_5 * 4);
    } while (iVar17 != 0x11);
    iVar15 = iVar15 + 1;
    if (iVar15 == 0x11) {
      return;
    }
  } while( true );
}


// ==== 004b6104  FUN_004b6104  size=4018

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_004b6104(int param_1,int param_2,int param_3,uint param_4,int param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  uint uVar4;
  undefined1 *puVar5;
  char cVar6;
  undefined1 (*pauVar7) [16];
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined1 (*pauVar11) [16];
  undefined1 (*pauVar12) [16];
  undefined1 (*pauVar13) [16];
  undefined1 (*pauVar14) [16];
  int iVar15;
  undefined1 (*pauVar16) [16];
  undefined1 (*pauVar17) [16];
  int iVar18;
  undefined1 (*pauVar19) [16];
  float fVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  
  FUN_004b5154();
  cVar6 = DAT_006ec9df;
  uVar4 = param_4 & 0x3fffffc0;
  iVar9 = uVar4 * 4;
  uVar10 = param_4 & 0x3fffffc0;
  iVar15 = 0;
  do {
    iVar18 = 0;
    pauVar7 = (undefined1 (*) [16])(param_2 + param_5 * 0x144 + iVar15 * param_5 * 4);
    uVar8 = (uint)pauVar7 & 0xff;
    pauVar19 = (undefined1 (*) [16])(param_3 + (param_5 * 0x51 + param_4) * 4);
    do {
      fVar20 = *(float *)(iVar15 * 0x4c + param_1 + 0xf20 + iVar18 * 4);
      pauVar17 = (undefined1 (*) [16])(param_3 + param_5 * 0x144 + iVar18 * param_5 * 4);
      pauVar14 = (undefined1 (*) [16])(*pauVar17 + param_4 * 4);
      if (iVar15 == 0) {
        if (cVar6 == '\0') {
          pauVar13 = pauVar7;
          pauVar11 = pauVar17;
          if (uVar10 != 0) {
            auVar21._8_8_ = CONCAT44(fVar20,fVar20);
            auVar21._0_8_ = CONCAT44(fVar20,fVar20);
            if (((uint)pauVar17 & 0xff) == uVar8) {
              if ((uVar8 == 0) ||
                 (pauVar16 = (undefined1 (*) [16])((uint)(pauVar17 + 0x10) & 0xffffff00),
                 pauVar11 = pauVar7, pauVar17 == pauVar16)) {
                pauVar12 = pauVar7;
                if (pauVar17 != (undefined1 (*) [16])((uint)pauVar14 & 0xffffff00))
                goto LAB_004b6f42;
              }
              else {
                do {
                  pauVar13 = (undefined1 (*) [16])(*pauVar11 + 4);
                  *(float *)*pauVar17 = fVar20 * *(float *)*pauVar11;
                  pauVar17 = (undefined1 (*) [16])(*pauVar17 + 4);
                  pauVar11 = pauVar13;
                } while (pauVar16 != pauVar17);
                pauVar12 = pauVar13;
                pauVar17 = pauVar16;
                if (pauVar16 != (undefined1 (*) [16])((uint)pauVar14 & 0xffffff00)) {
LAB_004b6f42:
                  do {
                    pauVar11 = (undefined1 (*) [16])((uint)pauVar14 & 0xffffff00);
                    auVar22 = FloatVectorMult(auVar21,*pauVar12,2,0x20);
                    *(longlong *)*pauVar17 = auVar22._0_8_;
                    *(longlong *)(*pauVar17 + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar12[1],2,0x20);
                    *(longlong *)pauVar17[1] = auVar22._0_8_;
                    *(longlong *)(pauVar17[1] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar12[2],2,0x20);
                    *(longlong *)pauVar17[2] = auVar22._0_8_;
                    *(longlong *)(pauVar17[2] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar12[3],2,0x20);
                    *(longlong *)pauVar17[3] = auVar22._0_8_;
                    *(longlong *)(pauVar17[3] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar12[4],2,0x20);
                    *(longlong *)pauVar17[4] = auVar22._0_8_;
                    *(longlong *)(pauVar17[4] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar12[5],2,0x20);
                    *(longlong *)pauVar17[5] = auVar22._0_8_;
                    *(longlong *)(pauVar17[5] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar12[6],2,0x20);
                    *(longlong *)pauVar17[6] = auVar22._0_8_;
                    *(longlong *)(pauVar17[6] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar12[7],2,0x20);
                    *(longlong *)pauVar17[7] = auVar22._0_8_;
                    *(longlong *)(pauVar17[7] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar12[8],2,0x20);
                    *(longlong *)pauVar17[8] = auVar22._0_8_;
                    *(longlong *)(pauVar17[8] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar12[9],2,0x20);
                    *(longlong *)pauVar17[9] = auVar22._0_8_;
                    *(longlong *)(pauVar17[9] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar12[10],2,0x20);
                    *(longlong *)pauVar17[10] = auVar22._0_8_;
                    *(longlong *)(pauVar17[10] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar12[0xb],2,0x20);
                    *(longlong *)pauVar17[0xb] = auVar22._0_8_;
                    *(longlong *)(pauVar17[0xb] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar12[0xc],2,0x20);
                    *(longlong *)pauVar17[0xc] = auVar22._0_8_;
                    *(longlong *)(pauVar17[0xc] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar12[0xd],2,0x20);
                    *(longlong *)pauVar17[0xd] = auVar22._0_8_;
                    *(longlong *)(pauVar17[0xd] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar12[0xe],2,0x20);
                    *(longlong *)pauVar17[0xe] = auVar22._0_8_;
                    *(longlong *)(pauVar17[0xe] + 8) = auVar22._8_8_;
                    pauVar13 = pauVar12 + 0x10;
                    pauVar16 = pauVar17 + 0x10;
                    auVar22 = FloatVectorMult(auVar21,pauVar12[0xf],2,0x20);
                    *(longlong *)pauVar17[0xf] = auVar22._0_8_;
                    *(longlong *)(pauVar17[0xf] + 8) = auVar22._8_8_;
                    pauVar12 = pauVar13;
                    pauVar17 = pauVar16;
                  } while (pauVar16 != pauVar11);
                  goto joined_r0x004b6f04;
                }
              }
              pauVar11 = (undefined1 (*) [16])((uint)pauVar14 & 0xffffff00);
            }
            else if (uVar4 != 0) {
              pauVar11 = (undefined1 (*) [16])(*pauVar17 + iVar9);
              do {
                auVar22 = FloatVectorMult(auVar21,*pauVar13,2,0x20);
                *(longlong *)*pauVar17 = auVar22._0_8_;
                *(longlong *)(*pauVar17 + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar13[1],2,0x20);
                *(longlong *)pauVar17[1] = auVar22._0_8_;
                *(longlong *)(pauVar17[1] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar13[2],2,0x20);
                *(longlong *)pauVar17[2] = auVar22._0_8_;
                *(longlong *)(pauVar17[2] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar13[3],2,0x20);
                *(longlong *)pauVar17[3] = auVar22._0_8_;
                *(longlong *)(pauVar17[3] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar13[4],2,0x20);
                *(longlong *)pauVar17[4] = auVar22._0_8_;
                *(longlong *)(pauVar17[4] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar13[5],2,0x20);
                *(longlong *)pauVar17[5] = auVar22._0_8_;
                *(longlong *)(pauVar17[5] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar13[6],2,0x20);
                *(longlong *)pauVar17[6] = auVar22._0_8_;
                *(longlong *)(pauVar17[6] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar13[7],2,0x20);
                *(longlong *)pauVar17[7] = auVar22._0_8_;
                *(longlong *)(pauVar17[7] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar13[8],2,0x20);
                *(longlong *)pauVar17[8] = auVar22._0_8_;
                *(longlong *)(pauVar17[8] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar13[9],2,0x20);
                *(longlong *)pauVar17[9] = auVar22._0_8_;
                *(longlong *)(pauVar17[9] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar13[10],2,0x20);
                *(longlong *)pauVar17[10] = auVar22._0_8_;
                *(longlong *)(pauVar17[10] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar13[0xb],2,0x20);
                *(longlong *)pauVar17[0xb] = auVar22._0_8_;
                *(longlong *)(pauVar17[0xb] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar13[0xc],2,0x20);
                *(longlong *)pauVar17[0xc] = auVar22._0_8_;
                *(longlong *)(pauVar17[0xc] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar13[0xd],2,0x20);
                *(longlong *)pauVar17[0xd] = auVar22._0_8_;
                *(longlong *)(pauVar17[0xd] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar13[0xe],2,0x20);
                *(longlong *)pauVar17[0xe] = auVar22._0_8_;
                *(longlong *)(pauVar17[0xe] + 8) = auVar22._8_8_;
                pauVar16 = pauVar13 + 0xf;
                pauVar13 = pauVar13 + 0x10;
                pauVar12 = pauVar17 + 0x10;
                auVar22 = FloatVectorMult(auVar21,*pauVar16,2,0x20);
                *(longlong *)pauVar17[0xf] = auVar22._0_8_;
                *(longlong *)(pauVar17[0xf] + 8) = auVar22._8_8_;
                pauVar17 = pauVar12;
              } while (pauVar12 != pauVar11);
            }
          }
joined_r0x004b6f04:
          if (pauVar11 != pauVar14) {
            do {
              puVar5 = *pauVar13;
              pauVar13 = (undefined1 (*) [16])(*pauVar13 + 4);
              *(float *)*pauVar11 = fVar20 * *(float *)puVar5;
              pauVar11 = (undefined1 (*) [16])(*pauVar11 + 4);
            } while (pauVar19 != pauVar11);
          }
        }
        else {
          pauVar13 = pauVar7;
          pauVar11 = pauVar17;
          if (uVar10 != 0) {
            if (((uint)pauVar17 & 0xff) == uVar8) {
              if ((uVar8 == 0) ||
                 (pauVar16 = (undefined1 (*) [16])((uint)(pauVar17 + 0x10) & 0xffffff00),
                 pauVar11 = pauVar7, pauVar17 == pauVar16)) {
                if (pauVar17 != (undefined1 (*) [16])((uint)pauVar14 & 0xffffff00))
                goto LAB_004b6a66;
              }
              else {
                do {
                  pauVar13 = (undefined1 (*) [16])(*pauVar11 + 4);
                  *(float *)*pauVar17 = fVar20 * *(float *)*pauVar11;
                  pauVar17 = (undefined1 (*) [16])(*pauVar17 + 4);
                  pauVar11 = pauVar13;
                } while (pauVar16 != pauVar17);
                pauVar17 = pauVar16;
                if (pauVar16 != (undefined1 (*) [16])((uint)pauVar14 & 0xffffff00)) {
LAB_004b6a66:
                  pauVar11 = (undefined1 (*) [16])((uint)pauVar14 & 0xffffff00);
                  auVar23._8_8_ = CONCAT44(fVar20,fVar20);
                  auVar23._0_8_ = CONCAT44(fVar20,fVar20);
                  do {
                    auVar21 = FloatVectorMult(auVar23,pauVar13[1],2,0x20);
                    auVar22 = FloatVectorMult(auVar23,*pauVar13,2,0x20);
                    *(longlong *)pauVar17[1] = auVar21._0_8_;
                    *(longlong *)(pauVar17[1] + 8) = auVar21._8_8_;
                    *(longlong *)*pauVar17 = auVar22._0_8_;
                    *(longlong *)(*pauVar17 + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar23,pauVar13[2],2,0x20);
                    auVar21 = FloatVectorMult(auVar23,pauVar13[3],2,0x20);
                    *(longlong *)pauVar17[2] = auVar22._0_8_;
                    *(longlong *)(pauVar17[2] + 8) = auVar22._8_8_;
                    *(longlong *)pauVar17[3] = auVar21._0_8_;
                    *(longlong *)(pauVar17[3] + 8) = auVar21._8_8_;
                    auVar21 = FloatVectorMult(auVar23,pauVar13[5],2,0x20);
                    auVar22 = FloatVectorMult(auVar23,pauVar13[4],2,0x20);
                    *(longlong *)pauVar17[5] = auVar21._0_8_;
                    *(longlong *)(pauVar17[5] + 8) = auVar21._8_8_;
                    *(longlong *)pauVar17[4] = auVar22._0_8_;
                    *(longlong *)(pauVar17[4] + 8) = auVar22._8_8_;
                    auVar21 = FloatVectorMult(auVar23,pauVar13[7],2,0x20);
                    auVar22 = FloatVectorMult(auVar23,pauVar13[6],2,0x20);
                    *(longlong *)pauVar17[7] = auVar21._0_8_;
                    *(longlong *)(pauVar17[7] + 8) = auVar21._8_8_;
                    *(longlong *)pauVar17[6] = auVar22._0_8_;
                    *(longlong *)(pauVar17[6] + 8) = auVar22._8_8_;
                    auVar21 = FloatVectorMult(auVar23,pauVar13[9],2,0x20);
                    auVar22 = FloatVectorMult(auVar23,pauVar13[8],2,0x20);
                    *(longlong *)pauVar17[9] = auVar21._0_8_;
                    *(longlong *)(pauVar17[9] + 8) = auVar21._8_8_;
                    *(longlong *)pauVar17[8] = auVar22._0_8_;
                    *(longlong *)(pauVar17[8] + 8) = auVar22._8_8_;
                    auVar21 = FloatVectorMult(auVar23,pauVar13[0xb],2,0x20);
                    auVar22 = FloatVectorMult(auVar23,pauVar13[10],2,0x20);
                    *(longlong *)pauVar17[0xb] = auVar21._0_8_;
                    *(longlong *)(pauVar17[0xb] + 8) = auVar21._8_8_;
                    *(longlong *)pauVar17[10] = auVar22._0_8_;
                    *(longlong *)(pauVar17[10] + 8) = auVar22._8_8_;
                    auVar21 = FloatVectorMult(auVar23,pauVar13[0xd],2,0x20);
                    auVar22 = FloatVectorMult(auVar23,pauVar13[0xc],2,0x20);
                    *(longlong *)pauVar17[0xd] = auVar21._0_8_;
                    *(longlong *)(pauVar17[0xd] + 8) = auVar21._8_8_;
                    *(longlong *)pauVar17[0xc] = auVar22._0_8_;
                    *(longlong *)(pauVar17[0xc] + 8) = auVar22._8_8_;
                    pauVar16 = pauVar13 + 0xf;
                    pauVar12 = pauVar13 + 0xe;
                    pauVar13 = pauVar13 + 0x10;
                    auVar21 = FloatVectorMult(auVar23,*pauVar16,2,0x20);
                    auVar22 = FloatVectorMult(auVar23,*pauVar12,2,0x20);
                    *(longlong *)pauVar17[0xf] = auVar21._0_8_;
                    *(longlong *)(pauVar17[0xf] + 8) = auVar21._8_8_;
                    pauVar16 = pauVar17 + 0x10;
                    *(longlong *)pauVar17[0xe] = auVar22._0_8_;
                    *(longlong *)(pauVar17[0xe] + 8) = auVar22._8_8_;
                    pauVar17 = pauVar16;
                  } while (pauVar16 != pauVar11);
                  goto joined_r0x004b6878;
                }
              }
              pauVar11 = (undefined1 (*) [16])((uint)pauVar14 & 0xffffff00);
            }
            else if (uVar4 != 0) {
              auVar22._8_8_ = CONCAT44(fVar20,fVar20);
              auVar22._0_8_ = CONCAT44(fVar20,fVar20);
              pauVar11 = (undefined1 (*) [16])(*pauVar17 + iVar9);
              do {
                auVar21 = FloatVectorMult(auVar22,pauVar13[1],2,0x20);
                auVar23 = FloatVectorMult(auVar22,*pauVar13,2,0x20);
                *(longlong *)pauVar17[1] = auVar21._0_8_;
                *(longlong *)(pauVar17[1] + 8) = auVar21._8_8_;
                *(longlong *)*pauVar17 = auVar23._0_8_;
                *(longlong *)(*pauVar17 + 8) = auVar23._8_8_;
                auVar23 = FloatVectorMult(auVar22,pauVar13[2],2,0x20);
                auVar21 = FloatVectorMult(auVar22,pauVar13[3],2,0x20);
                *(longlong *)pauVar17[2] = auVar23._0_8_;
                *(longlong *)(pauVar17[2] + 8) = auVar23._8_8_;
                *(longlong *)pauVar17[3] = auVar21._0_8_;
                *(longlong *)(pauVar17[3] + 8) = auVar21._8_8_;
                auVar21 = FloatVectorMult(auVar22,pauVar13[5],2,0x20);
                auVar23 = FloatVectorMult(auVar22,pauVar13[4],2,0x20);
                *(longlong *)pauVar17[5] = auVar21._0_8_;
                *(longlong *)(pauVar17[5] + 8) = auVar21._8_8_;
                *(longlong *)pauVar17[4] = auVar23._0_8_;
                *(longlong *)(pauVar17[4] + 8) = auVar23._8_8_;
                auVar21 = FloatVectorMult(auVar22,pauVar13[7],2,0x20);
                auVar23 = FloatVectorMult(auVar22,pauVar13[6],2,0x20);
                *(longlong *)pauVar17[7] = auVar21._0_8_;
                *(longlong *)(pauVar17[7] + 8) = auVar21._8_8_;
                *(longlong *)pauVar17[6] = auVar23._0_8_;
                *(longlong *)(pauVar17[6] + 8) = auVar23._8_8_;
                auVar21 = FloatVectorMult(auVar22,pauVar13[9],2,0x20);
                auVar23 = FloatVectorMult(auVar22,pauVar13[8],2,0x20);
                *(longlong *)pauVar17[9] = auVar21._0_8_;
                *(longlong *)(pauVar17[9] + 8) = auVar21._8_8_;
                *(longlong *)pauVar17[8] = auVar23._0_8_;
                *(longlong *)(pauVar17[8] + 8) = auVar23._8_8_;
                auVar21 = FloatVectorMult(auVar22,pauVar13[0xb],2,0x20);
                auVar23 = FloatVectorMult(auVar22,pauVar13[10],2,0x20);
                *(longlong *)pauVar17[0xb] = auVar21._0_8_;
                *(longlong *)(pauVar17[0xb] + 8) = auVar21._8_8_;
                *(longlong *)pauVar17[10] = auVar23._0_8_;
                *(longlong *)(pauVar17[10] + 8) = auVar23._8_8_;
                auVar21 = FloatVectorMult(auVar22,pauVar13[0xd],2,0x20);
                auVar23 = FloatVectorMult(auVar22,pauVar13[0xc],2,0x20);
                *(longlong *)pauVar17[0xd] = auVar21._0_8_;
                *(longlong *)(pauVar17[0xd] + 8) = auVar21._8_8_;
                *(longlong *)pauVar17[0xc] = auVar23._0_8_;
                *(longlong *)(pauVar17[0xc] + 8) = auVar23._8_8_;
                pauVar16 = pauVar13 + 0xf;
                pauVar12 = pauVar13 + 0xe;
                pauVar13 = pauVar13 + 0x10;
                auVar21 = FloatVectorMult(auVar22,*pauVar16,2,0x20);
                auVar23 = FloatVectorMult(auVar22,*pauVar12,2,0x20);
                *(longlong *)pauVar17[0xf] = auVar21._0_8_;
                *(longlong *)(pauVar17[0xf] + 8) = auVar21._8_8_;
                pauVar16 = pauVar17 + 0x10;
                *(longlong *)pauVar17[0xe] = auVar23._0_8_;
                *(longlong *)(pauVar17[0xe] + 8) = auVar23._8_8_;
                pauVar17 = pauVar16;
              } while (pauVar16 != pauVar11);
            }
          }
joined_r0x004b6878:
          if (pauVar11 != pauVar14) {
            do {
              puVar5 = *pauVar13;
              pauVar13 = (undefined1 (*) [16])(*pauVar13 + 4);
              *(float *)*pauVar11 = fVar20 * *(float *)puVar5;
              pauVar11 = (undefined1 (*) [16])(*pauVar11 + 4);
            } while (pauVar19 != pauVar11);
          }
        }
      }
      else if (cVar6 == '\0') {
        pauVar13 = pauVar7;
        pauVar11 = pauVar17;
        if (uVar10 != 0) {
          auVar1._8_8_ = CONCAT44(fVar20,fVar20);
          auVar1._0_8_ = CONCAT44(fVar20,fVar20);
          if (((uint)pauVar17 & 0xff) == uVar8) {
            if ((uVar8 == 0) ||
               (pauVar16 = (undefined1 (*) [16])((uint)(pauVar17 + 0x10) & 0xffffff00),
               pauVar11 = pauVar7, pauVar17 == pauVar16)) {
              pauVar12 = pauVar7;
              if (pauVar17 != (undefined1 (*) [16])((uint)pauVar14 & 0xffffff00)) goto LAB_004b6bde;
            }
            else {
              do {
                pauVar13 = (undefined1 (*) [16])(*pauVar11 + 4);
                *(float *)*pauVar17 = *(float *)*pauVar17 + fVar20 * *(float *)*pauVar11;
                pauVar17 = (undefined1 (*) [16])(*pauVar17 + 4);
                pauVar11 = pauVar13;
              } while (pauVar16 != pauVar17);
              pauVar12 = pauVar13;
              pauVar17 = pauVar16;
              if (pauVar16 != (undefined1 (*) [16])((uint)pauVar14 & 0xffffff00)) {
LAB_004b6bde:
                do {
                  pauVar11 = (undefined1 (*) [16])((uint)pauVar14 & 0xffffff00);
                  auVar21 = FloatVectorMult(auVar1,*pauVar12,2,0x20);
                  auVar21 = FloatVectorAdd(*pauVar17,auVar21,2);
                  *(longlong *)*pauVar17 = auVar21._0_8_;
                  *(longlong *)(*pauVar17 + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar12[1],2,0x20);
                  auVar22 = FloatVectorAdd(pauVar17[1],auVar21,2);
                  auVar21 = pauVar17[2];
                  *(longlong *)pauVar17[1] = auVar22._0_8_;
                  *(longlong *)(pauVar17[1] + 8) = auVar22._8_8_;
                  auVar22 = FloatVectorMult(auVar1,pauVar12[2],2,0x20);
                  auVar22 = FloatVectorAdd(auVar21,auVar22,2);
                  auVar21 = pauVar17[3];
                  *(longlong *)pauVar17[2] = auVar22._0_8_;
                  *(longlong *)(pauVar17[2] + 8) = auVar22._8_8_;
                  auVar22 = FloatVectorMult(auVar1,pauVar12[3],2,0x20);
                  auVar21 = FloatVectorAdd(auVar21,auVar22,2);
                  *(longlong *)pauVar17[3] = auVar21._0_8_;
                  *(longlong *)(pauVar17[3] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar12[4],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar17[4],auVar21,2);
                  *(longlong *)pauVar17[4] = auVar21._0_8_;
                  *(longlong *)(pauVar17[4] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar12[5],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar17[5],auVar21,2);
                  *(longlong *)pauVar17[5] = auVar21._0_8_;
                  *(longlong *)(pauVar17[5] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar12[6],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar17[6],auVar21,2);
                  *(longlong *)pauVar17[6] = auVar21._0_8_;
                  *(longlong *)(pauVar17[6] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar12[7],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar17[7],auVar21,2);
                  *(longlong *)pauVar17[7] = auVar21._0_8_;
                  *(longlong *)(pauVar17[7] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar12[8],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar17[8],auVar21,2);
                  *(longlong *)pauVar17[8] = auVar21._0_8_;
                  *(longlong *)(pauVar17[8] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar12[9],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar17[9],auVar21,2);
                  *(longlong *)pauVar17[9] = auVar21._0_8_;
                  *(longlong *)(pauVar17[9] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar12[10],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar17[10],auVar21,2);
                  *(longlong *)pauVar17[10] = auVar21._0_8_;
                  *(longlong *)(pauVar17[10] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar12[0xb],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar17[0xb],auVar21,2);
                  *(longlong *)pauVar17[0xb] = auVar21._0_8_;
                  *(longlong *)(pauVar17[0xb] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar12[0xc],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar17[0xc],auVar21,2);
                  *(longlong *)pauVar17[0xc] = auVar21._0_8_;
                  *(longlong *)(pauVar17[0xc] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar12[0xd],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar17[0xd],auVar21,2);
                  *(longlong *)pauVar17[0xd] = auVar21._0_8_;
                  *(longlong *)(pauVar17[0xd] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar12[0xe],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar17[0xe],auVar21,2);
                  *(longlong *)pauVar17[0xe] = auVar21._0_8_;
                  *(longlong *)(pauVar17[0xe] + 8) = auVar21._8_8_;
                  pauVar13 = pauVar12 + 0x10;
                  pauVar16 = pauVar17 + 0x10;
                  auVar21 = FloatVectorMult(auVar1,pauVar12[0xf],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar17[0xf],auVar21,2);
                  *(longlong *)pauVar17[0xf] = auVar21._0_8_;
                  *(longlong *)(pauVar17[0xf] + 8) = auVar21._8_8_;
                  pauVar12 = pauVar13;
                  pauVar17 = pauVar16;
                } while (pauVar16 != pauVar11);
                goto joined_r0x004b6a52;
              }
            }
            pauVar11 = (undefined1 (*) [16])((uint)pauVar14 & 0xffffff00);
          }
          else if (uVar4 != 0) {
            pauVar11 = (undefined1 (*) [16])(*pauVar17 + iVar9);
            do {
              auVar21 = FloatVectorMult(auVar1,*pauVar13,2,0x20);
              auVar21 = FloatVectorAdd(*pauVar17,auVar21,2);
              *(longlong *)*pauVar17 = auVar21._0_8_;
              *(longlong *)(*pauVar17 + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar13[1],2,0x20);
              auVar22 = FloatVectorAdd(pauVar17[1],auVar21,2);
              auVar21 = pauVar17[2];
              *(longlong *)pauVar17[1] = auVar22._0_8_;
              *(longlong *)(pauVar17[1] + 8) = auVar22._8_8_;
              auVar22 = FloatVectorMult(auVar1,pauVar13[2],2,0x20);
              auVar22 = FloatVectorAdd(auVar21,auVar22,2);
              auVar21 = pauVar17[3];
              *(longlong *)pauVar17[2] = auVar22._0_8_;
              *(longlong *)(pauVar17[2] + 8) = auVar22._8_8_;
              auVar22 = FloatVectorMult(auVar1,pauVar13[3],2,0x20);
              auVar21 = FloatVectorAdd(auVar21,auVar22,2);
              *(longlong *)pauVar17[3] = auVar21._0_8_;
              *(longlong *)(pauVar17[3] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar13[4],2,0x20);
              auVar21 = FloatVectorAdd(pauVar17[4],auVar21,2);
              *(longlong *)pauVar17[4] = auVar21._0_8_;
              *(longlong *)(pauVar17[4] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar13[5],2,0x20);
              auVar21 = FloatVectorAdd(pauVar17[5],auVar21,2);
              *(longlong *)pauVar17[5] = auVar21._0_8_;
              *(longlong *)(pauVar17[5] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar13[6],2,0x20);
              auVar21 = FloatVectorAdd(pauVar17[6],auVar21,2);
              *(longlong *)pauVar17[6] = auVar21._0_8_;
              *(longlong *)(pauVar17[6] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar13[7],2,0x20);
              auVar21 = FloatVectorAdd(pauVar17[7],auVar21,2);
              *(longlong *)pauVar17[7] = auVar21._0_8_;
              *(longlong *)(pauVar17[7] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar13[8],2,0x20);
              auVar21 = FloatVectorAdd(pauVar17[8],auVar21,2);
              *(longlong *)pauVar17[8] = auVar21._0_8_;
              *(longlong *)(pauVar17[8] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar13[9],2,0x20);
              auVar21 = FloatVectorAdd(pauVar17[9],auVar21,2);
              *(longlong *)pauVar17[9] = auVar21._0_8_;
              *(longlong *)(pauVar17[9] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar13[10],2,0x20);
              auVar21 = FloatVectorAdd(pauVar17[10],auVar21,2);
              *(longlong *)pauVar17[10] = auVar21._0_8_;
              *(longlong *)(pauVar17[10] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar13[0xb],2,0x20);
              auVar21 = FloatVectorAdd(pauVar17[0xb],auVar21,2);
              *(longlong *)pauVar17[0xb] = auVar21._0_8_;
              *(longlong *)(pauVar17[0xb] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar13[0xc],2,0x20);
              auVar21 = FloatVectorAdd(pauVar17[0xc],auVar21,2);
              *(longlong *)pauVar17[0xc] = auVar21._0_8_;
              *(longlong *)(pauVar17[0xc] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar13[0xd],2,0x20);
              auVar21 = FloatVectorAdd(pauVar17[0xd],auVar21,2);
              *(longlong *)pauVar17[0xd] = auVar21._0_8_;
              *(longlong *)(pauVar17[0xd] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar13[0xe],2,0x20);
              auVar21 = FloatVectorAdd(pauVar17[0xe],auVar21,2);
              *(longlong *)pauVar17[0xe] = auVar21._0_8_;
              *(longlong *)(pauVar17[0xe] + 8) = auVar21._8_8_;
              pauVar16 = pauVar13 + 0xf;
              pauVar13 = pauVar13 + 0x10;
              pauVar12 = pauVar17 + 0x10;
              auVar21 = FloatVectorMult(auVar1,*pauVar16,2,0x20);
              auVar21 = FloatVectorAdd(pauVar17[0xf],auVar21,2);
              *(longlong *)pauVar17[0xf] = auVar21._0_8_;
              *(longlong *)(pauVar17[0xf] + 8) = auVar21._8_8_;
              pauVar17 = pauVar12;
            } while (pauVar12 != pauVar11);
          }
        }
joined_r0x004b6a52:
        if (pauVar11 != pauVar14) {
          do {
            puVar5 = *pauVar13;
            pauVar13 = (undefined1 (*) [16])(*pauVar13 + 4);
            *(float *)*pauVar11 = *(float *)*pauVar11 + fVar20 * *(float *)puVar5;
            pauVar11 = (undefined1 (*) [16])(*pauVar11 + 4);
          } while (pauVar19 != pauVar11);
        }
      }
      else {
        pauVar13 = pauVar7;
        pauVar11 = pauVar17;
        if (uVar10 != 0) {
          if (((uint)pauVar17 & 0xff) == uVar8) {
            if ((uVar8 == 0) ||
               (pauVar11 = (undefined1 (*) [16])((uint)(pauVar17 + 0x10) & 0xffffff00),
               pauVar16 = pauVar7, pauVar17 == pauVar11)) {
              pauVar11 = pauVar17;
              if (pauVar17 != (undefined1 (*) [16])((uint)pauVar14 & 0xffffff00)) goto LAB_004b652a;
            }
            else {
              do {
                pauVar13 = (undefined1 (*) [16])(*pauVar16 + 4);
                *(float *)*pauVar17 = *(float *)*pauVar17 + fVar20 * *(float *)*pauVar16;
                pauVar17 = (undefined1 (*) [16])(*pauVar17 + 4);
                pauVar16 = pauVar13;
              } while (pauVar11 != pauVar17);
              pauVar17 = pauVar11;
              if (pauVar11 != (undefined1 (*) [16])((uint)pauVar14 & 0xffffff00)) {
LAB_004b652a:
                pauVar11 = (undefined1 (*) [16])((uint)pauVar14 & 0xffffff00);
                auVar3._8_8_ = CONCAT44(fVar20,fVar20);
                auVar3._0_8_ = CONCAT44(fVar20,fVar20);
                do {
                  auVar21 = FloatVectorMult(auVar3,*pauVar13,2,0x20);
                  auVar23 = FloatVectorMult(auVar3,pauVar13[1],2,0x20);
                  auVar22 = FloatVectorAdd(*pauVar17,auVar21,2);
                  auVar23 = FloatVectorAdd(pauVar17[1],auVar23,2);
                  auVar21 = pauVar17[2];
                  *(longlong *)pauVar17[1] = auVar23._0_8_;
                  *(longlong *)(pauVar17[1] + 8) = auVar23._8_8_;
                  *(longlong *)*pauVar17 = auVar22._0_8_;
                  *(longlong *)(*pauVar17 + 8) = auVar22._8_8_;
                  auVar22 = FloatVectorMult(auVar3,pauVar13[2],2,0x20);
                  auVar23 = FloatVectorMult(auVar3,pauVar13[3],2,0x20);
                  auVar21 = FloatVectorAdd(auVar21,auVar22,2);
                  auVar22 = FloatVectorAdd(pauVar17[3],auVar23,2);
                  *(longlong *)pauVar17[3] = auVar22._0_8_;
                  *(longlong *)(pauVar17[3] + 8) = auVar22._8_8_;
                  *(longlong *)pauVar17[2] = auVar21._0_8_;
                  *(longlong *)(pauVar17[2] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar3,pauVar13[4],2,0x20);
                  auVar22 = FloatVectorMult(auVar3,pauVar13[5],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar17[4],auVar21,2);
                  auVar22 = FloatVectorAdd(pauVar17[5],auVar22,2);
                  *(longlong *)pauVar17[5] = auVar22._0_8_;
                  *(longlong *)(pauVar17[5] + 8) = auVar22._8_8_;
                  *(longlong *)pauVar17[4] = auVar21._0_8_;
                  *(longlong *)(pauVar17[4] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar3,pauVar13[6],2,0x20);
                  auVar22 = FloatVectorMult(auVar3,pauVar13[7],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar17[6],auVar21,2);
                  auVar22 = FloatVectorAdd(pauVar17[7],auVar22,2);
                  *(longlong *)pauVar17[7] = auVar22._0_8_;
                  *(longlong *)(pauVar17[7] + 8) = auVar22._8_8_;
                  *(longlong *)pauVar17[6] = auVar21._0_8_;
                  *(longlong *)(pauVar17[6] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar3,pauVar13[8],2,0x20);
                  auVar22 = FloatVectorMult(auVar3,pauVar13[9],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar17[8],auVar21,2);
                  auVar22 = FloatVectorAdd(pauVar17[9],auVar22,2);
                  *(longlong *)pauVar17[9] = auVar22._0_8_;
                  *(longlong *)(pauVar17[9] + 8) = auVar22._8_8_;
                  *(longlong *)pauVar17[8] = auVar21._0_8_;
                  *(longlong *)(pauVar17[8] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar3,pauVar13[10],2,0x20);
                  auVar22 = FloatVectorMult(auVar3,pauVar13[0xb],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar17[10],auVar21,2);
                  auVar22 = FloatVectorAdd(pauVar17[0xb],auVar22,2);
                  *(longlong *)pauVar17[0xb] = auVar22._0_8_;
                  *(longlong *)(pauVar17[0xb] + 8) = auVar22._8_8_;
                  *(longlong *)pauVar17[10] = auVar21._0_8_;
                  *(longlong *)(pauVar17[10] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar3,pauVar13[0xc],2,0x20);
                  auVar22 = FloatVectorMult(auVar3,pauVar13[0xd],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar17[0xc],auVar21,2);
                  auVar22 = FloatVectorAdd(pauVar17[0xd],auVar22,2);
                  *(longlong *)pauVar17[0xd] = auVar22._0_8_;
                  *(longlong *)(pauVar17[0xd] + 8) = auVar22._8_8_;
                  *(longlong *)pauVar17[0xc] = auVar21._0_8_;
                  *(longlong *)(pauVar17[0xc] + 8) = auVar21._8_8_;
                  pauVar16 = pauVar13 + 0xe;
                  pauVar12 = pauVar13 + 0xf;
                  pauVar13 = pauVar13 + 0x10;
                  auVar21 = FloatVectorMult(auVar3,*pauVar16,2,0x20);
                  auVar22 = FloatVectorMult(auVar3,*pauVar12,2,0x20);
                  pauVar16 = pauVar17 + 0x10;
                  auVar21 = FloatVectorAdd(pauVar17[0xe],auVar21,2);
                  auVar22 = FloatVectorAdd(pauVar17[0xf],auVar22,2);
                  *(longlong *)pauVar17[0xf] = auVar22._0_8_;
                  *(longlong *)(pauVar17[0xf] + 8) = auVar22._8_8_;
                  *(longlong *)pauVar17[0xe] = auVar21._0_8_;
                  *(longlong *)(pauVar17[0xe] + 8) = auVar21._8_8_;
                  pauVar17 = pauVar16;
                } while (pauVar16 != pauVar11);
              }
            }
          }
          else if (uVar4 != 0) {
            auVar2._8_8_ = CONCAT44(fVar20,fVar20);
            auVar2._0_8_ = CONCAT44(fVar20,fVar20);
            pauVar11 = (undefined1 (*) [16])(*pauVar17 + iVar9);
            do {
              auVar21 = FloatVectorMult(auVar2,*pauVar13,2,0x20);
              auVar23 = FloatVectorMult(auVar2,pauVar13[1],2,0x20);
              auVar22 = FloatVectorAdd(*pauVar17,auVar21,2);
              auVar23 = FloatVectorAdd(pauVar17[1],auVar23,2);
              auVar21 = pauVar17[2];
              *(longlong *)pauVar17[1] = auVar23._0_8_;
              *(longlong *)(pauVar17[1] + 8) = auVar23._8_8_;
              *(longlong *)*pauVar17 = auVar22._0_8_;
              *(longlong *)(*pauVar17 + 8) = auVar22._8_8_;
              auVar22 = FloatVectorMult(auVar2,pauVar13[2],2,0x20);
              auVar23 = FloatVectorMult(auVar2,pauVar13[3],2,0x20);
              auVar21 = FloatVectorAdd(auVar21,auVar22,2);
              auVar22 = FloatVectorAdd(pauVar17[3],auVar23,2);
              *(longlong *)pauVar17[3] = auVar22._0_8_;
              *(longlong *)(pauVar17[3] + 8) = auVar22._8_8_;
              *(longlong *)pauVar17[2] = auVar21._0_8_;
              *(longlong *)(pauVar17[2] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar2,pauVar13[4],2,0x20);
              auVar22 = FloatVectorMult(auVar2,pauVar13[5],2,0x20);
              auVar21 = FloatVectorAdd(pauVar17[4],auVar21,2);
              auVar22 = FloatVectorAdd(pauVar17[5],auVar22,2);
              *(longlong *)pauVar17[5] = auVar22._0_8_;
              *(longlong *)(pauVar17[5] + 8) = auVar22._8_8_;
              *(longlong *)pauVar17[4] = auVar21._0_8_;
              *(longlong *)(pauVar17[4] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar2,pauVar13[6],2,0x20);
              auVar22 = FloatVectorMult(auVar2,pauVar13[7],2,0x20);
              auVar21 = FloatVectorAdd(pauVar17[6],auVar21,2);
              auVar22 = FloatVectorAdd(pauVar17[7],auVar22,2);
              *(longlong *)pauVar17[7] = auVar22._0_8_;
              *(longlong *)(pauVar17[7] + 8) = auVar22._8_8_;
              *(longlong *)pauVar17[6] = auVar21._0_8_;
              *(longlong *)(pauVar17[6] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar2,pauVar13[8],2,0x20);
              auVar22 = FloatVectorMult(auVar2,pauVar13[9],2,0x20);
              auVar21 = FloatVectorAdd(pauVar17[8],auVar21,2);
              auVar22 = FloatVectorAdd(pauVar17[9],auVar22,2);
              *(longlong *)pauVar17[9] = auVar22._0_8_;
              *(longlong *)(pauVar17[9] + 8) = auVar22._8_8_;
              *(longlong *)pauVar17[8] = auVar21._0_8_;
              *(longlong *)(pauVar17[8] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar2,pauVar13[10],2,0x20);
              auVar22 = FloatVectorMult(auVar2,pauVar13[0xb],2,0x20);
              auVar21 = FloatVectorAdd(pauVar17[10],auVar21,2);
              auVar22 = FloatVectorAdd(pauVar17[0xb],auVar22,2);
              *(longlong *)pauVar17[0xb] = auVar22._0_8_;
              *(longlong *)(pauVar17[0xb] + 8) = auVar22._8_8_;
              *(longlong *)pauVar17[10] = auVar21._0_8_;
              *(longlong *)(pauVar17[10] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar2,pauVar13[0xc],2,0x20);
              auVar22 = FloatVectorMult(auVar2,pauVar13[0xd],2,0x20);
              auVar21 = FloatVectorAdd(pauVar17[0xc],auVar21,2);
              auVar22 = FloatVectorAdd(pauVar17[0xd],auVar22,2);
              *(longlong *)pauVar17[0xd] = auVar22._0_8_;
              *(longlong *)(pauVar17[0xd] + 8) = auVar22._8_8_;
              *(longlong *)pauVar17[0xc] = auVar21._0_8_;
              *(longlong *)(pauVar17[0xc] + 8) = auVar21._8_8_;
              pauVar16 = pauVar13 + 0xe;
              pauVar12 = pauVar13 + 0xf;
              pauVar13 = pauVar13 + 0x10;
              auVar21 = FloatVectorMult(auVar2,*pauVar16,2,0x20);
              auVar22 = FloatVectorMult(auVar2,*pauVar12,2,0x20);
              pauVar16 = pauVar17 + 0x10;
              auVar21 = FloatVectorAdd(pauVar17[0xe],auVar21,2);
              auVar22 = FloatVectorAdd(pauVar17[0xf],auVar22,2);
              *(longlong *)pauVar17[0xf] = auVar22._0_8_;
              *(longlong *)(pauVar17[0xf] + 8) = auVar22._8_8_;
              *(longlong *)pauVar17[0xe] = auVar21._0_8_;
              *(longlong *)(pauVar17[0xe] + 8) = auVar21._8_8_;
              pauVar17 = pauVar16;
            } while (pauVar16 != pauVar11);
          }
        }
        if (pauVar11 != pauVar14) {
          do {
            puVar5 = *pauVar13;
            pauVar13 = (undefined1 (*) [16])(*pauVar13 + 4);
            *(float *)*pauVar11 = *(float *)*pauVar11 + fVar20 * *(float *)puVar5;
            pauVar11 = (undefined1 (*) [16])(*pauVar11 + 4);
          } while (pauVar19 != pauVar11);
        }
      }
      iVar18 = iVar18 + 1;
      pauVar19 = (undefined1 (*) [16])(*pauVar19 + param_5 * 4);
    } while (iVar18 != 0x13);
    iVar15 = iVar15 + 1;
    if (iVar15 == 0x13) {
      return;
    }
  } while( true );
}


