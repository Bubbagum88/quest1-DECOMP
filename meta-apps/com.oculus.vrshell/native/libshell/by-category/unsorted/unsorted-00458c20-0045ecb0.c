// unsorted part 47 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00458c20  FUN_00458c20  [none]
//   00458f78  FUN_00458f78  [none]
//   004591b2  FUN_004591b2  [none]
//   00459310  FUN_00459310  [none]
//   004594e0  FUN_004594e0  [none]
//   00459838  FUN_00459838  [none]
//   00459a80  FUN_00459a80  [none]
//   00459c38  FUN_00459c38  [none]
//   00459d8c  FUN_00459d8c  [none]
//   00459f8c  FUN_00459f8c  [none]
//   0045a644  FUN_0045a644  [none]
//   0045a79c  FUN_0045a79c  [none]
//   0045aa58  FUN_0045aa58  [none]
//   0045b078  FUN_0045b078  [none]
//   0045b11c  FUN_0045b11c  [none]
//   0045b5bc  FUN_0045b5bc  [none]
//   0045b790  FUN_0045b790  [none]
//   0045b866  FUN_0045b866  [none]
//   0045ba66  FUN_0045ba66  [none]
//   0045bb50  FUN_0045bb50  [none]
//   0045bc3c  FUN_0045bc3c  [none]
//   0045bccc  FUN_0045bccc  [none]
//   0045bde8  FUN_0045bde8  [none]
//   0045c074  FUN_0045c074  [none]
//   0045c124  FUN_0045c124  [none]
//   0045c1f0  FUN_0045c1f0  [none]
//   0045c99c  FUN_0045c99c  [none]
//   0045c9b0  FUN_0045c9b0  [none]
//   0045cc70  FUN_0045cc70  [none]
//   0045cd20  FUN_0045cd20  [none]
//   0045d3c8  FUN_0045d3c8  [none]
//   0045db9a  FUN_0045db9a  [none]
//   0045dbf4  FUN_0045dbf4  [none]
//   0045dc1c  FUN_0045dc1c  [none]
//   0045dcb0  FUN_0045dcb0  [none]
//   0045df24  FUN_0045df24  [none]
//   0045e7c0  FUN_0045e7c0  [none]
//   0045ecb0  FUN_0045ecb0  [none]

// ==== 00458c20  FUN_00458c20  size=852

float FUN_00458c20(int param_1,uint param_2,int param_3,float *param_4,int param_5)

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
        iVar2 = param_1 * 0xe + -0xe;
        iVar3 = param_1 + iVar3 + -1;
        fVar5 = param_4[6] * *(float *)(param_5 + (param_1 - param_2) * 4) +
                *param_4 * *(float *)(param_5 + ((param_1 - param_2) + iVar2) * 4);
        fVar6 = param_4[8] * *(float *)(param_5 + iVar3 * 4) +
                param_4[2] * *(float *)(param_5 + (iVar2 + iVar3) * 4);
      }
      else if (param_3 == param_1) {
        iVar3 = param_1 + -1 + iVar3;
        iVar1 = ((param_1 + -1) - param_2) + 1;
        iVar2 = param_1 * 0xe + -0xe;
        fVar5 = param_4[6] * *(float *)(param_5 + (iVar2 + iVar1) * 4) -
                *param_4 * *(float *)(param_5 + iVar1 * 4);
        fVar6 = param_4[8] * *(float *)(param_5 + (iVar2 + iVar3) * 4) -
                param_4[2] * *(float *)(param_5 + iVar3 * 4);
      }
      else {
        iVar2 = (param_1 + param_3) * 7;
        fVar5 = param_4[3] * *(float *)(param_5 + (iVar2 + ((param_1 + -8) - param_2)) * 4 + 4);
        fVar6 = param_4[5] * *(float *)(param_5 + (param_1 + -8 + iVar3 + iVar2) * 4);
      }
      return SQRT(fVar4 + 1.0) * fVar6 - (1.0 - fVar4) * fVar5;
    }
    fVar4 = 0.0;
    if (param_2 == 0xffffffff) {
      fVar4 = 1.0;
    }
    if (param_3 + param_1 == 0) {
      iVar3 = param_1 + ~param_2 + -1;
      iVar2 = param_1 * 0xe + -0xe;
      fVar5 = param_4[6] * *(float *)(param_5 + iVar3 * 4) +
              *param_4 * *(float *)(param_5 + (iVar2 + iVar3) * 4);
      fVar6 = param_4[8] * *(float *)(param_5 + (param_2 + param_1) * 4) +
              param_4[2] * *(float *)(param_5 + (iVar2 + param_2 + param_1) * 4);
    }
    else if (param_3 == param_1) {
      iVar3 = param_1 + ~param_2 + -1;
      iVar2 = param_1 * 0xe + -0xe;
      fVar5 = param_4[6] * *(float *)(param_5 + (iVar2 + iVar3) * 4) -
              *param_4 * *(float *)(param_5 + iVar3 * 4);
      fVar6 = param_4[8] * *(float *)(param_5 + (iVar2 + param_2 + param_1) * 4) -
              param_4[2] * *(float *)(param_5 + (param_2 + param_1) * 4);
    }
    else {
      iVar3 = (param_3 + param_1) * 7;
      fVar5 = param_4[3] * *(float *)(param_5 + (param_1 + ~param_2 + iVar3) * 4 + -0x20);
      fVar6 = param_4[5] * *(float *)(param_5 + (param_2 + param_1 + iVar3) * 4 + -0x1c);
    }
    return (1.0 - fVar4) * fVar6 + SQRT(fVar4 + 1.0) * fVar5;
  }
  if (param_3 + param_1 == 0) {
    return param_4[8] * *(float *)(param_5 + param_1 * 4) +
           param_4[2] * *(float *)(param_5 + param_1 * 0x3c + -0x38) +
           param_4[6] * *(float *)(param_5 + (param_1 + -2) * 4) +
           *param_4 * *(float *)(param_5 + (param_1 + -2 + param_1 * 0xe) * 4 + -0x38);
  }
  if (param_3 == param_1) {
    return (param_4[8] * *(float *)(param_5 + param_1 * 0x3c + -0x38) -
           param_4[2] * *(float *)(param_5 + param_1 * 4)) +
           (param_4[6] * *(float *)(param_5 + (param_1 + -2 + param_1 * 0xe) * 4 + -0x38) -
           *param_4 * *(float *)(param_5 + (param_1 + -2) * 4));
  }
  param_5 = param_5 + param_3 * 0x1c + param_1 * 0x20;
  return param_4[5] * *(float *)(param_5 + -0x1c) + param_4[3] * *(float *)(param_5 + -0x24);
}


// ==== 00458f78  FUN_00458f78  size=570

float FUN_00458f78(int param_1,uint param_2,int param_3,float *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((int)param_2 < 1) {
    iVar1 = param_2 - 1;
    if (param_3 + param_1 == 0) {
      iVar3 = param_1 * 0xe + -0xe;
      iVar1 = param_1 + iVar1 + -1;
      return (param_4[8] * *(float *)(param_5 + iVar1 * 4) +
             param_4[2] * *(float *)(param_5 + (iVar3 + iVar1) * 4)) -
             (param_4[6] * *(float *)(param_5 + (param_1 - param_2) * 4) +
             *param_4 * *(float *)(param_5 + ((param_1 - param_2) + iVar3) * 4));
    }
    if (param_3 == param_1) {
      iVar1 = param_1 + -1 + iVar1;
      iVar2 = ((param_1 + -1) - param_2) + 1;
      iVar3 = param_1 * 0xe + -0xe;
      return (param_4[8] * *(float *)(param_5 + (iVar3 + iVar1) * 4) -
             param_4[2] * *(float *)(param_5 + iVar1 * 4)) -
             (param_4[6] * *(float *)(param_5 + (iVar3 + iVar2) * 4) -
             *param_4 * *(float *)(param_5 + iVar2 * 4));
    }
    iVar3 = (param_1 + param_3) * 7;
    return param_4[5] * *(float *)(param_5 + (param_1 + -8 + iVar1 + iVar3) * 4) -
           param_4[3] * *(float *)(param_5 + (iVar3 + ((param_1 + -8) - param_2)) * 4 + 4);
  }
  if (param_3 + param_1 == 0) {
    iVar1 = param_1 + ~param_2 + -1;
    iVar3 = param_1 * 0xe + -0xe;
    return param_4[8] * *(float *)(param_5 + (param_2 + param_1) * 4) +
           param_4[2] * *(float *)(param_5 + (iVar3 + param_2 + param_1) * 4) +
           param_4[6] * *(float *)(param_5 + iVar1 * 4) +
           *param_4 * *(float *)(param_5 + (iVar3 + iVar1) * 4);
  }
  if (param_3 == param_1) {
    iVar1 = param_1 + ~param_2 + -1;
    iVar3 = param_1 * 0xe + -0xe;
    return (param_4[8] * *(float *)(param_5 + (iVar3 + param_2 + param_1) * 4) -
           param_4[2] * *(float *)(param_5 + (param_2 + param_1) * 4)) +
           (param_4[6] * *(float *)(param_5 + (iVar3 + iVar1) * 4) -
           *param_4 * *(float *)(param_5 + iVar1 * 4));
  }
  iVar1 = (param_3 + param_1) * 7;
  return param_4[5] * *(float *)(param_5 + (param_2 + param_1 + iVar1) * 4 + -0x1c) +
         param_4[3] * *(float *)(param_5 + (param_1 + ~param_2 + iVar1) * 4 + -0x20);
}


// ==== 004591b2  FUN_004591b2  size=348

void FUN_004591b2(int param_1,int param_2,int param_3)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  FUN_00458530();
  pfVar1 = (float *)(param_2 + 0x68);
  fVar9 = *(float *)(param_2 + 100);
  iVar2 = 0;
  fVar4 = fVar9 * *(float *)(param_1 + 0x290);
  *(float *)(param_3 + 100) = fVar4;
  fVar6 = fVar9 * *(float *)(param_1 + 0x294);
  *(float *)(param_3 + 0x68) = fVar6;
  fVar8 = fVar9 * *(float *)(param_1 + 0x298);
  *(float *)(param_3 + 0x6c) = fVar8;
  fVar10 = fVar9 * *(float *)(param_1 + 0x29c);
  *(float *)(param_3 + 0x70) = fVar10;
  fVar12 = fVar9 * *(float *)(param_1 + 0x2a0);
  *(float *)(param_3 + 0x74) = fVar12;
  fVar13 = fVar9 * *(float *)(param_1 + 0x2a4);
  *(float *)(param_3 + 0x78) = fVar13;
  fVar14 = fVar9 * *(float *)(param_1 + 0x2a8);
  *(float *)(param_3 + 0x7c) = fVar14;
  fVar15 = fVar9 * *(float *)(param_1 + 0x2ac);
  *(float *)(param_3 + 0x80) = fVar15;
  fVar5 = fVar9 * *(float *)(param_1 + 0x2b0);
  *(float *)(param_3 + 0x84) = fVar5;
  fVar7 = fVar9 * *(float *)(param_1 + 0x2b4);
  *(float *)(param_3 + 0x88) = fVar7;
  fVar9 = fVar9 * *(float *)(param_1 + 0x2b8);
  *(float *)(param_3 + 0x8c) = fVar9;
  do {
    iVar3 = param_1 + iVar2;
    fVar11 = *pfVar1;
    iVar2 = iVar2 + 0x2c;
    pfVar1 = pfVar1 + 1;
    fVar4 = fVar4 + fVar11 * *(float *)(iVar3 + 700);
    *(float *)(param_3 + 100) = fVar4;
    fVar6 = fVar6 + fVar11 * *(float *)(iVar3 + 0x2c0);
    *(float *)(param_3 + 0x68) = fVar6;
    fVar8 = fVar8 + fVar11 * *(float *)(iVar3 + 0x2c4);
    *(float *)(param_3 + 0x6c) = fVar8;
    fVar10 = fVar10 + fVar11 * *(float *)(iVar3 + 0x2c8);
    *(float *)(param_3 + 0x70) = fVar10;
    fVar12 = fVar12 + fVar11 * *(float *)(iVar3 + 0x2cc);
    *(float *)(param_3 + 0x74) = fVar12;
    fVar13 = fVar13 + fVar11 * *(float *)(iVar3 + 0x2d0);
    *(float *)(param_3 + 0x78) = fVar13;
    fVar14 = fVar14 + fVar11 * *(float *)(iVar3 + 0x2d4);
    *(float *)(param_3 + 0x7c) = fVar14;
    fVar15 = fVar15 + fVar11 * *(float *)(iVar3 + 0x2d8);
    *(float *)(param_3 + 0x80) = fVar15;
    fVar5 = fVar5 + fVar11 * *(float *)(iVar3 + 0x2dc);
    *(float *)(param_3 + 0x84) = fVar5;
    fVar7 = fVar7 + fVar11 * *(float *)(iVar3 + 0x2e0);
    *(float *)(param_3 + 0x88) = fVar7;
    fVar9 = fVar9 + fVar11 * *(float *)(iVar3 + 0x2e4);
    *(float *)(param_3 + 0x8c) = fVar9;
  } while (iVar2 != 0x1b8);
  return;
}


// ==== 00459310  FUN_00459310  size=456

void FUN_00459310(undefined4 param_1,int param_2)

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
  
  FUN_00458a50();
  pfVar6 = (float *)(param_2 + 0x124);
  iVar5 = param_2 + 0x14c;
  pfVar8 = (float *)(param_2 + 0x290);
  iVar4 = -5;
  do {
    iVar1 = iVar5 + iVar4 * 4;
    fVar13 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
    fVar17 = 0.0;
    if (iVar4 == 0) {
      fVar17 = 1.0;
    }
    pfVar10 = (float *)(iVar1 + 0x10);
    pfVar11 = (float *)(iVar1 + 0x130);
    iVar1 = -5;
    fVar18 = ABS(fVar13) + 5.0;
    fVar16 = 5.0 - ABS(fVar13);
    pfVar7 = pfVar6;
    pfVar9 = pfVar8;
    do {
      fVar14 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
      iVar2 = iVar1;
      if (iVar1 < 0) {
        iVar2 = -iVar1;
      }
      fVar14 = 1.0 / (25.0 - fVar14 * fVar14);
      if (iVar2 == 5) {
        fVar14 = 0.011111111;
      }
      fVar19 = SQRT((25.0 - fVar13 * fVar13) * fVar14);
      if (fVar19 != 0.0) {
        if (iVar1 == 5) {
          fVar15 = *(float *)(param_2 + 0x1c) * *pfVar11 - *(float *)(param_2 + 4) * *pfVar10;
        }
        else if (iVar1 == -5) {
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
        fVar3 = (float)FUN_004594e0(5,iVar4,iVar1,param_2,iVar5);
        fVar15 = fVar15 * fVar3;
      }
      fVar14 = (1.0 - fVar17) * SQRT(fVar16 * (fVar16 + -1.0) * fVar14) * -0.5;
      in_fpscr = uVar12 & 0xfffffff | (uint)(fVar14 == 0.0) << 0x1e;
      if ((byte)(in_fpscr >> 0x1e) == 0) {
        fVar3 = (float)FUN_00459838(5,iVar4,iVar1,param_2,iVar5);
        fVar14 = fVar14 * fVar3;
      }
      iVar1 = iVar1 + 1;
      pfVar7 = pfVar7 + 9;
      *pfVar9 = fVar19 + fVar15 + fVar14;
      pfVar9 = pfVar9 + 0xb;
    } while (iVar1 != 6);
    iVar4 = iVar4 + 1;
    pfVar6 = pfVar6 + 1;
    pfVar8 = pfVar8 + 1;
  } while (iVar4 != 6);
  return;
}


// ==== 004594e0  FUN_004594e0  size=852

float FUN_004594e0(int param_1,uint param_2,int param_3,float *param_4,int param_5)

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
        iVar2 = param_1 * 0x12 + -0x12;
        iVar3 = param_1 + iVar3 + -1;
        fVar5 = param_4[6] * *(float *)(param_5 + (param_1 - param_2) * 4) +
                *param_4 * *(float *)(param_5 + ((param_1 - param_2) + iVar2) * 4);
        fVar6 = param_4[8] * *(float *)(param_5 + iVar3 * 4) +
                param_4[2] * *(float *)(param_5 + (iVar2 + iVar3) * 4);
      }
      else if (param_3 == param_1) {
        iVar3 = param_1 + -1 + iVar3;
        iVar1 = ((param_1 + -1) - param_2) + 1;
        iVar2 = param_1 * 0x12 + -0x12;
        fVar5 = param_4[6] * *(float *)(param_5 + (iVar2 + iVar1) * 4) -
                *param_4 * *(float *)(param_5 + iVar1 * 4);
        fVar6 = param_4[8] * *(float *)(param_5 + (iVar2 + iVar3) * 4) -
                param_4[2] * *(float *)(param_5 + iVar3 * 4);
      }
      else {
        iVar2 = (param_1 + param_3) * 9;
        fVar5 = param_4[3] * *(float *)(param_5 + (iVar2 + ((param_1 + -10) - param_2)) * 4 + 4);
        fVar6 = param_4[5] * *(float *)(param_5 + (param_1 + -10 + iVar3 + iVar2) * 4);
      }
      return SQRT(fVar4 + 1.0) * fVar6 - (1.0 - fVar4) * fVar5;
    }
    fVar4 = 0.0;
    if (param_2 == 0xffffffff) {
      fVar4 = 1.0;
    }
    if (param_3 + param_1 == 0) {
      iVar3 = param_1 + ~param_2 + -1;
      iVar2 = param_1 * 0x12 + -0x12;
      fVar5 = param_4[6] * *(float *)(param_5 + iVar3 * 4) +
              *param_4 * *(float *)(param_5 + (iVar2 + iVar3) * 4);
      fVar6 = param_4[8] * *(float *)(param_5 + (param_2 + param_1) * 4) +
              param_4[2] * *(float *)(param_5 + (iVar2 + param_2 + param_1) * 4);
    }
    else if (param_3 == param_1) {
      iVar3 = param_1 + ~param_2 + -1;
      iVar2 = param_1 * 0x12 + -0x12;
      fVar5 = param_4[6] * *(float *)(param_5 + (iVar2 + iVar3) * 4) -
              *param_4 * *(float *)(param_5 + iVar3 * 4);
      fVar6 = param_4[8] * *(float *)(param_5 + (iVar2 + param_2 + param_1) * 4) -
              param_4[2] * *(float *)(param_5 + (param_2 + param_1) * 4);
    }
    else {
      iVar3 = (param_3 + param_1) * 9;
      fVar5 = param_4[3] * *(float *)(param_5 + (param_1 + ~param_2 + iVar3) * 4 + -0x28);
      fVar6 = param_4[5] * *(float *)(param_5 + (param_2 + param_1 + iVar3) * 4 + -0x24);
    }
    return (1.0 - fVar4) * fVar6 + SQRT(fVar4 + 1.0) * fVar5;
  }
  if (param_3 + param_1 == 0) {
    return param_4[8] * *(float *)(param_5 + param_1 * 4) +
           param_4[2] * *(float *)(param_5 + param_1 * 0x4c + -0x48) +
           param_4[6] * *(float *)(param_5 + (param_1 + -2) * 4) +
           *param_4 * *(float *)(param_5 + (param_1 + -2 + param_1 * 0x12) * 4 + -0x48);
  }
  if (param_3 == param_1) {
    return (param_4[8] * *(float *)(param_5 + param_1 * 0x4c + -0x48) -
           param_4[2] * *(float *)(param_5 + param_1 * 4)) +
           (param_4[6] * *(float *)(param_5 + (param_1 + -2 + param_1 * 0x12) * 4 + -0x48) -
           *param_4 * *(float *)(param_5 + (param_1 + -2) * 4));
  }
  param_5 = param_5 + param_3 * 0x24 + param_1 * 0x28;
  return param_4[5] * *(float *)(param_5 + -0x24) + param_4[3] * *(float *)(param_5 + -0x2c);
}


// ==== 00459838  FUN_00459838  size=570

float FUN_00459838(int param_1,uint param_2,int param_3,float *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((int)param_2 < 1) {
    iVar1 = param_2 - 1;
    if (param_3 + param_1 == 0) {
      iVar3 = param_1 * 0x12 + -0x12;
      iVar1 = param_1 + iVar1 + -1;
      return (param_4[8] * *(float *)(param_5 + iVar1 * 4) +
             param_4[2] * *(float *)(param_5 + (iVar3 + iVar1) * 4)) -
             (param_4[6] * *(float *)(param_5 + (param_1 - param_2) * 4) +
             *param_4 * *(float *)(param_5 + ((param_1 - param_2) + iVar3) * 4));
    }
    if (param_3 == param_1) {
      iVar1 = param_1 + -1 + iVar1;
      iVar2 = ((param_1 + -1) - param_2) + 1;
      iVar3 = param_1 * 0x12 + -0x12;
      return (param_4[8] * *(float *)(param_5 + (iVar3 + iVar1) * 4) -
             param_4[2] * *(float *)(param_5 + iVar1 * 4)) -
             (param_4[6] * *(float *)(param_5 + (iVar3 + iVar2) * 4) -
             *param_4 * *(float *)(param_5 + iVar2 * 4));
    }
    iVar3 = (param_1 + param_3) * 9;
    return param_4[5] * *(float *)(param_5 + (param_1 + -10 + iVar1 + iVar3) * 4) -
           param_4[3] * *(float *)(param_5 + (iVar3 + ((param_1 + -10) - param_2)) * 4 + 4);
  }
  if (param_3 + param_1 == 0) {
    iVar1 = param_1 + ~param_2 + -1;
    iVar3 = param_1 * 0x12 + -0x12;
    return param_4[8] * *(float *)(param_5 + (param_2 + param_1) * 4) +
           param_4[2] * *(float *)(param_5 + (iVar3 + param_2 + param_1) * 4) +
           param_4[6] * *(float *)(param_5 + iVar1 * 4) +
           *param_4 * *(float *)(param_5 + (iVar3 + iVar1) * 4);
  }
  if (param_3 == param_1) {
    iVar1 = param_1 + ~param_2 + -1;
    iVar3 = param_1 * 0x12 + -0x12;
    return (param_4[8] * *(float *)(param_5 + (iVar3 + param_2 + param_1) * 4) -
           param_4[2] * *(float *)(param_5 + (param_2 + param_1) * 4)) +
           (param_4[6] * *(float *)(param_5 + (iVar3 + iVar1) * 4) -
           *param_4 * *(float *)(param_5 + iVar1 * 4));
  }
  iVar1 = (param_3 + param_1) * 9;
  return param_4[5] * *(float *)(param_5 + (param_2 + param_1 + iVar1) * 4 + -0x24) +
         param_4[3] * *(float *)(param_5 + (param_1 + ~param_2 + iVar1) * 4 + -0x28);
}


// ==== 00459a80  FUN_00459a80  size=412

void FUN_00459a80(int *param_1,uint param_2)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  if ((uint)param_1[2] < param_2) {
    puVar1 = (undefined8 *)(*DAT_006869a0)(param_2 * 0x288);
    if (param_1[2] != 0) {
      iVar2 = *param_1;
      if (param_1[1] != 0) {
        uVar5 = 0;
        uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        iVar3 = param_1[1] * 0x288;
        puVar4 = puVar1;
        do {
          *(undefined4 *)(puVar4 + 0x26) = uVar5;
          *(undefined4 *)((int)puVar4 + 0x134) = uVar6;
          *(undefined4 *)(puVar4 + 0x27) = uVar7;
          *(undefined4 *)((int)puVar4 + 0x13c) = uVar8;
          *(undefined4 *)(puVar4 + 2) = uVar5;
          *(undefined4 *)((int)puVar4 + 0x14) = uVar6;
          *(undefined4 *)(puVar4 + 3) = uVar7;
          *(undefined4 *)((int)puVar4 + 0x1c) = uVar8;
          *(undefined4 *)(puVar4 + 4) = uVar5;
          *(undefined4 *)((int)puVar4 + 0x24) = uVar6;
          *(undefined4 *)(puVar4 + 5) = uVar7;
          *(undefined4 *)((int)puVar4 + 0x2c) = uVar8;
          *(undefined4 *)(puVar4 + 6) = uVar5;
          *(undefined4 *)((int)puVar4 + 0x34) = uVar6;
          *(undefined4 *)(puVar4 + 7) = uVar7;
          *(undefined4 *)((int)puVar4 + 0x3c) = uVar8;
          *(undefined4 *)(puVar4 + 8) = uVar5;
          *(undefined4 *)((int)puVar4 + 0x44) = uVar6;
          *(undefined4 *)(puVar4 + 9) = uVar7;
          *(undefined4 *)((int)puVar4 + 0x4c) = uVar8;
          *(undefined4 *)(puVar4 + 10) = uVar5;
          *(undefined4 *)((int)puVar4 + 0x54) = uVar6;
          *(undefined4 *)(puVar4 + 0xb) = uVar7;
          *(undefined4 *)((int)puVar4 + 0x5c) = uVar8;
          *(undefined4 *)(puVar4 + 0xc) = uVar5;
          *(undefined4 *)((int)puVar4 + 100) = uVar6;
          *(undefined4 *)(puVar4 + 0xd) = uVar7;
          *(undefined4 *)((int)puVar4 + 0x6c) = uVar8;
          *(undefined4 *)(puVar4 + 0xe) = uVar5;
          *(undefined4 *)((int)puVar4 + 0x74) = uVar6;
          *(undefined4 *)(puVar4 + 0xf) = uVar7;
          *(undefined4 *)((int)puVar4 + 0x7c) = uVar8;
          *(undefined4 *)(puVar4 + 0x2b) = uVar5;
          *(undefined4 *)((int)puVar4 + 0x15c) = uVar6;
          *(undefined4 *)(puVar4 + 0x2c) = uVar7;
          *(undefined4 *)((int)puVar4 + 0x164) = uVar8;
          puVar4[0x29] = 0x40b3178e;
          puVar4[0x2a] = 0x66b482dc7b995;
          *(undefined4 *)(puVar4 + 0x2d) = uVar5;
          *(undefined4 *)((int)puVar4 + 0x16c) = uVar6;
          *(undefined4 *)(puVar4 + 0x2e) = uVar7;
          *(undefined4 *)((int)puVar4 + 0x174) = uVar8;
          *(undefined4 *)(puVar4 + 0x2f) = uVar5;
          *(undefined4 *)((int)puVar4 + 0x17c) = uVar6;
          *(undefined4 *)(puVar4 + 0x30) = uVar7;
          *(undefined4 *)((int)puVar4 + 0x184) = uVar8;
          *(undefined4 *)(puVar4 + 0x32) = uVar5;
          *(undefined4 *)((int)puVar4 + 0x194) = uVar6;
          *(undefined4 *)(puVar4 + 0x33) = uVar7;
          *(undefined4 *)((int)puVar4 + 0x19c) = uVar8;
          *(undefined4 *)(puVar4 + 0x34) = uVar5;
          *(undefined4 *)((int)puVar4 + 0x1a4) = uVar6;
          *(undefined4 *)(puVar4 + 0x35) = uVar7;
          *(undefined4 *)((int)puVar4 + 0x1ac) = uVar8;
          *(undefined4 *)(puVar4 + 0x36) = uVar5;
          *(undefined4 *)((int)puVar4 + 0x1b4) = uVar6;
          *(undefined4 *)(puVar4 + 0x37) = uVar7;
          *(undefined4 *)((int)puVar4 + 0x1bc) = uVar8;
          *puVar4 = 0x40b3178e;
          puVar4[1] = 0x66b482dc7b995;
          *(undefined4 *)((int)puVar4 + 0x124) = uVar5;
          *(undefined4 *)(puVar4 + 0x25) = uVar6;
          *(undefined4 *)((int)puVar4 + 300) = uVar7;
          *(undefined4 *)(puVar4 + 0x26) = uVar8;
          *(undefined4 *)(puVar4 + 0x1a) = 0;
          *(undefined4 *)(puVar4 + 0x28) = 0x3f800000;
          *(undefined4 *)(puVar4 + 0x31) = 0;
          *(undefined4 *)(puVar4 + 0x3e) = uVar5;
          *(undefined4 *)((int)puVar4 + 500) = uVar6;
          *(undefined4 *)(puVar4 + 0x3f) = uVar7;
          *(undefined4 *)((int)puVar4 + 0x1fc) = uVar8;
          *(undefined4 *)((int)puVar4 + 0x1e4) = uVar5;
          *(undefined4 *)(puVar4 + 0x3d) = uVar6;
          *(undefined4 *)((int)puVar4 + 0x1ec) = uVar7;
          *(undefined4 *)(puVar4 + 0x3e) = uVar8;
          *(undefined4 *)((int)puVar4 + 0x1d4) = uVar5;
          *(undefined4 *)(puVar4 + 0x3b) = uVar6;
          *(undefined4 *)((int)puVar4 + 0x1dc) = uVar7;
          *(undefined4 *)(puVar4 + 0x3c) = uVar8;
          *(undefined4 *)((int)puVar4 + 0x1c4) = uVar5;
          *(undefined4 *)(puVar4 + 0x39) = uVar6;
          *(undefined4 *)((int)puVar4 + 0x1cc) = uVar7;
          *(undefined4 *)(puVar4 + 0x3a) = uVar8;
          *(undefined4 *)((int)puVar4 + 0x204) = uVar5;
          *(undefined4 *)(puVar4 + 0x41) = uVar6;
          *(undefined4 *)((int)puVar4 + 0x20c) = uVar7;
          *(undefined4 *)(puVar4 + 0x42) = uVar8;
          *(undefined4 *)((int)puVar4 + 0x20d) = uVar5;
          *(undefined4 *)((int)puVar4 + 0x211) = uVar6;
          *(undefined4 *)((int)puVar4 + 0x215) = uVar7;
          *(undefined4 *)((int)puVar4 + 0x219) = uVar8;
          *(undefined4 *)(puVar4 + 0x44) = uVar5;
          *(undefined4 *)((int)puVar4 + 0x224) = uVar6;
          *(undefined4 *)(puVar4 + 0x45) = uVar7;
          *(undefined4 *)((int)puVar4 + 0x22c) = uVar8;
          *(undefined4 *)((int)puVar4 + 0x234) = uVar5;
          *(undefined4 *)(puVar4 + 0x47) = uVar6;
          *(undefined4 *)((int)puVar4 + 0x23c) = uVar7;
          *(undefined4 *)(puVar4 + 0x48) = uVar8;
          *(undefined4 *)((int)puVar4 + 0x244) = uVar5;
          *(undefined4 *)(puVar4 + 0x49) = uVar6;
          *(undefined4 *)((int)puVar4 + 0x24c) = uVar7;
          *(undefined4 *)(puVar4 + 0x4a) = uVar8;
          *(undefined4 *)(puVar4 + 0x4c) = uVar5;
          *(undefined4 *)((int)puVar4 + 0x264) = uVar6;
          *(undefined4 *)(puVar4 + 0x4d) = uVar7;
          *(undefined4 *)((int)puVar4 + 0x26c) = uVar8;
          *(undefined4 *)(puVar4 + 0x4e) = uVar5;
          *(undefined4 *)((int)puVar4 + 0x274) = uVar6;
          *(undefined4 *)(puVar4 + 0x4f) = uVar7;
          *(undefined4 *)((int)puVar4 + 0x27c) = uVar8;
          *(undefined4 *)(puVar4 + 0x40) = 0x3f800000;
          *(undefined4 *)(puVar4 + 0x46) = 2;
          *(undefined4 *)((int)puVar4 + 0x254) = 0;
          *(undefined4 *)(puVar4 + 0x4b) = 0;
          *(undefined4 *)((int)puVar4 + 0x25c) = 0x3f400000;
          *(undefined4 *)(puVar4 + 0x50) = 0;
          *(undefined4 *)((int)puVar4 + 0x284) = 0;
          iVar2 = FUN_00412598(iVar2);
          puVar4 = puVar4 + 0x51;
          iVar3 = iVar3 + -0x288;
          iVar2 = iVar2 + 0x288;
        } while (iVar3 != 0);
        iVar2 = *param_1;
      }
      (*SUB_006869a4)(iVar2);
    }
    param_1[2] = param_2;
    *param_1 = (int)puVar1;
  }
  return;
}


// ==== 00459c38  FUN_00459c38  size=322

void FUN_00459c38(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint in_fpscr;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 local_68;
  float local_64;
  undefined4 local_60;
  float local_5c;
  undefined4 local_58;
  float local_54;
  
  iVar1 = (int)(param_2 + ((uint)(param_2 >> 0x1f) >> 0x1d)) >> 3;
  *param_3 = param_2;
  param_3[1] = iVar1;
  iVar1 = (*DAT_006869a0)(iVar1 * 0x20 + 0x13);
  uVar3 = iVar1 + 0x13U & 0xfffffff0;
  *(int *)(uVar3 - 4) = iVar1;
  iVar1 = param_3[1];
  param_3[0x11] = uVar3;
  param_3[0x12] = uVar3;
  iVar2 = ((iVar1 * 6 + ((uint)(iVar1 * 6 >> 0x1f) >> 0x1e)) * 4 & 0xfffffff3) + uVar3;
  param_3[0x13] = iVar2;
  if (0 < iVar1) {
    fVar6 = (float)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
    iVar1 = 1;
    while( true ) {
      uVar4 = iVar1 - 1;
      fVar7 = (float)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
      fVar5 = (fVar7 * -6.2831855) / fVar6;
      sincosf(fVar5,(float *)fVar5,&local_64);
      fVar5 = (fVar7 * -12.566371) / fVar6;
      sincosf(fVar5,(float *)fVar5,&local_5c);
      uVar4 = uVar4 & 3 | (uVar4 >> 2) * 0x18;
      *(undefined4 *)(uVar3 + uVar4 * 4) = local_68;
      fVar5 = (fVar7 * -18.849556) / fVar6;
      *(float *)(param_3[0x12] + (uVar4 + 4) * 4) = local_64;
      *(undefined4 *)(param_3[0x12] + uVar4 * 4 + 0x20) = local_60;
      *(float *)(param_3[0x12] + uVar4 * 4 + 0x30) = local_5c;
      sincosf(fVar5,(float *)fVar5,&local_54);
      *(undefined4 *)(param_3[0x12] + uVar4 * 4 + 0x40) = local_58;
      *(float *)(param_3[0x12] + uVar4 * 4 + 0x50) = local_54;
      if (param_3[1] <= iVar1) break;
      uVar3 = param_3[0x12];
      iVar1 = iVar1 + 1;
    }
    iVar2 = param_3[0x13];
  }
  FUN_00459d8c((int)(param_2 + ((uint)(param_2 >> 0x1f) >> 0x1e)) >> 2,iVar2,param_3 + 2);
  return;
}


// ==== 00459d8c  FUN_00459d8c  size=506

void FUN_00459d8c(uint param_1,int param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  float *pfVar10;
  uint uVar11;
  float *pfVar12;
  uint uVar13;
  uint in_fpscr;
  float fVar14;
  float fVar15;
  float fVar16;
  float local_40;
  float fStack_3c;
  
  if (param_1 == 1) {
    *param_3 = 1;
    param_3[1] = 0;
    return;
  }
  uVar9 = 0;
  puVar4 = param_3 + 2;
  uVar7 = param_1;
  do {
    if (uVar7 != ((int)uVar7 / 4) * 4) {
      if (uVar7 != 1) {
        puVar3 = puVar4 + -1;
        goto LAB_00459df8;
      }
      break;
    }
    uVar8 = uVar7 & 0xfffffffc;
    *puVar4 = 4;
    uVar9 = uVar9 + 1;
    puVar4 = puVar4 + 1;
    uVar7 = (int)(uVar7 + ((uint)((int)uVar7 >> 0x1f) >> 0x1e)) >> 2;
  } while (uVar8 != 4);
  goto LAB_00459e90;
  while( true ) {
    param_3[uVar9 + 2] = 2;
    if (uVar9 != 0) {
      iVar6 = 0;
      do {
        puVar4[iVar6] = puVar3[iVar6];
        iVar6 = iVar6 + -1;
      } while (uVar9 + iVar6 != 0);
      param_3[2] = 2;
    }
    uVar8 = uVar7 & 0xfffffffe;
    uVar9 = uVar9 + 1;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
    uVar7 = (int)uVar7 / 2;
    if (uVar8 == 2) break;
LAB_00459df8:
    if (uVar7 != (uVar7 - ((int)uVar7 >> 0x1f) & 0xfffffffe)) {
      if (uVar7 != 1) goto LAB_00459e38;
      break;
    }
  }
  goto LAB_00459e90;
  while( true ) {
    uVar8 = uVar7 - 3;
    *puVar4 = 3;
    uVar9 = uVar9 + 1;
    puVar4 = puVar4 + 1;
    uVar7 = (int)uVar7 / 3;
    if (uVar8 < 3) break;
LAB_00459e38:
    if ((int)uVar7 % 3 != 0) {
      if (uVar7 != 1) goto LAB_00459e6c;
      break;
    }
  }
  goto LAB_00459e90;
  while( true ) {
    uVar8 = uVar7 - 5;
    *puVar4 = 5;
    uVar9 = uVar9 + 1;
    puVar4 = puVar4 + 1;
    uVar7 = (int)uVar7 / 5;
    if (uVar8 < 5) break;
LAB_00459e6c:
    if ((int)uVar7 % 5 != 0) break;
  }
LAB_00459e90:
  *param_3 = param_1;
  param_3[1] = uVar9;
  if (1 < (int)uVar9) {
    fVar14 = (float)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
    iVar5 = 0;
    uVar7 = 1;
    iVar6 = 1;
    do {
      uVar7 = uVar7 + 1;
      uVar8 = param_3[uVar7];
      iVar1 = FUN_00579970(param_1,uVar8 * iVar6);
      if (1 < (int)uVar8) {
        if (iVar1 < 3) {
          iVar5 = iVar1 * (uVar8 - 1) + iVar5;
        }
        else {
          uVar13 = 1;
          pfVar12 = (float *)(param_2 + 4 + iVar5 * 4);
          iVar2 = 0;
          do {
            iVar2 = iVar2 + iVar6;
            uVar11 = 0xffffffff;
            fVar15 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
            pfVar10 = pfVar12;
            do {
              fVar16 = (float)VectorSignedToFloat(uVar11 + 2,(byte)(in_fpscr >> 0x16) & 3);
              fVar16 = (6.2831855 / fVar14) * fVar15 * fVar16;
              sincosf(fVar16,(float *)fVar16,&fStack_3c);
              uVar11 = uVar11 + 1;
              pfVar10[-1] = local_40;
              *pfVar10 = fStack_3c;
              pfVar10 = pfVar10 + 2;
            } while (iVar1 - 3U >> 1 != uVar11);
            uVar13 = uVar13 + 1;
            pfVar12 = pfVar12 + iVar1;
            iVar5 = iVar5 + iVar1;
          } while (uVar13 != uVar8);
        }
      }
      iVar6 = uVar8 * iVar6;
    } while (uVar7 != uVar9);
  }
  return;
}


// ==== 00459f8c  FUN_00459f8c  size=1552

undefined4 FUN_00459f8c(int param_1,int param_2,int *param_3,byte *param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *extraout_r1;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined8 *puVar11;
  int *unaff_r4;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  uint uVar15;
  int iVar16;
  float fVar17;
  float fVar18;
  uint local_f0;
  float local_ec;
  int local_e8;
  uint uStack_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 uStack_d0;
  int local_cc;
  undefined4 uStack_c8;
  undefined2 local_c4;
  undefined1 local_c2;
  int local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 *local_b4;
  int local_b0;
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
  undefined4 local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  int local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  
  if (param_2 != 0) {
    unaff_r4 = param_3;
  }
  if (param_2 == 0 || param_3 == (int *)0x0) {
    return 0;
  }
  if (((*unaff_r4 == 0) || (unaff_r4[5] == 0)) || (unaff_r4[9] == 0)) {
    return 0;
  }
  piVar1 = (int *)(param_1 + 4);
  piVar6 = piVar1;
  if (*piVar1 != 0) {
    FUN_00537ac4(*piVar1 + 0x68c);
    piVar6 = extraout_r1;
  }
  DataMemoryBarrier(0x1b);
  *(undefined4 *)(param_2 + 0x18) = 0;
  DataMemoryBarrier(0x1b);
  uVar15 = unaff_r4[2];
  iVar12 = unaff_r4[10];
  piVar2 = (int *)(param_2 + 0x50);
  iVar3 = *piVar2;
  *(undefined4 *)(param_2 + 0x20) = 0;
  if (iVar3 != 0) {
    piVar6 = *(int **)(param_2 + 0x54);
  }
  if (iVar3 != 0 && piVar6 != (int *)0x0) {
    iVar13 = (int)piVar6 * 0x5c;
    do {
      iVar3 = FUN_00411354(iVar3);
      iVar13 = iVar13 + -0x5c;
      iVar3 = iVar3 + 0x5c;
    } while (iVar13 != 0);
  }
  *(undefined4 *)(param_2 + 0x54) = 0;
  if (iVar12 == 0) {
    local_f0 = 0;
  }
  else {
    FUN_0045dc1c(piVar2,iVar12);
    iVar16 = 0;
    iVar13 = 0;
    iVar3 = 0;
    local_f0 = 0;
    do {
      iVar4 = unaff_r4[9] + iVar13 * 8;
      if (*(int *)(iVar4 + 8) == 1) {
        iVar7 = *(int *)(iVar4 + 4) * 2;
LAB_0045a0c4:
        local_f0 = local_f0 + iVar7;
      }
      else if (*(int *)(iVar4 + 8) == 0) {
        iVar7 = *(int *)(iVar4 + 4);
        goto LAB_0045a0c4;
      }
      iVar4 = *(int *)(iVar4 + 0xc);
      if (iVar4 == 0) {
        iVar4 = 0;
        iVar7 = *(int *)(param_2 + 0x20);
        if (iVar7 == *(int *)(param_2 + 0x24)) goto LAB_0045a0e6;
      }
      else {
        if (*(int *)(iVar4 + 0x38) != *piVar1) {
          iVar4 = 0;
        }
        iVar7 = *(int *)(param_2 + 0x20);
        if (iVar7 == *(int *)(param_2 + 0x24)) {
LAB_0045a0e6:
          iVar8 = iVar7 << 1;
          if (iVar7 == 0) {
            iVar8 = 8;
          }
          FUN_003dc55c(param_2 + 0x1c,iVar8);
          iVar7 = *(int *)(param_2 + 0x20);
        }
      }
      *(int *)(*(int *)(param_2 + 0x1c) + iVar7 * 4) = iVar4;
      *(int *)(param_2 + 0x20) = *(int *)(param_2 + 0x20) + 1;
      if (iVar3 == *(int *)(param_2 + 0x54)) {
        if (iVar4 != 0) {
          iVar7 = iVar3;
          if (iVar3 == *(int *)(param_2 + 0x58)) {
            iVar7 = iVar13;
            if (iVar3 == 0) {
              iVar7 = 8;
            }
            FUN_0045dc1c(piVar2,iVar7);
            iVar7 = *(int *)(param_2 + 0x54);
          }
          iVar7 = FUN_0045dcb0(iVar7 * 0x5c + *piVar2,iVar4);
          *(undefined4 *)(iVar7 + 0x4c) = 0;
          *(undefined4 *)(iVar7 + 0x44) = 0;
          *(undefined4 *)(iVar7 + 0x48) = 0;
          *(undefined4 *)(iVar7 + 0x50) = *(undefined4 *)(iVar4 + 0x50);
          *(undefined4 *)(iVar7 + 0x54) = *(undefined4 *)(iVar4 + 0x54);
          *(undefined4 *)(iVar7 + 0x58) = 0xffffffff;
          iVar7 = iVar3 * 0x5c + *piVar2;
          *(int *)(param_2 + 0x54) = *(int *)(param_2 + 0x54) + 1;
          goto LAB_0045a08a;
        }
        FUN_0045a644(piVar2,piVar1);
        iVar7 = iVar3 * 0x5c + *piVar2;
LAB_0045a160:
        iVar4 = iVar7;
        iVar8 = *piVar1;
        iVar7 = iVar4;
      }
      else {
        iVar7 = *piVar2 + iVar16;
        if (iVar4 == 0) goto LAB_0045a160;
LAB_0045a08a:
        iVar8 = *piVar1;
      }
      FUN_004547a8(iVar8,iVar4,1,iVar7);
      iVar3 = iVar3 + 1;
      iVar16 = iVar16 + 0x5c;
      iVar13 = iVar13 + 2;
    } while (iVar12 != iVar3);
  }
  if ((uVar15 >> 0x1c != 0) || (0x5555555 < local_f0)) {
    if (*piVar1 == 0) {
      return 0;
    }
    FUN_00537aca(*piVar1 + 0x68c);
    return 0;
  }
  if (uVar15 == 0 || local_f0 == 0) {
    iVar3 = *piVar1;
    if (iVar3 == 0) {
      return 1;
    }
    goto LAB_0045a3b4;
  }
  if (*(uint *)(param_2 + 0x34) < uVar15) {
    iVar3 = *(int *)(param_2 + 0x2c);
    if (iVar3 != 0) {
      (*SUB_006869a4)(*(undefined4 *)(iVar3 + -4));
    }
    iVar3 = (*DAT_006869a0)(uVar15 * 0x10 + 0x13);
    uVar9 = iVar3 + 0x13U & 0xfffffff0;
    *(int *)(uVar9 - 4) = iVar3;
    *(uint *)(param_2 + 0x2c) = uVar9;
    *(uint *)(param_2 + 0x34) = uVar15;
    *(uint *)(param_2 + 0x30) = uVar15;
    if (local_f0 <= *(uint *)(param_2 + 0x40)) goto LAB_0045a208;
LAB_0045a222:
    if (*(int *)(param_2 + 0x38) != 0) {
      (*SUB_006869a4)();
    }
    uVar5 = (*DAT_006869a0)(local_f0 * 0xc);
    *(uint *)(param_2 + 0x40) = local_f0;
    *(undefined4 *)(param_2 + 0x38) = uVar5;
    uVar15 = *(uint *)(param_2 + 0x4c);
    *(uint *)(param_2 + 0x3c) = local_f0;
  }
  else {
    *(uint *)(param_2 + 0x30) = uVar15;
    if (*(uint *)(param_2 + 0x40) < local_f0) goto LAB_0045a222;
LAB_0045a208:
    uVar15 = *(uint *)(param_2 + 0x4c);
    *(uint *)(param_2 + 0x3c) = local_f0;
  }
  if (uVar15 < local_f0) {
    if (*(int *)(param_2 + 0x44) != 0) {
      (*SUB_006869a4)();
    }
    uVar5 = (*DAT_006869a0)(local_f0 << 2);
    *(uint *)(param_2 + 0x4c) = local_f0;
    *(undefined4 *)(param_2 + 0x44) = uVar5;
  }
  *(uint *)(param_2 + 0x48) = local_f0;
  FUN_0045a79c(unaff_r4[4],*unaff_r4 + unaff_r4[1],unaff_r4[2],unaff_r4[3],
               *(undefined4 *)(param_2 + 0x2c));
  if (iVar12 != 0) {
    iVar13 = 0;
    iVar3 = 0;
    do {
      iVar4 = unaff_r4[9] + iVar3 * 0x10;
      iVar16 = *(int *)(iVar4 + 8);
      if (iVar16 == 0) {
        uVar9 = *(uint *)(iVar4 + 4);
        uVar15 = uVar9;
      }
      else {
        uVar9 = *(uint *)(iVar4 + 4);
        if (iVar16 == 1) {
          uVar15 = uVar9 << 1;
        }
        else {
          uVar15 = 0;
        }
      }
      FUN_0045aa58(iVar16,unaff_r4[8],unaff_r4[5] + unaff_r4[6],uVar9,
                   *(undefined4 *)(unaff_r4[9] + iVar3 * 0x10),
                   *(int *)(param_2 + 0x38) + iVar13 * 0xc);
      if (uVar15 != 0) {
        iVar16 = *(int *)(param_2 + 0x44);
        if (uVar15 < 4) {
          uVar10 = 0;
        }
        else {
          uVar10 = uVar15 & 0xfffffffc;
          puVar11 = (undefined8 *)(iVar16 + iVar13 * 4);
          uVar9 = uVar10;
          do {
            *puVar11 = CONCAT44(iVar3,iVar3);
            puVar11[1] = CONCAT44(iVar3,iVar3);
            puVar11 = puVar11 + 2;
            uVar9 = uVar9 - 4;
          } while (uVar9 != 0);
          if (uVar15 == uVar10) goto LAB_0045a2a6;
        }
        iVar4 = uVar15 - uVar10;
        piVar6 = (int *)(iVar16 + (uVar10 + iVar13) * 4);
        do {
          *piVar6 = iVar3;
          iVar4 = iVar4 + -1;
          piVar6 = piVar6 + 1;
        } while (iVar4 != 0);
      }
LAB_0045a2a6:
      iVar3 = iVar3 + 1;
      iVar13 = iVar13 + uVar15;
    } while (iVar3 != iVar12);
  }
  uVar15 = 0;
  if ((param_4 != (byte *)0x0) && (0x4000 < local_f0)) {
    uVar9 = *(uint *)(param_4 + 0xc);
    uVar15 = FUN_00537920();
    if ((uVar9 != 0) && (uVar9 < uVar15)) {
      uVar15 = uVar9;
    }
  }
  param_1 = param_1 + 8;
  uVar9 = FUN_005380c4(param_1);
  if (uVar15 != uVar9) {
    uVar9 = FUN_00537c94(param_1,uVar15);
  }
  if (param_4 != (byte *)0x0) {
    uVar9 = (uint)*param_4;
  }
  if (param_4 != (byte *)0x0 && (uVar9 & 1) != 0) {
    uStack_bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_b4 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    fVar17 = *(float *)(param_4 + 8);
    if ((int)((uint)(*(float *)(param_4 + 8) < 0.0) << 0x1f) < 0) {
      fVar17 = 0.0;
    }
    fVar18 = 1.0 / *(float *)(param_4 + 4);
    local_ec = fVar17;
    if (0.001 < fVar17) {
      local_ec = 0.001;
    }
    if (*(float *)(param_4 + 4) == 0.0) {
      fVar18 = 1.0;
    }
    local_ec = fVar18 * local_ec;
    local_c0 = 0;
    local_3c = 0;
    local_44 = 0;
    uStack_40 = 0;
    uStack_ac = 0;
    local_b0 = 0;
    local_e0 = 0x20000;
    local_e8 = 0;
    uStack_e4 = 0;
    if (1 < uVar15) {
      local_e8 = param_1;
      uStack_e4 = uVar15;
    }
    FUN_004fb860(&local_c0,*(undefined4 *)(param_2 + 0x2c),*(undefined4 *)(param_2 + 0x30),&local_ec
                 ,&local_44);
    if (local_b4 != (undefined4 *)0x0) {
      if (local_b0 != 0) {
        iVar3 = local_b0 << 6;
        puVar14 = local_b4;
        do {
          (**(code **)*puVar14)(puVar14);
          iVar3 = iVar3 + -0x40;
          puVar14 = puVar14 + 0x10;
        } while (iVar3 != 0);
      }
      (*SUB_006869a4)(local_b4);
    }
    if (local_c0 != 0) {
      (*SUB_006869a4)();
    }
    uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_58 = 0;
    local_68 = 0;
    local_48 = 0;
    uStack_54 = uStack_64;
    uStack_50 = uStack_60;
    uStack_4c = uStack_5c;
    FUN_004f61bc(&local_68,*(undefined4 *)(param_2 + 0x2c),*(undefined4 *)(param_2 + 0x30),
                 *(undefined4 *)(param_2 + 0x38),*(undefined4 *)(param_2 + 0x3c),
                 *(undefined4 *)(param_2 + 0x44),*(undefined4 *)(param_2 + 0x48),&local_44);
    FUN_004fa94c(&local_68);
    FUN_004f9b88(&local_68);
    FUN_004f7d50(&local_68);
    FUN_004f90a8(&local_68);
    uStack_bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_b4 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_ec = fVar18 * fVar17;
    local_c4 = 0x100;
    local_80 = 0;
    local_90 = 0;
    local_a0 = 0;
    local_b0 = 0;
    local_c0 = 0;
    local_cc = 0;
    uStack_c8 = 0x4000;
    local_70 = 0;
    local_c2 = 0;
    local_d4 = 0;
    uStack_d0 = 0x3c23d70a;
    local_d8 = 1;
    local_dc = 0xffffffff;
    local_e0 = 0x3e19999a;
    local_e8 = 0x41a00000;
    uStack_e4 = 0x41a00000;
    if (1 < uVar15) {
      local_cc = param_1;
    }
    uStack_ac = uStack_bc;
    uStack_a8 = uStack_b8;
    uStack_a4 = local_b4;
    uStack_9c = uStack_bc;
    uStack_98 = uStack_b8;
    uStack_94 = local_b4;
    uStack_8c = uStack_bc;
    uStack_88 = uStack_b8;
    uStack_84 = local_b4;
    uStack_7c = uStack_bc;
    uStack_78 = uStack_b8;
    uStack_74 = local_b4;
    FUN_004f2ab4(&local_c0,&local_ec,&local_68);
    FUN_0045b078(&local_c0);
    FUN_004f6bc0(&local_68,(int *)(param_2 + 0x2c),&local_44);
    FUN_0045b11c(param_2 + 0x5c);
    FUN_0045b5bc(&local_68);
    if (local_44 != 0) {
      (*SUB_006869a4)();
    }
  }
  else {
    FUN_0045b11c(param_2 + 0x5c);
  }
  *(int *)(param_2 + 0xdc) = *(int *)(param_2 + 0xdc) + 1;
  DataMemoryBarrier(0x1b);
  *(undefined4 *)(param_2 + 0x18) = 1;
  DataMemoryBarrier(0x1b);
  iVar3 = *piVar1;
  if (iVar3 == 0) {
    return 1;
  }
LAB_0045a3b4:
  FUN_00537aca(iVar3 + 0x68c);
  return 1;
}


// ==== 0045a644  FUN_0045a644  size=134

undefined4 * FUN_0045a644(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  iVar4 = param_1[1];
  if (iVar4 == param_1[2]) {
    iVar1 = iVar4 << 1;
    if (iVar4 == 0) {
      iVar1 = 8;
    }
    FUN_0045dc1c(param_1,iVar1);
    iVar4 = param_1[1];
  }
  puVar2 = (undefined4 *)(iVar4 * 0x5c + *param_1);
  uVar5 = 0;
  uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar3 = *param_2;
  puVar2[4] = 0;
  puVar2[5] = uVar6;
  puVar2[6] = uVar7;
  puVar2[7] = uVar8;
  *puVar2 = 0;
  puVar2[1] = uVar6;
  puVar2[2] = uVar7;
  puVar2[3] = uVar8;
  puVar2[8] = 0;
  FUN_00217bc8(puVar2 + 9);
  puVar2[0xe] = uVar3;
  puVar2[0x16] = 0xffffffff;
  puVar2[0xf] = uVar5;
  puVar2[0x10] = uVar6;
  puVar2[0x11] = uVar7;
  puVar2[0x12] = uVar8;
  puVar2[0x12] = uVar5;
  puVar2[0x13] = uVar6;
  puVar2[0x14] = uVar7;
  puVar2[0x15] = uVar8;
  FUN_00414204(puVar2);
  param_1[1] = param_1[1] + 1;
  return puVar2;
}


// ==== 0045a79c  FUN_0045a79c  size=960

void FUN_0045a79c(undefined4 param_1,int param_2,int param_3,int param_4,undefined8 *param_5)

{
  undefined4 *puVar1;
  char *pcVar2;
  short *psVar3;
  char *pcVar4;
  byte *pbVar5;
  short *psVar6;
  ushort *puVar7;
  ushort *puVar8;
  byte *pbVar9;
  byte bVar10;
  ushort uVar11;
  char cVar12;
  short sVar13;
  char *pcVar14;
  byte *pbVar15;
  short *psVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  int iVar19;
  double *pdVar20;
  ushort *puVar21;
  undefined4 *puVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint in_fpscr;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  double dVar31;
  
  switch(param_1) {
  case 0:
    if (param_4 == 0) {
      param_4 = 3;
    }
    if (param_3 != 0) {
      pcVar14 = (char *)(param_2 + 1);
      do {
        pcVar2 = pcVar14 + 1;
        param_3 = param_3 + -1;
        cVar12 = *pcVar14;
        pcVar4 = pcVar14 + -1;
        pcVar14 = pcVar14 + param_4;
        uVar28 = VectorSignedToFloat((int)*pcVar2,(byte)(in_fpscr >> 0x16) & 3);
        uVar18 = VectorSignedToFloat((int)cVar12,(byte)(in_fpscr >> 0x16) & 3);
        uVar17 = VectorSignedToFloat((int)*pcVar4,(byte)(in_fpscr >> 0x16) & 3);
        *param_5 = CONCAT44(uVar18,uVar17);
        param_5[1] = (ulonglong)uVar28;
        param_5 = param_5 + 2;
      } while (param_3 != 0);
    }
    break;
  case 1:
    if (param_4 == 0) {
      param_4 = 3;
    }
    if (param_3 != 0) {
      pbVar15 = (byte *)(param_2 + 1);
      do {
        pbVar9 = pbVar15 + 1;
        param_3 = param_3 + -1;
        bVar10 = *pbVar15;
        pbVar5 = pbVar15 + -1;
        pbVar15 = pbVar15 + param_4;
        uVar28 = VectorUnsignedToFloat((uint)*pbVar9,(byte)(in_fpscr >> 0x16) & 3);
        uVar18 = VectorUnsignedToFloat((uint)bVar10,(byte)(in_fpscr >> 0x16) & 3);
        uVar17 = VectorUnsignedToFloat((uint)*pbVar5,(byte)(in_fpscr >> 0x16) & 3);
        *param_5 = CONCAT44(uVar18,uVar17);
        param_5[1] = (ulonglong)uVar28;
        param_5 = param_5 + 2;
      } while (param_3 != 0);
    }
    break;
  case 2:
    if (param_4 == 0) {
      param_4 = 6;
    }
    if (param_3 != 0) {
      psVar16 = (short *)(param_2 + 2);
      do {
        psVar3 = psVar16 + 1;
        param_3 = param_3 + -1;
        sVar13 = *psVar16;
        psVar6 = psVar16 + -1;
        psVar16 = (short *)((int)psVar16 + param_4);
        uVar28 = VectorSignedToFloat((int)*psVar3,(byte)(in_fpscr >> 0x16) & 3);
        uVar18 = VectorSignedToFloat((int)sVar13,(byte)(in_fpscr >> 0x16) & 3);
        uVar17 = VectorSignedToFloat((int)*psVar6,(byte)(in_fpscr >> 0x16) & 3);
        *param_5 = CONCAT44(uVar18,uVar17);
        param_5[1] = (ulonglong)uVar28;
        param_5 = param_5 + 2;
      } while (param_3 != 0);
    }
    break;
  case 3:
    if (param_4 == 0) {
      param_4 = 6;
    }
    if (param_3 != 0) {
      puVar21 = (ushort *)(param_2 + 2);
      do {
        puVar8 = puVar21 + 1;
        param_3 = param_3 + -1;
        uVar11 = *puVar21;
        puVar7 = puVar21 + -1;
        puVar21 = (ushort *)((int)puVar21 + param_4);
        uVar28 = VectorUnsignedToFloat((uint)*puVar8,(byte)(in_fpscr >> 0x16) & 3);
        uVar18 = VectorUnsignedToFloat((uint)uVar11,(byte)(in_fpscr >> 0x16) & 3);
        uVar17 = VectorUnsignedToFloat((uint)*puVar7,(byte)(in_fpscr >> 0x16) & 3);
        *param_5 = CONCAT44(uVar18,uVar17);
        param_5[1] = (ulonglong)uVar28;
        param_5 = param_5 + 2;
      } while (param_3 != 0);
    }
    break;
  case 4:
    if (param_4 == 0) {
      param_4 = 0xc;
    }
    if (param_3 != 0) {
      puVar22 = (undefined4 *)(param_2 + 4);
      do {
        param_3 = param_3 + -1;
        uVar28 = VectorSignedToFloat(puVar22[1],(byte)(in_fpscr >> 0x16) & 3);
        puVar1 = puVar22 + -1;
        uVar18 = VectorSignedToFloat(*puVar22,(byte)(in_fpscr >> 0x16) & 3);
        puVar22 = (undefined4 *)((int)puVar22 + param_4);
        uVar17 = VectorSignedToFloat(*puVar1,(byte)(in_fpscr >> 0x16) & 3);
        *param_5 = CONCAT44(uVar18,uVar17);
        param_5[1] = (ulonglong)uVar28;
        param_5 = param_5 + 2;
      } while (param_3 != 0);
    }
    break;
  case 5:
    if (param_4 == 0) {
      param_4 = 0xc;
    }
    if (param_3 != 0) {
      puVar22 = (undefined4 *)(param_2 + 4);
      do {
        param_3 = param_3 + -1;
        uVar28 = VectorUnsignedToFloat(puVar22[1],(byte)(in_fpscr >> 0x16) & 3);
        puVar1 = puVar22 + -1;
        uVar18 = VectorUnsignedToFloat(*puVar22,(byte)(in_fpscr >> 0x16) & 3);
        puVar22 = (undefined4 *)((int)puVar22 + param_4);
        uVar17 = VectorUnsignedToFloat(*puVar1,(byte)(in_fpscr >> 0x16) & 3);
        *param_5 = CONCAT44(uVar18,uVar17);
        param_5[1] = (ulonglong)uVar28;
        param_5 = param_5 + 2;
      } while (param_3 != 0);
    }
    break;
  case 6:
    if (param_4 == 0) {
      param_4 = 0x18;
    }
    if (param_3 != 0) {
      puVar22 = (undefined4 *)(param_2 + 8);
      do {
        uVar17 = FUN_00579cc8(*puVar22,puVar22[1]);
        uVar28 = FUN_00579cc8(puVar22[2],puVar22[3]);
        uVar18 = FUN_00579cc8(puVar22[-2],puVar22[-1]);
        puVar22 = (undefined4 *)((int)puVar22 + param_4);
        param_3 = param_3 + -1;
        *param_5 = CONCAT44(uVar17,uVar18);
        param_5[1] = (ulonglong)uVar28;
        param_5 = param_5 + 2;
      } while (param_3 != 0);
    }
    break;
  case 7:
    if (param_4 == 0) {
      param_4 = 0x18;
    }
    if (param_3 != 0) {
      puVar22 = (undefined4 *)(param_2 + 8);
      do {
        uVar17 = FUN_00579df8(*puVar22,puVar22[1]);
        uVar28 = FUN_00579df8(puVar22[2],puVar22[3]);
        uVar18 = FUN_00579df8(puVar22[-2],puVar22[-1]);
        puVar22 = (undefined4 *)((int)puVar22 + param_4);
        param_3 = param_3 + -1;
        *param_5 = CONCAT44(uVar17,uVar18);
        param_5[1] = (ulonglong)uVar28;
        param_5 = param_5 + 2;
      } while (param_3 != 0);
    }
    break;
  case 8:
    if (param_4 == 0) {
      param_4 = 6;
    }
    if (param_3 != 0) {
      puVar21 = (ushort *)(param_2 + 2);
      uVar28 = 0x7fc00000;
      uVar29 = 0xff800000;
      uVar30 = 0x7f800000;
      do {
        uVar23 = (uint)puVar21[-1];
        uVar26 = uVar28;
        if ((uVar23 == 0xffff) || (uVar26 = uVar29, uVar23 == 0xfc00)) {
          uVar11 = *puVar21;
        }
        else if (uVar23 == 0x7c00) {
          uVar11 = *puVar21;
          uVar26 = uVar30;
        }
        else {
          uVar27 = (uVar23 & 0x7fff) >> 10;
          uVar26 = ((int)(short)puVar21[-1] & 0x80000000U) + (uVar23 & 0x3ff) * 0x2000;
          if (uVar27 != 0) {
            uVar26 = (uVar26 | uVar27 << 0x17) + 0x38000000;
          }
          uVar11 = *puVar21;
        }
        uVar23 = (uint)uVar11;
        uVar27 = uVar28;
        if (((uVar23 != 0xffff) && (uVar27 = uVar29, uVar23 != 0xfc00)) &&
           (uVar27 = uVar30, uVar23 != 0x7c00)) {
          uVar24 = (uVar23 & 0x7fff) >> 10;
          uVar27 = ((int)(short)uVar11 & 0x80000000U) + (uVar23 & 0x3ff) * 0x2000;
          if (uVar24 != 0) {
            uVar27 = (uVar27 | uVar24 << 0x17) + 0x38000000;
          }
        }
        uVar24 = (uint)puVar21[1];
        uVar23 = uVar28;
        if (((uVar24 != 0xffff) && (uVar23 = uVar29, uVar24 != 0xfc00)) &&
           (uVar23 = uVar30, uVar24 != 0x7c00)) {
          uVar25 = (uVar24 & 0x7fff) >> 10;
          uVar23 = ((int)(short)puVar21[1] & 0x80000000U) + (uVar24 & 0x3ff) * 0x2000;
          if (uVar25 != 0) {
            uVar23 = (uVar23 | uVar25 << 0x17) + 0x38000000;
          }
        }
        puVar21 = (ushort *)((int)puVar21 + param_4);
        param_3 = param_3 + -1;
        *param_5 = CONCAT44(uVar27,uVar26);
        param_5[1] = (ulonglong)uVar23;
        param_5 = param_5 + 2;
      } while (param_3 != 0);
    }
    return;
  case 9:
    if (param_4 == 0) {
      param_4 = 0xc;
    }
    if (param_3 != 0) {
      iVar19 = param_2 + 4;
      do {
        param_3 = param_3 + -1;
        uVar28 = *(uint *)(iVar19 + 4);
        *param_5 = *(undefined8 *)(iVar19 + -4);
        param_5[1] = (ulonglong)uVar28;
        param_5 = param_5 + 2;
        iVar19 = iVar19 + param_4;
      } while (param_3 != 0);
    }
    break;
  case 10:
    if (param_4 == 0) {
      param_4 = 0x18;
    }
    if (param_3 != 0) {
      pdVar20 = (double *)(param_2 + 8);
      do {
        param_3 = param_3 + -1;
        dVar31 = pdVar20[1];
        *param_5 = CONCAT44((float)*pdVar20,(float)pdVar20[-1]);
        param_5[1] = (ulonglong)(uint)(float)dVar31;
        param_5 = param_5 + 2;
        pdVar20 = (double *)((int)pdVar20 + param_4);
      } while (param_3 != 0);
    }
  }
  return;
}


// ==== 0045aa58  FUN_0045aa58  size=1536

uint * FUN_0045aa58(uint *param_1,undefined4 param_2,int param_3,uint param_4,int param_5,
                   undefined8 *param_6)

{
  short *psVar1;
  ushort *puVar2;
  short *psVar3;
  ushort *puVar4;
  short *psVar5;
  ushort *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  byte bVar10;
  byte bVar11;
  ushort uVar12;
  ushort uVar13;
  char cVar14;
  char cVar15;
  short sVar16;
  short sVar17;
  uint uVar18;
  uint uVar19;
  uint *puVar20;
  int *piVar21;
  uint *puVar22;
  short *psVar23;
  ushort *puVar24;
  int iVar25;
  uint *puVar26;
  short *psVar27;
  ushort *puVar28;
  uint uVar29;
  uint uVar30;
  undefined1 (*pauVar31) [16];
  undefined8 *puVar32;
  uint uVar33;
  short *psVar34;
  ushort *puVar35;
  undefined8 *puVar36;
  longlong lVar37;
  undefined8 in_d16;
  undefined8 uVar38;
  undefined8 in_d17;
  undefined8 uVar39;
  undefined8 in_d18;
  undefined8 uVar40;
  undefined8 uVar41;
  
  if (param_1 == (uint *)0x1) {
    switch(param_2) {
    case 0:
      goto switchD_0045aabe_caseD_0;
    case 1:
      if (param_4 == 0) {
        return (uint *)&switchD_0045aabe::switchdataD_0045aac2;
      }
      puVar26 = (uint *)((int)param_6 + 0xc);
      puVar20 = (uint *)(param_3 + param_5);
      do {
        bVar10 = *(byte *)((int)puVar20 + 1);
        param_4 = param_4 - 1;
        uVar29 = *puVar20;
        puVar26[-1] = (uint)*(byte *)((int)puVar20 + 2);
        puVar26[-3] = (uint)(byte)uVar29;
        puVar26[-2] = (uint)bVar10;
        puVar22 = puVar20 + 1;
        bVar10 = *(byte *)((int)puVar20 + 3);
        bVar11 = *(byte *)((int)puVar20 + 2);
        puVar26[2] = (uint)(byte)*puVar20;
        *puVar26 = (uint)bVar11;
        puVar26[1] = (uint)bVar10;
        puVar26 = puVar26 + 6;
        puVar20 = puVar22;
      } while (param_4 != 0);
      return puVar22;
    case 2:
      if (param_4 == 0) {
        return (uint *)&switchD_0045aabe::switchdataD_0045aac2;
      }
      piVar21 = (int *)((int)param_6 + 0x14);
      puVar20 = (uint *)(param_3 + param_5 * 2);
      do {
        sVar16 = *(short *)((int)puVar20 + 2);
        param_4 = param_4 - 1;
        uVar29 = *puVar20;
        piVar21[-3] = (int)(short)puVar20[1];
        piVar21[-5] = (int)(short)uVar29;
        piVar21[-4] = (int)sVar16;
        puVar26 = puVar20 + 2;
        sVar16 = *(short *)((int)puVar20 + 6);
        uVar29 = puVar20[1];
        *piVar21 = (int)(short)*puVar20;
        piVar21[-2] = (int)(short)uVar29;
        piVar21[-1] = (int)sVar16;
        piVar21 = piVar21 + 6;
        puVar20 = puVar26;
      } while (param_4 != 0);
      return puVar26;
    case 3:
      if (param_4 == 0) {
        return (uint *)&switchD_0045aabe::switchdataD_0045aac2;
      }
      puVar26 = (uint *)((int)param_6 + 0x14);
      puVar20 = (uint *)(param_3 + param_5 * 2);
      do {
        uVar12 = *(ushort *)((int)puVar20 + 2);
        param_4 = param_4 - 1;
        uVar29 = *puVar20;
        puVar26[-3] = (uint)(ushort)puVar20[1];
        puVar26[-5] = (uint)(ushort)uVar29;
        puVar26[-4] = (uint)uVar12;
        uVar12 = *(ushort *)((int)puVar20 + 6);
        uVar29 = puVar20[1];
        puVar22 = puVar20 + 2;
        *puVar26 = (uint)(ushort)*puVar20;
        puVar26[-2] = (uint)(ushort)uVar29;
        puVar26[-1] = (uint)uVar12;
        puVar26 = puVar26 + 6;
        puVar20 = puVar22;
      } while (param_4 != 0);
      return puVar22;
    case 4:
      if (param_4 == 0) {
        return (uint *)&switchD_0045aabe::switchdataD_0045aac2;
      }
      puVar20 = (uint *)(param_3 + param_5 * 4);
      puVar26 = (uint *)((int)param_6 + 0xc);
      do {
        uVar30 = puVar20[1];
        param_4 = param_4 - 1;
        uVar29 = puVar20[2];
        puVar26[-3] = *puVar20;
        puVar26[-2] = uVar30;
        puVar26[-1] = uVar29;
        uVar29 = *puVar20;
        puVar22 = puVar20 + 2;
        uVar30 = puVar20[3];
        puVar20 = puVar20 + 4;
        *puVar26 = *puVar22;
        puVar26[1] = uVar30;
        puVar26[2] = uVar29;
        puVar26 = puVar26 + 6;
      } while (param_4 != 0);
      return puVar20;
    case 5:
      if (param_4 == 0) {
        return (uint *)&switchD_0045aabe::switchdataD_0045aac2;
      }
      puVar20 = (uint *)(param_3 + param_5 * 4);
      puVar26 = (uint *)((int)param_6 + 0xc);
      do {
        uVar30 = puVar20[1];
        param_4 = param_4 - 1;
        uVar29 = puVar20[2];
        puVar26[-3] = *puVar20;
        puVar26[-2] = uVar30;
        puVar26[-1] = uVar29;
        uVar29 = *puVar20;
        puVar22 = puVar20 + 2;
        uVar30 = puVar20[3];
        puVar20 = puVar20 + 4;
        *puVar26 = *puVar22;
        puVar26[1] = uVar30;
        puVar26[2] = uVar29;
        puVar26 = puVar26 + 6;
      } while (param_4 != 0);
      return puVar20;
    case 6:
      if (param_4 == 0) {
        return (uint *)&switchD_0045aabe::switchdataD_0045aac2;
      }
      pauVar31 = (undefined1 (*) [16])(param_3 + param_5 * 8);
      do {
        param_4 = param_4 - 1;
        uVar38 = VectorCopyNarrow(*pauVar31,8);
        *(undefined4 *)(param_6 + 1) = *(undefined4 *)pauVar31[1];
        *param_6 = uVar38;
        puVar32 = (undefined8 *)((int)param_6 + 0xc);
        uVar38 = VectorCopyNarrow(pauVar31[1],8);
        *(undefined4 *)((int)param_6 + 0x14) = *(undefined4 *)*pauVar31;
        param_6 = param_6 + 3;
        *puVar32 = uVar38;
        pauVar31 = pauVar31 + 2;
      } while (param_4 != 0);
      return (uint *)0x20;
    case 7:
      if (param_4 == 0) {
        return (uint *)&switchD_0045aabe::switchdataD_0045aac2;
      }
      pauVar31 = (undefined1 (*) [16])(param_3 + param_5 * 8);
      do {
        param_4 = param_4 - 1;
        uVar38 = VectorCopyNarrow(*pauVar31,8);
        *(undefined4 *)(param_6 + 1) = *(undefined4 *)pauVar31[1];
        *param_6 = uVar38;
        puVar32 = (undefined8 *)((int)param_6 + 0xc);
        uVar38 = VectorCopyNarrow(pauVar31[1],8);
        *(undefined4 *)((int)param_6 + 0x14) = *(undefined4 *)*pauVar31;
        param_6 = param_6 + 3;
        *puVar32 = uVar38;
        pauVar31 = pauVar31 + 2;
      } while (param_4 != 0);
      return (uint *)0x20;
    default:
      return (uint *)0x1;
    }
  }
  if (param_1 != (uint *)0x0) {
    return param_1;
  }
  puVar20 = (uint *)0x0;
  switch(param_2) {
  case 0:
    puVar20 = (uint *)&switchD_0045aa74::switchdataD_0045aa78;
    if (param_4 != 0) {
      piVar21 = (int *)((int)param_6 + 4);
      puVar26 = (uint *)(param_3 + param_5);
      do {
        puVar20 = (uint *)((int)puVar26 + 3);
        param_4 = param_4 - 1;
        bVar10 = *(byte *)((int)puVar26 + 2);
        bVar11 = *(byte *)((int)puVar26 + 1);
        piVar21[-1] = (int)(char)(byte)*puVar26;
        *piVar21 = (int)(char)bVar11;
        piVar21[1] = (int)(char)bVar10;
        piVar21 = piVar21 + 3;
        puVar26 = puVar20;
      } while (param_4 != 0);
    }
    break;
  case 1:
    puVar20 = (uint *)&switchD_0045aa74::switchdataD_0045aa78;
    if (param_4 != 0) {
      puVar22 = (uint *)((int)param_6 + 4);
      puVar26 = (uint *)(param_3 + param_5);
      do {
        puVar20 = (uint *)((int)puVar26 + 3);
        param_4 = param_4 - 1;
        bVar10 = *(byte *)((int)puVar26 + 2);
        bVar11 = *(byte *)((int)puVar26 + 1);
        puVar22[-1] = (uint)(byte)*puVar26;
        *puVar22 = (uint)bVar11;
        puVar22[1] = (uint)bVar10;
        puVar22 = puVar22 + 3;
        puVar26 = puVar20;
      } while (param_4 != 0);
    }
    break;
  case 2:
    if (param_4 == 0) {
      return (uint *)&switchD_0045aa74::switchdataD_0045aa78;
    }
    psVar23 = (short *)(param_3 + param_5 * 2);
    puVar32 = param_6;
    if (param_4 < 4) {
LAB_0045aba4:
      uVar29 = 0;
      psVar27 = psVar23;
    }
    else {
      lVar37 = (ulonglong)(param_4 - 1) * 0xc;
      uVar29 = (uint)lVar37;
      if (((((undefined4 *)((int)param_6 + 4 + uVar29) < (undefined4 *)((int)param_6 + 4)) ||
           ((int)((ulonglong)lVar37 >> 0x20) != 0)) ||
          ((CARRY4((uint)(param_6 + 1),uVar29) || (CARRY4((uint)param_6,uVar29))))) ||
         ((param_6 < (undefined8 *)(param_3 + param_4 * 6 + param_5 * 2) &&
          (psVar23 < (short *)((int)param_6 + param_4 * 0xc))))) goto LAB_0045aba4;
      uVar30 = param_4 & 0xfffffffc;
      psVar27 = psVar23 + uVar30 * 3;
      uVar29 = uVar30;
      do {
        psVar1 = (short *)0x378;
        psVar3 = (short *)0x380;
        psVar5 = (short *)0x388;
        lVar37 = 4;
        psVar34 = psVar23;
        while( true ) {
          *psVar1 = *psVar34;
          psVar34 = psVar34 + 1;
          *psVar3 = *psVar34;
          psVar34 = psVar34 + 1;
          *psVar5 = *psVar34;
          psVar34 = psVar34 + 1;
          lVar37 = lVar37 + -1;
          if (lVar37 == 0) break;
          psVar1 = psVar1 + 1;
          psVar3 = psVar3 + 1;
          psVar5 = psVar5 + 1;
        }
        psVar23 = psVar23 + 0xc;
        uVar30 = uVar30 - 4;
        VectorCopyLong(in_d18,2,0);
        VectorCopyLong(in_d17,2,0);
        VectorCopyLong(in_d16,2,0);
        puVar7 = (undefined4 *)0x390;
        puVar8 = (undefined4 *)0x3a0;
        puVar9 = (undefined4 *)0x3b0;
        lVar37 = 2;
        puVar36 = param_6;
        while( true ) {
          *(undefined4 *)puVar36 = *puVar7;
          *(undefined4 *)((int)puVar36 + 4) = *puVar8;
          *(undefined4 *)(puVar36 + 1) = *puVar9;
          puVar36 = (undefined8 *)((int)puVar36 + 0xc);
          lVar37 = lVar37 + -1;
          if (lVar37 == 0) break;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
        }
        puVar36 = param_6 + 3;
        puVar7 = (undefined4 *)&DAT_00000398;
        puVar8 = (undefined4 *)&DAT_000003a8;
        puVar9 = (undefined4 *)0x3b8;
        lVar37 = 2;
        while( true ) {
          *(undefined4 *)puVar36 = *puVar7;
          *(undefined4 *)((int)puVar36 + 4) = *puVar8;
          *(undefined4 *)(puVar36 + 1) = *puVar9;
          puVar36 = (undefined8 *)((int)puVar36 + 0xc);
          lVar37 = lVar37 + -1;
          if (lVar37 == 0) break;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
        }
        param_6 = param_6 + 6;
      } while (uVar30 != 0);
      if (uVar29 == param_4) {
        return (uint *)0x0;
      }
    }
    iVar25 = param_4 - uVar29;
    puVar20 = (uint *)((int)puVar32 + uVar29 * 0xc + 4);
    do {
      iVar25 = iVar25 + -1;
      sVar16 = psVar27[2];
      sVar17 = psVar27[1];
      puVar20[-1] = (int)*psVar27;
      *puVar20 = (int)sVar17;
      puVar20[1] = (int)sVar16;
      puVar20 = puVar20 + 3;
      psVar27 = psVar27 + 3;
    } while (iVar25 != 0);
    break;
  case 3:
    if (param_4 == 0) {
      return (uint *)&switchD_0045aa74::switchdataD_0045aa78;
    }
    puVar24 = (ushort *)(param_3 + param_5 * 2);
    puVar32 = param_6;
    if (param_4 < 4) {
LAB_0045ac38:
      uVar29 = 0;
      puVar28 = puVar24;
    }
    else {
      lVar37 = (ulonglong)(param_4 - 1) * 0xc;
      uVar29 = (uint)lVar37;
      if (((((undefined4 *)((int)param_6 + 4 + uVar29) < (undefined4 *)((int)param_6 + 4)) ||
           ((int)((ulonglong)lVar37 >> 0x20) != 0)) || (CARRY4((uint)(param_6 + 1),uVar29))) ||
         ((CARRY4((uint)param_6,uVar29) ||
          ((param_6 < (undefined8 *)(param_3 + param_4 * 6 + param_5 * 2) &&
           (puVar24 < (ushort *)((int)param_6 + param_4 * 0xc))))))) goto LAB_0045ac38;
      uVar30 = param_4 & 0xfffffffc;
      puVar28 = puVar24 + uVar30 * 3;
      uVar29 = uVar30;
      do {
        puVar2 = (ushort *)0x378;
        puVar4 = (ushort *)0x380;
        puVar6 = (ushort *)0x388;
        lVar37 = 4;
        puVar35 = puVar24;
        while( true ) {
          *puVar2 = *puVar35;
          puVar35 = puVar35 + 1;
          *puVar4 = *puVar35;
          puVar35 = puVar35 + 1;
          *puVar6 = *puVar35;
          puVar35 = puVar35 + 1;
          lVar37 = lVar37 + -1;
          if (lVar37 == 0) break;
          puVar2 = puVar2 + 1;
          puVar4 = puVar4 + 1;
          puVar6 = puVar6 + 1;
        }
        puVar24 = puVar24 + 0xc;
        uVar30 = uVar30 - 4;
        VectorCopyLong(in_d18,2,1);
        VectorCopyLong(in_d17,2,1);
        VectorCopyLong(in_d16,2,1);
        puVar7 = (undefined4 *)0x390;
        puVar8 = (undefined4 *)0x3a0;
        puVar9 = (undefined4 *)0x3b0;
        lVar37 = 2;
        puVar36 = param_6;
        while( true ) {
          *(undefined4 *)puVar36 = *puVar7;
          *(undefined4 *)((int)puVar36 + 4) = *puVar8;
          *(undefined4 *)(puVar36 + 1) = *puVar9;
          puVar36 = (undefined8 *)((int)puVar36 + 0xc);
          lVar37 = lVar37 + -1;
          if (lVar37 == 0) break;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
        }
        puVar36 = param_6 + 3;
        puVar7 = (undefined4 *)&DAT_00000398;
        puVar8 = (undefined4 *)&DAT_000003a8;
        puVar9 = (undefined4 *)0x3b8;
        lVar37 = 2;
        while( true ) {
          *(undefined4 *)puVar36 = *puVar7;
          *(undefined4 *)((int)puVar36 + 4) = *puVar8;
          *(undefined4 *)(puVar36 + 1) = *puVar9;
          puVar36 = (undefined8 *)((int)puVar36 + 0xc);
          lVar37 = lVar37 + -1;
          if (lVar37 == 0) break;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
        }
        param_6 = param_6 + 6;
      } while (uVar30 != 0);
      if (uVar29 == param_4) {
        return (uint *)0x0;
      }
    }
    iVar25 = param_4 - uVar29;
    puVar20 = (uint *)((int)puVar32 + uVar29 * 0xc + 4);
    do {
      iVar25 = iVar25 + -1;
      uVar12 = puVar28[2];
      uVar13 = puVar28[1];
      puVar20[-1] = (uint)*puVar28;
      *puVar20 = (uint)uVar13;
      puVar20[1] = (uint)uVar12;
      puVar20 = puVar20 + 3;
      puVar28 = puVar28 + 3;
    } while (iVar25 != 0);
    break;
  case 4:
    if (param_4 == 0) {
      return (uint *)&switchD_0045aa74::switchdataD_0045aa78;
    }
    puVar20 = (uint *)(param_3 + param_5 * 4);
    if (param_4 < 4) {
LAB_0045acd0:
      uVar29 = 0;
      puVar26 = puVar20;
    }
    else {
      lVar37 = (ulonglong)(param_4 - 1) * 0xc;
      uVar29 = (uint)lVar37;
      if (((((undefined4 *)((int)param_6 + 4 + uVar29) < (undefined4 *)((int)param_6 + 4)) ||
           ((int)((ulonglong)lVar37 >> 0x20) != 0)) ||
          ((CARRY4((uint)(param_6 + 1),uVar29) || (CARRY4((uint)param_6,uVar29))))) ||
         ((param_6 < (undefined8 *)(param_3 + param_4 * 0xc + param_5 * 4) &&
          (puVar20 < (uint *)((int)param_6 + param_4 * 0xc))))) goto LAB_0045acd0;
      uVar29 = param_4 & 0xfffffffc;
      puVar26 = puVar20 + uVar29 * 3;
      uVar30 = uVar29;
      puVar32 = param_6;
      do {
        uVar30 = uVar30 - 4;
        uVar38 = *(undefined8 *)puVar20;
        uVar39 = *(undefined8 *)(puVar20 + 2);
        uVar40 = *(undefined8 *)(puVar20 + 8);
        uVar41 = *(undefined8 *)(puVar20 + 10);
        uVar33 = puVar20[5];
        uVar18 = puVar20[6];
        uVar19 = puVar20[7];
        *(uint *)(puVar32 + 2) = puVar20[4];
        *(uint *)((int)puVar32 + 0x14) = uVar33;
        *(uint *)(puVar32 + 3) = uVar18;
        *(uint *)((int)puVar32 + 0x1c) = uVar19;
        *puVar32 = uVar38;
        puVar32[1] = uVar39;
        puVar32[4] = uVar40;
        puVar32[5] = uVar41;
        puVar32 = puVar32 + 6;
        puVar20 = puVar20 + 0xc;
      } while (uVar30 != 0);
      if (uVar29 == param_4) {
        return (uint *)0x0;
      }
    }
    iVar25 = param_4 - uVar29;
    puVar20 = (uint *)((int)param_6 + uVar29 * 0xc + 4);
    do {
      uVar30 = puVar26[2];
      iVar25 = iVar25 + -1;
      uVar29 = *puVar26;
      uVar33 = puVar26[1];
      puVar26 = puVar26 + 3;
      puVar20[-1] = uVar29;
      *puVar20 = uVar33;
      puVar20[1] = uVar30;
      puVar20 = puVar20 + 3;
    } while (iVar25 != 0);
    break;
  case 5:
    if (param_4 == 0) {
      return (uint *)&switchD_0045aa74::switchdataD_0045aa78;
    }
    puVar20 = (uint *)(param_3 + param_5 * 4);
    if (param_4 < 4) {
LAB_0045ad68:
      uVar29 = 0;
      puVar26 = puVar20;
    }
    else {
      lVar37 = (ulonglong)(param_4 - 1) * 0xc;
      uVar29 = (uint)lVar37;
      if ((((((undefined4 *)((int)param_6 + 4 + uVar29) < (undefined4 *)((int)param_6 + 4)) ||
            ((int)((ulonglong)lVar37 >> 0x20) != 0)) || (CARRY4((uint)(param_6 + 1),uVar29))) ||
          (CARRY4((uint)param_6,uVar29))) ||
         ((param_6 < (undefined8 *)(param_3 + param_4 * 0xc + param_5 * 4) &&
          (puVar20 < (uint *)((int)param_6 + param_4 * 0xc))))) goto LAB_0045ad68;
      uVar29 = param_4 & 0xfffffffc;
      puVar26 = puVar20 + uVar29 * 3;
      uVar30 = uVar29;
      puVar32 = param_6;
      do {
        uVar30 = uVar30 - 4;
        uVar38 = *(undefined8 *)puVar20;
        uVar39 = *(undefined8 *)(puVar20 + 2);
        uVar40 = *(undefined8 *)(puVar20 + 8);
        uVar41 = *(undefined8 *)(puVar20 + 10);
        uVar33 = puVar20[5];
        uVar18 = puVar20[6];
        uVar19 = puVar20[7];
        *(uint *)(puVar32 + 2) = puVar20[4];
        *(uint *)((int)puVar32 + 0x14) = uVar33;
        *(uint *)(puVar32 + 3) = uVar18;
        *(uint *)((int)puVar32 + 0x1c) = uVar19;
        *puVar32 = uVar38;
        puVar32[1] = uVar39;
        puVar32[4] = uVar40;
        puVar32[5] = uVar41;
        puVar20 = puVar20 + 0xc;
        puVar32 = puVar32 + 6;
      } while (uVar30 != 0);
      if (uVar29 == param_4) {
        return (uint *)0x20;
      }
    }
    iVar25 = param_4 - uVar29;
    puVar20 = (uint *)((int)param_6 + uVar29 * 0xc + 4);
    do {
      uVar30 = puVar26[2];
      iVar25 = iVar25 + -1;
      uVar29 = *puVar26;
      uVar33 = puVar26[1];
      puVar26 = puVar26 + 3;
      puVar20[-1] = uVar29;
      *puVar20 = uVar33;
      puVar20[1] = uVar30;
      puVar20 = puVar20 + 3;
    } while (iVar25 != 0);
    break;
  case 6:
    puVar20 = (uint *)&switchD_0045aa74::switchdataD_0045aa78;
    if (param_4 != 0) {
      puVar20 = (uint *)0x18;
      pauVar31 = (undefined1 (*) [16])(param_3 + param_5 * 8);
      do {
        param_4 = param_4 - 1;
        uVar38 = VectorCopyNarrow(*pauVar31,8);
        *(undefined4 *)(param_6 + 1) = *(undefined4 *)pauVar31[1];
        *param_6 = uVar38;
        param_6 = (undefined8 *)((int)param_6 + 0xc);
        pauVar31 = (undefined1 (*) [16])(pauVar31[1] + 8);
      } while (param_4 != 0);
    }
    break;
  case 7:
    puVar20 = (uint *)&switchD_0045aa74::switchdataD_0045aa78;
    if (param_4 != 0) {
      puVar20 = (uint *)0x18;
      pauVar31 = (undefined1 (*) [16])(param_3 + param_5 * 8);
      do {
        param_4 = param_4 - 1;
        uVar38 = VectorCopyNarrow(*pauVar31,8);
        *(undefined4 *)(param_6 + 1) = *(undefined4 *)pauVar31[1];
        *param_6 = uVar38;
        param_6 = (undefined8 *)((int)param_6 + 0xc);
        pauVar31 = (undefined1 (*) [16])(pauVar31[1] + 8);
      } while (param_4 != 0);
    }
  }
  return puVar20;
switchD_0045aabe_caseD_0:
  if (param_4 == 0) {
    return (uint *)&switchD_0045aabe::switchdataD_0045aac2;
  }
  piVar21 = (int *)((int)param_6 + 0xc);
  puVar20 = (uint *)(param_3 + param_5);
  do {
    cVar14 = *(char *)((int)puVar20 + 1);
    param_4 = param_4 - 1;
    uVar29 = *puVar20;
    piVar21[-1] = (int)*(char *)((int)puVar20 + 2);
    piVar21[-3] = (int)(char)uVar29;
    piVar21[-2] = (int)cVar14;
    cVar14 = *(char *)((int)puVar20 + 3);
    cVar15 = *(char *)((int)puVar20 + 2);
    puVar26 = puVar20 + 1;
    piVar21[2] = (int)(char)*puVar20;
    *piVar21 = (int)cVar15;
    piVar21[1] = (int)cVar14;
    piVar21 = piVar21 + 6;
    puVar20 = puVar26;
  } while (param_4 != 0);
  return puVar26;
}


// ==== 0045b078  FUN_0045b078  size=130

int * FUN_0045b078(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1[0x12] != 0) {
    (*SUB_006869a4)();
  }
  puVar1 = (undefined4 *)param_1[0xf];
  if (puVar1 != (undefined4 *)0x0) {
    if (param_1[0x10] != 0) {
      iVar2 = param_1[0x10] * 0x38;
      do {
        (**(code **)*puVar1)(puVar1);
        iVar2 = iVar2 + -0x38;
        puVar1 = puVar1 + 0xe;
      } while (iVar2 != 0);
      puVar1 = (undefined4 *)param_1[0xf];
    }
    (*SUB_006869a4)(puVar1);
  }
  if (param_1[0xc] != 0) {
    (*SUB_006869a4)();
  }
  if (param_1[9] != 0) {
    (*SUB_006869a4)(*(undefined4 *)(param_1[9] + -4));
  }
  if (param_1[6] != 0) {
    (*SUB_006869a4)(*(undefined4 *)(param_1[6] + -4));
  }
  if (param_1[3] != 0) {
    (*SUB_006869a4)(*(undefined4 *)(param_1[3] + -4));
  }
  if (*param_1 != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*param_1 + -4));
  }
  return param_1;
}


// ==== 0045b11c  FUN_0045b11c  size=1106

bool FUN_0045b11c(undefined4 *param_1)

{
  undefined1 auVar1 [16];
  int *piVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  undefined8 *puVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  undefined8 *puVar19;
  undefined4 *puVar20;
  uint uVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined4 local_2c [2];
  
  param_1[0x11] = 0;
  iVar13 = param_1[0xe];
  if (iVar13 == 0) goto LAB_0045b56a;
  uVar21 = *(uint *)(iVar13 + 0x10);
  if ((uint)param_1[0xd] < uVar21) {
    if (param_1[0xb] != 0) {
      (*SUB_006869a4)();
    }
    uVar6 = (*DAT_006869a0)(uVar21 << 2);
    param_1[0xb] = uVar6;
    param_1[0xc] = uVar21;
    param_1[0xd] = uVar21;
LAB_0045b172:
    uVar7 = 0;
    do {
      *(uint *)(param_1[0xb] + uVar7 * 4) = uVar7;
      uVar7 = uVar7 + 1;
    } while (uVar21 != uVar7);
    bVar3 = false;
  }
  else {
    param_1[0xc] = uVar21;
    if (uVar21 != 0) goto LAB_0045b172;
    bVar3 = true;
  }
  puVar19 = (undefined8 *)param_1[0x18];
  if ((uint)param_1[0x1a] < uVar21) {
    if (puVar19 != (undefined8 *)0x0) {
      (*SUB_006869a4)(*(undefined4 *)((int)puVar19 - 4));
    }
    iVar8 = (*DAT_006869a0)(uVar21 * 0x30 + 0x13);
    puVar19 = (undefined8 *)(iVar8 + 0x13U & 0xfffffff0);
    *(int *)((int)puVar19 - 4) = iVar8;
    param_1[0x18] = puVar19;
    param_1[0x1a] = uVar21;
  }
  param_1[0x19] = uVar21;
  if (!bVar3) {
    auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
    auVar1._0_8_ = 0x3f0000003f000000;
    iVar8 = 0;
    puVar12 = puVar19;
    uVar7 = uVar21;
    do {
      uVar7 = uVar7 - 1;
      iVar14 = *(int *)param_1[0xe];
      iVar16 = ((int *)param_1[0xe])[3];
      iVar17 = iVar16 + iVar8;
      piVar2 = (int *)(iVar16 + iVar8);
      iVar8 = iVar8 + 0xc;
      auVar23 = *(undefined1 (*) [16])(iVar14 + *(int *)(iVar17 + 4) * 0x10);
      auVar22 = *(undefined1 (*) [16])(iVar14 + *piVar2 * 0x10);
      auVar24 = FloatVectorMax(auVar22,auVar23,2,0x20);
      auVar22 = FloatVectorMin(auVar22,auVar23,2,0x20);
      auVar23 = *(undefined1 (*) [16])(iVar14 + *(int *)(iVar17 + 8) * 0x10);
      auVar24 = FloatVectorMax(auVar24,auVar23,2,0x20);
      auVar23 = FloatVectorMin(auVar22,auVar23,2,0x20);
      puVar12[2] = auVar24._0_8_;
      puVar12[3] = auVar24._8_8_;
      auVar22 = FloatVectorAdd(auVar23,auVar24,2);
      *puVar12 = auVar23._0_8_;
      puVar12[1] = auVar23._8_8_;
      auVar23 = FloatVectorMult(auVar22,*(undefined1 (*) [16])(auVar1 << 0x40 | auVar1),2,0x20);
      puVar12[4] = auVar23._0_8_;
      puVar12[5] = auVar23._8_8_;
      puVar12 = puVar12 + 6;
    } while (uVar7 != 0);
  }
  uVar7 = param_1[0x12] + 1;
  if ((uint)param_1[0x17] < uVar7) {
    if (param_1[0x15] != 0) {
      (*SUB_006869a4)(*(undefined4 *)(param_1[0x15] + -4));
    }
    iVar8 = (*DAT_006869a0)(uVar7 * 0x30 + 0x13);
    uVar10 = iVar8 + 0x13U & 0xfffffff0;
    *(int *)(uVar10 - 4) = iVar8;
    param_1[0x15] = uVar10;
    param_1[0x17] = uVar7;
  }
  uVar15 = uVar21 * 2 - 1;
  uVar10 = param_1[6];
  param_1[0x16] = uVar7;
  if (uVar15 < 6) {
    uVar15 = 5;
  }
  if (bVar3) {
    uVar15 = 1;
  }
  if ((uint)param_1[7] < uVar15) {
    if (uVar10 != 0) {
      (*SUB_006869a4)(*(undefined4 *)(uVar10 - 4));
    }
    iVar8 = (*DAT_006869a0)(uVar15 * 0x80 + 0x83);
    uVar10 = iVar8 + 0x83U & 0xffffff80;
    *(int *)(uVar10 - 4) = iVar8;
    param_1[6] = uVar10;
    param_1[7] = uVar15;
  }
  uVar7 = FUN_0040f390(uVar10,puVar19,param_1[0xb],0,uVar21,param_1[0x15],uVar7,param_1[0x13],2,
                       param_1 + 0x11);
  if ((uVar7 < (uint)param_1[7]) && (param_1[0x14] != 1)) {
    iVar14 = param_1[6];
    iVar8 = (*DAT_006869a0)(uVar7 * 0x80 + 0x83);
    uVar10 = iVar8 + 0x83U & 0xffffff80;
    *(int *)(uVar10 - 4) = iVar8;
    param_1[6] = uVar10;
    if (uVar7 != 0) {
      iVar8 = -iVar14;
      iVar17 = 0;
      iVar16 = iVar14;
      do {
        puVar20 = (undefined4 *)(iVar14 + iVar17);
        puVar9 = (undefined4 *)(uVar10 + iVar17);
        uVar6 = puVar20[1];
        uVar4 = puVar20[2];
        uVar5 = puVar20[3];
        *puVar9 = *puVar20;
        puVar9[1] = uVar6;
        puVar9[2] = uVar4;
        puVar9[3] = uVar5;
        uVar6 = puVar20[5];
        uVar4 = puVar20[6];
        uVar5 = puVar20[7];
        puVar9[4] = puVar20[4];
        puVar9[5] = uVar6;
        puVar9[6] = uVar4;
        puVar9[7] = uVar5;
        uVar6 = puVar20[9];
        uVar4 = puVar20[10];
        uVar5 = puVar20[0xb];
        puVar9[8] = puVar20[8];
        puVar9[9] = uVar6;
        puVar9[10] = uVar4;
        puVar9[0xb] = uVar5;
        uVar6 = puVar20[0xd];
        uVar4 = puVar20[0xe];
        uVar5 = puVar20[0xf];
        puVar9[0xc] = puVar20[0xc];
        puVar9[0xd] = uVar6;
        puVar9[0xe] = uVar4;
        puVar9[0xf] = uVar5;
        uVar6 = puVar20[0x11];
        uVar4 = puVar20[0x12];
        uVar5 = puVar20[0x13];
        puVar9[0x10] = puVar20[0x10];
        puVar9[0x11] = uVar6;
        puVar9[0x12] = uVar4;
        puVar9[0x13] = uVar5;
        uVar6 = puVar20[0x15];
        uVar4 = puVar20[0x16];
        uVar5 = puVar20[0x17];
        puVar9[0x14] = puVar20[0x14];
        puVar9[0x15] = uVar6;
        puVar9[0x16] = uVar4;
        puVar9[0x17] = uVar5;
        uVar15 = puVar20[0x18];
        if ((uVar15 & 1) == 0) {
          uVar18 = uVar15 + iVar8;
          uVar11 = iVar16 - uVar15;
          if ((int)(iVar16 - uVar15) < (int)uVar18) {
            uVar11 = uVar18;
          }
          uVar18 = uVar18 | (int)uVar18 >> 0x1f;
          if (0 < (int)uVar18) {
            uVar18 = 1;
          }
          puVar9[0x18] = iVar17 + uVar18 * (uVar11 >> 7) * 0x80 + uVar10;
          uVar15 = puVar20[0x1a];
          if ((uVar15 & 1) != 0) goto LAB_0045b404;
LAB_0045b430:
          uVar18 = uVar15 + iVar8;
          uVar11 = iVar16 - uVar15;
          if ((int)(iVar16 - uVar15) < (int)uVar18) {
            uVar11 = uVar18;
          }
          uVar18 = uVar18 | (int)uVar18 >> 0x1f;
          if (0 < (int)uVar18) {
            uVar18 = 1;
          }
          puVar9[0x1a] = iVar17 + uVar18 * (uVar11 >> 7) * 0x80 + uVar10;
          uVar15 = puVar20[0x1c];
          if ((uVar15 & 1) == 0) goto LAB_0045b456;
LAB_0045b412:
          uVar6 = puVar20[0x1d];
          puVar9[0x1c] = puVar20[0x1c];
          puVar9[0x1d] = uVar6;
          uVar15 = puVar20[0x1e];
          if ((uVar15 & 1) != 0) goto LAB_0045b47e;
LAB_0045b340:
          uVar18 = uVar15 + iVar8;
          uVar11 = iVar16 - uVar15;
          if ((int)(iVar16 - uVar15) < (int)uVar18) {
            uVar11 = uVar18;
          }
          uVar18 = uVar18 | (int)uVar18 >> 0x1f;
          if (0 < (int)uVar18) {
            uVar18 = 1;
          }
          puVar9[0x1e] = iVar17 + uVar18 * (uVar11 >> 7) * 0x80 + uVar10;
        }
        else {
          uVar6 = puVar20[0x19];
          puVar9[0x18] = puVar20[0x18];
          puVar9[0x19] = uVar6;
          uVar15 = puVar20[0x1a];
          if ((uVar15 & 1) == 0) goto LAB_0045b430;
LAB_0045b404:
          uVar6 = puVar20[0x1b];
          puVar9[0x1a] = puVar20[0x1a];
          puVar9[0x1b] = uVar6;
          uVar15 = puVar20[0x1c];
          if ((uVar15 & 1) != 0) goto LAB_0045b412;
LAB_0045b456:
          uVar18 = uVar15 + iVar8;
          uVar11 = iVar16 - uVar15;
          if ((int)(iVar16 - uVar15) < (int)uVar18) {
            uVar11 = uVar18;
          }
          uVar18 = uVar18 | (int)uVar18 >> 0x1f;
          if (0 < (int)uVar18) {
            uVar18 = 1;
          }
          puVar9[0x1c] = iVar17 + uVar18 * (uVar11 >> 7) * 0x80 + uVar10;
          uVar15 = puVar20[0x1e];
          if ((uVar15 & 1) == 0) goto LAB_0045b340;
LAB_0045b47e:
          uVar6 = puVar20[0x1f];
          puVar9[0x1e] = puVar20[0x1e];
          puVar9[0x1f] = uVar6;
        }
        iVar16 = iVar16 + 0x80;
        iVar8 = iVar8 + -0x80;
        iVar17 = iVar17 + 0x80;
      } while (puVar20 + 0x20 != (undefined4 *)(iVar14 + uVar7 * 0x80));
    }
    (*SUB_006869a4)(*(undefined4 *)(iVar14 + -4));
  }
  local_2c[0] = param_1[6];
  param_1[0xf] = uVar21;
  param_1[7] = uVar7;
  iVar8 = FUN_0046000c(local_2c);
  uVar21 = iVar8 * 0xd0;
  if (uVar21 != 0) {
    if ((uint)param_1[10] < uVar21) {
      if (param_1[8] != 0) {
        (*SUB_006869a4)(*(undefined4 *)(param_1[8] + -4));
      }
      iVar8 = (*DAT_006869a0)(uVar21 + 0x43);
      uVar7 = iVar8 + 0x43U & 0xffffffc0;
      *(int *)(uVar7 - 4) = iVar8;
      param_1[8] = uVar7;
      param_1[10] = uVar21;
    }
    param_1[9] = uVar21;
  }
  local_2c[0] = param_1[6];
  FUN_0045df24(param_1,param_1[8],local_2c,0);
  *param_1 = &LAB_0045e0d0_1;
  param_1[1] = 0x45e7c1;
  param_1[2] = 0x45ecb1;
  param_1[3] = 0x45f551;
  param_1[4] = &LAB_0045ff10_1;
  param_1[0x10] = 2;
  if (param_1[0x14] == 0) {
    if (param_1[0x18] != 0) {
      (*SUB_006869a4)(*(undefined4 *)(param_1[0x18] + -4));
      param_1[0x18] = 0;
      param_1[0x1a] = 0;
    }
    if (param_1[0x15] != 0) {
      (*SUB_006869a4)(*(undefined4 *)(param_1[0x15] + -4));
      param_1[0x15] = 0;
      param_1[0x17] = 0;
    }
  }
LAB_0045b56a:
  return iVar13 != 0;
}


// ==== 0045b5bc  FUN_0045b5bc  size=138

int * FUN_0045b5bc(int *param_1)

{
  int iVar1;
  uint *puVar2;
  
  if (param_1[6] != 0) {
    (*SUB_006869a4)();
  }
  iVar1 = param_1[3];
  if (iVar1 != 0) {
    if (param_1[4] != 0) {
      puVar2 = (uint *)(iVar1 + 8);
      iVar1 = param_1[4] * 0x18;
      do {
        if (3 < *puVar2) {
          (*SUB_006869a4)(puVar2[2]);
        }
        iVar1 = iVar1 + -0x18;
        puVar2 = puVar2 + 6;
      } while (iVar1 != 0);
      iVar1 = param_1[3];
    }
    (*SUB_006869a4)(iVar1);
  }
  iVar1 = *param_1;
  if (iVar1 != 0) {
    if (param_1[1] != 0) {
      puVar2 = (uint *)(iVar1 + 0x10);
      iVar1 = param_1[1] << 6;
      do {
        if (9 < *puVar2) {
          (*SUB_006869a4)(puVar2[2]);
        }
        iVar1 = iVar1 + -0x40;
        puVar2 = puVar2 + 0x10;
      } while (iVar1 != 0);
      iVar1 = *param_1;
    }
    (*SUB_006869a4)(*(undefined4 *)(iVar1 + -4));
  }
  return param_1;
}


// ==== 0045b790  FUN_0045b790  size=214

undefined4 FUN_0045b790(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  iVar4 = param_1[1];
  if (iVar4 != 0) {
    iVar2 = 0;
    do {
      iVar3 = *param_1;
      local_28 = *(undefined4 *)(iVar3 + iVar2);
      iVar1 = (**(code **)(param_2 + 4))(*(undefined4 *)(param_2 + 0xc),&local_28,4);
      if (iVar1 != 4) {
        return 0;
      }
      iVar3 = iVar3 + iVar2;
      local_28 = *(undefined4 *)(iVar3 + 4);
      iVar1 = (**(code **)(param_2 + 4))(*(undefined4 *)(param_2 + 0xc),&local_28,4);
      if (iVar1 != 4) {
        return 0;
      }
      local_28 = *(undefined4 *)(iVar3 + 8);
      iVar1 = (**(code **)(param_2 + 4))(*(undefined4 *)(param_2 + 0xc),&local_28,4);
      if (iVar1 != 4) {
        return 0;
      }
      iVar2 = iVar2 + 0x10;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  iVar4 = param_1[4];
  if (iVar4 != 0) {
    iVar2 = 0;
    do {
      iVar3 = param_1[3];
      local_2c = *(undefined4 *)(iVar3 + iVar2 * 3);
      iVar1 = (**(code **)(param_2 + 4))(*(undefined4 *)(param_2 + 0xc),&local_2c,4);
      if (iVar1 != 4) {
        return 0;
      }
      iVar3 = iVar3 + iVar2 * 3;
      local_2c = *(undefined4 *)(iVar3 + 4);
      iVar1 = (**(code **)(param_2 + 4))(*(undefined4 *)(param_2 + 0xc),&local_2c,4);
      if (iVar1 != 4) {
        return 0;
      }
      local_2c = *(undefined4 *)(iVar3 + 8);
      iVar1 = (**(code **)(param_2 + 4))(*(undefined4 *)(param_2 + 0xc),&local_2c,4);
      if (iVar1 != 4) {
        return 0;
      }
      local_30 = *(undefined4 *)(param_1[6] + iVar2);
      iVar1 = (**(code **)(param_2 + 4))(*(undefined4 *)(param_2 + 0xc),&local_30,4);
      if (iVar1 != 4) {
        return 0;
      }
      iVar2 = iVar2 + 4;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return 1;
}


// ==== 0045b866  FUN_0045b866  size=512

byte FUN_0045b866(int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  bool bVar8;
  int local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28;
  
  uVar5 = *(uint *)(param_1 + 0x28);
  bVar8 = false;
  if (uVar5 != 0) {
    uVar4 = 0;
    bVar8 = true;
    while( true ) {
      piVar7 = (int *)(uVar4 * 0x5c + *(int *)(param_1 + 0x24));
      puVar1 = (uint *)(piVar7 + 1);
      local_28 = *puVar1;
      iVar2 = (**(code **)(param_2 + 4))(*(undefined4 *)(param_2 + 0xc),&local_28,4);
      if (iVar2 != 4) break;
      if (*puVar1 != 0) {
        iVar2 = 0;
        uVar6 = 0;
        do {
          local_2c = *(undefined4 *)(*piVar7 + iVar2);
          iVar3 = (**(code **)(param_2 + 4))(*(undefined4 *)(param_2 + 0xc),&local_2c,4);
          if (iVar3 != 4) goto LAB_0045ba5a;
          local_30 = *(undefined4 *)(*piVar7 + iVar2 + 4);
          iVar3 = (**(code **)(param_2 + 4))(*(undefined4 *)(param_2 + 0xc),&local_30,4);
          if (iVar3 != 4) goto LAB_0045ba5a;
          uVar6 = uVar6 + 1;
          iVar2 = iVar2 + 8;
        } while (uVar6 < *puVar1);
      }
      puVar1 = (uint *)(piVar7 + 4);
      local_28 = *puVar1;
      iVar2 = (**(code **)(param_2 + 4))(*(undefined4 *)(param_2 + 0xc),&local_28,4);
      if (iVar2 != 4) break;
      if (*puVar1 != 0) {
        iVar2 = 0;
        uVar6 = 0;
        do {
          local_2c = *(undefined4 *)(piVar7[3] + iVar2);
          iVar3 = (**(code **)(param_2 + 4))(*(undefined4 *)(param_2 + 0xc),&local_2c,4);
          if (iVar3 != 4) goto LAB_0045ba5a;
          local_30 = *(undefined4 *)(piVar7[3] + iVar2 + 4);
          iVar3 = (**(code **)(param_2 + 4))(*(undefined4 *)(param_2 + 0xc),&local_30,4);
          if (iVar3 != 4) goto LAB_0045ba5a;
          uVar6 = uVar6 + 1;
          iVar2 = iVar2 + 8;
        } while (uVar6 < *puVar1);
      }
      puVar1 = (uint *)(piVar7 + 7);
      local_28 = *puVar1;
      iVar2 = (**(code **)(param_2 + 4))(*(undefined4 *)(param_2 + 0xc),&local_28,4);
      if (iVar2 != 4) break;
      if (*puVar1 != 0) {
        iVar2 = 0;
        uVar6 = 0;
        do {
          local_2c = *(undefined4 *)(piVar7[6] + iVar2);
          iVar3 = (**(code **)(param_2 + 4))(*(undefined4 *)(param_2 + 0xc),&local_2c,4);
          if (iVar3 != 4) goto LAB_0045ba5a;
          local_30 = *(undefined4 *)(piVar7[6] + iVar2 + 4);
          iVar3 = (**(code **)(param_2 + 4))(*(undefined4 *)(param_2 + 0xc),&local_30,4);
          if (iVar3 != 4) goto LAB_0045ba5a;
          uVar6 = uVar6 + 1;
          iVar2 = iVar2 + 8;
        } while (uVar6 < *puVar1);
      }
      local_34 = piVar7[0xc];
      iVar2 = (**(code **)(param_2 + 4))(*(undefined4 *)(param_2 + 0xc),&local_34,4);
      if (iVar2 != 4) break;
      local_38 = piVar7[0xd];
      iVar2 = (**(code **)(param_2 + 4))(*(undefined4 *)(param_2 + 0xc),&local_38,4);
      if (iVar2 != 4) break;
      puVar1 = (uint *)(piVar7 + 10);
      local_28 = *puVar1;
      iVar2 = (**(code **)(param_2 + 4))(*(undefined4 *)(param_2 + 0xc),&local_28,4);
      if (iVar2 != 4) break;
      if (*puVar1 != 0) {
        iVar2 = 0;
        uVar6 = 0;
        do {
          local_2c = *(undefined4 *)(piVar7[9] + iVar2);
          iVar3 = (**(code **)(param_2 + 4))(*(undefined4 *)(param_2 + 0xc),&local_2c,4);
          if (iVar3 != 4) goto LAB_0045ba5a;
          local_30 = *(undefined4 *)(piVar7[9] + iVar2 + 4);
          iVar3 = (**(code **)(param_2 + 4))(*(undefined4 *)(param_2 + 0xc),&local_30,4);
          if (iVar3 != 4) goto LAB_0045ba5a;
          uVar6 = uVar6 + 1;
          iVar2 = iVar2 + 8;
        } while (uVar6 < *puVar1);
      }
      uVar4 = uVar4 + 1;
      bVar8 = uVar4 < uVar5;
      if (uVar4 == uVar5) break;
    }
  }
LAB_0045ba5a:
  return ~bVar8 & 1;
}


// ==== 0045ba66  FUN_0045ba66  size=234

undefined4 FUN_0045ba66(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined2 local_24;
  undefined1 local_22;
  undefined1 local_21;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_14;
  
  if (param_2 != 0) {
    unaff_r4 = param_3;
  }
  if (param_2 == 0 || param_3 == 0) {
    return 0;
  }
  if (*(code **)(unaff_r4 + 4) != (code *)0x0) {
    local_1c = 0x4853454d;
    local_20 = 0x4152564f;
    iVar1 = (**(code **)(unaff_r4 + 4))(*(undefined4 *)(unaff_r4 + 0xc),&local_20,8);
    if (iVar1 == 8) {
      local_21 = 0;
      iVar1 = (**(code **)(unaff_r4 + 4))(*(undefined4 *)(unaff_r4 + 0xc),&local_21,1);
      if (iVar1 == 1) {
        local_22 = 0;
        iVar1 = (**(code **)(unaff_r4 + 4))(*(undefined4 *)(unaff_r4 + 0xc),&local_22,1);
        if (iVar1 == 1) {
          local_24 = 1;
          iVar1 = (**(code **)(unaff_r4 + 4))(*(undefined4 *)(unaff_r4 + 0xc),&local_24,2);
          if (iVar1 == 2) {
            local_14 = 0;
            iVar1 = (**(code **)(unaff_r4 + 4))(*(undefined4 *)(unaff_r4 + 0xc),&local_14,4);
            if (iVar1 != 4) {
              return 0;
            }
            local_20 = *(undefined4 *)(param_2 + 0x30);
            iVar1 = (**(code **)(unaff_r4 + 4))(*(undefined4 *)(unaff_r4 + 0xc),&local_20,4);
            if (iVar1 == 4) {
              local_14 = *(undefined4 *)(param_2 + 0x3c);
              iVar1 = (**(code **)(unaff_r4 + 4))(*(undefined4 *)(unaff_r4 + 0xc),&local_14,4);
              if (iVar1 == 4) {
                local_20 = *(undefined4 *)(param_2 + 0x54);
                iVar1 = (**(code **)(unaff_r4 + 4))(*(undefined4 *)(unaff_r4 + 0xc),&local_20,4);
                if (iVar1 == 4) {
                  iVar1 = FUN_0045b790(param_2 + 0x2c,unaff_r4);
                  if (iVar1 != 0) {
                    uVar2 = FUN_0045b866(param_2 + 0x2c,unaff_r4);
                    return uVar2;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 0;
}


// ==== 0045bb50  FUN_0045bb50  size=234

bool FUN_0045bb50(undefined4 *param_1,uint *param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  undefined4 local_28;
  ushort local_24;
  undefined1 local_22;
  char local_21;
  undefined4 local_20;
  undefined4 local_1c;
  
  local_1c = 0x4853454d;
  local_20 = 0x4152564f;
  uVar1 = (*(code *)*param_1)(param_1[3],&local_20,8);
  bVar3 = uVar1 == 8;
  if (bVar3) {
    uVar1 = local_20 & 0xff;
  }
  if (bVar3 && uVar1 == 0x4f) {
    if ((((local_20._1_1_ != 'V') || (local_20._2_1_ != 'R')) || (local_20._3_1_ != 'A')) ||
       ((((char)local_1c != 'M' || (local_1c._1_1_ != 'E')) || (local_1c._2_1_ != 'S')))) {
      return false;
    }
    if (local_1c._3_1_ == 'H') {
      local_21 = '\0';
      iVar2 = (*(code *)*param_1)(param_1[3],&local_21,1);
      if (iVar2 == 1) {
        *(bool *)param_3 = local_21 != '\0';
        local_22 = 0;
        iVar2 = (*(code *)*param_1)(param_1[3],&local_22,1);
        if (iVar2 == 1) {
          local_24 = 0;
          iVar2 = (*(code *)*param_1)(param_1[3],&local_24,2);
          if (iVar2 == 2) {
            *param_2 = (uint)local_24;
            local_28 = 0;
            iVar2 = (*(code *)*param_1)(param_1[3],&local_28,4);
            return iVar2 == 4;
          }
        }
      }
    }
  }
  return false;
}


// ==== 0045bc3c  FUN_0045bc3c  size=136

undefined4 FUN_0045bc3c(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined8 uVar5;
  
  iVar1 = FUN_0045c074(param_1,param_3);
  uVar3 = 0;
  if (iVar1 != 0) {
    *param_2 = 0;
    uVar5 = (*(code *)*param_3)(param_3[3],param_2,4);
    iVar1 = (int)((ulonglong)uVar5 >> 0x20);
    if ((int)uVar5 == 4) {
      uVar4 = *(uint *)(param_1 + 0x10);
      if (*(uint *)(param_1 + 0x20) < uVar4) {
        if (*(int *)(param_1 + 0x18) != 0) {
          (*SUB_006869a4)();
        }
        uVar5 = (*DAT_006869a0)(uVar4 << 2);
        iVar1 = (int)((ulonglong)uVar5 >> 0x20);
        *(uint *)(param_1 + 0x20) = uVar4;
        *(int *)(param_1 + 0x18) = (int)uVar5;
      }
      iVar2 = *(int *)(param_1 + 0x24);
      *(uint *)(param_1 + 0x1c) = uVar4;
      if (iVar2 != 0) {
        iVar1 = *(int *)(param_1 + 0x28);
      }
      if (iVar2 != 0 && iVar1 != 0) {
        iVar1 = iVar1 * 0x5c;
        do {
          iVar2 = FUN_00411354(iVar2);
          iVar1 = iVar1 + -0x5c;
          iVar2 = iVar2 + 0x5c;
        } while (iVar1 != 0);
      }
      *(undefined4 *)(param_1 + 0x28) = 0;
      if (*param_2 != 0) {
        FUN_0045dc1c((int *)(param_1 + 0x24));
      }
      uVar3 = 1;
    }
  }
  return uVar3;
}


// ==== 0045bccc  FUN_0045bccc  size=284

byte FUN_0045bccc(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  iVar7 = param_1[1];
  if (iVar7 != 0) {
    iVar6 = 0;
    do {
      iVar5 = *param_1;
      local_28 = 0;
      iVar3 = (*(code *)*param_2)(param_2[3],&local_28,4);
      if (iVar3 != 4) {
        return 0;
      }
      *(undefined4 *)(iVar5 + iVar6) = local_28;
      local_28 = 0;
      iVar3 = (*(code *)*param_2)(param_2[3],&local_28,4);
      if (iVar3 != 4) {
        return 0;
      }
      iVar5 = iVar5 + iVar6;
      *(undefined4 *)(iVar5 + 4) = local_28;
      local_28 = 0;
      iVar3 = (*(code *)*param_2)(param_2[3],&local_28,4);
      if (iVar3 != 4) {
        return 0;
      }
      iVar6 = iVar6 + 0x10;
      iVar7 = iVar7 + -1;
      *(undefined4 *)(iVar5 + 8) = local_28;
      *(undefined4 *)(iVar5 + 0xc) = 0;
    } while (iVar7 != 0);
  }
  uVar4 = param_1[4];
  if (uVar4 == 0) {
    bVar9 = false;
  }
  else {
    bVar9 = true;
    iVar7 = 0;
    uVar8 = 0;
    do {
      local_2c = 0;
      iVar6 = (*(code *)*param_2)(param_2[3],&local_2c,4);
      uVar1 = local_2c;
      if (iVar6 != 4) break;
      local_2c = 0;
      iVar6 = (*(code *)*param_2)(param_2[3],&local_2c,4);
      uVar2 = local_2c;
      if (iVar6 != 4) break;
      local_2c = 0;
      iVar6 = (*(code *)*param_2)(param_2[3],&local_2c,4);
      if (iVar6 != 4) break;
      iVar6 = param_1[3];
      *(undefined4 *)(iVar6 + iVar7) = uVar1;
      iVar6 = iVar6 + iVar7;
      *(undefined4 *)(iVar6 + 4) = uVar2;
      *(undefined4 *)(iVar6 + 8) = local_2c;
      local_30 = 0;
      iVar6 = (*(code *)*param_2)(param_2[3],&local_30,4);
      if (iVar6 != 4) break;
      iVar7 = iVar7 + 0xc;
      *(undefined4 *)(param_1[6] + uVar8 * 4) = local_30;
      uVar8 = uVar8 + 1;
      bVar9 = uVar8 < uVar4;
    } while (uVar4 != uVar8);
  }
  return bVar9 ^ 1;
}


// ==== 0045bde8  FUN_0045bde8  size=646

byte FUN_0045bde8(int param_1,int param_2,uint param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  float fVar6;
  uint local_50;
  float local_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  uint local_34;
  
  local_40 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 0x20) = 0;
  if (param_3 == 0) {
    bVar5 = false;
  }
  else {
    bVar5 = true;
    local_50 = 0;
    while( true ) {
      FUN_0045a644((int *)(param_2 + 0x24),&local_40);
      iVar1 = *(int *)(param_1 + 0x20);
      iVar3 = *(int *)(param_2 + 0x24);
      if (iVar1 == *(int *)(param_1 + 0x24)) {
        iVar2 = iVar1 << 1;
        if (iVar1 == 0) {
          iVar2 = 8;
        }
        FUN_003dc55c(param_1 + 0x1c,iVar2);
        iVar1 = *(int *)(param_1 + 0x20);
      }
      iVar3 = local_50 * 0x5c + iVar3;
      *(int *)(*(int *)(param_1 + 0x1c) + iVar1 * 4) = iVar3;
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
      FUN_003c94e8(iVar3);
      local_34 = 0;
      iVar1 = (*(code *)*param_4)(param_4[3],&local_34,4);
      if (iVar1 != 4) break;
      if (local_34 != 0) {
        uVar4 = 0;
        do {
          local_38 = 0;
          iVar1 = (*(code *)*param_4)(param_4[3],&local_38,4);
          if (iVar1 != 4) goto LAB_0045c05e;
          local_3c = 0;
          iVar1 = (*(code *)*param_4)(param_4[3],&local_3c,4);
          if (iVar1 != 4) goto LAB_0045c05e;
          FUN_00483bb4(iVar3,local_38,local_3c);
          uVar4 = uVar4 + 1;
        } while (uVar4 < local_34);
      }
      FUN_003c94e8(iVar3 + 0xc);
      local_34 = 0;
      iVar1 = (*(code *)*param_4)(param_4[3],&local_34,4);
      if (iVar1 != 4) break;
      if (local_34 != 0) {
        uVar4 = 0;
        do {
          local_38 = 0;
          iVar1 = (*(code *)*param_4)(param_4[3],&local_38,4);
          if (iVar1 != 4) goto LAB_0045c05e;
          local_3c = 0;
          iVar1 = (*(code *)*param_4)(param_4[3],&local_3c,4);
          if (iVar1 != 4) goto LAB_0045c05e;
          FUN_00483bb4(iVar3 + 0xc,local_38,local_3c);
          uVar4 = uVar4 + 1;
        } while (uVar4 < local_34);
      }
      FUN_003c94e8(iVar3 + 0x18);
      local_34 = 0;
      iVar1 = (*(code *)*param_4)(param_4[3],&local_34,4);
      if (iVar1 != 4) break;
      if (local_34 != 0) {
        uVar4 = 0;
        do {
          local_38 = 0;
          iVar1 = (*(code *)*param_4)(param_4[3],&local_38,4);
          if (iVar1 != 4) goto LAB_0045c05e;
          local_3c = 0;
          iVar1 = (*(code *)*param_4)(param_4[3],&local_3c,4);
          if (iVar1 != 4) goto LAB_0045c05e;
          FUN_00483bb4(iVar3 + 0x18,local_38,local_3c);
          uVar4 = uVar4 + 1;
        } while (uVar4 < local_34);
      }
      local_44 = *(float *)(iVar3 + 0x30);
      iVar1 = (*(code *)*param_4)(param_4[3],&local_44,4);
      if (iVar1 != 4) break;
      fVar6 = local_44;
      if ((int)((uint)(local_44 < 0.0) << 0x1f) < 0) {
        fVar6 = 0.0;
      }
      *(float *)(iVar3 + 0x30) = fVar6;
      local_48 = *(float *)(iVar3 + 0x34);
      iVar1 = (*(code *)*param_4)(param_4[3],&local_48,4);
      if (iVar1 != 4) break;
      fVar6 = local_48;
      if ((int)((uint)(local_48 < 0.0) << 0x1f) < 0) {
        fVar6 = 0.0;
      }
      *(float *)(iVar3 + 0x34) = fVar6;
      FUN_003c94e8(iVar3 + 0x24);
      local_34 = 0;
      iVar1 = (*(code *)*param_4)(param_4[3],&local_34,4);
      if (iVar1 != 4) break;
      if (local_34 != 0) {
        uVar4 = 0;
        do {
          local_38 = 0;
          iVar1 = (*(code *)*param_4)(param_4[3],&local_38,4);
          if (iVar1 != 4) goto LAB_0045c05e;
          local_3c = 0;
          iVar1 = (*(code *)*param_4)(param_4[3],&local_3c,4);
          if (iVar1 != 4) goto LAB_0045c05e;
          FUN_00483bb4(iVar3 + 0x24,local_38,local_3c);
          uVar4 = uVar4 + 1;
        } while (uVar4 < local_34);
      }
      FUN_004547a8(local_40,iVar3,1,iVar3);
      local_50 = local_50 + 1;
      bVar5 = local_50 < param_3;
      if (local_50 == param_3) break;
    }
  }
LAB_0045c05e:
  return ~bVar5 & 1;
}


// ==== 0045c074  FUN_0045c074  size=160

bool FUN_0045c074(uint *param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  uint local_1c;
  uint local_18;
  
  bVar4 = false;
  local_18 = 0;
  iVar1 = (*(code *)*param_2)(param_2[3],&local_18,4);
  if (iVar1 == 4) {
    local_1c = 0;
    iVar1 = (*(code *)*param_2)(param_2[3],&local_1c,4);
    uVar2 = local_18;
    bVar4 = iVar1 == 4;
    if (iVar1 == 4) {
      if (param_1[2] < local_18) {
        if (*param_1 != 0) {
          (*SUB_006869a4)(*(undefined4 *)(*param_1 - 4));
        }
        iVar1 = (*DAT_006869a0)(uVar2 * 0x10 + 0x13);
        uVar3 = iVar1 + 0x13U & 0xfffffff0;
        *(int *)(uVar3 - 4) = iVar1;
        *param_1 = uVar3;
        param_1[2] = uVar2;
      }
      uVar3 = local_1c;
      param_1[1] = uVar2;
      if (param_1[5] < local_1c) {
        if (param_1[3] != 0) {
          (*SUB_006869a4)();
        }
        uVar2 = (*DAT_006869a0)(uVar3 * 0xc);
        param_1[5] = uVar3;
        param_1[3] = uVar2;
      }
      param_1[4] = uVar3;
    }
  }
  return bVar4;
}


// ==== 0045c124  FUN_0045c124  size=204

undefined4 FUN_0045c124(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int *unaff_r6;
  int iVar2;
  undefined1 local_1d;
  int local_1c;
  undefined4 local_18;
  
  if (param_2 != 0) {
    unaff_r6 = param_3;
  }
  if ((param_2 != 0 && param_3 != (int *)0x0) && (*unaff_r6 != 0)) {
    local_1c = 0;
    local_1d = 0;
    iVar1 = FUN_0045bb50(unaff_r6,&local_1c,&local_1d);
    if (iVar1 != 0) {
      if (*(int *)(param_1 + 4) != 0) {
        FUN_00537ac4(*(int *)(param_1 + 4) + 0x68c);
      }
      DataMemoryBarrier(0x1b);
      *(undefined4 *)(param_2 + 0x18) = 0;
      DataMemoryBarrier(0x1b);
      if (local_1c == 1) {
        iVar2 = param_2 + 0x2c;
        local_18 = 0;
        iVar1 = FUN_0045bc3c(iVar2,&local_18,unaff_r6);
        if (((iVar1 != 0) && (iVar1 = FUN_0045bccc(iVar2,unaff_r6), iVar1 != 0)) &&
           (iVar1 = FUN_0045bde8(param_2,iVar2,local_18,unaff_r6), iVar1 != 0)) {
          FUN_0045b11c(param_2 + 0x5c);
          *(int *)(param_2 + 0xdc) = *(int *)(param_2 + 0xdc) + 1;
          DataMemoryBarrier(0x1b);
          *(undefined4 *)(param_2 + 0x18) = 1;
          DataMemoryBarrier(0x1b);
          if (*(int *)(param_1 + 4) == 0) {
            return 1;
          }
          FUN_00537aca(*(int *)(param_1 + 4) + 0x68c);
          return 1;
        }
      }
      if (*(int *)(param_1 + 4) != 0) {
        FUN_00537aca(*(int *)(param_1 + 4) + 0x68c);
      }
      return 0;
    }
  }
  return 0;
}


// ==== 0045c1f0  FUN_0045c1f0  size=1830

void FUN_0045c1f0(int param_1,int param_2,uint param_3,int *param_4,int param_5,int param_6,
                 int *param_7,int param_8,undefined1 (*param_9) [16],int param_10)

{
  undefined4 uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [12];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  int iVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  undefined4 *puVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  double dVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined4 uVar25;
  undefined8 uVar24;
  uint local_108;
  int local_fc;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  int local_6c;
  
  local_6c = (int)__stack_chk_guard;
  dVar20 = (double)CONCAT44(param_5,param_3);
  local_f0 = 0;
  uStack_e8 = 0;
  local_e0 = local_f0;
  uStack_d8 = uStack_e8;
  local_d0 = local_f0;
  uStack_c8 = uStack_e8;
  local_c0 = local_f0;
  uStack_b8 = uStack_e8;
  local_b0 = local_f0;
  uStack_a8 = uStack_e8;
  local_a0 = local_f0;
  uStack_98 = uStack_e8;
  local_90 = local_f0;
  uStack_88 = uStack_e8;
  local_80 = local_f0;
  uStack_78 = uStack_e8;
  iVar10 = FUN_0045c99c(&local_f0,&local_80,param_8,
                        "# Vertex Count: %zd\n# Triangle Count: %zd\n# Material Count: %zd\n",
                        param_3,param_5,param_8);
  iVar11 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0xc),&local_f0,iVar10);
  if (iVar11 == iVar10) {
    local_fc = 0;
    if (param_3 != 0) {
      if (0x3fffffff < param_3) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__vector_base_common<true>::__throw_length_error();
      }
      local_fc = __wrap__Znwj(param_3 << 2);
      iVar11 = FUN_0057a3f4(local_fc,param_3 << 2);
    }
    if (param_5 != 0) {
      iVar11 = param_4[1];
      iVar10 = *param_7;
      *(int *)(local_fc + *param_4 * 4) = iVar10;
      *(int *)(local_fc + iVar11 * 4) = iVar10;
      iVar11 = param_4[2];
      *(int *)(local_fc + iVar11 * 4) = *param_7;
      if (param_5 != 1) {
        iVar10 = param_5 + -1;
        piVar12 = param_7;
        piVar13 = param_4;
        do {
          piVar12 = piVar12 + 1;
          iVar10 = iVar10 + -1;
          *(int *)(local_fc + piVar13[3] * 4) = *piVar12;
          *(int *)(local_fc + piVar13[4] * 4) = *piVar12;
          *(int *)(local_fc + piVar13[5] * 4) = *piVar12;
          iVar11 = 0;
          piVar13 = piVar13 + 3;
        } while (iVar10 != 0);
      }
    }
    if (param_8 != 0) {
      iVar11 = param_10;
    }
    if (param_8 != 0 && iVar11 != 0) {
      do {
        uVar25 = (undefined4)((ulonglong)dVar20 >> 0x20);
        iVar11 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0xc),&DAT_000bbd1e,3);
        if (iVar11 != 3) goto LAB_0045c908;
        uVar24 = CONCAT44(uVar25,*param_7);
        iVar11 = FUN_0045c99c(&local_f0);
        if ((iVar11 < 0) ||
           (iVar10 = (**(code **)(param_1 + 4))
                               (*(undefined4 *)(param_1 + 0xc),&local_f0,iVar11,
                                *(code **)(param_1 + 4),uVar24), iVar10 != iVar11))
        goto LAB_0045c908;
        uVar2 = (ulonglong)(*param_7 * -0x34e54ce1 + 0xb69ec8a3) * 0x19660d + 0x3c6ef35f;
        uVar16 = (uint)(uVar2 >> 0x20);
        uVar3 = (uVar2 & 0xffffffff) * 0x19660d + (CONCAT44(uVar16 * 0x19660d,0x3c6e0000) | 0xf35f);
        iVar11 = FUN_0045c99c(&local_f0,0x7fffff,0xcb1ab31f,&DAT_000bbd4b,
                              (double)(((float)(((int)uVar3 + (uint)uVar2 & 0x7fffff) + 0x3f800000)
                                       + -1.0) * 0.9 + 0.1));
        if ((iVar11 < 0) ||
           (iVar10 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0xc),&local_f0,iVar11),
           iVar10 != iVar11)) goto LAB_0045c908;
        uVar17 = (uint)(uVar2 ^ uVar3);
        uVar19 = (uint)((uVar2 ^ uVar3) >> 0x20);
        uVar18 = uVar17 >> 0x1c | uVar19 << 4;
        uVar15 = ((uint)uVar2 >> 9 | uVar16 << 0x17) ^ uVar17 ^ uVar17 << 0xe;
        dVar20 = (double)(((float)((uVar15 + uVar18 & 0x7fffff) + 0x3f800000) + -1.0) * 0.9 + 0.1);
        iVar11 = FUN_0045c99c(&local_f0);
        if ((iVar11 < 0) ||
           (iVar10 = (**(code **)(param_1 + 4))
                               (*(undefined4 *)(param_1 + 0xc),&local_f0,iVar11,
                                *(code **)(param_1 + 4),dVar20), iVar10 != iVar11))
        goto LAB_0045c908;
        uVar18 = uVar15 ^ uVar18;
        uVar16 = (uVar17 << 4 | (uint)(uVar3 >> 0x3c)) ^
                 (uVar19 << 0xe | uVar17 >> 0x12) ^ uVar19 ^ uVar16 >> 9;
        dVar20 = (double)(((float)(((uVar18 >> 0x1c | uVar16 << 4) +
                                    (uVar18 ^ uVar15 >> 9 ^ uVar18 << 0xe) & 0x7fffff) + 0x3f800000)
                          + -1.0) * 0.9 + 0.1);
        iVar11 = FUN_0045c99c(&local_f0,0x7fffff,uVar16,&DAT_000bbd4b,dVar20);
        if ((iVar11 < 0) ||
           ((iVar10 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0xc),&local_f0,iVar11),
            iVar10 != iVar11 ||
            (iVar11 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0xc),"\n",1), iVar11 != 1
            )))) goto LAB_0045c908;
        param_7 = param_7 + 1;
        param_8 = param_8 + -1;
      } while (param_8 != 0);
    }
    if (param_3 != 0) {
      puVar14 = (undefined4 *)(param_2 + 4);
      local_108 = 0;
      do {
        uVar25 = *puVar14;
        auVar21._12_4_ = uVar25;
        auVar21._8_4_ = uVar25;
        uVar24 = CONCAT44(puVar14[1],puVar14[1]);
        auVar9 = param_9[1];
        uVar1 = puVar14[-1];
        auVar8._12_4_ = uVar1;
        auVar8._8_4_ = uVar1;
        auVar22 = *param_9;
        uVar4 = *(undefined8 *)(param_9[2] + 8);
        auVar6 = *(undefined1 (*) [12])param_9[2];
        auVar7 = param_9[3];
        iVar11 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0xc),&DAT_000bbc09,2);
        if (iVar11 != 2) goto LAB_0045c908;
        auVar23._12_4_ = (int)((ulonglong)uVar4 >> 0x20);
        auVar23._0_12_ = auVar6;
        auVar5._8_8_ = uVar24;
        auVar5._0_8_ = uVar24;
        auVar23 = FloatVectorMult(auVar23,auVar5,2,0x20);
        auVar21._4_4_ = uVar25;
        auVar21._0_4_ = uVar25;
        auVar21 = FloatVectorMult(auVar9,auVar21,2,0x20);
        auVar8._4_4_ = uVar1;
        auVar8._0_4_ = uVar1;
        auVar22 = FloatVectorMult(auVar22,auVar8,2,0x20);
        auVar22 = FloatVectorAdd(auVar22,auVar21,2);
        auVar22 = FloatVectorAdd(auVar22,auVar23,2);
        auVar22 = FloatVectorAdd(auVar7,auVar22,2);
        dVar20 = (double)auVar22._0_4_;
        iVar11 = FUN_0045c99c(&local_f0);
        if ((iVar11 < 0) ||
           (iVar10 = (**(code **)(param_1 + 4))
                               (*(undefined4 *)(param_1 + 0xc),&local_f0,iVar11,
                                *(code **)(param_1 + 4),dVar20), iVar10 != iVar11))
        goto LAB_0045c908;
        dVar20 = (double)auVar22._4_4_;
        iVar11 = FUN_0045c99c(&local_f0);
        if ((iVar11 < 0) ||
           (iVar10 = (**(code **)(param_1 + 4))
                               (*(undefined4 *)(param_1 + 0xc),&local_f0,iVar11,
                                *(code **)(param_1 + 4),dVar20), iVar10 != iVar11))
        goto LAB_0045c908;
        dVar20 = (double)auVar22._8_4_;
        iVar11 = FUN_0045c99c(&local_f0);
        if ((iVar11 < 0) ||
           (iVar10 = (**(code **)(param_1 + 4))
                               (*(undefined4 *)(param_1 + 0xc),&local_f0,iVar11,
                                *(code **)(param_1 + 4),dVar20), iVar10 != iVar11))
        goto LAB_0045c908;
        uVar2 = (ulonglong)(*(int *)(local_fc + local_108 * 4) * -0x34e54ce1 + 0xb69ec8a3) *
                0x19660d + 0x3c6ef35f;
        uVar16 = (uint)(uVar2 >> 0x20);
        uVar3 = (uVar2 & 0xffffffff) * 0x19660d + (CONCAT44(uVar16 * 0x19660d,0x3c6e0000) | 0xf35f);
        iVar11 = FUN_0045c99c(&local_f0,0x7fffff,0xcb1ab31f,&DAT_000bbd4b,
                              (double)(((float)(((int)uVar3 + (uint)uVar2 & 0x7fffff) + 0x3f800000)
                                       + -1.0) * 0.9 + 0.1));
        if ((iVar11 < 0) ||
           (iVar10 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0xc),&local_f0,iVar11),
           iVar10 != iVar11)) goto LAB_0045c908;
        uVar17 = (uint)(uVar2 ^ uVar3);
        uVar19 = (uint)((uVar2 ^ uVar3) >> 0x20);
        uVar18 = uVar17 >> 0x1c | uVar19 << 4;
        uVar15 = ((uint)uVar2 >> 9 | uVar16 << 0x17) ^ uVar17 ^ uVar17 << 0xe;
        dVar20 = (double)(((float)((uVar15 + uVar18 & 0x7fffff) + 0x3f800000) + -1.0) * 0.9 + 0.1);
        iVar11 = FUN_0045c99c(&local_f0);
        if ((iVar11 < 0) ||
           (iVar10 = (**(code **)(param_1 + 4))
                               (*(undefined4 *)(param_1 + 0xc),&local_f0,iVar11,
                                *(code **)(param_1 + 4),dVar20), iVar10 != iVar11))
        goto LAB_0045c908;
        uVar18 = uVar15 ^ uVar18;
        uVar16 = (uVar17 << 4 | (uint)(uVar3 >> 0x3c)) ^
                 (uVar19 << 0xe | uVar17 >> 0x12) ^ uVar19 ^ uVar16 >> 9;
        dVar20 = (double)(((float)(((uVar18 >> 0x1c | uVar16 << 4) +
                                    (uVar18 ^ uVar15 >> 9 ^ uVar18 << 0xe) & 0x7fffff) + 0x3f800000)
                          + -1.0) * 0.9 + 0.1);
        iVar11 = FUN_0045c99c(&local_f0,0x7fffff,uVar16,&DAT_000bbd4b,dVar20);
        if ((iVar11 < 0) ||
           ((iVar10 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0xc),&local_f0,iVar11),
            iVar10 != iVar11 ||
            (iVar11 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0xc),"\n",1), iVar11 != 1
            )))) goto LAB_0045c908;
        puVar14 = puVar14 + 4;
        local_108 = local_108 + 1;
      } while (param_3 != local_108);
    }
    if (param_5 != 0) {
      param_4 = param_4 + 1;
      while( true ) {
        uVar25 = (undefined4)((ulonglong)dVar20 >> 0x20);
        iVar11 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0xc),&DAT_000bbd4c,2);
        if (iVar11 != 2) break;
        uVar24 = CONCAT44(uVar25,param_4[-1] + param_6);
        iVar11 = FUN_0045c99c(&local_f0);
        if ((iVar11 < 0) ||
           (iVar10 = (**(code **)(param_1 + 4))
                               (*(undefined4 *)(param_1 + 0xc),&local_f0,iVar11,
                                *(code **)(param_1 + 4),uVar24), iVar10 != iVar11)) break;
        uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),*param_4 + param_6);
        iVar11 = FUN_0045c99c(&local_f0);
        if ((iVar11 < 0) ||
           (iVar10 = (**(code **)(param_1 + 4))
                               (*(undefined4 *)(param_1 + 0xc),&local_f0,iVar11,
                                *(code **)(param_1 + 4),uVar24), iVar10 != iVar11)) break;
        dVar20 = (double)CONCAT44((int)((ulonglong)uVar24 >> 0x20),param_4[1] + param_6);
        iVar11 = FUN_0045c99c(&local_f0);
        if (((iVar11 < 0) ||
            (iVar10 = (**(code **)(param_1 + 4))
                                (*(undefined4 *)(param_1 + 0xc),&local_f0,iVar11,
                                 *(code **)(param_1 + 4),dVar20), iVar10 != iVar11)) ||
           (iVar11 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0xc),"\n",1), iVar11 != 1)
           ) break;
        param_4 = param_4 + 3;
        param_5 = param_5 + -1;
        if (param_5 == 0) break;
      }
    }
LAB_0045c908:
    if (local_fc != 0) {
      __wrap__ZdlPv();
    }
  }
  if ((int)__stack_chk_guard == local_6c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_6c);
}


// ==== 0045c99c  FUN_0045c99c  size=20

void FUN_0045c99c(char *param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  vsnprintf(param_1,0x80,param_4,&stack0x00000000);
  return;
}


// ==== 0045c9b0  FUN_0045c9b0  size=672

void FUN_0045c9b0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 undefined1 (*param_7) [16])

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 *puVar9;
  double dVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined8 uVar14;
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
  int local_6c;
  
  uStack_ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_6c = (int)__stack_chk_guard;
  dVar10 = (double)CONCAT44(param_5,param_3);
  local_90 = 0;
  local_a0 = 0;
  local_b0 = 0;
  local_c0 = 0;
  local_d0 = 0;
  local_e0 = 0;
  local_f0 = 0;
  local_80 = 0;
  uStack_dc = uStack_ec;
  uStack_d8 = uStack_e8;
  uStack_d4 = uStack_e4;
  uStack_cc = uStack_ec;
  uStack_c8 = uStack_e8;
  uStack_c4 = uStack_e4;
  uStack_bc = uStack_ec;
  uStack_b8 = uStack_e8;
  uStack_b4 = uStack_e4;
  uStack_ac = uStack_ec;
  uStack_a8 = uStack_e8;
  uStack_a4 = uStack_e4;
  uStack_9c = uStack_ec;
  uStack_98 = uStack_e8;
  uStack_94 = uStack_e4;
  uStack_8c = uStack_ec;
  uStack_88 = uStack_e8;
  uStack_84 = uStack_e4;
  uStack_7c = uStack_ec;
  uStack_78 = uStack_e8;
  uStack_74 = uStack_e4;
  iVar5 = FUN_0045c99c(&local_f0,&local_80,param_3,"# Vertex Count: %zd\n# Triangle Count: %zd\n",
                       param_3,param_5);
  iVar6 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0xc),&local_f0,iVar5);
  if (iVar6 == iVar5) {
    if (param_3 != 0) {
      puVar9 = (undefined4 *)(param_2 + 4);
      do {
        uVar7 = *puVar9;
        auVar11._12_4_ = uVar7;
        auVar11._8_4_ = uVar7;
        uVar14 = CONCAT44(puVar9[1],puVar9[1]);
        auVar4 = param_7[1];
        auVar2 = param_7[2];
        uVar1 = CONCAT44(puVar9[-1],puVar9[-1]);
        auVar3 = param_7[3];
        auVar12 = *param_7;
        iVar5 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0xc),&DAT_000bbc09,2);
        if (iVar5 != 2) {
LAB_0045cc2c:
          uVar7 = 0;
          goto LAB_0045cc36;
        }
        auVar13._8_8_ = uVar14;
        auVar13._0_8_ = uVar14;
        auVar13 = FloatVectorMult(auVar2,auVar13,2,0x20);
        auVar11._4_4_ = uVar7;
        auVar11._0_4_ = uVar7;
        auVar11 = FloatVectorMult(auVar4,auVar11,2,0x20);
        auVar2._8_8_ = uVar1;
        auVar2._0_8_ = uVar1;
        auVar12 = FloatVectorMult(auVar12,auVar2,2,0x20);
        auVar12 = FloatVectorAdd(auVar12,auVar11,2);
        auVar12 = FloatVectorAdd(auVar12,auVar13,2);
        auVar12 = FloatVectorAdd(auVar3,auVar12,2);
        dVar10 = (double)auVar12._0_4_;
        iVar5 = FUN_0045c99c(&local_f0);
        if ((iVar5 < 0) ||
           (iVar6 = (**(code **)(param_1 + 4))
                              (*(undefined4 *)(param_1 + 0xc),&local_f0,iVar5,
                               *(code **)(param_1 + 4),dVar10), iVar6 != iVar5)) goto LAB_0045cc2c;
        dVar10 = (double)auVar12._4_4_;
        iVar5 = FUN_0045c99c(&local_f0);
        if ((iVar5 < 0) ||
           (iVar6 = (**(code **)(param_1 + 4))
                              (*(undefined4 *)(param_1 + 0xc),&local_f0,iVar5,
                               *(code **)(param_1 + 4),dVar10), iVar6 != iVar5)) goto LAB_0045cc2c;
        dVar10 = (double)auVar12._8_4_;
        iVar5 = FUN_0045c99c(&local_f0);
        if (((iVar5 < 0) ||
            (iVar6 = (**(code **)(param_1 + 4))
                               (*(undefined4 *)(param_1 + 0xc),&local_f0,iVar5,
                                *(code **)(param_1 + 4),dVar10), iVar6 != iVar5)) ||
           (iVar5 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0xc),"\n",1), iVar5 != 1))
        goto LAB_0045cc2c;
        puVar9 = puVar9 + 4;
        param_3 = param_3 + -1;
      } while (param_3 != 0);
    }
    if (param_5 == 0) {
      uVar7 = 1;
    }
    else {
      piVar8 = (int *)(param_4 + 4);
      do {
        uVar7 = (undefined4)((ulonglong)dVar10 >> 0x20);
        iVar5 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0xc),&DAT_000bbd4c,2);
        if (iVar5 != 2) goto LAB_0045cc28;
        uVar14 = CONCAT44(uVar7,piVar8[-1] + param_6);
        iVar5 = FUN_0045c99c(&local_f0);
        if ((iVar5 < 0) ||
           (iVar6 = (**(code **)(param_1 + 4))
                              (*(undefined4 *)(param_1 + 0xc),&local_f0,iVar5,
                               *(code **)(param_1 + 4),uVar14), iVar6 != iVar5)) goto LAB_0045cc28;
        uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),*piVar8 + param_6);
        iVar5 = FUN_0045c99c(&local_f0);
        if ((iVar5 < 0) ||
           (iVar6 = (**(code **)(param_1 + 4))
                              (*(undefined4 *)(param_1 + 0xc),&local_f0,iVar5,
                               *(code **)(param_1 + 4),uVar14), iVar6 != iVar5)) goto LAB_0045cc28;
        dVar10 = (double)CONCAT44((int)((ulonglong)uVar14 >> 0x20),piVar8[1] + param_6);
        iVar5 = FUN_0045c99c(&local_f0);
        if (((iVar5 < 0) ||
            (iVar6 = (**(code **)(param_1 + 4))
                               (*(undefined4 *)(param_1 + 0xc),&local_f0,iVar5,
                                *(code **)(param_1 + 4),dVar10), iVar6 != iVar5)) ||
           (iVar5 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0xc),"\n",1), iVar5 != 1))
        goto LAB_0045cc28;
        piVar8 = piVar8 + 3;
        param_5 = param_5 + -1;
        uVar7 = 1;
      } while (param_5 != 0);
    }
  }
  else {
LAB_0045cc28:
    uVar7 = 0;
  }
LAB_0045cc36:
  if ((int)__stack_chk_guard == local_6c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar7);
}


// ==== 0045cc70  FUN_0045cc70  size=122

undefined4 FUN_0045cc70(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if ((param_2 != 0) && (*(int *)(param_3 + 4) != 0)) {
    uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_50 = 0x3f80000000000000;
    uStack_48 = 0;
    uStack_60 = 0x3f800000;
    uStack_58 = 0;
    uStack_40 = 0;
    uStack_38 = 0x3f800000;
    local_30 = 0;
    uVar1 = FUN_0045c9b0(param_3,*(undefined4 *)(param_2 + 0x2c),*(undefined4 *)(param_2 + 0x30),
                         *(undefined4 *)(param_2 + 0x38),*(undefined4 *)(param_2 + 0x3c),1,
                         &uStack_60);
    return uVar1;
  }
  return 0;
}


// ==== 0045cd20  FUN_0045cd20  size=1536

void FUN_0045cd20(int param_1,int *param_2,int param_3)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  byte bVar4;
  int iVar5;
  undefined1 (*pauVar6) [16];
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  int iVar14;
  undefined1 (*pauVar15) [16];
  bool bVar16;
  bool bVar17;
  undefined4 uVar18;
  undefined4 uVar20;
  undefined8 uVar19;
  undefined4 uVar21;
  undefined4 uVar23;
  undefined8 uVar22;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  int local_1c4;
  undefined8 local_154;
  undefined8 uStack_14c;
  undefined8 local_144;
  undefined8 uStack_13c;
  undefined4 local_134;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  longlong local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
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
  int local_6c;
  
  local_6c = (int)__stack_chk_guard;
  if ((((param_2 != (int *)0x0) && (param_2[0x15] == *(int *)(param_1 + 4))) &&
      (*(code **)(param_3 + 4) != (code *)0x0)) &&
     (iVar5 = (**(code **)(param_3 + 4))(*(undefined4 *)(param_3 + 0xc),"# Objects\n",10),
     iVar5 == 10)) {
    iVar5 = param_2[1];
    if (iVar5 != 0) {
      uVar18 = 0;
      uVar20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar21 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar23 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      iVar14 = 0;
      local_1c4 = 1;
      do {
        pauVar6 = *(undefined1 (**) [16])(*param_2 + iVar14 * 4);
        bVar16 = pauVar6 == (undefined1 (*) [16])0x0;
        if (!bVar16) {
          bVar16 = (pauVar6[7][0] & 1) == 0;
        }
        if (!bVar16) {
          piVar12 = *(int **)pauVar6[6];
          bVar16 = piVar12 == (int *)0x0;
          if (!bVar16) {
            bVar16 = (*(byte *)(piVar12 + 1) & 1) == 0;
          }
          if ((!bVar16) && (*piVar12 == 0)) {
            local_120 = *(undefined8 *)pauVar6[1];
            uStack_118 = *(undefined8 *)(pauVar6[1] + 8);
            local_130 = SUB168(*pauVar6,0);
            uStack_128 = SUB168(*pauVar6,8);
            local_110 = SUB168(pauVar6[2],0);
            uStack_108 = SUB168(pauVar6[2],8);
            local_100 = SUB168(pauVar6[3],0);
            uStack_f8 = SUB168(pauVar6[3],8);
            if (piVar12[0x15] != 0) {
              uVar11 = 0;
              do {
                local_f0 = CONCAT44(uVar20,uVar18);
                uStack_e8 = CONCAT44(uVar23,uVar21);
                local_c0 = CONCAT44(uVar20,uVar18);
                uStack_b8 = CONCAT44(uVar23,uVar21);
                local_d0 = CONCAT44(uVar20,uVar18);
                uStack_c8 = CONCAT44(uVar23,uVar21);
                local_e0 = CONCAT44(uVar20,uVar18);
                uStack_d8 = CONCAT44(uVar23,uVar21);
                local_b0 = uVar18;
                uStack_ac = uVar20;
                uStack_a8 = uVar21;
                uStack_a4 = uVar23;
                local_a0 = uVar18;
                uStack_9c = uVar20;
                uStack_98 = uVar21;
                uStack_94 = uVar23;
                local_90 = uVar18;
                uStack_8c = uVar20;
                uStack_88 = uVar21;
                uStack_84 = uVar23;
                local_80 = uVar18;
                uStack_7c = uVar20;
                uStack_78 = uVar21;
                uStack_74 = uVar23;
                iVar7 = FUN_0045c99c(&local_f0);
                iVar8 = (**(code **)(param_3 + 4))(*(undefined4 *)(param_3 + 0xc),&local_f0,iVar7);
                if (iVar8 != iVar7) goto LAB_0045d32a;
                iVar7 = piVar12[0x14];
                iVar8 = *(int *)(uVar11 * 0x5c + iVar7 + 4);
                if (iVar8 != 0) {
                  iVar7 = 0;
                  do {
                    iVar10 = iVar7;
                    iVar9 = FUN_0045c99c(&local_f0);
                    iVar10 = (**(code **)(param_3 + 4))
                                       (*(undefined4 *)(param_3 + 0xc),&local_f0,iVar9,
                                        *(code **)(param_3 + 4),iVar10);
                    if (iVar10 != iVar9) goto LAB_0045d32a;
                    iVar7 = iVar7 + 1;
                  } while (iVar8 != iVar7);
                  iVar7 = piVar12[0x14];
                }
                iVar8 = *(int *)(uVar11 * 0x5c + iVar7 + 0x10);
                if (iVar8 != 0) {
                  iVar7 = 0;
                  do {
                    iVar10 = iVar7;
                    iVar9 = FUN_0045c99c(&local_f0);
                    iVar10 = (**(code **)(param_3 + 4))
                                       (*(undefined4 *)(param_3 + 0xc),&local_f0,iVar9,
                                        *(code **)(param_3 + 4),iVar10);
                    if (iVar10 != iVar9) goto LAB_0045d32a;
                    iVar7 = iVar7 + 1;
                  } while (iVar8 != iVar7);
                  iVar7 = piVar12[0x14];
                }
                iVar7 = *(int *)(uVar11 * 0x5c + iVar7 + 0x1c);
                if (iVar7 != 0) {
                  iVar8 = 0;
                  do {
                    iVar10 = iVar8;
                    iVar9 = FUN_0045c99c(&local_f0);
                    iVar10 = (**(code **)(param_3 + 4))
                                       (*(undefined4 *)(param_3 + 0xc),&local_f0,iVar9,
                                        *(code **)(param_3 + 4),iVar10);
                    if (iVar10 != iVar9) goto LAB_0045d32a;
                    iVar8 = iVar8 + 1;
                  } while (iVar7 != iVar8);
                }
                uVar11 = uVar11 + 1;
              } while (uVar11 < (uint)piVar12[0x15]);
            }
            iVar7 = FUN_0045c1f0(param_3,piVar12[0xb],piVar12[0xc],piVar12[0xe],piVar12[0xf],
                                 local_1c4,piVar12[0x11],piVar12[0x12],&local_130,0);
            if (iVar7 == 0) goto LAB_0045cd52;
            local_1c4 = local_1c4 + piVar12[0xc];
          }
        }
        iVar14 = iVar14 + 1;
      } while (iVar14 != iVar5);
    }
    iVar5 = (**(code **)(param_3 + 4))(*(undefined4 *)(param_3 + 0xc),"# Listeners\n",0xc);
    if (iVar5 == 0xc) {
      iVar5 = param_2[7];
      if (iVar5 != 0) {
        iVar14 = 0;
        uVar19 = 0;
        uVar22 = 0x3f800000;
        do {
          pauVar6 = *(undefined1 (**) [16])(param_2[6] + iVar14 * 4);
          bVar16 = pauVar6 == (undefined1 (*) [16])0x0;
          if (!bVar16) {
            bVar16 = (pauVar6[0xd][4] & 1) == 0;
          }
          if (!bVar16) {
            uVar1 = CONCAT44(param_2[0xe],param_2[0xe]);
            auVar25._8_8_ = uVar1;
            auVar25._0_8_ = uVar1;
            auVar27 = VectorReciprocalEstimate(auVar25,1);
            pauVar15 = pauVar6 + 3;
            auVar24 = VectorReciprocalStep(auVar25,auVar27);
            auVar25 = FloatVectorMult(auVar27,auVar24,2,0x20);
            auVar28._8_8_ = 0x3d4ccccd3d4ccccd;
            auVar28._0_8_ = 0x3d4ccccd3d4ccccd;
            auVar28 = FloatVectorMult(pauVar6[1],auVar28,2,0x20);
            auVar27._8_8_ = 0xbe4ccccdbe4ccccd;
            auVar27._0_8_ = 0xbe4ccccdbe4ccccd;
            auVar29 = FloatVectorMult(pauVar6[2],auVar27,2,0x20);
            auVar24._8_8_ = 0x3dcccccd3dcccccd;
            auVar24._0_8_ = 0x3dcccccd3dcccccd;
            auVar24 = FloatVectorMult(*pauVar6,auVar24,2,0x20);
            auVar27 = FloatVectorMult(auVar28,auVar25,2,0x20);
            local_f0 = *(undefined8 *)*pauVar15;
            uStack_e8 = *(undefined8 *)(pauVar6[3] + 8);
            auVar28 = FloatVectorMult(auVar29,auVar25,2,0x20);
            auVar24 = FloatVectorMult(auVar24,auVar25,2,0x20);
            auVar27 = FloatVectorAdd(*pauVar15,auVar27,2);
            auVar28 = FloatVectorAdd(*pauVar15,auVar28,2);
            auVar24 = FloatVectorAdd(*pauVar15,auVar24,2);
            local_e0 = auVar28._0_8_;
            uStack_d8 = auVar28._8_8_;
            local_d0 = auVar24._0_8_;
            uStack_c8 = auVar24._8_8_;
            local_c0 = auVar27._0_8_;
            uStack_b8 = auVar27._8_8_;
            local_144 = 0x300000001;
            uStack_13c = 0x200000000;
            local_154 = 0x100000000;
            uStack_14c = 2;
            local_134 = 3;
            local_120 = 0x3f80000000000000;
            uStack_118 = 0;
            local_130 = 0x3f800000;
            uStack_128 = 0;
            local_100 = (ulonglong)*(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4) << 0x20;
            uStack_f8 = CONCAT44(*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc),
                                 *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8));
            local_110 = uVar19;
            uStack_108 = uVar22;
            iVar7 = FUN_0045c9b0(param_3,&local_f0,4,&local_154);
            if (iVar7 == 0) goto LAB_0045d32a;
          }
          iVar14 = iVar14 + 1;
        } while (iVar5 != iVar14);
      }
      iVar5 = (**(code **)(param_3 + 4))(*(undefined4 *)(param_3 + 0xc),"# Sources\n",10);
      if (iVar5 == 10) {
        uVar11 = param_2[4];
        bVar16 = false;
        if (uVar11 != 0) {
          uVar13 = 0;
          bVar16 = true;
          uVar19 = 0;
          uVar22 = 0x3f800000;
          do {
            pauVar6 = *(undefined1 (**) [16])(param_2[3] + uVar13 * 4);
            bVar17 = pauVar6 == (undefined1 (*) [16])0x0;
            if (!bVar17) {
              bVar17 = (pauVar6[0xd][0] & 1) == 0;
            }
            if (!bVar17) {
              uVar1 = CONCAT44(param_2[0xe],param_2[0xe]);
              auVar26._8_8_ = uVar1;
              auVar26._0_8_ = uVar1;
              auVar27 = VectorReciprocalEstimate(auVar26,1);
              pauVar15 = pauVar6 + 3;
              auVar24 = VectorReciprocalStep(auVar26,auVar27);
              auVar24 = FloatVectorMult(auVar27,auVar24,2,0x20);
              auVar3._8_8_ = 0x3d4ccccd3d4ccccd;
              auVar3._0_8_ = 0x3d4ccccd3d4ccccd;
              auVar27 = FloatVectorMult(pauVar6[1],auVar3,2,0x20);
              auVar2._8_8_ = 0xbe4ccccdbe4ccccd;
              auVar2._0_8_ = 0xbe4ccccdbe4ccccd;
              auVar28 = FloatVectorMult(pauVar6[2],auVar2,2,0x20);
              auVar29._8_8_ = 0x3dcccccd3dcccccd;
              auVar29._0_8_ = 0x3dcccccd3dcccccd;
              auVar25 = FloatVectorMult(*pauVar6,auVar29,2,0x20);
              auVar27 = FloatVectorMult(auVar27,auVar24,2,0x20);
              local_f0 = *(undefined8 *)*pauVar15;
              uStack_e8 = *(undefined8 *)(pauVar6[3] + 8);
              auVar28 = FloatVectorMult(auVar28,auVar24,2,0x20);
              auVar24 = FloatVectorMult(auVar25,auVar24,2,0x20);
              auVar27 = FloatVectorAdd(*pauVar15,auVar27,2);
              auVar28 = FloatVectorAdd(*pauVar15,auVar28,2);
              auVar24 = FloatVectorAdd(*pauVar15,auVar24,2);
              local_e0 = auVar28._0_8_;
              uStack_d8 = auVar28._8_8_;
              local_d0 = auVar24._0_8_;
              uStack_c8 = auVar24._8_8_;
              local_c0 = auVar27._0_8_;
              uStack_b8 = auVar27._8_8_;
              local_144 = 0x300000001;
              uStack_13c = 0x200000000;
              local_154 = 0x100000000;
              uStack_14c = 2;
              local_134 = 3;
              local_120 = 0x3f80000000000000;
              uStack_118 = 0;
              local_130 = 0x3f800000;
              uStack_128 = 0;
              local_100 = (ulonglong)*(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4) <<
                          0x20;
              uStack_f8 = CONCAT44(*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc),
                                   *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8));
              local_110 = uVar19;
              uStack_108 = uVar22;
              iVar5 = FUN_0045c9b0(param_3,&local_f0,4);
              if (iVar5 == 0) break;
            }
            uVar13 = uVar13 + 1;
            bVar16 = uVar13 < uVar11;
          } while (uVar11 != uVar13);
        }
        bVar4 = bVar16 ^ 1;
      }
      else {
LAB_0045d32a:
        bVar4 = 0;
      }
      goto LAB_0045cd54;
    }
  }
LAB_0045cd52:
  bVar4 = 0;
LAB_0045cd54:
  if ((int)__stack_chk_guard != local_6c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar4);
  }
  return;
}


// ==== 0045d3c8  FUN_0045d3c8  size=1220

undefined4 FUN_0045d3c8(int *param_1,int *param_2,int param_3)

{
  undefined8 uVar1;
  int iVar2;
  undefined1 (*pauVar3) [16];
  undefined1 (*pauVar4) [16];
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  undefined1 (*pauVar14) [16];
  undefined4 *puVar15;
  int iVar16;
  undefined4 uVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  bool bVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined1 auVar29 [16];
  undefined4 uVar30;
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
  undefined4 local_150;
  undefined4 local_14c;
  int local_148;
  undefined8 local_144;
  undefined1 *puStack_13c;
  undefined4 local_138;
  int iStack_134;
  uint uStack_130;
  uint uStack_12c;
  int *local_128;
  undefined8 local_124;
  uint local_11c;
  uint local_118;
  undefined8 local_114;
  uint local_10c;
  uint local_108;
  undefined8 local_104;
  uint local_fc;
  uint uStack_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined1 *local_ec;
  undefined *local_e8;
  longlong local_e4;
  uint uStack_dc;
  uint uStack_d8;
  ulonglong local_d4;
  uint uStack_cc;
  uint uStack_c8;
  ulonglong local_c4;
  ulonglong local_bc;
  undefined4 local_b4;
  undefined4 uStack_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  ulonglong local_a4;
  uint uStack_9c;
  uint uStack_98;
  ulonglong local_94;
  uint uStack_8c;
  uint uStack_88;
  ulonglong local_84;
  uint uStack_7c;
  uint uStack_78;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined **local_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  int local_60;
  undefined4 *puStack_5c;
  
  if (((param_2 == (int *)0x0) || (iVar2 = param_1[1], param_2[0x15] != iVar2)) ||
     (*(int *)(param_3 + 4) == 0)) {
    uVar17 = 0;
  }
  else {
    if (iVar2 != 0) {
      FUN_00537ac4(iVar2 + 0x68c);
    }
    iVar2 = param_2[1];
    local_114._4_4_ = 0;
    if (iVar2 == 0) {
      uVar20 = 0;
      uVar22 = 0;
      uVar21 = 0;
    }
    else {
      piVar6 = (int *)*param_2;
      uVar21 = 0;
      uVar22 = 0;
      uVar20 = 0;
      iVar10 = iVar2;
      do {
        iVar12 = *piVar6;
        bVar26 = iVar12 == 0;
        if (!bVar26) {
          bVar26 = (*(byte *)(iVar12 + 0x70) & 1) == 0;
        }
        if (!bVar26) {
          piVar13 = *(int **)(iVar12 + 0x60);
          bVar26 = piVar13 == (int *)0x0;
          if (!bVar26) {
            bVar26 = (*(byte *)(piVar13 + 1) & 1) == 0;
          }
          if ((!bVar26) && (*piVar13 == 0)) {
            uVar21 = uVar21 + piVar13[0xc];
            uVar22 = uVar22 + piVar13[0xf];
            uVar20 = uVar20 + piVar13[0x15];
          }
        }
        piVar6 = piVar6 + 1;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
    }
    puStack_5c = &local_150;
    local_124 = 0;
    uStack_130 = 0;
    local_118 = 0;
    local_138 = 0;
    iStack_134 = 0;
    local_14c = 3;
    local_a8 = 4;
    local_ac = 0x10;
    local_e8 = &DAT_003dc6b5;
    local_f4 = 0;
    local_ec = &LAB_003dc6b0_1;
    local_6c = &PTR_FUN_0019220e_1_0058f3e0;
    local_148 = param_1[1];
    local_68 = 0;
    uStack_64 = 0x3f800000;
    local_b4 = 0;
    uStack_b0 = 0;
    local_150 = 0;
    local_f0 = 0;
    local_bc = ZEXT48(&local_124);
    local_74 = 0;
    uStack_70 = 0xffffffff;
    local_e4 = ZEXT48(puStack_5c) << 0x20;
    local_144 = 0x41324900000000;
    puStack_13c = &LAB_0041325c_1;
    local_128 = param_1;
    local_114 = local_124;
    local_104 = local_124;
    local_d4 = local_124;
    local_c4 = local_124;
    local_a4 = local_124;
    local_94 = local_124;
    local_84 = local_124;
    local_60 = local_148;
    local_11c = uStack_130;
    uStack_12c = local_118;
    local_10c = uStack_130;
    local_108 = local_118;
    local_fc = uStack_130;
    uStack_f8 = local_118;
    uStack_dc = uStack_130;
    uStack_d8 = local_118;
    uStack_cc = uStack_130;
    uStack_c8 = local_118;
    uStack_9c = uStack_130;
    uStack_98 = local_118;
    uStack_8c = uStack_130;
    uStack_88 = local_118;
    uStack_7c = uStack_130;
    uStack_78 = local_118;
    if (uVar21 != 0) {
      iVar10 = (*DAT_006869a0)(uVar21 * 0x10 + 0x13);
      uVar7 = iVar10 + 0x13U & 0xfffffff0;
      *(int *)(uVar7 - 4) = iVar10;
      local_124 = (ulonglong)uVar7;
      local_11c = uVar21;
    }
    local_124 = CONCAT44(uVar21,(int)local_124);
    if (local_114._4_4_ < uVar22) {
      if (local_118 != 0) {
        (*SUB_006869a4)();
      }
      local_118 = (*DAT_006869a0)(uVar22 * 0xc);
      local_114 = (ulonglong)uVar22 << 0x20;
    }
    local_114 = CONCAT44(local_114._4_4_,uVar22);
    if ((uint)local_104 < uVar22) {
      if (local_10c != 0) {
        (*SUB_006869a4)();
      }
      local_10c = (*DAT_006869a0)(uVar22 << 2);
      local_104 = CONCAT44(local_104._4_4_,uVar22);
    }
    _local_10c = CONCAT44(uVar22,local_10c);
    if ((uVar20 != 0) && (local_fc <= uVar20)) {
      FUN_0045dc1c((int)&local_104 + 4,uVar20);
    }
    if (iVar2 != 0) {
      iVar24 = 0;
      iVar12 = 0;
      iVar25 = 0;
      iVar10 = 0;
      do {
        pauVar3 = *(undefined1 (**) [16])(*param_2 + iVar12 * 4);
        bVar26 = pauVar3 == (undefined1 (*) [16])0x0;
        if (!bVar26) {
          bVar26 = (pauVar3[7][0] & 1) == 0;
        }
        if (!bVar26) {
          piVar6 = *(int **)pauVar3[6];
          bVar26 = piVar6 == (int *)0x0;
          if (!bVar26) {
            bVar26 = (*(byte *)(piVar6 + 1) & 1) == 0;
          }
          if ((!bVar26) && (*piVar6 == 0)) {
            pauVar14 = pauVar3 + 3;
            auVar29 = *pauVar3;
            pauVar4 = *(undefined1 (**) [16])(pauVar3[6] + 4);
            auVar31 = *pauVar14;
            auVar33 = pauVar3[2];
            auVar35 = pauVar3[1];
            while (pauVar4 != (undefined1 (*) [16])0x0) {
              auVar31 = *pauVar4;
              uVar27 = auVar29._0_8_;
              uVar17 = VectorGetElement(uVar27,0,4,0);
              auVar33 = VectorMultiply(auVar31,uVar17,4);
              auVar29 = pauVar4[1];
              uVar17 = VectorGetElement(uVar27,0,4,0);
              auVar36 = VectorMultiply(auVar31,uVar17,4);
              uVar28 = auVar35._0_8_;
              uVar17 = VectorGetElement(uVar28,0,4,0);
              auVar35 = VectorMultiply(auVar29,uVar17,4);
              uVar17 = VectorGetElement(uVar27,0,4,0);
              auVar38 = VectorMultiply(auVar31,uVar17,4);
              pauVar14 = pauVar4 + 2;
              uVar17 = VectorGetElement(uVar28,0,4,0);
              auVar37 = VectorMultiply(auVar29,uVar17,4);
              pauVar3 = pauVar4 + 3;
              uVar17 = VectorGetElement(uVar28,0,4,0);
              auVar39 = VectorMultiply(auVar29,uVar17,4);
              uVar1 = *(undefined8 *)*pauVar14;
              uVar30 = (undefined4)((ulonglong)*(undefined8 *)(pauVar4[2] + 8) >> 0x20);
              auVar34 = FloatVectorAdd(auVar33,auVar35,2);
              uVar17 = VectorGetElement(uVar27,0,4,0);
              auVar35 = VectorMultiply(auVar31,uVar17,4);
              uVar17 = VectorGetElement(uVar28,0,4,0);
              auVar32 = VectorMultiply(auVar29,uVar17,4);
              uVar17 = VectorGetElement(uVar1,0,4,0);
              auVar29._12_4_ = uVar30;
              auVar29._0_12_ = *(undefined1 (*) [12])*pauVar14;
              auVar29 = VectorMultiply(auVar29,uVar17,4);
              auVar37 = FloatVectorAdd(auVar36,auVar37,2);
              uVar17 = VectorGetElement(uVar1,0,4,0);
              auVar31._12_4_ = uVar30;
              auVar31._0_12_ = *(undefined1 (*) [12])*pauVar14;
              auVar36 = VectorMultiply(auVar31,uVar17,4);
              auVar39 = FloatVectorAdd(auVar38,auVar39,2);
              uVar17 = VectorGetElement(uVar1,0,4,0);
              auVar33._12_4_ = uVar30;
              auVar33._0_12_ = *(undefined1 (*) [12])*pauVar14;
              auVar38 = VectorMultiply(auVar33,uVar17,4);
              auVar31 = FloatVectorAdd(auVar35,auVar32,2);
              uVar17 = VectorGetElement(uVar1,0,4,0);
              auVar35._12_4_ = uVar30;
              auVar35._0_12_ = *(undefined1 (*) [12])*pauVar14;
              auVar40 = VectorMultiply(auVar35,uVar17,4);
              auVar32 = FloatVectorAdd(auVar34,auVar29,2);
              auVar33 = FloatVectorAdd(auVar37,auVar36,2);
              pauVar4 = *(undefined1 (**) [16])(pauVar4[6] + 4);
              auVar35 = FloatVectorAdd(auVar39,auVar38,2);
              auVar29 = FloatVectorAdd(auVar31,auVar40,2);
              auVar31 = FloatVectorAdd(*pauVar3,auVar32,2);
              pauVar14 = auVar33._0_4_;
            }
            iVar23 = piVar6[0xc];
            if (iVar23 != 0) {
              iVar8 = 0;
              iVar11 = iVar23;
              do {
                iVar11 = iVar11 + -1;
                puVar15 = (undefined4 *)(piVar6[0xb] + iVar8);
                uVar1 = CONCAT44(*puVar15,*puVar15);
                auVar32._8_8_ = uVar1;
                auVar32._0_8_ = uVar1;
                uVar1 = CONCAT44(puVar15[1],puVar15[1]);
                auVar34._8_8_ = uVar1;
                auVar34._0_8_ = uVar1;
                auVar32 = FloatVectorMult(auVar29,auVar32,2,0x20);
                auVar34 = FloatVectorMult(auVar35,auVar34,2,0x20);
                uVar1 = CONCAT44(puVar15[2],puVar15[2]);
                auVar36._8_8_ = uVar1;
                auVar36._0_8_ = uVar1;
                pauVar14 = (undefined1 (*) [16])((int)local_124 + iVar10 * 0x10 + iVar8);
                iVar8 = iVar8 + 0x10;
                auVar36 = FloatVectorMult(auVar33,auVar36,2,0x20);
                auVar32 = FloatVectorAdd(auVar32,auVar34,2);
                auVar32 = FloatVectorAdd(auVar32,auVar36,2);
                auVar32 = FloatVectorAdd(auVar31,auVar32,2);
                *(longlong *)*pauVar14 = auVar32._0_8_;
                *(longlong *)(*pauVar14 + 8) = auVar32._8_8_;
              } while (iVar11 != 0);
            }
            iVar11 = piVar6[0xf];
            if (iVar11 != 0) {
              iVar5 = local_118 + iVar24 * 0xc;
              iVar9 = 0;
              iVar8 = iVar11;
              do {
                iVar8 = iVar8 + -1;
                iVar16 = piVar6[0xe] + iVar9;
                iVar18 = *(int *)(iVar16 + 4);
                pauVar14 = (undefined1 (*) [16])(*(int *)(iVar16 + 8) + iVar10);
                *(int *)(iVar5 + iVar9) = *(int *)(piVar6[0xe] + iVar9) + iVar10;
                iVar16 = iVar5 + iVar9;
                iVar9 = iVar9 + 0xc;
                *(int *)(iVar16 + 4) = iVar18 + iVar10;
                *(undefined1 (**) [16])(iVar16 + 8) = pauVar14;
              } while (iVar8 != 0);
              if (iVar11 != 0) {
                iVar8 = 0;
                do {
                  *(int *)(local_10c + iVar24 * 4 + iVar8 * 4) =
                       *(int *)(piVar6[0x11] + iVar8 * 4) + iVar25;
                  iVar8 = iVar8 + 1;
                } while (iVar11 != iVar8);
              }
            }
            iVar8 = piVar6[0x14];
            iVar5 = piVar6[0x15];
            uVar20 = local_fc + iVar5;
            if (uStack_f8 < uVar20) {
              uVar21 = uStack_f8;
              if (uStack_f8 == 0) {
                uVar21 = 8;
              }
              do {
                uVar22 = uVar21;
                uVar21 = uVar22 << 1;
              } while (uVar22 < uVar20);
              FUN_0045dc1c((int)&local_104 + 4,uVar22,uVar22 << 1,pauVar14);
            }
            if (iVar5 != 0) {
              iVar9 = local_fc * 0x5c + local_104._4_4_;
              iVar16 = 0;
              do {
                iVar19 = iVar8 + iVar16;
                iVar18 = FUN_0045dcb0(iVar9 + iVar16,iVar19);
                iVar16 = iVar16 + 0x5c;
                *(undefined4 *)(iVar18 + 0x4c) = 0;
                *(undefined4 *)(iVar18 + 0x44) = 0;
                *(undefined4 *)(iVar18 + 0x48) = 0;
                *(undefined4 *)(iVar18 + 0x50) = *(undefined4 *)(iVar19 + 0x50);
                *(undefined4 *)(iVar18 + 0x54) = *(undefined4 *)(iVar19 + 0x54);
                *(undefined4 *)(iVar18 + 0x58) = 0xffffffff;
              } while (iVar5 * 0x5c - iVar16 != 0);
            }
            iVar24 = iVar24 + iVar11;
            iVar10 = iVar10 + iVar23;
            iVar25 = iVar25 + piVar6[0x15];
            local_fc = uVar20;
          }
        }
        iVar12 = iVar12 + 1;
      } while (iVar12 != iVar2);
    }
    if (param_1[1] != 0) {
      FUN_00537aca(param_1[1] + 0x68c);
    }
    uVar17 = (**(code **)(*param_1 + 0xc))(param_1,&local_150,param_3);
    FUN_00411c84(&local_124);
    if (iStack_134 != 0) {
      (*SUB_006869a4)();
    }
  }
  return uVar17;
}


// ==== 0045db9a  FUN_0045db9a  size=90

undefined4
FUN_0045db9a(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(int *)(param_2 + 8) == iVar1) {
    if (iVar1 != 0) {
      FUN_00537ac4(iVar1 + 0x68c);
    }
    uVar2 = FUN_004f60f4(param_2 + 0x2c,param_3,param_4,param_5,param_6);
    if (*(int *)(param_1 + 4) != 0) {
      FUN_00537aca(*(int *)(param_1 + 4) + 0x68c);
    }
    return uVar2;
  }
  return 0;
}


// ==== 0045dbf4  FUN_0045dbf4  size=34

void FUN_0045dbf4(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_0040b850_1_0058f4ec;
  FUN_00537e60(param_1 + 2);
  __wrap__ZdlPv(param_1);
  return;
}


// ==== 0045dc1c  FUN_0045dc1c  size=140

void FUN_0045dc1c(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if ((uint)param_1[2] < param_2) {
    iVar1 = (*DAT_006869a0)(param_2 * 0x5c);
    if (param_1[2] != 0) {
      iVar5 = *param_1;
      iVar2 = param_1[1];
      if (iVar2 != 0) {
        iVar6 = 0;
        do {
          iVar4 = iVar5 + iVar6;
          iVar3 = FUN_0045dcb0(iVar1 + iVar6,iVar4);
          *(undefined4 *)(iVar3 + 0x4c) = 0;
          *(undefined4 *)(iVar3 + 0x44) = 0;
          *(undefined4 *)(iVar3 + 0x48) = 0;
          *(undefined4 *)(iVar3 + 0x50) = *(undefined4 *)(iVar4 + 0x50);
          *(undefined4 *)(iVar3 + 0x54) = *(undefined4 *)(iVar4 + 0x54);
          *(undefined4 *)(iVar3 + 0x58) = 0xffffffff;
          FUN_00411354(iVar4);
          iVar6 = iVar6 + 0x5c;
        } while (iVar2 * 0x5c - iVar6 != 0);
        iVar5 = *param_1;
      }
      (*SUB_006869a4)(iVar5);
    }
    param_1[2] = param_2;
    *param_1 = iVar1;
  }
  return;
}


// ==== 0045dcb0  FUN_0045dcb0  size=542

uint * FUN_0045dcb0(uint *param_1,undefined4 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  if (param_2[2] == 0) {
    *param_1 = 0;
  }
  else {
    puVar1 = (undefined8 *)(*DAT_006869a0)(param_2[2] << 3);
    *param_1 = (uint)puVar1;
    iVar3 = param_2[1];
    if (iVar3 != 0) {
      puVar7 = (undefined8 *)*param_2;
      uVar4 = iVar3 * 8 - 8;
      puVar2 = puVar7 + iVar3;
      if ((uVar4 != 0) && ((puVar2 <= puVar1 || (puVar1 + iVar3 <= puVar7)))) {
        uVar9 = (uVar4 >> 3) + 1;
        uVar10 = uVar9 & 0xfffffffe;
        puVar6 = puVar7 + uVar10;
        puVar5 = puVar1 + uVar10;
        uVar4 = uVar10;
        do {
          uVar11 = *puVar7;
          uVar12 = puVar7[1];
          puVar7 = puVar7 + 2;
          uVar4 = uVar4 - 2;
          *puVar1 = uVar11;
          puVar1[1] = uVar12;
          puVar1 = puVar1 + 2;
        } while (uVar4 != 0);
        puVar1 = puVar5;
        puVar7 = puVar6;
        if (uVar9 == uVar10) goto LAB_0045dd14;
      }
      do {
        uVar8 = *(undefined4 *)((int)puVar7 + 4);
        puVar5 = puVar7 + 1;
        *(undefined4 *)puVar1 = *(undefined4 *)puVar7;
        *(undefined4 *)((int)puVar1 + 4) = uVar8;
        puVar1 = puVar1 + 1;
        puVar7 = puVar5;
      } while (puVar2 != puVar5);
    }
  }
LAB_0045dd14:
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  if (param_2[5] == 0) {
    param_1[3] = 0;
  }
  else {
    puVar1 = (undefined8 *)(*DAT_006869a0)(param_2[5] << 3);
    param_1[3] = (uint)puVar1;
    iVar3 = param_2[4];
    if (iVar3 != 0) {
      puVar7 = (undefined8 *)param_2[3];
      uVar4 = iVar3 * 8 - 8;
      puVar2 = puVar7 + iVar3;
      if ((uVar4 != 0) && ((puVar2 <= puVar1 || (puVar1 + iVar3 <= puVar7)))) {
        uVar9 = (uVar4 >> 3) + 1;
        uVar10 = uVar9 & 0xfffffffe;
        puVar6 = puVar7 + uVar10;
        puVar5 = puVar1 + uVar10;
        uVar4 = uVar10;
        do {
          uVar11 = *puVar7;
          uVar12 = puVar7[1];
          puVar7 = puVar7 + 2;
          uVar4 = uVar4 - 2;
          *puVar1 = uVar11;
          puVar1[1] = uVar12;
          puVar1 = puVar1 + 2;
        } while (uVar4 != 0);
        puVar1 = puVar5;
        puVar7 = puVar6;
        if (uVar9 == uVar10) goto LAB_0045dd6c;
      }
      do {
        uVar8 = *(undefined4 *)((int)puVar7 + 4);
        puVar5 = puVar7 + 1;
        *(undefined4 *)puVar1 = *(undefined4 *)puVar7;
        *(undefined4 *)((int)puVar1 + 4) = uVar8;
        puVar1 = puVar1 + 1;
        puVar7 = puVar5;
      } while (puVar2 != puVar5);
    }
  }
LAB_0045dd6c:
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  if (param_2[8] == 0) {
    param_1[6] = 0;
  }
  else {
    puVar1 = (undefined8 *)(*DAT_006869a0)(param_2[8] << 3);
    param_1[6] = (uint)puVar1;
    iVar3 = param_2[7];
    if (iVar3 != 0) {
      puVar7 = (undefined8 *)param_2[6];
      uVar4 = iVar3 * 8 - 8;
      puVar2 = puVar7 + iVar3;
      if ((uVar4 != 0) && ((puVar2 <= puVar1 || (puVar1 + iVar3 <= puVar7)))) {
        uVar9 = (uVar4 >> 3) + 1;
        uVar10 = uVar9 & 0xfffffffe;
        puVar6 = puVar7 + uVar10;
        puVar5 = puVar1 + uVar10;
        uVar4 = uVar10;
        do {
          uVar11 = *puVar7;
          uVar12 = puVar7[1];
          puVar7 = puVar7 + 2;
          uVar4 = uVar4 - 2;
          *puVar1 = uVar11;
          puVar1[1] = uVar12;
          puVar1 = puVar1 + 2;
        } while (uVar4 != 0);
        puVar1 = puVar5;
        puVar7 = puVar6;
        if (uVar9 == uVar10) goto LAB_0045ddc0;
      }
      do {
        uVar8 = *(undefined4 *)((int)puVar7 + 4);
        puVar5 = puVar7 + 1;
        *(undefined4 *)puVar1 = *(undefined4 *)puVar7;
        *(undefined4 *)((int)puVar1 + 4) = uVar8;
        puVar1 = puVar1 + 1;
        puVar7 = puVar5;
      } while (puVar2 != puVar5);
    }
  }
LAB_0045ddc0:
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  if (param_2[0xb] == 0) {
    param_1[9] = 0;
  }
  else {
    puVar1 = (undefined8 *)(*DAT_006869a0)(param_2[0xb] << 3);
    param_1[9] = (uint)puVar1;
    iVar3 = param_2[10];
    if (iVar3 != 0) {
      puVar7 = (undefined8 *)param_2[9];
      uVar4 = iVar3 * 8 - 8;
      puVar2 = puVar7 + iVar3;
      if ((uVar4 != 0) && ((puVar2 <= puVar1 || (puVar1 + iVar3 <= puVar7)))) {
        uVar9 = (uVar4 >> 3) + 1;
        uVar10 = uVar9 & 0xfffffffe;
        puVar6 = puVar7 + uVar10;
        puVar5 = puVar1 + uVar10;
        uVar4 = uVar10;
        do {
          uVar11 = *puVar7;
          uVar12 = puVar7[1];
          puVar7 = puVar7 + 2;
          uVar4 = uVar4 - 2;
          *puVar1 = uVar11;
          puVar1[1] = uVar12;
          puVar1 = puVar1 + 2;
        } while (uVar4 != 0);
        puVar1 = puVar5;
        puVar7 = puVar6;
        if (uVar9 == uVar10) goto LAB_0045de10;
      }
      do {
        uVar8 = *(undefined4 *)((int)puVar7 + 4);
        puVar5 = puVar7 + 1;
        *(undefined4 *)puVar1 = *(undefined4 *)puVar7;
        *(undefined4 *)((int)puVar1 + 4) = uVar8;
        puVar1 = puVar1 + 1;
        puVar7 = puVar5;
      } while (puVar2 != puVar5);
    }
  }
LAB_0045de10:
  uVar4 = param_2[0xd];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = uVar4;
  uVar11 = *(undefined8 *)(param_2 + 0xe);
  param_1[0x10] = param_2[0x10];
  *(undefined8 *)(param_1 + 0xe) = uVar11;
  return param_1;
}


// ==== 0045df24  FUN_0045df24  size=422

/* WARNING: Restarted to delay deadcode elimination for space: register */

int FUN_0045df24(int param_1,int param_2,uint *param_3,uint param_4)

{
  undefined1 auVar1 [32];
  undefined1 auVar2 [32];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  undefined4 *puVar16;
  uint uVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  
  uVar8 = *param_3;
  if ((uVar8 & 1) == 0) {
    iVar5 = FUN_0045df24(param_1,param_2,uVar8 + 0x60,param_4);
    iVar6 = FUN_0045df24(param_1,param_2,*param_3 + 0x68,param_4 + iVar5);
    iVar6 = param_4 + iVar5 + iVar6;
    iVar5 = FUN_0045df24(param_1,param_2,*param_3 + 0x70,iVar6);
    iVar6 = iVar6 + iVar5;
    iVar5 = FUN_0045df24(param_1,param_2,*param_3 + 0x78,iVar6);
    uVar14 = iVar6 + iVar5;
  }
  else {
    uVar17 = param_3[1];
    uVar11 = uVar8 >> 1 & 0xfffffffc;
    if (uVar11 != uVar8 >> 1) {
      uVar11 = uVar11 + 4;
    }
    *param_3 = (uVar11 >> 1) + 1;
    param_3[1] = param_4;
    uVar14 = param_4;
    if (uVar11 != 0) {
      param_2 = param_4 * 0xd0 + param_2;
      uVar9 = 0;
      do {
        iVar5 = 0;
        uVar13 = (uVar8 >> 1) + uVar9 * -4;
        if (3 < uVar13) {
          uVar13 = 4;
        }
        uVar10 = 0;
        do {
          iVar6 = uVar17 + uVar13 + -1;
          if (uVar10 < uVar13) {
            iVar6 = uVar17 + uVar10;
          }
          uVar10 = uVar10 + 1;
          iVar12 = *(int *)(*(int *)(param_1 + 0x2c) + iVar6 * 4);
          iVar15 = **(int **)(param_1 + 0x38);
          iVar6 = (*(int **)(param_1 + 0x38))[3];
          iVar7 = iVar6 + iVar12 * 0xc;
          auVar18 = *(undefined1 (*) [16])(iVar15 + *(int *)(iVar6 + iVar12 * 0xc) * 0x10);
          puVar16 = (undefined4 *)(param_2 + iVar5);
          auVar20 = FloatVectorSub(*(undefined1 (*) [16])(iVar15 + *(int *)(iVar7 + 8) * 0x10),
                                   auVar18,2,0x20);
          iVar5 = iVar5 + 4;
          auVar19 = FloatVectorSub(*(undefined1 (*) [16])(iVar15 + *(int *)(iVar7 + 4) * 0x10),
                                   auVar18,2,0x20);
          puVar16[8] = auVar18._8_4_;
          *puVar16 = auVar18._0_4_;
          puVar16[4] = auVar18._4_4_;
          puVar16[0x20] = auVar20._8_4_;
          puVar16[0x1c] = auVar20._4_4_;
          puVar16[0x18] = auVar20._0_4_;
          puVar16[0x14] = auVar19._8_4_;
          puVar16[0x10] = auVar19._4_4_;
          puVar16[0xc] = auVar19._0_4_;
          auVar1._16_16_ = auVar20;
          auVar1._0_16_ = auVar20;
          auVar3._0_16_ = auVar1._12_16_;
          puVar16[0x30] = iVar12;
          auVar2._16_16_ = auVar19;
          auVar2._0_16_ = auVar19;
          auVar4._0_16_ = auVar2._12_16_;
          auVar3._16_16_ = auVar20;
          auVar4._16_16_ = auVar19;
          auVar18 = FloatVectorMult(auVar19,auVar3._8_16_,2,0x20);
          auVar19 = FloatVectorMult(auVar4._8_16_,auVar20,2,0x20);
          auVar18 = FloatVectorSub(auVar18,auVar19,2,0x20);
          puVar16[0x2c] = auVar18._0_4_;
          puVar16[0x28] = auVar18._8_4_;
          puVar16[0x24] = auVar18._4_4_;
        } while (iVar5 != 0x10);
        param_2 = param_2 + 0xd0;
        uVar17 = uVar17 + 4;
        uVar9 = uVar9 + 1;
        uVar14 = uVar14 + 1;
      } while (uVar9 != uVar11 >> 2);
    }
  }
  return uVar14 - param_4;
}


// ==== 0045e7c0  FUN_0045e7c0  size=1174

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0045e7c0(int param_1,undefined4 *param_2)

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
LAB_0045e906:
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
            goto LAB_0045e906;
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
          if ((uVar23 & 1) != 0) goto LAB_0045ea22;
        }
        puVar21 = (uint *)(iVar25 + 100);
        uVar23 = *(uint *)(iVar25 + 0x60);
      } while ((uVar23 & 1) == 0);
    }
    else {
      puVar21 = puVar21 + -1;
    }
LAB_0045ea22:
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


// ==== 0045ecb0  FUN_0045ecb0  size=2184

/* WARNING: Restarted to delay deadcode elimination for space: register */

byte FUN_0045ecb0(int param_1,undefined1 (*param_2) [16])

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
          if (uVar30 == 0) goto joined_r0x0045f520;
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
          if (((uint)pauVar26 & 1) != 0) goto LAB_0045eed8;
        }
        piVar35 = (int *)(pauVar26[6] + iVar31 * 8 + 4);
        pauVar26 = *(undefined1 (**) [16])(pauVar26[6] + iVar31 * 8);
      } while (((uint)pauVar26 & 1) == 0);
    }
    else {
      piVar35 = puVar28 + -1;
    }
LAB_0045eed8:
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
                if ((int)uVar47 != 0) goto LAB_0045f524;
              }
            }
          }
        }
        pauVar34 = pauVar34 + 0xd;
      } while (pauVar34 != pauVar26);
    }
joined_r0x0045f520:
    bVar36 = puVar28 == local_468;
  } while (puVar28 != local_468);
LAB_0045f524:
  return ~bVar36 & 1;
}


