// unsorted part 25 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   003b2324  FUN_003b2324  [none]
//   003b28ce  FUN_003b28ce  [none]
//   003b29b0  FUN_003b29b0  [none]
//   003b2ca0  FUN_003b2ca0  [none]
//   003b2e4c  FUN_003b2e4c  [none]
//   003b338c  FUN_003b338c  [none]
//   003b3fb4  FUN_003b3fb4  [none]
//   003b4514  FUN_003b4514  [none]
//   003b4700  FUN_003b4700  [none]
//   003b4c40  FUN_003b4c40  [none]
//   003b4e20  FUN_003b4e20  [none]
//   003b5110  FUN_003b5110  [none]
//   003b5754  FUN_003b5754  [none]
//   003b583c  FUN_003b583c  [none]
//   003b5952  FUN_003b5952  [none]
//   003b5958  FUN_003b5958  [none]
//   003b598c  FUN_003b598c  [none]
//   003b59ec  FUN_003b59ec  [none]
//   003b5a08  FUN_003b5a08  [none]
//   003b5a24  FUN_003b5a24  [none]
//   003b5a32  FUN_003b5a32  [none]
//   003b5a62  FUN_003b5a62  [none]
//   003b5d30  FUN_003b5d30  [none]
//   003b5dc6  FUN_003b5dc6  [none]
//   003b5ee4  FUN_003b5ee4  [none]
//   003b5ee8  FUN_003b5ee8  [none]
//   003b6830  FUN_003b6830  [none]
//   003b6aa4  FUN_003b6aa4  [none]
//   003b6b2a  FUN_003b6b2a  [none]
//   003b6d10  FUN_003b6d10  [none]
//   003b6eb8  FUN_003b6eb8  [none]
//   003b7052  FUN_003b7052  [none]
//   003b70c4  FUN_003b70c4  [none]
//   003b73c2  FUN_003b73c2  [none]
//   003b7794  FUN_003b7794  [none]
//   003b7dc8  FUN_003b7dc8  [none]
//   003b7e78  FUN_003b7e78  [none]
//   003b8048  FUN_003b8048  [none]
//   003b8064  FUN_003b8064  [none]
//   003b80a0  FUN_003b80a0  [none]
//   003b84f8  FUN_003b84f8  [none]
//   003b8666  FUN_003b8666  [none]
//   003b8720  FUN_003b8720  [none]
//   003b8830  FUN_003b8830  [none]
//   003b88b0  FUN_003b88b0  [none]
//   003b88bc  FUN_003b88bc  [none]
//   003b8926  FUN_003b8926  [none]
//   003b89bc  FUN_003b89bc  [none]

// ==== 003b2324  FUN_003b2324  size=1444

bool FUN_003b2324(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined8 *puVar9;
  undefined4 uVar10;
  float fVar11;
  float fVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  switch(((int)param_2 - (int)param_1 >> 3) * -0x55555555) {
  case 0:
  case 1:
    return true;
  case 2:
    if (ABS(*(float *)((int)param_1 + 0xc)) < ABS(*(float *)((int)param_2 + -0xc))) {
      uVar13 = *param_1;
      uVar14 = param_1[1];
      uVar15 = param_2[-2];
      uVar16 = param_2[-1];
      *param_1 = param_2[-3];
      param_1[1] = uVar15;
      uVar15 = param_1[2];
      param_1[2] = uVar16;
      param_2[-3] = uVar13;
      param_2[-2] = uVar14;
      param_2[-1] = uVar15;
      return true;
    }
    break;
  case 3:
    puVar2 = param_2 + -3;
    puVar3 = param_1 + 3;
    fVar11 = ABS(*(float *)((int)param_1 + 0x24));
    if (ABS(*(float *)((int)param_1 + 0xc)) < fVar11) {
      if (ABS(*(float *)((int)param_2 + -0xc)) <= fVar11) {
        uVar14 = *puVar3;
        uVar16 = param_1[4];
        *puVar3 = *param_1;
        param_1[4] = param_1[1];
        uVar13 = param_1[5];
        param_1[5] = param_1[2];
        param_1[2] = uVar13;
        *param_1 = uVar14;
        param_1[1] = uVar16;
        if (ABS(*(float *)((int)param_2 + -0xc)) <= ABS(*(float *)((int)param_1 + 0x24))) {
          return true;
        }
        uVar14 = *puVar3;
        uVar16 = param_1[4];
        uVar13 = param_2[-2];
        uVar15 = param_2[-1];
        *puVar3 = *puVar2;
        param_1[4] = uVar13;
        uVar13 = param_1[5];
        param_1[5] = uVar15;
      }
      else {
        uVar14 = *param_1;
        uVar16 = param_1[1];
        uVar13 = param_2[-2];
        uVar15 = param_2[-1];
        *param_1 = *puVar2;
        param_1[1] = uVar13;
        uVar13 = param_1[2];
        param_1[2] = uVar15;
      }
      *puVar2 = uVar14;
      param_2[-2] = uVar16;
      param_2[-1] = uVar13;
      return true;
    }
    if (fVar11 < ABS(*(float *)((int)param_2 + -0xc))) {
      uVar14 = *puVar3;
      uVar16 = param_1[4];
      uVar13 = param_2[-2];
      uVar15 = param_2[-1];
      *puVar3 = *puVar2;
      param_1[4] = uVar13;
      uVar13 = param_1[5];
      param_1[5] = uVar15;
      *puVar2 = uVar14;
      param_2[-2] = uVar16;
      param_2[-1] = uVar13;
      if (ABS(*(float *)((int)param_1 + 0xc)) < ABS(*(float *)((int)param_1 + 0x24))) {
        uVar13 = *param_1;
        uVar14 = param_1[1];
        *param_1 = *puVar3;
        param_1[1] = param_1[4];
        *puVar3 = uVar13;
        param_1[4] = uVar14;
        uVar13 = param_1[5];
        param_1[5] = param_1[2];
LAB_003b2664:
        param_1[2] = uVar13;
        return true;
      }
    }
    break;
  case 4:
    FUN_003b209a(param_1,param_1 + 3,param_1 + 6,param_2 + -3);
    return true;
  case 5:
    puVar9 = param_1 + 3;
    puVar3 = param_1 + 6;
    puVar2 = param_1 + 9;
    FUN_003b209a(param_1,puVar9,puVar3,puVar2);
    if (ABS(*(float *)((int)param_1 + 0x54)) < ABS(*(float *)((int)param_2 + -0xc))) {
      uVar13 = *puVar2;
      uVar14 = param_1[10];
      uVar15 = param_2[-2];
      uVar16 = param_2[-1];
      *puVar2 = param_2[-3];
      param_1[10] = uVar15;
      uVar15 = param_1[0xb];
      param_1[0xb] = uVar16;
      param_2[-3] = uVar13;
      param_2[-2] = uVar14;
      param_2[-1] = uVar15;
      if (ABS(*(float *)((int)param_1 + 0x3c)) < ABS(*(float *)((int)param_1 + 0x54))) {
        uVar13 = *puVar2;
        uVar14 = param_1[10];
        *puVar2 = *puVar3;
        param_1[10] = param_1[7];
        *puVar3 = uVar13;
        param_1[7] = uVar14;
        uVar13 = param_1[8];
        param_1[8] = param_1[0xb];
        param_1[0xb] = uVar13;
        if (ABS(*(float *)((int)param_1 + 0x24)) < ABS(*(float *)((int)param_1 + 0x3c))) {
          uVar13 = *puVar3;
          uVar14 = param_1[7];
          *puVar3 = *puVar9;
          param_1[7] = param_1[4];
          *puVar9 = uVar13;
          param_1[4] = uVar14;
          uVar13 = param_1[5];
          param_1[5] = param_1[8];
          param_1[8] = uVar13;
          if (ABS(*(float *)((int)param_1 + 0xc)) < ABS(*(float *)((int)param_1 + 0x24))) {
            uVar13 = *param_1;
            uVar14 = param_1[1];
            *param_1 = *puVar9;
            param_1[1] = param_1[4];
            *puVar9 = uVar13;
            param_1[4] = uVar14;
            uVar13 = param_1[5];
            param_1[5] = param_1[2];
            goto LAB_003b2664;
          }
        }
      }
    }
    break;
  default:
    puVar3 = param_1 + 3;
    puVar2 = param_1 + 6;
    fVar12 = ABS(*(float *)((int)param_1 + 0x24));
    fVar11 = ABS(*(float *)((int)param_1 + 0x3c));
    if (fVar12 <= ABS(*(float *)((int)param_1 + 0xc))) {
      if (fVar12 < fVar11) {
        uVar13 = *puVar3;
        uVar14 = param_1[4];
        *puVar3 = *puVar2;
        param_1[4] = param_1[7];
        *puVar2 = uVar13;
        param_1[7] = uVar14;
        uVar13 = param_1[8];
        param_1[8] = param_1[5];
        param_1[5] = uVar13;
        if (ABS(*(float *)((int)param_1 + 0xc)) < ABS(*(float *)((int)param_1 + 0x24))) {
          uVar13 = *param_1;
          uVar14 = param_1[1];
          *param_1 = *puVar3;
          param_1[1] = param_1[4];
          *puVar3 = uVar13;
          param_1[4] = uVar14;
          uVar13 = param_1[5];
          param_1[5] = param_1[2];
          param_1[2] = uVar13;
        }
      }
    }
    else if (fVar11 <= fVar12) {
      uVar14 = *puVar3;
      uVar16 = param_1[4];
      *puVar3 = *param_1;
      param_1[4] = param_1[1];
      uVar13 = param_1[5];
      param_1[5] = param_1[2];
      param_1[2] = uVar13;
      *param_1 = uVar14;
      param_1[1] = uVar16;
      if (ABS(*(float *)((int)param_1 + 0x24)) < fVar11) {
        uVar13 = *puVar3;
        uVar14 = param_1[4];
        *puVar3 = *puVar2;
        param_1[4] = param_1[7];
        *puVar2 = uVar13;
        param_1[7] = uVar14;
        uVar13 = param_1[8];
        param_1[8] = param_1[5];
        param_1[5] = uVar13;
      }
    }
    else {
      uVar13 = *param_1;
      uVar14 = param_1[1];
      *param_1 = *puVar2;
      param_1[1] = param_1[7];
      *puVar2 = uVar13;
      param_1[7] = uVar14;
      uVar13 = param_1[8];
      param_1[8] = param_1[2];
      param_1[2] = uVar13;
    }
    if (param_1 + 9 != param_2) {
      iVar7 = 0;
      iVar6 = 0;
      puVar3 = param_1 + 9;
      do {
        fVar11 = *(float *)((int)puVar3 + 0xc);
        fVar12 = ABS(fVar11);
        if (ABS(*(float *)((int)puVar2 + 0xc)) < fVar12) {
          uVar10 = *(undefined4 *)(puVar3 + 2);
          uVar8 = *(undefined4 *)((int)puVar3 + 0x14);
          uVar13 = *puVar3;
          uVar4 = *(undefined4 *)(puVar3 + 1);
          iVar1 = iVar7;
          do {
            iVar5 = iVar1;
            *(undefined8 *)((int)param_1 + iVar5 + 0x48) =
                 *(undefined8 *)((int)param_1 + iVar5 + 0x30);
            *(undefined8 *)((int)param_1 + iVar5 + 0x50) =
                 *(undefined8 *)((int)param_1 + iVar5 + 0x38);
            *(undefined8 *)((int)param_1 + iVar5 + 0x58) =
                 *(undefined8 *)((int)param_1 + iVar5 + 0x40);
            puVar2 = param_1;
            if (iVar5 == -0x30) goto LAB_003b2816;
            iVar1 = iVar5 + -0x18;
          } while (ABS(*(float *)((int)param_1 + iVar5 + 0x24)) < fVar12);
          puVar2 = (undefined8 *)((int)param_1 + iVar5 + 0x30);
LAB_003b2816:
          iVar6 = iVar6 + 1;
          *(undefined4 *)(puVar2 + 1) = uVar4;
          *(float *)((int)puVar2 + 0xc) = fVar11;
          *(undefined4 *)(puVar2 + 2) = uVar10;
          *(undefined4 *)((int)puVar2 + 0x14) = uVar8;
          *puVar2 = uVar13;
          if (iVar6 == 8) {
            return (int)puVar3 - (int)param_2 == -0x18;
          }
        }
        puVar9 = puVar3 + 3;
        iVar7 = iVar7 + 0x18;
        puVar2 = puVar3;
        puVar3 = puVar9;
      } while (puVar9 != param_2);
    }
    return true;
  }
  return true;
}


// ==== 003b28ce  FUN_003b28ce  size=226

int FUN_003b28ce(int param_1)

{
  if (*(void **)(param_1 + 0x278) != (void *)0x0) {
    free(*(void **)(param_1 + 0x278));
    *(undefined4 *)(param_1 + 0x278) = 0;
  }
  if (*(void **)(param_1 + 0x270) != (void *)0x0) {
    free(*(void **)(param_1 + 0x270));
  }
  if (*(void **)(param_1 + 0x228) != (void *)0x0) {
    free(*(void **)(param_1 + 0x228));
    *(undefined4 *)(param_1 + 0x228) = 0;
  }
  if (*(void **)(param_1 + 0x220) != (void *)0x0) {
    free(*(void **)(param_1 + 0x220));
  }
  if (*(void **)(param_1 + 0x1d8) != (void *)0x0) {
    free(*(void **)(param_1 + 0x1d8));
    *(undefined4 *)(param_1 + 0x1d8) = 0;
  }
  if (*(void **)(param_1 + 0x1d0) != (void *)0x0) {
    free(*(void **)(param_1 + 0x1d0));
  }
  if (*(void **)(param_1 + 0x188) != (void *)0x0) {
    free(*(void **)(param_1 + 0x188));
    *(undefined4 *)(param_1 + 0x188) = 0;
  }
  if (*(void **)(param_1 + 0x180) != (void *)0x0) {
    free(*(void **)(param_1 + 0x180));
  }
  if (*(void **)(param_1 + 0x138) != (void *)0x0) {
    free(*(void **)(param_1 + 0x138));
    *(undefined4 *)(param_1 + 0x138) = 0;
  }
  if (*(void **)(param_1 + 0x130) != (void *)0x0) {
    free(*(void **)(param_1 + 0x130));
  }
  if (*(void **)(param_1 + 0xe8) != (void *)0x0) {
    free(*(void **)(param_1 + 0xe8));
    *(undefined4 *)(param_1 + 0xe8) = 0;
  }
  if (*(void **)(param_1 + 0xe0) != (void *)0x0) {
    free(*(void **)(param_1 + 0xe0));
  }
  if (*(void **)(param_1 + 0x98) != (void *)0x0) {
    free(*(void **)(param_1 + 0x98));
    *(undefined4 *)(param_1 + 0x98) = 0;
  }
  if (*(void **)(param_1 + 0x90) != (void *)0x0) {
    free(*(void **)(param_1 + 0x90));
  }
  if (*(void **)(param_1 + 0x48) != (void *)0x0) {
    free(*(void **)(param_1 + 0x48));
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  if (*(void **)(param_1 + 0x40) != (void *)0x0) {
    free(*(void **)(param_1 + 0x40));
  }
  return param_1;
}


// ==== 003b29b0  FUN_003b29b0  size=734

int FUN_003b29b0(int param_1)

{
  *(undefined4 *)(param_1 + 0x2510) = 0;
  *(undefined8 *)(param_1 + 0x2500) = 0xffffffff00000001;
  *(undefined8 *)(param_1 + 0x2508) = 0x200000000;
  FUN_0057a3f4(param_1,0x94);
  FUN_0057a3f4(param_1 + 0x94,0x94);
  FUN_0057a3f4(param_1 + 0x128,0x94);
  FUN_0057a3f4(param_1 + 0x1bc,0x94);
  FUN_0057a3f4(param_1 + 0x250,0x94);
  FUN_0057a3f4(param_1 + 0x2e4,0x94);
  FUN_0057a3f4(param_1 + 0x378,0x94);
  FUN_0057a3f4(param_1 + 0x40c,0x94);
  FUN_0057a3f4(param_1 + 0x4a0,0x94);
  FUN_0057a3f4(param_1 + 0x534,0x94);
  FUN_0057a3f4(param_1 + 0x5c8,0x94);
  FUN_0057a3f4(param_1 + 0x65c,0x94);
  FUN_0057a3f4(param_1 + 0x6f0,0x94);
  FUN_0057a3f4(param_1 + 0x784,0x94);
  FUN_0057a3f4(param_1 + 0x818,0x94);
  FUN_0057a3f4(param_1 + 0x8ac,0x94);
  FUN_0057a3f4(param_1 + 0x940,0x94);
  FUN_0057a3f4(param_1 + 0x9d4,0x94);
  FUN_0057a3f4(param_1 + 0xa68,0x94);
  FUN_0057a3f4(param_1 + 0xafc,0x94);
  FUN_0057a3f4(param_1 + 0xb90,0x94);
  FUN_0057a3f4(param_1 + 0xc24,0x94);
  FUN_0057a3f4(param_1 + 0xcb8,0x94);
  FUN_0057a3f4(param_1 + 0xd4c,0x94);
  FUN_0057a3f4(param_1 + 0xde0,0x94);
  FUN_0057a3f4(param_1 + 0xe74,0x94);
  FUN_0057a3f4(param_1 + 0xf08,0x94);
  FUN_0057a3f4(param_1 + 0xf9c,0x94);
  FUN_0057a3f4(param_1 + 0x1030,0x94);
  FUN_0057a3f4(param_1 + 0x10c4,0x94);
  FUN_0057a3f4(param_1 + 0x1158,0x94);
  FUN_0057a3f4(param_1 + 0x11ec,0x94);
  FUN_0057a3f4(param_1 + 0x1280,0x94);
  FUN_0057a3f4(param_1 + 0x1314,0x94);
  FUN_0057a3f4(param_1 + 0x13a8,0x94);
  FUN_0057a3f4(param_1 + 0x143c,0x94);
  FUN_0057a3f4(param_1 + 0x14d0,0x94);
  FUN_0057a3f4(param_1 + 0x1564,0x94);
  FUN_0057a3f4(param_1 + 0x15f8,0x94);
  FUN_0057a3f4(param_1 + 0x168c,0x94);
  FUN_0057a3f4(param_1 + 0x1720,0x94);
  FUN_0057a3f4(param_1 + 0x17b4,0x94);
  FUN_0057a3f4(param_1 + 0x1848,0x94);
  FUN_0057a3f4(param_1 + 0x18dc,0x94);
  FUN_0057a3f4(param_1 + 0x1970,0x94);
  FUN_0057a3f4(param_1 + 0x1a04,0x94);
  FUN_0057a3f4(param_1 + 0x1a98,0x94);
  FUN_0057a3f4(param_1 + 0x1b2c,0x94);
  FUN_0057a3f4(param_1 + 0x1bc0,0x94);
  FUN_0057a3f4(param_1 + 0x1c54,0x94);
  FUN_0057a3f4(param_1 + 0x1ce8,0x94);
  FUN_0057a3f4(param_1 + 0x1d7c,0x94);
  FUN_0057a3f4(param_1 + 0x1e10,0x94);
  FUN_0057a3f4(param_1 + 0x1ea4,0x94);
  FUN_0057a3f4(param_1 + 0x1f38,0x94);
  FUN_0057a3f4(param_1 + 0x1fcc,0x94);
  FUN_0057a3f4(param_1 + 0x2060,0x94);
  FUN_0057a3f4(param_1 + 0x20f4,0x94);
  FUN_0057a3f4(param_1 + 0x2188,0x94);
  FUN_0057a3f4(param_1 + 0x221c,0x94);
  FUN_0057a3f4(param_1 + 0x22b0,0x94);
  FUN_0057a3f4(param_1 + 0x2344,0x94);
  FUN_0057a3f4(param_1 + 0x23d8,0x94);
  FUN_0057a3f4(param_1 + 0x246c,0x94);
  return param_1;
}


// ==== 003b2ca0  FUN_003b2ca0  size=308

undefined4 FUN_003b2ca0(int param_1,int param_2)

{
  uint uVar1;
  char *pcVar2;
  char *pcVar3;
  
  if (param_2 - 16000U < 0x7d01) {
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc)
    ;
    if (param_2 == 16000) {
      *(undefined **)(param_1 + 0x8c) = &DAT_000f5700;
      *(undefined4 *)(param_1 + 0x14) = 16000;
      *(undefined4 *)(param_1 + 0x18) = 8;
      *(undefined4 *)(param_1 + 0x34) = 0x13;
      *(undefined8 *)(param_1 + 0x24) = 0x42b40000c2b40000;
      *(undefined8 *)(param_1 + 0x2c) = 0x4334000000000000;
      *(undefined **)(param_1 + 0x78) = &DAT_000f574c;
      *(undefined **)(param_1 + 0x7c) = &DAT_00594b8c;
      *(undefined **)(param_1 + 0x80) = &DAT_005b8bbc;
      *(undefined **)(param_1 + 0x84) = &DAT_005b9974;
    }
    else {
      *(undefined8 *)(param_1 + 0x14) = 0x80000bb80;
      *(undefined8 *)(param_1 + 0x1c) = 0x10000000008;
      *(undefined8 *)(param_1 + 0x24) = 0x42b40000c2b40000;
      *(undefined8 *)(param_1 + 0x2c) = 0x4334000000000000;
      *(undefined4 *)(param_1 + 0x34) = 0x13;
      *(undefined **)(param_1 + 0x8c) = &DAT_000f5798;
      *(undefined **)(param_1 + 0x78) = &DAT_000f57e4;
      *(undefined **)(param_1 + 0x7c) = &DAT_005c6e14;
      *(undefined **)(param_1 + 0x80) = &DAT_00634a14;
      *(undefined **)(param_1 + 0x84) = &DAT_006357cc;
      uVar1 = FUN_003b5952(8);
      if ((uVar1 & 0x1fffff) != 0x51) {
        pcVar2 = 
        "arvr/libraries/audio/AudioSDK/OVRAudio/OVRAudio_HRTFManager.cpp(120) HRTF integrity check failed %s"
        ;
        pcVar3 = "shDataLength == expectedShDataLength";
LAB_003b2dc6:
        FUN_003b598c("init",pcVar2,pcVar3);
        return 0x7d6;
      }
      *(undefined **)(param_1 + 0x88) = &DAT_0065dfcc;
      uVar1 = FUN_003b5952(8);
      if ((uVar1 & 0x1fffff) != 0x51) {
        pcVar2 = 
        "arvr/libraries/audio/AudioSDK/OVRAudio/OVRAudio_HRTFManager.cpp(126) HRTF integrity check failed %s"
        ;
        pcVar3 = "shMagDataLength == expectedShMagDataLength";
        goto LAB_003b2dc6;
      }
    }
    if ((0 < *(int *)(param_1 + 0x2500)) ||
       (FUN_003b598c("init",
                     "arvr/libraries/audio/AudioSDK/OVRAudio/OVRAudio_HRTFManager.cpp(134) error %d"
                     ,0x7d1), 0 < *(int *)(param_1 + 0x2500))) {
      *(undefined4 *)(param_1 + 0x2504) = 0;
      *(undefined4 *)(param_1 + 0x2508) = *(undefined4 *)(param_1 + 0x14);
      return 0;
    }
  }
  return 0x7d1;
}


// ==== 003b2e4c  FUN_003b2e4c  size=1312

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_003b2e4c(int param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
                 float *param_7,int *param_8,float *param_9,int *param_10)

{
  uint uVar1;
  float *pfVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  float extraout_r0;
  undefined4 extraout_r0_00;
  int iVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  float *pfVar12;
  int iVar13;
  float *pfVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  bool bVar19;
  bool bVar20;
  uint in_fpscr;
  uint uVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float local_6c;
  float local_68;
  float fStack_64;
  
  local_68 = param_5;
  fStack_64 = param_6;
  local_6c = param_4;
  iVar4 = FUN_003b5952(*(undefined4 *)(param_1 + 0x18));
  iVar17 = iVar4;
  if (7 < iVar4) {
    iVar17 = 8;
  }
  iVar7 = *(int *)(param_1 + 0x20);
  if (DAT_00594b88 < iVar17) {
    iVar17 = DAT_00594b88;
  }
  iVar5 = FUN_003b5952(iVar17);
  if (iVar17 == 1) {
    *param_9 = 1.0;
    param_9[1] = -param_4;
    param_9[2] = param_5;
    param_9[3] = -param_6;
    uVar1 = in_fpscr & 0xfffffff | (uint)(param_3 < 0.0) << 0x1f | (uint)(param_3 == 0.0) << 0x1e;
    uVar21 = uVar1 | (uint)NAN(param_3) << 0x1c;
    bVar3 = (byte)(uVar1 >> 0x18);
    if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar21 >> 0x1c) & 1)) {
LAB_003b2ee0:
      uVar21 = uVar21 & 0xfffffff | (uint)(param_2 == param_3) << 0x1e |
               (uint)(param_3 <= param_2) << 0x1d;
      bVar3 = (byte)(uVar21 >> 0x18);
      bVar20 = (bool)(bVar3 >> 6);
      bVar19 = (bool)(bVar3 >> 5 & 1);
      fVar24 = 1.0;
      if (!bVar19 || bVar20) {
        fVar24 = param_2 / param_3;
      }
      *param_7 = fVar24;
      if (bVar19 && !bVar20) {
        asinf(param_3 / param_2);
        uVar1 = uVar21 & 0xfffffff | (uint)(extraout_r0 < 0.017453292) << 0x1f |
                (uint)(extraout_r0 == 0.017453292) << 0x1e;
        uVar21 = uVar1 | (uint)NAN(extraout_r0) << 0x1c;
        bVar3 = (byte)(uVar1 >> 0x18);
        fVar24 = extraout_r0;
        if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(uVar21 >> 0x1c) & 1)) goto LAB_003b300a;
      }
      else {
        fVar24 = 1.5707964;
      }
      cosf(fVar24);
      if (-1 < iVar17) {
        iVar15 = 1;
        iVar16 = 4;
        iVar18 = 0;
        pfVar14 = param_9;
        do {
          fVar23 = (float)VectorSignedToFloat(iVar18 * 2 + 1,(byte)(uVar21 >> 0x16) & 3);
          fVar24 = (float)FUN_003b4c40(iVar18,extraout_r0_00);
          fVar22 = (float)VectorSignedToFloat(iVar18,(byte)(uVar21 >> 0x16) & 3);
          pfVar12 = pfVar14;
          iVar11 = iVar15;
          do {
            iVar11 = iVar11 + -1;
            *pfVar12 = SQRT(12.566371 / (fVar22 + fVar22 + 1.0)) *
                       SQRT(fVar23 / 12.566371) * 4.0 * fVar24 * 1e+06 * *pfVar12;
            pfVar12 = pfVar12 + 1;
          } while (iVar11 != 0);
          pfVar14 = (float *)((int)pfVar14 + iVar16);
          iVar16 = iVar16 + 8;
          iVar15 = iVar15 + 2;
          bVar20 = iVar18 != iVar17;
          iVar18 = iVar18 + 1;
        } while (bVar20);
      }
      uVar21 = uVar21 & 0xfffffff | (uint)(param_2 == param_3) << 0x1e |
               (uint)(param_3 <= param_2) << 0x1d;
      bVar3 = (byte)(uVar21 >> 0x18);
      if ((!(bool)(bVar3 >> 5 & 1) || (bool)(bVar3 >> 6)) && (1 < iVar5)) {
        iVar17 = iVar5 + -1;
        pfVar14 = param_9;
        do {
          pfVar14 = pfVar14 + 1;
          iVar17 = iVar17 + -1;
          *pfVar14 = *param_7 * *pfVar14;
        } while (iVar17 != 0);
      }
      pfVar14 = param_9;
      iVar17 = iVar5;
      if (0 < iVar5) {
        do {
          iVar17 = iVar17 + -1;
          *pfVar14 = *pfVar14 * 1e-06;
          pfVar14 = pfVar14 + 1;
        } while (iVar17 != 0);
      }
    }
  }
  else {
    FUN_003a6b64(iVar17,&local_6c,param_9);
    uVar1 = in_fpscr & 0xfffffff | (uint)(param_3 < 0.0) << 0x1f | (uint)(param_3 == 0.0) << 0x1e;
    uVar21 = uVar1 | (uint)NAN(param_3) << 0x1c;
    bVar3 = (byte)(uVar1 >> 0x18);
    if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar21 >> 0x1c) & 1)) goto LAB_003b2ee0;
  }
LAB_003b300a:
  if (0x1fa0 < iVar7) {
    FUN_0057a3f4(*param_10,0x200);
    iVar17 = param_10[1];
    iVar8 = 0x200;
    goto LAB_003b3372;
  }
  if (DAT_006d01f4 == 0) {
    DAT_006d01f4 = FUN_003b5a08(iVar7);
  }
  if (DAT_006d01f8 == (float *)0x0) {
    DAT_006d01f8 = (float *)FUN_003b5a08(iVar7 << 1);
  }
  iVar18 = iVar7 * 4;
  FUN_0057a3f4(DAT_006d01f4,iVar18);
  FUN_0057a3f4(DAT_006d01f8);
  iVar17 = iVar7;
  if (0x7f < iVar7) {
    iVar17 = 0x80;
  }
  iVar15 = iVar7 / 2;
  iVar11 = iVar15 + 1;
  iVar16 = 1;
  if (1 < iVar17) {
    iVar16 = iVar17;
  }
  if (0 < iVar5) {
    iVar8 = *(int *)(param_1 + 0x88);
    iVar13 = iVar5;
    pfVar14 = param_9;
    do {
      FUN_00538bfc(iVar8,DAT_006d01f4,iVar7,*pfVar14);
      iVar8 = iVar8 + iVar18;
      iVar13 = iVar13 + -1;
      pfVar14 = pfVar14 + 1;
    } while (iVar13 != 0);
  }
  thunk_FUN_003b4e20(DAT_006d01f4,DAT_006d01f8);
  if (1 < iVar7) {
    pfVar12 = DAT_006d01f8 + iVar7 * 2;
    iVar13 = iVar15;
    pfVar14 = DAT_006d01f8;
    do {
      pfVar14 = pfVar14 + 2;
      pfVar12 = pfVar12 + -2;
      iVar13 = iVar13 + -1;
      *pfVar12 = *pfVar14;
    } while (iVar13 != 0);
  }
  iVar13 = (iVar7 - iVar11) * 8;
  fVar24 = (float)VectorSignedToFloat(iVar7,(byte)(uVar21 >> 0x16) & 3);
  if (*param_8 == 0) {
LAB_003b3128:
    iVar6 = FUN_0055cce0(iVar7,1);
    *param_8 = iVar6;
  }
  else {
    iVar8 = FUN_00265e36();
    iVar6 = *param_8;
    if (iVar8 != iVar7) {
      FUN_0055d210();
      *param_8 = 0;
      goto LAB_003b3128;
    }
    if (iVar6 == 0) goto LAB_003b3128;
  }
  fVar24 = 1.0 / fVar24;
  FUN_0055f560(iVar6,DAT_006d01f8,DAT_006d01f8,0,1);
  pfVar14 = DAT_006d01f8;
  if (1 < iVar7) {
    pfVar9 = DAT_006d01f8 + iVar7 * 2 + -1;
    iVar8 = iVar15;
    pfVar12 = DAT_006d01f8;
    do {
      pfVar10 = pfVar12 + 2;
      iVar8 = iVar8 + -1;
      pfVar2 = pfVar9 + -1;
      fVar23 = *pfVar9;
      pfVar9 = pfVar9 + -2;
      *pfVar10 = *pfVar2 + *pfVar10;
      pfVar12[3] = pfVar12[3] - fVar23;
      pfVar12 = pfVar10;
    } while (iVar8 != 0);
  }
  iVar8 = iVar17 * -4 + 0x200;
  FUN_0057a3f4(pfVar14 + iVar11 * 2,iVar13);
  FUN_0055f560(*param_8,DAT_006d01f8,DAT_006d01f8,0,0);
  thunk_FUN_003b5110(DAT_006d01f8,DAT_006d01f4,fVar24,iVar7);
  pfVar14 = DAT_006d01f8;
  DAT_006d01f8[1] = 0.0;
  FUN_0055f560(*param_8,pfVar14,pfVar14,0,1);
  if (0 < iVar7) {
    iVar6 = 0;
    pfVar14 = DAT_006d01f8;
    do {
      fVar23 = *pfVar14;
      pfVar14 = pfVar14 + 2;
      pfVar12 = (float *)(*param_10 + iVar6);
      iVar6 = iVar6 + 4;
      *pfVar12 = fVar24 * fVar23;
    } while (iVar16 * 4 - iVar6 != 0);
  }
  if (iVar7 < 0x80) {
    FUN_0057a3f4(*param_10 + iVar17 * 4,iVar8);
  }
  FUN_0057a3f4(DAT_006d01f4,iVar18);
  FUN_0057a3f4(DAT_006d01f8,iVar7 << 3);
  if (0 < iVar5) {
    iVar4 = *(int *)(param_1 + 0x88) + iVar7 * iVar4 * 4;
    do {
      FUN_00538bfc(iVar4,DAT_006d01f4,iVar7,*param_9);
      iVar4 = iVar4 + iVar18;
      iVar5 = iVar5 + -1;
      param_9 = param_9 + 1;
    } while (iVar5 != 0);
  }
  thunk_FUN_003b4e20(DAT_006d01f4,DAT_006d01f8,iVar11);
  if (1 < iVar7) {
    pfVar12 = DAT_006d01f8 + iVar7 * 2;
    iVar4 = iVar15;
    pfVar14 = DAT_006d01f8;
    do {
      pfVar14 = pfVar14 + 2;
      pfVar12 = pfVar12 + -2;
      iVar4 = iVar4 + -1;
      *pfVar12 = *pfVar14;
    } while (iVar4 != 0);
  }
  if (*param_8 == 0) {
LAB_003b3298:
    iVar5 = FUN_0055cce0(iVar7,1);
    *param_8 = iVar5;
  }
  else {
    iVar4 = FUN_00265e36();
    iVar5 = *param_8;
    if (iVar4 != iVar7) {
      FUN_0055d210();
      *param_8 = 0;
      goto LAB_003b3298;
    }
    if (iVar5 == 0) goto LAB_003b3298;
  }
  FUN_0055f560(iVar5,DAT_006d01f8,DAT_006d01f8,0,1);
  pfVar14 = DAT_006d01f8;
  if (1 < iVar7) {
    pfVar9 = DAT_006d01f8 + iVar7 * 2 + -1;
    pfVar12 = DAT_006d01f8;
    do {
      pfVar10 = pfVar12 + 2;
      iVar15 = iVar15 + -1;
      pfVar2 = pfVar9 + -1;
      fVar23 = *pfVar9;
      pfVar9 = pfVar9 + -2;
      *pfVar10 = *pfVar2 + *pfVar10;
      pfVar12[3] = pfVar12[3] - fVar23;
      pfVar12 = pfVar10;
    } while (iVar15 != 0);
  }
  FUN_0057a3f4(pfVar14 + iVar11 * 2,iVar13);
  FUN_0055f560(*param_8,DAT_006d01f8,DAT_006d01f8,0,0);
  thunk_FUN_003b5110(DAT_006d01f8,DAT_006d01f4,fVar24,iVar7);
  pfVar14 = DAT_006d01f8;
  DAT_006d01f8[1] = 0.0;
  FUN_0055f560(*param_8,pfVar14,pfVar14,0,1);
  if (0 < iVar7) {
    iVar4 = 0;
    pfVar14 = DAT_006d01f8;
    do {
      fVar23 = *pfVar14;
      pfVar14 = pfVar14 + 2;
      pfVar12 = (float *)(param_10[1] + iVar4);
      iVar4 = iVar4 + 4;
      *pfVar12 = fVar24 * fVar23;
    } while (iVar16 * 4 - iVar4 != 0);
  }
  if (0x7f < iVar7) {
    return;
  }
  iVar17 = param_10[1] + iVar17 * 4;
LAB_003b3372:
  FUN_0057a3f4(iVar17,iVar8);
  return;
}


// ==== 003b338c  FUN_003b338c  size=3074

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_003b338c(int param_1,undefined1 (*param_2) [16],undefined4 *param_3,int param_4,int param_5
                 )

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  char cVar3;
  bool bVar4;
  float extraout_r0;
  int iVar5;
  int iVar6;
  float extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  bool bVar16;
  uint in_fpscr;
  float fVar17;
  float fVar18;
  float __x;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  float extraout_s1_05;
  float extraout_s1_06;
  float *pfVar19;
  float fVar20;
  float fVar21;
  int iVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float *pfVar31;
  undefined1 auVar32 [16];
  undefined4 uVar33;
  undefined8 uVar34;
  undefined1 in_q10 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  int local_28b0;
  float local_2890;
  float local_288c;
  float local_2888;
  float local_2884;
  float local_2880 [256];
  float local_2480 [256];
  float local_2080 [4];
  int local_2070;
  float fStack_206c;
  int local_2068 [250];
  float local_1c80 [256];
  float local_1880 [256];
  float local_1480 [256];
  float local_1080 [256];
  float local_c80 [256];
  float local_880 [256];
  float local_480 [255];
  float afStack_84 [7];
  
  fVar17 = (float)VectorUnsignedToFloat
                            (*(undefined4 *)(param_1 + 0x14),(byte)(in_fpscr >> 0x16) & 3);
  roundf((fVar17 / 48000.0) * 128.0);
  iVar22 = (int)extraout_r0;
  afStack_84[1] = 0.0;
  afStack_84[2] = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  afStack_84[3] = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  afStack_84[4] = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  if (2.1474836e+09 <= extraout_r0) {
    iVar22 = 0x7fffffff;
  }
  if (extraout_r0 <= -2.1474836e+09) {
    iVar22 = -0x80000000;
  }
  if (*(int *)(param_2[2] + 4) != 1) {
    if (*(int *)(param_2[2] + 4) == 0) {
      afStack_84[3] = *(float *)(param_2[1] + 0xc);
      afStack_84[4] = afStack_84[3] * *(float *)(param_2[1] + 8);
      afStack_84[2] = *(float *)(param_2[1] + 4) * (1.0 - afStack_84[3]);
      afStack_84[1] = (1.0 - *(float *)(param_2[1] + 4)) * (1.0 - afStack_84[3]);
      afStack_84[3] = afStack_84[3] * (1.0 - *(float *)(param_2[1] + 8));
    }
    goto joined_r0x003b3648;
  }
  fVar30 = *(float *)(param_2[1] + 4);
  local_2080[1] = *(float *)(param_2[1] + 0xc);
  fVar26 = *(float *)(param_2[1] + 8);
  fVar28 = 1.0 - fVar30;
  fVar23 = 1.0 - local_2080[1];
  fVar21 = fVar30 * fVar30 + local_2080[1] * local_2080[1];
  fVar25 = 1.0 - fVar26;
  fVar27 = fVar28 * fVar28 + local_2080[1] * local_2080[1];
  fVar17 = 0.0;
  if (0.0 < fVar21) {
    fVar17 = fVar21;
  }
  fVar24 = fVar26 * fVar26 + fVar23 * fVar23;
  local_2080[1] = -local_2080[1];
  fVar18 = fVar25 * fVar25 + fVar23 * fVar23;
  fVar29 = fVar17;
  if (fVar17 < fVar27) {
    fVar29 = fVar27;
  }
  local_2080[2] = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_2080[3] = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pfVar19 = &fStack_206c;
  iVar10 = 0;
  fStack_206c = 0.0;
  local_2070 = 0;
  fVar20 = fVar29;
  if (fVar29 < fVar24) {
    fVar20 = fVar24;
  }
  if (fVar21 <= 0.0) {
    iVar10 = -1;
  }
  if (fVar17 < fVar27) {
    iVar10 = 1;
  }
  if (fVar29 < fVar24) {
    iVar10 = 2;
  }
  if (fVar20 < fVar18) {
    iVar10 = 3;
  }
  if (iVar10 == 0) {
    bVar16 = false;
    iVar9 = 1;
    local_2080[0] = fVar28;
LAB_003b356c:
    pfVar19 = local_2080 + iVar9 * 2;
    bVar4 = false;
    local_2080[iVar9 * 2 + 1] = fVar23;
    *pfVar19 = -fVar26;
    iVar9 = iVar9 + 1;
  }
  else {
    local_2080[0] = -fVar30;
    if (iVar10 == 1) {
      iVar9 = 1;
      bVar16 = true;
      goto LAB_003b356c;
    }
    iVar9 = 2;
    bVar16 = false;
    local_2080[2] = fVar28;
    local_2080[3] = local_2080[1];
    if (iVar10 != 2) goto LAB_003b356c;
    bVar4 = true;
  }
  if (fVar18 <= fVar20) {
    pfVar19 = local_2080 + iVar9 * 2;
    *pfVar19 = fVar25;
  }
  if (fVar18 <= fVar20) {
    pfVar19[1] = fVar23;
  }
  local_2880[2] =
       1.0 / ((local_2080[2] - local_2080[0]) * (fStack_206c - local_2080[1]) -
             (local_2080[3] - local_2080[1]) * ((float)local_2070 - local_2080[0]));
  local_2880[1] =
       (local_2080[1] * ((float)local_2070 - local_2080[0]) -
       local_2080[0] * (fStack_206c - local_2080[1])) * local_2880[2];
  local_2880[2] =
       (local_2080[0] * (local_2080[3] - local_2080[1]) -
       (local_2080[2] - local_2080[0]) * local_2080[1]) * local_2880[2];
  local_2880[0] = (1.0 - local_2880[1]) - local_2880[2];
  if (iVar10 != 0) {
    afStack_84[1] = local_2880[0];
  }
  uVar7 = (uint)(iVar10 != 0);
  if (!bVar16) {
    pfVar19 = local_2880 + uVar7;
    uVar7 = uVar7 + 1;
    afStack_84[2] = *pfVar19;
  }
  if (!bVar4) {
    pfVar19 = local_2880 + uVar7;
    uVar7 = uVar7 + 1;
    afStack_84[3] = *pfVar19;
  }
  if (fVar18 <= fVar20) {
    afStack_84[4] = local_2880[uVar7];
  }
  afStack_84[iVar10 + 1] = 0.0;
joined_r0x003b3648:
  if (param_4 <= param_5) {
    iVar10 = (param_5 - param_4) + 1;
    piVar8 = param_3 + param_4;
    do {
      FUN_0057a3f4(*piVar8 + iVar22 * 4,iVar22 * -4 + 0x200);
      iVar10 = iVar10 + -1;
      piVar8 = piVar8 + 1;
    } while (iVar10 != 0);
  }
  iVar10 = *(int *)param_2[2];
  switch(iVar10) {
  case 0:
    if (*(float *)(param_2[1] + 0xc) <= 0.0) {
      uVar7 = (uint)(0.5 < *(float *)(param_2[1] + 4));
    }
    else {
      uVar7 = (uint)(0.5 < *(float *)(param_2[1] + 8)) << 1;
    }
    if (param_4 <= param_5) {
      iVar10 = *(int *)(*param_2 + uVar7 * 4);
      if (param_2[1][uVar7] == '\0') {
        iVar10 = iVar22 * (param_4 + iVar10 * 2);
        iVar9 = (param_5 - param_4) + 1;
        puVar11 = param_3 + param_4;
        do {
          memcpy((void *)*puVar11,(void *)(*(int *)(param_1 + 0x7c) + iVar10 * 4),iVar22 << 2);
          iVar10 = iVar10 + iVar22;
          iVar9 = iVar9 + -1;
          puVar11 = puVar11 + 1;
        } while (iVar9 != 0);
      }
      else {
        do {
          iVar9 = param_4 + 1;
          memcpy((void *)param_3[param_4],
                 (void *)(*(int *)(param_1 + 0x7c) + (iVar9 % 2 + iVar10 * 2) * iVar22 * 4),
                 iVar22 << 2);
          param_4 = iVar9;
        } while (param_5 + 1 != iVar9);
      }
    }
    break;
  case 1:
    FUN_0057a3f4(*param_3,iVar22 << 2);
    FUN_0057a3f4(param_3[1],iVar22 << 2);
    iVar10 = param_4;
    if (param_4 <= param_5) {
      do {
        iVar9 = iVar10;
        if (param_2[1][0] != '\0') {
          iVar9 = (iVar10 + 1) % 2;
        }
        iVar9 = iVar9 + *(int *)*param_2 * 2;
        iVar5 = *(int *)(*(int *)(param_1 + 0x80) + iVar9 * 4);
        iVar6 = iVar22 - iVar5;
        if (0 < iVar6) {
          iVar5 = iVar5 << 2;
          pfVar19 = (float *)(*(int *)(param_1 + 0x7c) + iVar9 * iVar22 * 4);
          do {
            fVar17 = *pfVar19;
            pfVar19 = pfVar19 + 1;
            iVar6 = iVar6 + -1;
            pfVar31 = (float *)(param_3[iVar10] + iVar5);
            iVar5 = iVar5 + 4;
            *pfVar31 = fVar17 * afStack_84[1] + *pfVar31;
          } while (iVar6 != 0);
        }
        bVar16 = iVar10 != param_5;
        iVar9 = param_4;
        iVar10 = iVar10 + 1;
      } while (bVar16);
      do {
        iVar10 = iVar9;
        if (param_2[1][1] != '\0') {
          iVar10 = (iVar9 + 1) % 2;
        }
        iVar10 = iVar10 + *(int *)(*param_2 + 4) * 2;
        iVar5 = *(int *)(*(int *)(param_1 + 0x80) + iVar10 * 4);
        iVar6 = iVar22 - iVar5;
        if (0 < iVar6) {
          iVar5 = iVar5 << 2;
          pfVar19 = (float *)(*(int *)(param_1 + 0x7c) + iVar10 * iVar22 * 4);
          do {
            fVar17 = *pfVar19;
            pfVar19 = pfVar19 + 1;
            iVar6 = iVar6 + -1;
            pfVar31 = (float *)(param_3[iVar9] + iVar5);
            iVar5 = iVar5 + 4;
            *pfVar31 = fVar17 * afStack_84[2] + *pfVar31;
          } while (iVar6 != 0);
        }
        bVar16 = iVar9 != param_5;
        iVar10 = param_4;
        iVar9 = iVar9 + 1;
      } while (bVar16);
      do {
        iVar9 = iVar10;
        if (param_2[1][2] != '\0') {
          iVar9 = (iVar10 + 1) % 2;
        }
        iVar9 = iVar9 + *(int *)(*param_2 + 8) * 2;
        iVar5 = *(int *)(*(int *)(param_1 + 0x80) + iVar9 * 4);
        iVar6 = iVar22 - iVar5;
        if (0 < iVar6) {
          iVar5 = iVar5 << 2;
          pfVar19 = (float *)(*(int *)(param_1 + 0x7c) + iVar9 * iVar22 * 4);
          do {
            fVar17 = *pfVar19;
            pfVar19 = pfVar19 + 1;
            iVar6 = iVar6 + -1;
            pfVar31 = (float *)(param_3[iVar10] + iVar5);
            iVar5 = iVar5 + 4;
            *pfVar31 = fVar17 * afStack_84[3] + *pfVar31;
          } while (iVar6 != 0);
        }
        bVar16 = iVar10 != param_5;
        iVar10 = iVar10 + 1;
      } while (bVar16);
      do {
        iVar10 = param_4;
        if (param_2[1][3] != '\0') {
          iVar10 = (param_4 + 1) % 2;
        }
        iVar10 = iVar10 + *(int *)(*param_2 + 0xc) * 2;
        iVar6 = *(int *)(*(int *)(param_1 + 0x80) + iVar10 * 4);
        iVar9 = iVar22 - iVar6;
        if (0 < iVar9) {
          iVar6 = iVar6 << 2;
          pfVar19 = (float *)(*(int *)(param_1 + 0x7c) + iVar10 * iVar22 * 4);
          do {
            fVar17 = *pfVar19;
            pfVar19 = pfVar19 + 1;
            iVar9 = iVar9 + -1;
            pfVar31 = (float *)(param_3[param_4] + iVar6);
            iVar6 = iVar6 + 4;
            *pfVar31 = fVar17 * afStack_84[4] + *pfVar31;
          } while (iVar9 != 0);
        }
        bVar16 = param_4 != param_5;
        param_4 = param_4 + 1;
      } while (bVar16);
    }
    break;
  case 2:
    local_2080[1] = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_2080[2] = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_2080[3] = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_2080[0] = 0.0;
    local_2070 = 0;
    if (param_4 <= param_5) {
      auVar1._8_8_ = CONCAT44(iVar22,iVar22);
      auVar1._0_8_ = CONCAT44(iVar22,iVar22);
                    /* WARNING: Ignoring partial resolution of indirect */
      uVar33 = *(undefined4 *)param_2[1];
      auVar32 = VectorShiftLeft(*param_2,1,0x20,0);
      auVar35 = VectorCopyLong(in_q10._0_8_,1,1);
      uVar34 = VectorCompareEqual(auVar35._0_8_,0,2);
      auVar35 = VectorCopyLong(uVar34,2,0);
      iVar10 = *(int *)(param_1 + 0x7c);
      piVar8 = local_2068 + param_4;
      iVar22 = param_4;
      fStack_206c = local_2080[1];
      local_2068[0] = (int)local_2080[2];
      local_2068[1] = (int)local_2080[3];
      do {
        iVar9 = iVar22 + 1;
        auVar36._8_8_ = CONCAT44(iVar22,iVar22);
        auVar36._0_8_ = CONCAT44(iVar22,iVar22);
        uVar34 = CONCAT44(iVar9 % 2,iVar9 % 2);
        auVar2._8_8_ = uVar34;
        auVar2._0_8_ = uVar34;
        auVar36 = VectorBitwiseInsertIfFalse(auVar36,auVar2,auVar35);
        auVar36 = VectorAdd(auVar36,auVar32,4);
        auVar36 = VectorMultiply(auVar36,auVar1,4);
        piVar8[-6] = iVar10 + auVar36._0_4_ * 4;
        (&local_2070)[iVar22] = iVar10 + auVar36._8_4_ * 4;
        local_2080[iVar22 + 2] = (float)(iVar10 + auVar36._4_4_ * 4);
        *piVar8 = iVar10 + auVar36._12_4_ * 4;
        piVar8 = piVar8 + 1;
        iVar22 = iVar9;
      } while (param_5 + 1 != iVar9);
      if (param_4 <= param_5) {
        piVar8 = &local_2070 + param_4;
        iVar22 = (param_5 - param_4) + 1;
        do {
          FUN_00539290(piVar8[-4],piVar8[-2],*piVar8,piVar8[2]);
          piVar8 = piVar8 + 1;
          iVar22 = iVar22 + -1;
        } while (iVar22 != 0);
      }
    }
    break;
  case 3:
  case 4:
  case 5:
    FUN_0057a3f4(local_2080,0x2000);
    if (param_4 <= param_5) {
      pfVar15 = local_2080 + param_4 * 0x100;
      pfVar14 = local_880 + param_4 * 0x100 + 1;
      pfVar19 = local_1080 + param_4 * 0x100 + 1;
      pfVar31 = local_1880 + param_4 * 0x100 + 1;
      iVar10 = iVar22 << 2;
      local_28b0 = param_4;
      do {
        iVar5 = *(int *)(param_1 + 0x7c);
        iVar12 = *(int *)*param_2;
        cVar3 = param_2[1][0];
        FUN_0057a3f4(local_2880,0x200);
        iVar6 = (local_28b0 + 1) % 2;
        iVar9 = iVar6;
        if (cVar3 == '\0') {
          iVar9 = local_28b0;
        }
        __memcpy_chk(local_2880,iVar5 + iVar22 * (iVar9 + iVar12 * 2) * 4,iVar10,0x200);
        iVar5 = 0;
        iVar9 = FUN_0055cce0(0x80,0);
        FUN_0055f560(iVar9,local_2880,local_2080 + local_28b0 * 0x100,0);
        fVar17 = extraout_s1;
        do {
          pfVar13 = (float *)((int)pfVar15 + iVar5);
          fVar21 = *pfVar13;
          fVar23 = pfVar13[1];
          atan2f(fVar21,fVar17);
          iVar5 = iVar5 + 8;
          pfVar13[1] = extraout_r0_00;
          *pfVar13 = SQRT(fVar21 * fVar21 + fVar23 * fVar23);
          fVar17 = extraout_s1_00;
        } while (iVar5 != 0x200);
        if (iVar9 != 0) {
          FUN_0055d210(iVar9);
        }
        iVar12 = *(int *)(param_1 + 0x7c);
        iVar5 = *(int *)(*param_2 + 4);
        cVar3 = param_2[1][1];
        FUN_0057a3f4(local_2880,0x200);
        iVar9 = iVar6;
        if (cVar3 == '\0') {
          iVar9 = local_28b0;
        }
        __memcpy_chk(local_2880,iVar12 + iVar22 * (iVar9 + iVar5 * 2) * 4,iVar10,0x200);
        iVar5 = 0;
        iVar9 = FUN_0055cce0(0x80,0);
        FUN_0055f560(iVar9,local_2880,local_1880 + local_28b0 * 0x100,0);
        fVar17 = extraout_s1_01;
        do {
          pfVar13 = (float *)((int)pfVar15 + iVar5 + 0x800);
          fVar21 = *(float *)((int)pfVar31 + iVar5);
          fVar23 = *pfVar13;
          atan2f(fVar21,fVar17);
          *pfVar13 = SQRT(fVar23 * fVar23 + fVar21 * fVar21);
          *(undefined4 *)((int)pfVar31 + iVar5) = extraout_r0_01;
          iVar5 = iVar5 + 8;
          fVar17 = extraout_s1_02;
        } while (iVar5 != 0x200);
        if (iVar9 != 0) {
          FUN_0055d210(iVar9);
        }
        iVar12 = *(int *)(param_1 + 0x7c);
        iVar5 = *(int *)(*param_2 + 8);
        cVar3 = param_2[1][2];
        FUN_0057a3f4(local_2880,0x200);
        iVar9 = iVar6;
        if (cVar3 == '\0') {
          iVar9 = local_28b0;
        }
        __memcpy_chk(local_2880,iVar12 + iVar22 * (iVar9 + iVar5 * 2) * 4,iVar10,0x200);
        iVar5 = 0;
        iVar9 = FUN_0055cce0(0x80,0);
        FUN_0055f560(iVar9,local_2880,local_1080 + local_28b0 * 0x100,0);
        fVar17 = extraout_s1_03;
        do {
          pfVar13 = (float *)((int)pfVar15 + iVar5 + 0x1000);
          fVar21 = *(float *)((int)pfVar19 + iVar5);
          fVar23 = *pfVar13;
          atan2f(fVar21,fVar17);
          *pfVar13 = SQRT(fVar23 * fVar23 + fVar21 * fVar21);
          *(undefined4 *)((int)pfVar19 + iVar5) = extraout_r0_02;
          iVar5 = iVar5 + 8;
          fVar17 = extraout_s1_04;
        } while (iVar5 != 0x200);
        if (iVar9 != 0) {
          FUN_0055d210(iVar9);
        }
        iVar5 = *(int *)(param_1 + 0x7c);
        iVar9 = *(int *)(*param_2 + 0xc);
        cVar3 = param_2[1][3];
        FUN_0057a3f4(local_2880,0x200);
        if (cVar3 == '\0') {
          iVar6 = local_28b0;
        }
        __memcpy_chk(local_2880,iVar5 + iVar22 * (iVar6 + iVar9 * 2) * 4,iVar10,0x200);
        iVar6 = 0;
        iVar9 = FUN_0055cce0(0x80,0);
        FUN_0055f560(iVar9,local_2880,local_880 + local_28b0 * 0x100,0);
        fVar17 = extraout_s1_05;
        do {
          pfVar13 = (float *)((int)pfVar15 + iVar6 + 0x1800);
          fVar21 = *(float *)((int)pfVar14 + iVar6);
          fVar23 = *pfVar13;
          atan2f(fVar21,fVar17);
          *pfVar13 = SQRT(fVar23 * fVar23 + fVar21 * fVar21);
          *(undefined4 *)((int)pfVar14 + iVar6) = extraout_r0_03;
          iVar6 = iVar6 + 8;
          fVar17 = extraout_s1_06;
        } while (iVar6 != 0x200);
        if (iVar9 != 0) {
          FUN_0055d210(iVar9);
        }
        pfVar14 = pfVar14 + 0x100;
        pfVar19 = pfVar19 + 0x100;
        pfVar31 = pfVar31 + 0x100;
        pfVar15 = pfVar15 + 0x100;
        bVar16 = local_28b0 != param_5;
        local_28b0 = local_28b0 + 1;
      } while (bVar16);
      iVar10 = *(int *)param_2[2];
    }
    FUN_0057a3f4(local_2880,0x800);
    fVar25 = afStack_84[4];
    fVar23 = afStack_84[3];
    fVar21 = afStack_84[2];
    fVar17 = afStack_84[1];
    uVar7 = (uint)(0.5 < *(float *)(param_2[1] + 4));
    if (0.5 < *(float *)(param_2[1] + 8)) {
      uVar7 = uVar7 + 2;
    }
    iVar22 = 0;
    do {
      if (iVar10 == 4) {
        pfVar31 = (float *)(fVar17 * *(float *)((int)local_1c80 + iVar22 + 4) + 0.0 +
                            fVar21 * *(float *)((int)local_1480 + iVar22 + 4) +
                            fVar23 * *(float *)((int)local_c80 + iVar22 + 4) +
                           fVar25 * *(float *)((int)local_480 + iVar22 + 4));
        pfVar19 = (float *)(fVar17 * *(float *)((int)local_2080 + iVar22 + 4) + 0.0 +
                            fVar21 * *(float *)((int)local_1880 + iVar22 + 4) +
                            fVar23 * *(float *)((int)local_1080 + iVar22 + 4) +
                           fVar25 * *(float *)((int)local_880 + iVar22 + 4));
      }
      else {
        pfVar19 = (float *)0x0;
        pfVar31 = (float *)0x0;
        if (iVar10 == 3) {
          pfVar31 = *(float **)((int)local_1c80 + iVar22 + uVar7 * 0x800 + 4);
          pfVar19 = *(float **)((int)local_2080 + iVar22 + uVar7 * 0x800 + 4);
        }
      }
      fVar26 = *(float *)((int)local_2080 + iVar22) * fVar17 + 0.0 +
               *(float *)((int)local_1880 + iVar22) * fVar21 +
               *(float *)((int)local_1080 + iVar22) * fVar23 +
               *(float *)((int)local_880 + iVar22) * fVar25;
      fVar28 = fVar26 * 0.0078125;
      fVar27 = (fVar17 * *(float *)((int)local_1c80 + iVar22) + 0.0 +
                fVar21 * *(float *)((int)local_1480 + iVar22) +
                fVar23 * *(float *)((int)local_c80 + iVar22) +
               fVar25 * *(float *)((int)local_480 + iVar22)) * 0.0078125;
      sincosf(fVar26,pfVar19,&local_2884);
      sincosf(__x,pfVar31,&local_288c);
      iVar9 = iVar22 + 8;
      *(float *)((int)local_2480 + iVar22 + 4) = fVar27 * local_288c;
      *(float *)((int)local_2480 + iVar22) = fVar27 * local_2890;
      *(float *)((int)local_2880 + iVar22) = fVar28 * local_2888;
      *(float *)((int)local_2880 + iVar22 + 4) = fVar28 * local_2884;
      iVar22 = iVar9;
    } while (iVar9 != 0x200);
    iVar22 = FUN_0055cce0(0x80,0);
    FUN_0055f560(iVar22,local_2880,*param_3,0);
    FUN_0055f560(iVar22,local_2480,param_3[1],0);
    if (iVar22 != 0) {
      FUN_0055d210(iVar22);
    }
  }
  return;
}


// ==== 003b3fb4  FUN_003b3fb4  size=1340

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_003b3fb4(int param_1,float param_2,float param_3,int *param_4)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  byte bVar8;
  undefined1 (*pauVar9) [16];
  int *piVar10;
  float *pfVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  undefined1 uVar20;
  float *pfVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  uint in_fpscr;
  uint uVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  
  fVar28 = 1.0;
  uVar13 = in_fpscr & 0xfffffff;
  fVar26 = 89.99;
  if ((int)(uVar13 | (uint)(param_3 < 89.99) << 0x1f | (uint)(param_3 == 89.99) << 0x1e |
           (uint)(89.99 <= param_3) << 0x1d) < 0) {
    fVar26 = param_3;
  }
  fVar27 = *(float *)(param_1 + 0x24);
  uVar14 = *(uint *)(param_1 + 0x34);
  uVar18 = uVar13 | (uint)(fVar26 < fVar27) << 0x1f | (uint)(fVar26 == fVar27) << 0x1e |
           (uint)(fVar27 <= fVar26) << 0x1d;
  if ((int)uVar18 < 0) {
    uVar22 = 0;
    uVar13 = 0;
  }
  else {
    uVar22 = uVar14 - 1;
    uVar18 = uVar13 | (uint)(*(float *)(param_1 + 0x28) == fVar26) << 0x1e |
             (uint)(fVar26 <= *(float *)(param_1 + 0x28)) << 0x1d;
    bVar8 = (byte)(uVar18 >> 0x18);
    uVar13 = uVar22;
    if ((bool)(bVar8 >> 5 & 1) && !(bool)(bVar8 >> 6)) {
      pfVar11 = *(float **)(param_1 + 0x8c);
      uVar15 = 1;
      pfVar21 = pfVar11;
      do {
        pfVar21 = pfVar21 + 1;
        fVar28 = *pfVar21;
        uVar18 = uVar18 & 0xfffffff | (uint)(fVar28 == fVar26) << 0x1e |
                 (uint)(fVar26 <= fVar28) << 0x1d;
        bVar8 = (byte)(uVar18 >> 0x18);
        if ((bool)(bVar8 >> 5 & 1) && !(bool)(bVar8 >> 6)) {
          uVar13 = uVar15 - 1;
          goto LAB_003b4036;
        }
        uVar15 = uVar15 + 1;
      } while (uVar14 != uVar15);
      fVar28 = pfVar11[uVar14];
      uVar15 = uVar14;
LAB_003b4036:
      if ((int)uVar15 < (int)uVar22) {
        uVar22 = uVar15;
      }
      fVar28 = fVar28 - pfVar11[uVar13];
    }
  }
  uVar18 = uVar18 & 0xfffffff;
  iVar17 = *(int *)(param_1 + 0x10);
  iVar12 = *(int *)(*(int *)(param_1 + 0x78) + uVar13 * 4);
  if (0.0 <= param_2) {
    fVar29 = 360.0;
    iVar23 = iVar12 + -1;
    iVar24 = iVar12;
    if (iVar17 != 1) {
      iVar24 = iVar23;
    }
    fVar30 = param_2;
    if (iVar12 == 1) {
      iVar24 = iVar12;
    }
    for (; 360.0 < fVar30; fVar30 = fVar30 + -360.0) {
    }
    if ((iVar17 == 1) || (fVar29 = 180.0, fVar30 <= 180.0)) {
      uVar20 = 0;
    }
    else {
      uVar20 = 1;
      fVar30 = 360.0 - fVar30;
    }
    *(undefined1 *)(param_4 + 4) = uVar20;
    fVar31 = (float)VectorSignedToFloat(iVar24,(byte)(uVar18 >> 0x16) & 3);
    if (iVar12 == 1) {
      iVar12 = 0;
      iVar23 = 0;
    }
    else {
      iVar12 = (int)((fVar30 * fVar31) / fVar29);
      if (iVar12 + 1 < iVar23) {
        iVar23 = iVar12 + 1;
      }
    }
    *(undefined1 *)((int)param_4 + 0x11) = uVar20;
    fVar32 = (float)VectorSignedToFloat(iVar12,(byte)(uVar18 >> 0x16) & 3);
    fVar29 = (fVar30 - (fVar29 / fVar31) * fVar32) / (fVar29 / fVar31);
    param_4[5] = (int)fVar29;
    fVar30 = 360.0;
    iVar19 = *(int *)(*(int *)(param_1 + 0x78) + uVar22 * 4);
    uVar18 = uVar18 | (uint)(param_2 < 360.0) << 0x1f;
    iVar24 = iVar19 + -1;
    iVar17 = iVar19;
    if (*(int *)(param_1 + 0x10) != 1) {
      iVar17 = iVar24;
    }
    if (iVar19 == 1) {
      iVar17 = iVar19;
    }
    if (param_2 != 360.0 && SUB41(uVar18 >> 0x1f,0) == NAN(param_2)) {
      do {
        param_2 = param_2 + -360.0;
        uVar18 = uVar18 & 0xfffffff | (uint)(param_2 < 360.0) << 0x1f;
      } while (param_2 != 360.0 && SUB41(uVar18 >> 0x1f,0) == NAN(param_2));
    }
    if (*(int *)(param_1 + 0x10) != 1) {
      fVar30 = 180.0;
      uVar18 = uVar18 & 0xfffffff | (uint)(param_2 < 180.0) << 0x1f;
      if (param_2 != 180.0 && SUB41(uVar18 >> 0x1f,0) == NAN(param_2)) goto LAB_003b4268;
    }
LAB_003b4274:
    uVar20 = 0;
  }
  else {
    iVar23 = iVar12 + -1;
    fVar30 = 360.0;
    fVar29 = param_2;
    do {
      fVar29 = fVar29 + 360.0;
    } while (fVar29 < 0.0);
    iVar24 = iVar12;
    if (iVar17 != 1) {
      iVar24 = iVar23;
    }
    if (iVar12 == 1) {
      iVar24 = iVar12;
    }
    for (; 360.0 < fVar29; fVar29 = fVar29 + -360.0) {
    }
    if ((iVar17 == 1) || (fVar30 = 180.0, fVar29 <= 180.0)) {
      uVar20 = 0;
    }
    else {
      uVar20 = 1;
      fVar29 = 360.0 - fVar29;
    }
    *(undefined1 *)(param_4 + 4) = uVar20;
    fVar31 = (float)VectorSignedToFloat(iVar24,(byte)(uVar18 >> 0x16) & 3);
    if (iVar12 == 1) {
      iVar12 = 0;
      iVar23 = 0;
    }
    else {
      iVar12 = (int)((fVar29 * fVar31) / fVar30);
      if (iVar12 + 1 < iVar23) {
        iVar23 = iVar12 + 1;
      }
    }
    *(undefined1 *)((int)param_4 + 0x11) = uVar20;
    fVar32 = (float)VectorSignedToFloat(iVar12,(byte)(uVar18 >> 0x16) & 3);
    fVar29 = (fVar29 - (fVar30 / fVar31) * fVar32) / (fVar30 / fVar31);
    param_4[5] = (int)fVar29;
    fVar30 = 360.0;
    iVar19 = *(int *)(*(int *)(param_1 + 0x78) + uVar22 * 4);
    iVar24 = iVar19 + -1;
    do {
      param_2 = param_2 + 360.0;
    } while (param_2 < 0.0);
    iVar17 = iVar19;
    if (*(int *)(param_1 + 0x10) != 1) {
      iVar17 = iVar24;
    }
    uVar18 = uVar18 | (uint)(param_2 < 360.0) << 0x1f;
    if (iVar19 == 1) {
      iVar17 = iVar19;
    }
    if (param_2 != 360.0 && SUB41(uVar18 >> 0x1f,0) == NAN(param_2)) {
      do {
        param_2 = param_2 + -360.0;
        uVar18 = uVar18 & 0xfffffff | (uint)(param_2 < 360.0) << 0x1f;
      } while (param_2 != 360.0 && SUB41(uVar18 >> 0x1f,0) == NAN(param_2));
    }
    if (*(int *)(param_1 + 0x10) == 1) goto LAB_003b4274;
    fVar30 = 180.0;
    uVar18 = uVar18 & 0xfffffff | (uint)(param_2 < 180.0) << 0x1f;
    if (param_2 == 180.0 || SUB41(uVar18 >> 0x1f,0) != NAN(param_2)) goto LAB_003b4274;
LAB_003b4268:
    fVar30 = 180.0;
    uVar20 = 1;
    param_2 = 360.0 - param_2;
  }
  *(undefined1 *)((int)param_4 + 0x12) = uVar20;
  fVar31 = (float)VectorSignedToFloat(iVar17,(byte)(uVar18 >> 0x16) & 3);
  if (iVar19 == 1) {
    iVar17 = 0;
    iVar24 = 0;
  }
  else {
    iVar17 = (int)((param_2 * fVar31) / fVar30);
    if (iVar17 + 1 < iVar24) {
      iVar24 = iVar17 + 1;
    }
  }
  *(undefined1 *)((int)param_4 + 0x13) = uVar20;
  uVar15 = uVar18 & 0xfffffff | (uint)(fVar29 == 0.0) << 0x1e;
  uVar25 = uVar15 | (uint)NAN(fVar29) << 0x1c;
  fVar32 = (float)VectorSignedToFloat(iVar17,(byte)(uVar25 >> 0x16) & 3);
  fVar32 = (param_2 - (fVar30 / fVar31) * fVar32) / (fVar30 / fVar31);
  fVar30 = 0.0;
  fVar31 = fVar30;
  if (!SUB41(uVar15 >> 0x1e,0) && fVar29 < 0.0 == (bool)((byte)(uVar25 >> 0x1c) & 1)) {
    fVar31 = fVar29;
  }
  fVar29 = fVar30;
  if (0.0 < fVar32) {
    fVar29 = fVar32;
  }
  fVar32 = 1.0;
  if (fVar31 < 1.0) {
    fVar32 = fVar31;
  }
  fVar31 = 1.0;
  if (fVar29 < 1.0) {
    fVar31 = fVar29;
  }
  param_4[5] = (int)fVar32;
  param_4[6] = (int)fVar31;
  fVar29 = fVar30;
  if ((fVar27 < fVar26) && (uVar14 != 1)) {
    fVar29 = (fVar26 - *(float *)(*(int *)(param_1 + 0x8c) + uVar13 * 4)) / fVar28;
  }
  if (0.0 < fVar29) {
    fVar30 = fVar29;
  }
  fVar26 = 1.0;
  if ((int)(uVar18 & 0xfffffff | (uint)(fVar30 < 1.0) << 0x1f | (uint)(fVar30 == 1.0) << 0x1e |
           (uint)(1.0 <= fVar30) << 0x1d) < 0) {
    fVar26 = fVar30;
  }
  param_4[7] = (int)fVar26;
  if ((int)uVar13 < 1) {
    *param_4 = iVar12;
    iVar12 = 0;
  }
  else {
    if (uVar13 < 4) {
      uVar14 = 0;
      iVar19 = 0;
LAB_003b43bc:
      iVar16 = uVar13 - uVar14;
      piVar10 = (int *)(**(undefined1 (**) [16])(param_1 + 0x78) + uVar14 * 4);
      do {
        iVar16 = iVar16 + -1;
        iVar19 = iVar19 + *piVar10;
        piVar10 = piVar10 + 1;
      } while (iVar16 != 0);
    }
    else {
      uVar14 = uVar13 & 0xfffffffc;
      auVar34 = (undefined1  [16])0x0;
      uVar18 = uVar14;
      pauVar9 = *(undefined1 (**) [16])(param_1 + 0x78);
      do {
        auVar33 = *pauVar9;
        pauVar9 = pauVar9 + 1;
        uVar18 = uVar18 - 4;
        auVar34 = VectorAdd(auVar33,auVar34,4);
      } while (uVar18 != 0);
      auVar4._16_16_ = auVar34;
      auVar4._0_16_ = auVar34;
      auVar33 = VectorAdd(auVar34,auVar4._8_16_,4);
      uVar1 = CONCAT44(auVar33._4_4_,auVar33._4_4_);
      auVar34._8_8_ = uVar1;
      auVar34._0_8_ = uVar1;
      auVar34 = VectorAdd(auVar33,auVar34,4);
      iVar19 = auVar34._0_4_;
      if (uVar13 != uVar14) goto LAB_003b43bc;
    }
    *param_4 = iVar12 + iVar19;
    if ((int)uVar13 < 1) {
      iVar12 = 0;
    }
    else {
      if (uVar13 < 4) {
        uVar14 = 0;
        iVar12 = 0;
      }
      else {
        uVar14 = uVar13 & 0xfffffffc;
        auVar34 = (undefined1  [16])0x0;
        uVar18 = uVar14;
        pauVar9 = *(undefined1 (**) [16])(param_1 + 0x78);
        do {
          auVar33 = *pauVar9;
          pauVar9 = pauVar9 + 1;
          uVar18 = uVar18 - 4;
          auVar34 = VectorAdd(auVar33,auVar34,4);
        } while (uVar18 != 0);
        auVar5._16_16_ = auVar34;
        auVar5._0_16_ = auVar34;
        auVar34 = VectorAdd(auVar34,auVar5._8_16_,4);
        uVar1 = CONCAT44(auVar34._4_4_,auVar34._4_4_);
        auVar33._8_8_ = uVar1;
        auVar33._0_8_ = uVar1;
        auVar34 = VectorAdd(auVar34,auVar33,4);
        iVar12 = auVar34._0_4_;
        if (uVar13 == uVar14) goto LAB_003b442e;
      }
      iVar19 = uVar13 - uVar14;
      piVar10 = (int *)(**(undefined1 (**) [16])(param_1 + 0x78) + uVar14 * 4);
      do {
        iVar19 = iVar19 + -1;
        iVar12 = iVar12 + *piVar10;
        piVar10 = piVar10 + 1;
      } while (iVar19 != 0);
    }
  }
LAB_003b442e:
  param_4[1] = iVar23 + iVar12;
  if ((int)uVar22 < 1) {
    param_4[2] = iVar17;
    iVar12 = 0;
    goto LAB_003b44f8;
  }
  if (uVar22 < 4) {
    uVar18 = 0;
    iVar12 = 0;
LAB_003b447e:
    iVar23 = uVar22 - uVar18;
    piVar10 = (int *)(**(undefined1 (**) [16])(param_1 + 0x78) + uVar18 * 4);
    do {
      iVar23 = iVar23 + -1;
      iVar12 = iVar12 + *piVar10;
      piVar10 = piVar10 + 1;
    } while (iVar23 != 0);
  }
  else {
    uVar18 = uVar22 & 0xfffffffc;
    auVar34 = (undefined1  [16])0x0;
    pauVar9 = *(undefined1 (**) [16])(param_1 + 0x78);
    uVar13 = uVar18;
    do {
      auVar33 = *pauVar9;
      pauVar9 = pauVar9 + 1;
      uVar13 = uVar13 - 4;
      auVar34 = VectorAdd(auVar33,auVar34,4);
    } while (uVar13 != 0);
    auVar6._16_16_ = auVar34;
    auVar6._0_16_ = auVar34;
    auVar34 = VectorAdd(auVar34,auVar6._8_16_,4);
    uVar1 = CONCAT44(auVar34._4_4_,auVar34._4_4_);
    auVar2._8_8_ = uVar1;
    auVar2._0_8_ = uVar1;
    auVar34 = VectorAdd(auVar34,auVar2,4);
    iVar12 = auVar34._0_4_;
    if (uVar22 != uVar18) goto LAB_003b447e;
  }
  param_4[2] = iVar17 + iVar12;
  if ((int)uVar22 < 1) {
    param_4[3] = iVar24;
    return;
  }
  if (uVar22 < 4) {
    uVar18 = 0;
    iVar12 = 0;
  }
  else {
    uVar18 = uVar22 & 0xfffffffc;
    auVar34 = (undefined1  [16])0x0;
    pauVar9 = *(undefined1 (**) [16])(param_1 + 0x78);
    uVar13 = uVar18;
    do {
      auVar33 = *pauVar9;
      pauVar9 = pauVar9 + 1;
      uVar13 = uVar13 - 4;
      auVar34 = VectorAdd(auVar33,auVar34,4);
    } while (uVar13 != 0);
    auVar7._16_16_ = auVar34;
    auVar7._0_16_ = auVar34;
    auVar34 = VectorAdd(auVar34,auVar7._8_16_,4);
    uVar1 = CONCAT44(auVar34._4_4_,auVar34._4_4_);
    auVar3._8_8_ = uVar1;
    auVar3._0_8_ = uVar1;
    auVar34 = VectorAdd(auVar34,auVar3,4);
    iVar12 = auVar34._0_4_;
    if (uVar22 == uVar18) goto LAB_003b44f8;
  }
  iVar17 = uVar22 - uVar18;
  piVar10 = (int *)(**(undefined1 (**) [16])(param_1 + 0x78) + uVar18 * 4);
  do {
    iVar17 = iVar17 + -1;
    iVar12 = iVar12 + *piVar10;
    piVar10 = piVar10 + 1;
  } while (iVar17 != 0);
LAB_003b44f8:
  param_4[3] = iVar24 + iVar12;
  return;
}


// ==== 003b4514  FUN_003b4514  size=478

void FUN_003b4514(undefined4 param_1,float param_2,float *param_3,int param_4,int param_5,
                 int param_6,int param_7)

{
  int iVar1;
  float extraout_r0;
  uint uVar2;
  uint uVar3;
  float *pfVar4;
  int iVar5;
  undefined1 *__dest;
  float *pfVar6;
  uint uVar7;
  bool bVar8;
  uint in_fpscr;
  float fVar9;
  int iVar10;
  float fVar11;
  float extraout_s1;
  undefined1 auStack_308 [100];
  undefined1 local_2a4 [612];
  
  if ((param_6 != param_5) && (param_6 - 16000U < 0x7d01)) {
    iVar1 = param_6 * param_4;
    if (param_4 == 0x80) {
      iVar1 = 0xac44;
    }
    fVar9 = (float)VectorSignedToFloat(param_6 * param_4,(byte)(in_fpscr >> 0x16) & 3);
    iVar10 = (int)(fVar9 / 48000.0);
    if ((param_4 == 0x80 && param_6 == iVar1) && (param_7 != 0)) {
      FUN_0057a3f4(auStack_308,0x2c8);
      __dest = local_2a4;
      memcpy(__dest,param_3,0x200);
      if (-0xb < iVar10) {
        uVar2 = iVar10 + 10U & ~((int)(iVar10 + 10U) >> 0x1f);
        uVar7 = 0;
        iVar1 = 0;
LAB_003b4656:
        do {
          param_3[uVar7] = 0.0;
          if (iVar1 < 0xdc8) {
            pfVar6 = (float *)(&DAT_000f5830 + iVar1);
            iVar5 = 0;
            fVar9 = 0.0;
            do {
              pfVar4 = (float *)(__dest + iVar5);
              fVar11 = *pfVar6;
              iVar5 = iVar5 + -4;
              pfVar6 = pfVar6 + 0x93;
              fVar9 = fVar9 + fVar11 * *pfVar4;
              param_3[uVar7] = fVar9;
            } while (((0xdc7U - iVar1) / 0x93) * 4 + 4 + iVar5 != 0);
            if (iVar1 < -0xc) {
              bVar8 = uVar7 == uVar2;
              uVar7 = uVar7 + 1;
              iVar1 = iVar1 + 0xa0;
              if (bVar8) break;
              goto LAB_003b4656;
            }
          }
          iVar5 = iVar1 + 0xa0;
          if (0x125 < iVar5) {
            iVar5 = 0x126;
          }
          uVar3 = ((iVar1 - iVar5) + 0x132U) / 0x93;
          __dest = __dest + uVar3 * 4 + 4;
          iVar1 = uVar3 * -0x93 + iVar1 + 0xd;
          bVar8 = uVar7 != uVar2;
          uVar7 = uVar7 + 1;
        } while (bVar8);
      }
      memmove(param_3,param_3 + 0xb,iVar10 << 2);
    }
    else if (0 < iVar10) {
      iVar5 = 0;
      fVar9 = (float)VectorSignedToFloat(param_6,(byte)(in_fpscr >> 0x16) & 3);
      iVar1 = iVar10;
      pfVar6 = param_3;
      do {
        fVar11 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
        fmodf(fVar11,param_2);
        iVar5 = iVar5 + param_5;
        iVar1 = iVar1 + -1;
        *pfVar6 = (1.0 - extraout_r0) * param_3[(int)(fVar11 / fVar9)] +
                  extraout_r0 * (param_3 + (int)(fVar11 / fVar9))[1];
        pfVar6 = pfVar6 + 1;
        param_2 = extraout_s1;
      } while (iVar1 != 0);
    }
    FUN_0057a3f4(param_3 + iVar10,(param_4 - iVar10) * 4);
  }
  return;
}


// ==== 003b4700  FUN_003b4700  size=1294

void FUN_003b4700(int param_1,float param_2,float param_3,undefined4 param_4,int param_5,
                 undefined4 *param_6,undefined4 param_7,int param_8,undefined4 *param_9,int param_10
                 ,int param_11,float param_12)

{
  undefined4 *puVar1;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  bool bVar6;
  float __x;
  float __x_00;
  float extraout_s1;
  float extraout_s1_00;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8 [2];
  float local_a0;
  undefined1 auStack_9c [32];
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  float local_6c;
  
  *param_6 = 0x3f800000;
  iVar3 = *(int *)(param_1 + 0x2504);
  iVar5 = iVar3 * 0x94 + param_1;
  if ((((param_8 != 0) && (DAT_00594b84 != '\0')) &&
      (fVar10 = *(float *)(param_5 + 0x10), 0.0 < fVar10)) && (param_10 != 0)) {
    sincosf(param_2 * 0.017453292,(float *)(param_2 * 0.017453292),local_a8);
    sincosf(param_3 * 0.017453292,(float *)(param_3 * 0.017453292),&local_b0);
    FUN_003b2e4c(iVar5,param_4,fVar10,local_a8[0] * local_b4,local_b0,-(local_ac * local_b4),param_6
                 ,param_7,param_8,param_9);
    return;
  }
  fVar10 = *(float *)(param_5 + 0x148);
  local_78 = 0;
  if (((0.0 < fVar10) &&
      (fVar13 = *(float *)(param_5 + 0x168), (int)((uint)(fVar13 < fVar10) << 0x1f) < 0)) &&
     (param_10 != 0)) {
    fVar11 = param_2 + -90.0;
    fVar14 = fVar11;
    if (180.0 < fVar11) {
      fVar14 = fVar11 + -360.0;
    }
    cosf(fVar11 + -360.0);
    fVar8 = param_3;
    if (89.9 < param_3) {
      fVar8 = 89.9;
    }
    if ((int)((uint)(param_3 < -89.9) << 0x1f) < 0) {
      fVar8 = -89.9;
    }
    if ((int)((uint)(fVar11 < -180.0) << 0x1f) < 0) {
      fVar14 = fVar11 + 360.0;
    }
    if (fVar13 <= param_12) {
      fVar13 = param_12;
    }
    cosf(fVar14 * 0.5);
    fVar14 = *(float *)(param_5 + 0x14c);
    fVar11 = extraout_r0_00 * (fVar10 - fVar13) * *(float *)(param_5 + 0x144);
    fVar12 = (1.0 - extraout_r0) * fVar11;
    cosf(1.0 - extraout_r0);
    fVar7 = 0.0;
    fVar12 = fVar12 * fVar12;
    fVar12 = fVar12 * fVar12;
    fVar14 = extraout_r0_00 * (1.0 - fVar14 * (fVar13 - param_12));
    fVar10 = fVar14;
    if (1.0 < fVar14) {
      fVar10 = 1.0;
    }
    if ((int)((uint)(fVar14 < 0.0) << 0x1f) < 0) {
      fVar10 = fVar7;
    }
    fVar14 = extraout_r0_01;
    if ((int)((uint)(extraout_r0_01 < 0.0) << 0x1f) < 0) {
      fVar14 = fVar7;
    }
    fVar9 = extraout_r0;
    if ((int)((uint)(extraout_r0 < 0.0) << 0x1f) < 0) {
      fVar9 = fVar7;
    }
    *(float *)(param_5 + 0x154) = (1.0 - fVar10) + fVar14 * fVar10;
    *(float *)(param_5 + 0x150) = (1.0 - fVar10) + fVar9 * fVar10;
    FUN_003b5754(1,fVar12,&local_6c,&local_70,&local_74);
    puVar1 = (undefined4 *)(param_5 + 0x30);
    *puVar1 = local_70;
    *(float *)(param_5 + 0x50) = local_6c;
    *(undefined4 *)(param_5 + 0x40) = local_74;
    *(undefined4 *)(param_5 + 0x80) = 1;
    fVar11 = (1.0 - extraout_r0_01) * fVar11;
    fVar11 = fVar11 * fVar11;
    fVar11 = fVar11 * fVar11;
    FUN_003b5754(1,fVar11,&local_6c,&local_70,&local_74);
    sincosf(param_2 * 0.017453292,(float *)(param_2 * 0.017453292),&local_a0);
    iVar2 = *(int *)(param_5 + 0x80);
    *(undefined4 *)(param_5 + 0x38) = *puVar1;
    *(undefined4 *)(param_5 + 0x84) = 1;
    *(undefined4 *)(param_5 + 0x44) = local_74;
    *(undefined4 *)(param_5 + 0x34) = local_70;
    *(float *)(param_5 + 0x54) = local_6c;
    *(float *)(param_5 + 0x5c) = local_6c;
    *(float *)(param_5 + 0x160) = fVar12;
    *(float *)(param_5 + 0x164) = fVar11;
    *(undefined4 *)(param_5 + 0x8c) = 1;
    *(undefined4 *)(param_5 + 0x4c) = local_74;
    *(undefined4 *)(param_5 + 0x3c) = local_70;
    *(undefined4 *)(param_5 + 0x58) = *(undefined4 *)(param_5 + 0x50);
    *(undefined4 *)(param_5 + 0x48) = *(undefined4 *)(param_5 + 0x40);
    if (3 < iVar2) {
      iVar2 = 0;
    }
    *(int *)(param_5 + 0x88) = iVar2;
    local_7c = 2;
    atan2f(local_6c,__x);
    FUN_003b3fb4(iVar5,extraout_r0_02 * 57.29578,fVar8,auStack_9c);
    *(float *)(param_5 + 0x158) = extraout_r0_02 * 57.29578;
    if (param_9 == (undefined4 *)0x0) {
      atan2f(local_a0 * fVar13 - param_12,__x_00);
      FUN_003b3fb4(iVar5,extraout_r0_04 * 57.29578,fVar8,auStack_9c);
      *(float *)(param_5 + 0x15c) = extraout_r0_04 * 57.29578;
    }
    else {
      piVar4 = (int *)(iVar3 * 0x94 + param_1 + 0x14);
      FUN_003b338c(iVar5,auStack_9c,param_9,0,0);
      iVar3 = *piVar4;
      fVar10 = extraout_s1;
      if (iVar3 != param_11) {
        FUN_003b4514(*param_9,0x80,iVar3,param_11,1);
        fVar10 = extraout_s1_00;
      }
      atan2f(local_a0 * fVar13 - param_12,fVar10);
      FUN_003b3fb4(iVar5,extraout_r0_03 * 57.29578,fVar8,auStack_9c);
      *(float *)(param_5 + 0x15c) = extraout_r0_03 * 57.29578;
      FUN_003b338c(iVar5,auStack_9c,param_9,1,1);
      iVar3 = *piVar4;
      if (iVar3 != param_11) {
        FUN_003b4514(param_9[1],0x80,iVar3,param_11,1);
      }
    }
    iVar3 = *(int *)(param_5 + 0x20) + 0x400;
    FUN_00538994(*param_9,param_9[1],*param_9,param_9[1],iVar3,0x80);
    *(undefined4 *)(param_5 + 0x70) = 0;
    *(undefined4 *)(param_5 + 0x74) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4)
    ;
    *(undefined4 *)(param_5 + 0x78) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8)
    ;
    *(undefined4 *)(param_5 + 0x7c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc)
    ;
    *(undefined4 *)(param_5 + 0x60) = 0;
    *(undefined4 *)(param_5 + 100) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(param_5 + 0x68) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8)
    ;
    *(undefined4 *)(param_5 + 0x6c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc)
    ;
    FUN_003b583c(puVar1,iVar3,iVar3,0x80);
    FUN_00538b2a(iVar3,*param_9,param_9[1],*param_9,param_9[1],0x80);
    return;
  }
  local_7c = *(undefined4 *)(param_1 + 0x250c);
  local_78 = *(undefined4 *)(param_1 + 0x2510);
  FUN_003b3fb4(iVar5,param_2,param_3,auStack_9c);
  if (param_9 != (undefined4 *)0x0) {
    FUN_003b338c(iVar5,auStack_9c,param_9,0,1);
    iVar3 = *(int *)(iVar3 * 0x94 + param_1 + 0x14);
    if (iVar3 != param_11) {
      bVar6 = *(int *)(param_1 + 0x250c) != 0;
      FUN_003b4514(*param_9,0x80,iVar3,param_11,bVar6);
      FUN_003b4514(param_9[1],0x80,iVar3,param_11,bVar6);
    }
  }
  if ((0.0 < *(float *)(param_5 + 0x148)) &&
     ((int)((uint)(*(float *)(param_5 + 0x168) < *(float *)(param_5 + 0x148)) << 0x1f) < 0)) {
    *(undefined4 *)(param_5 + 0x150) = *(undefined4 *)(param_5 + 0x16c);
    *(undefined4 *)(param_5 + 0x154) = *(undefined4 *)(param_5 + 0x16c);
    return;
  }
  *(undefined4 *)(param_5 + 0x150) = 0x3f800000;
  *(undefined4 *)(param_5 + 0x154) = 0x3f800000;
  return;
}


// ==== 003b4c40  FUN_003b4c40  size=466

float FUN_003b4c40(undefined4 param_1,float param_2,uint param_3,float param_4)

{
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  uint in_fpscr;
  float fVar6;
  float __y;
  float __y_00;
  float __y_01;
  float extraout_s1;
  float fVar7;
  float fVar8;
  float fVar9;
  double dVar10;
  float fVar11;
  float fVar12;
  double dVar13;
  
  if ((int)param_3 < 0) {
    fVar11 = 0.0;
  }
  else {
    dVar10 = (double)param_4;
    fVar11 = 0.0;
    uVar3 = 0;
    do {
      fVar12 = (float)VectorSignedToFloat(uVar3 + 2,(byte)(in_fpscr >> 0x16) & 3);
      fVar6 = powf((float)(uVar3 + 2),param_2);
      uVar4 = uVar3 + 1;
      VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
      fVar6 = powf(fVar6,__y);
      fVar6 = powf(fVar6,__y_00);
      powf(fVar6,__y_01);
      fVar8 = 1.0;
      fVar6 = fVar8;
      if (uVar3 != 0) {
        uVar1 = 0;
        do {
          iVar2 = uVar1 - param_3;
          uVar1 = uVar1 + 1;
          fVar7 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
          fVar6 = fVar6 * fVar7;
        } while (uVar3 != uVar1);
        uVar1 = 0;
        fVar7 = fVar8;
        do {
          iVar2 = param_3 + 1 + uVar1;
          uVar1 = uVar1 + 1;
          fVar9 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
          fVar7 = fVar7 * fVar9;
        } while (uVar3 != uVar1);
        fVar6 = fVar6 * fVar7;
        if (1 < uVar3) {
          uVar1 = 1;
          do {
            uVar1 = uVar1 + 1;
            fVar7 = (float)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
            fVar8 = fVar8 * fVar7;
          } while (uVar3 != uVar1);
        }
      }
      fVar7 = (float)VectorSignedToFloat(2 << (uVar3 & 0xff),(byte)(in_fpscr >> 0x16) & 3);
      bVar5 = uVar3 != param_3;
      dVar13 = (double)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
      fVar11 = fVar11 + (float)((((1.0 - dVar10) * ((1.0 - (double)extraout_r0_02) / dVar13) -
                                 ((double)(((1.0 / fVar7) * extraout_r0_00) / fVar12) + 1.0) /
                                 dVar13) -
                                ((dVar10 - dVar10) * ((1.0 - (double)extraout_r0_01) / dVar13) -
                                (dVar10 + (double)(((1.0 / fVar7) * extraout_r0) / fVar12)) / dVar13
                                )) * (double)(fVar6 / (fVar8 * fVar8)));
      uVar3 = uVar4;
      param_2 = extraout_s1;
    } while (bVar5);
  }
  return fVar11 / ((1.0 - param_4) * (1.0 - param_4));
}


// ==== 003b4e20  FUN_003b4e20  size=518

/* WARNING: Restarted to delay deadcode elimination for space: register */

float FUN_003b4e20(float param_1,undefined1 (*param_2) [16],undefined4 *param_3,int param_4)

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
  int iVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined4 extraout_r0;
  undefined4 *puVar17;
  undefined4 extraout_r0_00;
  undefined4 *puVar18;
  int iVar19;
  undefined1 (*pauVar20) [16];
  undefined1 in_q4 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  
  if (((uint)param_2 & 0xf) == 0 && ((uint)param_3 & 0xf) == 0) {
    iVar12 = param_4 / 4;
    if (3 < param_4) {
      auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar1._0_8_ = 0xbf000000bf000000;
      puVar18 = param_3 + 4;
      iVar19 = 0;
      param_1 = -0.12420141;
      pauVar20 = param_2;
      do {
        auVar22 = *pauVar20;
        pauVar20 = pauVar20 + 1;
        auVar23._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
        auVar23._0_8_ = 0x80000000800000;
        auVar22 = FloatVectorAbsolute(auVar22,4);
        iVar19 = iVar19 + 4;
        auVar26._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
        auVar26._0_8_ = 0xbf800000bf800000;
        auVar27._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
        auVar27._0_8_ = 0x3f8000003f800000;
        auVar23 = FloatVectorAdd(auVar22,*(undefined1 (*) [16])(auVar23 << 0x40 | auVar23),2);
        in_q4 = FloatVectorMax(auVar23,(undefined1  [16])0x0,2,0x20);
        auVar16._8_8_ = 0x807fffff807fffff;
        auVar16._0_8_ = 0x807fffff807fffff;
        auVar15._8_8_ = 0x3f3504f33f3504f3;
        auVar15._0_8_ = 0x3f3504f33f3504f3;
        auVar22._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
        auVar22._0_8_ = 0x3f0000003f000000;
        auVar23 = in_q4 & auVar16 | *(undefined1 (*) [16])(auVar22 << 0x40 | auVar22);
        auVar22 = FloatVectorCompareGreaterThan(auVar15,auVar23,2);
        auVar14._8_8_ = 0x3d9021bb3d9021bb;
        auVar14._0_8_ = 0x3d9021bb3d9021bb;
        auVar25 = FloatVectorAdd(auVar23,*(undefined1 (*) [16])(auVar26 << 0x40 | auVar26),2);
        auVar26 = FloatVectorAdd(auVar25,auVar23 & auVar22,2);
        auVar23 = FloatVectorMult(auVar26,auVar14,2,0x20);
        auVar13._8_8_ = 0xbdebd1b8bdebd1b8;
        auVar13._0_8_ = 0xbdebd1b8bdebd1b8;
        auVar23 = FloatVectorAdd(auVar23,auVar13,2);
        auVar25._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
        auVar25._0_8_ = 0x7e0000007e;
        auVar25 = VectorShiftRightAccumulate
                            (~*(undefined1 (*) [16])(auVar25 << 0x40 | auVar25),in_q4,0x17);
        auVar23 = FloatVectorMult(auVar26,auVar23,2,0x20);
        auVar25 = FixedToFP(auVar25,0,0,0,0x20);
        auVar11._8_8_ = 0x3def251a3def251a;
        auVar11._0_8_ = 0x3def251a3def251a;
        auVar23 = FloatVectorAdd(auVar23,auVar11,2);
        auVar25 = FloatVectorAdd(auVar25,*(undefined1 (*) [16])(auVar27 << 0x40 | auVar27),2);
        auVar2._8_8_ = 0x3f8000003f800000;
        auVar2._0_8_ = 0x3f8000003f800000;
        auVar27 = FloatVectorMult(auVar26,auVar26,2,0x20);
        auVar23 = FloatVectorMult(auVar26,auVar23,2,0x20);
        auVar22 = FloatVectorSub(auVar25,auVar22 & auVar2,2,0x20);
        auVar3._8_8_ = 0xbdfe5d4fbdfe5d4f;
        auVar3._0_8_ = 0xbdfe5d4fbdfe5d4f;
        auVar23 = FloatVectorAdd(auVar23,auVar3,2);
        auVar23 = FloatVectorMult(auVar26,auVar23,2,0x20);
        auVar4._8_8_ = 0x3e11e9bf3e11e9bf;
        auVar4._0_8_ = 0x3e11e9bf3e11e9bf;
        auVar23 = FloatVectorAdd(auVar23,auVar4,2);
        auVar23 = FloatVectorMult(auVar26,auVar23,2,0x20);
        auVar5._8_8_ = 0xbe2aae50be2aae50;
        auVar5._0_8_ = 0xbe2aae50be2aae50;
        auVar23 = FloatVectorAdd(auVar23,auVar5,2);
        auVar23 = FloatVectorMult(auVar26,auVar23,2,0x20);
        auVar6._8_8_ = 0x3e4cceac3e4cceac;
        auVar6._0_8_ = 0x3e4cceac3e4cceac;
        auVar23 = FloatVectorAdd(auVar23,auVar6,2);
        auVar23 = FloatVectorMult(auVar26,auVar23,2,0x20);
        auVar7._8_8_ = 0xbe7ffffcbe7ffffc;
        auVar7._0_8_ = 0xbe7ffffcbe7ffffc;
        auVar23 = FloatVectorAdd(auVar23,auVar7,2);
        auVar23 = FloatVectorMult(auVar26,auVar23,2,0x20);
        auVar8._8_8_ = 0x3eaaaaaa3eaaaaaa;
        auVar8._0_8_ = 0x3eaaaaaa3eaaaaaa;
        auVar23 = FloatVectorAdd(auVar23,auVar8,2);
        auVar25 = FloatVectorMult(auVar26,auVar23,2,0x20);
        auVar9._8_8_ = 0xb95e8083b95e8083;
        auVar9._0_8_ = 0xb95e8083b95e8083;
        auVar23 = FloatVectorMult(auVar22,auVar9,2,0x20);
        auVar10._8_8_ = 0x3f3180003f318000;
        auVar10._0_8_ = 0x3f3180003f318000;
        auVar22 = FloatVectorMult(auVar22,auVar10,2,0x20);
        auVar25 = FloatVectorMult(auVar27,auVar25,2,0x20);
        auVar27 = FloatVectorMult(auVar27,*(undefined1 (*) [16])(auVar1 << 0x40 | auVar1),2,0x20);
        auVar23 = FloatVectorAdd(auVar25,auVar23,2);
        auVar23 = FloatVectorAdd(auVar23,auVar27,2);
        auVar23 = FloatVectorAdd(auVar26,auVar23,2);
        auVar23 = FloatVectorAdd(auVar22,auVar23,2);
        auVar22 = FloatVectorCompareGreaterThanOrEqual(0,in_q4,2);
        auVar23 = auVar23 | auVar22;
        puVar18[2] = auVar23._12_4_;
        puVar18[-2] = auVar23._4_4_;
        puVar17 = puVar18 + -4;
        *puVar18 = auVar23._8_4_;
        puVar18 = puVar18 + 8;
        *puVar17 = auVar23._0_4_;
      } while (iVar19 < iVar12 * 4);
    }
    param_4 = param_4 % 4;
    if (0 < param_4) {
      param_2 = param_2 + iVar12;
      auVar24._4_12_ = in_q4._4_12_;
      auVar24._0_4_ = 0x800000;
      puVar18 = param_3 + iVar12 * 8;
      do {
        param_1 = logf(ABS(*(float *)*param_2) + auVar24._0_4_);
        *puVar18 = extraout_r0_00;
        param_2 = (undefined1 (*) [16])(*param_2 + 4);
        param_4 = param_4 + -1;
        puVar18 = puVar18 + 2;
      } while (param_4 != 0);
    }
  }
  else if (0 < param_4) {
    auVar21._4_12_ = in_q4._4_12_;
    auVar21._0_4_ = 0x800000;
    do {
      param_1 = logf(ABS(*(float *)*param_2) + auVar21._0_4_);
      *param_3 = extraout_r0;
      param_2 = (undefined1 (*) [16])(*param_2 + 4);
      param_4 = param_4 + -1;
      param_3 = param_3 + 2;
    } while (param_4 != 0);
  }
  return param_1;
}


// ==== 003b5110  FUN_003b5110  size=1436

/* WARNING: Restarted to delay deadcode elimination for space: register */

float FUN_003b5110(float param_1,uint param_2,undefined1 (*param_3) [16],float param_4,uint param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined8 uVar8;
  uint uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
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
  undefined1 *puVar28;
  undefined4 *puVar29;
  int iVar30;
  undefined1 (*pauVar31) [16];
  undefined4 *puVar32;
  float *pfVar33;
  float *pfVar34;
  int iVar35;
  float *pfVar36;
  float *pfVar37;
  float fVar38;
  undefined1 in_q3 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 in_q4 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 in_q5 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 in_q6 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 in_q7 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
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
  auVar44._4_12_ = in_q5._4_12_;
  auVar44._0_4_ = param_4;
  if (((param_5 & 3) == 0 && (param_2 & 0xf) == 0) && (((uint)param_3 & 0xf) == 0)) {
    uVar8 = CONCAT44(param_4,param_4);
    iVar35 = (int)param_5 / 2;
    if (1 < (int)param_5) {
      auVar49._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar49._0_8_ = 0x400000004;
      in_q3 = *(undefined1 (*) [16])(auVar49 << 0x40 | auVar49);
      puVar29 = (undefined4 *)(param_2 + 0x10);
      iVar30 = 0;
      pauVar31 = param_3;
      do {
        auVar41._8_8_ = uVar8;
        auVar41._0_8_ = uVar8;
        auVar47._0_8_ = in_q6._0_8_;
        auVar47._8_4_ = puVar29[1];
        auVar47._12_4_ = puVar29[3];
        auVar53._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
        auVar53._0_8_ = 0xbf000000bf000000;
        auVar48._8_8_ = auVar47._8_8_;
        auVar48._4_4_ = puVar29[-1];
        auVar48._0_4_ = puVar29[-3];
        iVar30 = iVar30 + 4;
        auVar25._8_8_ = 0x3fa2f9833fa2f983;
        auVar25._0_8_ = 0x3fa2f9833fa2f983;
        in_q6 = FloatVectorMult(auVar41,auVar48,2,0x20);
        auVar23._8_8_ = 0xbf490000bf490000;
        auVar23._0_8_ = 0xbf490000bf490000;
        auVar22._8_8_ = 0xb97da000b97da000;
        auVar22._0_8_ = 0xb97da000b97da000;
        auVar51 = FloatVectorAbsolute(in_q6,4);
        auVar49 = FloatVectorMult(auVar51,auVar25,2,0x20);
        auVar42._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
        auVar42._0_8_ = 0x100000001;
        auVar49 = FPToFixed(auVar49,0,1,3,0x20);
        auVar42 = VectorAdd(auVar49,*(undefined1 (*) [16])(auVar42 << 0x40 | auVar42),4);
        auVar50._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
        auVar50._0_8_ = 0x100000001;
        auVar49 = auVar42 & ~*(undefined1 (*) [16])(auVar50 << 0x40 | auVar50);
        auVar50 = FixedToFP(auVar49,0,1,0,0x20);
        auVar52 = FloatVectorMult(auVar50,auVar23,2,0x20);
        auVar54 = FloatVectorMult(auVar50,auVar22,2,0x20);
        auVar51 = FloatVectorAdd(auVar51,auVar52,2);
        auVar21._8_8_ = 0xb3222169b3222169;
        auVar21._0_8_ = 0xb3222169b3222169;
        auVar50 = FloatVectorMult(auVar50,auVar21,2,0x20);
        auVar51 = FloatVectorAdd(auVar51,auVar54,2);
        auVar50 = FloatVectorAdd(auVar51,auVar50,2);
        auVar51 = FloatVectorMult(auVar50,auVar50,2,0x20);
        auVar55._8_8_ = 0x37ccf5ce37ccf5ce;
        auVar55._0_8_ = 0x37ccf5ce37ccf5ce;
        auVar52 = FloatVectorMult(auVar51,auVar55,2,0x20);
        auVar17._8_8_ = 0xb94ca1f9b94ca1f9;
        auVar17._0_8_ = 0xb94ca1f9b94ca1f9;
        auVar54 = FloatVectorMult(auVar51,auVar17,2,0x20);
        auVar55 = FloatVectorMult(auVar51,*(undefined1 (*) [16])(auVar53 << 0x40 | auVar53),2,0x20);
        auVar19._8_8_ = 0xbab6061abab6061a;
        auVar19._0_8_ = 0xbab6061abab6061a;
        auVar53 = FloatVectorAdd(auVar52,auVar19,2);
        auVar10._8_4_ = 0x3c08839e;
        auVar10._0_8_ = 0x3c08839e3c08839e;
        auVar10._12_4_ = 0x3c08839e;
        auVar52 = FloatVectorAdd(auVar54,auVar10,2);
        auVar53 = FloatVectorMult(auVar51,auVar53,2,0x20);
        auVar52 = FloatVectorMult(auVar51,auVar52,2,0x20);
        auVar12._8_8_ = 0x3d2aaaa53d2aaaa5;
        auVar12._0_8_ = 0x3d2aaaa53d2aaaa5;
        auVar53 = FloatVectorAdd(auVar53,auVar12,2);
        auVar14._8_8_ = 0xbe2aaaa3be2aaaa3;
        auVar14._0_8_ = 0xbe2aaaa3be2aaaa3;
        auVar52 = FloatVectorAdd(auVar52,auVar14,2);
        auVar53 = FloatVectorMult(auVar51,auVar53,2,0x20);
        auVar52 = FloatVectorMult(auVar51,auVar52,2,0x20);
        auVar53 = FloatVectorMult(auVar51,auVar53,2,0x20);
        auVar51 = FloatVectorMult(auVar50,auVar52,2,0x20);
        auVar54._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
        auVar54._0_8_ = 0x3f8000003f800000;
        auVar52 = FloatVectorAdd(auVar53,auVar55,2);
        auVar53 = FloatVectorAdd(auVar50,auVar51,2);
        auVar51._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
        auVar51._0_8_ = 0x200000002;
        auVar50 = FloatVectorAdd(auVar52,*(undefined1 (*) [16])(auVar54 << 0x40 | auVar54),2);
        auVar51 = VectorTest(auVar42,*(undefined1 (*) [16])(auVar51 << 0x40 | auVar51));
        auVar52._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
        auVar52._0_8_ = 0x600000006;
        auVar49 = VectorAdd(auVar49,*(undefined1 (*) [16])(auVar52 << 0x40 | auVar52),4);
        auVar54 = VectorBitwiseSelect(auVar51,auVar53,auVar50);
        auVar52 = VectorTest(auVar49,in_q3);
        auVar49 = FloatVectorNeg(auVar54,2,2);
        auVar52 = VectorBitwiseSelect(auVar52,auVar54,auVar49);
        auVar49 = *pauVar31;
        pauVar31 = pauVar31 + 1;
        auVar50 = VectorBitwiseInsertIfTrue(auVar53,auVar50,auVar51);
        auVar51 = VectorTest(auVar42,in_q3);
        auVar53 = FloatVectorCompareGreaterThan(0,in_q6,2);
        auVar42 = FloatVectorMult(auVar49,auVar52,2,0x20);
        auVar52 = FloatVectorNeg(auVar50,2,2);
        auVar53 = VectorBitwiseInsertIfTrue(auVar50,auVar52,auVar51 ^ auVar53);
        puVar29[2] = auVar42._12_4_;
        *puVar29 = auVar42._8_4_;
        auVar49 = FloatVectorMult(auVar49,auVar53,2,0x20);
        puVar29[-2] = auVar42._4_4_;
        puVar29[-4] = auVar42._0_4_;
        puVar29[3] = auVar49._12_4_;
        puVar29[1] = auVar49._8_4_;
        puVar29[-1] = auVar49._4_4_;
        puVar32 = puVar29 + -3;
        puVar29 = puVar29 + 8;
        *puVar32 = auVar49._0_4_;
      } while (iVar30 < iVar35);
    }
    auVar43._8_8_ = uVar8;
    auVar43._0_8_ = uVar8;
    pfVar33 = (float *)(param_2 + iVar35 * 8);
    sincosf(pfVar33[1] * param_4,(float *)(pfVar33[1] * param_4),&local_7c);
    pfVar37 = (float *)(param_2 + (iVar35 + 1) * 8);
    fVar38 = pfVar37[1];
    local_80 = *(float *)(*param_3 + iVar35 * 4) * local_80;
    pfVar33[1] = *(float *)(*param_3 + iVar35 * 4) * local_7c;
    *pfVar33 = local_80;
    sincosf(local_80,(float *)(fVar38 * auVar44._0_4_),&local_94);
    pfVar36 = (float *)(param_2 + (iVar35 + 2) * 8);
    fVar38 = pfVar36[1] * auVar44._0_4_;
    sincosf(fVar38,(float *)fVar38,&local_8c);
    pfVar34 = (float *)(param_2 + (iVar35 + 3) * 8);
    fVar38 = pfVar34[1] * auVar44._0_4_;
    sincosf(fVar38,(float *)fVar38,&local_84);
    fVar38 = *(float *)((int)param_3 + (param_5 - (iVar35 + 1)) * 4);
    pfVar37[1] = fVar38 * local_94;
    *pfVar37 = fVar38 * local_98;
    fVar38 = *(float *)((int)param_3 + (param_5 - (iVar35 + 2)) * 4);
    pfVar36[1] = fVar38 * local_8c;
    *pfVar36 = fVar38 * local_90;
    fVar38 = *(float *)((int)param_3 + (param_5 - (iVar35 + 3)) * 4);
    iVar30 = iVar35 + 4;
    param_1 = fVar38 * local_88;
    pfVar34[1] = fVar38 * local_84;
    *pfVar34 = param_1;
    if (iVar30 < (int)param_5) {
      auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar1._0_8_ = 0x400000004;
      auVar44 = *(undefined1 (*) [16])(auVar1 << 0x40 | auVar1);
      pfVar33 = pfVar33 + 0xf;
      puVar29 = (undefined4 *)((int)param_3 + (param_5 - iVar35) * 4 + -0x1c);
      auVar56._8_8_ = 0xb3222169b3222169;
      auVar56._0_8_ = 0xb3222169b3222169;
      param_1 = 0.008332161;
      do {
        auVar39._12_4_ = *pfVar33;
        auVar39._0_8_ = in_q3._0_8_;
        auVar39._8_4_ = pfVar33[-2];
        auVar2._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
        auVar2._0_8_ = 0xbf000000bf000000;
        auVar40._8_8_ = auVar39._8_8_;
        auVar40._4_4_ = pfVar33[-4];
        auVar40._0_4_ = pfVar33[-6];
        iVar30 = iVar30 + 4;
        auVar27._8_8_ = 0x3fa2f9833fa2f983;
        auVar27._0_8_ = 0x3fa2f9833fa2f983;
        auVar49 = FloatVectorMult(auVar43,auVar40,2,0x20);
        auVar53 = FloatVectorAbsolute(auVar49,4);
        in_q3 = FloatVectorCompareGreaterThan(0,auVar49,2);
        auVar49 = FloatVectorMult(auVar53,auVar27,2,0x20);
        auVar3._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
        auVar3._0_8_ = 0x100000001;
        auVar49 = FPToFixed(auVar49,0,1,3,0x20);
        auVar50 = VectorAdd(auVar49,*(undefined1 (*) [16])(auVar3 << 0x40 | auVar3),4);
        auVar26._8_8_ = 0xbf490000bf490000;
        auVar26._0_8_ = 0xbf490000bf490000;
        auVar4._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
        auVar4._0_8_ = 0x100000001;
        auVar42 = auVar50 & ~*(undefined1 (*) [16])(auVar4 << 0x40 | auVar4);
        auVar24._8_8_ = 0xb97da000b97da000;
        auVar24._0_8_ = 0xb97da000b97da000;
        auVar49 = FixedToFP(auVar42,0,1,0,0x20);
        auVar51 = FloatVectorMult(auVar49,auVar26,2,0x20);
        auVar52 = FloatVectorMult(auVar49,auVar24,2,0x20);
        auVar53 = FloatVectorAdd(auVar53,auVar51,2);
        auVar49 = FloatVectorMult(auVar49,auVar56,2,0x20);
        auVar53 = FloatVectorAdd(auVar53,auVar52,2);
        auVar51 = FloatVectorAdd(auVar53,auVar49,2);
        auVar52 = FloatVectorMult(auVar51,auVar51,2,0x20);
        auVar16._8_8_ = 0x37ccf5ce37ccf5ce;
        auVar16._0_8_ = 0x37ccf5ce37ccf5ce;
        auVar49 = FloatVectorMult(auVar52,auVar16,2,0x20);
        auVar18._8_8_ = 0xb94ca1f9b94ca1f9;
        auVar18._0_8_ = 0xb94ca1f9b94ca1f9;
        auVar53 = FloatVectorMult(auVar52,auVar18,2,0x20);
        auVar54 = FloatVectorMult(auVar52,*(undefined1 (*) [16])(auVar2 << 0x40 | auVar2),2,0x20);
        auVar20._8_8_ = 0xbab6061abab6061a;
        auVar20._0_8_ = 0xbab6061abab6061a;
        auVar49 = FloatVectorAdd(auVar49,auVar20,2);
        auVar11._8_4_ = 0x3c08839e;
        auVar11._0_8_ = 0x3c08839e3c08839e;
        auVar11._12_4_ = 0x3c08839e;
        auVar53 = FloatVectorAdd(auVar53,auVar11,2);
        auVar49 = FloatVectorMult(auVar52,auVar49,2,0x20);
        auVar53 = FloatVectorMult(auVar52,auVar53,2,0x20);
        auVar13._8_8_ = 0x3d2aaaa53d2aaaa5;
        auVar13._0_8_ = 0x3d2aaaa53d2aaaa5;
        auVar49 = FloatVectorAdd(auVar49,auVar13,2);
        auVar15._8_8_ = 0xbe2aaaa3be2aaaa3;
        auVar15._0_8_ = 0xbe2aaaa3be2aaaa3;
        auVar53 = FloatVectorAdd(auVar53,auVar15,2);
        auVar49 = FloatVectorMult(auVar52,auVar49,2,0x20);
        auVar53 = FloatVectorMult(auVar52,auVar53,2,0x20);
        auVar52 = FloatVectorMult(auVar52,auVar49,2,0x20);
        auVar49 = FloatVectorMult(auVar51,auVar53,2,0x20);
        auVar53 = FloatVectorAdd(auVar52,auVar54,2);
        auVar5._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
        auVar5._0_8_ = 0x200000002;
        auVar51 = FloatVectorAdd(auVar51,auVar49,2);
        auVar7._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
        auVar7._0_8_ = 0x3f8000003f800000;
        auVar54 = VectorTest(auVar50,*(undefined1 (*) [16])(auVar5 << 0x40 | auVar5));
        auVar52 = FloatVectorAdd(auVar53,*(undefined1 (*) [16])(auVar7 << 0x40 | auVar7),2);
        auVar6._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
        auVar6._0_8_ = 0x600000006;
        auVar49 = VectorAdd(auVar42,*(undefined1 (*) [16])(auVar6 << 0x40 | auVar6),4);
        auVar49 = VectorTest(auVar49,auVar44);
        auVar53 = VectorBitwiseSelect(auVar54,auVar51,auVar52);
        auVar51 = VectorBitwiseInsertIfTrue(auVar51,auVar52,auVar54);
        auVar42 = FloatVectorNeg(auVar53,2,2);
        auVar42 = VectorBitwiseSelect(auVar49,auVar53,auVar42);
        auVar45._12_4_ = *puVar29;
        auVar45._0_8_ = auVar53._0_8_;
        auVar45._8_4_ = puVar29[1];
        auVar49 = FloatVectorNeg(auVar51,2,2);
        auVar46._8_8_ = auVar45._8_8_;
        auVar46._4_4_ = puVar29[2];
        auVar46._0_4_ = puVar29[3];
        auVar53 = VectorTest(auVar50,auVar44);
        auVar42 = FloatVectorMult(auVar46,auVar42,2,0x20);
        puVar29 = puVar29 + -4;
        auVar49 = VectorBitwiseInsertIfTrue(auVar51,auVar49,auVar53 ^ in_q3);
        pfVar33[-1] = auVar42._12_4_;
        auVar49 = FloatVectorMult(auVar46,auVar49,2,0x20);
        pfVar33[-3] = auVar42._8_4_;
        pfVar33[-5] = auVar42._4_4_;
        pfVar33[-7] = auVar42._0_4_;
        pfVar33[-2] = auVar49._8_4_;
        pfVar33[-4] = auVar49._4_4_;
        pfVar34 = pfVar33 + -6;
        *pfVar33 = auVar49._12_4_;
        pfVar33 = pfVar33 + 8;
        *pfVar34 = auVar49._0_4_;
      } while (iVar30 < (int)param_5);
    }
  }
  else {
    uVar9 = (int)param_5 / 2;
    if (-2 < (int)param_5) {
      pfVar33 = (float *)(param_2 + 4);
      iVar35 = uVar9 + 1;
      pauVar31 = param_3;
      do {
        fVar38 = *pfVar33 * auVar44._0_4_;
        sincosf(fVar38,(float *)fVar38,&local_6c);
        puVar28 = *pauVar31;
        pauVar31 = (undefined1 (*) [16])(*pauVar31 + 4);
        iVar35 = iVar35 + -1;
        param_1 = *(float *)puVar28 * local_70;
        *pfVar33 = *(float *)puVar28 * local_6c;
        pfVar33[-1] = param_1;
        pfVar33 = pfVar33 + 2;
      } while (iVar35 != 0);
    }
    if ((int)(uVar9 + 1) < (int)param_5) {
      iVar35 = ~uVar9 + param_5;
      pfVar33 = (float *)(param_2 + (uVar9 + 1) * 8 + 4);
      pfVar34 = (float *)(*param_3 + iVar35 * 4);
      do {
        fVar38 = *pfVar33 * auVar44._0_4_;
        sincosf(fVar38,(float *)fVar38,&local_74);
        fVar38 = *pfVar34;
        pfVar34 = pfVar34 + -1;
        iVar35 = iVar35 + -1;
        param_1 = fVar38 * local_78;
        *pfVar33 = fVar38 * local_74;
        pfVar33[-1] = param_1;
        pfVar33 = pfVar33 + 2;
      } while (iVar35 != 0);
    }
  }
  return param_1;
}


// ==== 003b5754  FUN_003b5754  size=228

void FUN_003b5754(int param_1,float param_2,float *param_3,float *param_4,float *param_5)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = 1.0;
  bVar1 = param_2 < 0.0;
  if (1.0 < param_2) {
    param_2 = 1.0;
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    param_2 = 0.0;
  }
  if (param_1 == 3) {
    fVar2 = 1.0;
    *param_4 = (1.0 - param_2) / (param_2 + 1.0);
    *param_5 = 1.0;
    *param_3 = *param_4;
  }
  else if (param_1 == 2) {
    *param_4 = 1.0;
    *param_5 = -1.0;
    fVar2 = param_2 * param_2 + -1.0;
    *param_3 = fVar2;
    fVar2 = (1.0 - fVar2) * 0.5;
  }
  else if (param_1 == 1) {
    *param_4 = 1.0;
    fVar2 = (1.0 - param_2) * (1.0 - param_2);
    fVar3 = fVar2 + -1.0;
    *param_5 = 1.0 - fVar2;
    *param_3 = fVar3;
    fVar2 = (fVar3 + 1.0) / (*param_5 + 1.0);
  }
  else {
    *param_3 = 0.0;
    *param_4 = 1.0;
    *param_5 = 0.0;
  }
  *param_4 = fVar2 * *param_4;
  *param_5 = fVar2 * *param_5;
  return;
}


// ==== 003b583c  FUN_003b583c  size=278

void FUN_003b583c(undefined1 (*param_1) [16],void *param_2,void *param_3,int param_4)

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
  int iVar13;
  undefined8 *puVar14;
  int iVar15;
  undefined1 (*pauVar16) [16];
  undefined8 uVar17;
  undefined8 uVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  
  if (((*(int *)param_1[5] != 0 || *(int *)(param_1[5] + 4) != 0) || *(int *)(param_1[5] + 8) != 0)
      || *(int *)(param_1[5] + 0xc) != 0) {
    pauVar16 = param_1 + 1;
    auVar23 = param_1[4];
    auVar19 = param_1[3];
    if (0 < param_4) {
      auVar8 = *pauVar16;
      auVar6 = *pauVar16;
      auVar4 = *pauVar16;
      auVar1 = *pauVar16;
      pauVar16 = param_1 + 2;
      iVar15 = 0;
      auVar10 = *param_1;
      auVar7 = *param_1;
      auVar5 = *param_1;
      auVar3 = *param_1;
      auVar12 = *pauVar16;
      auVar11 = *pauVar16;
      auVar9 = *pauVar16;
      auVar2 = *pauVar16;
      iVar13 = 0;
      do {
        pauVar16 = (undefined1 (*) [16])((int)param_2 + iVar15);
        auVar19 = FloatVectorMult(auVar1,auVar19,2,0x20);
        auVar20 = FloatVectorMult(auVar2,auVar23,2,0x20);
        iVar13 = iVar13 + 0x10;
        auVar23 = FloatVectorMult(auVar3,*pauVar16,2,0x20);
        auVar22 = FloatVectorMult(auVar4,*pauVar16,2,0x20);
        auVar23 = FloatVectorAdd(auVar19,auVar23,2);
        auVar19 = FloatVectorMult(auVar5,pauVar16[1],2,0x20);
        auVar24 = FloatVectorMult(auVar6,pauVar16[1],2,0x20);
        auVar21 = FloatVectorSub(auVar23,auVar20,2,0x20);
        auVar19 = FloatVectorAdd(auVar22,auVar19,2);
        auVar23 = FloatVectorMult(auVar7,pauVar16[2],2,0x20);
        auVar25 = FloatVectorMult(auVar8,pauVar16[2],2,0x20);
        auVar20 = FloatVectorMult(auVar9,auVar21,2,0x20);
        auVar24 = FloatVectorAdd(auVar24,auVar23,2);
        auVar22 = FloatVectorSub(auVar19,auVar20,2,0x20);
        auVar19 = pauVar16[3];
        puVar14 = (undefined8 *)((int)param_3 + iVar15);
        iVar15 = iVar15 + 0x40;
        auVar20 = FloatVectorMult(auVar10,auVar19,2,0x20);
        *puVar14 = auVar21._0_8_;
        puVar14[1] = auVar21._8_8_;
        auVar23 = FloatVectorMult(auVar11,auVar22,2,0x20);
        puVar14[2] = auVar22._0_8_;
        puVar14[3] = auVar22._8_8_;
        auVar21 = FloatVectorAdd(auVar25,auVar20,2);
        auVar20 = FloatVectorSub(auVar24,auVar23,2,0x20);
        auVar23 = FloatVectorMult(auVar12,auVar20,2,0x20);
        puVar14[4] = auVar20._0_8_;
        puVar14[5] = auVar20._8_8_;
        auVar23 = FloatVectorSub(auVar21,auVar23,2,0x20);
        puVar14[6] = auVar23._0_8_;
        puVar14[7] = auVar23._8_8_;
      } while (iVar13 < param_4 * 4);
    }
    *(longlong *)param_1[3] = auVar19._0_8_;
    *(longlong *)(param_1[3] + 8) = auVar19._8_8_;
    *(longlong *)param_1[4] = auVar23._0_8_;
    *(longlong *)(param_1[4] + 8) = auVar23._8_8_;
    return;
  }
  if (param_2 != param_3) {
    memcpy(param_3,param_2,param_4 << 4);
  }
  uVar17 = *(undefined8 *)((int)param_2 + param_4 * 4 + -0x10);
  uVar18 = *(undefined8 *)((int)param_2 + param_4 * 4 + -8);
  *(undefined8 *)param_1[3] = uVar17;
  *(undefined8 *)(param_1[3] + 8) = uVar18;
  *(undefined8 *)param_1[4] = uVar17;
  *(undefined8 *)(param_1[4] + 8) = uVar18;
  return;
}


// ==== 003b5952  FUN_003b5952  size=6

int FUN_003b5952(int param_1)

{
  return (param_1 + 1) * (param_1 + 1);
}


// ==== 003b5958  FUN_003b5958  size=50

void FUN_003b5958(void)

{
  timespec local_10;
  
  clock_gettime(0,&local_10);
  return;
}


// ==== 003b598c  FUN_003b598c  size=86

void FUN_003b598c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 auStack_120 [256];
  int local_20;
  undefined4 local_8;
  undefined4 local_4;
  
  local_20 = (int)__stack_chk_guard;
  local_8 = param_3;
  local_4 = param_4;
  FUN_0057a3f4(auStack_120,0x100);
  FUN_003b59ec(auStack_120);
  __android_log_vprint(4,"OvrAudio",auStack_120,&local_8,param_1,param_2);
  if ((int)__stack_chk_guard != local_20) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003b59ec  FUN_003b59ec  size=22

void FUN_003b59ec(char *param_1)

{
  vsnprintf(param_1,0xff,"%s: %s",&stack0x00000000);
  return;
}


// ==== 003b5a08  FUN_003b5a08  size=28

uint FUN_003b5a08(int param_1)

{
  void *pvVar1;
  uint uVar2;
  
  pvVar1 = malloc(param_1 * 4 + 0x14);
  uVar2 = (int)pvVar1 + 0x13U & 0xfffffff0;
  *(void **)(uVar2 - 4) = pvVar1;
  return uVar2;
}


// ==== 003b5a24  FUN_003b5a24  size=14

void FUN_003b5a24(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  free(*(void **)(param_1 + -4));
  return;
}


// ==== 003b5a32  FUN_003b5a32  size=44

void FUN_003b5a32(undefined4 *param_1)

{
  pthread_mutex_t *__mutex;
  pthread_mutexattr_t pStack_14;
  
  __mutex = malloc(4);
  pthread_mutexattr_init(&pStack_14);
  pthread_mutexattr_settype(&pStack_14,1);
  pthread_mutex_init(__mutex,&pStack_14);
  *param_1 = __mutex;
  return;
}


// ==== 003b5a62  FUN_003b5a62  size=718

undefined4 * FUN_003b5a62(undefined4 *param_1,uint param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  
  param_1[1] = param_3;
  param_1[0xc] = param_4;
  param_1[0xd] = 0;
  param_1[9] = 1;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0x26] = 0;
  param_1[0x27] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[0x28] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[0x29] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[0x31] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0xb] = 0;
  puVar1 = param_1 + 10;
  *puVar1 = 0;
  *(undefined4 *)((int)param_1 + 0xab) = 0;
  *(undefined4 *)((int)param_1 + 0xa7) = 0;
  param_1[2] = param_2;
  if (param_2 == 0xc0 || param_3 != 0x80) {
    uVar7 = param_2;
    if (param_4 != 1) {
      uVar7 = 0x100;
    }
    if (0xff < (int)param_2) {
      uVar7 = param_2;
    }
    uVar3 = uVar7;
    if ((uVar7 & uVar7 - 1) != 0) {
      if ((int)uVar7 < 0x21) {
        uVar3 = 0x20;
      }
      else if ((int)uVar7 < 0x41) {
        uVar3 = 0x40;
      }
      else if ((int)uVar7 < 0x61) {
        uVar3 = 0x60;
      }
      else if ((int)uVar7 < 0x81) {
        uVar3 = 0x80;
      }
      else if ((int)uVar7 < 0xa1) {
        uVar3 = 0xa0;
      }
      else if ((int)uVar7 < 0xc1) {
        uVar3 = 0xc0;
      }
      else if ((int)uVar7 < 0x101) {
        uVar3 = 0x100;
      }
      else if ((int)uVar7 < 0x121) {
        uVar3 = 0x120;
      }
      else if ((int)uVar7 < 0x141) {
        uVar3 = 0x140;
      }
      else if ((int)uVar7 < 0x181) {
        uVar3 = 0x180;
      }
      else if ((int)uVar7 < 0x1e1) {
        uVar3 = 0x1e0;
      }
      else if ((int)uVar7 < 0x201) {
        uVar3 = 0x200;
      }
      else if ((int)uVar7 < 0x241) {
        uVar3 = 0x240;
      }
      else if ((int)uVar7 < 0x281) {
        uVar3 = 0x280;
      }
      else if ((int)uVar7 < 0x301) {
        uVar3 = 0x300;
      }
      else if ((int)uVar7 < 0x321) {
        uVar3 = 800;
      }
      else if ((int)uVar7 < 0x361) {
        uVar3 = 0x360;
      }
      else if ((int)uVar7 < 0x3c1) {
        uVar3 = 0x3c0;
      }
      else {
        uVar2 = 0x400;
        do {
          uVar3 = uVar2;
          uVar2 = uVar3 << 1;
        } while ((int)uVar3 < (int)uVar7);
      }
    }
    iVar8 = uVar3 << 1;
    param_1[3] = iVar8;
    param_1[4] = uVar3 - param_2;
  }
  else {
    iVar8 = 0x100;
    param_1[3] = 0x100;
    param_1[4] = 0;
  }
  if (param_4 == 1) {
    iVar6 = FUN_00579970(param_3 + -1);
    iVar6 = iVar6 + 1;
  }
  else {
    iVar6 = 1;
  }
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[5] = iVar6;
  param_1[0xe] = param_4;
  param_1[0xf] = iVar8;
  param_1[0x10] = iVar8 * param_4;
  uVar4 = FUN_003b5a08();
  param_1[0xd] = uVar4;
  FUN_0057a3f4(uVar4,param_1[0x10] << 2);
  param_1[0x12] = param_1[0xc];
  param_1[0x13] = param_1[5];
  iVar8 = ((int)param_1[3] / 2) * param_1[5] * param_1[0xc];
  param_1[0x14] = (int)param_1[3] / 2;
  param_1[0x15] = iVar8;
  uVar4 = FUN_003b5a08(iVar8 * 2);
  param_1[0x11] = uVar4;
  FUN_0057a3f4(uVar4,param_1[0x15] << 3);
  param_1[0x1c] = 2;
  param_1[0x1d] = param_1[0xc];
  param_1[0x1e] = param_1[5];
  param_1[0x1f] = (int)param_1[3] / 2;
  iVar8 = ((int)param_1[3] / 2) * param_1[0xc] * param_1[5];
  param_1[0x20] = iVar8 * 2;
  uVar4 = FUN_003b5a08(iVar8 * 4);
  param_1[0x1b] = uVar4;
  FUN_0057a3f4(uVar4,param_1[0x20] << 3);
  param_1[0x22] = 2;
  param_1[0x23] = param_1[0xc];
  param_1[0x24] = param_1[5];
  param_1[0x25] = (int)param_1[3] / 2;
  iVar8 = ((int)param_1[3] / 2) * param_1[0xc] * param_1[5];
  param_1[0x26] = iVar8 * 2;
  uVar4 = FUN_003b5a08(iVar8 * 4);
  param_1[0x21] = uVar4;
  FUN_0057a3f4(uVar4,param_1[0x26] << 3);
  param_1[0x17] = 2;
  param_1[0x18] = param_1[3];
  param_1[0x19] = param_1[3] << 1;
  uVar4 = FUN_003b5a08();
  param_1[0x16] = uVar4;
  FUN_0057a3f4(uVar4,param_1[0x19] << 2);
  uVar4 = FUN_003b5a08(param_1[3]);
  param_1[0x1a] = uVar4;
  FUN_0057a3f4(uVar4,param_1[3] << 2);
  uVar4 = FUN_003b5a08(param_1[3] - ((int)param_1[3] >> 0x1f) & 0xfffffffe);
  param_1[0x2c] = uVar4;
  uVar4 = FUN_003b5a08(param_1[3]);
  param_1[0x2d] = uVar4;
  param_1[0x2f] = 2;
  param_1[0x30] = param_1[3];
  param_1[0x31] = param_1[3] << 1;
  uVar4 = FUN_003b5a08();
  param_1[0x2e] = uVar4;
  FUN_0057a3f4(uVar4,param_1[0x31] << 2);
  puVar5 = malloc(8);
  if (param_2 == 0xc0 || param_3 != 0x80) {
    uVar4 = param_1[3];
    puVar1 = param_1 + 0xb;
  }
  else {
    uVar4 = 0x100;
  }
  *puVar5 = 0;
  puVar5[1] = uVar4;
  uVar4 = FUN_0055cce0(uVar4,0);
  *puVar5 = uVar4;
  *puVar1 = puVar5;
  return param_1;
}


// ==== 003b5d30  FUN_003b5d30  size=150

int FUN_003b5d30(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      FUN_0055d210();
      *piVar1 = 0;
      piVar1 = *(int **)(param_1 + 0x2c);
    }
    free(piVar1);
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x28);
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      FUN_0055d210();
      *piVar1 = 0;
      piVar1 = *(int **)(param_1 + 0x28);
    }
    free(piVar1);
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  FUN_003b5a24(*(undefined4 *)(param_1 + 0x68));
  FUN_003b5a24(*(undefined4 *)(param_1 + 0xb0));
  FUN_003b5a24(*(undefined4 *)(param_1 + 0xb4));
  if (*(int *)(param_1 + 0xb8) != 0) {
    FUN_003b5a24();
  }
  if (*(int *)(param_1 + 0x84) != 0) {
    FUN_003b5a24();
  }
  if (*(int *)(param_1 + 0x6c) != 0) {
    FUN_003b5a24();
  }
  if (*(int *)(param_1 + 0x58) != 0) {
    FUN_003b5a24();
  }
  if (*(int *)(param_1 + 0x44) != 0) {
    FUN_003b5a24();
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    FUN_003b5a24();
  }
  return param_1;
}


// ==== 003b5dc6  FUN_003b5dc6  size=286

void FUN_003b5dc6(int param_1,void *param_2,int param_3,void *param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  iVar1 = *(int *)(param_1 + 4);
  bVar4 = iVar1 == 0x80;
  if (bVar4) {
    iVar1 = *(int *)(param_1 + 8);
  }
  if (bVar4 && iVar1 == 0xc0) {
    FUN_0057a3f4(*(undefined4 *)(param_1 + 0x58),param_3 << 2);
    memcpy((void *)(*(int *)(param_1 + 0x58) + param_3 * 4),param_2,0x200);
    FUN_0057a3f4(*(int *)(param_1 + 0x58) + param_3 * 4 + 0x200,param_3 * -4 + 0x100);
    iVar3 = *(int *)(param_1 + 0x58);
    iVar1 = FUN_00579970(*(undefined4 *)(param_1 + 100),*(undefined4 *)(param_1 + 0x5c));
    FUN_0057a3f4(iVar3 + iVar1 * 4,param_5 << 2);
    iVar3 = *(int *)(param_1 + 0x58);
    iVar1 = FUN_00579970(*(undefined4 *)(param_1 + 100),*(undefined4 *)(param_1 + 0x5c));
    memcpy((void *)(iVar3 + iVar1 * 4 + param_5 * 4),param_4,0x200);
    iVar3 = *(int *)(param_1 + 0x58);
    iVar1 = FUN_00579970(*(undefined4 *)(param_1 + 100),*(undefined4 *)(param_1 + 0x5c));
    FUN_0057a3f4(iVar3 + iVar1 * 4 + param_5 * 4 + 0x200,param_5 * -4 + 0x100);
    *(undefined4 *)(param_1 + 0x20) = 0xc0;
    *(undefined1 *)(param_1 + 0xac) = 1;
    return;
  }
  memcpy(*(void **)(param_1 + 0x58),param_2,param_6 << 2);
  if (param_6 < *(int *)(param_1 + 0x20)) {
    FUN_0057a3f4(*(int *)(param_1 + 0x58) + param_6 * 4,(*(int *)(param_1 + 0x20) - param_6) * 4);
  }
  iVar3 = *(int *)(param_1 + 0x58);
  *(int *)(param_1 + 0xa4) = param_3;
  iVar1 = FUN_00579970(*(undefined4 *)(param_1 + 100),*(undefined4 *)(param_1 + 0x5c));
  memcpy((void *)(iVar3 + iVar1 * 4),param_4,param_6 << 2);
  iVar1 = *(int *)(param_1 + 0x20);
  if (param_6 < iVar1) {
    iVar2 = *(int *)(param_1 + 0x58);
    iVar3 = FUN_00579970(*(undefined4 *)(param_1 + 100),*(undefined4 *)(param_1 + 0x5c));
    FUN_0057a3f4(iVar2 + param_6 * 4 + iVar3 * 4,(iVar1 - param_6) * 4);
  }
  *(int *)(param_1 + 0x20) = param_6;
  *(int *)(param_1 + 0xa8) = param_5;
  *(undefined1 *)(param_1 + 0xac) = 1;
  return;
}


// ==== 003b5ee4  FUN_003b5ee4  size=4

void FUN_003b5ee4(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x24) = param_2;
  return;
}


// ==== 003b5ee8  FUN_003b5ee8  size=2366

void FUN_003b5ee8(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 param_4,
                 undefined4 param_5,int param_6)

{
  int *piVar1;
  char cVar2;
  char cVar3;
  bool bVar4;
  bool bVar5;
  byte bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  undefined4 *puVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  byte bVar14;
  int iVar15;
  undefined4 uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  void *pvVar20;
  undefined4 uVar21;
  int iVar22;
  int iVar23;
  void *__dest;
  int iVar24;
  int iVar25;
  undefined4 uVar26;
  int iVar27;
  int iVar28;
  char cVar29;
  int iVar30;
  bool bVar31;
  bool bVar32;
  bool bVar33;
  bool bVar34;
  bool bVar35;
  uint in_fpscr;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  int local_70 [4];
  float local_60 [4];
  int local_50 [4];
  
  cVar29 = *(char *)((int)param_1 + 0xad);
  puVar10 = param_1;
  if (cVar29 == '\0') {
    puVar10 = (undefined4 *)(uint)*(byte *)(param_1 + 0x2b);
  }
  if (cVar29 == '\0' && puVar10 == (undefined4 *)0x0) {
    FUN_0057a3f4(param_4,param_6 << 2);
    FUN_0057a3f4(param_5,param_6 << 2);
    return;
  }
  uVar11 = param_1[7] | 0x80;
  bVar31 = uVar11 == 0x80;
  if (bVar31) {
    uVar11 = param_1[8];
  }
  if (bVar31 && uVar11 == 0x80) {
    bVar31 = false;
  }
  else if (param_3 < 1) {
    bVar31 = true;
  }
  else {
    iVar15 = param_1[4];
    iVar30 = 0;
    iVar13 = (int)param_1[3] / 2;
    do {
      iVar19 = param_1[0xd];
      iVar12 = FUN_00579970(param_1[0x10],param_1[0xe]);
      pvVar20 = (void *)(iVar19 + iVar12 * iVar30 * 4);
      memmove(pvVar20,(void *)((int)pvVar20 + (iVar13 - iVar15) * 4),iVar13 << 2);
      iVar19 = param_2[2];
      iVar12 = FUN_00579970(param_2[1],*(undefined4 *)*param_2);
      __dest = (void *)((int)pvVar20 + iVar13 * 4);
      memcpy(__dest,(void *)(iVar19 + iVar12 * iVar30 * 4),param_6 << 2);
      FUN_0057a3f4((void *)((int)__dest + param_6 * 4),param_1[4] << 2);
      iVar24 = param_1[0x11];
      iVar17 = param_1[6];
      puVar10 = (undefined4 *)param_1[0xb];
      iVar12 = FUN_00579970(param_1[0x15],param_1[0x12]);
      iVar19 = FUN_00579970(iVar12,param_1[0x13]);
      FUN_0055f548(*puVar10,pvVar20,iVar24 + iVar12 * iVar30 * 8 + iVar19 * iVar17 * 8,0,0);
      iVar30 = iVar30 + 1;
    } while (param_3 != iVar30);
    cVar29 = *(char *)((int)param_1 + 0xad);
    bVar31 = true;
  }
  cVar2 = *(char *)(param_1 + 0x2b);
  cVar3 = *(char *)((int)param_1 + 0xae);
  FUN_0057a3f4(param_4,param_6 << 2);
  FUN_0057a3f4(param_5,param_6 << 2);
  bVar32 = cVar29 != '\0';
  bVar33 = cVar2 != '\0';
  bVar34 = cVar3 != '\0';
  bVar4 = bVar32 && bVar33;
  if (bVar34) {
    bVar4 = cVar2 == '\0';
  }
  bVar5 = bVar34 || bVar32 && bVar33;
  if ((param_1[1] == 0x80) && (param_1[2] != 0xc0)) {
    iVar13 = param_2[2];
    pvVar20 = (void *)param_1[0xd];
    local_50[3] = param_5;
    local_50[2] = param_4;
    if (*(char *)((int)param_1 + 0xad) == '\0') {
      FUN_0055f548(*(undefined4 *)param_1[10],param_1[0x16],param_1[0x1b],0,0);
      param_1[0x27] = param_1[0x29];
      iVar15 = FUN_00579970(param_1[0x20],param_1[0x1c]);
      iVar19 = param_1[0x16];
      puVar10 = (undefined4 *)param_1[10];
      iVar12 = param_1[0x1b];
      iVar30 = FUN_00579970(param_1[0x19],param_1[0x17]);
      FUN_0055f548(*puVar10,iVar19 + iVar30 * 4,iVar12 + iVar15 * 8,0,0);
      local_50[0] = param_1[0x29];
      local_50[1] = param_1[0x2a];
      bVar31 = true;
      *(undefined1 *)(param_1 + 0x2b) = 0;
      param_1[7] = param_1[8];
      param_1[0x27] = local_50[0];
      param_1[0x28] = local_50[1];
    }
    else {
      local_50[0] = param_1[0x27];
      local_50[1] = param_1[0x28];
      bVar31 = *(char *)(param_1 + 0x2b) == '\0';
    }
    uVar16 = param_1[0x21];
    param_1[0x21] = param_1[0x1b];
    param_1[0x1b] = uVar16;
    if (!bVar31) {
      FUN_0055f548(*(undefined4 *)param_1[10],param_1[0x16],uVar16,0,0);
      param_1[0x27] = param_1[0x29];
      iVar15 = FUN_00579970(param_1[0x20],param_1[0x1c]);
      iVar19 = param_1[0x16];
      puVar10 = (undefined4 *)param_1[10];
      iVar12 = param_1[0x1b];
      iVar30 = FUN_00579970(param_1[0x19],param_1[0x17]);
      FUN_0055f548(*puVar10,iVar19 + iVar30 * 4,iVar12 + iVar15 * 8,0,0);
      *(undefined1 *)(param_1 + 0x2b) = 0;
      param_1[0x28] = param_1[0x2a];
      param_1[7] = param_1[8];
    }
    iVar15 = param_1[9];
    fVar38 = 0.0;
    fVar36 = (float)VectorSignedToFloat(iVar15,(byte)(in_fpscr >> 0x16) & 3);
    local_60[0] = fVar38;
    local_60[2] = 0.00390625;
    if (iVar15 == 0) {
      local_60[0] = 0.00390625;
      local_60[2] = fVar38;
    }
    if (bVar5) {
      fVar38 = (-1.0 / fVar36) * 0.00390625;
    }
    iVar12 = param_1[0x11];
    iVar19 = param_1[6];
    uVar21 = param_1[0x13];
    local_60[1] = local_60[0];
    local_60[3] = local_60[2];
    uVar16 = FUN_00579970(param_1[0x15],param_1[0x12]);
    iVar30 = FUN_00579970(uVar16,uVar21);
    bVar7 = !bVar34;
    bVar8 = !bVar32;
    bVar9 = !bVar33;
    fVar36 = (1.0 / fVar36) * 0.00390625;
    bVar35 = *(char *)((int)param_1 + 0xae) != '\0';
    iVar17 = 0;
    bVar6 = bVar4 & bVar35;
    local_70[2] = iVar15;
    if (bVar7 && (bVar8 || bVar9) || bVar6 != 0) {
      local_70[2] = 0;
    }
    local_70[3] = local_70[2];
    if (!bVar34 && (!bVar32 || !bVar33)) {
      iVar15 = 0;
    }
    bVar14 = bVar35 & (bVar4 ^ 1U);
    if (bVar14 != 0) {
      iVar15 = 0;
    }
    iVar12 = iVar12 + iVar30 * iVar19 * 8;
    local_70[0] = iVar15;
    local_70[1] = iVar15;
    bVar4 = true;
    do {
      bVar35 = bVar4;
      piVar1 = param_1 + iVar17 + 0x27;
      if ((*piVar1 != 0) || (local_50[iVar17] != 0)) {
        if (bVar14 == 0) {
          iVar19 = param_1[0x2e];
          fVar39 = local_60[iVar17 + 2];
          iVar22 = local_50[iVar17 + 2];
          iVar25 = local_70[iVar17];
          iVar30 = FUN_00579970(param_1[0x31],param_1[0x2f]);
          iVar24 = local_50[iVar17];
          iVar15 = iVar24;
          if (param_6 < iVar24) {
            iVar15 = param_6;
          }
          iVar23 = iVar25;
          if (iVar15 < iVar25) {
            iVar23 = iVar15;
          }
          FUN_00538d60(iVar19 + iVar30 * iVar17 * 4 + (0x100 - iVar24) * 4,iVar22,iVar23,fVar39,
                       fVar38);
          if (iVar23 != 0) {
            fVar37 = (float)VectorSignedToFloat(iVar23,(byte)(in_fpscr >> 0x16) & 3);
            if (bVar5) {
              iVar25 = iVar25 - iVar23;
            }
            local_70[iVar17] = iVar25;
            fVar39 = fVar38 * fVar37 + fVar39;
            local_60[iVar17 + 2] = fVar39;
          }
          iVar19 = param_1[0x2e];
          iVar30 = FUN_00579970(param_1[0x31],param_1[0x2f]);
          FUN_00538bfc(iVar19 + iVar30 * iVar17 * 4 + (0x100 - iVar24) * 4 + iVar23 * 4,iVar22,
                       iVar15 - iVar23,fVar39);
        }
        if ((!bVar7 || !bVar8 && !bVar9) && bVar6 == 0) {
          puVar10 = (undefined4 *)param_1[10];
          uVar16 = param_1[0x2c];
          iVar30 = param_1[0x1b];
          uVar26 = param_1[0x1c];
          iVar15 = puVar10[1];
          uVar21 = param_1[0x20];
          FUN_0057a3f4(uVar16,(iVar15 - (iVar15 >> 0x1f)) * 4 & 0xfffffffb);
          iVar15 = FUN_00579970(uVar21,uVar26);
          FUN_0055f410(*puVar10,iVar12,iVar30 + iVar15 * iVar17 * 8,uVar16,0x3f800000);
          iVar30 = param_1[0x2e];
          puVar10 = (undefined4 *)param_1[10];
          uVar16 = param_1[0x2c];
          iVar15 = FUN_00579970(param_1[0x31],param_1[0x2f]);
          FUN_0055f548(*puVar10,uVar16,iVar30 + iVar15 * iVar17 * 4,0,1);
          iVar22 = local_70[iVar17 + 2];
          iVar19 = param_1[0x2e];
          fVar39 = local_60[iVar17];
          iVar24 = *piVar1;
          iVar30 = FUN_00579970(param_1[0x31],param_1[0x2f]);
          iVar25 = local_50[iVar17 + 2];
          iVar15 = iVar24;
          if (param_6 < iVar24) {
            iVar15 = param_6;
          }
          iVar23 = iVar22;
          if (iVar15 < iVar22) {
            iVar23 = iVar15;
          }
          FUN_00538d60(iVar19 + iVar30 * iVar17 * 4 + (0x100 - iVar24) * 4,iVar25,iVar23,fVar39,
                       fVar36);
          if (iVar23 != 0) {
            fVar37 = (float)VectorSignedToFloat(iVar23,(byte)(in_fpscr >> 0x16) & 3);
            local_70[iVar17 + 2] = iVar22 - iVar23;
            fVar39 = fVar36 * fVar37 + fVar39;
            local_60[iVar17] = fVar39;
          }
          iVar19 = param_1[0x2e];
          iVar30 = FUN_00579970(param_1[0x31],param_1[0x2f]);
          FUN_00538bfc(iVar19 + iVar30 * iVar17 * 4 + (0x100 - *piVar1) * 4 + iVar23 * 4,
                       iVar25 + iVar23 * 4,iVar15 - iVar23,fVar39);
        }
      }
      iVar17 = 1;
      bVar4 = false;
    } while (bVar35);
    if (0 < param_6) {
      iVar15 = 0;
      do {
        iVar30 = param_1[2] - iVar15;
        if (0x7f < iVar30) {
          iVar30 = 0x80;
        }
        memmove(pvVar20,(void *)((int)pvVar20 + iVar30 * 4),0x200);
        iVar19 = iVar15 + iVar30;
        iVar17 = (param_6 - iVar19) + 0x80;
        if (0x7f < iVar17) {
          iVar17 = 0x80;
        }
        memcpy((void *)((int)pvVar20 + 0x200),(void *)(iVar13 + iVar15 * 4 + iVar30 * 4 + -0x200),
               iVar17 << 2);
        FUN_0057a3f4((void *)((int)pvVar20 + 0x200 + iVar17 * 4),iVar17 * -4 + 0x200);
        FUN_0055f548(*(undefined4 *)param_1[10],pvVar20,iVar12,0,0);
        iVar17 = 0;
        iVar30 = 0x100 - iVar30;
        bVar4 = true;
        do {
          bVar5 = bVar4;
          if ((!bVar34 && (!bVar32 || !bVar33)) || (0 < local_70[iVar17])) {
            puVar10 = (undefined4 *)param_1[10];
            uVar21 = param_1[0x2c];
            iVar22 = param_1[0x21];
            uVar16 = param_1[0x22];
            iVar24 = puVar10[1];
            uVar26 = param_1[0x26];
            FUN_0057a3f4(uVar21,(iVar24 - (iVar24 >> 0x1f)) * 4 & 0xfffffffb);
            iVar24 = FUN_00579970(uVar26,uVar16);
            FUN_0055f410(*puVar10,iVar12,iVar22 + iVar24 * iVar17 * 8,uVar21,0x3f800000);
            iVar22 = param_1[0x2e];
            puVar10 = (undefined4 *)param_1[10];
            uVar16 = param_1[0x2c];
            iVar24 = FUN_00579970(param_1[0x31],param_1[0x2f]);
            FUN_0055f548(*puVar10,uVar16,iVar22 + iVar24 * iVar17 * 4,0,1);
            iVar24 = local_50[iVar17] + iVar15;
            if (iVar24 < param_6) {
              iVar27 = param_1[0x2e];
              iVar23 = local_70[iVar17];
              iVar25 = local_50[iVar17 + 2];
              iVar22 = FUN_00579970(param_1[0x31],param_1[0x2f]);
              fVar39 = local_60[iVar17 + 2];
              iVar28 = param_6 - iVar24;
              if (0x7f < iVar28) {
                iVar28 = 0x80;
              }
              iVar18 = iVar23;
              if (iVar28 < iVar23) {
                iVar18 = iVar28;
              }
              FUN_00538d60(iVar27 + iVar30 * 4 + iVar22 * iVar17 * 4,iVar25 + iVar24 * 4,iVar18,
                           fVar39,fVar38);
              fVar37 = (float)VectorSignedToFloat(iVar18,(byte)(in_fpscr >> 0x16) & 3);
              local_70[iVar17] = iVar23 - iVar18;
              local_60[iVar17 + 2] = fVar38 * fVar37 + fVar39;
              if (0 < iVar28 - iVar18 && (!bVar34 && (!bVar32 || !bVar33))) {
                iVar23 = param_1[0x2e];
                iVar22 = FUN_00579970(param_1[0x31],param_1[0x2f]);
                FUN_00539448(iVar23 + iVar22 * iVar17 * 4 + (iVar30 + iVar18) * 4,
                             iVar25 + (iVar18 + iVar24) * 4,iVar28 - iVar18,0x3b800000);
              }
            }
          }
          if ((!bVar7 || !bVar8 && !bVar9) && bVar6 == 0) {
            puVar10 = (undefined4 *)param_1[10];
            uVar26 = param_1[0x2c];
            iVar22 = param_1[0x1b];
            uVar16 = param_1[0x1c];
            iVar24 = puVar10[1];
            uVar21 = param_1[0x20];
            FUN_0057a3f4(uVar26,(iVar24 - (iVar24 >> 0x1f)) * 4 & 0xfffffffb);
            iVar24 = FUN_00579970(uVar21,uVar16);
            FUN_0055f410(*puVar10,iVar12,iVar22 + iVar24 * iVar17 * 8,uVar26,0x3f800000);
            iVar22 = param_1[0x2e];
            puVar10 = (undefined4 *)param_1[10];
            uVar16 = param_1[0x2c];
            iVar24 = FUN_00579970(param_1[0x31],param_1[0x2f]);
            FUN_0055f548(*puVar10,uVar16,iVar22 + iVar24 * iVar17 * 4,0,1);
            iVar24 = param_1[iVar17 + 0x27] + iVar15;
            if (iVar24 < param_6) {
              iVar27 = param_1[0x2e];
              iVar23 = local_70[iVar17 + 2];
              iVar25 = local_50[iVar17 + 2];
              iVar22 = FUN_00579970(param_1[0x31],param_1[0x2f]);
              fVar39 = local_60[iVar17];
              iVar28 = param_6 - iVar24;
              if (0x7f < iVar28) {
                iVar28 = 0x80;
              }
              iVar18 = iVar23;
              if (iVar28 < iVar23) {
                iVar18 = iVar28;
              }
              FUN_00538d60(iVar27 + iVar30 * 4 + iVar22 * iVar17 * 4,iVar25 + iVar24 * 4,iVar18,
                           fVar39,fVar36);
              fVar37 = (float)VectorSignedToFloat(iVar18,(byte)(in_fpscr >> 0x16) & 3);
              local_70[iVar17 + 2] = iVar23 - iVar18;
              local_60[iVar17] = fVar36 * fVar37 + fVar39;
              if (0 < iVar28 - iVar18) {
                iVar23 = param_1[0x2e];
                iVar22 = FUN_00579970(param_1[0x31],param_1[0x2f]);
                FUN_00539448(iVar23 + iVar22 * iVar17 * 4 + (iVar30 + iVar18) * 4,
                             iVar25 + (iVar18 + iVar24) * 4,iVar28 - iVar18,0x3b800000);
              }
            }
          }
          iVar17 = 1;
          bVar4 = false;
        } while (bVar5);
        iVar15 = iVar19;
      } while (iVar19 < param_6);
    }
    if (bVar31) {
      uVar16 = param_1[0x21];
      param_1[0x21] = param_1[0x1b];
      param_1[0x1b] = uVar16;
    }
  }
  else {
    if (cVar29 == '\0' && bVar33) {
      (*(code *)*param_1)(param_1);
    }
    FUN_003b6830(param_1,param_3,param_4,param_5,param_6,bVar5,bVar4);
    if (*(char *)((int)param_1 + 0xae) == '\0' && bVar4 == true) {
      if (bVar5) {
        (*(code *)*param_1)(param_1);
      }
      FUN_003b6830(param_1,param_3,param_4,param_5,param_6,bVar5,0);
    }
    if ((bVar31) && (iVar13 = param_1[6], param_1[6] = iVar13 + -1, iVar13 < 1)) {
      param_1[6] = param_1[5] + -1;
    }
  }
  *(undefined2 *)((int)param_1 + 0xad) = 1;
  return;
}


// ==== 003b6830  FUN_003b6830  size=622

void FUN_003b6830(int param_1,int param_2,int param_3,undefined4 param_4,int param_5,uint param_6,
                 uint param_7)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int extraout_r1;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint in_fpscr;
  float fVar17;
  float fVar18;
  int local_58 [2];
  
  iVar10 = *(int *)(param_1 + 0x10);
  iVar15 = *(int *)(param_1 + 0x24);
  iVar16 = *(int *)(param_1 + 0x30);
  iVar4 = *(int *)(param_1 + 0x20);
  if (*(int *)(param_1 + 0x20) < *(int *)(param_1 + 0x1c)) {
    iVar4 = *(int *)(param_1 + 0x1c);
  }
  iVar1 = *(int *)(param_1 + 0xc) / 2;
  local_58[0] = param_3;
  local_58[1] = param_4;
  iVar4 = FUN_00579970(iVar4 + -1);
  iVar14 = 1;
  if (iVar16 == 1) {
    iVar14 = iVar4 + 1;
  }
  if (param_5 <= iVar15) {
    iVar15 = param_5;
  }
  if (param_6 == 0) {
    iVar15 = 0;
  }
  fVar18 = 1.0;
  if (param_6 != 0) {
    fVar18 = 0.0;
  }
  if (param_7 != 0) {
    fVar18 = 1.0;
  }
  iVar4 = 0;
  bVar3 = true;
  do {
    bVar2 = bVar3;
    iVar12 = *(int *)(param_1 + 0xb8);
    iVar16 = FUN_00579970(*(undefined4 *)(param_1 + 0xc4),*(undefined4 *)(param_1 + 0xbc));
    FUN_0057a3f4(iVar12 + iVar16 * iVar4 * 4,iVar1 << 2);
    FUN_0057a3f4(*(undefined4 *)(param_1 + 0xb0),
                 (*(int *)(param_1 + 0xc) - (*(int *)(param_1 + 0xc) >> 0x1f)) * 4 & 0xfffffffb);
    if (0 < iVar14 && 0 < param_2) {
      iVar16 = 0;
      do {
        iVar12 = 0;
        do {
          iVar11 = *(int *)(param_1 + 0x44);
          puVar13 = *(undefined4 **)(param_1 + 0x2c);
          FUN_00579ee0(*(int *)(param_1 + 0x18) + iVar12,*(undefined4 *)(param_1 + 0x14));
          iVar5 = FUN_00579970(*(undefined4 *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x48));
          iVar6 = FUN_00579970(iVar5,*(undefined4 *)(param_1 + 0x4c));
          iVar7 = FUN_00579970(*(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x70));
          iVar8 = FUN_00579970(iVar7,*(undefined4 *)(param_1 + 0x74));
          iVar9 = FUN_00579970(iVar8,*(undefined4 *)(param_1 + 0x78));
          FUN_0055f410(*puVar13,iVar11 + iVar16 * iVar5 * 8 + iVar6 * extraout_r1 * 8,
                       *(int *)(param_1 + 0x6c) + iVar7 * iVar4 * 8 + iVar8 * iVar16 * 8 +
                       iVar9 * iVar12 * 8,*(undefined4 *)(param_1 + 0xb0),0x3f800000);
          iVar12 = iVar12 + 1;
        } while (iVar14 != iVar12);
        iVar16 = iVar16 + 1;
      } while (iVar16 != param_2);
    }
    FUN_0055f548(**(undefined4 **)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0xb0),
                 *(undefined4 *)(param_1 + 0xb4),0,1);
    iVar16 = FUN_00579970(*(undefined4 *)(param_1 + 0xc4),*(undefined4 *)(param_1 + 0xbc));
    fVar17 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0xc),(byte)(in_fpscr >> 0x16) & 3)
    ;
    FUN_00538bfc(*(int *)(param_1 + 0xb4) + iVar1 * 4,*(int *)(param_1 + 0xb8) + iVar16 * iVar4 * 4,
                 iVar1 - iVar10,1.0 / fVar17);
    if (0 < iVar15) {
      fVar17 = 0.0;
      if (param_6 != 0) {
        fVar17 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x24),
                                            (byte)(in_fpscr >> 0x16) & 3);
        if (param_7 == 0) {
          fVar17 = 1.0 / fVar17;
        }
        else {
          fVar17 = -1.0 / fVar17;
        }
      }
      iVar12 = *(int *)(param_1 + 0xb8);
      iVar16 = FUN_00579970(*(undefined4 *)(param_1 + 0xc4),*(undefined4 *)(param_1 + 0xbc));
      FUN_00538d60(iVar12 + iVar16 * iVar4 * 4,local_58[iVar4],iVar15,fVar18,fVar17);
    }
    if ((param_6 & param_7) == 0) {
      iVar12 = *(int *)(param_1 + 0xb8);
      iVar16 = FUN_00579970(*(undefined4 *)(param_1 + 0xc4),*(undefined4 *)(param_1 + 0xbc));
      FUN_00538bfc(iVar12 + iVar15 * 4 + iVar16 * iVar4 * 4,local_58[iVar4] + iVar15 * 4,
                   param_5 - iVar15,0x3f800000);
    }
    iVar4 = 1;
    bVar3 = false;
  } while (bVar2);
  return;
}


// ==== 003b6aa4  FUN_003b6aa4  size=134

void FUN_003b6aa4(int param_1)

{
  FUN_0057a3f4(*(undefined4 *)(param_1 + 0x34),*(int *)(param_1 + 0x40) << 2);
  FUN_0057a3f4(*(undefined4 *)(param_1 + 0x44),*(int *)(param_1 + 0x54) << 3);
  FUN_0057a3f4(*(undefined4 *)(param_1 + 0x58),*(int *)(param_1 + 100) << 2);
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  FUN_0057a3f4(*(undefined4 *)(param_1 + 0x6c),*(int *)(param_1 + 0x80) << 3);
  FUN_0057a3f4(*(undefined4 *)(param_1 + 0x84),*(int *)(param_1 + 0x98) << 3);
  FUN_0057a3f4(*(undefined4 *)(param_1 + 0x68),*(int *)(param_1 + 0xc) << 2);
  FUN_0057a3f4(*(undefined4 *)(param_1 + 0xb0),
               (*(int *)(param_1 + 0xc) - (*(int *)(param_1 + 0xc) >> 0x1f)) * 4 & 0xfffffffb);
  FUN_0057a3f4(*(undefined4 *)(param_1 + 0xb4),*(int *)(param_1 + 0xc) << 2);
  FUN_0057a3f4(*(undefined4 *)(param_1 + 0xb8),*(int *)(param_1 + 0xc4) << 2);
  *(undefined2 *)(param_1 + 0xac) = 0;
  return;
}


// ==== 003b6b2a  FUN_003b6b2a  size=472

undefined4 FUN_003b6b2a(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  size_t __n;
  void *__dest;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  
  iVar4 = *(int *)(param_1 + 0x1c);
  iVar11 = *(int *)(param_1 + 0xc) / 2 - *(int *)(param_1 + 0x10);
  iVar1 = FUN_00579970(*(int *)(param_1 + 0x20) + -1,iVar11);
  iVar4 = FUN_00579970(iVar4 + -1,iVar11);
  __n = iVar11 * 4;
  if (-1 < iVar4) {
    iVar6 = 0;
    iVar5 = 0;
    do {
      memcpy(*(void **)(param_1 + 0x68),(void *)(*(int *)(param_1 + 0x58) + iVar6),__n);
      FUN_0057a3f4(*(int *)(param_1 + 0x68) + iVar11 * 4,*(int *)(param_1 + 0x10) << 2);
      puVar7 = *(undefined4 **)(param_1 + 0x2c);
      uVar9 = *(undefined4 *)(param_1 + 0x68);
      iVar8 = *(int *)(param_1 + 0x6c);
      uVar2 = FUN_00579970(*(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x70));
      uVar2 = FUN_00579970(uVar2,*(undefined4 *)(param_1 + 0x74));
      iVar3 = FUN_00579970(uVar2,*(undefined4 *)(param_1 + 0x78));
      FUN_0055f548(*puVar7,uVar9,iVar8 + iVar5 * iVar3 * 8,0,0);
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + __n;
    } while (iVar4 + 1 != iVar5);
  }
  iVar5 = iVar1;
  if (iVar1 < iVar4) {
    do {
      iVar8 = *(int *)(param_1 + 0x6c);
      iVar3 = *(int *)(param_1 + 0xc);
      uVar9 = *(undefined4 *)(param_1 + 0x74);
      uVar2 = FUN_00579970(*(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x70));
      uVar2 = FUN_00579970(uVar2,uVar9);
      iVar6 = FUN_00579970(uVar2,*(undefined4 *)(param_1 + 0x78));
      iVar5 = iVar5 + 1;
      FUN_0057a3f4(iVar8 + iVar5 * iVar6 * 8,(iVar3 - (iVar3 >> 0x1f)) * 4 & 0xfffffffb);
    } while (iVar4 != iVar5);
  }
  *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_1 + 0xa4);
  if (-1 < iVar4) {
    iVar5 = 0;
    iVar6 = 0;
    do {
      __dest = *(void **)(param_1 + 0x68);
      iVar8 = *(int *)(param_1 + 0x58);
      iVar3 = FUN_00579970(*(undefined4 *)(param_1 + 100),*(undefined4 *)(param_1 + 0x5c));
      memcpy(__dest,(void *)(iVar8 + iVar3 * 4 + iVar5),__n);
      FUN_0057a3f4(*(int *)(param_1 + 0x68) + iVar11 * 4,*(int *)(param_1 + 0x10) << 2);
      uVar2 = *(undefined4 *)(param_1 + 0x68);
      iVar10 = *(int *)(param_1 + 0x6c);
      puVar7 = *(undefined4 **)(param_1 + 0x2c);
      iVar3 = FUN_00579970(*(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x70));
      uVar9 = FUN_00579970(iVar3,*(undefined4 *)(param_1 + 0x74));
      iVar8 = FUN_00579970(uVar9,*(undefined4 *)(param_1 + 0x78));
      FUN_0055f548(*puVar7,uVar2,iVar10 + iVar3 * 8 + iVar8 * iVar6 * 8,0,0);
      iVar6 = iVar6 + 1;
      iVar5 = iVar5 + __n;
    } while (iVar4 + 1 != iVar6);
  }
  if (iVar1 < iVar4) {
    do {
      iVar3 = *(int *)(param_1 + 0x6c);
      iVar6 = *(int *)(param_1 + 0xc);
      uVar2 = *(undefined4 *)(param_1 + 0x74);
      iVar11 = FUN_00579970(*(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x70));
      uVar2 = FUN_00579970(iVar11,uVar2);
      iVar5 = FUN_00579970(uVar2,*(undefined4 *)(param_1 + 0x78));
      iVar1 = iVar1 + 1;
      FUN_0057a3f4(iVar3 + iVar11 * 8 + iVar1 * iVar5 * 8,(iVar6 - (iVar6 >> 0x1f)) * 4 & 0xfffffffb
                  );
    } while (iVar4 != iVar1);
  }
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x20);
  *(undefined1 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_1 + 0xa8);
  return 0;
}


// ==== 003b6d10  FUN_003b6d10  size=388

undefined4 *
FUN_003b6d10(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int param_5,undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar6) [16];
  float fVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  
  uVar1 = FUN_003b5952(param_5);
  FUN_003b5a62(param_1,param_2,param_3,uVar1);
  pauVar6 = (undefined1 (*) [16])(param_1 + 0x33);
  param_1[0x32] = param_4;
  iVar3 = param_5 + 1;
  param_1[0x3b] = 0x3f800000;
  param_1[0x3c] = 0;
  *(undefined8 *)*pauVar6 = 0x3f800000;
  *(undefined8 *)(param_1 + 0x35) = 0;
  pauVar5 = (undefined1 (*) [16])(param_1 + 0x37);
  param_1[0x4a] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  *(undefined8 *)*pauVar5 = 0x3f800000;
  *(undefined8 *)(param_1 + 0x39) = 0;
  FUN_003b7dc8(param_1 + 0x4b,iVar3);
  FUN_003b7dc8(param_1 + 0x5f,iVar3);
  FUN_003b7dc8(param_1 + 0x73,iVar3);
  FUN_003b7dc8(param_1 + 0x87,iVar3);
  FUN_003b7dc8(param_1 + 0x9b,iVar3);
  FUN_003b7dc8(param_1 + 0xaf,iVar3);
  FUN_003b7dc8(param_1 + 0xc3,iVar3);
  FUN_003b7dc8(param_1 + 0xd7,iVar3);
  param_1[0xeb] = param_5;
  param_1[0xec] = param_5;
  param_1[0xed] = 0;
  iVar3 = FUN_003b5952(param_5);
  iVar4 = iVar3 * 2;
  param_1[0x3d] = 2;
  param_1[0x3e] = iVar3;
  iVar2 = ((int)param_1[3] / 2) * iVar4;
  param_1[0x3f] = (int)param_1[3] / 2;
  param_1[0x40] = iVar2;
  uVar1 = FUN_003b5a08(iVar2 * 2);
  param_1[0x3c] = uVar1;
  FUN_0057a3f4(uVar1,param_1[0x40] << 3);
  param_1[0x42] = 2;
  param_1[0x43] = iVar3;
  iVar2 = ((int)param_1[3] / 2) * iVar4;
  param_1[0x44] = (int)param_1[3] / 2;
  param_1[0x45] = iVar2;
  uVar1 = FUN_003b5a08(iVar2 * 2);
  param_1[0x41] = uVar1;
  FUN_0057a3f4(uVar1,param_1[0x45] << 3);
  param_1[0x47] = 2;
  param_1[0x48] = iVar3;
  iVar4 = ((int)param_1[3] / 2) * iVar4;
  param_1[0x49] = (int)param_1[3] / 2;
  param_1[0x4a] = iVar4;
  uVar1 = FUN_003b5a08(iVar4 * 2);
  param_1[0x46] = uVar1;
  FUN_0057a3f4(uVar1,param_1[0x4a] << 3);
  FUN_003b6eb8(param_1,param_6,iVar3);
  FUN_0057a3f4(param_1[0x1a],0x400);
  auVar9 = FloatVectorMult(*pauVar6,(undefined1  [16])0x0,2,0x20);
  fVar7 = (float)param_1[0x3b];
  auVar8 = FloatVectorMult(*pauVar5,(undefined1  [16])0x0,2,0x20);
  *param_1 = &LAB_003b7048_1;
  *(longlong *)*pauVar6 = auVar9._0_8_;
  *(longlong *)(param_1 + 0x35) = auVar9._8_8_;
  *(longlong *)*pauVar5 = auVar8._0_8_;
  *(longlong *)(param_1 + 0x39) = auVar8._8_8_;
  param_1[0x3b] = fVar7 * 0.0;
  return param_1;
}


// ==== 003b6eb8  FUN_003b6eb8  size=386

undefined4 FUN_003b6eb8(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined1 auStack_180 [4];
  undefined4 local_17c [81];
  
  FUN_003b5952(*(undefined4 *)(param_2 + 0x18));
  if (param_3 < 1) {
    FUN_003b5952(*(undefined4 *)(param_2 + 0x18));
  }
  else {
    iVar6 = *(int *)(param_2 + 0x84);
    memcpy(auStack_180,&DAT_000f8f50,0x144);
    puVar10 = local_17c;
    iVar8 = 0;
    iVar2 = *(int *)(param_1 + 0xc) / 2;
    uVar1 = 0x3f800000;
    if (*(int *)(param_1 + 200) == 1) {
      uVar1 = 0x3fb504f3;
    }
    iVar3 = 0x100;
    if (iVar2 < 0x100) {
      iVar3 = iVar2;
    }
    puVar7 = puVar10;
    while( true ) {
      FUN_00539448(iVar6,*(undefined4 *)(param_1 + 0x68),iVar3,uVar1);
      iVar5 = *(int *)(param_1 + 0xf0);
      puVar11 = *(undefined4 **)(param_1 + 0x2c);
      uVar4 = *(undefined4 *)(param_1 + 0x68);
      uVar1 = FUN_00579970(*(undefined4 *)(param_1 + 0x100),*(undefined4 *)(param_1 + 0xf4));
      iVar2 = FUN_00579970(uVar1,*(undefined4 *)(param_1 + 0xf8));
      FUN_0055f548(*puVar11,uVar4,iVar5 + iVar2 * iVar8 * 8,0,0);
      if (param_3 + -1 == iVar8) break;
      iVar8 = iVar8 + 1;
      iVar6 = iVar6 + 0x400;
      uVar1 = *puVar7;
      puVar7 = puVar7 + 1;
    }
    iVar2 = FUN_003b5952(*(undefined4 *)(param_2 + 0x18));
    iVar6 = *(int *)(param_2 + 0x84);
    memcpy(auStack_180,&DAT_000f8f50,0x144);
    iVar6 = iVar6 + iVar2 * 0x400;
    iVar2 = 0;
    uVar1 = 0x3f800000;
    if (*(int *)(param_1 + 200) == 1) {
      uVar1 = 0x3fb504f3;
    }
    iVar3 = *(int *)(param_1 + 0xc) / 2;
    iVar8 = 0x100;
    if (iVar3 < 0x100) {
      iVar8 = iVar3;
    }
    while( true ) {
      FUN_00539448(iVar6,*(undefined4 *)(param_1 + 0x68),iVar8,uVar1);
      iVar9 = *(int *)(param_1 + 0xf0);
      puVar7 = *(undefined4 **)(param_1 + 0x2c);
      uVar1 = *(undefined4 *)(param_1 + 0x68);
      iVar3 = FUN_00579970(*(undefined4 *)(param_1 + 0x100),*(undefined4 *)(param_1 + 0xf4));
      iVar5 = FUN_00579970(iVar3,*(undefined4 *)(param_1 + 0xf8));
      FUN_0055f548(*puVar7,uVar1,iVar9 + iVar3 * 8 + iVar5 * iVar2 * 8,0,0);
      if (param_3 + -1 == iVar2) break;
      iVar2 = iVar2 + 1;
      iVar6 = iVar6 + 0x400;
      uVar1 = *puVar10;
      puVar10 = puVar10 + 1;
    }
  }
  *(undefined4 *)(param_1 + 0x3b4) = *(undefined4 *)(param_2 + 0x84);
  return 0;
}


// ==== 003b7052  FUN_003b7052  size=114

undefined4 FUN_003b7052(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x3b4) != *(int *)(param_2 + 0x84)) {
    uVar1 = FUN_003b5952(*(undefined4 *)(param_1 + 0x3ac));
    FUN_003b6eb8(param_1,param_2,uVar1);
  }
  *(undefined4 *)(param_1 + 0xcc) = *param_3;
  *(undefined4 *)(param_1 + 0xd0) = param_3[1];
  *(undefined4 *)(param_1 + 0xd4) = param_3[2];
  *(undefined4 *)(param_1 + 0xd8) = param_3[3];
  *(undefined4 *)(param_1 + 0xdc) = param_3[4];
  *(undefined4 *)(param_1 + 0xe0) = param_3[5];
  *(undefined4 *)(param_1 + 0xe4) = param_3[6];
  *(undefined4 *)(param_1 + 0xe8) = param_3[7];
  uVar1 = param_3[8];
  *(undefined1 *)(param_1 + 0xac) = 1;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0x100;
  *(undefined4 *)(param_1 + 0xec) = uVar1;
  return 0;
}


// ==== 003b70c4  FUN_003b70c4  size=766

/* WARNING: Restarted to delay deadcode elimination for space: register */

uint FUN_003b70c4(int *param_1,uint param_2,int param_3,int param_4,int *param_5)

{
  undefined8 uVar1;
  undefined1 auVar2 [32];
  undefined1 auVar3 [32];
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined1 (*pauVar10) [16];
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  bool bVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  
  uVar6 = param_2;
  if (1 < (int)param_2) {
    param_3 = param_3 << 1;
    local_34 = 4;
    local_38 = 5;
    local_40 = 5;
    uVar22 = 0;
    local_3c = 4;
    uVar12 = 2;
    do {
      iVar4 = *(int *)(param_4 + 0x48);
      if (uVar12 < 3) {
        iVar9 = 0;
      }
      else {
        if (uVar22 < 4) {
          iVar9 = 0;
          uVar7 = 2;
        }
        else {
          uVar21 = uVar22 & 0xfffffffc;
          pauVar10 = (undefined1 (*) [16])(iVar4 + 8);
          uVar7 = uVar21 + 2;
          uVar8 = uVar21;
          do {
            auVar25 = *pauVar10;
            pauVar10 = pauVar10 + 1;
            uVar8 = uVar8 - 4;
            auVar25 = VectorMultiplyAccumulate(auVar25,auVar25,4,0);
          } while (uVar8 != 0);
          auVar2._16_16_ = auVar25;
          auVar2._0_16_ = auVar25;
          auVar24 = VectorAdd(auVar25,auVar2._8_16_,4);
          uVar1 = CONCAT44(auVar24._4_4_,auVar24._4_4_);
          auVar25._8_8_ = uVar1;
          auVar25._0_8_ = uVar1;
          auVar25 = VectorAdd(auVar24,auVar25,4);
          iVar9 = auVar25._0_4_;
          if (uVar22 == uVar21) goto LAB_003b7150;
        }
        do {
          iVar13 = *(int *)(iVar4 + uVar7 * 4);
          uVar7 = uVar7 + 1;
          iVar9 = iVar13 * iVar13 + iVar9;
        } while (uVar12 != uVar7);
      }
LAB_003b7150:
      iVar13 = *(int *)(iVar4 + uVar12 * 4);
      iVar11 = 0;
      iVar4 = *(int *)(param_4 + 0x40) + iVar9 * 4;
      puVar16 = (undefined4 *)(iVar4 + 4);
      do {
        iVar17 = *param_5;
        iVar9 = param_5[2];
        uVar5 = FUN_00579970(param_5[5],param_5[1]);
        iVar9 = FUN_00579970(uVar5,iVar9);
        iVar18 = *param_1;
        iVar14 = param_1[2];
        uVar5 = FUN_00579970(param_1[4],param_1[1]);
        iVar14 = FUN_00579970(uVar5,iVar14);
        iVar17 = iVar17 + iVar9 * (iVar11 + local_3c) * 8;
        FUN_00539448(iVar18 + iVar14 * local_3c * 8,iVar17,param_3,
                     *(undefined4 *)(iVar4 + iVar11 * iVar13 * 4));
        iVar9 = local_34;
        puVar15 = puVar16;
        iVar14 = local_38;
        do {
          iVar19 = *param_1;
          iVar18 = param_1[2];
          uVar5 = FUN_00579970(param_1[4],param_1[1]);
          iVar18 = FUN_00579970(uVar5,iVar18);
          FUN_00538bfc(iVar19 + iVar18 * iVar14 * 8,iVar17,param_3,*puVar15);
          iVar14 = iVar14 + 1;
          iVar9 = iVar9 + -1;
          puVar15 = puVar15 + 1;
        } while (iVar9 != 0);
        puVar16 = puVar16 + iVar13;
        iVar11 = iVar11 + 1;
      } while (iVar11 != local_40);
      local_38 = local_38 + local_40;
      local_40 = local_40 + 2;
      local_3c = local_3c + uVar12 * 2 + 1;
      uVar22 = uVar22 + 1;
      local_34 = local_34 + 2;
      bVar23 = uVar12 != param_2;
      uVar12 = uVar12 + 1;
    } while (bVar23);
    if (1 < (int)param_2) {
      local_38 = 4;
      local_3c = 5;
      uVar22 = 0;
      local_40 = 5;
      local_44 = 4;
      uVar12 = 2;
      do {
        iVar4 = *(int *)(param_4 + 0x48);
        if (uVar12 < 3) {
          iVar9 = 0;
        }
        else {
          if (uVar22 < 4) {
            iVar9 = 0;
            uVar8 = 2;
          }
          else {
            uVar7 = uVar22 & 0xfffffffc;
            pauVar10 = (undefined1 (*) [16])(iVar4 + 8);
            uVar8 = uVar7 + 2;
            uVar6 = uVar7;
            do {
              auVar25 = *pauVar10;
              pauVar10 = pauVar10 + 1;
              uVar6 = uVar6 - 4;
              auVar25 = VectorMultiplyAccumulate(auVar25,auVar25,4,0);
            } while (uVar6 != 0);
            auVar3._16_16_ = auVar25;
            auVar3._0_16_ = auVar25;
            auVar25 = VectorAdd(auVar25,auVar3._8_16_,4);
            uVar1 = CONCAT44(auVar25._4_4_,auVar25._4_4_);
            auVar24._8_8_ = uVar1;
            auVar24._0_8_ = uVar1;
            auVar25 = VectorAdd(auVar25,auVar24,4);
            iVar9 = auVar25._0_4_;
            if (uVar22 == uVar7) goto LAB_003b72b8;
          }
          do {
            iVar13 = *(int *)(iVar4 + uVar8 * 4);
            uVar8 = uVar8 + 1;
            iVar9 = iVar13 * iVar13 + iVar9;
          } while (uVar12 != uVar8);
        }
LAB_003b72b8:
        iVar13 = *(int *)(iVar4 + uVar12 * 4);
        iVar11 = 0;
        iVar4 = *(int *)(param_4 + 0x40) + iVar9 * 4;
        puVar16 = (undefined4 *)(iVar4 + 4);
        do {
          iVar19 = *param_5;
          iVar14 = param_5[2];
          iVar9 = FUN_00579970(param_5[5],param_5[1]);
          iVar14 = FUN_00579970(iVar9,iVar14);
          iVar20 = *param_1;
          iVar18 = param_1[2];
          iVar17 = FUN_00579970(param_1[4],param_1[1]);
          iVar18 = FUN_00579970(iVar17,iVar18);
          iVar19 = iVar19 + iVar9 * 8 + iVar14 * (local_44 + iVar11) * 8;
          FUN_00539448(iVar20 + iVar17 * 8 + local_44 * iVar18 * 8,iVar19,param_3,
                       *(undefined4 *)(iVar4 + iVar11 * iVar13 * 4));
          puVar15 = puVar16;
          iVar9 = local_3c;
          iVar14 = local_38;
          do {
            iVar20 = *param_1;
            iVar18 = param_1[2];
            iVar17 = FUN_00579970(param_1[4],param_1[1]);
            iVar18 = FUN_00579970(iVar17,iVar18);
            FUN_00538bfc(iVar20 + iVar17 * 8 + iVar18 * iVar9 * 8,iVar19,param_3,*puVar15);
            iVar9 = iVar9 + 1;
            iVar14 = iVar14 + -1;
            puVar15 = puVar15 + 1;
          } while (iVar14 != 0);
          puVar16 = puVar16 + iVar13;
          iVar11 = iVar11 + 1;
        } while (iVar11 != local_40);
        local_3c = local_3c + local_40;
        local_40 = local_40 + 2;
        local_44 = local_44 + uVar12 * 2 + 1;
        uVar22 = uVar22 + 1;
        local_38 = local_38 + 2;
        uVar6 = uVar12 + 1;
        bVar23 = uVar12 != param_2;
        uVar12 = uVar6;
      } while (bVar23);
    }
  }
  return uVar6;
}


// ==== 003b73c2  FUN_003b73c2  size=976

undefined4 FUN_003b73c2(int param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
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
  float fVar27;
  float fVar28;
  float fVar29;
  
  if (-1 < *(int *)(param_1 + 0x3ac)) {
    fVar21 = *(float *)(param_1 + 0xcc);
    fVar28 = *(float *)(param_1 + 0xd0);
    fVar29 = *(float *)(param_1 + 0xd4);
    fVar27 = *(float *)(param_1 + 0xd8);
    fVar23 = *(float *)(param_1 + 0xdc);
    fVar24 = *(float *)(param_1 + 0xe0);
    fVar22 = *(float *)(param_1 + 0xe4);
    fVar25 = *(float *)(param_1 + 0xe8);
    fVar26 = *(float *)(param_1 + 0xec);
    memcpy(*(void **)(param_1 + 0x6c),*(void **)(param_1 + 0xf0),*(int *)(param_1 + 0xc) << 2);
    iVar3 = FUN_00579970(*(undefined4 *)(param_1 + 0x100),*(undefined4 *)(param_1 + 0xf4));
    iVar9 = *(int *)(param_1 + 0x6c);
    iVar7 = *(int *)(param_1 + 0xc);
    iVar4 = FUN_00579970(*(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x70));
    memcpy((void *)(iVar9 + iVar4 * 8),(void *)(*(int *)(param_1 + 0xf0) + iVar3 * 8),iVar7 << 2);
    if (0 < *(int *)(param_1 + 0x3ac)) {
      fVar27 = -fVar27;
      fVar29 = -fVar29;
      fVar28 = -fVar28;
      fVar22 = -fVar22;
      fVar12 = fVar21;
      fVar13 = fVar26;
      fVar14 = fVar28;
      fVar15 = fVar29;
      fVar16 = fVar27;
      fVar17 = fVar23;
      fVar18 = fVar24;
      fVar19 = fVar22;
      fVar20 = fVar25;
      if (*(int *)(param_1 + 200) == 1) {
        fVar12 = fVar22;
        fVar13 = fVar24;
        fVar14 = fVar25;
        fVar15 = fVar26;
        fVar16 = fVar21;
        fVar17 = fVar28;
        fVar18 = fVar29;
        fVar19 = fVar27;
        fVar20 = fVar23;
      }
      iVar3 = 0;
      bVar2 = true;
      do {
        bVar1 = bVar2;
        iVar8 = *(int *)(param_1 + 0x6c);
        uVar10 = *(undefined4 *)(param_1 + 0xc);
        uVar11 = *(undefined4 *)(param_1 + 0x74);
        iVar4 = FUN_00579970(*(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x70));
        iVar7 = FUN_00579970(*(undefined4 *)(param_1 + 0x100),*(undefined4 *)(param_1 + 0xf4));
        iVar6 = *(int *)(param_1 + 0xf0);
        iVar9 = FUN_00579970(iVar7,*(undefined4 *)(param_1 + 0xf8));
        iVar5 = FUN_00579970(iVar4,uVar11);
        iVar5 = iVar8 + iVar4 * iVar3 * 8 + iVar5 * 8;
        FUN_00539448(iVar6 + iVar7 * iVar3 * 8 + iVar9 * 8,iVar5,uVar10,fVar12);
        iVar9 = *(int *)(param_1 + 0xf0);
        uVar10 = *(undefined4 *)(param_1 + 0xc);
        uVar11 = *(undefined4 *)(param_1 + 0xf8);
        iVar4 = FUN_00579970(*(undefined4 *)(param_1 + 0x100),*(undefined4 *)(param_1 + 0xf4));
        iVar7 = FUN_00579970(iVar4,uVar11);
        FUN_00538bfc(iVar9 + iVar4 * iVar3 * 8 + iVar7 * 0x10,iVar5,uVar10,fVar14);
        iVar9 = *(int *)(param_1 + 0xf0);
        uVar10 = *(undefined4 *)(param_1 + 0xc);
        uVar11 = *(undefined4 *)(param_1 + 0xf8);
        iVar4 = FUN_00579970(*(undefined4 *)(param_1 + 0x100),*(undefined4 *)(param_1 + 0xf4));
        iVar7 = FUN_00579970(iVar4,uVar11);
        FUN_00538bfc(iVar9 + iVar4 * iVar3 * 8 + iVar7 * 0x18,iVar5,uVar10,fVar15);
        iVar8 = *(int *)(param_1 + 0x6c);
        uVar11 = *(undefined4 *)(param_1 + 0xc);
        uVar10 = *(undefined4 *)(param_1 + 0x74);
        iVar4 = FUN_00579970(*(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x70));
        iVar7 = FUN_00579970(*(undefined4 *)(param_1 + 0x100),*(undefined4 *)(param_1 + 0xf4));
        iVar6 = *(int *)(param_1 + 0xf0);
        iVar9 = FUN_00579970(iVar7,*(undefined4 *)(param_1 + 0xf8));
        iVar5 = FUN_00579970(iVar4,uVar10);
        iVar5 = iVar8 + iVar4 * iVar3 * 8 + iVar5 * 0x10;
        FUN_00539448(iVar6 + iVar7 * iVar3 * 8 + iVar9 * 8,iVar5,uVar11,fVar16);
        iVar9 = *(int *)(param_1 + 0xf0);
        uVar11 = *(undefined4 *)(param_1 + 0xc);
        uVar10 = *(undefined4 *)(param_1 + 0xf8);
        iVar4 = FUN_00579970(*(undefined4 *)(param_1 + 0x100),*(undefined4 *)(param_1 + 0xf4));
        iVar7 = FUN_00579970(iVar4,uVar10);
        FUN_00538bfc(iVar9 + iVar4 * iVar3 * 8 + iVar7 * 0x10,iVar5,uVar11,fVar17);
        iVar9 = *(int *)(param_1 + 0xf0);
        uVar11 = *(undefined4 *)(param_1 + 0xc);
        uVar10 = *(undefined4 *)(param_1 + 0xf8);
        iVar4 = FUN_00579970(*(undefined4 *)(param_1 + 0x100),*(undefined4 *)(param_1 + 0xf4));
        iVar7 = FUN_00579970(iVar4,uVar10);
        FUN_00538bfc(iVar9 + iVar4 * iVar3 * 8 + iVar7 * 0x18,iVar5,uVar11,fVar18);
        iVar8 = *(int *)(param_1 + 0x6c);
        uVar11 = *(undefined4 *)(param_1 + 0xc);
        uVar10 = *(undefined4 *)(param_1 + 0x74);
        iVar4 = FUN_00579970(*(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x70));
        iVar7 = FUN_00579970(*(undefined4 *)(param_1 + 0x100),*(undefined4 *)(param_1 + 0xf4));
        iVar6 = *(int *)(param_1 + 0xf0);
        iVar9 = FUN_00579970(iVar7,*(undefined4 *)(param_1 + 0xf8));
        iVar5 = FUN_00579970(iVar4,uVar10);
        iVar5 = iVar8 + iVar4 * iVar3 * 8 + iVar5 * 0x18;
        FUN_00539448(iVar6 + iVar7 * iVar3 * 8 + iVar9 * 8,iVar5,uVar11,fVar19);
        iVar9 = *(int *)(param_1 + 0xf0);
        uVar11 = *(undefined4 *)(param_1 + 0xc);
        uVar10 = *(undefined4 *)(param_1 + 0xf8);
        iVar4 = FUN_00579970(*(undefined4 *)(param_1 + 0x100),*(undefined4 *)(param_1 + 0xf4));
        iVar7 = FUN_00579970(iVar4,uVar10);
        FUN_00538bfc(iVar9 + iVar4 * iVar3 * 8 + iVar7 * 0x10,iVar5,uVar11,fVar20);
        iVar9 = *(int *)(param_1 + 0xf0);
        uVar11 = *(undefined4 *)(param_1 + 0xc);
        uVar10 = *(undefined4 *)(param_1 + 0xf8);
        iVar4 = FUN_00579970(*(undefined4 *)(param_1 + 0x100),*(undefined4 *)(param_1 + 0xf4));
        iVar7 = FUN_00579970(iVar4,uVar10);
        FUN_00538bfc(iVar9 + iVar4 * iVar3 * 8 + iVar7 * 0x18,iVar5,uVar11,fVar13);
        iVar3 = 1;
        bVar2 = false;
      } while (bVar1);
      if (1 < *(int *)(param_1 + 0x3ac)) {
        FUN_003b7794(param_1 + 300,fVar26,fVar22,fVar25,fVar29,fVar21,fVar28,fVar24,fVar27,fVar23,
                     *(int *)(param_1 + 0x3ac));
        FUN_003b70c4(param_1 + 0xf0,*(undefined4 *)(param_1 + 0x3ac),*(int *)(param_1 + 0xc) / 2,
                     param_1 + 300,param_1 + 0x6c);
      }
    }
  }
  *(undefined1 *)(param_1 + 0xac) = 0;
  return 0;
}


// ==== 003b7794  FUN_003b7794  size=1564

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_003b7794(undefined4 param_1,float param_2,int param_3)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  byte bVar6;
  uint extraout_r0;
  float *extraout_r0_00;
  float *extraout_r0_01;
  float *extraout_r0_02;
  uint extraout_r0_03;
  uint uVar7;
  int iVar8;
  undefined1 (*pauVar9) [16];
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  bool bVar22;
  uint in_fpscr;
  uint uVar23;
  float fVar24;
  float extraout_s0;
  float extraout_s0_00;
  float __x;
  float __x_00;
  float *__sinx;
  float *__sinx_00;
  float *__sinx_01;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  float in_stack_00000014;
  uint in_stack_00000018;
  undefined4 local_70;
  float local_6c;
  undefined4 local_68;
  float local_64;
  undefined4 local_60;
  float local_5c;
  undefined4 local_58;
  float local_54;
  undefined4 local_50;
  float local_4c;
  undefined4 local_48;
  float local_44;
  
  uVar23 = in_fpscr & 0xfffffff | (uint)(in_stack_00000014 < 0.999999) << 0x1f |
           (uint)(in_stack_00000014 == 0.999999) << 0x1e |
           (uint)(0.999999 <= in_stack_00000014) << 0x1d;
  if ((int)uVar23 < 0) {
    uVar7 = in_fpscr & 0xfffffff | (uint)(in_stack_00000014 < -0.999999) << 0x1f |
            (uint)(in_stack_00000014 == -0.999999) << 0x1e;
    uVar23 = uVar7 | (uint)NAN(in_stack_00000014) << 0x1c;
    bVar6 = (byte)(uVar7 >> 0x18);
    if ((bool)(bVar6 >> 6 & 1) || bVar6 >> 7 != ((byte)(uVar23 >> 0x1c) & 1)) {
      fVar24 = atan2f(in_stack_00000014,param_2);
      __sinx = (float *)0x0;
      __sinx_00 = (float *)0x40490fdb;
      __sinx_01 = (float *)(extraout_r0_03 ^ 0x80000000);
    }
    else {
      fVar24 = acosf(in_stack_00000014);
      fVar24 = atan2f(fVar24,__x);
      fVar24 = atan2f(fVar24,__x_00);
      __sinx_00 = (float *)(extraout_r0 ^ 0x80000000);
      __sinx_01 = extraout_r0_00;
      __sinx = extraout_r0_01;
    }
  }
  else {
    fVar24 = atan2f(in_stack_00000014,param_2);
    __sinx_00 = (float *)0x0;
    __sinx = (float *)0x0;
    __sinx_01 = extraout_r0_02;
  }
  sincosf(fVar24,__sinx_01,&local_44);
  *(undefined4 *)(param_3 + 0x50) = 0x3f800000;
  *(undefined4 *)(param_3 + 0x78) = 0x3f800000;
  *(undefined4 *)(param_3 + 0x8c) = local_48;
  *(float *)(param_3 + 0x6c) = local_44;
  *(undefined4 *)(param_3 + 100) = local_48;
  *(float *)(param_3 + 0x84) = -local_44;
  if (1 < (int)in_stack_00000018) {
    uVar15 = 0;
    uVar7 = 2;
    do {
      iVar12 = *(int *)(param_3 + 0x98);
      if (uVar7 < 3) {
        iVar8 = 0;
      }
      else {
        if (uVar15 < 4) {
          iVar8 = 0;
          uVar16 = 2;
        }
        else {
          uVar20 = uVar15 & 0xfffffffc;
          pauVar9 = (undefined1 (*) [16])(iVar12 + 8);
          uVar16 = uVar20 + 2;
          uVar10 = uVar20;
          do {
            auVar26 = *pauVar9;
            pauVar9 = pauVar9 + 1;
            uVar10 = uVar10 - 4;
            auVar26 = VectorMultiplyAccumulate(auVar26,auVar26,4,0);
          } while (uVar10 != 0);
          auVar3._16_16_ = auVar26;
          auVar3._0_16_ = auVar26;
          auVar25 = VectorAdd(auVar26,auVar3._8_16_,4);
          uVar1 = CONCAT44(auVar25._4_4_,auVar25._4_4_);
          auVar26._8_8_ = uVar1;
          auVar26._0_8_ = uVar1;
          auVar26 = VectorAdd(auVar25,auVar26,4);
          iVar8 = auVar26._0_4_;
          if (uVar15 == uVar20) goto LAB_003b7a42;
        }
        do {
          iVar11 = *(int *)(iVar12 + uVar16 * 4);
          uVar16 = uVar16 + 1;
          iVar8 = iVar11 * iVar11 + iVar8;
        } while (uVar7 != uVar16);
      }
LAB_003b7a42:
      iVar11 = *(int *)(iVar12 + uVar7 * 4);
      iVar13 = *(int *)(param_3 + 0x90);
      iVar12 = iVar11 / 2;
      *(undefined4 *)(iVar13 + iVar8 * 4 + iVar12 * iVar11 * 4 + iVar12 * 4) = 0x3f800000;
      if (1 < iVar11) {
        iVar14 = 1;
        iVar17 = iVar11 * (iVar12 + -1) + iVar12;
        iVar21 = iVar11 * (iVar12 + 1) + iVar12;
        iVar18 = iVar13 + -4 + iVar17 * 4;
        iVar17 = iVar13 + 4 + iVar17 * 4;
        iVar19 = iVar13 + -4 + iVar21 * 4;
        iVar13 = iVar13 + 4 + iVar21 * 4;
        iVar8 = iVar8 * 4;
        iVar12 = iVar12 + -1;
        do {
          fVar24 = (float)VectorSignedToFloat(iVar14,(byte)(uVar23 >> 0x16) & 3);
          sincosf((float)__sinx_01 * fVar24,(float *)((float)__sinx_01 * fVar24),&local_4c);
          iVar14 = iVar14 + 1;
          *(undefined4 *)(iVar18 + iVar8) = local_50;
          *(float *)(iVar17 + iVar8) = local_4c;
          *(float *)(iVar19 + iVar8) = -local_4c;
          *(undefined4 *)(iVar13 + iVar8) = local_50;
          iVar18 = iVar18 + iVar11 * -4 + -4;
          iVar17 = iVar17 + iVar11 * -4 + 4;
          iVar19 = iVar19 + iVar11 * 4 + -4;
          iVar13 = iVar13 + iVar11 * 4 + 4;
          bVar22 = iVar12 != 0;
          iVar12 = iVar12 + -1;
          local_44 = local_4c;
        } while (bVar22);
      }
      uVar15 = uVar15 + 1;
      bVar22 = uVar7 != in_stack_00000018;
      uVar7 = uVar7 + 1;
    } while (bVar22);
  }
  *(undefined4 *)(param_3 + 0xa0) = 0x3f800000;
  *(undefined4 *)(param_3 + 0xdc) = 0x3f800000;
  *(undefined4 *)(param_3 + 0xc4) = 0x3f800000;
  *(undefined4 *)(param_3 + 200) = 0;
  *(undefined4 *)(param_3 + 0xd4) = 0;
  *(undefined4 *)(param_3 + 0xd8) = 0;
  *(undefined4 *)(param_3 + 0xcc) = 0;
  *(undefined4 *)(param_3 + 0xb4) = 0;
  *(undefined4 *)(param_3 + 0xb8) = 0xbf800000;
  *(undefined4 *)(param_3 + 0xbc) = 0;
  if (*(void **)(param_3 + 0xe0) != (void *)0x0) {
    memcpy(*(void **)(param_3 + 0xe0),&DAT_000f9fe0,*(int *)(param_3 + 0xe4) << 2);
    local_44 = extraout_s0;
  }
  sincosf(local_44,__sinx_00,&local_54);
  *(undefined4 *)(param_3 + 0xf0) = 0x3f800000;
  *(undefined4 *)(param_3 + 0x118) = 0x3f800000;
  *(undefined4 *)(param_3 + 300) = local_58;
  *(float *)(param_3 + 0x10c) = local_54;
  *(undefined4 *)(param_3 + 0x104) = local_58;
  *(float *)(param_3 + 0x124) = -local_54;
  if (1 < (int)in_stack_00000018) {
    uVar15 = 0;
    uVar7 = 2;
    do {
      iVar12 = *(int *)(param_3 + 0x138);
      if (uVar7 < 3) {
        iVar8 = 0;
      }
      else {
        if (uVar15 < 4) {
          iVar8 = 0;
          uVar16 = 2;
        }
        else {
          uVar20 = uVar15 & 0xfffffffc;
          pauVar9 = (undefined1 (*) [16])(iVar12 + 8);
          uVar16 = uVar20 + 2;
          uVar10 = uVar20;
          do {
            auVar26 = *pauVar9;
            pauVar9 = pauVar9 + 1;
            uVar10 = uVar10 - 4;
            auVar26 = VectorMultiplyAccumulate(auVar26,auVar26,4,0);
          } while (uVar10 != 0);
          auVar4._16_16_ = auVar26;
          auVar4._0_16_ = auVar26;
          auVar26 = VectorAdd(auVar26,auVar4._8_16_,4);
          uVar1 = CONCAT44(auVar26._4_4_,auVar26._4_4_);
          auVar25._8_8_ = uVar1;
          auVar25._0_8_ = uVar1;
          auVar26 = VectorAdd(auVar26,auVar25,4);
          iVar8 = auVar26._0_4_;
          if (uVar15 == uVar20) goto LAB_003b7bac;
        }
        do {
          iVar11 = *(int *)(iVar12 + uVar16 * 4);
          uVar16 = uVar16 + 1;
          iVar8 = iVar11 * iVar11 + iVar8;
        } while (uVar7 != uVar16);
      }
LAB_003b7bac:
      iVar11 = *(int *)(iVar12 + uVar7 * 4);
      iVar13 = *(int *)(param_3 + 0x130);
      iVar12 = iVar11 / 2;
      *(undefined4 *)(iVar13 + iVar8 * 4 + iVar12 * iVar11 * 4 + iVar12 * 4) = 0x3f800000;
      if (1 < iVar11) {
        iVar18 = 1;
        iVar19 = iVar11 * (iVar12 + 1) + iVar12;
        iVar14 = iVar11 * (iVar12 + -1) + iVar12;
        iVar17 = iVar13 + 4 + iVar19 * 4;
        iVar21 = iVar13 + 4 + iVar14 * 4;
        iVar14 = iVar13 + -4 + iVar14 * 4;
        iVar13 = iVar13 + -4 + iVar19 * 4;
        iVar8 = iVar8 * 4;
        iVar12 = iVar12 + -1;
        do {
          fVar24 = (float)VectorSignedToFloat(iVar18,(byte)(uVar23 >> 0x16) & 3);
          sincosf((float)__sinx_00 * fVar24,(float *)((float)__sinx_00 * fVar24),&local_5c);
          iVar18 = iVar18 + 1;
          *(undefined4 *)(iVar14 + iVar8) = local_60;
          *(float *)(iVar21 + iVar8) = local_5c;
          *(float *)(iVar13 + iVar8) = -local_5c;
          *(undefined4 *)(iVar17 + iVar8) = local_60;
          iVar14 = iVar14 + iVar11 * -4 + -4;
          iVar21 = iVar21 + iVar11 * -4 + 4;
          iVar13 = iVar13 + iVar11 * 4 + -4;
          iVar17 = iVar17 + iVar11 * 4 + 4;
          bVar22 = iVar12 != 0;
          iVar12 = iVar12 + -1;
          local_54 = local_5c;
        } while (bVar22);
      }
      uVar15 = uVar15 + 1;
      bVar22 = uVar7 != in_stack_00000018;
      uVar7 = uVar7 + 1;
    } while (bVar22);
  }
  *(undefined4 *)(param_3 + 0x164) = 0xbf800000;
  *(undefined4 *)(param_3 + 0x168) = 0;
  *(undefined4 *)(param_3 + 0x174) = 0;
  *(undefined4 *)(param_3 + 0x178) = 0;
  *(undefined4 *)(param_3 + 0x16c) = 0;
  *(undefined4 *)(param_3 + 0x154) = 0;
  *(undefined4 *)(param_3 + 0x158) = 0x3f800000;
  *(undefined4 *)(param_3 + 0x15c) = 0;
  *(undefined4 *)(param_3 + 0x17c) = 0x3f800000;
  *(undefined4 *)(param_3 + 0x140) = 0x3f800000;
  if (*(void **)(param_3 + 0x180) != (void *)0x0) {
    memcpy(*(void **)(param_3 + 0x180),&DAT_000f90bc,*(int *)(param_3 + 0x184) << 2);
    local_54 = extraout_s0_00;
  }
  sincosf(local_54,__sinx,&local_64);
  *(undefined4 *)(param_3 + 0x1b8) = 0x3f800000;
  *(undefined4 *)(param_3 + 400) = 0x3f800000;
  *(undefined4 *)(param_3 + 0x1cc) = local_68;
  *(float *)(param_3 + 0x1ac) = local_64;
  *(undefined4 *)(param_3 + 0x1a4) = local_68;
  *(float *)(param_3 + 0x1c4) = -local_64;
  if (1 < (int)in_stack_00000018) {
    uVar15 = 0;
    uVar7 = 2;
    do {
      iVar12 = *(int *)(param_3 + 0x1d8);
      if (uVar7 < 3) {
        iVar8 = 0;
      }
      else {
        if (uVar15 < 4) {
          iVar8 = 0;
          uVar16 = 2;
        }
        else {
          uVar20 = uVar15 & 0xfffffffc;
          pauVar9 = (undefined1 (*) [16])(iVar12 + 8);
          uVar16 = uVar20 + 2;
          uVar10 = uVar20;
          do {
            auVar26 = *pauVar9;
            pauVar9 = pauVar9 + 1;
            uVar10 = uVar10 - 4;
            auVar26 = VectorMultiplyAccumulate(auVar26,auVar26,4,0);
          } while (uVar10 != 0);
          auVar5._16_16_ = auVar26;
          auVar5._0_16_ = auVar26;
          auVar26 = VectorAdd(auVar26,auVar5._8_16_,4);
          uVar1 = CONCAT44(auVar26._4_4_,auVar26._4_4_);
          auVar2._8_8_ = uVar1;
          auVar2._0_8_ = uVar1;
          auVar26 = VectorAdd(auVar26,auVar2,4);
          iVar8 = auVar26._0_4_;
          if (uVar15 == uVar20) goto LAB_003b7cf6;
        }
        do {
          iVar11 = *(int *)(iVar12 + uVar16 * 4);
          uVar16 = uVar16 + 1;
          iVar8 = iVar11 * iVar11 + iVar8;
        } while (uVar7 != uVar16);
      }
LAB_003b7cf6:
      iVar11 = *(int *)(iVar12 + uVar7 * 4);
      iVar13 = *(int *)(param_3 + 0x1d0);
      iVar12 = iVar11 / 2;
      *(undefined4 *)(iVar13 + iVar8 * 4 + iVar12 * iVar11 * 4 + iVar12 * 4) = 0x3f800000;
      if (1 < iVar11) {
        iVar21 = iVar11 * (iVar12 + 1) + iVar12;
        iVar17 = iVar11 * (iVar12 + -1) + iVar12;
        iVar18 = iVar13 + 4 + iVar21 * 4;
        iVar14 = iVar13 + -4 + iVar21 * 4;
        iVar21 = iVar13 + 4 + iVar17 * 4;
        iVar17 = iVar13 + -4 + iVar17 * 4;
        iVar13 = 1;
        iVar8 = iVar8 * 4;
        iVar12 = iVar12 + -1;
        do {
          fVar24 = (float)VectorSignedToFloat(iVar13,(byte)(uVar23 >> 0x16) & 3);
          sincosf((float)__sinx * fVar24,(float *)((float)__sinx * fVar24),&local_6c);
          iVar13 = iVar13 + 1;
          *(undefined4 *)(iVar17 + iVar8) = local_70;
          *(float *)(iVar21 + iVar8) = local_6c;
          *(float *)(iVar14 + iVar8) = -local_6c;
          *(undefined4 *)(iVar18 + iVar8) = local_70;
          iVar17 = iVar17 + iVar11 * -4 + -4;
          iVar21 = iVar21 + iVar11 * -4 + 4;
          iVar14 = iVar14 + iVar11 * 4 + -4;
          iVar18 = iVar18 + iVar11 * 4 + 4;
          bVar22 = iVar12 != 0;
          iVar12 = iVar12 + -1;
        } while (bVar22);
      }
      uVar15 = uVar15 + 1;
      bVar22 = uVar7 != in_stack_00000018;
      uVar7 = uVar7 + 1;
    } while (bVar22);
  }
  iVar12 = param_3 + 0x1e0;
  FUN_003b7e78((undefined4 *)(param_3 + 0x50),(undefined4 *)(param_3 + 0xa0),iVar12);
  FUN_003b7e78(iVar12,(undefined4 *)(param_3 + 0xf0),param_3 + 0x230);
  FUN_003b7e78(param_3 + 0x230,param_3 + 0x140,iVar12);
  FUN_003b7e78(iVar12,param_3 + 400,param_3);
  return;
}


// ==== 003b7dc8  FUN_003b7dc8  size=174

undefined4 * FUN_003b7dc8(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  uVar5 = 0;
  uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0x13] = param_2;
  *param_1 = 0;
  param_1[1] = uVar6;
  param_1[2] = uVar7;
  param_1[3] = uVar8;
  param_1[0x10] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = uVar6;
  param_1[0xe] = uVar7;
  param_1[0xf] = uVar8;
  param_1[8] = 0;
  param_1[9] = uVar6;
  param_1[10] = uVar7;
  param_1[0xb] = uVar8;
  param_1[4] = 0;
  param_1[5] = uVar6;
  param_1[6] = uVar7;
  param_1[7] = uVar8;
  puVar1 = malloc(param_2 << 2);
  param_1[0x11] = 0;
  param_1[0x12] = puVar1;
  *puVar1 = 1;
  puVar1[1] = 3;
  if (2 < param_2) {
    iVar3 = param_1[0x11];
    puVar1[2] = 5;
    iVar3 = iVar3 + 0x19;
    param_1[0x11] = iVar3;
    if (param_2 != 3) {
      param_2 = param_2 + -3;
      iVar4 = 6;
      do {
        iVar3 = iVar4 + 1;
        param_2 = param_2 + -1;
        *(int *)(param_1[0x12] + iVar4 * 2) = iVar3;
        iVar4 = iVar4 + 2;
        iVar3 = iVar3 * iVar3 + param_1[0x11];
        param_1[0x11] = iVar3;
      } while (param_2 != 0);
    }
    pvVar2 = malloc(iVar3 << 2);
    param_1[0x10] = pvVar2;
  }
  param_1[0xc] = uVar5;
  param_1[0xd] = uVar6;
  param_1[0xe] = uVar7;
  param_1[0xf] = uVar8;
  *param_1 = uVar5;
  param_1[1] = uVar6;
  param_1[2] = uVar7;
  param_1[3] = uVar8;
  param_1[8] = uVar5;
  param_1[9] = uVar6;
  param_1[10] = uVar7;
  param_1[0xb] = uVar8;
  param_1[4] = uVar5;
  param_1[5] = uVar6;
  param_1[6] = uVar7;
  param_1[7] = uVar8;
  if (param_1[0x10] != 0) {
    FUN_0057a3f4(param_1[0x10],param_1[0x11] << 2);
  }
  return param_1;
}


// ==== 003b7e78  FUN_003b7e78  size=458

/* WARNING: Restarted to delay deadcode elimination for space: register */

uint FUN_003b7e78(int param_1,int param_2,int param_3)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  int iVar6;
  int iVar7;
  undefined1 (*pauVar8) [16];
  int iVar9;
  int iVar10;
  uint uVar11;
  float *pfVar12;
  int iVar13;
  uint uVar14;
  float *pfVar15;
  uint uVar16;
  uint uVar17;
  float *pfVar18;
  float *pfVar19;
  uint uVar20;
  float *pfVar21;
  uint uVar22;
  float fVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  
  uVar14 = *(uint *)(param_1 + 0x4c);
  FUN_00539c42();
  if (2 < (int)uVar14) {
    uVar17 = 2;
    uVar22 = 0;
    do {
      if (uVar17 < 3) {
        iVar6 = 0;
        pfVar18 = *(float **)(param_1 + 0x40);
        iVar13 = *(int *)(param_3 + 0x40);
        iVar10 = *(int *)(*(int *)(param_1 + 0x48) + uVar17 * 4);
      }
      else {
        uVar20 = uVar22 & 0xfffffffc;
        if (uVar22 < 4) {
          iVar13 = 0;
          uVar16 = 2;
LAB_003b7f12:
          do {
            iVar6 = *(int *)(*(int *)(param_3 + 0x48) + uVar16 * 4);
            uVar16 = uVar16 + 1;
            iVar13 = iVar6 * iVar6 + iVar13;
          } while (uVar17 != uVar16);
        }
        else {
          pauVar8 = (undefined1 (*) [16])(*(int *)(param_3 + 0x48) + 8);
          uVar16 = uVar20 + 2;
          uVar11 = uVar20;
          do {
            auVar25 = *pauVar8;
            pauVar8 = pauVar8 + 1;
            uVar11 = uVar11 - 4;
            auVar25 = VectorMultiplyAccumulate(auVar25,auVar25,4,0);
          } while (uVar11 != 0);
          auVar3._16_16_ = auVar25;
          auVar3._0_16_ = auVar25;
          auVar24 = VectorAdd(auVar25,auVar3._8_16_,4);
          uVar1 = CONCAT44(auVar24._4_4_,auVar24._4_4_);
          auVar25._8_8_ = uVar1;
          auVar25._0_8_ = uVar1;
          auVar25 = VectorAdd(auVar24,auVar25,4);
          iVar13 = auVar25._0_4_;
          if (uVar22 != uVar20) goto LAB_003b7f12;
        }
        iVar6 = *(int *)(param_1 + 0x48);
        if (uVar22 < 4) {
          iVar7 = 0;
          uVar16 = 2;
LAB_003b7f66:
          do {
            iVar10 = *(int *)(iVar6 + uVar16 * 4);
            uVar16 = uVar16 + 1;
            iVar7 = iVar10 * iVar10 + iVar7;
          } while (uVar17 != uVar16);
        }
        else {
          pauVar8 = (undefined1 (*) [16])(iVar6 + 8);
          uVar16 = uVar20 + 2;
          uVar11 = uVar20;
          do {
            auVar25 = *pauVar8;
            pauVar8 = pauVar8 + 1;
            uVar11 = uVar11 - 4;
            auVar25 = VectorMultiplyAccumulate(auVar25,auVar25,4,0);
          } while (uVar11 != 0);
          auVar4._16_16_ = auVar25;
          auVar4._0_16_ = auVar25;
          auVar25 = VectorAdd(auVar25,auVar4._8_16_,4);
          uVar1 = CONCAT44(auVar25._4_4_,auVar25._4_4_);
          auVar24._8_8_ = uVar1;
          auVar24._0_8_ = uVar1;
          auVar25 = VectorAdd(auVar25,auVar24,4);
          iVar7 = auVar25._0_4_;
          if (uVar22 != uVar20) goto LAB_003b7f66;
        }
        iVar13 = *(int *)(param_3 + 0x40) + iVar13 * 4;
        iVar10 = *(int *)(iVar6 + uVar17 * 4);
        pfVar18 = (float *)(*(int *)(param_1 + 0x40) + iVar7 * 4);
        if (uVar17 < 3) {
          iVar6 = 0;
        }
        else {
          if (uVar22 < 4) {
            iVar6 = 0;
            uVar16 = 2;
          }
          else {
            pauVar8 = (undefined1 (*) [16])(*(int *)(param_2 + 0x48) + 8);
            uVar16 = uVar20 + 2;
            uVar11 = uVar20;
            do {
              auVar25 = *pauVar8;
              pauVar8 = pauVar8 + 1;
              uVar11 = uVar11 - 4;
              auVar25 = VectorMultiplyAccumulate(auVar25,auVar25,4,0);
            } while (uVar11 != 0);
            auVar5._16_16_ = auVar25;
            auVar5._0_16_ = auVar25;
            auVar25 = VectorAdd(auVar25,auVar5._8_16_,4);
            uVar1 = CONCAT44(auVar25._4_4_,auVar25._4_4_);
            auVar2._8_8_ = uVar1;
            auVar2._0_8_ = uVar1;
            auVar25 = VectorAdd(auVar25,auVar2,4);
            iVar6 = auVar25._0_4_;
            if (uVar22 == uVar20) goto LAB_003b7fde;
          }
          do {
            iVar7 = *(int *)(*(int *)(param_2 + 0x48) + uVar16 * 4);
            uVar16 = uVar16 + 1;
            iVar6 = iVar7 * iVar7 + iVar6;
          } while (uVar17 != uVar16);
        }
      }
LAB_003b7fde:
      if (0 < iVar10) {
        pfVar19 = (float *)(*(int *)(param_2 + 0x40) + iVar6 * 4);
        iVar6 = 0;
        do {
          iVar9 = 0;
          pfVar12 = pfVar19;
          pfVar15 = pfVar18;
          iVar7 = iVar10;
          fVar23 = 0.0;
          pfVar21 = pfVar19;
          do {
            do {
              iVar7 = iVar7 + -1;
              fVar23 = fVar23 + *pfVar15 * *pfVar12;
              pfVar12 = pfVar12 + iVar10;
              pfVar15 = pfVar15 + 1;
            } while (iVar7 != 0);
            iVar7 = iVar9 + iVar6 * iVar10;
            iVar9 = iVar9 + 1;
            pfVar12 = pfVar21 + 1;
            *(float *)(iVar13 + iVar7 * 4) = fVar23;
            pfVar15 = pfVar18;
            iVar7 = iVar10;
            fVar23 = 0.0;
            pfVar21 = pfVar12;
          } while (iVar9 != iVar10);
          iVar6 = iVar6 + 1;
          pfVar18 = pfVar18 + iVar10;
        } while (iVar6 != iVar10);
      }
      uVar17 = uVar17 + 1;
      uVar22 = uVar22 + 1;
    } while (uVar17 != uVar14);
  }
  return uVar14;
}


// ==== 003b8048  FUN_003b8048  size=24

float FUN_003b8048(float param_1)

{
  float extraout_r0;
  
  logf(param_1);
  return extraout_r0 / 0.6931472;
}


// ==== 003b8064  FUN_003b8064  size=58

int * FUN_003b8064(int *param_1)

{
  FUN_0055d210(param_1[0x38]);
  FUN_003b5a24(param_1[0x39]);
  FUN_003b5a24(param_1[0x3a]);
  FUN_003b5a24(param_1[0x3b]);
  FUN_003b5a24(param_1[0x3c]);
  if (*param_1 != 0) {
    FUN_003b5a24();
  }
  return param_1;
}


// ==== 003b80a0  FUN_003b80a0  size=1052

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_003b80a0(int *param_1)

{
  uint uVar1;
  byte bVar2;
  undefined4 *puVar3;
  float *pfVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  float extraout_r0;
  float extraout_r0_00;
  float *pfVar8;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  float *pfVar9;
  int iVar10;
  int iVar11;
  uint in_fpscr;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  float local_88;
  undefined8 local_84;
  undefined8 uStack_7c;
  float local_74;
  float local_70;
  float local_6c;
  
  puVar3 = (undefined4 *)FUN_003b5a08(0x80);
  pfVar4 = (float *)FUN_003b5a08(0x200);
  uVar5 = FUN_0055cce0(0x80,1);
  iVar6 = FUN_0055cce0(0x100,0);
  param_1[0x38] = iVar6;
  param_1[3] = 0xd00;
  param_1[1] = 0xd;
  param_1[2] = 0x100;
  iVar6 = FUN_003b5a08(0x1a00);
  *param_1 = iVar6;
  FUN_0057a3f4(iVar6,param_1[3] << 3);
  iVar6 = 0;
  do {
    auVar19._8_8_ = 0xc24ccccdc25c0000;
    auVar19._0_8_ = 0xc265999ac2600000;
    fVar16 = (float)(&DAT_000faedc)[iVar6 * 8] + -50.2;
    auVar19 = FloatVectorAdd(*(undefined1 (*) [16])(&DAT_000faee0 + iVar6 * 4),auVar19,2);
    auVar20._8_8_ = CONCAT44(fVar16,fVar16);
    auVar20._0_8_ = CONCAT44(fVar16,fVar16);
    fVar15 = ((float)(&DAT_000faef8)[iVar6 * 8] + -38.0) - fVar16;
    local_88 = 0.0;
    fVar12 = ((float)(&DAT_000faef4)[iVar6 * 8] + -46.4) - fVar16;
    auVar20 = FloatVectorSub(auVar19,auVar20,2,0x20);
    fVar18 = ((float)(&DAT_000faef0)[iVar6 * 8] + -46.3) - fVar16;
    local_84 = auVar20._0_8_;
    uStack_7c = auVar20._8_8_;
    local_74 = fVar18;
    local_70 = fVar12;
    local_6c = fVar15;
    FUN_0057a3f4(puVar3,0x200);
    fVar17 = 125.0;
    *puVar3 = 0x3f800000;
    iVar10 = 1;
    iVar7 = 0;
    do {
      fVar13 = (float)VectorSignedToFloat(iVar10,(byte)(in_fpscr >> 0x16) & 3);
      fVar14 = fVar13 * 48000.0 * 0.0078125;
      iVar11 = iVar7;
      pfVar8 = &local_88 + iVar7;
      fVar13 = fVar17;
      do {
        fVar17 = fVar13;
        pfVar9 = pfVar8;
        iVar7 = iVar11;
        pfVar8 = pfVar9 + 1;
        fVar13 = fVar17 + fVar17;
        uVar1 = in_fpscr & 0xfffffff | (uint)(fVar14 < fVar13) << 0x1f |
                (uint)(fVar14 == fVar13) << 0x1e;
        in_fpscr = uVar1 | (uint)(NAN(fVar14) || NAN(fVar13)) << 0x1c;
        bVar2 = (byte)(uVar1 >> 0x18);
        if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) break;
        iVar11 = iVar7 + 1;
      } while (iVar7 < 6);
      fVar14 = (float)FUN_003b8048(fVar14 / fVar17);
      fVar13 = (float)FUN_003b8048(fVar13 / fVar17);
      expf((((1.0 - fVar14 / fVar13) * *pfVar9 + (fVar14 / fVar13) * *pfVar8) / 20.0) * 2.3025851);
      pfVar8 = (float *)(puVar3 + iVar10);
      iVar10 = iVar10 + 1;
      fVar13 = 0.0;
      if (0.0 < extraout_r0) {
        fVar13 = extraout_r0;
      }
      in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar13 < 1.0) << 0x1f | (uint)(fVar13 == 1.0) << 0x1e
                 | (uint)(1.0 <= fVar13) << 0x1d;
      fVar14 = 1.0;
      if ((int)in_fpscr < 0) {
        fVar14 = fVar13;
      }
      *pfVar8 = fVar14;
    } while (iVar10 != 0x41);
    FUN_0057a3f4(pfVar4,0x800);
    thunk_FUN_003b4e20(puVar3,pfVar4,0x41);
    iVar7 = 8;
    pfVar8 = pfVar4 + 0xfe;
    do {
      pfVar9 = (float *)((int)pfVar4 + iVar7);
      iVar7 = iVar7 + 8;
      *pfVar8 = *pfVar9;
      pfVar8 = pfVar8 + -2;
    } while (iVar7 != 0x208);
    FUN_0055f560(uVar5,pfVar4,pfVar4,0);
    pfVar8 = pfVar4 + 0xfe;
    iVar7 = 0;
    do {
      fVar17 = *pfVar8;
      fVar13 = pfVar8[1];
      iVar10 = iVar7 + 8;
      pfVar8 = pfVar8 + -2;
      *(float *)((int)pfVar4 + iVar7 + 8) = fVar17 + *(float *)((int)pfVar4 + iVar7 + 8);
      *(float *)((int)pfVar4 + iVar7 + 0xc) = *(float *)((int)pfVar4 + iVar7 + 0xc) - fVar13;
      iVar7 = iVar10;
    } while (iVar10 != 0x200);
    FUN_0057a3f4(pfVar4 + 0x82,0x1f8);
    iVar7 = 0;
    FUN_0055f560(uVar5,pfVar4,pfVar4,0);
    thunk_FUN_003b5110(pfVar4,puVar3,0x3c000000,0x80);
    pfVar4[1] = 0.0;
    FUN_0055f560(uVar5,pfVar4,pfVar4,0);
    expf((fVar16 / 20.0) * 2.3025851);
    pfVar8 = pfVar4;
    do {
      pfVar9 = (float *)((int)pfVar4 + iVar7);
      iVar7 = iVar7 + 8;
      *pfVar8 = extraout_r0_00 * *pfVar9 * 0.0078125;
      pfVar8 = pfVar8 + 1;
    } while (iVar7 != 0x400);
    FUN_0057a3f4(pfVar4 + 0x80,0x200);
    iVar10 = *param_1;
    iVar11 = param_1[0x38];
    iVar7 = FUN_00579970(param_1[3],param_1[1]);
    FUN_0055f548(iVar11,pfVar4,iVar10 + iVar6 * iVar7 * 8,0);
    expf((((auVar20._0_4_ + 0.0) * 0.5) / 20.0) * 2.3025851);
    expf((((auVar20._4_4_ + auVar20._8_4_) * 0.5) / 20.0) * 2.3025851);
    expf((((auVar20._12_4_ + fVar18) * 0.5) / 20.0) * 2.3025851);
    expf((((fVar12 + fVar15) * 0.5) / 20.0) * 2.3025851);
    iVar7 = iVar6 + 1;
    param_1[iVar6 * 4 + 7] = (int)(extraout_r0_00 * extraout_r0_04);
    param_1[iVar6 * 4 + 6] = (int)(extraout_r0_00 * extraout_r0_03);
    param_1[iVar6 * 4 + 5] = (int)(extraout_r0_00 * extraout_r0_02);
    param_1[iVar6 * 4 + 4] = (int)(extraout_r0_00 * extraout_r0_01);
    iVar6 = iVar7;
    if (iVar7 == 0xd) {
      FUN_0055d210(uVar5);
      FUN_003b5a24(pfVar4);
      FUN_003b5a24(puVar3);
      iVar6 = FUN_003b5a08(0x100);
      param_1[0x39] = iVar6;
      iVar6 = FUN_003b5a08(0x100);
      param_1[0x3a] = iVar6;
      FUN_0057a3f4(iVar6,0x400);
      iVar6 = FUN_003b5a08(0x100);
      param_1[0x3b] = iVar6;
      iVar6 = FUN_003b5a08(0x100);
      param_1[0x3c] = iVar6;
      return;
    }
  } while( true );
}


// ==== 003b84f8  FUN_003b84f8  size=366

void FUN_003b84f8(float param_1,float param_2,int *param_3,float param_4,void *param_5,void *param_6
                 ,int param_7)

{
  float extraout_r0;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  size_t __n;
  int iVar5;
  
  fmodf(param_1,param_2);
  iVar3 = *param_3;
  iVar4 = param_3[0x39];
  iVar5 = (int)(ABS(param_4) / 15.0);
  iVar1 = FUN_00579970(param_3[3],param_3[1]);
  iVar2 = iVar1 * iVar5;
  if (10 < iVar5) {
    iVar5 = 0xb;
  }
  FUN_005390e0(iVar3 + iVar2 * 8,iVar3 + iVar1 * (iVar5 + 1) * 8,iVar4,0x100,
               1.0 - extraout_r0 / 15.0,extraout_r0 / 15.0);
  __n = param_7 << 2;
  memcpy((void *)param_3[0x3a],param_5,__n);
  FUN_0057a3f4(param_3[0x3a] + param_7 * 4,__n);
  FUN_0055f548(param_3[0x38],param_3[0x3a],param_3[0x3b],0,0);
  FUN_0057a3f4(param_3[0x3c],0x400);
  FUN_0055f410(param_3[0x38],param_3[0x3b],param_3[0x39],param_3[0x3c],0x3b800000);
  FUN_0055f548(param_3[0x38],param_3[0x3c],param_3[0x3a],0,1);
  memcpy(param_5,(void *)param_3[0x3a],__n);
  memcpy((void *)param_3[0x3a],param_6,__n);
  FUN_0057a3f4(param_3[0x3a] + param_7 * 4,__n);
  FUN_0055f548(param_3[0x38],param_3[0x3a],param_3[0x3b],0,0);
  FUN_0057a3f4(param_3[0x3c],0x400);
  FUN_0055f410(param_3[0x38],param_3[0x3b],param_3[0x39],param_3[0x3c],0x3b800000);
  FUN_0055f548(param_3[0x38],param_3[0x3c],param_3[0x3a],0,1);
  memcpy(param_6,(void *)param_3[0x3a],__n);
  return;
}


// ==== 003b8666  FUN_003b8666  size=176

void FUN_003b8666(float param_1,float param_2,int param_3,float param_4,float *param_5)

{
  float extraout_r0;
  float *pfVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  
  fmodf(param_1,param_2);
  iVar3 = (int)(ABS(param_4) / 15.0);
  fVar2 = extraout_r0 / 15.0;
  fVar4 = 1.0 - fVar2;
  pfVar1 = (float *)(param_3 + 0x10 + iVar3 * 0x10);
  if (10 < iVar3) {
    iVar3 = 0xb;
  }
  iVar3 = param_3 + 0x10 + iVar3 * 0x10;
  *param_5 = fVar4 * *pfVar1 + fVar2 * *(float *)(iVar3 + 0x10);
  param_5[1] = fVar4 * pfVar1[1] + fVar2 * *(float *)(iVar3 + 0x14);
  param_5[2] = fVar4 * pfVar1[2] + fVar2 * *(float *)(iVar3 + 0x18);
  param_5[3] = fVar4 * pfVar1[3] + fVar2 * *(float *)(iVar3 + 0x1c);
  return;
}


// ==== 003b8720  FUN_003b8720  size=244

undefined1 * FUN_003b8720(undefined1 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar1 = 0;
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = uVar2;
  *(undefined4 *)(param_1 + 0xc) = uVar3;
  *(undefined4 *)(param_1 + 0x10) = uVar4;
  *(undefined8 *)(param_1 + 0x14) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x1c) = 0;
  *(undefined8 *)(param_1 + 0x24) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x2c) = 0;
  param_1[0x38] = 0;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 0x34) = 0x3f800000;
  FUN_0057a3f4(param_1 + 0x3c,0x84);
  param_1[0x134] = 0;
  *(undefined4 *)(param_1 + 0xc4) = uVar1;
  *(undefined4 *)(param_1 + 200) = uVar2;
  *(undefined4 *)(param_1 + 0xcc) = uVar3;
  *(undefined4 *)(param_1 + 0xd0) = uVar4;
  *(undefined4 *)(param_1 + 0xd4) = uVar1;
  *(undefined4 *)(param_1 + 0xd8) = uVar2;
  *(undefined4 *)(param_1 + 0xdc) = uVar3;
  *(undefined4 *)(param_1 + 0xe0) = uVar4;
  *(undefined4 *)(param_1 + 0xe4) = uVar1;
  *(undefined4 *)(param_1 + 0xe8) = uVar2;
  *(undefined4 *)(param_1 + 0xec) = uVar3;
  *(undefined4 *)(param_1 + 0xf0) = uVar4;
  *(undefined4 *)(param_1 + 0xf4) = uVar1;
  *(undefined4 *)(param_1 + 0xf8) = uVar2;
  *(undefined4 *)(param_1 + 0xfc) = uVar3;
  *(undefined4 *)(param_1 + 0x100) = uVar4;
  *(undefined4 *)(param_1 + 0x100) = uVar1;
  *(undefined4 *)(param_1 + 0x104) = uVar2;
  *(undefined4 *)(param_1 + 0x108) = uVar3;
  *(undefined4 *)(param_1 + 0x10c) = uVar4;
  *(undefined8 *)(param_1 + 0x120) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x128) = 0;
  *(undefined8 *)(param_1 + 0x110) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x118) = 0;
  *(undefined2 *)(param_1 + 0xc0) = 1;
  *(undefined4 *)(param_1 + 0x130) = 0x3f800000;
  FUN_0057a3f4(param_1 + 0x138,0x84);
  *(undefined4 *)(param_1 + 0x1c0) = uVar1;
  *(undefined4 *)(param_1 + 0x1c4) = uVar2;
  *(undefined4 *)(param_1 + 0x1c8) = uVar3;
  *(undefined4 *)(param_1 + 0x1cc) = uVar4;
  *(undefined4 *)(param_1 + 0x1d0) = uVar1;
  *(undefined4 *)(param_1 + 0x1d4) = uVar2;
  *(undefined4 *)(param_1 + 0x1d8) = uVar3;
  *(undefined4 *)(param_1 + 0x1dc) = uVar4;
  *(undefined4 *)(param_1 + 0x1e0) = uVar1;
  *(undefined4 *)(param_1 + 0x1e4) = uVar2;
  *(undefined4 *)(param_1 + 0x1e8) = uVar3;
  *(undefined4 *)(param_1 + 0x1ec) = uVar4;
  *(undefined4 *)(param_1 + 0x1f0) = uVar1;
  *(undefined4 *)(param_1 + 500) = uVar2;
  *(undefined4 *)(param_1 + 0x1f8) = uVar3;
  *(undefined4 *)(param_1 + 0x1fc) = uVar4;
  *(undefined4 *)(param_1 + 0x200) = uVar1;
  *(undefined4 *)(param_1 + 0x204) = uVar2;
  *(undefined4 *)(param_1 + 0x208) = uVar3;
  *(undefined4 *)(param_1 + 0x20c) = uVar4;
  *(undefined4 *)(param_1 + 0x210) = uVar1;
  *(undefined4 *)(param_1 + 0x214) = uVar2;
  *(undefined4 *)(param_1 + 0x218) = uVar3;
  *(undefined4 *)(param_1 + 0x21c) = uVar4;
  *(undefined4 *)(param_1 + 0x220) = 0x42480000;
  *(undefined4 *)(param_1 + 0x224) = 0x43800000;
  *(undefined4 *)(param_1 + 0x228) = 0x3f666666;
  *(undefined4 *)(param_1 + 0x22c) = 0;
  *(undefined2 *)(param_1 + 0x1bc) = 1;
  *(undefined4 *)(param_1 + 0x230) = 0;
  FUN_003b8830(param_1,0x200);
  return param_1;
}


// ==== 003b8830  FUN_003b8830  size=128

void FUN_003b8830(int param_1,int param_2)

{
  void *pvVar1;
  undefined4 *puVar2;
  int iVar3;
  size_t sVar4;
  
  if (*(int *)(param_1 + 0x22c) < param_2) {
    FUN_003b88bc(param_1);
    sVar4 = param_2 * 0xc;
    pvVar1 = malloc(sVar4);
    *(void **)(param_1 + 0x200) = pvVar1;
    pvVar1 = malloc(sVar4);
    *(void **)(param_1 + 0x204) = pvVar1;
    pvVar1 = malloc(sVar4);
    *(void **)(param_1 + 0x208) = pvVar1;
    pvVar1 = malloc(param_2 << 4);
    sVar4 = param_2 << 2;
    *(void **)(param_1 + 0x20c) = pvVar1;
    puVar2 = malloc(sVar4);
    *(undefined4 **)(param_1 + 0x214) = puVar2;
    if ((0 < param_2) && (*puVar2 = 0xffffffff, param_2 != 1)) {
      iVar3 = 1;
      do {
        *(undefined4 *)(*(int *)(param_1 + 0x214) + iVar3 * 4) = 0xffffffff;
        iVar3 = iVar3 + 1;
      } while (param_2 != iVar3);
    }
    pvVar1 = malloc(sVar4);
    *(void **)(param_1 + 0x210) = pvVar1;
    FUN_0057a3f4(pvVar1,sVar4);
  }
  *(int *)(param_1 + 0x22c) = param_2;
  return;
}


// ==== 003b88b0  FUN_003b88b0  size=12

undefined4 FUN_003b88b0(undefined4 param_1)

{
  FUN_003b88bc();
  return param_1;
}


// ==== 003b88bc  FUN_003b88bc  size=106

void FUN_003b88bc(int param_1)

{
  if (*(void **)(param_1 + 0x200) != (void *)0x0) {
    free(*(void **)(param_1 + 0x200));
    *(undefined4 *)(param_1 + 0x200) = 0;
  }
  if (*(void **)(param_1 + 0x204) != (void *)0x0) {
    free(*(void **)(param_1 + 0x204));
    *(undefined4 *)(param_1 + 0x204) = 0;
  }
  if (*(void **)(param_1 + 0x208) != (void *)0x0) {
    free(*(void **)(param_1 + 0x208));
    *(undefined4 *)(param_1 + 0x208) = 0;
  }
  if (*(void **)(param_1 + 0x20c) != (void *)0x0) {
    free(*(void **)(param_1 + 0x20c));
    *(undefined4 *)(param_1 + 0x20c) = 0;
  }
  if (*(void **)(param_1 + 0x214) != (void *)0x0) {
    free(*(void **)(param_1 + 0x214));
    *(undefined4 *)(param_1 + 0x214) = 0;
  }
  if (*(void **)(param_1 + 0x210) == (void *)0x0) {
    return;
  }
  free(*(void **)(param_1 + 0x210));
  *(undefined4 *)(param_1 + 0x210) = 0;
  return;
}


// ==== 003b8926  FUN_003b8926  size=148

void FUN_003b8926(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  float fVar2;
  
  FUN_003b89bc();
  FUN_003b8e90(param_1,param_2);
  FUN_003b9a0c(param_1,param_2,param_3);
  iVar1 = *(int *)(param_1 + 0x230);
  fVar2 = *(float *)(iVar1 + 0x2d8);
  if (*(float *)(param_1 + 0x1f0) != fVar2) {
    *(undefined1 *)(param_1 + 0x1bd) = 1;
    *(float *)(param_1 + 0x1f0) = fVar2;
  }
  fVar2 = *(float *)(iVar1 + 0x2dc);
  if (*(float *)(param_1 + 500) != fVar2) {
    *(undefined1 *)(param_1 + 0x1bd) = 1;
    *(float *)(param_1 + 500) = fVar2;
  }
  fVar2 = *(float *)(iVar1 + 0x2e0);
  if (*(float *)(param_1 + 0x1f8) != fVar2) {
    *(undefined1 *)(param_1 + 0x1bd) = 1;
    *(float *)(param_1 + 0x1f8) = fVar2;
  }
  fVar2 = *(float *)(iVar1 + 0x2e4);
  if (*(float *)(param_1 + 0x1fc) != fVar2) {
    *(undefined1 *)(param_1 + 0x1bd) = 1;
    *(float *)(param_1 + 0x1fc) = fVar2;
  }
  return;
}


// ==== 003b89bc  FUN_003b89bc  size=1210

void FUN_003b89bc(int param_1,float *param_2,float param_3)

{
  float extraout_r0;
  int iVar1;
  float *pfVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  uint in_fpscr;
  uint uVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  int iVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_78;
  float local_74;
  float local_70;
  
  roundf(*(float *)(param_1 + 0x224) * param_3);
  iVar15 = (int)extraout_r0;
  uVar10 = in_fpscr & 0xfffffff | (uint)(extraout_r0 == -2.1474836e+09) << 0x1e |
           (uint)(-2.1474836e+09 <= extraout_r0) << 0x1d;
  if (!NAN(extraout_r0)) {
    iVar15 = 0x7fffffff;
  }
  bVar8 = (byte)(uVar10 >> 0x18);
  if (!(bool)(bVar8 >> 5 & 1) || (bool)(bVar8 >> 6)) {
    iVar15 = -0x80000000;
  }
  if (0 < iVar15) {
    fVar21 = 0.0;
    iVar6 = 0;
    do {
      iVar1 = rand();
      fVar11 = (float)VectorSignedToFloat(iVar1,(byte)(uVar10 >> 0x16) & 3);
      fVar11 = fVar11 * 4.656613e-10 * 6.2831855 + 0.0;
      sincosf(fVar11,(float *)fVar11,&local_8c);
      iVar1 = rand();
      fVar11 = (float)VectorSignedToFloat(iVar1,(byte)(uVar10 >> 0x16) & 3);
      pfVar2 = (float *)(*(int *)(param_1 + 0x208) + *(int *)(param_1 + 0x218) * 0xc);
      fVar11 = fVar11 * 4.656613e-10 + fVar11 * 4.656613e-10 + -1.0;
      pfVar2[1] = fVar11;
      fVar11 = SQRT(1.0 - fVar11 * fVar11);
      pfVar2[2] = local_8c * fVar11;
      *pfVar2 = local_90 * fVar11;
      iVar4 = *(int *)(param_1 + 0x218);
      fVar11 = *(float *)(*(int *)(param_1 + 0x230) + 0x28);
      iVar1 = *(int *)(param_1 + 0x208) + iVar4 * 0xc;
      local_78 = 0.0;
      local_74 = 0.0;
      local_70 = 0.0;
      local_88 = 0.0;
      local_84 = 0.0;
      local_80 = 0.0;
      if (*(code **)(param_1 + 4) != (code *)0x0) {
        fVar12 = 1.0 / fVar11;
        (**(code **)(param_1 + 4))
                  (fVar12 * *param_2,fVar12 * param_2[1],-(fVar12 * param_2[2]),
                   *(undefined4 *)(*(int *)(param_1 + 0x208) + iVar4 * 0xc),
                   *(undefined4 *)(iVar1 + 4),-*(float *)(iVar1 + 8),&local_78,&local_88,
                   *(int *)(param_1 + 0x20c) + iVar4 * 0x10,*(undefined4 *)(param_1 + 0x21c));
      }
      fVar17 = param_2[1] - fVar11 * local_74;
      fVar12 = *param_2 - fVar11 * local_78;
      fVar19 = param_2[2] - -(local_70 * fVar11);
      fVar18 = *(float *)(param_1 + 0x220) * *(float *)(param_1 + 0x220);
      fVar12 = fVar12 * fVar12 + fVar17 * fVar17 + fVar19 * fVar19;
      uVar10 = uVar10 & 0xfffffff | (uint)(fVar12 < fVar18) << 0x1f |
               (uint)(fVar12 == fVar18) << 0x1e;
      uVar9 = uVar10 | (uint)(NAN(fVar12) || NAN(fVar18)) << 0x1c;
      bVar8 = (byte)(uVar10 >> 0x18);
      fVar12 = fVar21;
      fVar17 = fVar21;
      fVar18 = fVar21;
      fVar19 = fVar21;
      fVar14 = fVar21;
      fVar22 = fVar21;
      if ((bool)(bVar8 >> 6 & 1) || bVar8 >> 7 != ((byte)(uVar9 >> 0x1c) & 1)) {
        fVar12 = local_80;
        fVar17 = fVar11 * local_78;
        fVar18 = fVar11 * local_74;
        fVar19 = local_88;
        fVar14 = local_84;
        fVar22 = -(local_70 * fVar11);
      }
      pfVar2 = (float *)(*(int *)(param_1 + 0x200) + *(int *)(param_1 + 0x218) * 0xc);
      *pfVar2 = fVar17;
      pfVar2[1] = fVar18;
      pfVar2[2] = fVar22;
      pfVar2 = (float *)(*(int *)(param_1 + 0x204) + *(int *)(param_1 + 0x218) * 0xc);
      *pfVar2 = fVar19;
      pfVar2[1] = fVar14;
      pfVar2[2] = -fVar12;
      *(undefined4 *)(*(int *)(param_1 + 0x214) + *(int *)(param_1 + 0x218) * 4) = 0xffffffff;
      FUN_00579ee0(*(int *)(param_1 + 0x218) + 1,*(undefined4 *)(param_1 + 0x22c));
      uVar10 = uVar9 & 0xfffffff | (uint)(fVar12 == 0.0) << 0x1e;
      *(undefined4 *)(param_1 + 0x218) = extraout_r1_00;
      bVar8 = 0;
      if ((byte)(uVar10 >> 0x1e) != 0) {
        uVar10 = uVar9 & 0xfffffff | (uint)(fVar14 == 0.0) << 0x1e;
        bVar8 = (byte)(uVar10 >> 0x1e);
      }
      if ((bVar8 == 0) ||
         (uVar10 = uVar10 & 0xfffffff | (uint)(fVar19 == 0.0) << 0x1e, (byte)(uVar10 >> 0x1e) == 0))
      {
        iVar1 = rand();
        fVar11 = (float)VectorSignedToFloat(iVar1,(byte)(uVar10 >> 0x16) & 3);
        fVar11 = fVar11 * 4.656613e-10 * 6.2831855 + 0.0;
        sincosf(fVar11,(float *)fVar11,&local_94);
        iVar1 = rand();
        fVar11 = (float)VectorSignedToFloat(iVar1,(byte)(uVar10 >> 0x16) & 3);
        fVar11 = fVar11 * 4.656613e-10 + fVar11 * 4.656613e-10 + -1.0;
        fVar13 = SQRT(1.0 - fVar11 * fVar11);
        fVar18 = fVar14 * 1e-05 + fVar18;
        fVar20 = (fVar14 * fVar11 + fVar19 * local_98 * fVar13) - fVar12 * local_94 * fVar13;
        uVar10 = uVar10 & 0xfffffff;
        fVar14 = local_94 * fVar13;
        if (fVar20 < 0.0) {
          fVar14 = -(local_94 * fVar13);
        }
        fVar16 = local_98 * fVar13;
        if (fVar20 < 0.0) {
          fVar16 = -(local_98 * fVar13);
          fVar11 = -fVar11;
        }
        pfVar2 = (float *)(*(int *)(param_1 + 0x208) + *(int *)(param_1 + 0x218) * 0xc);
        *pfVar2 = fVar16;
        pfVar2[1] = fVar11;
        pfVar2[2] = fVar14;
        fVar22 = fVar22 - fVar12 * 1e-05;
        iVar5 = *(int *)(param_1 + 0x218);
        iVar7 = *(int *)(param_1 + 0x200);
        iVar4 = *(int *)(param_1 + 0x204);
        fVar17 = fVar19 * 1e-05 + fVar17;
        iVar1 = *(int *)(param_1 + 0x208) + iVar5 * 0xc;
        local_78 = 0.0;
        local_74 = 0.0;
        local_70 = 0.0;
        fVar11 = *(float *)(*(int *)(param_1 + 0x230) + 0x28);
        local_88 = 0.0;
        local_84 = 0.0;
        local_80 = 0.0;
        if (*(code **)(param_1 + 4) != (code *)0x0) {
          fVar12 = 1.0 / fVar11;
          (**(code **)(param_1 + 4))
                    (fVar17 * fVar12,fVar18 * fVar12,-(fVar12 * fVar22),
                     *(undefined4 *)(*(int *)(param_1 + 0x208) + iVar5 * 0xc),
                     *(undefined4 *)(iVar1 + 4),-*(float *)(iVar1 + 8),&local_78,&local_88,
                     *(int *)(param_1 + 0x20c) + iVar5 * 0x10,*(undefined4 *)(param_1 + 0x21c));
        }
        fVar19 = fVar11 * local_78;
        fVar14 = fVar11 * local_74;
        fVar13 = -(local_70 * fVar11);
        fVar17 = fVar17 - fVar19;
        fVar18 = fVar18 - fVar14;
        fVar22 = fVar22 - fVar13;
        fVar12 = *(float *)(param_1 + 0x220) * *(float *)(param_1 + 0x220);
        fVar11 = fVar22 * fVar22 + fVar18 * fVar18 + fVar17 * fVar17;
        uVar9 = uVar10 & 0xfffffff | (uint)(fVar11 < fVar12) << 0x1f |
                (uint)(fVar11 == fVar12) << 0x1e;
        uVar10 = uVar9 | (uint)(NAN(fVar11) || NAN(fVar12)) << 0x1c;
        bVar8 = (byte)(uVar9 >> 0x18);
        fVar11 = local_84;
        fVar12 = local_88;
        fVar17 = local_80;
        if (!(bool)(bVar8 >> 6 & 1) && bVar8 >> 7 == ((byte)(uVar10 >> 0x1c) & 1)) {
          fVar11 = 0.0;
          fVar12 = 0.0;
          fVar19 = fVar21;
          fVar14 = fVar21;
          fVar13 = fVar21;
          fVar17 = fVar21;
        }
        pfVar3 = (float *)(iVar7 + iVar5 * 0xc);
        pfVar2 = (float *)(iVar4 + iVar5 * 0xc);
        *pfVar3 = fVar19;
        pfVar3[1] = fVar14;
        pfVar3[2] = fVar13;
        *pfVar2 = fVar12;
        pfVar2[1] = fVar11;
        pfVar2[2] = -fVar17;
        *(undefined4 *)(*(int *)(param_1 + 0x214) + *(int *)(param_1 + 0x218) * 4) = 0xffffffff;
        FUN_00579ee0(*(int *)(param_1 + 0x218) + 1,*(undefined4 *)(param_1 + 0x22c));
        iVar6 = iVar6 + 1;
        *(undefined4 *)(param_1 + 0x218) = extraout_r1;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar15);
  }
  return;
}


