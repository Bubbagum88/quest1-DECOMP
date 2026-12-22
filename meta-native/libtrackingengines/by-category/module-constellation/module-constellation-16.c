// module-constellation part 16 of 31. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00c85190  FUN_00c85190  [none]
//   00c85368  FUN_00c85368  [none]
//   00c8549c  FUN_00c8549c  [none]
//   00c857a4  FUN_00c857a4  [none]
//   00c85a34  FUN_00c85a34  [none]
//   00c85bec  FUN_00c85bec  [none]
//   00c85dbc  FUN_00c85dbc  [none]
//   00c8610c  FUN_00c8610c  [none]
//   00c86208  FUN_00c86208  [none]
//   00c86360  FUN_00c86360  [none]
//   00c86858  FUN_00c86858  [none]
//   00c86b60  FUN_00c86b60  [none]
//   00c87ec8  FUN_00c87ec8  [none]
//   00c88044  FUN_00c88044  [none]
//   00c886c0  FUN_00c886c0  [none]
//   00c88a04  FUN_00c88a04  [none]
//   00c8962c  FUN_00c8962c  [none]
//   00c89eb0  FUN_00c89eb0  [none]
//   00c8a738  FUN_00c8a738  [none]
//   00c8acac  FUN_00c8acac  [none]
//   00c8b200  FUN_00c8b200  [none]
//   00c8b4ac  FUN_00c8b4ac  [none]
//   00c8b72c  FUN_00c8b72c  [none]
//   00c8b868  FUN_00c8b868  [none]
//   00c8bb1c  FUN_00c8bb1c  [none]
//   00c8bc50  FUN_00c8bc50  [none]
//   00c8bda4  FUN_00c8bda4  [none]
//   00c8c038  FUN_00c8c038  [none]
//   00c8c17c  FUN_00c8c17c  [none]
//   00c8c270  FUN_00c8c270  [none]
//   00c8c314  FUN_00c8c314  [none]
//   00c8c5f4  FUN_00c8c5f4  [none]
//   00c8cf14  FUN_00c8cf14  [none]

// ==== 00c85190  FUN_00c85190  size=472

int FUN_00c85190(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  
  fVar3 = (float)param_2[1];
  fVar2 = (float)param_3[1];
  if ((float)param_1[1] <= fVar3) {
    if (fVar3 <= fVar2) {
      iVar1 = 0;
      if (fVar2 <= (float)param_4[1]) {
        return 0;
      }
      goto LAB_00c852b0;
    }
    uVar4 = *param_2;
    *param_2 = *param_3;
    *param_3 = uVar4;
    fVar2 = (float)param_2[1];
    param_2[1] = param_3[1];
    param_3[1] = fVar2;
    if ((float)param_1[1] <= (float)param_2[1]) goto LAB_00c852a0;
    uVar4 = *param_1;
    *param_1 = *param_2;
    *param_2 = uVar4;
    uVar4 = param_1[1];
    param_1[1] = param_2[1];
    param_2[1] = uVar4;
    fVar2 = (float)param_3[1];
  }
  else {
    uVar4 = *param_1;
    if (fVar2 < fVar3) {
      *param_1 = *param_3;
      *param_3 = uVar4;
      fVar2 = (float)param_1[1];
      iVar1 = 1;
      param_1[1] = param_3[1];
      param_3[1] = fVar2;
      if (fVar2 <= (float)param_4[1]) {
        return 1;
      }
      goto LAB_00c852b0;
    }
    *param_1 = *param_2;
    *param_2 = uVar4;
    fVar3 = (float)param_1[1];
    param_1[1] = param_2[1];
    param_2[1] = fVar3;
    fVar2 = (float)param_3[1];
    if (fVar3 <= fVar2) {
LAB_00c852a0:
      iVar1 = 1;
      if (fVar2 <= (float)param_4[1]) {
        return 1;
      }
      goto LAB_00c852b0;
    }
    uVar4 = *param_2;
    *param_2 = *param_3;
    *param_3 = uVar4;
    fVar2 = (float)param_2[1];
    param_2[1] = param_3[1];
    param_3[1] = fVar2;
  }
  iVar1 = 2;
  if (fVar2 <= (float)param_4[1]) {
    return 2;
  }
LAB_00c852b0:
  uVar4 = *param_3;
  *param_3 = *param_4;
  *param_4 = uVar4;
  uVar4 = param_3[1];
  param_3[1] = param_4[1];
  param_4[1] = uVar4;
  if ((float)param_2[1] <= (float)param_3[1]) {
    return iVar1 + 1;
  }
  uVar4 = *param_2;
  *param_2 = *param_3;
  *param_3 = uVar4;
  uVar4 = param_2[1];
  param_2[1] = param_3[1];
  param_3[1] = uVar4;
  if ((float)param_1[1] <= (float)param_2[1]) {
    return iVar1 + 2;
  }
  uVar4 = *param_1;
  *param_1 = *param_2;
  *param_2 = uVar4;
  uVar4 = param_1[1];
  param_1[1] = param_2[1];
  param_2[1] = uVar4;
  return iVar1 + 3;
}


// ==== 00c85368  FUN_00c85368  size=308

ulong FUN_00c85368(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                  undefined4 *param_5)

{
  int iVar1;
  ulong uVar2;
  undefined4 uVar3;
  
  uVar2 = FUN_00c85190();
  if ((float)param_5[1] < (float)param_4[1]) {
    uVar3 = *param_4;
    *param_4 = *param_5;
    *param_5 = uVar3;
    uVar3 = param_4[1];
    param_4[1] = param_5[1];
    param_5[1] = uVar3;
    iVar1 = (int)uVar2;
    if ((float)param_3[1] <= (float)param_4[1]) {
      return (ulong)(iVar1 + 1);
    }
    uVar3 = *param_3;
    *param_3 = *param_4;
    *param_4 = uVar3;
    uVar3 = param_3[1];
    param_3[1] = param_4[1];
    param_4[1] = uVar3;
    if ((float)param_2[1] <= (float)param_3[1]) {
      return (ulong)(iVar1 + 2);
    }
    uVar3 = *param_2;
    *param_2 = *param_3;
    *param_3 = uVar3;
    uVar3 = param_2[1];
    param_2[1] = param_3[1];
    param_3[1] = uVar3;
    if ((float)param_1[1] <= (float)param_2[1]) {
      return (ulong)(iVar1 + 3);
    }
    uVar3 = *param_1;
    uVar2 = (ulong)(iVar1 + 4);
    *param_1 = *param_2;
    *param_2 = uVar3;
    uVar3 = param_1[1];
    param_1[1] = param_2[1];
    param_2[1] = uVar3;
  }
  return uVar2;
}


// ==== 00c8549c  FUN_00c8549c  size=776

bool FUN_00c8549c(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  long lVar8;
  float fVar9;
  undefined4 uVar10;
  float fVar11;
  float fVar12;
  
  switch((long)param_2 - (long)param_1 >> 3) {
  case 0:
  case 1:
    return true;
  case 2:
    if ((float)param_1[1] <= (float)param_2[-1]) {
      return true;
    }
    uVar10 = *param_1;
    *param_1 = param_2[-2];
    param_2[-2] = uVar10;
    break;
  case 3:
    fVar11 = (float)param_1[3];
    fVar9 = (float)param_1[1];
    if (fVar9 <= fVar11) {
      if (fVar11 <= (float)param_2[-1]) {
        return true;
      }
      uVar10 = param_1[2];
      param_1[2] = param_2[-2];
      param_2[-2] = uVar10;
      uVar10 = param_1[3];
      param_1[3] = param_2[-1];
      param_2[-1] = uVar10;
      fVar9 = (float)param_1[1];
      if (fVar9 <= (float)param_1[3]) {
        return true;
      }
      uVar10 = *param_1;
      param_1[1] = param_1[3];
      param_1[3] = fVar9;
      *param_1 = param_1[2];
      param_1[2] = uVar10;
      return true;
    }
    uVar10 = *param_1;
    if (fVar11 <= (float)param_2[-1]) {
      uVar2 = param_1[2];
      param_1[2] = uVar10;
      param_1[1] = fVar11;
      param_1[3] = fVar9;
      *param_1 = uVar2;
      if (fVar9 <= (float)param_2[-1]) {
        return true;
      }
      param_1[2] = param_2[-2];
      param_2[-2] = uVar10;
      uVar10 = param_1[3];
      param_1[3] = param_2[-1];
      goto LAB_00c85534;
    }
    *param_1 = param_2[-2];
    param_2[-2] = uVar10;
    break;
  case 4:
    FUN_00c85190(param_1,param_1 + 2,param_1 + 4,param_2 + -2);
    return true;
  case 5:
    FUN_00c85368(param_1,param_1 + 2,param_1 + 4,param_1 + 6,param_2 + -2);
    return true;
  default:
    fVar12 = (float)param_1[3];
    fVar9 = (float)param_1[1];
    fVar11 = (float)param_1[5];
    if (fVar9 <= fVar12) {
      if (fVar11 < fVar12) {
        uVar10 = param_1[4];
        uVar2 = param_1[2];
        param_1[3] = fVar11;
        param_1[2] = uVar10;
        param_1[4] = uVar2;
        param_1[5] = fVar12;
        if (fVar11 < fVar9) {
          uVar2 = *param_1;
          *param_1 = uVar10;
          param_1[1] = fVar11;
          param_1[3] = fVar9;
          param_1[2] = uVar2;
        }
      }
    }
    else {
      uVar10 = *param_1;
      if (fVar12 <= fVar11) {
        uVar2 = param_1[2];
        param_1[2] = uVar10;
        param_1[1] = fVar12;
        *param_1 = uVar2;
        param_1[3] = fVar9;
        if (fVar9 <= fVar11) goto LAB_00c856d8;
        uVar2 = param_1[4];
        param_1[4] = uVar10;
        param_1[3] = fVar11;
        param_1[2] = uVar2;
      }
      else {
        uVar2 = param_1[4];
        param_1[4] = uVar10;
        param_1[1] = fVar11;
        *param_1 = uVar2;
      }
      param_1[5] = fVar9;
    }
LAB_00c856d8:
    if (param_1 + 6 != param_2) {
      lVar4 = 0;
      iVar5 = 0;
      puVar6 = param_1 + 4;
      puVar7 = param_1 + 6;
      do {
        fVar9 = (float)puVar7[1];
        if (fVar9 < (float)puVar6[1]) {
          uVar10 = *puVar7;
          lVar3 = lVar4;
          do {
            lVar8 = lVar3;
            *(undefined4 *)((long)param_1 + lVar8 + 0x18) =
                 *(undefined4 *)((long)param_1 + lVar8 + 0x10);
            *(undefined4 *)((long)param_1 + lVar8 + 0x1c) =
                 *(undefined4 *)((long)param_1 + lVar8 + 0x14);
            puVar6 = param_1;
            if (lVar8 == -0x10) goto LAB_00c856f8;
            lVar3 = lVar8 + -8;
          } while (fVar9 < *(float *)((long)param_1 + lVar8 + 0xc));
          puVar6 = (undefined4 *)((long)param_1 + lVar8 + 0x10);
LAB_00c856f8:
          iVar5 = iVar5 + 1;
          *puVar6 = uVar10;
          puVar6[1] = fVar9;
          if (iVar5 == 8) {
            return puVar7 + 2 == param_2;
          }
        }
        puVar1 = puVar7 + 2;
        lVar4 = lVar4 + 8;
        puVar6 = puVar7;
        puVar7 = puVar1;
      } while (puVar1 != param_2);
    }
    return true;
  }
  uVar10 = param_1[1];
  param_1[1] = param_2[-1];
LAB_00c85534:
  param_2[-1] = uVar10;
  return true;
}


// ==== 00c857a4  FUN_00c857a4  size=656

void FUN_00c857a4(undefined8 *param_1,long *param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_2;
  *param_1 = *puVar1;
  param_1[1] = puVar1[0x23];
  param_1[2] = puVar1[0x46];
  param_1[3] = puVar1[0x69];
  param_1[4] = puVar1[0x8c];
  param_1[5] = puVar1[0xaf];
  param_1[6] = puVar1[0xd2];
  param_1[7] = puVar1[0xf5];
  param_1[8] = puVar1[0x118];
  param_1[9] = puVar1[1];
  param_1[10] = puVar1[0x24];
  param_1[0xb] = puVar1[0x47];
  param_1[0xc] = puVar1[0x6a];
  param_1[0xd] = puVar1[0x8d];
  param_1[0xe] = puVar1[0xb0];
  param_1[0xf] = puVar1[0xd3];
  param_1[0x10] = puVar1[0xf6];
  param_1[0x11] = puVar1[0x119];
  param_1[0x12] = puVar1[2];
  param_1[0x13] = puVar1[0x25];
  param_1[0x14] = puVar1[0x48];
  param_1[0x15] = puVar1[0x6b];
  param_1[0x16] = puVar1[0x8e];
  param_1[0x17] = puVar1[0xb1];
  param_1[0x18] = puVar1[0xd4];
  param_1[0x19] = puVar1[0xf7];
  param_1[0x1a] = puVar1[0x11a];
  param_1[0x1b] = puVar1[3];
  param_1[0x1c] = puVar1[0x26];
  param_1[0x1d] = puVar1[0x49];
  param_1[0x1e] = puVar1[0x6c];
  param_1[0x1f] = puVar1[0x8f];
  param_1[0x20] = puVar1[0xb2];
  param_1[0x21] = puVar1[0xd5];
  param_1[0x22] = puVar1[0xf8];
  param_1[0x23] = puVar1[0x11b];
  param_1[0x24] = puVar1[4];
  param_1[0x25] = puVar1[0x27];
  param_1[0x26] = puVar1[0x4a];
  param_1[0x27] = puVar1[0x6d];
  param_1[0x28] = puVar1[0x90];
  param_1[0x29] = puVar1[0xb3];
  param_1[0x2a] = puVar1[0xd6];
  param_1[0x2b] = puVar1[0xf9];
  param_1[0x2c] = puVar1[0x11c];
  param_1[0x2d] = puVar1[5];
  param_1[0x2e] = puVar1[0x28];
  param_1[0x2f] = puVar1[0x4b];
  param_1[0x30] = puVar1[0x6e];
  param_1[0x31] = puVar1[0x91];
  param_1[0x32] = puVar1[0xb4];
  param_1[0x33] = puVar1[0xd7];
  param_1[0x34] = puVar1[0xfa];
  param_1[0x35] = puVar1[0x11d];
  param_1[0x36] = puVar1[6];
  param_1[0x37] = puVar1[0x29];
  param_1[0x38] = puVar1[0x4c];
  param_1[0x39] = puVar1[0x6f];
  param_1[0x3a] = puVar1[0x92];
  param_1[0x3b] = puVar1[0xb5];
  param_1[0x3c] = puVar1[0xd8];
  param_1[0x3d] = puVar1[0xfb];
  param_1[0x3e] = puVar1[0x11e];
  param_1[0x3f] = puVar1[7];
  param_1[0x40] = puVar1[0x2a];
  param_1[0x41] = puVar1[0x4d];
  param_1[0x42] = puVar1[0x70];
  param_1[0x43] = puVar1[0x93];
  param_1[0x44] = puVar1[0xb6];
  param_1[0x45] = puVar1[0xd9];
  param_1[0x46] = puVar1[0xfc];
  param_1[0x47] = puVar1[0x11f];
  param_1[0x48] = puVar1[8];
  param_1[0x49] = puVar1[0x2b];
  param_1[0x4a] = puVar1[0x4e];
  param_1[0x4b] = puVar1[0x71];
  param_1[0x4c] = puVar1[0x94];
  param_1[0x4d] = puVar1[0xb7];
  param_1[0x4e] = puVar1[0xda];
  param_1[0x4f] = puVar1[0xfd];
  param_1[0x50] = puVar1[0x120];
  return;
}


// ==== 00c85a34  FUN_00c85a34  size=440

undefined8 FUN_00c85a34(long *param_1)

{
  double *pdVar1;
  
  pdVar1 = (double *)*param_1;
  if (((((((((!NAN(*pdVar1)) && (!NAN(pdVar1[1]))) && (!NAN(pdVar1[2]))) &&
          ((!NAN(pdVar1[3]) && (!NAN(pdVar1[4]))))) &&
         ((!NAN(pdVar1[5]) && ((!NAN(pdVar1[6]) && (!NAN(pdVar1[7]))))))) && (!NAN(pdVar1[8]))) &&
       (((((!NAN(pdVar1[9]) && (!NAN(pdVar1[10]))) && (!NAN(pdVar1[0xb]))) &&
         (((!NAN(pdVar1[0xc]) && (!NAN(pdVar1[0xd]))) &&
          ((!NAN(pdVar1[0xe]) && ((!NAN(pdVar1[0xf]) && (!NAN(pdVar1[0x10]))))))))) &&
        ((!NAN(pdVar1[0x11]) &&
         (((!NAN(pdVar1[0x12]) && (!NAN(pdVar1[0x13]))) && (!NAN(pdVar1[0x14]))))))))) &&
      ((((!NAN(pdVar1[0x15]) && (!NAN(pdVar1[0x16]))) &&
        (((!NAN(pdVar1[0x17]) && ((!NAN(pdVar1[0x18]) && (!NAN(pdVar1[0x19]))))) &&
         (!NAN(pdVar1[0x1a]))))) &&
       ((((!NAN(pdVar1[0x1b]) && (!NAN(pdVar1[0x1c]))) && (!NAN(pdVar1[0x1d]))) &&
        ((!NAN(pdVar1[0x1e]) && (!NAN(pdVar1[0x1f]))))))))) &&
     ((!NAN(pdVar1[0x20]) && ((!NAN(pdVar1[0x21]) && (!NAN(pdVar1[0x22]))))))) {
    return 0;
  }
  return 1;
}


// ==== 00c85bec  FUN_00c85bec  size=436

void FUN_00c85bec(undefined8 param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  
  lVar2 = -0x2648;
  do {
    *(undefined8 *)(*param_2 + lVar2 + 0x2648) = 0;
    *(undefined8 *)(*param_2 + lVar2 + 0x2650) = 0;
    *(undefined8 *)(*param_2 + lVar2 + 0x2658) = 0;
    *(undefined8 *)(*param_2 + lVar2 + 0x2660) = 0;
    *(undefined8 *)(*param_2 + lVar2 + 0x2668) = 0;
    *(undefined8 *)(*param_2 + lVar2 + 0x2670) = 0;
    *(undefined8 *)(*param_2 + lVar2 + 0x2678) = 0;
    *(undefined8 *)(*param_2 + lVar2 + 0x2680) = 0;
    *(undefined8 *)(*param_2 + lVar2 + 0x2688) = 0;
    *(undefined8 *)(*param_2 + lVar2 + 0x2690) = 0;
    *(undefined8 *)(*param_2 + lVar2 + 0x2698) = 0;
    *(undefined8 *)(*param_2 + lVar2 + 0x26a0) = 0;
    *(undefined8 *)(*param_2 + lVar2 + 0x26a8) = 0;
    *(undefined8 *)(*param_2 + lVar2 + 0x26b0) = 0;
    *(undefined8 *)(*param_2 + lVar2 + 0x26b8) = 0;
    *(undefined8 *)(*param_2 + lVar2 + 0x26c0) = 0;
    *(undefined8 *)(*param_2 + lVar2 + 0x26c8) = 0;
    *(undefined8 *)(*param_2 + lVar2 + 0x26d0) = 0;
    *(undefined8 *)(*param_2 + lVar2 + 0x26d8) = 0;
    *(undefined8 *)(*param_2 + lVar2 + 0x26e0) = 0;
    *(undefined8 *)(*param_2 + lVar2 + 0x26e8) = 0;
    *(undefined8 *)(*param_2 + lVar2 + 0x26f0) = 0;
    *(undefined8 *)(*param_2 + lVar2 + 0x26f8) = 0;
    *(undefined8 *)(*param_2 + lVar2 + 0x2700) = 0;
    *(undefined8 *)(*param_2 + lVar2 + 0x2708) = 0;
    *(undefined8 *)(*param_2 + lVar2 + 10000) = 0;
    *(undefined8 *)(*param_2 + lVar2 + 0x2718) = 0;
    *(undefined8 *)(*param_2 + lVar2 + 0x2720) = 0;
    *(undefined8 *)(*param_2 + lVar2 + 0x2728) = 0;
    *(undefined8 *)(*param_2 + lVar2 + 0x2730) = 0;
    *(undefined8 *)(*param_2 + lVar2 + 0x2738) = 0;
    *(undefined8 *)(*param_2 + lVar2 + 0x2740) = 0;
    *(undefined8 *)(*param_2 + lVar2 + 0x2748) = 0;
    *(undefined8 *)(*param_2 + lVar2 + 0x2750) = 0;
    lVar1 = *param_2 + lVar2;
    lVar2 = lVar2 + 0x118;
    *(undefined8 *)(lVar1 + 0x2758) = 0;
  } while (lVar2 != 0);
  return;
}


// ==== 00c85dbc  FUN_00c85dbc  size=492

void FUN_00c85dbc(undefined8 *param_1,void *param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 param_5,undefined8 param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined8 uVar8;
  
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  memcpy(param_1 + 5,param_2,0x2d8);
  uVar1 = *param_3;
  param_1[0x61] = param_3[1];
  param_1[0x60] = uVar1;
  uVar5 = param_3[6];
  uVar3 = param_3[9];
  uVar2 = param_3[8];
  uVar1 = param_3[2];
  uVar4 = param_3[3];
  uVar8 = param_3[5];
  uVar6 = param_3[4];
  param_1[0x67] = param_3[7];
  param_1[0x66] = uVar5;
  param_1[0x69] = uVar3;
  param_1[0x68] = uVar2;
  param_1[99] = uVar4;
  param_1[0x62] = uVar1;
  param_1[0x65] = uVar8;
  param_1[100] = uVar6;
  uVar5 = param_3[0xe];
  uVar3 = param_3[0x11];
  uVar2 = param_3[0x10];
  uVar1 = param_3[10];
  uVar4 = param_3[0xb];
  uVar8 = param_3[0xd];
  uVar6 = param_3[0xc];
  param_1[0x6f] = param_3[0xf];
  param_1[0x6e] = uVar5;
  param_1[0x71] = uVar3;
  param_1[0x70] = uVar2;
  param_1[0x6b] = uVar4;
  param_1[0x6a] = uVar1;
  param_1[0x6d] = uVar8;
  param_1[0x6c] = uVar6;
  uVar6 = param_4[5];
  uVar5 = param_4[4];
  uVar3 = param_4[7];
  uVar2 = param_4[6];
  uVar1 = param_4[2];
  uVar4 = param_4[3];
  param_1[0x7a] = param_4[8];
  param_1[0x77] = uVar6;
  param_1[0x76] = uVar5;
  param_1[0x79] = uVar3;
  param_1[0x78] = uVar2;
  param_1[0x75] = uVar4;
  param_1[0x74] = uVar1;
  uVar1 = *param_4;
  param_1[0x73] = param_4[1];
  param_1[0x72] = uVar1;
  uVar3 = param_4[0xc];
  uVar2 = param_4[0xb];
  uVar6 = param_4[0x10];
  uVar5 = param_4[0xf];
  uVar1 = param_4[0xd];
  uVar4 = param_4[0xe];
  param_1[0x83] = param_4[0x11];
  param_1[0x7e] = uVar3;
  param_1[0x7d] = uVar2;
  param_1[0x82] = uVar6;
  param_1[0x81] = uVar5;
  param_1[0x80] = uVar4;
  param_1[0x7f] = uVar1;
  uVar1 = param_4[9];
  auVar7 = NEON_fmov(0xbff0000000000000,8);
  param_1[0x7c] = param_4[10];
  param_1[0x7b] = uVar1;
  uVar4 = param_4[0x13];
  uVar1 = param_4[0x12];
  param_1[0x86] = param_4[0x14];
  param_1[0x85] = uVar4;
  param_1[0x84] = uVar1;
  uVar4 = param_4[0x15];
  uVar1 = param_4[0x17];
  param_1[0x88] = param_4[0x16];
  param_1[0x87] = uVar4;
  param_1[0x89] = uVar1;
  uVar2 = param_4[0x18];
  uVar4 = param_4[0x1b];
  uVar1 = param_4[0x1a];
  param_1[0x8b] = param_4[0x19];
  param_1[0x8a] = uVar2;
  param_1[0x8d] = uVar4;
  param_1[0x8c] = uVar1;
  uVar2 = param_4[0x1d];
  uVar4 = param_4[0x1c];
  uVar1 = param_4[0x1e];
  param_1[0x93] = auVar7._8_8_;
  param_1[0x92] = auVar7._0_8_;
  param_1[0x95] = auVar7._8_8_;
  param_1[0x94] = auVar7._0_8_;
  param_1[0x96] = 0;
  param_1[0x8f] = uVar2;
  param_1[0x8e] = uVar4;
  param_1[0x90] = uVar1;
  *(undefined4 *)(param_1 + 0x97) = 0x10000;
                    /* try { // try from 00c85ecc to 00c85ecf has its CatchHandler @ 00c860f8 */
  FUN_00c7eda8(param_1 + 0x98);
                    /* try { // try from 00c85ed4 to 00c85ed7 has its CatchHandler @ 00c860d4 */
  FUN_00c7eda8(param_1 + 0xda);
                    /* try { // try from 00c85ed8 to 00c85edf has its CatchHandler @ 00c860b4 */
  uVar1 = thunk_FUN_0068b3fc(0x2648);
  param_1[0x11b] = uVar1;
  param_1[0x124] = 0;
  param_1[0x126] = 0;
  param_1[0x128] = 0;
  param_1[0x127] = 0;
  param_1[0x132] = 0;
  param_1[0x121] = 0;
  param_1[0x120] = 0;
  param_1[0x11f] = 0;
  param_1[0x11e] = 0;
  param_1[0x123] = 0;
  param_1[0x122] = 0;
  param_1[0x11d] = 0x3ff0000000000000;
  param_1[0x121] = 0x3ff0000000000000;
  param_1[0x125] = 0x3ff0000000000000;
  param_1[0x129] = 0xbff0000000000000;
  *(undefined2 *)(param_1 + 0x12a) = 0xffff;
  param_1[0x12f] = 0;
  param_1[0x12e] = 0;
  param_1[0x12d] = 0;
  param_1[300] = 0;
  param_1[0x131] = 0;
  param_1[0x130] = 0;
  param_1[299] = 0x3ff0000000000000;
  param_1[0x12f] = 0x3ff0000000000000;
  param_1[0x133] = 0x3ff0000000000000;
  uVar1 = *(undefined8 *)((long)param_2 + 0xc0);
  param_1[0x139] = 0xbff0000000000000;
  param_1[0x138] = uVar1;
                    /* try { // try from 00c85f54 to 00c85f5b has its CatchHandler @ 00c86098 */
  FUN_00c8610c(param_1 + 0x14a,(long)*(int *)((long)param_2 + 200));
                    /* try { // try from 00c85f64 to 00c85f6b has its CatchHandler @ 00c86068 */
  FUN_00c86208(param_1 + 0x155,(long)*(int *)((long)param_2 + 200));
                    /* try { // try from 00c85f70 to 00c85f7b has its CatchHandler @ 00c86038 */
  FUN_00705150(param_1 + 0x160,param_5);
                    /* try { // try from 00c85f80 to 00c85f8b has its CatchHandler @ 00c86018 */
  FUN_01911874(param_1 + 0x162,param_6);
                    /* try { // try from 00c85f8c to 00c85f93 has its CatchHandler @ 00c85fa8 */
  FUN_00c86360(param_1);
  return;
}


// ==== 00c8610c  FUN_00c8610c  size=204

void FUN_00c8610c(undefined8 *param_1,ulong param_2)

{
  void *pvVar1;
  void *pvVar2;
  void *__s;
  size_t sVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 == 0) {
    __s = (void *)0x0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    pvVar2 = (void *)0x0;
  }
  else {
    if (param_2 >> 0x3b != 0) {
                    /* try { // try from 00c861d0 to 00c861d7 has its CatchHandler @ 00c861e8 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    sVar3 = param_2 * 0x20;
                    /* try { // try from 00c86138 to 00c8613f has its CatchHandler @ 00c861e8 */
    pvVar2 = (void *)FUN_0068b3fc(sVar3);
    *param_1 = pvVar2;
    param_1[2] = (void *)((long)pvVar2 + param_2 * 0x20);
    memset(pvVar2,0,sVar3);
    param_1[1] = (void *)(sVar3 + (long)pvVar2);
    sVar3 = param_2 * 8;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[3] = 0;
                    /* try { // try from 00c86170 to 00c86177 has its CatchHandler @ 00c861d8 */
    __s = (void *)FUN_0068b3fc(sVar3);
    param_1[3] = __s;
    param_1[5] = (void *)((long)__s + param_2 * 8);
    pvVar2 = (void *)(sVar3 + (long)__s);
    memset(__s,0xff,sVar3);
    param_1[4] = pvVar2;
  }
  pvVar1 = (void *)0x0;
  if ((long)pvVar2 - (long)__s != 0) {
    pvVar1 = __s;
  }
  param_1[6] = pvVar1;
  param_1[7] = 0;
  param_1[8] = (long)pvVar2 - (long)__s >> 3;
  param_1[9] = 0;
  return;
}


// ==== 00c86208  FUN_00c86208  size=272

void FUN_00c86208(long *param_1,ulong param_2)

{
  long lVar1;
  void *pvVar2;
  long lVar3;
  void *__s;
  undefined8 *puVar4;
  void *pvVar5;
  long lVar6;
  size_t __n;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 == 0) {
    __s = (void *)0x0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    pvVar5 = (void *)0x0;
  }
  else {
    if (0x1c71c71c71c71c7 < param_2) {
                    /* try { // try from 00c86308 to 00c8630f has its CatchHandler @ 00c86340 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar6 = param_2 * 0x90;
                    /* try { // try from 00c86248 to 00c8624f has its CatchHandler @ 00c86340 */
    lVar3 = FUN_0068b3fc(lVar6);
    lVar1 = lVar3 + lVar6;
    puVar4 = (undefined8 *)(lVar3 + 0x20);
    *param_1 = lVar3;
    param_1[1] = lVar3;
    param_1[2] = lVar1;
    do {
      *puVar4 = 0;
      puVar4[-1] = 0;
      puVar4[2] = 0;
      puVar4[1] = 0;
      puVar4[-2] = 0;
      puVar4[-3] = 0;
      puVar4[-4] = 0x3ff0000000000000;
      *puVar4 = 0x3ff0000000000000;
      puVar4[3] = 0;
      puVar4[4] = 0x3ff0000000000000;
      lVar6 = lVar6 + -0x90;
      puVar4 = puVar4 + 0x12;
    } while (lVar6 != 0);
    param_1[3] = 0;
    param_1[1] = lVar1;
    param_1[4] = 0;
    param_1[5] = 0;
    if (param_2 >> 0x3d != 0) {
                    /* try { // try from 00c86310 to 00c86317 has its CatchHandler @ 00c86318 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 3);
    }
    __n = param_2 * 8;
                    /* try { // try from 00c862a8 to 00c862af has its CatchHandler @ 00c86318 */
    __s = (void *)FUN_0068b3fc(__n);
    param_1[3] = (long)__s;
    param_1[5] = (long)((long)__s + param_2 * 8);
    pvVar5 = (void *)(__n + (long)__s);
    memset(__s,0xff,__n);
    param_1[4] = (long)pvVar5;
  }
  pvVar2 = (void *)0x0;
  if ((long)pvVar5 - (long)__s != 0) {
    pvVar2 = __s;
  }
  param_1[6] = (long)pvVar2;
  param_1[7] = 0;
  param_1[8] = (long)pvVar5 - (long)__s >> 3;
  param_1[9] = 0;
  return;
}


// ==== 00c86360  FUN_00c86360  size=1240

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c86360(long param_1)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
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
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  long local_48;
  undefined8 uStack_40;
  
  FUN_01910b30();
  if (2 < (*(uint *)(PTR_PTR_01998330 + 0x10) & 0xf)) {
    uVar1 = (ulong)(*(byte *)(param_1 + 0xb10) >> 1);
    lVar2 = param_1 + 0xb11;
    if ((*(byte *)(param_1 + 0xb10) & 1) != 0) {
      uVar1 = *(ulong *)(param_1 + 0xb18);
      lVar2 = *(long *)(param_1 + 0xb20);
    }
                    /* try { // try from 00c863b0 to 00c863cb has its CatchHandler @ 00c86838 */
    FUN_0069cf20(PTR_PTR_01998330,3,"{}ControllerStateBuffer: RESET",0x1e,lVar2,uVar1);
  }
  auVar8 = NEON_fmov(0xbff0000000000000,8);
  *(undefined8 *)(param_1 + 0x4b0) = 0;
  *(undefined4 *)(param_1 + 0x4b8) = 0x10000;
  *(long *)(param_1 + 0x498) = auVar8._8_8_;
  *(long *)(param_1 + 0x490) = auVar8._0_8_;
  *(long *)(param_1 + 0x4a8) = auVar8._8_8_;
  *(long *)(param_1 + 0x4a0) = auVar8._0_8_;
  memset(&local_240,0,0x208);
                    /* try { // try from 00c863f8 to 00c863ff has its CatchHandler @ 00c86840 */
  FUN_00c7eda8(&local_240);
  *(undefined8 *)(param_1 + 0x4c8) = uStack_238;
  *(undefined8 *)(param_1 + 0x4c0) = local_240;
  *(undefined8 *)(param_1 + 0x4d8) = uStack_228;
  *(undefined8 *)(param_1 + 0x4d0) = local_230;
  *(undefined8 *)(param_1 + 0x4e8) = uStack_218;
  *(undefined8 *)(param_1 + 0x4e0) = local_220;
  *(undefined8 *)(param_1 + 0x4f8) = uStack_208;
  *(undefined8 *)(param_1 + 0x4f0) = local_210;
  *(undefined8 *)(param_1 + 0x508) = uStack_1f8;
  *(undefined8 *)(param_1 + 0x500) = local_200;
  *(undefined8 *)(param_1 + 0x518) = uStack_1e8;
  *(undefined8 *)(param_1 + 0x510) = local_1f0;
  *(undefined8 *)(param_1 + 0x528) = uStack_1d8;
  *(undefined8 *)(param_1 + 0x520) = local_1e0;
  *(undefined8 *)(param_1 + 0x538) = uStack_1c8;
  *(undefined8 *)(param_1 + 0x530) = local_1d0;
  *(undefined8 *)(param_1 + 0x548) = uStack_1b8;
  *(undefined8 *)(param_1 + 0x540) = local_1c0;
  *(undefined8 *)(param_1 + 0x558) = uStack_1a8;
  *(undefined8 *)(param_1 + 0x550) = local_1b0;
  *(undefined8 *)(param_1 + 0x568) = uStack_198;
  *(undefined8 *)(param_1 + 0x560) = local_1a0;
  *(undefined8 *)(param_1 + 0x578) = uStack_188;
  *(undefined8 *)(param_1 + 0x570) = local_190;
  *(undefined8 *)(param_1 + 0x588) = uStack_178;
  *(undefined8 *)(param_1 + 0x580) = local_180;
  *(undefined8 *)(param_1 + 0x598) = uStack_168;
  *(undefined8 *)(param_1 + 0x590) = local_170;
  *(undefined8 *)(param_1 + 0x5a8) = uStack_158;
  *(undefined8 *)(param_1 + 0x5a0) = local_160;
  *(undefined8 *)(param_1 + 0x5b8) = uStack_148;
  *(undefined8 *)(param_1 + 0x5b0) = local_150;
  *(undefined8 *)(param_1 + 0x5c8) = uStack_138;
  *(undefined8 *)(param_1 + 0x5c0) = local_140;
  *(undefined8 *)(param_1 + 0x5d8) = uStack_128;
  *(undefined8 *)(param_1 + 0x5d0) = local_130;
  *(undefined8 *)(param_1 + 0x5e8) = uStack_118;
  *(undefined8 *)(param_1 + 0x5e0) = local_120;
  *(undefined8 *)(param_1 + 0x5f0) = local_110;
  uVar15 = *(undefined8 *)(param_1 + 0x600);
  uVar9 = *(undefined8 *)(param_1 + 0x5f8);
  *(undefined8 *)(param_1 + 0x600) = uStack_100;
  *(undefined8 *)(param_1 + 0x5f8) = local_108;
  uVar4 = *(undefined8 *)(param_1 + 0x608);
  *(undefined8 *)(param_1 + 0x608) = local_f8;
  uVar25 = *(undefined8 *)(param_1 + 0x618);
  uVar21 = *(undefined8 *)(param_1 + 0x610);
  uVar16 = *(undefined8 *)(param_1 + 0x628);
  uVar10 = *(undefined8 *)(param_1 + 0x620);
  *(undefined8 *)(param_1 + 0x618) = uStack_e8;
  *(undefined8 *)(param_1 + 0x610) = local_f0;
  *(undefined8 *)(param_1 + 0x628) = uStack_d8;
  *(undefined8 *)(param_1 + 0x620) = local_e0;
  uVar26 = *(undefined8 *)(param_1 + 0x638);
  uVar22 = *(undefined8 *)(param_1 + 0x630);
  uVar17 = *(undefined8 *)(param_1 + 0x648);
  uVar11 = *(undefined8 *)(param_1 + 0x640);
  *(undefined8 *)(param_1 + 0x638) = uStack_c8;
  *(undefined8 *)(param_1 + 0x630) = local_d0;
  *(undefined8 *)(param_1 + 0x648) = uStack_b8;
  *(undefined8 *)(param_1 + 0x640) = local_c0;
  uVar5 = *(undefined8 *)(param_1 + 0x650);
  *(undefined8 *)(param_1 + 0x650) = local_b0;
  uVar18 = *(undefined8 *)(param_1 + 0x660);
  uVar12 = *(undefined8 *)(param_1 + 0x658);
  *(undefined8 *)(param_1 + 0x660) = uStack_a0;
  *(undefined8 *)(param_1 + 0x658) = local_a8;
  uVar6 = *(undefined8 *)(param_1 + 0x668);
  *(undefined8 *)(param_1 + 0x668) = local_98;
  uVar27 = *(undefined8 *)(param_1 + 0x678);
  uVar23 = *(undefined8 *)(param_1 + 0x670);
  uVar19 = *(undefined8 *)(param_1 + 0x688);
  uVar13 = *(undefined8 *)(param_1 + 0x680);
  *(undefined8 *)(param_1 + 0x678) = uStack_88;
  *(undefined8 *)(param_1 + 0x670) = local_90;
  *(undefined8 *)(param_1 + 0x688) = uStack_78;
  *(undefined8 *)(param_1 + 0x680) = local_80;
  uVar28 = *(undefined8 *)(param_1 + 0x698);
  uVar24 = *(undefined8 *)(param_1 + 0x690);
  uVar20 = *(undefined8 *)(param_1 + 0x6a8);
  uVar14 = *(undefined8 *)(param_1 + 0x6a0);
  *(undefined8 *)(param_1 + 0x698) = uStack_68;
  *(undefined8 *)(param_1 + 0x690) = local_70;
  *(undefined8 *)(param_1 + 0x6a8) = uStack_58;
  *(undefined8 *)(param_1 + 0x6a0) = local_60;
  uVar7 = *(undefined8 *)(param_1 + 0x6b0);
  *(undefined8 *)(param_1 + 0x6b0) = local_50;
  lVar2 = *(long *)(param_1 + 0x6b8);
  *(long *)(param_1 + 0x6b8) = local_48;
  uVar3 = *(undefined8 *)(param_1 + 0x6c0);
  *(undefined8 *)(param_1 + 0x6c0) = uStack_40;
  local_108 = uVar9;
  uStack_100 = uVar15;
  local_f8 = uVar4;
  local_f0 = uVar21;
  uStack_e8 = uVar25;
  local_e0 = uVar10;
  uStack_d8 = uVar16;
  local_d0 = uVar22;
  uStack_c8 = uVar26;
  local_c0 = uVar11;
  uStack_b8 = uVar17;
  local_b0 = uVar5;
  local_a8 = uVar12;
  uStack_a0 = uVar18;
  local_98 = uVar6;
  local_90 = uVar23;
  uStack_88 = uVar27;
  local_80 = uVar13;
  uStack_78 = uVar19;
  local_70 = uVar24;
  uStack_68 = uVar28;
  local_60 = uVar14;
  uStack_58 = uVar20;
  local_50 = uVar7;
  local_48 = lVar2;
  uStack_40 = uVar3;
  if (lVar2 != 0) {
    free(*(void **)(lVar2 + -8));
  }
                    /* try { // try from 00c865a8 to 00c865b7 has its CatchHandler @ 00c86844 */
  FUN_00c7f0d8(param_1 + 0x6b8,param_1 + 0xb00,&local_240,0);
  memset(&local_240,0,0x208);
                    /* try { // try from 00c865c8 to 00c865cf has its CatchHandler @ 00c8683c */
  FUN_00c7eda8(&local_240);
  *(undefined8 *)(param_1 + 0x6d8) = uStack_238;
  *(undefined8 *)(param_1 + 0x6d0) = local_240;
  *(undefined8 *)(param_1 + 0x6e8) = uStack_228;
  *(undefined8 *)(param_1 + 0x6e0) = local_230;
  *(undefined8 *)(param_1 + 0x6f8) = uStack_218;
  *(undefined8 *)(param_1 + 0x6f0) = local_220;
  *(undefined8 *)(param_1 + 0x708) = uStack_208;
  *(undefined8 *)(param_1 + 0x700) = local_210;
  *(undefined8 *)(param_1 + 0x718) = uStack_1f8;
  *(undefined8 *)(param_1 + 0x710) = local_200;
  *(undefined8 *)(param_1 + 0x728) = uStack_1e8;
  *(undefined8 *)(param_1 + 0x720) = local_1f0;
  *(undefined8 *)(param_1 + 0x738) = uStack_1d8;
  *(undefined8 *)(param_1 + 0x730) = local_1e0;
  *(undefined8 *)(param_1 + 0x748) = uStack_1c8;
  *(undefined8 *)(param_1 + 0x740) = local_1d0;
  *(undefined8 *)(param_1 + 0x758) = uStack_1b8;
  *(undefined8 *)(param_1 + 0x750) = local_1c0;
  *(undefined8 *)(param_1 + 0x768) = uStack_1a8;
  *(undefined8 *)(param_1 + 0x760) = local_1b0;
  *(undefined8 *)(param_1 + 0x778) = uStack_198;
  *(undefined8 *)(param_1 + 0x770) = local_1a0;
  *(undefined8 *)(param_1 + 0x788) = uStack_188;
  *(undefined8 *)(param_1 + 0x780) = local_190;
  *(undefined8 *)(param_1 + 0x798) = uStack_178;
  *(undefined8 *)(param_1 + 0x790) = local_180;
  *(undefined8 *)(param_1 + 0x7a8) = uStack_168;
  *(undefined8 *)(param_1 + 0x7a0) = local_170;
  *(undefined8 *)(param_1 + 0x7b8) = uStack_158;
  *(undefined8 *)(param_1 + 0x7b0) = local_160;
  *(undefined8 *)(param_1 + 0x7c8) = uStack_148;
  *(undefined8 *)(param_1 + 0x7c0) = local_150;
  *(undefined8 *)(param_1 + 0x7d8) = uStack_138;
  *(undefined8 *)(param_1 + 2000) = local_140;
  *(undefined8 *)(param_1 + 0x7e8) = uStack_128;
  *(undefined8 *)(param_1 + 0x7e0) = local_130;
  *(undefined8 *)(param_1 + 0x7f8) = uStack_118;
  *(undefined8 *)(param_1 + 0x7f0) = local_120;
  *(undefined8 *)(param_1 + 0x800) = local_110;
  uVar15 = *(undefined8 *)(param_1 + 0x810);
  uVar9 = *(undefined8 *)(param_1 + 0x808);
  *(undefined8 *)(param_1 + 0x810) = uStack_100;
  *(undefined8 *)(param_1 + 0x808) = local_108;
  uVar4 = *(undefined8 *)(param_1 + 0x818);
  *(undefined8 *)(param_1 + 0x818) = local_f8;
  uVar25 = *(undefined8 *)(param_1 + 0x828);
  uVar21 = *(undefined8 *)(param_1 + 0x820);
  uVar16 = *(undefined8 *)(param_1 + 0x838);
  uVar10 = *(undefined8 *)(param_1 + 0x830);
  *(undefined8 *)(param_1 + 0x828) = uStack_e8;
  *(undefined8 *)(param_1 + 0x820) = local_f0;
  *(undefined8 *)(param_1 + 0x838) = uStack_d8;
  *(undefined8 *)(param_1 + 0x830) = local_e0;
  uVar26 = *(undefined8 *)(param_1 + 0x848);
  uVar22 = *(undefined8 *)(param_1 + 0x840);
  uVar17 = *(undefined8 *)(param_1 + 0x858);
  uVar11 = *(undefined8 *)(param_1 + 0x850);
  *(undefined8 *)(param_1 + 0x848) = uStack_c8;
  *(undefined8 *)(param_1 + 0x840) = local_d0;
  *(undefined8 *)(param_1 + 0x858) = uStack_b8;
  *(undefined8 *)(param_1 + 0x850) = local_c0;
  uVar5 = *(undefined8 *)(param_1 + 0x860);
  *(undefined8 *)(param_1 + 0x860) = local_b0;
  uVar18 = *(undefined8 *)(param_1 + 0x870);
  uVar12 = *(undefined8 *)(param_1 + 0x868);
  *(undefined8 *)(param_1 + 0x870) = uStack_a0;
  *(undefined8 *)(param_1 + 0x868) = local_a8;
  uVar6 = *(undefined8 *)(param_1 + 0x878);
  *(undefined8 *)(param_1 + 0x878) = local_98;
  uVar27 = *(undefined8 *)(param_1 + 0x888);
  uVar23 = *(undefined8 *)(param_1 + 0x880);
  uVar19 = *(undefined8 *)(param_1 + 0x898);
  uVar13 = *(undefined8 *)(param_1 + 0x890);
  *(undefined8 *)(param_1 + 0x888) = uStack_88;
  *(undefined8 *)(param_1 + 0x880) = local_90;
  *(undefined8 *)(param_1 + 0x898) = uStack_78;
  *(undefined8 *)(param_1 + 0x890) = local_80;
  uVar28 = *(undefined8 *)(param_1 + 0x8a8);
  uVar24 = *(undefined8 *)(param_1 + 0x8a0);
  uVar20 = *(undefined8 *)(param_1 + 0x8b8);
  uVar14 = *(undefined8 *)(param_1 + 0x8b0);
  *(undefined8 *)(param_1 + 0x8a8) = uStack_68;
  *(undefined8 *)(param_1 + 0x8a0) = local_70;
  *(undefined8 *)(param_1 + 0x8b8) = uStack_58;
  *(undefined8 *)(param_1 + 0x8b0) = local_60;
  uVar7 = *(undefined8 *)(param_1 + 0x8c0);
  *(undefined8 *)(param_1 + 0x8c0) = local_50;
  lVar2 = *(long *)(param_1 + 0x8c8);
  *(long *)(param_1 + 0x8c8) = local_48;
  uVar3 = *(undefined8 *)(param_1 + 0x8d0);
  *(undefined8 *)(param_1 + 0x8d0) = uStack_40;
  local_108 = uVar9;
  uStack_100 = uVar15;
  local_f8 = uVar4;
  local_f0 = uVar21;
  uStack_e8 = uVar25;
  local_e0 = uVar10;
  uStack_d8 = uVar16;
  local_d0 = uVar22;
  uStack_c8 = uVar26;
  local_c0 = uVar11;
  uStack_b8 = uVar17;
  local_b0 = uVar5;
  local_a8 = uVar12;
  uStack_a0 = uVar18;
  local_98 = uVar6;
  local_90 = uVar23;
  uStack_88 = uVar27;
  local_80 = uVar13;
  uStack_78 = uVar19;
  local_70 = uVar24;
  uStack_68 = uVar28;
  local_60 = uVar14;
  uStack_58 = uVar20;
  local_50 = uVar7;
  local_48 = lVar2;
  uStack_40 = uVar3;
  if (lVar2 != 0) {
    free(*(void **)(lVar2 + -8));
  }
                    /* try { // try from 00c8676c to 00c8681b has its CatchHandler @ 00c86844 */
  FUN_00c7f0d8(param_1 + 0x8c8,param_1 + 0xb00,&local_240,0);
  FUN_00c85bec(&DAT_019c8760,param_1 + 0x8d8);
  uVar3 = _DAT_0040f950;
  *(undefined8 *)(param_1 + 0x8e8) = _UNK_0040f958;
  *(undefined8 *)(param_1 + 0x8e0) = uVar3;
  *(undefined8 *)(param_1 + 0x900) = 0;
  *(undefined8 *)(param_1 + 0x8f8) = 0;
  *(undefined8 *)(param_1 + 0x8f0) = 0;
  *(undefined8 *)(param_1 + 0x908) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x920) = 0;
  *(undefined8 *)(param_1 + 0x918) = 0;
  *(undefined8 *)(param_1 + 0x910) = 0;
  *(undefined8 *)(param_1 + 0x928) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x940) = 0;
  *(undefined8 *)(param_1 + 0x938) = 0;
  *(undefined8 *)(param_1 + 0x930) = 0;
  *(undefined8 *)(param_1 + 0x948) = 0xbff0000000000000;
  *(undefined2 *)(param_1 + 0x950) = 0xffff;
  *(undefined8 *)(param_1 + 0x958) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x970) = 0;
  *(undefined8 *)(param_1 + 0x968) = 0;
  *(undefined8 *)(param_1 + 0x960) = 0;
  *(undefined8 *)(param_1 + 0x978) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x990) = 0;
  *(undefined8 *)(param_1 + 0x988) = 0;
  *(undefined8 *)(param_1 + 0x980) = 0;
  *(undefined8 *)(param_1 + 0x998) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x9b0) = 0;
  *(undefined8 *)(param_1 + 0x9a8) = 0;
  *(undefined8 *)(param_1 + 0x9a0) = 0;
  *(undefined8 *)(param_1 + 0xaf0) = 0;
  *(undefined8 *)(param_1 + 0xae0) = 0;
  *(undefined8 *)(param_1 + 0xa98) = 0;
  *(undefined8 *)(param_1 + 0xa88) = 0;
  *(undefined8 *)(param_1 + 0x6c8) = 0xbff0000000000000;
  FUN_01631420(param_1 + 0x9c0);
  FUN_01910b6c(param_1);
  return;
}


// ==== 00c86858  FUN_00c86858  size=600

void FUN_00c86858(double param_1,long param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 *param_5,uint param_6,byte param_7)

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
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  long lVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 local_480;
  undefined8 uStack_478;
  undefined8 uStack_470;
  undefined8 uStack_468;
  undefined8 local_460;
  undefined8 uStack_458;
  undefined8 uStack_450;
  undefined8 uStack_448;
  undefined8 local_440;
  undefined8 uStack_438;
  undefined8 uStack_430;
  undefined8 uStack_428;
  undefined8 local_420;
  undefined8 uStack_418;
  undefined8 uStack_410;
  undefined8 uStack_408;
  undefined8 local_400;
  undefined8 uStack_3f8;
  undefined8 uStack_3f0;
  undefined8 uStack_3e8;
  undefined8 local_3e0;
  undefined8 uStack_3d8;
  undefined8 uStack_3d0;
  undefined8 uStack_3c8;
  undefined8 local_3c0;
  undefined8 uStack_3b8;
  undefined8 uStack_3b0;
  undefined8 uStack_3a8;
  undefined8 local_3a0;
  undefined8 uStack_398;
  undefined8 uStack_390;
  undefined8 uStack_388;
  undefined8 local_380;
  undefined8 uStack_378;
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined8 local_360;
  undefined8 uStack_358;
  undefined8 local_350;
  undefined8 local_348;
  undefined8 uStack_340;
  undefined8 local_338;
  undefined8 local_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 local_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 local_2f0;
  undefined8 local_2e8;
  undefined8 uStack_2e0;
  undefined8 local_2d8;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  long local_288;
  undefined8 uStack_280;
  void *local_278 [2];
  void *local_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  long local_68;
  undefined8 local_60;
  
  FUN_01910b30();
  *(undefined8 *)(param_2 + 0x948) = 0xbff0000000000000;
                    /* try { // try from 00c868a0 to 00c868a7 has its CatchHandler @ 00c86b1c */
  FUN_00c7eda8(&local_260);
                    /* try { // try from 00c868a8 to 00c868af has its CatchHandler @ 00c86b0c */
  local_268 = (void *)thunk_FUN_0068b3fc(0x2648);
                    /* try { // try from 00c868d4 to 00c868ef has its CatchHandler @ 00c86b08 */
  FUN_00c83a98(&local_480,param_1 - *(double *)(param_2 + 0x8e0),*param_5,param_5[1],param_5[2],
               param_5[3],param_2 + 0x6d0,param_2 + 0x8d8,param_3,param_4,param_2 + 0x300,
               param_6 & 1,param_7 & 1,param_2 + 0xb10);
  uVar26 = uStack_c0;
  uVar25 = local_c8;
  uVar24 = uStack_120;
  uVar23 = local_128;
  uVar22 = uStack_280;
  lVar21 = local_288;
  uVar20 = local_290;
  uVar19 = uStack_298;
  uVar18 = uStack_2a0;
  uVar17 = uStack_2a8;
  uVar16 = local_2b0;
  uVar15 = uStack_2b8;
  uVar14 = uStack_2c0;
  uVar13 = uStack_2c8;
  uVar12 = local_2d0;
  uVar11 = local_2d8;
  uVar10 = local_2f0;
  uVar9 = uStack_2f8;
  uVar8 = uStack_300;
  uVar7 = uStack_308;
  uVar6 = local_310;
  uVar5 = uStack_318;
  uVar4 = uStack_320;
  uVar3 = uStack_328;
  uVar2 = local_330;
  uVar1 = local_338;
  uStack_258 = uStack_478;
  local_260 = local_480;
  uStack_248 = uStack_468;
  uStack_250 = uStack_470;
  uStack_238 = uStack_458;
  local_240 = local_460;
  uStack_228 = uStack_448;
  uStack_230 = uStack_450;
  uStack_218 = uStack_438;
  local_220 = local_440;
  uStack_208 = uStack_428;
  uStack_210 = uStack_430;
  uStack_1f8 = uStack_418;
  local_200 = local_420;
  uStack_1e8 = uStack_408;
  uStack_1f0 = uStack_410;
  uStack_1d8 = uStack_3f8;
  local_1e0 = local_400;
  uStack_1c8 = uStack_3e8;
  uStack_1d0 = uStack_3f0;
  uStack_1b8 = uStack_3d8;
  local_1c0 = local_3e0;
  uStack_1a8 = uStack_3c8;
  uStack_1b0 = uStack_3d0;
  uStack_198 = uStack_3b8;
  local_1a0 = local_3c0;
  uStack_188 = uStack_3a8;
  uStack_190 = uStack_3b0;
  uStack_178 = uStack_398;
  local_180 = local_3a0;
  uStack_168 = uStack_388;
  uStack_170 = uStack_390;
  uStack_158 = uStack_378;
  local_160 = local_380;
  uStack_148 = uStack_368;
  uStack_150 = uStack_370;
  uStack_138 = uStack_358;
  local_140 = local_360;
  local_130 = local_350;
  uStack_120 = uStack_340;
  local_128 = local_348;
  uStack_340 = uVar24;
  local_348 = uVar23;
  local_338 = local_118;
  uStack_328 = uStack_108;
  local_330 = local_110;
  uStack_318 = uStack_f8;
  uStack_320 = uStack_100;
  uStack_308 = uStack_e8;
  local_310 = local_f0;
  uStack_2f8 = uStack_d8;
  uStack_300 = uStack_e0;
  local_2f0 = local_d0;
  local_118 = uVar1;
  uStack_108 = uVar3;
  local_110 = uVar2;
  uStack_f8 = uVar5;
  uStack_100 = uVar4;
  uStack_e8 = uVar7;
  local_f0 = uVar6;
  uStack_d8 = uVar9;
  uStack_e0 = uVar8;
  local_d0 = uVar10;
  uStack_c0 = uStack_2e0;
  local_c8 = local_2e8;
  uStack_2e0 = uVar26;
  local_2e8 = uVar25;
  local_2d8 = local_b8;
  uStack_2c8 = uStack_a8;
  local_2d0 = local_b0;
  uStack_2b8 = uStack_98;
  uStack_2c0 = uStack_a0;
  uStack_2a8 = uStack_88;
  local_2b0 = local_90;
  uStack_298 = uStack_78;
  uStack_2a0 = uStack_80;
  local_290 = local_70;
  local_b8 = uVar11;
  uStack_a8 = uVar13;
  local_b0 = uVar12;
  uStack_98 = uVar15;
  uStack_a0 = uVar14;
  local_288 = local_68;
  uStack_280 = local_60;
  uStack_88 = uVar17;
  local_90 = uVar16;
  uStack_78 = uVar19;
  uStack_80 = uVar18;
  local_70 = uVar20;
  local_68 = lVar21;
  local_60 = uVar22;
                    /* try { // try from 00c86a10 to 00c86a17 has its CatchHandler @ 00c86ab0 */
  FUN_00c87318(&local_268,local_278);
  if (local_278[0] != (void *)0x0) {
    free(local_278[0]);
  }
  if (local_288 != 0) {
    free(*(void **)(local_288 + -8));
  }
  *(undefined8 *)(param_2 + 0x4b0) = 0;
  *(undefined1 *)(param_2 + 0x4b8) = 1;
  *(byte *)(param_2 + 0x4b9) = param_7 & 1;
                    /* try { // try from 00c86a48 to 00c86a6b has its CatchHandler @ 00c86b30 */
  FUN_00c86b60(param_1,param_2,&local_260,&local_268,1,1);
  FUN_01631420(param_2 + 0x9c0);
  if (local_268 != (void *)0x0) {
    free(local_268);
  }
  if (local_68 != 0) {
    free(*(void **)(local_68 + -8));
  }
  FUN_01910b6c(param_2);
  return;
}


// ==== 00c86b60  FUN_00c86b60  size=940

void FUN_00c86b60(double param_1,long param_2,undefined8 param_3,undefined8 param_4,ulong param_5,
                 ulong param_6)

{
  char cVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined1 auStack_1b0 [32];
  undefined8 local_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined1 auStack_170 [32];
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined1 auStack_130 [32];
  undefined8 local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined1 auStack_f0 [32];
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  long local_a8;
  
  lVar2 = tpidr_el0;
  local_a8 = *(long *)(lVar2 + 0x28);
  if (*(char *)(param_2 + 0x4b8) == '\0') {
    if ((PTR_PTR_01998330[0x10] & 0xf) != 0) {
      uVar4 = (ulong)(*(byte *)(param_2 + 0xb10) >> 1);
      lVar3 = param_2 + 0xb11;
      if ((*(byte *)(param_2 + 0xb10) & 1) != 0) {
        uVar4 = *(ulong *)(param_2 + 0xb18);
        lVar3 = *(long *)(param_2 + 0xb20);
      }
      FUN_0069cf20(PTR_PTR_01998330,1,"{}Update fusion state failed!",0x1d,lVar3,uVar4);
    }
  }
  else {
    uVar4 = FUN_00c8437c(param_3);
    if (((uVar4 & 1) == 0) || (uVar4 = FUN_00c84684(param_4), (uVar4 & 1) != 0)) {
      if ((PTR_PTR_01998330[0x10] & 0xf) != 0) {
        uVar4 = (ulong)(*(byte *)(param_2 + 0xb10) >> 1);
        lVar3 = param_2 + 0xb11;
        if ((*(byte *)(param_2 + 0xb10) & 1) != 0) {
          uVar4 = *(ulong *)(param_2 + 0xb18);
          lVar3 = *(long *)(param_2 + 0xb20);
        }
        FUN_0069cf20(PTR_PTR_01998330,1,
                     "{}fusionState or covariance not valid. Contains NaNs. -> RESET.",0x3f,lVar3,
                     uVar4);
      }
      *(undefined2 *)(param_2 + 0x4b8) = 0;
    }
    else {
      uVar5 = *(undefined8 *)(param_2 + 0x4c8);
      uVar13 = *(undefined8 *)(param_2 + 0x4d0);
      uVar20 = *(undefined8 *)(param_2 + 0x4c0);
      uVar6 = *(undefined8 *)(param_2 + 0x518);
      uVar16 = *(undefined8 *)(param_2 + 0x4d8);
      uVar14 = *(undefined8 *)(param_2 + 0x4e0);
      uVar19 = *(undefined8 *)(param_2 + 0x4e8);
      uVar11 = *(undefined8 *)(param_2 + 0x528);
      uVar7 = *(undefined8 *)(param_2 + 0x520);
      uVar18 = *(undefined8 *)(param_2 + 0x4f0);
      uVar17 = *(undefined8 *)(param_2 + 0x4f8);
      uVar15 = *(undefined8 *)(param_2 + 0x500);
      uVar12 = *(undefined8 *)(param_2 + 0x510);
      uVar8 = *(undefined8 *)(param_2 + 0x508);
      uVar9 = *(undefined8 *)(param_2 + 0x530);
      FUN_00c87138(param_2 + 0x4c0,param_3);
      *(double *)(param_2 + 0x6c8) = param_1;
      FUN_00c87138(param_2 + 0x6d0,param_3);
      *(double *)(param_2 + 0x8e0) = param_1;
      FUN_00c87318(param_2 + 0x8d8,param_4);
      FUN_00c88044(*(undefined8 *)(param_2 + 0x490),param_2,param_2 + 0x4c0,param_2 + 0x6c8,0);
      if (1 < *(int *)(param_2 + 0x4b0)) {
        uVar10 = *(undefined8 *)(param_2 + 0x490);
        local_200 = uVar20;
        uStack_1f8 = uVar16;
        local_1f0 = uVar18;
        uStack_1e8 = uVar5;
        local_1e0 = uVar14;
        uStack_1d8 = uVar17;
        local_1d0 = uVar13;
        uStack_1c8 = uVar19;
        local_1c0 = uVar15;
        FUN_00706090(auStack_f0,&local_200);
        local_1f0 = 0;
        uStack_1e8 = 0;
        local_1d0 = 0;
        uStack_1c8 = 0;
        local_200 = 0x3ff0000000000000;
        uStack_1f8 = 0;
        local_1e0 = 0x3ff0000000000000;
        uStack_1d8 = 0;
        local_1c0 = 0x3ff0000000000000;
        local_d0 = uVar8;
        uStack_c8 = uVar12;
        local_c0 = uVar6;
        FUN_00706090(auStack_130,&local_200);
        local_108 = 0;
        uStack_100 = 0;
        local_110 = 0;
        local_200 = *(undefined8 *)(param_2 + 0x4c0);
        uStack_1f8 = *(undefined8 *)(param_2 + 0x4d8);
        local_1f0 = *(undefined8 *)(param_2 + 0x4f0);
        uStack_1e8 = *(undefined8 *)(param_2 + 0x4c8);
        local_1e0 = *(undefined8 *)(param_2 + 0x4e0);
        uStack_1d8 = *(undefined8 *)(param_2 + 0x4f8);
        local_1d0 = *(undefined8 *)(param_2 + 0x4d0);
        uStack_1c8 = *(undefined8 *)(param_2 + 0x4e8);
        local_1c0 = *(undefined8 *)(param_2 + 0x500);
        local_220 = uVar7;
        uStack_218 = uVar11;
        local_210 = uVar9;
        FUN_00706090(auStack_170,&local_200);
        uStack_148 = *(undefined8 *)(param_2 + 0x510);
        local_150 = *(undefined8 *)(param_2 + 0x508);
        local_140 = *(undefined8 *)(param_2 + 0x518);
        local_200 = 0x3ff0000000000000;
        uStack_1f8 = 0;
        local_1f0 = 0;
        uStack_1e8 = 0;
        local_1e0 = 0x3ff0000000000000;
        uStack_1d8 = 0;
        local_1d0 = 0;
        uStack_1c8 = 0;
        local_1c0 = 0x3ff0000000000000;
        FUN_00706090(auStack_1b0,&local_200);
        local_188 = 0;
        uStack_180 = 0;
        local_190 = 0;
        uStack_1f8 = *(undefined8 *)(param_2 + 0x528);
        local_200 = *(undefined8 *)(param_2 + 0x520);
        local_1f0 = *(undefined8 *)(param_2 + 0x530);
        FUN_01630da0(uVar10,param_2 + 0x9c0,auStack_f0,auStack_130,&local_220,auStack_170,
                     auStack_1b0,&local_200);
      }
      if ((param_6 & 1) != 0) {
        *(double *)(param_2 + 0x4a0) = param_1;
        *(int *)(param_2 + 0x4b0) = *(int *)(param_2 + 0x4b0) + 1;
      }
      if (DAT_00418a40 < param_1 - *(double *)(param_2 + 0x4a8)) {
        *(undefined4 *)(param_2 + 0x4b4) = 0;
      }
      if ((param_5 & 1) == 0) {
        *(undefined4 *)(param_2 + 0x4b4) = 0;
        cVar1 = *(char *)(param_2 + 0x4b9);
      }
      else {
        *(double *)(param_2 + 0x4a8) = param_1;
        *(int *)(param_2 + 0x4b4) = *(int *)(param_2 + 0x4b4) + 1;
        cVar1 = *(char *)(param_2 + 0x4b9);
      }
      if (((cVar1 == '\0') && (*(char *)(param_2 + 0x4b8) != '\0')) &&
         (1 < *(int *)(param_2 + 0x4b0))) {
        *(undefined1 *)(param_2 + 0x4b9) = 1;
      }
    }
  }
  if (*(long *)(lVar2 + 0x28) != local_a8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00c87ec8  FUN_00c87ec8  size=264

undefined8 FUN_00c87ec8(long param_1,double *param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  double dVar3;
  double dVar4;
  undefined8 uVar5;
  double dVar6;
  void *local_230;
  undefined1 auStack_228 [504];
  long local_30;
  
  FUN_01910b30();
                    /* try { // try from 00c87ee0 to 00c87ee7 has its CatchHandler @ 00c87fe4 */
  FUN_00c7eda8(auStack_228);
                    /* try { // try from 00c87ee8 to 00c87eef has its CatchHandler @ 00c87fd4 */
  local_230 = (void *)thunk_FUN_0068b3fc(0x2648);
                    /* try { // try from 00c87ef4 to 00c87f03 has its CatchHandler @ 00c87fd0 */
  FUN_00c85bec(&DAT_019c8760,&local_230);
  dVar4 = *param_2;
  *(double *)(param_1 + 0x498) = dVar4;
  dVar3 = *(double *)(param_1 + 0x6c8);
  if (dVar4 <= *(double *)(param_1 + 0x6c8)) {
    dVar3 = dVar4;
  }
                    /* try { // try from 00c87f30 to 00c87f63 has its CatchHandler @ 00c87ff8 */
  if ((dVar3 == *(double *)(param_1 + 0x8e0)) ||
     (uVar1 = FUN_00c88044(param_1,param_1 + 0x6d0,param_1 + 0x8e0,param_1 + 0x8d8),
     (uVar1 & 1) != 0)) {
    FUN_00c87138(auStack_228,param_1 + 0x6d0);
    FUN_00c87318(&local_230,param_1 + 0x8d8);
    FUN_00c837a4(auStack_228,&local_230,param_2);
    dVar3 = *(double *)(param_1 + 0x490);
    uVar5 = *(undefined8 *)(param_1 + 0x4b4);
    uVar2 = *(undefined8 *)(param_1 + 0x4ac);
    dVar6 = *(double *)(param_1 + 0x4a8);
    dVar4 = *(double *)(param_1 + 0x4a0);
    param_2[0xb1] = *(double *)(param_1 + 0x498);
    param_2[0xb0] = dVar3;
    *(undefined8 *)((long)param_2 + 0x5a4) = uVar5;
    *(undefined8 *)((long)param_2 + 0x59c) = uVar2;
    param_2[0xb3] = dVar6;
    param_2[0xb2] = dVar4;
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  if (local_230 != (void *)0x0) {
    free(local_230);
  }
  if (local_30 != 0) {
    free(*(void **)(local_30 + -8));
  }
  FUN_01910b6c(param_1);
  return uVar2;
}


// ==== 00c88044  FUN_00c88044  size=852

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00c88044(double param_1,long param_2,undefined8 param_3,double *param_4,long param_5)

{
  undefined8 uVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  void *extraout_x8;
  ulong uVar7;
  long lVar8;
  void *pvVar9;
  ulong uVar10;
  long *local_b0;
  void *local_a8;
  char *pcStack_a0;
  void *local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  void *local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  long *local_68;
  long *local_60;
  char *pcStack_58;
  
  if (*param_4 < 0.0) {
    return false;
  }
  pvVar9 = (void *)(long)(param_1 * 1000000000.0);
  lVar8 = (long)(*param_4 * 1000000000.0);
  if ((long)pvVar9 <= lVar8) {
    return false;
  }
  if (*(long *)(param_2 + 0xa88) == 0) {
    if ((PTR_PTR_01998330[0x10] & 0xf) == 0) {
      return false;
    }
    uVar10 = (ulong)(*(byte *)(param_2 + 0xb10) >> 1);
    lVar8 = param_2 + 0xb11;
    if ((*(byte *)(param_2 + 0xb10) & 1) != 0) {
      uVar10 = *(ulong *)(param_2 + 0xb18);
      lVar8 = *(long *)(param_2 + 0xb20);
    }
    FUN_0069cf20(PTR_PTR_01998330,1,
                 "{}Imu buffer is empty while trying to propagate state over interval!",0x44,lVar8,
                 uVar10);
    return false;
  }
  uVar7 = *(ulong *)(param_2 + 0xa90);
  uVar10 = 0;
  if (uVar7 != 0) {
    uVar10 = *(ulong *)(param_2 + 0xa98) / uVar7;
  }
  uVar10 = *(ulong *)(*(long *)(param_2 + 0xa80) +
                     (*(ulong *)(param_2 + 0xa98) - uVar10 * uVar7) * 8);
  if (lVar8 < (long)uVar10) {
    if ((PTR_PTR_01998330[0x10] & 0xe) == 0) {
      return false;
    }
    if ((DAT_019c8780 & 1) != 0) goto LAB_00c880e4;
  }
  else {
    local_68 = (long *)0x0;
    local_60 = (long *)0x0;
    pcStack_58 = (char *)0x0;
                    /* try { // try from 00c88204 to 00c88213 has its CatchHandler @ 00c8839c */
    FUN_00c8962c(&local_b0,param_2 + 0xa50,lVar8,pvVar9);
    uVar10 = (long)local_a8 - (long)local_b0 >> 3;
    local_70 = local_88;
    local_68 = local_b0;
    pcStack_58 = pcStack_a0;
    local_60 = (long *)local_a8;
    uStack_78 = uStack_90;
    local_80 = local_98;
    if (uVar10 < 2) {
LAB_00c882d4:
      if (local_98 != (void *)0x0) {
        free(local_98);
      }
      if (local_68 != (long *)0x0) {
        local_60 = local_68;
        free(local_68);
        return 1 < uVar10;
      }
      return 1 < uVar10;
    }
    lVar6 = *local_b0;
    if (lVar6 == lVar8) {
      local_a8 = *(void **)((long)local_a8 + -8);
      if (local_a8 == pvVar9) {
        if (*(char *)(param_2 + 0x2f8) == '\0') {
                    /* try { // try from 00c882b8 to 00c882cf has its CatchHandler @ 00c88398 */
          FUN_00c8a738(param_2,&local_68,&local_80,param_3,param_5);
        }
        else {
                    /* try { // try from 00c88268 to 00c8827f has its CatchHandler @ 00c88398 */
          FUN_00c89eb0(param_2,&local_68,&local_80,param_3,param_5);
        }
        *param_4 = param_1;
        goto LAB_00c882d4;
      }
    }
    else {
      local_b0 = (long *)0x3ce6b7;
      pcStack_a0 = "stateTimestamp";
                    /* try { // try from 00c88318 to 00c88333 has its CatchHandler @ 00c883b0 */
      local_a8 = (void *)lVar6;
      local_98 = (void *)lVar8;
      FUN_00c8b200("timestamps.front() == stateTimestamp",&local_b0,&DAT_0040e0d9,0);
      local_a8 = extraout_x8;
    }
    local_b0 = (long *)0x3cf158;
    pcStack_a0 = "targetTimestamp";
                    /* try { // try from 00c8834c to 00c88367 has its CatchHandler @ 00c883ac */
    local_98 = pvVar9;
    FUN_00c8b200("timestamps.back() == targetTimestamp",&local_b0,&DAT_0040e0d9,0);
  }
  iVar4 = FUN_0192134c(&DAT_019c8780);
  if (iVar4 != 0) {
    DAT_019c87d0 = 0;
    DAT_019c87c8 = _UNK_0040fba8;
    DAT_019c87c0 = _DAT_0040fba0;
    FUN_01921464(&DAT_019c8780);
  }
LAB_00c880e4:
  lVar5 = FUN_018f5418();
  lVar6 = DAT_019c87c0;
  if ((lVar5 < DAT_019c87c0) ||
     (lVar5 = FUN_0192a4f0(DAT_019c87c0,DAT_019c87c8 + lVar5), lVar5 != lVar6)) {
    FUN_0192a790(1,&DAT_019c87d0);
  }
  else {
    uVar3 = FUN_0192a640(0,&DAT_019c87d0);
    uVar7 = (ulong)(*(byte *)(param_2 + 0xb10) >> 1);
    lVar6 = param_2 + 0xb11;
    if ((*(byte *)(param_2 + 0xb10) & 1) != 0) {
      uVar7 = *(ulong *)(param_2 + 0xb18);
      lVar6 = *(long *)(param_2 + 0xb20);
    }
    uVar1 = 7;
    if (param_5 != 0) {
      uVar1 = 4;
    }
    pcVar2 = "WITHOUT";
    if (param_5 != 0) {
      pcVar2 = "WITH";
    }
    FUN_00c8c038(PTR_PTR_01998330,2,
                 "{}{}State timestamp ({}) is older than oldest timestamp in imu buffer ({}) when trying to propagate state {} covariance to the target timestamp ({})."
                 ,0x95,uVar3,lVar6,uVar7,lVar8,uVar10,pcVar2,uVar1,pvVar9);
  }
  return false;
}


// ==== 00c886c0  FUN_00c886c0  size=812

undefined4
FUN_00c886c0(double param_1,long param_2,long param_3,undefined8 param_4,undefined8 *param_5,
            undefined8 *param_6,double *param_7,void *param_8)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  double dVar5;
  double dVar6;
  undefined8 uVar7;
  double dVar8;
  double dVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  double dVar12;
  double dVar13;
  undefined8 uVar14;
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
  double dVar29;
  undefined1 auStack_78 [20];
  float local_64;
  undefined8 local_58;
  undefined8 local_48;
  
  FUN_01910b30();
  *param_6 = *(undefined8 *)(param_2 + 0x8e8);
  param_6[1] = *(undefined8 *)(param_2 + 0x8f0);
  param_6[2] = *(undefined8 *)(param_2 + 0x8f8);
  param_6[3] = *(undefined8 *)(param_2 + 0x900);
  param_6[4] = *(undefined8 *)(param_2 + 0x908);
  param_6[5] = *(undefined8 *)(param_2 + 0x910);
  param_6[6] = *(undefined8 *)(param_2 + 0x918);
  param_6[7] = *(undefined8 *)(param_2 + 0x920);
  param_6[8] = *(undefined8 *)(param_2 + 0x928);
  param_6[9] = *(undefined8 *)(param_2 + 0x930);
  param_6[10] = *(undefined8 *)(param_2 + 0x938);
  param_6[0xb] = *(undefined8 *)(param_2 + 0x940);
  uVar3 = *(undefined8 *)(param_2 + 0x948);
  *(undefined2 *)(param_6 + 0xd) = *(undefined2 *)(param_2 + 0x950);
  param_6[0xc] = uVar3;
  uVar3 = *(undefined8 *)(param_2 + 0x4ac);
  uVar10 = *(undefined8 *)(param_2 + 0x4a8);
  uVar7 = *(undefined8 *)(param_2 + 0x4a0);
  uVar14 = *(undefined8 *)(param_2 + 0x498);
  uVar11 = *(undefined8 *)(param_2 + 0x490);
  *(undefined8 *)((long)param_5 + 0x24) = *(undefined8 *)(param_2 + 0x4b4);
  *(undefined8 *)((long)param_5 + 0x1c) = uVar3;
  param_5[1] = uVar14;
  *param_5 = uVar11;
  param_5[3] = uVar10;
  param_5[2] = uVar7;
  memcpy(param_8,(void *)(param_2 + 0x28),0x2d1);
  local_48 = 0xffffffffffffffff;
  local_58 = 0xffffffffffffffff;
                    /* try { // try from 00c887b8 to 00c887c7 has its CatchHandler @ 00c889ec */
  lVar1 = FUN_00c8b4ac(param_2 + 0xa50,(long)(param_1 * 1000000000.0),auStack_78,&local_48,&local_58
                      );
  if (lVar1 < 0) {
    FUN_00c7f0d8(param_3 + 0x1f8,param_2 + 0x6b8,&local_48,0);
    uVar4 = 0;
    *param_7 = 0.0;
    param_7[1] = 0.0;
    param_7[2] = 0.0;
  }
  else {
    param_7[1] = (double)SUB84(auStack_78._12_8_,4);
    *param_7 = (double)(float)auStack_78._12_8_;
    param_7[2] = (double)local_64;
    *(double *)(param_2 + 0x498) = param_1;
    dVar5 = *(double *)(param_2 + 0x6c8);
    if (param_1 <= *(double *)(param_2 + 0x6c8)) {
      dVar5 = param_1;
    }
                    /* try { // try from 00c8880c to 00c889bf has its CatchHandler @ 00c889f0 */
    if ((dVar5 == *(double *)(param_2 + 0x8e0)) ||
       (uVar2 = FUN_00c88044(param_2,param_2 + 0x6d0,param_2 + 0x8e0,param_2 + 0x8d8),
       (uVar2 & 1) != 0)) {
      FUN_00c87138(param_3,param_2 + 0x6d0);
      FUN_00c87318(param_4,param_2 + 0x8d8);
      dVar17 = *(double *)(param_2 + 0x858);
      dVar20 = *(double *)(param_2 + 0x848);
      dVar5 = *(double *)(param_2 + 0x840);
      dVar8 = *(double *)(param_2 + 0x860);
      dVar12 = *(double *)(param_2 + 0x850);
      dVar19 = *(double *)(param_2 + 0x820);
      dVar16 = *(double *)(param_2 + 0x830);
      dVar21 = *(double *)(param_2 + 0x838);
      dVar23 = *(double *)(param_2 + 0x828);
      dVar6 = dVar5 * dVar8 - dVar17 * dVar20;
      dVar9 = dVar20 * dVar12 - dVar8 * dVar21;
      dVar25 = dVar17 * dVar21 - dVar5 * dVar12;
      dVar24 = *(double *)(param_2 + 0x810);
      dVar13 = *(double *)(param_2 + 0x808);
      dVar22 = *(double *)(param_2 + 0x818);
      dVar15 = 1.0 / (dVar19 * dVar6 + *(double *)(param_2 + 0x828) * dVar9 + dVar25 * dVar16);
      dVar6 = dVar6 * dVar15;
      dVar9 = dVar9 * dVar15;
      dVar25 = dVar25 * dVar15;
      dVar18 = (dVar17 * dVar16 - dVar8 * dVar23) * dVar15;
      dVar26 = (dVar8 * dVar19 - dVar16 * dVar12) * dVar15;
      dVar28 = (dVar12 * dVar23 - dVar17 * dVar19) * dVar15;
      dVar27 = (dVar20 * dVar23 - dVar5 * dVar16) * dVar15;
      dVar16 = (dVar21 * dVar16 - dVar20 * dVar19) * dVar15;
      dVar15 = (dVar5 * dVar19 - dVar23 * dVar21) * dVar15;
      dVar17 = dVar16 * 0.0;
      dVar23 = dVar15 * 0.0;
      dVar19 = *param_7;
      dVar21 = param_7[1];
      dVar12 = dVar27 * 0.0;
      dVar5 = dVar6 * 0.0;
      dVar8 = dVar18 * 0.0;
      dVar20 = param_7[2];
      dVar29 = *(double *)(param_2 + 0x760);
      param_7[1] = ((dVar18 * dVar13 + dVar26 * 0.0 + dVar28 * 0.0) * dVar19 +
                    (dVar8 + dVar26 * dVar24 + dVar28 * 0.0) * dVar21 +
                   (dVar8 + dVar26 * 0.0 + dVar28 * dVar22) * dVar20) - *(double *)(param_2 + 0x768)
      ;
      *param_7 = ((dVar6 * dVar13 + dVar9 * 0.0 + dVar25 * 0.0) * dVar19 +
                  (dVar5 + dVar9 * dVar24 + dVar25 * 0.0) * dVar21 +
                 (dVar5 + dVar9 * 0.0 + dVar25 * dVar22) * dVar20) - dVar29;
      param_7[2] = (dVar20 * (dVar12 + dVar17 + dVar15 * dVar22) +
                    (dVar12 + dVar23 + dVar16 * dVar24) * dVar21 +
                   (dVar17 + dVar23 + dVar27 * dVar13) * dVar19) - *(double *)(param_2 + 0x770);
      uVar4 = 1;
    }
    else {
      FUN_00c7f0d8(param_3 + 0x1f8,param_2 + 0x6b8,&local_48,0);
      uVar4 = 0;
    }
  }
  FUN_01910b6c(param_2);
  return uVar4;
}


// ==== 00c88a04  FUN_00c88a04  size=2932

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c88a04(double *param_1,double param_2,long param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  long lVar3;
  byte bVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  double *pdVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double **local_600;
  double dStack_5f8;
  double local_5f0;
  double local_5e8;
  double dStack_5e0;
  double local_5d8;
  double local_5d0;
  double dStack_5c8;
  double local_5c0;
  double local_5a0;
  double **local_4e0;
  double dStack_4d8;
  double dStack_4d0;
  double local_4c8;
  double dStack_4c0;
  double local_4b8;
  double dStack_4b0;
  double local_4a8;
  double local_4a0;
  double local_498;
  double dStack_490;
  double local_488;
  double dStack_480;
  double local_478;
  double dStack_470;
  undefined8 local_468;
  undefined8 uStack_460;
  undefined8 local_458;
  double local_450;
  double dStack_448;
  double local_440;
  double **local_3f0;
  undefined8 local_3e8;
  double local_3e0;
  undefined8 local_3d8;
  double local_3d0;
  undefined8 local_3c8;
  undefined8 local_3c0;
  double local_3b8;
  undefined8 local_3b0;
  long local_2e8;
  double local_2d0;
  double dStack_2c8;
  double dStack_2c0;
  double dStack_2b8;
  double **local_2a8;
  double local_2a0;
  double dStack_298;
  double local_290;
  double dStack_288;
  double local_280;
  double dStack_278;
  double local_270;
  double local_268;
  double *local_260;
  double dStack_258;
  double local_250;
  double local_248;
  double local_240;
  double local_238;
  double local_230;
  double local_228;
  double local_220;
  double **local_210;
  double ***pppdStack_208;
  double *local_200;
  double *pdStack_1f8;
  double local_1c0;
  double dStack_1b8;
  double local_1b0;
  double dStack_1a8;
  double local_1a0;
  double dStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  double **local_178;
  double local_170;
  double dStack_168;
  double local_160;
  double dStack_158;
  double local_150;
  double dStack_148;
  double local_140;
  double local_138;
  double **local_130;
  double dStack_128;
  double local_120;
  double dStack_118;
  double local_110;
  double dStack_108;
  double local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  double local_e8;
  double dStack_e0;
  double local_d8;
  double **local_d0;
  double ***pppdStack_c8;
  double *pdStack_c0;
  double *local_b8;
  double dStack_b0;
  double local_a8;
  double local_a0;
  double local_98;
  undefined8 local_90;
  long local_88;
  
  lVar3 = tpidr_el0;
  local_88 = *(long *)(lVar3 + 0x28);
  FUN_01910b30();
  param_1[2] = 0.0;
  param_1[3] = 0.0;
  param_1[7] = 0.0;
  param_1[8] = 0.0;
  param_1[5] = 1.0;
  param_1[6] = 0.0;
  param_1[10] = 0.0;
  param_1[0xb] = 0.0;
  *param_1 = param_2;
  param_1[4] = 0.0;
  param_1[0xc] = 0.0;
  param_1[0xd] = 1.0;
  uVar2 = *(undefined4 *)(param_3 + 0x4b0);
  pdVar11 = param_1 + 0xe;
  param_1[0xf] = NAN;
  *pdVar11 = NAN;
  *(undefined1 *)(param_1 + 0x36) = 0;
  *(undefined4 *)((long)param_1 + 0x1ac) = 0;
  *(undefined4 *)(param_1 + 0x35) = uVar2;
  *(undefined8 *)((long)param_1 + 0x1b4) = 0x100000001;
  param_1[0x11] = NAN;
  param_1[0x10] = NAN;
  param_1[0x13] = NAN;
  param_1[0x12] = NAN;
  param_1[0x15] = NAN;
  param_1[0x14] = NAN;
  param_1[0x17] = NAN;
  param_1[0x16] = NAN;
  param_1[0x19] = NAN;
  param_1[0x18] = NAN;
  param_1[0x1b] = NAN;
  param_1[0x1a] = NAN;
  param_1[0x1d] = NAN;
  param_1[0x1c] = NAN;
  param_1[0x1f] = NAN;
  param_1[0x1e] = NAN;
  param_1[0x21] = NAN;
  param_1[0x20] = NAN;
  param_1[0x23] = NAN;
  param_1[0x22] = NAN;
  param_1[0x25] = NAN;
  param_1[0x24] = NAN;
  param_1[0x27] = NAN;
  param_1[0x26] = NAN;
  param_1[0x29] = NAN;
  param_1[0x28] = NAN;
  param_1[0x2b] = NAN;
  param_1[0x2a] = NAN;
  param_1[0x2d] = NAN;
  param_1[0x2c] = NAN;
  param_1[0x2f] = NAN;
  param_1[0x2e] = NAN;
  param_1[0x31] = NAN;
  param_1[0x30] = NAN;
  *(undefined1 *)((long)param_1 + 0x1bc) = *(undefined1 *)(param_3 + 0x950);
  *(undefined1 *)((long)param_1 + 0x1bd) = *(undefined1 *)(param_3 + 0x951);
  if ((param_2 <= 0.0) || (*(double *)(param_3 + 0x490) <= 0.0)) goto LAB_00c89504;
  local_160 = 0.0;
  dStack_148 = 0.0;
  local_150 = 0.0;
  dStack_168 = 0.0;
  local_170 = 0.0;
  local_178 = (double **)&DAT_3ff0000000000000;
  dStack_158 = 1.0;
  local_140 = 0.0;
  local_138 = 1.0;
  puVar1 = (undefined4 *)((long)param_1 + 0x1ac);
  if (*(long *)(param_3 + 0xae0) == 0) {
LAB_00c88e74:
    if (*(char *)(param_3 + 0x4b8) == '\0') {
LAB_00c890b0:
      if ((PTR_PTR_01998330[0x10] & 0xe) != 0) {
        if (((DAT_019c8778 & 1) == 0) && (iVar5 = FUN_0192134c(&DAT_019c8778), iVar5 != 0)) {
          DAT_019c8798 = _UNK_0040fba8;
          DAT_019c8790 = _DAT_0040fba0;
          FUN_01921464(&DAT_019c8778);
        }
        lVar8 = FUN_018f5418();
        lVar6 = DAT_019c8790;
        if ((DAT_019c8790 <= lVar8) &&
           (lVar8 = FUN_0192a4f0(DAT_019c8790,DAT_019c8798 + lVar8), lVar8 == lVar6)) {
          uVar7 = (ulong)(*(byte *)(param_3 + 0xb10) >> 1);
          lVar6 = param_3 + 0xb11;
          if ((*(byte *)(param_3 + 0xb10) & 1) != 0) {
            uVar7 = *(ulong *)(param_3 + 0xb18);
            lVar6 = *(long *)(param_3 + 0xb20);
          }
                    /* try { // try from 00c89130 to 00c8914b has its CatchHandler @ 00c89578 */
          FUN_0069cf20(PTR_PTR_01998330,2,
                       "{}In GetVisionPrediction: No attitude buffer entries for prediction available. Muting log for 1 sec."
                       ,100,lVar6,uVar7);
        }
      }
    }
    else {
LAB_00c88e7c:
                    /* try { // try from 00c88e7c to 00c88e83 has its CatchHandler @ 00c895cc */
      FUN_00c7eda8(&local_4e0);
                    /* try { // try from 00c88e84 to 00c88e8b has its CatchHandler @ 00c895bc */
      local_2a8 = (double **)thunk_FUN_0068b3fc(0x2648);
      dVar12 = *(double *)(param_3 + 0x490);
      if ((dVar12 <= 0.0) || (param_2 <= dVar12)) {
        *(double *)(param_3 + 0x498) = param_2;
        dVar12 = *(double *)(param_3 + 0x6c8);
        if (param_2 <= *(double *)(param_3 + 0x6c8)) {
          dVar12 = param_2;
        }
        if ((dVar12 == *(double *)(param_3 + 0x8e0)) ||
           (uVar7 = FUN_00c88044(param_3,param_3 + 0x6d0,param_3 + 0x8e0,param_3 + 0x8d8),
           (uVar7 & 1) != 0)) {
          FUN_00c87138(&local_4e0,param_3 + 0x6d0);
          FUN_00c87318(&local_2a8,param_3 + 0x8d8);
          *puVar1 = 0x1010101;
          dStack_118 = 0.0;
          local_100 = 0.0;
          dStack_108 = 0.0;
          local_120 = 0.0;
          dStack_128 = 0.0;
          local_130 = (double **)0x3ff0000000000000;
          local_110 = 1.0;
          local_f8 = 0;
          local_f0 = 0x3ff0000000000000;
          local_d8 = 0.0;
          local_e8 = 0.0;
          dStack_e0 = 0.0;
                    /* try { // try from 00c88f8c to 00c88f9f has its CatchHandler @ 00c895ac */
          FUN_00c8fb98(&local_4e0,&local_2a8,&local_130,&local_600);
          local_d0 = local_130;
          pppdStack_c8 = (double ***)dStack_118;
          local_b8 = (double *)dStack_128;
          pdStack_c0 = (double *)local_100;
          dStack_b0 = local_110;
          local_a8 = (double)local_f8;
          local_a0 = local_120;
          local_98 = dStack_108;
          local_90 = local_f0;
                    /* try { // try from 00c88fe8 to 00c88ff3 has its CatchHandler @ 00c895a8 */
          FUN_00706090(&local_210,&local_d0);
          param_1[3] = (double)pppdStack_208;
          param_1[2] = (double)local_210;
          param_1[5] = (double)pdStack_1f8;
          param_1[4] = (double)local_200;
          param_1[7] = dStack_e0;
          param_1[6] = local_e8;
          param_1[8] = local_d8;
          local_d0 = local_3f0;
          pppdStack_c8 = (double ***)local_3d8;
          pdStack_c0 = (double *)local_3c0;
          local_b8 = (double *)local_3e8;
          dStack_b0 = local_3d0;
          local_a8 = local_3b8;
          local_a0 = local_3e0;
          local_98 = (double)local_3c8;
          local_90 = local_3b0;
                    /* try { // try from 00c89054 to 00c89063 has its CatchHandler @ 00c895a4 */
          FUN_00706090(&local_210,&local_d0);
          local_d0 = &local_260;
          param_1[0xb] = (double)pppdStack_208;
          param_1[10] = (double)local_210;
          param_1[0xd] = (double)pdStack_1f8;
          param_1[0xc] = (double)local_200;
          pdStack_c0 = &local_2d0;
          param_1[0xe] = (double)local_600;
          param_1[0xf] = local_5d0;
          param_1[0x10] = local_5a0;
                    /* try { // try from 00c890a4 to 00c890ab has its CatchHandler @ 00c895a0 */
          local_260 = pdVar11;
          local_210 = (double **)&local_600;
          pppdStack_c8 = &local_210;
          local_b8 = pdVar11;
          FUN_00708488(&local_d0);
        }
        else if ((PTR_PTR_01998330[0x10] & 0xf) != 0) {
          uVar7 = (ulong)(*(byte *)(param_3 + 0xb10) >> 1);
          lVar6 = param_3 + 0xb11;
          if ((*(byte *)(param_3 + 0xb10) & 1) != 0) {
            uVar7 = *(ulong *)(param_3 + 0xb18);
            lVar6 = *(long *)(param_3 + 0xb20);
          }
                    /* try { // try from 00c891d8 to 00c891f3 has its CatchHandler @ 00c8957c */
          FUN_0069cf20(PTR_PTR_01998330,1,"{}In GetVisionPrediction: State buffer too small.",0x31,
                       lVar6,uVar7);
        }
      }
      else if (1.0 <= param_2 - dVar12) {
        if ((PTR_PTR_01998330[0x10] & 0xf) != 0) {
          uVar7 = (ulong)(*(byte *)(param_3 + 0xb10) >> 1);
          lVar6 = param_3 + 0xb11;
          if ((*(byte *)(param_3 + 0xb10) & 1) != 0) {
            uVar7 = *(ulong *)(param_3 + 0xb18);
            lVar6 = *(long *)(param_3 + 0xb20);
          }
                    /* try { // try from 00c89184 to 00c8919f has its CatchHandler @ 00c89590 */
          FUN_0069cf20(PTR_PTR_01998330,1,
                       "{}In GetVisionPrediction: Can\'t extrapolate more than a second.",0x3f,lVar6
                       ,uVar7);
        }
      }
      else {
                    /* try { // try from 00c88eb8 to 00c88f57 has its CatchHandler @ 00c895e4 */
        FUN_00c87138(&local_4e0,param_3 + 0x4c0);
        if (*(long *)(param_3 + 0xa88) == 0) {
          dVar17 = -1.0;
          dVar12 = 0.0;
          dVar13 = 0.0;
          dVar15 = 0.0;
        }
        else {
          uVar10 = *(ulong *)(param_3 + 0xa90);
          uVar9 = (*(long *)(param_3 + 0xa88) + *(long *)(param_3 + 0xa98)) - 1;
          uVar7 = 0;
          if (uVar10 != 0) {
            uVar7 = uVar9 / uVar10;
          }
          lVar8 = uVar9 - uVar7 * uVar10;
          lVar6 = *(long *)(param_3 + 0xa50) + lVar8 * 0x20;
          dVar17 = (double)*(long *)(*(long *)(param_3 + 0xa80) + lVar8 * 8);
          dVar12 = (double)*(float *)(lVar6 + 0xc);
          dVar13 = (double)*(float *)(lVar6 + 0x10);
          dVar15 = (double)*(float *)(lVar6 + 0x14);
        }
        local_600 = local_4e0;
        dStack_5f8 = local_4c8;
        local_5f0 = dStack_4b0;
        local_5e8 = dStack_4d8;
        dStack_5e0 = dStack_4c0;
        local_5d8 = local_4a8;
        local_5d0 = dStack_4d0;
        dStack_5c8 = local_4b8;
        local_5c0 = local_4a0;
                    /* try { // try from 00c89230 to 00c8923b has its CatchHandler @ 00c8959c */
        FUN_00706090(&local_210,&local_600);
        local_b8 = pdStack_1f8;
        pdStack_c0 = local_200;
        pppdStack_c8 = pppdStack_208;
        local_d0 = local_210;
        local_a8 = dStack_490;
        dStack_b0 = local_498;
        local_a0 = local_488;
        local_260 = (double *)(dVar12 - local_450);
        dStack_258 = dVar13 - dStack_448;
        local_250 = dVar15 - local_440;
        local_210 = (double **)
                    (local_4c8 * local_478 + (double)local_4e0 * dStack_480 +
                    dStack_4b0 * dStack_470);
        pppdStack_208 =
             (double ***)(dStack_4c0 * local_478 + dStack_4d8 * dStack_480 + local_4a8 * dStack_470)
        ;
        local_200 = (double *)
                    (local_4b8 * local_478 + dStack_480 * dStack_4d0 + dStack_470 * local_4a0);
                    /* try { // try from 00c892c8 to 00c892e7 has its CatchHandler @ 00c895b0 */
        FUN_017c8554(&local_130,param_2 + dVar17 / -1000000000.0,&local_d0,&local_210,&local_260);
        FUN_00751850(&local_600,&local_130);
        dStack_4d8 = dStack_5f8;
        local_4e0 = local_600;
        local_4c8 = local_5e8;
        dStack_4d0 = local_5f0;
        local_4b8 = local_5d8;
        dStack_4c0 = dStack_5e0;
        local_4a8 = dStack_5c8;
        dStack_4b0 = local_5d0;
        local_4a0 = local_5c0;
        dStack_490 = dStack_108;
        local_498 = local_110;
        local_488 = local_100;
        local_600 = local_3f0;
        dStack_5f8 = (double)local_3d8;
        local_5f0 = (double)local_3c0;
        local_5e8 = (double)local_3e8;
        dStack_5e0 = local_3d0;
        local_5d8 = local_3b8;
        local_5d0 = local_3e0;
        dStack_5c8 = (double)local_3c8;
        local_5c0 = (double)local_3b0;
                    /* try { // try from 00c89348 to 00c89353 has its CatchHandler @ 00c89598 */
        FUN_00706090(&local_130,&local_600);
        param_1[0xb] = dStack_128;
        param_1[10] = (double)local_130;
        param_1[0xd] = dStack_118;
        param_1[0xc] = local_120;
        local_5f0 = dStack_4b0;
        local_5e8 = dStack_4d8;
        local_600 = local_4e0;
        dStack_5f8 = local_4c8;
        dStack_5e0 = dStack_4c0;
        local_5d8 = local_4a8;
        local_5d0 = dStack_4d0;
        dStack_5c8 = local_4b8;
        local_5c0 = local_4a0;
                    /* try { // try from 00c89388 to 00c89393 has its CatchHandler @ 00c89594 */
        FUN_00706090(&local_130,&local_600);
        dVar19 = dStack_128 * 0.0 - local_120 * 0.0;
        dVar15 = local_120 * 0.0 - (double)local_130 * 0.0;
        dVar12 = (double)local_130 * 0.0 - dStack_128 * 0.0;
        dVar19 = dVar19 + dVar19;
        dVar15 = dVar15 + dVar15;
        dVar17 = -param_1[0xc];
        dVar12 = dVar12 + dVar12;
        dVar14 = param_1[0xd];
        dVar18 = param_1[0xb];
        dVar16 = param_1[10];
        dVar13 = SQRT(dVar17 * dVar17 + dVar16 * dVar16 + dVar14 * dVar14 + dVar18 * dVar18);
        param_1[8] = local_488 +
                     dVar12 * dStack_118 + 0.0 + ((double)local_130 * dVar15 - dStack_128 * dVar19);
        param_1[7] = dStack_490 +
                     dVar15 * dStack_118 + 0.0 + (local_120 * dVar19 - dVar12 * (double)local_130);
        param_1[6] = local_498 +
                     dVar19 * dStack_118 + 0.0 + (dStack_128 * dVar12 - local_120 * dVar15);
        dVar12 = -dVar16 / dVar13;
        dVar15 = -dVar18 / dVar13;
        dVar17 = dVar17 / dVar13;
        dVar14 = dVar14 / dVar13;
        dVar19 = ((dStack_118 * dVar14 - (double)local_130 * dVar12) - dStack_128 * dVar15) -
                 local_120 * dVar17;
        dVar13 = (dStack_118 * dVar17 + local_120 * dVar14 + (double)local_130 * dVar15) -
                 dStack_128 * dVar12;
        dVar16 = (dStack_118 * dVar12 + (double)local_130 * dVar14 + dStack_128 * dVar17) -
                 local_120 * dVar15;
        dVar15 = (dStack_118 * dVar15 + dStack_128 * dVar14 + local_120 * dVar12) -
                 (double)local_130 * dVar17;
        dVar12 = SQRT(dVar13 * dVar13 + dVar16 * dVar16 + dVar19 * dVar19 + dVar15 * dVar15);
        param_1[3] = dVar15 / dVar12;
        param_1[2] = dVar16 / dVar12;
        param_1[5] = dVar19 / dVar12;
        param_1[4] = dVar13 / dVar12;
        *(undefined4 *)((long)param_1 + 0x1ac) = 0x1010101;
      }
      if (local_2a8 != (double **)0x0) {
        free(local_2a8);
      }
      if (local_2e8 != 0) {
        free(*(void **)(local_2e8 + -8));
      }
    }
  }
  else {
    local_4c8 = 0.0;
    dStack_4b0 = 0.0;
    local_4b8 = 0.0;
    dStack_4d0 = 0.0;
    dStack_4d8 = 0.0;
    local_4e0 = (double **)&DAT_3ff0000000000000;
    dStack_4c0 = 1.0;
    local_4a8 = 0.0;
    local_4a0 = 1.0;
    dVar12 = *(double *)(param_3 + 0x490);
    if (0.0 <= param_2) {
      dVar12 = param_2;
    }
    local_600 = (double **)0xffffffffffffffff;
    local_130 = (double **)0xffffffffffffffff;
                    /* try { // try from 00c88b58 to 00c88b67 has its CatchHandler @ 00c895d0 */
    lVar6 = FUN_00c8b868(param_3 + 0xaa8,(long)(dVar12 * 1000000000.0),&local_4e0,&local_600,
                         &local_130);
    if (lVar6 < 0) goto LAB_00c88e74;
    dStack_1b8 = dStack_490;
    local_1c0 = local_498;
    dStack_1a8 = dStack_480;
    local_1b0 = local_488;
    dStack_198 = dStack_470;
    local_1a0 = local_478;
    uStack_188 = uStack_460;
    local_190 = local_468;
    *(undefined1 *)(param_1 + 0x36) = 1;
    local_178 = local_4e0;
    local_170 = dStack_4d8;
    dStack_168 = dStack_4d0;
    local_160 = local_4c8;
    dStack_158 = dStack_4c0;
    local_150 = local_4b8;
    dStack_148 = dStack_4b0;
    local_140 = local_4a8;
    local_138 = local_4a0;
    local_180 = local_458;
                    /* try { // try from 00c88bec to 00c88bf7 has its CatchHandler @ 00c895b8 */
    FUN_00706090(&local_600,&local_4e0);
                    /* try { // try from 00c88bf8 to 00c88bff has its CatchHandler @ 00c895b4 */
    thunk_FUN_017c7f5c(&local_4e0);
    dVar15 = local_5f0 * (double)local_4e0 - dStack_4d0 * (double)local_600;
    dVar12 = dStack_4d8 * (double)local_600 - dStack_5f8 * (double)local_4e0;
    dVar13 = dStack_5f8 * dStack_4d0 - local_5f0 * dStack_4d8;
    dVar12 = dVar12 + dVar12;
    dVar13 = dVar13 + dVar13;
    dVar15 = dVar15 + dVar15;
    param_1[0x33] =
         dStack_4d8 + dVar15 * local_5e8 + (local_5f0 * dVar13 - dVar12 * (double)local_600);
    param_1[0x32] =
         (double)local_4e0 + dVar13 * local_5e8 + (dStack_5f8 * dVar12 - local_5f0 * dVar15);
    param_1[0x34] =
         dStack_4d0 + dVar12 * local_5e8 + ((double)local_600 * dVar15 - dStack_5f8 * dVar13);
    if (*(char *)(param_3 + 0x4b8) != '\0') goto LAB_00c88e7c;
    if (lVar6 < 0) goto LAB_00c890b0;
    local_4c8 = 0.0;
    dStack_4b0 = 0.0;
    local_4b8 = 0.0;
    dStack_4d0 = 0.0;
    dStack_4d8 = 0.0;
    local_4e0 = (double **)&DAT_3ff0000000000000;
    dStack_4c0 = 1.0;
    local_4a8 = 0.0;
    local_4a0 = 1.0;
    dStack_490 = 0.0;
    local_488 = 0.0;
    local_498 = 0.0;
    bVar4 = FUN_00c88510(param_3,&local_178,&local_1c0,&local_4e0,&local_130);
    local_b8 = (double *)0x0;
    local_a0 = 0.0;
    local_a8 = 0.0;
    pdStack_c0 = (double *)0x0;
    pppdStack_c8 = (double ***)0x0;
    local_d0 = (double **)&DAT_3ff0000000000000;
    dStack_b0 = 1.0;
    local_98 = 0.0;
    local_90 = 0x3ff0000000000000;
    local_290 = 0.0;
    dStack_278 = 0.0;
    local_280 = 0.0;
    dStack_298 = 0.0;
    local_2a0 = 0.0;
    local_2a8 = (double **)&DAT_3ff0000000000000;
    dStack_288 = 1.0;
    local_270 = 0.0;
    local_268 = 1.0;
    *(byte *)((long)param_1 + 0x1ad) = bVar4 & 1;
    *(byte *)((long)param_1 + 0x1ae) = bVar4 & 1;
    *(undefined1 *)((long)param_1 + 0x1af) = 1;
    lVar6 = *(long *)(param_3 + 0x8d8);
    dStack_5f8 = *(double *)(lVar6 + 0x1328);
    local_600 = *(double ***)(lVar6 + 0x1320);
    local_5f0 = *(double *)(lVar6 + 0x1330);
    dStack_5e0 = *(double *)(lVar6 + 0x1440);
    local_5e8 = *(double *)(lVar6 + 0x1438);
    local_5d8 = *(double *)(lVar6 + 0x1448);
    dStack_5c8 = *(double *)(lVar6 + 0x1558);
    local_5d0 = *(double *)(lVar6 + 0x1550);
    local_5c0 = *(double *)(lVar6 + 0x1560);
                    /* try { // try from 00c88d48 to 00c88d57 has its CatchHandler @ 00c8958c */
    FUN_015cbd50(param_3 + 0x5b0,&local_600,&local_d0,&local_210);
                    /* try { // try from 00c88d58 to 00c88d73 has its CatchHandler @ 00c89588 */
    FUN_015cb8bc(&local_4e0,&local_d0,&local_130,&local_210,&local_2a8,&local_260);
    local_600 = *(double ***)(param_3 + 0x5b0);
    dStack_5f8 = *(double *)(param_3 + 0x5c8);
    local_5f0 = *(double *)(param_3 + 0x5e0);
    local_5e8 = *(double *)(param_3 + 0x5b8);
    dStack_5e0 = *(double *)(param_3 + 0x5d0);
    local_5d8 = *(double *)(param_3 + 0x5e8);
    local_5d0 = *(double *)(param_3 + 0x5c0);
    dStack_5c8 = *(double *)(param_3 + 0x5d8);
    local_5c0 = *(double *)(param_3 + 0x5f0);
                    /* try { // try from 00c88dac to 00c88db7 has its CatchHandler @ 00c89584 */
    FUN_00706090(&local_2d0,&local_600);
    param_1[0xb] = dStack_2c8;
    param_1[10] = local_2d0;
    param_1[0xd] = dStack_2b8;
    param_1[0xc] = dStack_2c0;
    local_600 = local_2a8;
    dStack_5f8 = local_290;
    local_5f0 = dStack_278;
    local_5e8 = local_2a0;
    dStack_5e0 = dStack_288;
    local_5d8 = local_270;
    local_5d0 = dStack_298;
    dStack_5c8 = local_280;
    local_5c0 = local_268;
                    /* try { // try from 00c88df8 to 00c88e03 has its CatchHandler @ 00c89580 */
    FUN_00706090(&local_2d0,&local_600);
    param_1[7] = dStack_490;
    param_1[6] = local_498;
    param_1[3] = dStack_2c8;
    param_1[2] = local_2d0;
    param_1[5] = dStack_2b8;
    param_1[4] = dStack_2c0;
    param_1[0x23] = (double)local_260;
    param_1[0x24] = local_248;
    param_1[8] = local_488;
    param_1[0x25] = local_230;
    param_1[0x29] = dStack_258;
    param_1[0x2a] = local_240;
    param_1[0x2b] = local_228;
    param_1[0x2f] = local_250;
    param_1[0x30] = local_238;
    param_1[0x31] = local_220;
    if (10.0 < param_2 - *(double *)(param_3 + 0x4a0)) {
      *(undefined1 *)((long)param_1 + 0x1ad) = 0;
    }
  }
  if (1.0 < param_2 - *(double *)(param_3 + 0x4a8)) {
    *(undefined1 *)puVar1 = 0;
  }
  if (*(int *)(param_1 + 0x35) < 3) {
    *(undefined1 *)puVar1 = 0;
    *(undefined4 *)((long)param_1 + 0x1b4) = 2;
  }
LAB_00c89504:
  FUN_01910b6c(param_3);
  if (*(long *)(lVar3 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00c8962c  FUN_00c8962c  size=2052

void FUN_00c8962c(undefined8 *param_1,long *param_2,long param_3,void *param_4)

{
  undefined4 *puVar1;
  long *plVar2;
  ulong uVar3;
  undefined4 uVar4;
  ulong uVar5;
  ulong uVar6;
  long *__s;
  undefined4 *__s_00;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  undefined4 *puVar10;
  int iVar11;
  long lVar12;
  ulong uVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  void *pvVar20;
  ulong unaff_x22;
  long unaff_x23;
  long unaff_x24;
  uint unaff_w25;
  undefined4 *puVar21;
  undefined1 auVar22 [16];
  char *local_d0;
  char *pcStack_c8;
  char *local_c0;
  void *pvStack_b8;
  void *local_b0;
  undefined8 uStack_a8;
  ulong local_98;
  long *plStack_90;
  long *local_88;
  undefined1 local_80 [16];
  long *local_70;
  undefined8 uStack_68;
  
  if (param_3 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"stamp_from.valid()",&DAT_0040e0d9,0);
  }
  if ((long)param_4 <= param_3) {
    local_d0 = "stamp_from";
    local_c0 = "stamp_to";
    pcStack_c8 = (char *)param_3;
    pvStack_b8 = param_4;
    FUN_00c8b200("stamp_from < stamp_to",&local_d0,&DAT_0040e0d9,0);
LAB_00c89da8:
    local_80._8_8_ = SEXT48((int)unaff_w25);
    local_80._0_8_ = "range";
    local_70 = (long *)0x3bbec6;
    uStack_68 = 0;
                    /* try { // try from 00c89dc4 to 00c89def has its CatchHandler @ 00c89e6c */
    uVar7 = FUN_00c8c314("range > 0",local_80,"stamp from={}, stamp to={}, oldest={}, newest={}",
                         0x30,param_3,param_4,unaff_x23,unaff_x24);
LAB_00c89df0:
    if (uVar7 != unaff_x22) {
LAB_00c89df8:
                    /* try { // try from 00c89df8 to 00c89e13 has its CatchHandler @ 00c89e74 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"it_to_after != cend()",&DAT_0040e0d9,0);
    }
LAB_00c89e14:
                    /* try { // try from 00c89e14 to 00c89e2f has its CatchHandler @ 00c89e70 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"it_from_before != cend()",&DAT_0040e0d9,0);
  }
  pvStack_b8 = (void *)0x0;
  local_c0 = (char *)0x0;
  uStack_a8 = 0;
  local_b0 = (void *)0x0;
  pcStack_c8 = (char *)0x0;
  local_d0 = (char *)0x0;
  if ((ulong)param_2[7] < 2) {
    if ((PTR_PTR_0199e528[0x10] & 0xe) != 0) {
                    /* try { // try from 00c89694 to 00c896a7 has its CatchHandler @ 00c89e60 */
      thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_0199e528,*(undefined8 *)(PTR_PTR_0199e528 + 8),
                         "Buffer has less than 2 entries.",0x1f);
    }
                    /* try { // try from 00c896a8 to 00c896b3 has its CatchHandler @ 00c89e68 */
    FUN_00c8c17c(param_1,&local_d0);
  }
  else {
    uVar7 = param_2[8];
    uVar3 = param_2[9];
    uVar9 = 0;
    if (uVar7 != 0) {
      uVar9 = uVar3 / uVar7;
    }
    unaff_x23 = *(long *)(param_2[6] + (uVar3 - uVar9 * uVar7) * 8);
    if (param_3 < unaff_x23) {
      if ((PTR_PTR_0199e528[0x10] & 0xe) != 0) {
                    /* try { // try from 00c896e8 to 00c8970b has its CatchHandler @ 00c89e44 */
        FUN_0069c210(PTR_PTR_0199e528,2,
                     "Requested older timestamp ({}) than in buffer (oldest = {}).",0x3c,param_3,
                     unaff_x23);
      }
                    /* try { // try from 00c8970c to 00c89717 has its CatchHandler @ 00c89e64 */
      FUN_00c8c17c(param_1,&local_d0);
    }
    else {
      uVar9 = (param_2[7] + uVar3) - 1;
      uVar3 = 0;
      if (uVar7 != 0) {
        uVar3 = uVar9 / uVar7;
      }
      unaff_x24 = *(long *)(param_2[6] + (uVar9 - uVar3 * uVar7) * 8);
      if ((long)param_4 <= unaff_x24) {
        plVar2 = param_2 + 6;
                    /* try { // try from 00c897c0 to 00c897cb has its CatchHandler @ 00c89e40 */
        auVar22 = FUN_006b1fc4(plVar2,param_3);
        plVar8 = auVar22._8_8_;
        uVar7 = auVar22._0_8_;
        unaff_x22 = param_2[7];
        if (unaff_x22 == 0) goto LAB_00c89df0;
        uVar3 = param_2[8];
        uVar9 = param_2[9];
        uVar13 = unaff_x22 - 1;
        lVar12 = param_2[6];
        uVar17 = 0;
        if (uVar3 != 0) {
          uVar17 = (uVar9 + uVar13) / uVar3;
        }
        lVar16 = *(long *)(lVar12 + ((uVar9 + uVar13) - uVar17 * uVar3) * 8);
        uVar17 = unaff_x22;
        if ((long)param_4 <= lVar16) {
          uVar17 = 0;
          if (uVar3 != 0) {
            uVar17 = uVar9 / uVar3;
          }
          lVar19 = *(long *)(lVar12 + (uVar9 - uVar17 * uVar3) * 8);
          if (lVar19 < (long)param_4) {
            uVar17 = (ulong)((((double)((long)param_4 - lVar19) / 1000000000.0) * (double)unaff_x22)
                            / ((double)(lVar16 - lVar19) / 1000000000.0));
            if (unaff_x22 <= uVar17) {
              uVar17 = uVar13;
            }
            uVar18 = (ulong)(int)uVar17;
            uVar17 = 0;
            if (uVar3 != 0) {
              uVar17 = (uVar18 + uVar9) / uVar3;
            }
            pvVar20 = *(void **)(lVar12 + ((uVar18 + uVar9) - uVar17 * uVar3) * 8);
            uVar17 = uVar18;
            if (pvVar20 != param_4) {
              if ((long)param_4 < (long)pvVar20) {
                do {
                  uVar13 = uVar18;
                  uVar17 = unaff_x22;
                  if (uVar13 == 0) break;
                  uVar5 = (uVar9 - 1) + uVar13;
                  uVar6 = 0;
                  if (uVar3 != 0) {
                    uVar6 = uVar5 / uVar3;
                  }
                  uVar18 = uVar13 - 1;
                  uVar17 = uVar13;
                } while ((long)param_4 <= *(long *)(lVar12 + (uVar5 - uVar6 * uVar3) * 8));
              }
              else {
                do {
                  uVar17 = unaff_x22;
                  if (uVar13 <= uVar18) break;
                  uVar5 = uVar9 + 1 + uVar18;
                  uVar6 = 0;
                  if (uVar3 != 0) {
                    uVar6 = uVar5 / uVar3;
                  }
                  uVar18 = uVar18 + 1;
                  uVar17 = uVar18;
                } while (*(long *)(lVar12 + (uVar5 - uVar6 * uVar3) * 8) < (long)param_4);
              }
            }
          }
          else {
            uVar17 = 0;
          }
        }
        if (uVar7 == unaff_x22) goto LAB_00c89e14;
        if (uVar17 == unaff_x22) goto LAB_00c89df8;
        uVar3 = uVar7 + 1;
        lVar12 = uVar17 - 1;
        iVar11 = (int)(lVar12 - uVar3);
        unaff_w25 = iVar11 + 3;
        if ((int)unaff_w25 < 1) goto LAB_00c89da8;
        uVar9 = (ulong)unaff_w25;
                    /* try { // try from 00c898bc to 00c898c3 has its CatchHandler @ 00c89e3c */
        __s = (long *)FUN_0068b3fc(uVar9 * 8);
        memset(__s,0xff,uVar9 * 8);
                    /* try { // try from 00c898dc to 00c898e7 has its CatchHandler @ 00c89e34 */
        __s_00 = (undefined4 *)FUN_0068b3fc(uVar9 * 0x20);
        memset(__s_00,0,uVar9 * 0x20);
        *__s = param_3;
        if (uVar3 == unaff_x22) {
          uVar13 = plVar8[2];
          uVar18 = 0;
          if (uVar13 != 0) {
            uVar18 = (plVar8[3] + uVar7) / uVar13;
          }
          puVar21 = (undefined4 *)(*param_2 + ((plVar8[3] + uVar7) - uVar18 * uVar13) * 0x20);
          *__s_00 = *puVar21;
          __s_00[1] = puVar21[1];
          __s_00[2] = puVar21[2];
          __s_00[3] = puVar21[3];
          __s_00[4] = puVar21[4];
          __s_00[5] = puVar21[5];
          uVar4 = puVar21[6];
          *(undefined2 *)(__s_00 + 7) = *(undefined2 *)(puVar21 + 7);
          __s_00[6] = uVar4;
LAB_00c89998:
          if (2 < (int)unaff_w25) {
            uVar7 = param_2[8];
            uVar13 = plVar8[2];
            uVar18 = 0;
            if (uVar7 != 0) {
              uVar18 = (ulong)(param_2[9] + lVar12) / uVar7;
            }
            uVar5 = 0;
            if (uVar13 != 0) {
              uVar5 = (plVar8[3] + uVar3) / uVar13;
            }
            uVar13 = (plVar8[3] + uVar3) - uVar5 * uVar13;
            if ((param_2[9] + lVar12) - uVar18 * uVar7 < uVar13) {
              lVar16 = (param_2[4] - param_2[3] >> 3) - uVar13;
              if (lVar16 != 0) {
                memmove(__s + 1,(void *)(param_2[3] + uVar13 * 8),lVar16 * 8);
              }
              puVar21 = (undefined4 *)*param_2;
              if (lVar16 != 0) {
                uVar7 = plVar8[2];
                uVar13 = 0;
                if (uVar7 != 0) {
                  uVar13 = (plVar8[3] + uVar3) / uVar7;
                }
                puVar10 = puVar21 + ((plVar8[3] + uVar3) - uVar13 * uVar7) * 8;
                puVar15 = puVar10 + lVar16 * 8;
                puVar14 = __s_00 + 0xe;
                do {
                  puVar14[-6] = *puVar10;
                  puVar14[-5] = puVar10[1];
                  puVar14[-4] = puVar10[2];
                  puVar14[-3] = puVar10[3];
                  puVar14[-2] = puVar10[4];
                  puVar14[-1] = puVar10[5];
                  puVar1 = puVar10 + 7;
                  uVar4 = puVar10[6];
                  puVar10 = puVar10 + 8;
                  *(undefined2 *)(puVar14 + 1) = *(undefined2 *)puVar1;
                  *puVar14 = uVar4;
                  puVar14 = puVar14 + 8;
                } while (puVar10 != puVar15);
              }
              iVar11 = (iVar11 - (int)lVar16) + 1;
              if (iVar11 != 0) {
                memmove(__s + lVar16 + 1,(void *)param_2[3],(long)iVar11 << 3);
                puVar15 = puVar21 + (long)iVar11 * 8;
                puVar10 = __s_00 + (lVar16 + 1) * 8;
                do {
                  *puVar10 = *puVar21;
                  puVar10[1] = puVar21[1];
                  puVar10[2] = puVar21[2];
                  puVar10[3] = puVar21[3];
                  puVar10[4] = puVar21[4];
                  puVar10[5] = puVar21[5];
                  puVar14 = puVar21 + 7;
                  uVar4 = puVar21[6];
                  puVar21 = puVar21 + 8;
                  *(undefined2 *)(puVar10 + 7) = *(undefined2 *)puVar14;
                  puVar10[6] = uVar4;
                  puVar10 = puVar10 + 8;
                } while (puVar21 != puVar15);
              }
            }
            else {
              lVar16 = (lVar12 - uVar3 << 0x20) + 0x100000000;
              memmove(__s + 1,(void *)(param_2[3] + uVar13 * 8),lVar16 >> 0x1d);
              uVar7 = plVar8[2];
              uVar13 = 0;
              if (uVar7 != 0) {
                uVar13 = (plVar8[3] + uVar3) / uVar7;
              }
              puVar21 = (undefined4 *)(*param_2 + ((plVar8[3] + uVar3) - uVar13 * uVar7) * 0x20);
              puVar10 = (undefined4 *)((long)puVar21 + (lVar16 >> 0x1b));
              puVar15 = __s_00 + 0xe;
              do {
                puVar15[-6] = *puVar21;
                puVar15[-5] = puVar21[1];
                puVar15[-4] = puVar21[2];
                puVar15[-3] = puVar21[3];
                puVar15[-2] = puVar21[4];
                puVar15[-1] = puVar21[5];
                puVar14 = puVar21 + 7;
                uVar4 = puVar21[6];
                puVar21 = puVar21 + 8;
                *(undefined2 *)(puVar15 + 1) = *(undefined2 *)puVar14;
                *puVar15 = uVar4;
                puVar15 = puVar15 + 8;
              } while (puVar21 != puVar10);
            }
          }
          puVar21 = __s_00 + uVar9 * 8 + -8;
          __s[uVar9 - 1] = (long)param_4;
          if (uVar17 == param_2[7]) {
            uVar7 = param_2[8];
            uVar3 = 0;
            if (uVar7 != 0) {
              uVar3 = (ulong)(param_2[9] + lVar12) / uVar7;
            }
            puVar10 = (undefined4 *)(*param_2 + ((param_2[9] + lVar12) - uVar3 * uVar7) * 0x20);
            *puVar21 = *puVar10;
            puVar21[1] = puVar10[1];
            puVar21[2] = puVar10[2];
            puVar21[3] = puVar10[3];
            puVar21[4] = puVar10[4];
            puVar21[5] = puVar10[5];
            uVar4 = puVar10[6];
            *(undefined2 *)(puVar21 + 7) = *(undefined2 *)(puVar10 + 7);
            puVar21[6] = uVar4;
          }
          else {
                    /* try { // try from 00c89c80 to 00c89cd7 has its CatchHandler @ 00c89e48 */
            local_98 = uVar17;
            plStack_90 = plVar2;
            local_88 = param_2;
            local_80._0_8_ = lVar12;
            local_80._8_8_ = plVar2;
            local_70 = param_2;
            uVar7 = FUN_00c8b72c(param_4,local_80,&local_98);
            if ((uVar7 & 1) == 0) {
              FUN_00c8c17c(param_1,&local_d0);
              goto LAB_00c89cd8;
            }
          }
          param_1[2] = __s + uVar9;
          param_1[3] = __s_00;
          *param_1 = __s;
          param_1[1] = __s + uVar9;
          param_1[4] = __s_00 + uVar9 * 8;
          param_1[5] = __s_00 + uVar9 * 8;
        }
        else {
                    /* try { // try from 00c8997c to 00c8998f has its CatchHandler @ 00c89e48 */
          local_98 = uVar3;
          plStack_90 = plVar8;
          local_88 = param_2;
          local_70 = param_2;
          local_80 = auVar22;
          uVar7 = FUN_00c8b72c(param_3,local_80,&local_98,__s_00);
          if ((uVar7 & 1) != 0) goto LAB_00c89998;
                    /* try { // try from 00c89b24 to 00c89b2f has its CatchHandler @ 00c89e48 */
          FUN_00c8c17c(param_1,&local_d0);
LAB_00c89cd8:
          free(__s_00);
          free(__s);
        }
        goto joined_r0x00c89cc4;
      }
      if ((PTR_PTR_0199e528[0x10] & 0xe) != 0) {
                    /* try { // try from 00c89788 to 00c897ab has its CatchHandler @ 00c89e30 */
        FUN_0069c210(PTR_PTR_0199e528,2,
                     "Requested newer timestamp ({}) than in buffer (newest = {}).",0x3c,param_4,
                     unaff_x24);
      }
                    /* try { // try from 00c897ac to 00c897b7 has its CatchHandler @ 00c89e64 */
      FUN_00c8c17c(param_1,&local_d0);
    }
  }
joined_r0x00c89cc4:
  if (pvStack_b8 != (void *)0x0) {
    local_b0 = pvStack_b8;
    free(pvStack_b8);
  }
  if (local_d0 != (char *)0x0) {
    pcStack_c8 = local_d0;
    free(local_d0);
  }
  return;
}


// ==== 00c89eb0  FUN_00c89eb0  size=2116

void FUN_00c89eb0(long param_1,long *param_2,long *param_3,undefined8 *param_4,long param_5)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  char *pcVar4;
  ulong uVar5;
  ulong uVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  undefined1 auVar15 [16];
  long lVar16;
  long lVar17;
  long lVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double local_5c0;
  double dStack_5b8;
  double local_5b0;
  double local_5a0;
  double dStack_598;
  double local_590;
  char *local_580;
  undefined8 uStack_578;
  undefined8 local_570;
  double dStack_568;
  undefined8 local_560;
  undefined8 uStack_558;
  undefined8 local_550;
  undefined8 uStack_548;
  undefined8 local_540;
  double local_520;
  double dStack_518;
  double local_510;
  double local_500;
  double dStack_4f8;
  double local_4f0;
  double local_4e0;
  double dStack_4d8;
  double dStack_4d0;
  double dStack_4c8;
  double local_4c0;
  double dStack_4b8;
  double dStack_4b0;
  double dStack_4a8;
  undefined8 local_4a0;
  undefined8 uStack_498;
  undefined8 uStack_490;
  undefined8 uStack_488;
  undefined8 local_480;
  undefined8 uStack_478;
  undefined8 uStack_470;
  undefined8 uStack_468;
  undefined8 local_460;
  undefined8 local_450;
  undefined8 uStack_448;
  undefined8 uStack_440;
  undefined8 uStack_438;
  undefined8 local_430;
  undefined8 uStack_428;
  undefined8 uStack_420;
  undefined8 uStack_418;
  undefined8 local_410;
  undefined8 local_400;
  undefined8 uStack_3f8;
  undefined8 uStack_3f0;
  undefined8 uStack_3e8;
  undefined8 local_3e0;
  undefined8 uStack_3d8;
  undefined8 uStack_3d0;
  undefined8 uStack_3c8;
  undefined8 local_3c0;
  undefined8 local_3b0;
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined8 uStack_398;
  undefined8 local_390;
  undefined8 uStack_388;
  undefined8 uStack_380;
  undefined8 uStack_378;
  undefined8 local_370;
  char *local_368;
  double local_360;
  char *local_358;
  ulong local_350;
  undefined8 local_348;
  undefined8 local_340;
  undefined8 local_338;
  undefined8 local_330;
  undefined8 local_328;
  double local_320;
  double dStack_318;
  double local_310;
  double local_308;
  double dStack_300;
  double local_2f8;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 local_178;
  long local_170 [2];
  double local_160;
  double dStack_158;
  double local_150;
  undefined8 uStack_148;
  char *local_140;
  float fStack_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  double local_128;
  float local_120;
  float fStack_11c;
  float local_118;
  float fStack_114;
  undefined8 local_110;
  float local_108;
  float fStack_104;
  float local_100;
  float fStack_fc;
  double local_f0;
  double dStack_e8;
  double local_e0;
  undefined8 uStack_d8;
  double local_d0;
  double dStack_c8;
  double local_c0;
  long local_a8;
  
  lVar3 = tpidr_el0;
  local_a8 = *(long *)(lVar3 + 0x28);
  plVar1 = (long *)*param_2;
  plVar2 = (long *)param_2[1];
  if (plVar1 == plVar2) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"!timestamps.empty()",&DAT_0040e0d9,0);
  }
  uVar5 = (long)plVar2 - (long)plVar1 >> 3;
  uVar6 = param_3[1] - *param_3 >> 5;
  if (uVar5 != uVar6) {
    local_368 = "timestamps.size()";
    local_358 = "imuBufferEntries.size()";
    local_360 = (double)uVar5;
    local_350 = uVar6;
                    /* WARNING: Subroutine does not return */
    FUN_006dc9b4("timestamps.size() == imuBufferEntries.size()",&local_368,&DAT_0040e0d9,0);
  }
  if (param_5 == 0) {
    param_5 = 0;
  }
  else {
    if (4 < uVar5) {
      uVar6 = (long)(uVar5 << 0x1f) >> 0x20;
      if (uVar5 <= uVar6) {
                    /* WARNING: Subroutine does not return */
        FUN_01914bb8(param_2);
      }
      lVar18 = plVar1[uVar6];
      lVar16 = *plVar1;
      lVar17 = plVar2[-1];
      dVar19 = (double)param_4[0x17];
      dVar20 = (double)param_4[0x1a];
      dVar21 = (double)param_4[0x1d];
      memcpy(&local_368,param_4,0x138);
      uStack_228 = param_4[0x28];
      local_230 = param_4[0x27];
      local_220 = param_4[0x29];
      uStack_210 = param_4[0x2b];
      local_218 = param_4[0x2a];
      uStack_200 = param_4[0x2d];
      uStack_208 = param_4[0x2c];
      uStack_1f0 = param_4[0x2f];
      local_1f8 = param_4[0x2e];
      uStack_1e0 = param_4[0x31];
      uStack_1e8 = param_4[0x30];
      local_1d8 = param_4[0x32];
      local_1c0 = param_4[0x35];
      uStack_1c8 = param_4[0x34];
      local_1d0 = param_4[0x33];
      uStack_1b0 = param_4[0x37];
      local_1b8 = param_4[0x36];
      uStack_1a0 = param_4[0x39];
      uStack_1a8 = param_4[0x38];
      uStack_190 = param_4[0x3b];
      local_198 = param_4[0x3a];
      uStack_180 = param_4[0x3d];
      uStack_188 = param_4[0x3c];
      local_178 = param_4[0x3e];
      FUN_00705150(local_170,param_4 + 0x3f);
      local_370 = 0;
      local_3c0 = 0;
      uStack_388 = 0;
      local_390 = 0;
      uStack_378 = 0;
      uStack_380 = 0;
      uStack_3a8 = 0;
      local_3b0 = 0;
      uStack_398 = 0;
      uStack_3a0 = 0;
      uStack_3d8 = 0;
      local_3e0 = 0;
      uStack_3c8 = 0;
      uStack_3d0 = 0;
      uStack_3f8 = 0;
      local_400 = 0;
      uStack_3e8 = 0;
      uStack_3f0 = 0;
                    /* try { // try from 00c8a07c to 00c8a09f has its CatchHandler @ 00c8a718 */
      FUN_00c8acac(param_1,0,uVar5 >> 1 & 0xffffffff,param_2,param_3,param_4,&local_3b0,&local_400);
      local_580 = (char *)*param_4;
      uStack_578 = param_4[3];
      local_570 = param_4[6];
      dStack_568 = (double)param_4[1];
      local_560 = param_4[4];
      uStack_558 = param_4[7];
      local_550 = param_4[2];
      uStack_548 = param_4[5];
      local_540 = param_4[8];
                    /* try { // try from 00c8a0dc to 00c8a0e7 has its CatchHandler @ 00c8a714 */
      FUN_00706090(&local_140,&local_580);
      dVar12 = local_128;
      pcVar4 = local_140;
      local_410 = 0;
      local_460 = 0;
      uStack_428 = 0;
      local_430 = 0;
      uStack_418 = 0;
      uStack_420 = 0;
      uStack_448 = 0;
      local_450 = 0;
      uStack_438 = 0;
      uStack_440 = 0;
      uStack_478 = 0;
      local_480 = 0;
      uStack_468 = 0;
      uStack_470 = 0;
      uStack_498 = 0;
      local_4a0 = 0;
      uStack_488 = 0;
      uStack_490 = 0;
      dVar11 = (double)CONCAT44(fStack_134,fStack_138);
      dVar14 = (double)CONCAT44(fStack_12c,fStack_130);
                    /* try { // try from 00c8a128 to 00c8a147 has its CatchHandler @ 00c8a710 */
      FUN_00c8acac(param_1,uVar5 >> 1 & 0xffffffff,(int)((ulong)(param_2[1] - *param_2) >> 3) + -1,
                   param_2,param_3,param_4,&local_450,&local_4a0);
      local_580 = local_368;
      uStack_578 = local_350;
      local_570 = local_338;
      dStack_568 = local_360;
      local_560 = local_348;
      uStack_558 = local_330;
      local_550 = local_358;
      uStack_548 = local_340;
      local_540 = local_328;
                    /* try { // try from 00c8a180 to 00c8a18f has its CatchHandler @ 00c8a70c */
      FUN_00706090(&local_140,&local_580);
      dVar8 = (double)CONCAT44(fStack_134,fStack_138);
      dVar7 = -(double)CONCAT44(fStack_12c,fStack_130);
      dVar10 = SQRT(dVar7 * dVar7 + (double)local_140 * (double)local_140 +
                    local_128 * local_128 + dVar8 * dVar8);
      dVar7 = dVar7 / dVar10;
      dVar9 = local_128 / dVar10;
      dVar13 = -(double)local_140 / dVar10;
      dVar10 = -dVar8 / dVar10;
      dStack_4a8 = ((dVar12 * dVar9 - (double)pcVar4 * dVar13) - dVar11 * dVar10) - dVar14 * dVar7;
      dStack_4b0 = (dVar14 * dVar9 + dVar12 * dVar7 + dVar11 * dVar13) - (double)pcVar4 * dVar10;
      local_4c0 = ((double)pcVar4 * dVar9 + dVar12 * dVar13 + dVar14 * dVar10) - dVar11 * dVar7;
      dStack_4b8 = (dVar11 * dVar9 + dVar12 * dVar10 + (double)pcVar4 * dVar7) - dVar14 * dVar13;
      dVar8 = SQRT(dStack_4b0 * dStack_4b0 + local_4c0 * local_4c0 +
                   dStack_4a8 * dStack_4a8 + dStack_4b8 * dStack_4b8);
      local_4c0 = local_4c0 / dVar8;
      dStack_4b8 = dStack_4b8 / dVar8;
      dStack_4b0 = dStack_4b0 / dVar8;
      dStack_4a8 = dStack_4a8 / dVar8;
      local_580 = (char *)*param_4;
      uStack_578 = param_4[3];
      local_570 = param_4[6];
      dStack_568 = (double)param_4[1];
      local_560 = param_4[4];
      uStack_558 = param_4[7];
      local_550 = param_4[2];
      uStack_548 = param_4[5];
      local_540 = param_4[8];
                    /* try { // try from 00c8a268 to 00c8a273 has its CatchHandler @ 00c8a708 */
      FUN_00706090(&local_140,&local_580);
      dVar9 = -(double)pcVar4;
      dVar11 = -dVar11;
      dVar14 = -dVar14;
      dVar7 = (double)CONCAT44(fStack_12c,fStack_130);
      dVar10 = SQRT(dVar14 * dVar14 + dVar9 * dVar9 + dVar12 * dVar12 + dVar11 * dVar11);
      dVar8 = (double)CONCAT44(fStack_134,fStack_138);
      dVar9 = dVar9 / dVar10;
      dVar11 = dVar11 / dVar10;
      dVar14 = dVar14 / dVar10;
      dVar12 = dVar12 / dVar10;
      dStack_4c8 = ((local_128 * dVar12 - (double)local_140 * dVar9) - dVar8 * dVar11) -
                   dVar7 * dVar14;
      dStack_4d0 = (local_128 * dVar14 + dVar7 * dVar12 + dVar8 * dVar9) -
                   (double)local_140 * dVar11;
      local_4e0 = (local_128 * dVar9 + (double)local_140 * dVar12 + dVar7 * dVar11) - dVar8 * dVar14
      ;
      dStack_4d8 = (local_128 * dVar11 + dVar8 * dVar12 + (double)local_140 * dVar14) -
                   dVar7 * dVar9;
      dVar11 = SQRT(dStack_4d0 * dStack_4d0 + local_4e0 * local_4e0 +
                    dStack_4c8 * dStack_4c8 + dStack_4d8 * dStack_4d8);
      local_4e0 = local_4e0 / dVar11;
      dStack_4d8 = dStack_4d8 / dVar11;
      dStack_4d0 = dStack_4d0 / dVar11;
      dStack_4c8 = dStack_4c8 / dVar11;
      local_580 = (char *)*param_4;
      uStack_578 = param_4[3];
      local_570 = param_4[6];
      dStack_568 = (double)param_4[1];
      local_560 = param_4[4];
      uStack_558 = param_4[7];
      local_550 = param_4[2];
      uStack_548 = param_4[5];
      local_540 = param_4[8];
                    /* try { // try from 00c8a358 to 00c8a363 has its CatchHandler @ 00c8a704 */
      FUN_00706090(&local_140,&local_580);
      dVar8 = (double)param_4[10];
      dVar11 = (double)param_4[9];
      dVar12 = (double)param_4[0xb];
      local_580 = local_368;
      uStack_578 = local_350;
      local_570 = local_338;
      dStack_568 = local_360;
      local_560 = local_348;
      uStack_558 = local_330;
      local_550 = local_358;
      uStack_548 = local_340;
      local_540 = local_328;
                    /* try { // try from 00c8a3a8 to 00c8a3b3 has its CatchHandler @ 00c8a700 */
      FUN_00706090(&local_140,&local_580);
      dVar7 = (double)lVar18 / 1000000000.0 - (double)lVar16 / 1000000000.0;
      dVar14 = (double)lVar17 / 1000000000.0 - (double)lVar18 / 1000000000.0;
      auVar15 = NEON_fmov(0x3fe0000000000000,8);
      dVar10 = dVar7 + dVar14;
      dVar9 = dVar10 * dVar10;
      local_4f0 = ((dVar12 - local_310) - local_2f8 * dVar10) + dVar21 * DAT_004181e0 * 0.5 * dVar9;
      local_500 = ((dVar11 - local_320) - local_308 * dVar10) +
                  dVar19 * DAT_004181e0 * auVar15._0_8_ * dVar9;
      dStack_4f8 = ((dVar8 - dStack_318) - dStack_300 * dVar10) +
                   dVar20 * DAT_004181e0 * auVar15._8_8_ * dVar9;
      local_520 = ((double)param_4[0xc] - local_308) + dVar19 * DAT_004181e0 * dVar10;
      dStack_518 = ((double)param_4[0xd] - dStack_300) + dVar20 * DAT_004181e0 * dVar10;
      local_140 = local_368;
      fStack_130 = (float)local_338;
      fStack_12c = (float)((ulong)local_338 >> 0x20);
      local_510 = ((double)param_4[0xe] - local_2f8) + dVar21 * DAT_004181e0 * dVar10;
      fStack_138 = (float)local_350;
      fStack_134 = (float)(local_350 >> 0x20);
      local_128 = local_360;
      local_120 = (float)local_348;
      fStack_11c = (float)((ulong)local_348 >> 0x20);
      local_118 = (float)local_330;
      fStack_114 = (float)((ulong)local_330 >> 0x20);
      local_110 = local_358;
      local_108 = (float)local_340;
      fStack_104 = (float)((ulong)local_340 >> 0x20);
      local_100 = (float)local_328;
      fStack_fc = (float)((ulong)local_328 >> 0x20);
                    /* try { // try from 00c8a4b0 to 00c8a4ff has its CatchHandler @ 00c8a71c */
      FUN_00706090(&local_160,&local_140);
      dStack_e8 = dStack_158;
      local_f0 = local_160;
      uStack_d8 = uStack_148;
      local_e0 = local_150;
      dStack_c8 = dStack_318;
      local_d0 = local_320;
      local_c0 = local_310;
      FUN_00c8c5f4(&local_580,dVar7,dVar14,&local_f0,&local_4c0,&local_4e0,&local_500,&local_520);
                    /* try { // try from 00c8a508 to 00c8a517 has its CatchHandler @ 00c8a6fc */
      FUN_00c8cf14(&local_140,&local_580,&local_368,*param_3,*param_3 + 0xc);
      local_f0 = (double)SUB84(local_140,0);
      dStack_e8 = (double)(float)((ulong)local_140 >> 0x20);
      local_150 = (double)fStack_12c;
      local_5a0 = (double)SUB84(local_128,0);
      dStack_598 = (double)(float)((ulong)local_128 >> 0x20);
      local_e0 = (double)fStack_138;
      local_590 = (double)local_120;
      local_160 = (double)fStack_134;
      dStack_158 = (double)fStack_130;
      local_5c0 = (double)fStack_11c;
      dStack_5b8 = (double)local_118;
      local_5b0 = (double)fStack_114;
                    /* try { // try from 00c8a580 to 00c8a5af has its CatchHandler @ 00c8a6f8 */
      FUN_00c8f334(dVar7,param_1 + 0x300,&local_f0,&local_160,&local_5a0,&local_5c0,&local_368,
                   param_5,&local_3b0,&local_400);
      local_f0 = (double)SUB84(local_128,0);
      dStack_e8 = (double)(float)((ulong)local_128 >> 0x20);
      local_e0 = (double)local_120;
      local_150 = (double)fStack_114;
      local_160 = (double)fStack_11c;
      dStack_158 = (double)local_118;
      local_5a0 = (double)(float)local_110;
      dStack_598 = (double)(float)((ulong)local_110 >> 0x20);
      local_590 = (double)local_108;
      local_5c0 = (double)fStack_104;
      dStack_5b8 = (double)local_100;
      local_5b0 = (double)fStack_fc;
                    /* try { // try from 00c8a610 to 00c8a63f has its CatchHandler @ 00c8a6f4 */
      FUN_00c8f334(dVar14,param_1 + 0x300,&local_f0,&local_160,&local_5a0,&local_5c0,&local_368,
                   param_5,&local_450,&local_4a0);
      if (local_170[0] != 0) {
        free(*(void **)(local_170[0] + -8));
      }
      goto LAB_00c8a650;
    }
    if ((PTR_PTR_01998330[0x10] & 0xe) != 0) {
      uVar5 = (ulong)(*(byte *)(param_1 + 0xb10) >> 1);
      lVar16 = param_1 + 0xb11;
      if ((*(byte *)(param_1 + 0xb10) & 1) != 0) {
        uVar5 = *(ulong *)(param_1 + 0xb18);
        lVar16 = *(long *)(param_1 + 0xb20);
      }
      FUN_006a0064(PTR_PTR_01998330,2,
                   "{}Skipping approximation and doing full covariance propagation for {} samples!",
                   0x4e,lVar16,uVar5);
    }
  }
  FUN_00c8a738(param_1,param_2,param_3,param_4,param_5);
LAB_00c8a650:
  if (*(long *)(lVar3 + 0x28) == local_a8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00c8a738  FUN_00c8a738  size=1396

void FUN_00c8a738(long param_1,long *param_2,long *param_3,undefined8 param_4,undefined8 param_5)

{
  long lVar1;
  float *pfVar2;
  ushort uVar3;
  ushort uVar4;
  uint3 uVar5;
  uint3 uVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  ulong uVar11;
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
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double local_170;
  double local_168;
  double local_160;
  double local_158;
  double local_150;
  double local_148;
  double local_140;
  double local_138;
  double local_130;
  double local_128;
  double local_120;
  double local_118;
  double local_110;
  double dStack_108;
  double local_100;
  double dStack_f8;
  double local_f0;
  double dStack_e8;
  double local_e0;
  double dStack_d8;
  double local_d0;
  char *local_c0;
  double dStack_b8;
  char *local_b0;
  double dStack_a8;
  double local_a0;
  double dStack_98;
  double local_90;
  double dStack_88;
  double local_80;
  
  plVar9 = (long *)*param_2;
  if (plVar9 == (long *)param_2[1]) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"!timestamps.empty()",&DAT_0040e0d9,0);
  }
  lVar7 = *param_3;
  dStack_b8 = (double)(param_2[1] - (long)plVar9 >> 3);
  dStack_a8 = (double)(param_3[1] - lVar7 >> 5);
  if (dStack_b8 == dStack_a8) {
    if (1 < (ulong)dStack_b8) {
      lVar8 = *plVar9;
      lVar10 = 0x20;
      uVar11 = 1;
      while( true ) {
        lVar1 = lVar7 + lVar10;
        local_d0 = 0.0;
        local_f0 = 0.0;
        local_110 = 0.0;
        uVar3 = *(ushort *)(lVar1 + 0x18) & 0xff;
        uVar5 = *(uint3 *)(lVar1 + 0x18) | *(uint3 *)(lVar1 + -8);
        if ((*(ushort *)(lVar1 + -8) & 0xff) != 0) {
          uVar3 = 1;
        }
        uVar6 = *(uint3 *)(lVar1 + 0x1b) | *(uint3 *)(lVar1 + -5);
        uVar4 = *(ushort *)(lVar1 + 0x1b) & 0xff;
        if ((*(ushort *)(lVar1 + -5) & 0xff) != 0) {
          uVar4 = 1;
        }
        if (((uVar3 == 0 && (uVar5 & 0xff00) == 0) && (uVar5 & 0xff0000) == 0) &&
           ((uVar4 == 0 && (uVar6 & 0xff00) == 0) && (uVar6 & 0xff0000) == 0)) {
          dVar14 = 0.0;
          dVar13 = 0.0;
          dVar12 = 0.0;
        }
        else {
          dVar13 = 0.0;
          dVar14 = *(double *)(param_1 + 0x80) * *(double *)(param_1 + 0x80);
          dVar12 = 0.0;
          if (uVar3 != 0) {
            dVar12 = dVar14 + 0.0;
          }
          if ((uVar5 & 0xff00) != 0) {
            dVar13 = dVar14 + 0.0;
          }
          if ((uVar5 & 0xff0000) == 0) {
            dVar14 = 0.0;
            dVar15 = *(double *)(param_1 + 0x88) * *(double *)(param_1 + 0x88);
          }
          else {
            dVar14 = dVar14 + 0.0;
            dVar15 = *(double *)(param_1 + 0x88) * *(double *)(param_1 + 0x88);
          }
          dVar15 = dVar15 + 0.0;
          if (uVar4 != 0) {
            local_110 = dVar15;
          }
          if ((uVar6 & 0xff00) != 0) {
            local_f0 = dVar15;
          }
          if ((uVar6 & 0xff0000) != 0) {
            local_d0 = dVar15;
          }
        }
        pfVar2 = (float *)(lVar7 + lVar10);
        if (*(double *)(param_1 + 0x98) <
            (double)ABS(SQRT(*pfVar2 + *pfVar2 * (pfVar2[1] + pfVar2[1] * pfVar2[2] * pfVar2[2])) -
                        SQRT(pfVar2[-8] +
                             pfVar2[-8] * (pfVar2[-7] + pfVar2[-7] * pfVar2[-6] * pfVar2[-6])))) {
          dVar15 = *(double *)(param_1 + 0x90) * *(double *)(param_1 + 0x90);
          dVar12 = dVar15 + dVar12;
          dVar13 = dVar15 + dVar13;
          dVar14 = dVar15 + dVar14;
        }
        dVar15 = *(double *)(param_1 + 0x390);
        dVar19 = *(double *)(param_1 + 0x3b8);
        dVar28 = *(double *)(param_1 + 0x3d0);
        dVar18 = *(double *)(param_1 + 0x3b0);
        dVar16 = *(double *)(param_1 + 0x3a8);
        dVar17 = *(double *)(param_1 + 0x3a0);
        dVar25 = *(double *)(param_1 + 0x3c8);
        dVar23 = *(double *)(param_1 + 0x3c0);
        dVar30 = *(double *)(param_1 + 0x3c8);
        dVar29 = *(double *)(param_1 + 0x3b0);
        dVar26 = *(double *)(param_1 + 0x398) * 0.0;
        dVar20 = *(double *)(param_1 + 0x398);
        dVar24 = dVar15 * 0.0 + dVar16 * 0.0 + dVar23 * dVar14;
        dVar27 = dVar26 + dVar18 * 0.0 + dVar25 * dVar14;
        dVar33 = dVar17 * 0.0 + dVar19 * 0.0 + dVar14 * dVar28;
        dVar21 = dVar15 * dVar12 + dVar16 * 0.0 + dVar23 * 0.0;
        dVar22 = *(double *)(param_1 + 0x398) * dVar12 + dVar18 * 0.0 + dVar25 * 0.0;
        dVar32 = dVar17 * 0.0 + dVar28 * 0.0 + dVar13 * dVar19;
        dVar31 = dVar15 * 0.0 + dVar16 * dVar13 + dVar23 * 0.0;
        dVar13 = dVar26 + dVar18 * dVar13 + dVar25 * 0.0;
        dVar14 = dVar19 * 0.0 + dVar28 * 0.0 + dVar17 * dVar12;
        local_c0 = (char *)(dVar23 * dVar24 + dVar16 * dVar31 + dVar15 * dVar21);
        dStack_a8 = dVar30 * dVar24 + dVar29 * dVar31 + dVar20 * dVar21;
        local_90 = dVar28 * dVar24 + dVar19 * dVar31 + dVar17 * dVar21;
        dStack_b8 = dVar23 * dVar27 + dVar16 * dVar13 + dVar15 * dVar22;
        local_a0 = dVar30 * dVar27 + dVar29 * dVar13 + dVar20 * dVar22;
        dStack_88 = dVar28 * dVar27 + dVar19 * dVar13 + dVar17 * dVar22;
        local_b0 = (char *)(dVar33 * dVar23 + dVar32 * dVar16 + dVar14 * dVar15);
        dStack_98 = dVar33 * dVar30 + dVar29 * dVar32 + dVar20 * dVar14;
        local_80 = dVar28 * dVar33 + dVar32 * dVar19 + dVar14 * dVar17;
        dVar12 = *(double *)(param_1 + 0x3e0);
        dVar14 = *(double *)(param_1 + 0x3d8);
        dVar21 = *(double *)(param_1 + 0x418);
        dVar15 = *(double *)(param_1 + 0x3f8);
        dVar13 = *(double *)(param_1 + 0x3f0);
        dVar20 = *(double *)(param_1 + 0x400);
        dVar19 = *(double *)(param_1 + 0x410);
        dVar17 = *(double *)(param_1 + 0x408);
        dVar18 = *(double *)(param_1 + 1000);
        dVar28 = *(double *)(param_1 + 0x410);
        dVar24 = *(double *)(param_1 + 0x3f8);
        dVar22 = *(double *)(param_1 + 0x3e0);
        dVar29 = dVar14 * 0.0 + dVar13 * 0.0 + dVar17 * local_d0;
        dVar30 = dVar12 * 0.0 + dVar15 * 0.0 + dVar19 * local_d0;
        dVar16 = dVar21 * local_d0 + dVar20 * 0.0 + dVar18 * 0.0;
        dVar26 = dVar14 * local_110 + dVar13 * 0.0 + dVar17 * 0.0;
        dVar27 = dVar12 * local_110 + dVar15 * 0.0 + dVar19 * 0.0;
        dVar23 = dVar21 * 0.0 + dVar20 * 0.0 + dVar18 * local_110;
        dVar25 = dVar14 * 0.0 + dVar13 * local_f0 + dVar17 * 0.0;
        dVar12 = dVar12 * 0.0 + dVar15 * local_f0 + dVar19 * 0.0;
        dVar15 = dVar21 * 0.0 + local_f0 * dVar20 + dVar18 * 0.0;
        local_110 = dVar17 * dVar29 + dVar13 * dVar25 + dVar14 * dVar26;
        dStack_f8 = dVar28 * dVar29 + dVar24 * dVar25 + dVar22 * dVar26;
        local_e0 = dVar21 * dVar29 + dVar20 * dVar25 + dVar18 * dVar26;
        dStack_108 = dVar17 * dVar30 + dVar13 * dVar12 + dVar14 * dVar27;
        local_f0 = dVar28 * dVar30 + dVar24 * dVar12 + dVar22 * dVar27;
        dStack_d8 = dVar21 * dVar30 + dVar20 * dVar12 + dVar18 * dVar27;
        local_100 = dVar16 * dVar17 + dVar15 * dVar13 + dVar23 * dVar14;
        dStack_e8 = dVar16 * dVar28 + dVar24 * dVar15 + dVar22 * dVar23;
        local_d0 = dVar21 * dVar16 + dVar15 * dVar20 + dVar23 * dVar18;
        local_128 = (double)pfVar2[-8];
        local_120 = (double)pfVar2[-7];
        local_118 = (double)pfVar2[-6];
        local_140 = (double)pfVar2[-5];
        local_138 = (double)pfVar2[-4];
        local_130 = (double)pfVar2[-3];
        local_158 = (double)*pfVar2;
        local_150 = (double)pfVar2[1];
        local_148 = (double)pfVar2[2];
        local_170 = (double)pfVar2[3];
        local_168 = (double)pfVar2[4];
        local_160 = (double)pfVar2[5];
        FUN_00c8f334((double)(plVar9[uVar11] - lVar8) / 1000000000.0,param_1 + 0x300,&local_128,
                     &local_140,&local_158,&local_170,param_4,param_5,&local_c0,&local_110);
        plVar9 = (long *)*param_2;
        if ((ulong)(param_2[1] - (long)plVar9 >> 3) <= uVar11 + 1) break;
        lVar8 = plVar9[uVar11];
        lVar7 = *param_3;
        lVar10 = lVar10 + 0x20;
        uVar11 = uVar11 + 1;
      }
    }
    return;
  }
  local_c0 = "timestamps.size()";
  local_b0 = "imuBufferEntries.size()";
                    /* WARNING: Subroutine does not return */
  FUN_006dc9b4("timestamps.size() == imuBufferEntries.size()",&local_c0,&DAT_0040e0d9,0);
}


// ==== 00c8acac  FUN_00c8acac  size=1300

void FUN_00c8acac(long param_1,ulong param_2,int param_3,long *param_4,long *param_5,
                 undefined8 param_6,double *param_7,double *param_8)

{
  uint3 *puVar1;
  uint3 *puVar2;
  float *pfVar3;
  ushort uVar4;
  uint3 uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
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
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double local_c0;
  double local_b8;
  double local_b0;
  double local_a8;
  double local_a0;
  double local_98;
  double local_90;
  double local_88;
  double local_80;
  double local_78;
  double local_70;
  double local_68;
  
  if ((int)param_2 < param_3) {
    uVar6 = -(param_2 >> 0x1f & 1) & 0xfffffff800000000 | (param_2 & 0xffffffff) << 3;
    uVar7 = -(param_2 >> 0x1f & 1) & 0xffffffe000000000 | (param_2 & 0xffffffff) << 5;
    lVar8 = (long)param_3 - (long)(int)param_2;
    do {
      uVar6 = uVar6 + 8;
      pfVar3 = (float *)(*param_5 + uVar7);
      local_78 = (double)*pfVar3;
      local_70 = (double)pfVar3[1];
      local_68 = (double)pfVar3[2];
      local_90 = (double)pfVar3[3];
      local_88 = (double)pfVar3[4];
      local_80 = (double)pfVar3[5];
      local_a8 = (double)pfVar3[8];
      local_a0 = (double)pfVar3[9];
      local_98 = (double)pfVar3[10];
      local_c0 = (double)pfVar3[0xb];
      local_b8 = (double)pfVar3[0xc];
      local_b0 = (double)pfVar3[0xd];
      FUN_00c8f334((double)(*(long *)(*param_4 + uVar6) - ((long *)(*param_4 + uVar6))[-1]) /
                   1000000000.0,param_1 + 0x300,&local_78,&local_90,&local_a8,&local_c0,param_6,0,0,
                   0);
      if (param_7 != (double *)0x0) {
        puVar1 = (uint3 *)(*param_5 + uVar7 + 0x18);
        puVar2 = (uint3 *)(*param_5 + uVar7 + 0x38);
        uVar4 = *(ushort *)puVar2 & 0xff;
        uVar5 = *puVar2 | *puVar1;
        if ((*(ushort *)puVar1 & 0xff) != 0) {
          uVar4 = 1;
        }
        if ((uVar4 != 0 || (uVar5 & 0xff00) != 0) || (uVar5 & 0xff0000) != 0) {
          dVar9 = *(double *)(param_1 + 0x80) * *(double *)(param_1 + 0x80);
          if (uVar4 != 0) {
            *param_7 = dVar9 + *param_7;
          }
          if ((uVar5 & 0xff00) != 0) {
            param_7[4] = dVar9 + param_7[4];
          }
          if ((uVar5 & 0xff0000) != 0) {
            param_7[8] = dVar9 + param_7[8];
          }
        }
        pfVar3 = (float *)(*param_5 + uVar7);
        if (*(double *)(param_1 + 0x98) <
            (double)ABS(SQRT(pfVar3[8] +
                             pfVar3[8] * (pfVar3[9] + pfVar3[9] * pfVar3[10] * pfVar3[10])) -
                        SQRT(*pfVar3 + *pfVar3 * (pfVar3[1] + pfVar3[1] * pfVar3[2] * pfVar3[2]))))
        {
          dVar9 = *(double *)(param_1 + 0x90) * *(double *)(param_1 + 0x90);
          *param_7 = dVar9 + *param_7;
          param_7[4] = dVar9 + param_7[4];
          param_7[8] = dVar9 + param_7[8];
        }
      }
      if (param_8 != (double *)0x0) {
        puVar1 = (uint3 *)(*param_5 + uVar7 + 0x1b);
        puVar2 = (uint3 *)(*param_5 + uVar7 + 0x3b);
        uVar4 = *(ushort *)puVar2 & 0xff;
        uVar5 = *puVar2 | *puVar1;
        if ((*(ushort *)puVar1 & 0xff) != 0) {
          uVar4 = 1;
        }
        if ((uVar4 != 0 || (uVar5 & 0xff00) != 0) || (uVar5 & 0xff0000) != 0) {
          dVar9 = *(double *)(param_1 + 0x88) * *(double *)(param_1 + 0x88);
          if (uVar4 != 0) {
            *param_8 = dVar9 + *param_8;
          }
          if ((uVar5 & 0xff00) != 0) {
            param_8[4] = dVar9 + param_8[4];
          }
          if ((uVar5 & 0xff0000) != 0) {
            param_8[8] = dVar9 + param_8[8];
          }
        }
      }
      uVar7 = uVar7 + 0x20;
      lVar8 = lVar8 + -1;
    } while (lVar8 != 0);
  }
  if (param_7 != (double *)0x0) {
    dVar32 = *(double *)(param_1 + 0x398);
    dVar9 = *(double *)(param_1 + 0x390);
    dVar16 = *param_7;
    dVar17 = param_7[1];
    dVar11 = *(double *)(param_1 + 0x3b0);
    dVar10 = *(double *)(param_1 + 0x3a8);
    dVar15 = *(double *)(param_1 + 0x3c8);
    dVar14 = *(double *)(param_1 + 0x3c0);
    dVar13 = *(double *)(param_1 + 0x3d0);
    dVar18 = param_7[2];
    dVar20 = param_7[3];
    dVar21 = param_7[4];
    dVar22 = param_7[5];
    dVar23 = param_7[6];
    dVar24 = param_7[7];
    dVar25 = param_7[8];
    dVar27 = *(double *)(param_1 + 0x3b8);
    dVar12 = *(double *)(param_1 + 0x3a0);
    dVar28 = dVar9 * dVar16 + dVar10 * dVar17 + dVar14 * dVar18;
    dVar29 = dVar32 * dVar16 + dVar11 * dVar17 + dVar15 * dVar18;
    dVar19 = *(double *)(param_1 + 0x3c8);
    dVar26 = *(double *)(param_1 + 0x3b0);
    dVar33 = *(double *)(param_1 + 0x398);
    dVar16 = dVar18 * dVar13 + dVar27 * dVar17 + dVar12 * dVar16;
    dVar17 = dVar13 * dVar22 + dVar21 * dVar27 + dVar20 * dVar12;
    dVar30 = dVar9 * dVar23 + dVar10 * dVar24 + dVar14 * dVar25;
    dVar31 = dVar32 * dVar23 + dVar11 * dVar24 + dVar15 * dVar25;
    dVar18 = dVar13 * dVar25 + dVar24 * dVar27 + dVar23 * dVar12;
    dVar23 = dVar9 * dVar20 + dVar10 * dVar21 + dVar14 * dVar22;
    dVar32 = dVar32 * dVar20 + dVar11 * dVar21 + dVar15 * dVar22;
    *param_7 = dVar14 * dVar30 + dVar10 * dVar23 + dVar9 * dVar28;
    param_7[1] = dVar14 * dVar31 + dVar10 * dVar32 + dVar9 * dVar29;
    param_7[2] = dVar18 * dVar14 + dVar17 * dVar10 + dVar16 * dVar9;
    param_7[3] = dVar19 * dVar30 + dVar26 * dVar23 + dVar33 * dVar28;
    param_7[4] = dVar19 * dVar31 + dVar26 * dVar32 + dVar33 * dVar29;
    param_7[5] = dVar18 * dVar19 + dVar26 * dVar17 + dVar33 * dVar16;
    param_7[6] = dVar13 * dVar30 + dVar27 * dVar23 + dVar12 * dVar28;
    param_7[7] = dVar13 * dVar31 + dVar27 * dVar32 + dVar12 * dVar29;
    param_7[8] = dVar13 * dVar18 + dVar17 * dVar27 + dVar16 * dVar12;
  }
  if (param_8 != (double *)0x0) {
    dVar32 = *(double *)(param_1 + 0x3e0);
    dVar9 = *(double *)(param_1 + 0x3d8);
    dVar17 = *param_8;
    dVar18 = param_8[1];
    dVar11 = *(double *)(param_1 + 0x3f8);
    dVar10 = *(double *)(param_1 + 0x3f0);
    dVar14 = *(double *)(param_1 + 0x418);
    dVar19 = param_8[2];
    dVar21 = param_8[3];
    dVar22 = param_8[4];
    dVar23 = param_8[5];
    dVar16 = *(double *)(param_1 + 0x410);
    dVar15 = *(double *)(param_1 + 0x408);
    dVar13 = *(double *)(param_1 + 0x400);
    dVar24 = param_8[6];
    dVar25 = param_8[7];
    dVar26 = param_8[8];
    dVar12 = *(double *)(param_1 + 1000);
    dVar28 = dVar9 * dVar17 + dVar10 * dVar18 + dVar15 * dVar19;
    dVar29 = dVar32 * dVar17 + dVar11 * dVar18 + dVar16 * dVar19;
    dVar20 = *(double *)(param_1 + 0x410);
    dVar33 = *(double *)(param_1 + 0x3f8);
    dVar27 = *(double *)(param_1 + 0x3e0);
    dVar17 = dVar19 * dVar14 + dVar13 * dVar18 + dVar12 * dVar17;
    dVar18 = dVar14 * dVar23 + dVar22 * dVar13 + dVar21 * dVar12;
    dVar30 = dVar9 * dVar24 + dVar10 * dVar25 + dVar15 * dVar26;
    dVar31 = dVar32 * dVar24 + dVar11 * dVar25 + dVar16 * dVar26;
    dVar19 = dVar14 * dVar26 + dVar25 * dVar13 + dVar24 * dVar12;
    dVar24 = dVar9 * dVar21 + dVar10 * dVar22 + dVar15 * dVar23;
    dVar32 = dVar32 * dVar21 + dVar11 * dVar22 + dVar16 * dVar23;
    *param_8 = dVar15 * dVar30 + dVar10 * dVar24 + dVar9 * dVar28;
    param_8[1] = dVar15 * dVar31 + dVar10 * dVar32 + dVar9 * dVar29;
    param_8[2] = dVar19 * dVar15 + dVar18 * dVar10 + dVar17 * dVar9;
    param_8[3] = dVar20 * dVar30 + dVar33 * dVar24 + dVar27 * dVar28;
    param_8[4] = dVar20 * dVar31 + dVar33 * dVar32 + dVar27 * dVar29;
    param_8[5] = dVar19 * dVar20 + dVar33 * dVar18 + dVar27 * dVar17;
    param_8[6] = dVar14 * dVar30 + dVar13 * dVar24 + dVar12 * dVar28;
    param_8[7] = dVar14 * dVar31 + dVar13 * dVar32 + dVar12 * dVar29;
    param_8[8] = dVar14 * dVar19 + dVar18 * dVar13 + dVar17 * dVar12;
  }
  return;
}


// ==== 00c8b200  FUN_00c8b200  size=684

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c8b200(undefined *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  undefined1 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined1 *puVar12;
  undefined8 *puVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  undefined *puVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined *local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 *local_160;
  undefined1 *local_158;
  long local_150;
  ulong uStack_148;
  undefined1 auStack_140 [128];
  undefined *local_c0;
  undefined8 uStack_b8;
  ulong local_b0;
  undefined *puStack_a8;
  undefined8 **local_a0;
  undefined8 uStack_98;
  undefined8 *local_90;
  undefined *puStack_88;
  undefined *local_80;
  undefined8 uStack_78;
  long local_70;
  long lStack_68;
  undefined8 **local_60;
  
  puVar5 = PTR_DAT_01997348;
  uVar8 = param_2[1];
  puVar18 = (undefined *)*param_2;
  uVar22 = param_2[3];
  uVar20 = param_2[2];
  local_160 = (undefined8 *)(PTR_DAT_01997348 + 0x10);
  uStack_148 = _UNK_004125e8;
  local_150 = _DAT_004125e0;
  local_158 = auStack_140;
                    /* try { // try from 00c8b250 to 00c8b253 has its CatchHandler @ 00c8b488 */
  puVar7 = (undefined1 *)FUN_01804624();
  puVar1 = puVar7 + 0x12;
  do {
    uVar17 = (long)puVar1 - (long)puVar7;
    if (uStack_148 < uVar17 + local_150) {
                    /* try { // try from 00c8b298 to 00c8b29f has its CatchHandler @ 00c8b484 */
      (*(code *)*local_160)(&local_160);
    }
    uVar10 = uStack_148 - local_150;
    uVar3 = uVar10;
    if (uVar17 <= uVar10) {
      uVar3 = uVar17;
    }
    if (uVar3 != 0) {
      puVar9 = local_158 + local_150;
      puVar12 = puVar7;
      uVar14 = uVar3;
      if ((7 < uVar3) && ((puVar7 + uVar3 <= puVar9 || (local_158 + local_150 + uVar3 <= puVar7))))
      {
        if (uVar3 < 0x20) {
          uVar15 = 0;
        }
        else {
          uVar15 = uVar3 & 0xffffffffffffffe0;
          puVar11 = (undefined8 *)(local_158 + local_150 + 0x10);
          puVar13 = (undefined8 *)(puVar7 + 0x10);
          uVar14 = uVar15;
          do {
            puVar4 = puVar13 + -1;
            uVar19 = puVar13[-2];
            uVar23 = puVar13[1];
            uVar21 = *puVar13;
            uVar14 = uVar14 - 0x20;
            puVar13 = puVar13 + 4;
            puVar11[-1] = *puVar4;
            puVar11[-2] = uVar19;
            puVar11[1] = uVar23;
            *puVar11 = uVar21;
            puVar11 = puVar11 + 4;
          } while (uVar14 != 0);
          if (uVar3 == uVar15) goto LAB_00c8b268;
          if ((uVar3 & 0x18) == 0) {
            puVar9 = puVar9 + uVar15;
            puVar12 = puVar7 + uVar15;
            uVar14 = uVar3 & 0x1f;
            goto LAB_00c8b390;
          }
        }
        if (uVar10 <= uVar17) {
          uVar17 = uVar10;
        }
        uVar10 = uVar17 & 0xfffffffffffffff8;
        puVar9 = puVar9 + uVar10;
        lVar16 = uVar15 - uVar10;
        puVar11 = (undefined8 *)(local_158 + local_150 + uVar15);
        puVar13 = (undefined8 *)(puVar7 + uVar15);
        do {
          lVar16 = lVar16 + 8;
          *puVar11 = *puVar13;
          puVar11 = puVar11 + 1;
          puVar13 = puVar13 + 1;
        } while (lVar16 != 0);
        puVar12 = puVar7 + uVar10;
        uVar14 = uVar3 - uVar10;
        if (uVar17 == uVar10) goto LAB_00c8b268;
      }
LAB_00c8b390:
      do {
        uVar14 = uVar14 - 1;
        *puVar9 = *puVar12;
        puVar9 = puVar9 + 1;
        puVar12 = puVar12 + 1;
      } while (uVar14 != 0);
    }
LAB_00c8b268:
    puVar6 = PTR_DAT_01997350;
    puVar7 = puVar7 + uVar3;
    local_150 = local_150 + uVar3;
    if (puVar7 == puVar1) {
      uStack_78 = 0;
      puVar2 = PTR_DAT_01997350 + 0x10;
                    /* try { // try from 00c8b3c4 to 00c8b483 has its CatchHandler @ 00c8b488 */
      local_c0 = puVar2;
      local_b0 = local_150;
      puStack_a8 = (undefined *)local_150;
      local_a0 = &local_160;
      local_80 = param_1;
      FUN_0068fde8(&local_c0,"Check \'{}\' failed: ",0x13,0xc,&local_80,0);
      local_b0 = local_150;
      puStack_a8 = (undefined *)local_150;
      local_c0 = puVar2;
      local_a0 = &local_160;
      FUN_0068fde8(&local_c0,param_3,param_4,0,&local_80,0);
      local_b0 = (ulong)&local_180 | 8;
      local_90 = &uStack_168;
      puStack_a8 = PTR_FUN_01997390;
      puStack_88 = PTR_FUN_01997390;
      local_80 = puVar6 + 0x10;
      local_60 = &local_160;
      local_70 = local_150;
      lStack_68 = local_150;
      uStack_b8 = 0;
      uStack_98 = 0;
      local_180 = puVar18;
      uStack_178 = uVar8;
      local_170 = uVar20;
      uStack_168 = uVar22;
      local_c0 = puVar18;
      local_a0 = (undefined8 **)uVar20;
      FUN_0068fde8(&local_80,"\n  {}: {}\n  {}: {}",0x12,0xfcfc,&local_c0,0);
      uVar8 = FUN_0068fc8c(&local_160);
                    /* catch() { ... } // from try @ 00c8b298 with catch @ 00c8b484 */
                    /* catch() { ... } // from try @ 00c8b250 with catch @ 00c8b488
                       catch() { ... } // from try @ 00c8b3c4 with catch @ 00c8b488 */
      local_160 = (undefined8 *)(puVar5 + 0x10);
      if (local_158 != auStack_140) {
        free(local_158);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar8);
    }
  } while( true );
}


// ==== 00c8b4ac  FUN_00c8b4ac  size=640

long FUN_00c8b4ac(long *param_1,long param_2,undefined4 *param_3,long *param_4,long *param_5)

{
  long lVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  long local_80;
  long *plStack_78;
  long *local_70;
  undefined1 local_68 [16];
  long *local_58;
  
  *param_4 = -1;
  *param_5 = -1;
  if (param_1[7] == 0) {
LAB_00c8b708:
    param_2 = -1;
  }
  else {
    uVar5 = param_1[8];
    uVar7 = (param_1[7] + param_1[9]) - 1;
    uVar4 = 0;
    if (uVar5 != 0) {
      uVar4 = uVar7 / uVar5;
    }
    lVar8 = *(long *)(param_1[6] + (uVar7 - uVar4 * uVar5) * 8);
    if (lVar8 <= param_2) {
      *param_4 = lVar8;
      *param_5 = lVar8;
      uVar5 = param_1[8];
      uVar7 = (param_1[7] + param_1[9]) - 1;
      uVar4 = 0;
      if (uVar5 != 0) {
        uVar4 = uVar7 / uVar5;
      }
      puVar2 = (undefined4 *)(*param_1 + (uVar7 - uVar4 * uVar5) * 0x20);
      *param_3 = *puVar2;
      param_3[1] = puVar2[1];
      param_3[2] = puVar2[2];
      param_3[3] = puVar2[3];
      param_3[4] = puVar2[4];
      param_3[5] = puVar2[5];
      uVar3 = puVar2[6];
      *(undefined2 *)(param_3 + 7) = *(undefined2 *)(puVar2 + 7);
      param_3[6] = uVar3;
      return lVar8;
    }
    local_68 = FUN_006b1fc4(param_1 + 6,param_2);
    plVar6 = local_68._8_8_;
    lVar8 = local_68._0_8_;
    if (lVar8 == param_1[7]) {
      uVar5 = param_1[8];
      uVar4 = 0;
      if (uVar5 != 0) {
        uVar4 = (ulong)param_1[9] / uVar5;
      }
      *param_4 = *(long *)(param_1[6] + (param_1[9] - uVar4 * uVar5) * 8);
      uVar5 = param_1[8];
      uVar4 = 0;
      if (uVar5 != 0) {
        uVar4 = (ulong)param_1[9] / uVar5;
      }
      *param_5 = *(long *)(param_1[6] + (param_1[9] - uVar4 * uVar5) * 8);
      uVar5 = param_1[8];
      uVar4 = 0;
      if (uVar5 != 0) {
        uVar4 = (ulong)param_1[9] / uVar5;
      }
      puVar2 = (undefined4 *)(*param_1 + (param_1[9] - uVar4 * uVar5) * 0x20);
      *param_3 = *puVar2;
      param_3[1] = puVar2[1];
      param_3[2] = puVar2[2];
      param_3[3] = puVar2[3];
      param_3[4] = puVar2[4];
      param_3[5] = puVar2[5];
      uVar3 = puVar2[6];
      *(undefined2 *)(param_3 + 7) = *(undefined2 *)(puVar2 + 7);
      param_3[6] = uVar3;
      uVar5 = param_1[8];
      uVar4 = 0;
      if (uVar5 != 0) {
        uVar4 = (ulong)param_1[9] / uVar5;
      }
      return *(long *)(param_1[6] + (param_1[9] - uVar4 * uVar5) * 8);
    }
    lVar1 = lVar8 + 1;
    if (lVar1 == param_1[7]) {
      uVar5 = plVar6[2];
      uVar4 = 0;
      if (uVar5 != 0) {
        uVar4 = (ulong)(plVar6[3] + lVar8) / uVar5;
      }
      puVar2 = (undefined4 *)(*param_1 + ((plVar6[3] + lVar8) - uVar4 * uVar5) * 0x20);
      *param_3 = *puVar2;
      param_3[1] = puVar2[1];
      param_3[2] = puVar2[2];
      param_3[3] = puVar2[3];
      param_3[4] = puVar2[4];
      param_3[5] = puVar2[5];
      uVar3 = puVar2[6];
      *(undefined2 *)(param_3 + 7) = *(undefined2 *)(puVar2 + 7);
      param_3[6] = uVar3;
    }
    else {
      local_80 = lVar1;
      plStack_78 = plVar6;
      local_70 = param_1;
      local_58 = param_1;
      uVar5 = FUN_00c8b72c(param_2,local_68,&local_80,param_3);
      if ((uVar5 & 1) == 0) goto LAB_00c8b708;
    }
    uVar5 = plVar6[2];
    uVar4 = 0;
    if (uVar5 != 0) {
      uVar4 = (ulong)(plVar6[3] + lVar8) / uVar5;
    }
    *param_4 = *(long *)(*plVar6 + ((plVar6[3] + lVar8) - uVar4 * uVar5) * 8);
    uVar5 = plVar6[2];
    uVar4 = 0;
    if (uVar5 != 0) {
      uVar4 = (ulong)(plVar6[3] + lVar1) / uVar5;
    }
    *param_5 = *(long *)(*plVar6 + ((plVar6[3] + lVar1) - uVar4 * uVar5) * 8);
  }
  return param_2;
}


// ==== 00c8b72c  FUN_00c8b72c  size=316

undefined8 FUN_00c8b72c(long param_1,long *param_2,long *param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ushort uVar3;
  ushort uVar4;
  ulong uVar5;
  long *plVar6;
  long *plVar7;
  ushort uVar8;
  ulong uVar9;
  uint3 uVar10;
  uint3 uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  float fVar16;
  float fVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  
  plVar6 = (long *)param_2[1];
  uVar5 = plVar6[2];
  plVar7 = (long *)param_3[1];
  uVar9 = 0;
  if (uVar5 != 0) {
    uVar9 = (ulong)(plVar6[3] + *param_2) / uVar5;
  }
  lVar13 = (plVar6[3] + *param_2) - uVar9 * uVar5;
  uVar5 = plVar7[2];
  uVar9 = 0;
  if (uVar5 != 0) {
    uVar9 = (ulong)(plVar7[3] + *param_3) / uVar5;
  }
  lVar15 = (plVar7[3] + *param_3) - uVar9 * uVar5;
  lVar12 = *(long *)(*plVar6 + lVar13 * 8);
  lVar14 = *(long *)(*plVar7 + lVar15 * 8);
  puVar1 = (undefined8 *)(*(long *)param_2[2] + lVar13 * 0x20);
  puVar2 = (undefined8 *)(*(long *)param_3[2] + lVar15 * 0x20);
  uVar19 = puVar1[1];
  uVar18 = *puVar1;
  uVar20 = puVar1[2];
  uVar8 = *(ushort *)((long)puVar1 + 0x1b);
  uVar23 = puVar2[1];
  uVar22 = *puVar2;
  uVar21 = puVar2[2];
  uVar3 = (ushort)*(uint3 *)(puVar2 + 3) & 0xff;
  uVar10 = *(uint3 *)(puVar2 + 3) | *(uint3 *)(puVar1 + 3);
  uVar4 = *(ushort *)((long)puVar2 + 0x1b) & 0xff;
  uVar11 = *(uint3 *)((long)puVar2 + 0x1b) | *(uint3 *)((long)puVar1 + 0x1b);
  if ((*(uint3 *)(puVar1 + 3) & 0xff) != 0) {
    uVar3 = 1;
  }
  *(bool *)((long)param_4 + 0x1a) = (uVar10 & 0xff0000) != 0;
  fVar17 = (float)(((double)(param_1 - lVar12) / 1000000000.0) /
                  ((double)(lVar14 - lVar12) / 1000000000.0));
  *(ushort *)(param_4 + 3) = uVar3 | (ushort)((uVar10 & 0xff00) != 0) << 8;
  fVar16 = 1.0 - fVar17;
  if ((uVar8 & 0xff) != 0) {
    uVar4 = 1;
  }
  param_4[1] = CONCAT44((float)((ulong)uVar23 >> 0x20) * fVar17 +
                        (float)((ulong)uVar19 >> 0x20) * fVar16,
                        (float)uVar23 * fVar17 + (float)uVar19 * fVar16);
  *param_4 = CONCAT44((float)((ulong)uVar22 >> 0x20) * fVar17 +
                      (float)((ulong)uVar18 >> 0x20) * fVar16,
                      (float)uVar22 * fVar17 + (float)uVar18 * fVar16);
  param_4[2] = CONCAT44((float)((ulong)uVar21 >> 0x20) * fVar17 +
                        (float)((ulong)uVar20 >> 0x20) * fVar16,
                        (float)uVar21 * fVar17 + (float)uVar20 * fVar16);
  *(bool *)((long)param_4 + 0x1d) = (uVar11 & 0xff0000) != 0;
  *(ushort *)((long)param_4 + 0x1b) = uVar4 | (ushort)((uVar11 & 0xff00) != 0) << 8;
  return 1;
}


// ==== 00c8b868  FUN_00c8b868  size=692

long FUN_00c8b868(long *param_1,long param_2,undefined8 *param_3,long *param_4,long *param_5)

{
  ulong uVar1;
  ulong uVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined1 local_58 [16];
  long *local_48;
  
  *param_4 = -1;
  *param_5 = -1;
  if (param_1[7] != 0) {
    uVar2 = param_1[8];
    uVar4 = (param_1[7] + param_1[9]) - 1;
    uVar1 = 0;
    if (uVar2 != 0) {
      uVar1 = uVar4 / uVar2;
    }
    lVar5 = *(long *)(param_1[6] + (uVar4 - uVar1 * uVar2) * 8);
    if (lVar5 <= param_2) {
      *param_4 = lVar5;
      *param_5 = lVar5;
      uVar2 = param_1[8];
      uVar4 = (param_1[7] + param_1[9]) - 1;
      uVar1 = 0;
      if (uVar2 != 0) {
        uVar1 = uVar4 / uVar2;
      }
      puVar6 = (undefined8 *)(*param_1 + (uVar4 - uVar1 * uVar2) * 0x90);
      *param_3 = *puVar6;
      param_3[1] = puVar6[1];
      param_3[2] = puVar6[2];
      param_3[3] = puVar6[3];
      param_3[4] = puVar6[4];
      param_3[5] = puVar6[5];
      param_3[6] = puVar6[6];
      param_3[7] = puVar6[7];
      param_3[8] = puVar6[8];
      param_3[9] = puVar6[9];
      param_3[10] = puVar6[10];
      param_3[0xb] = puVar6[0xb];
      param_3[0xc] = puVar6[0xc];
      param_3[0xd] = puVar6[0xd];
      param_3[0xe] = puVar6[0xe];
      param_3[0xf] = puVar6[0xf];
      param_3[0x10] = puVar6[0x10];
      param_3[0x11] = puVar6[0x11];
      return lVar5;
    }
    local_58 = FUN_006b1fc4(param_1 + 6,param_2);
    plVar3 = local_58._8_8_;
    lVar5 = local_58._0_8_;
    if (lVar5 == param_1[7]) {
      uVar2 = param_1[8];
      uVar1 = 0;
      if (uVar2 != 0) {
        uVar1 = (ulong)param_1[9] / uVar2;
      }
      *param_4 = *(long *)(param_1[6] + (param_1[9] - uVar1 * uVar2) * 8);
      uVar2 = param_1[8];
      uVar1 = 0;
      if (uVar2 != 0) {
        uVar1 = (ulong)param_1[9] / uVar2;
      }
      *param_5 = *(long *)(param_1[6] + (param_1[9] - uVar1 * uVar2) * 8);
      uVar2 = param_1[8];
      uVar1 = 0;
      if (uVar2 != 0) {
        uVar1 = (ulong)param_1[9] / uVar2;
      }
      puVar6 = (undefined8 *)(*param_1 + (param_1[9] - uVar1 * uVar2) * 0x90);
      *param_3 = *puVar6;
      param_3[1] = puVar6[1];
      param_3[2] = puVar6[2];
      param_3[3] = puVar6[3];
      param_3[4] = puVar6[4];
      param_3[5] = puVar6[5];
      param_3[6] = puVar6[6];
      param_3[7] = puVar6[7];
      param_3[8] = puVar6[8];
      param_3[9] = puVar6[9];
      param_3[10] = puVar6[10];
      param_3[0xb] = puVar6[0xb];
      param_3[0xc] = puVar6[0xc];
      param_3[0xd] = puVar6[0xd];
      param_3[0xe] = puVar6[0xe];
      param_3[0xf] = puVar6[0xf];
      param_3[0x10] = puVar6[0x10];
      param_3[0x11] = puVar6[0x11];
      uVar2 = param_1[8];
      uVar1 = 0;
      if (uVar2 != 0) {
        uVar1 = (ulong)param_1[9] / uVar2;
      }
      return *(long *)(param_1[6] + (param_1[9] - uVar1 * uVar2) * 8);
    }
    local_48 = param_1;
    uVar2 = FUN_00c8bb1c(param_1,param_2,local_58,param_3);
    if ((uVar2 & 1) != 0) {
      uVar2 = plVar3[2];
      uVar1 = 0;
      if (uVar2 != 0) {
        uVar1 = (ulong)(plVar3[3] + lVar5) / uVar2;
      }
      *param_4 = *(long *)(*plVar3 + ((plVar3[3] + lVar5) - uVar1 * uVar2) * 8);
      uVar1 = plVar3[2];
      uVar2 = lVar5 + plVar3[3] + 1;
      uVar4 = 0;
      if (uVar1 != 0) {
        uVar4 = uVar2 / uVar1;
      }
      *param_5 = *(long *)(*plVar3 + (uVar2 - uVar4 * uVar1) * 8);
      return param_2;
    }
  }
  return -1;
}


// ==== 00c8bb1c  FUN_00c8bb1c  size=308

uint FUN_00c8bb1c(long param_1,undefined8 param_2,long *param_3,undefined8 *param_4)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  uint uVar6;
  undefined8 *puVar7;
  long local_68;
  long local_60;
  long lStack_58;
  long lStack_50;
  long lStack_48;
  long local_40;
  long local_30;
  long lStack_28;
  long local_18;
  
  lVar5 = tpidr_el0;
  local_18 = *(long *)(lVar5 + 0x28);
  lStack_28 = param_3[2];
  local_30 = param_3[1];
  lVar1 = *param_3 + 1;
  if (lVar1 == *(long *)(param_1 + 0x38)) {
    uVar6 = 1;
    uVar3 = *(ulong *)(param_3[1] + 0x10);
    uVar2 = *(long *)(param_3[1] + 0x18) + *param_3;
    uVar4 = 0;
    if (uVar3 != 0) {
      uVar4 = uVar2 / uVar3;
    }
    puVar7 = (undefined8 *)(*(long *)param_3[2] + (uVar2 - uVar4 * uVar3) * 0x90);
    *param_4 = *puVar7;
    param_4[1] = puVar7[1];
    param_4[2] = puVar7[2];
    param_4[3] = puVar7[3];
    param_4[4] = puVar7[4];
    param_4[5] = puVar7[5];
    param_4[6] = puVar7[6];
    param_4[7] = puVar7[7];
    param_4[8] = puVar7[8];
    param_4[9] = puVar7[9];
    param_4[10] = puVar7[10];
    param_4[0xb] = puVar7[0xb];
    param_4[0xc] = puVar7[0xc];
    param_4[0xd] = puVar7[0xd];
    param_4[0xe] = puVar7[0xe];
    param_4[0xf] = puVar7[0xf];
    param_4[0x10] = puVar7[0x10];
    param_4[0x11] = puVar7[0x11];
  }
  else {
    local_40 = param_3[2];
    lStack_48 = param_3[1];
    lStack_50 = *param_3;
    local_68 = lVar1;
    local_60 = local_30;
    lStack_58 = lStack_28;
    uVar6 = FUN_00c8bc50(param_2,&lStack_50,&local_68);
  }
  if (*(long *)(lVar5 + 0x28) == local_18) {
    return uVar6 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00c8bc50  FUN_00c8bc50  size=340

undefined8 FUN_00c8bc50(long param_1,long *param_2,long *param_3,undefined8 *param_4)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  plVar5 = (long *)param_2[1];
  plVar6 = (long *)param_3[1];
  uVar2 = plVar5[2];
  uVar3 = plVar6[2];
  uVar7 = 0;
  if (uVar2 != 0) {
    uVar7 = (ulong)(plVar5[3] + *param_2) / uVar2;
  }
  lVar9 = (plVar5[3] + *param_2) - uVar7 * uVar2;
  uVar2 = plVar6[3] + *param_3;
  uVar7 = 0;
  if (uVar3 != 0) {
    uVar7 = uVar2 / uVar3;
  }
  puVar10 = (undefined8 *)(*(long *)param_2[2] + lVar9 * 0x90);
  uStack_a8 = puVar10[1];
  local_b0 = *puVar10;
  lVar9 = *(long *)(*plVar5 + lVar9 * 8);
  uStack_78 = puVar10[7];
  local_80 = puVar10[6];
  uStack_68 = puVar10[9];
  uStack_70 = puVar10[8];
  uStack_98 = puVar10[3];
  local_a0 = puVar10[2];
  uStack_88 = puVar10[5];
  uStack_90 = puVar10[4];
  uStack_38 = puVar10[0xf];
  local_40 = puVar10[0xe];
  local_28 = puVar10[0x11];
  uStack_30 = puVar10[0x10];
  uStack_58 = puVar10[0xb];
  local_60 = puVar10[10];
  uStack_48 = puVar10[0xd];
  uStack_50 = puVar10[0xc];
  uVar4 = plVar6[2];
  uVar1 = plVar6[3] + *param_3;
  uVar8 = 0;
  if (uVar4 != 0) {
    uVar8 = uVar1 / uVar4;
  }
  puVar10 = (undefined8 *)(*(long *)param_3[2] + (uVar1 - uVar8 * uVar4) * 0x90);
  uStack_108 = puVar10[7];
  local_110 = puVar10[6];
  uStack_f8 = puVar10[9];
  uStack_100 = puVar10[8];
  uStack_128 = puVar10[3];
  local_130 = puVar10[2];
  uStack_118 = puVar10[5];
  uStack_120 = puVar10[4];
  uStack_c8 = puVar10[0xf];
  local_d0 = puVar10[0xe];
  uStack_b8 = puVar10[0x11];
  uStack_c0 = puVar10[0x10];
  uStack_e8 = puVar10[0xb];
  local_f0 = puVar10[10];
  uStack_d8 = puVar10[0xd];
  uStack_e0 = puVar10[0xc];
  uStack_138 = puVar10[1];
  local_140 = *puVar10;
  FUN_00c8bda4(&local_190,
               ((double)(param_1 - lVar9) / 1000000000.0) /
               ((double)(*(long *)(*plVar6 + (uVar2 - uVar7 * uVar3) * 8) - lVar9) / 1000000000.0),
               &local_b0,&local_140);
  param_4[1] = uStack_188;
  *param_4 = local_190;
  param_4[3] = uStack_178;
  param_4[2] = uStack_180;
  param_4[5] = uStack_168;
  param_4[4] = local_170;
  param_4[7] = uStack_158;
  param_4[6] = uStack_160;
  param_4[8] = local_150;
  param_4[10] = local_60;
  param_4[9] = uStack_68;
  param_4[0xc] = uStack_50;
  param_4[0xb] = uStack_58;
  param_4[0xe] = local_40;
  param_4[0xd] = uStack_48;
  param_4[0x10] = uStack_30;
  param_4[0xf] = uStack_38;
  param_4[0x11] = local_28;
  return 1;
}


// ==== 00c8bda4  FUN_00c8bda4  size=660

void FUN_00c8bda4(double *param_1,double param_2,double *param_3,double *param_4)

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
  double local_b8;
  double local_b0;
  double dStack_a8;
  double local_a0;
  double local_98;
  double dStack_90;
  double local_88;
  double local_80;
  double dStack_78;
  double local_70;
  double local_18;
  
  dVar6 = param_3[2];
  dVar5 = param_3[3];
  dVar11 = param_4[4];
  dVar10 = param_4[3];
  dVar1 = *param_3;
  dVar2 = param_3[1];
  dVar12 = param_4[1];
  dVar14 = *param_4;
  dVar3 = param_3[6];
  dVar4 = param_3[7];
  dVar7 = param_3[4];
  dVar8 = param_3[5];
  dVar15 = param_4[7];
  dVar13 = param_4[6];
  dVar9 = param_3[8];
  local_b0 = dVar10 * dVar5 + dVar14 * dVar1 + dVar13 * dVar3;
  dStack_a8 = dVar11 * dVar5 + dVar12 * dVar1 + dVar15 * dVar3;
  local_98 = dVar10 * dVar7 + dVar14 * dVar2 + dVar13 * dVar4;
  dStack_90 = dVar11 * dVar7 + dVar12 * dVar2 + dVar15 * dVar4;
  local_80 = dVar10 * dVar8 + dVar14 * dVar6 + dVar13 * dVar9;
  dStack_78 = dVar11 * dVar8 + dVar12 * dVar6 + dVar15 * dVar9;
  dVar11 = param_4[5];
  dVar10 = param_4[2];
  dVar14 = param_4[8];
  local_a0 = dVar5 * dVar11 + dVar10 * dVar1 + dVar14 * dVar3;
  dVar2 = dVar7 * dVar11 + dVar10 * dVar2 + dVar14 * dVar4;
  dVar4 = dVar8 * dVar11 + dVar10 * dVar6 + dVar14 * dVar9;
  local_88 = dVar2;
  local_70 = dVar4;
  dVar1 = (double)FUN_007cf2b4(&local_b0);
  dVar1 = dVar1 * param_2;
  dVar2 = dVar2 * param_2;
  dVar4 = dVar4 * param_2;
  dVar5 = dVar1 * dVar1 + dVar2 * dVar2;
  dVar6 = dVar4 * dVar4;
  dVar3 = dVar6 + dVar5;
  if (DAT_00418620 <= dVar3) {
    if (DAT_00418628 <= dVar3) {
      dVar7 = 1.0 / SQRT(dVar3);
      sincos(SQRT(dVar3),&local_18,&local_b8);
      local_18 = local_18 * dVar7;
      dVar7 = (1.0 - local_b8) * dVar7 * dVar7;
    }
    else {
      dVar7 = dVar3 * -0.041666666666666664 + 0.5;
      local_18 = (DAT_00418c10 * dVar3 + 1.0) * dVar3 * -0.16666666666666666 + 1.0;
    }
  }
  else {
    local_18 = dVar3 * -0.16666666666666666 + 1.0;
    dVar7 = 0.5;
  }
  dVar9 = *param_3;
  dVar12 = param_3[1];
  dVar15 = param_3[2];
  dVar8 = dVar1 * dVar2 * dVar7;
  dVar3 = 1.0 - dVar7 * (dVar2 * dVar2 + dVar6);
  dVar6 = 1.0 - dVar7 * (dVar1 * dVar1 + dVar6);
  dVar5 = 1.0 - dVar7 * dVar5;
  dVar10 = dVar1 * dVar4 * dVar7;
  dVar7 = dVar2 * dVar4 * dVar7;
  dVar11 = dVar8 - dVar4 * local_18;
  dVar8 = dVar8 + dVar4 * local_18;
  dVar4 = dVar10 + dVar2 * local_18;
  dVar10 = dVar10 - dVar2 * local_18;
  dVar2 = dVar7 - dVar1 * local_18;
  dVar7 = dVar7 + dVar1 * local_18;
  *param_1 = dVar8 * dVar12 + dVar9 * dVar3 + dVar15 * dVar10;
  param_1[1] = dVar6 * dVar12 + dVar9 * dVar11 + dVar15 * dVar7;
  dVar14 = param_3[3];
  dVar1 = param_3[4];
  dVar13 = param_3[5];
  param_1[2] = dVar2 * dVar12 + dVar9 * dVar4 + dVar15 * dVar5;
  param_1[3] = dVar8 * dVar1 + dVar14 * dVar3 + dVar13 * dVar10;
  param_1[4] = dVar6 * dVar1 + dVar14 * dVar11 + dVar13 * dVar7;
  param_1[5] = dVar2 * dVar1 + dVar14 * dVar4 + dVar13 * dVar5;
  dVar9 = param_3[6];
  dVar1 = param_3[7];
  dVar14 = param_3[8];
  param_1[6] = dVar8 * dVar1 + dVar9 * dVar3 + dVar14 * dVar10;
  param_1[7] = dVar6 * dVar1 + dVar9 * dVar11 + dVar14 * dVar7;
  param_1[8] = dVar2 * dVar1 + dVar9 * dVar4 + dVar14 * dVar5;
  return;
}


// ==== 00c8c038  FUN_00c8c038  size=292

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c8c038(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 *local_170;
  undefined *puStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 *local_150;
  undefined *puStack_148;
  undefined8 *local_140;
  undefined *puStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined1 *local_120;
  undefined *puStack_118;
  undefined *local_110 [2];
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined **local_f0;
  undefined *local_e8;
  undefined1 *local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [128];
  long local_48;
  
  puVar2 = PTR_DAT_01997348;
  local_120 = (undefined1 *)&local_190;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_170 = &uStack_178;
  puStack_168 = PTR_FUN_01997438;
  local_190 = param_12;
  uStack_188 = param_9;
  local_f0 = &local_e8;
  local_150 = &local_180;
  local_140 = &uStack_188;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  puStack_148 = PTR_FUN_01997390;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  puStack_138 = PTR_FUN_01997390;
  local_130 = param_10;
  uStack_128 = param_11;
  puStack_118 = PTR_FUN_01997390;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00c8c0e8 to 00c8c117 has its CatchHandler @ 00c8c15c */
  local_180 = param_8;
  uStack_178 = param_5;
  local_160 = param_6;
  uStack_158 = param_7;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xfdffdf,&local_170,0);
  thunk_FUN_01849690(param_2,*param_1,param_1[1],local_e0,local_d8);
  local_e8 = puVar2 + 0x10;
  if (local_e0 != auStack_c8) {
    free(local_e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00c8c17c  FUN_00c8c17c  size=180

void FUN_00c8c17c(long param_1,long param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  
  FUN_00c8c270();
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  lVar4 = *(long *)(param_2 + 0x20) - *(long *)(param_2 + 0x18);
  if (lVar4 != 0) {
    if (lVar4 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8((undefined8 *)(param_1 + 0x18));
    }
                    /* try { // try from 00c8c1b0 to 00c8c22f has its CatchHandler @ 00c8c230 */
    puVar5 = (undefined8 *)FUN_0068b3fc(lVar4);
    *(undefined8 **)(param_1 + 0x18) = puVar5;
    *(undefined8 **)(param_1 + 0x20) = puVar5;
    *(undefined8 **)(param_1 + 0x28) = puVar5 + (lVar4 >> 5) * 4;
    puVar2 = *(undefined8 **)(param_2 + 0x20);
    for (puVar1 = *(undefined8 **)(param_2 + 0x18); puVar1 != puVar2; puVar1 = puVar1 + 4) {
      uVar6 = *puVar1;
      *(undefined4 *)(puVar5 + 1) = *(undefined4 *)(puVar1 + 1);
      *puVar5 = uVar6;
      uVar6 = *(undefined8 *)((long)puVar1 + 0xc);
      *(undefined4 *)((long)puVar5 + 0x14) = *(undefined4 *)((long)puVar1 + 0x14);
      *(undefined8 *)((long)puVar5 + 0xc) = uVar6;
      uVar3 = *(undefined4 *)(puVar1 + 3);
      *(undefined2 *)((long)puVar5 + 0x1c) = *(undefined2 *)((long)puVar1 + 0x1c);
      *(undefined4 *)(puVar5 + 3) = uVar3;
      puVar5 = puVar5 + 4;
    }
    *(undefined8 **)(param_1 + 0x20) = puVar5;
  }
  return;
}


// ==== 00c8c270  FUN_00c8c270  size=132

void FUN_00c8c270(undefined8 *param_1,long *param_2)

{
  long lVar1;
  void *__dest;
  size_t __n;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar1 = param_2[1] - *param_2;
  if (lVar1 != 0) {
    if (lVar1 < 0) {
                    /* try { // try from 00c8c2ec to 00c8c2f3 has its CatchHandler @ 00c8c2f4 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00c8c29c to 00c8c2a3 has its CatchHandler @ 00c8c2f4 */
    __dest = (void *)FUN_0068b3fc(lVar1);
    *param_1 = __dest;
    param_1[1] = __dest;
    param_1[2] = (void *)((long)__dest + (lVar1 >> 3) * 8);
    __n = param_2[1] - *param_2;
    if (0 < (long)__n) {
      memcpy(__dest,(void *)*param_2,__n);
      __dest = (void *)((long)__dest + __n);
    }
    param_1[1] = __dest;
  }
  return;
}


// ==== 00c8c314  FUN_00c8c314  size=708

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c8c314(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined1 *puVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined1 *puVar9;
  undefined8 uVar10;
  undefined1 *puVar11;
  ulong uVar12;
  undefined8 *puVar13;
  undefined1 *puVar14;
  undefined8 *puVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 *local_170;
  undefined1 *local_168;
  long local_160;
  ulong uStack_158;
  undefined1 auStack_150 [128];
  undefined8 *local_d0;
  undefined *puStack_c8;
  undefined8 *local_c0;
  undefined *puStack_b8;
  undefined8 **local_b0;
  undefined *puStack_a8;
  undefined8 *local_a0;
  undefined *puStack_98;
  undefined8 *local_90;
  undefined8 uStack_88;
  long local_80;
  long lStack_78;
  undefined8 **local_70;
  
  puVar7 = PTR_DAT_01997348;
  puVar3 = (undefined8 *)*param_2;
  uVar4 = param_2[1];
  uVar10 = param_2[2];
  uVar5 = param_2[3];
  local_170 = (undefined8 *)(PTR_DAT_01997348 + 0x10);
  uStack_158 = _UNK_004125e8;
  local_160 = _DAT_004125e0;
  local_190 = param_8;
  uStack_188 = param_7;
  local_180 = param_6;
  uStack_178 = param_5;
  local_168 = auStack_150;
                    /* try { // try from 00c8c370 to 00c8c373 has its CatchHandler @ 00c8c5b4 */
  puVar9 = (undefined1 *)FUN_01804624();
  puVar1 = puVar9 + 0x12;
  do {
    uVar19 = (long)puVar1 - (long)puVar9;
    if (uStack_158 < uVar19 + local_160) {
                    /* try { // try from 00c8c3bc to 00c8c3c3 has its CatchHandler @ 00c8c5b0 */
      (*(code *)*local_170)(&local_170);
    }
    uVar12 = uStack_158 - local_160;
    uVar2 = uVar12;
    if (uVar19 <= uVar12) {
      uVar2 = uVar19;
    }
    if (uVar2 != 0) {
      puVar11 = local_168 + local_160;
      puVar14 = puVar9;
      uVar16 = uVar2;
      if ((7 < uVar2) && ((puVar9 + uVar2 <= puVar11 || (local_168 + local_160 + uVar2 <= puVar9))))
      {
        if (uVar2 < 0x20) {
          uVar17 = 0;
        }
        else {
          uVar17 = uVar2 & 0xffffffffffffffe0;
          puVar13 = (undefined8 *)(local_168 + local_160 + 0x10);
          puVar15 = (undefined8 *)(puVar9 + 0x10);
          uVar16 = uVar17;
          do {
            puVar6 = puVar15 + -1;
            uVar20 = puVar15[-2];
            uVar22 = puVar15[1];
            uVar21 = *puVar15;
            uVar16 = uVar16 - 0x20;
            puVar15 = puVar15 + 4;
            puVar13[-1] = *puVar6;
            puVar13[-2] = uVar20;
            puVar13[1] = uVar22;
            *puVar13 = uVar21;
            puVar13 = puVar13 + 4;
          } while (uVar16 != 0);
          if (uVar2 == uVar17) goto LAB_00c8c38c;
          if ((uVar2 & 0x18) == 0) {
            puVar11 = puVar11 + uVar17;
            puVar14 = puVar9 + uVar17;
            uVar16 = uVar2 & 0x1f;
            goto LAB_00c8c4b4;
          }
        }
        if (uVar12 <= uVar19) {
          uVar19 = uVar12;
        }
        uVar12 = uVar19 & 0xfffffffffffffff8;
        puVar11 = puVar11 + uVar12;
        lVar18 = uVar17 - uVar12;
        puVar13 = (undefined8 *)(local_168 + local_160 + uVar17);
        puVar15 = (undefined8 *)(puVar9 + uVar17);
        do {
          lVar18 = lVar18 + 8;
          *puVar13 = *puVar15;
          puVar13 = puVar13 + 1;
          puVar15 = puVar15 + 1;
        } while (lVar18 != 0);
        puVar14 = puVar9 + uVar12;
        uVar16 = uVar2 - uVar12;
        if (uVar19 == uVar12) goto LAB_00c8c38c;
      }
LAB_00c8c4b4:
      do {
        uVar16 = uVar16 - 1;
        *puVar11 = *puVar14;
        puVar11 = puVar11 + 1;
        puVar14 = puVar14 + 1;
      } while (uVar16 != 0);
    }
LAB_00c8c38c:
    puVar8 = PTR_DAT_01997350;
    puVar9 = puVar9 + uVar2;
    local_160 = local_160 + uVar2;
    if (puVar9 == puVar1) {
      uStack_88 = 0;
      puVar13 = (undefined8 *)(PTR_DAT_01997350 + 0x10);
                    /* try { // try from 00c8c4e8 to 00c8c5af has its CatchHandler @ 00c8c5b4 */
      local_d0 = puVar13;
      local_c0 = (undefined8 *)local_160;
      puStack_b8 = (undefined *)local_160;
      local_b0 = &local_170;
      local_90 = param_1;
      FUN_0068fde8(&local_d0,"Check \'{}\' failed: ",0x13,0xc,&local_90,0);
      local_c0 = &local_180;
      local_d0 = &uStack_178;
      puStack_b8 = PTR_FUN_01997390;
      puStack_c8 = PTR_FUN_01997390;
      local_b0 = (undefined8 **)&uStack_188;
      puStack_a8 = PTR_FUN_01997390;
      local_a0 = &local_190;
      puStack_98 = PTR_FUN_01997390;
      local_80 = local_160;
      lStack_78 = local_160;
      local_90 = puVar13;
      local_70 = &local_170;
      FUN_0068fde8(&local_90,param_3,param_4,0xffff,&local_d0,0);
      local_90 = (undefined8 *)(puVar8 + 0x10);
      local_70 = &local_170;
      puStack_c8 = (undefined *)0x0;
      puStack_b8 = (undefined *)0x0;
      puStack_a8 = (undefined *)0x0;
      puStack_98 = (undefined *)0x0;
      local_80 = local_160;
      lStack_78 = local_160;
      local_d0 = puVar3;
      local_c0 = (undefined8 *)uVar4;
      local_b0 = (undefined8 **)uVar10;
      local_a0 = (undefined8 *)uVar5;
      FUN_0068fde8(&local_90,"\n  {}: {}\n  {}: {}",0x12,0x3c3c,&local_d0,0);
      uVar10 = FUN_0068fc8c(&local_170);
                    /* catch() { ... } // from try @ 00c8c3bc with catch @ 00c8c5b0 */
                    /* catch() { ... } // from try @ 00c8c370 with catch @ 00c8c5b4
                       catch() { ... } // from try @ 00c8c4e8 with catch @ 00c8c5b4 */
      local_170 = (undefined8 *)(puVar7 + 0x10);
      if (local_168 != auStack_150) {
        free(local_168);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar10);
    }
  } while( true );
}


// ==== 00c8c5f4  FUN_00c8c5f4  size=2336

void FUN_00c8c5f4(undefined8 *param_1,double param_2,double param_3,double *param_4,double *param_5,
                 double *param_6,undefined8 *param_7,undefined8 *param_8)

{
  long lVar1;
  char *pcVar2;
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
  undefined1 auVar17 [16];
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
  double local_390;
  double dStack_388;
  double local_380;
  double dStack_378;
  undefined8 local_370;
  undefined8 uStack_368;
  undefined8 local_360;
  undefined8 local_358;
  undefined8 uStack_350;
  undefined8 local_348;
  undefined8 local_340;
  undefined8 uStack_338;
  undefined8 local_330;
  undefined8 local_328;
  undefined8 uStack_320;
  undefined8 local_318;
  double local_310;
  double dStack_308;
  double dStack_300;
  double local_2f8;
  double local_2f0;
  double dStack_2e8;
  double dStack_2e0;
  double local_2d8;
  double local_2d0;
  double dStack_2c8;
  double dStack_2c0;
  double local_2b8;
  double local_2b0;
  double dStack_2a8;
  double dStack_2a0;
  double local_298;
  double local_290;
  double dStack_288;
  double dStack_280;
  double local_278;
  double local_270;
  double dStack_268;
  double dStack_260;
  double local_258;
  undefined *local_250;
  double dStack_248;
  char *local_240;
  double local_238;
  double local_230;
  double dStack_228;
  double dStack_220;
  double dStack_218;
  double local_210;
  double dStack_208;
  double dStack_200;
  double dStack_1f8;
  double local_1f0;
  double dStack_1e8;
  double dStack_1e0;
  double dStack_1d8;
  double local_1d0;
  double dStack_1c8;
  double dStack_1c0;
  double dStack_1b8;
  double local_1b0;
  double dStack_1a8;
  double dStack_1a0;
  double dStack_198;
  double local_190;
  double dStack_188;
  double dStack_180;
  double dStack_178;
  double local_170;
  double dStack_168;
  double dStack_160;
  double dStack_158;
  double local_150;
  double dStack_148;
  double dStack_140;
  double dStack_138;
  undefined2 local_af;
  long local_98;
  
  dVar6 = DAT_004188a8;
  lVar1 = tpidr_el0;
  local_98 = *(long *)(lVar1 + 0x28);
  if (param_2 <= 0.0) {
    pcVar2 = "dt01 > 0.0";
    local_250 = &DAT_003b7eea;
    dStack_248 = param_2;
  }
  else {
    if (0.0 < param_3) {
      dVar11 = param_5[1];
      dVar5 = *param_5;
      dVar13 = param_5[2];
      dVar14 = param_5[3];
      dVar15 = dVar5 * dVar5 + dVar11 * dVar11 + dVar13 * dVar13;
      dVar21 = SQRT(dVar15);
      if (DAT_004188a8 <= dVar15) {
        if (DAT_00418830 <= ABS(dVar14)) {
          dVar3 = atan(dVar21 / dVar14);
          dVar3 = dVar3 + dVar3;
        }
        else {
          dVar3 = DAT_00418458;
          if (0.0 < dVar14) {
            dVar3 = DAT_00417e90;
          }
        }
        dVar3 = dVar3 / dVar21;
      }
      else {
        dVar3 = 2.0 / dVar14 + (dVar15 * -0.6666666666666666) / (dVar14 * dVar14 * dVar14);
      }
      param_1[4] = (dVar11 * dVar3) / param_2;
      param_1[3] = (dVar5 * dVar3) / param_2;
      param_1[5] = (dVar13 * dVar3) / param_2;
      dVar24 = param_6[1];
      dVar23 = *param_6;
      dVar27 = param_6[2];
      dVar19 = param_6[3];
      dVar20 = dVar23 * dVar23 + dVar24 * dVar24 + dVar27 * dVar27;
      dVar3 = SQRT(dVar20);
      if (dVar6 <= dVar20) {
        if (DAT_00418830 <= ABS(dVar19)) {
          dVar4 = atan(dVar3 / dVar19);
          dVar4 = dVar4 + dVar4;
        }
        else {
          dVar4 = DAT_00418458;
          if (0.0 < dVar19) {
            dVar4 = DAT_00417e90;
          }
        }
        dVar4 = dVar4 / dVar3;
      }
      else {
        dVar4 = 2.0 / dVar19 + (dVar20 * -0.6666666666666666) / (dVar19 * dVar19 * dVar19);
      }
      param_1[10] = (dVar24 * dVar4) / param_3;
      param_1[9] = (dVar23 * dVar4) / param_3;
      param_1[0xb] = (dVar27 * dVar4) / param_3;
      if (dVar6 <= dVar15) {
        if (DAT_00418830 <= ABS(dVar14)) {
          dVar15 = atan(dVar21 / dVar14);
          dVar15 = dVar15 + dVar15;
        }
        else {
          dVar15 = DAT_00418458;
          if (0.0 < dVar14) {
            dVar15 = DAT_00417e90;
          }
        }
        dVar15 = dVar15 / dVar21;
      }
      else {
        dVar15 = 2.0 / dVar14 + (dVar15 * -0.6666666666666666) / (dVar14 * dVar14 * dVar14);
      }
      auVar17 = NEON_fmov(0x3fe0000000000000,8);
      dVar16 = auVar17._0_8_;
      dVar21 = dVar5 * dVar15 * dVar16;
      dVar18 = auVar17._8_8_;
      dVar11 = dVar11 * dVar15 * dVar18;
      dVar4 = dVar13 * dVar15 * 0.5;
      dVar15 = dVar21 * dVar21 + dVar11 * dVar11 + dVar4 * dVar4;
      if (dVar6 <= dVar15) {
        dVar15 = SQRT(dVar15);
        sincos(dVar15 * 0.5,&dStack_378,&local_380);
        dStack_378 = dStack_378 / dVar15;
      }
      else {
        dStack_378 = dVar15 * -0.020833333333333332 + 0.5 + dVar15 * dVar15 * 0.00026041666666666666
        ;
        local_380 = dVar15 * -0.125 + 1.0 + dVar15 * dVar15 * 0.0026041666666666665;
      }
      dVar21 = dStack_378 * dVar21;
      dVar11 = dStack_378 * dVar11;
      dVar4 = dVar4 * dStack_378;
      dVar15 = *param_4;
      dVar7 = param_4[1];
      dVar12 = param_4[2];
      dVar10 = param_4[3];
      dVar22 = param_5[1];
      dVar25 = (local_380 * dVar15 + dVar21 * dVar10 + dVar7 * dVar4) - dVar12 * dVar11;
      dVar8 = ((local_380 * dVar10 - dVar21 * dVar15) - dVar7 * dVar11) - dVar12 * dVar4;
      dVar9 = (local_380 * dVar7 + dVar11 * dVar10 + dVar12 * dVar21) - dVar15 * dVar4;
      dVar26 = (local_380 * dVar12 + dVar4 * dVar10 + dVar15 * dVar11) - dVar7 * dVar21;
      dVar21 = ((dVar14 * dVar10 - dVar15 * dVar5) - dVar22 * dVar7) - dVar12 * dVar13;
      dVar4 = (dVar10 * dVar5 + dVar15 * dVar14 + dVar7 * dVar13) - dVar22 * dVar12;
      dVar11 = (dVar14 * dVar12 + dVar10 * dVar13 + dVar22 * dVar15) - dVar5 * dVar7;
      dVar13 = (dVar10 * dVar22 + dVar7 * dVar14 + dVar5 * dVar12) - dVar15 * dVar13;
      dVar14 = SQRT(dVar26 * dVar26 + dVar25 * dVar25 + dVar8 * dVar8 + dVar9 * dVar9);
      dVar15 = SQRT(dVar11 * dVar11 + dVar4 * dVar4 + dVar21 * dVar21 + dVar13 * dVar13);
      if (dVar6 <= dVar20) {
        if (DAT_00418830 <= ABS(dVar19)) {
          dVar5 = atan(dVar3 / dVar19);
          dVar5 = dVar5 + dVar5;
        }
        else {
          dVar5 = DAT_00418458;
          if (0.0 < dVar19) {
            dVar5 = DAT_00417e90;
          }
        }
        dVar5 = dVar5 / dVar3;
      }
      else {
        dVar5 = 2.0 / dVar19 + (dVar20 * -0.6666666666666666) / (dVar19 * dVar19 * dVar19);
      }
      dVar3 = dVar23 * dVar5 * dVar16;
      dVar20 = dVar24 * dVar5 * dVar18;
      dVar19 = dVar27 * dVar5 * 0.5;
      dVar5 = dVar3 * dVar3 + dVar20 * dVar20 + dVar19 * dVar19;
      dVar25 = dVar25 / dVar14;
      dVar9 = dVar9 / dVar14;
      dVar26 = dVar26 / dVar14;
      dVar8 = dVar8 / dVar14;
      dVar4 = dVar4 / dVar15;
      dVar13 = dVar13 / dVar15;
      dVar11 = dVar11 / dVar15;
      dVar21 = dVar21 / dVar15;
      if (dVar6 <= dVar5) {
        sincos(SQRT(dVar5) * 0.5,&dStack_388,&local_390);
        dStack_388 = dStack_388 / SQRT(dVar5);
      }
      else {
        dStack_388 = dVar5 * -0.020833333333333332 + 0.5 + dVar5 * dVar5 * 0.00026041666666666666;
        local_390 = dVar5 * -0.125 + 1.0 + dVar5 * dVar5 * 0.0026041666666666665;
      }
      dVar19 = dVar19 * dStack_388;
      dVar3 = dStack_388 * dVar3;
      dStack_388 = dStack_388 * dVar20;
      dVar24 = dVar26 + dVar26;
      dVar15 = dVar9 + dVar9;
      local_278 = (dVar25 + dVar25) * dVar8;
      dVar10 = (dVar25 + dVar25) * dVar25;
      dVar12 = dVar24 * dVar9 - local_278;
      local_278 = dVar24 * dVar9 + local_278;
      dVar20 = dVar15 * dVar25 - dVar24 * dVar8;
      dVar27 = dVar15 * dVar25 + dVar24 * dVar8;
      dVar23 = dVar24 * dVar25 + dVar15 * dVar8;
      local_258 = dVar24 * dVar25 - dVar15 * dVar8;
      dStack_248 = (param_2 + param_2) * param_3 + param_2 * param_2;
      dVar6 = ((local_390 * dVar21 - dVar3 * dVar4) - dStack_388 * dVar13) - dVar19 * dVar11;
      dVar7 = 1.0 - (dVar10 + dVar24 * dVar26);
      dVar14 = (dVar19 * dVar21 + local_390 * dVar11 + dStack_388 * dVar4) - dVar3 * dVar13;
      dVar5 = (dVar3 * dVar21 + local_390 * dVar4 + dVar19 * dVar13) - dStack_388 * dVar11;
      dVar21 = (dStack_388 * dVar21 + local_390 * dVar13 + dVar3 * dVar11) - dVar19 * dVar4;
      local_298 = 1.0 - (dVar10 + dVar15 * dVar9);
      local_290 = dStack_248 * local_278 * 0.5;
      local_270 = dStack_248 * local_258 * 0.5;
      local_2b0 = dStack_248 * local_298 * 0.5;
      dVar15 = 1.0 - (dVar15 * dVar9 + dVar24 * dVar26);
      dVar13 = SQRT(dVar14 * dVar14 + dVar5 * dVar5 + dVar6 * dVar6 + dVar21 * dVar21);
      dStack_268 = param_2 * dVar15;
      dStack_260 = param_2 * dVar27;
      dStack_288 = param_2 * dVar20;
      dStack_280 = param_2 * dVar7;
      dVar5 = dVar5 / dVar13;
      dVar21 = dVar21 / dVar13;
      dVar14 = dVar14 / dVar13;
      dVar6 = dVar6 / dVar13;
      dStack_2a8 = param_2 * dVar23;
      dStack_2a0 = param_2 * dVar12;
      dVar3 = dVar14 + dVar14;
      dVar11 = dVar21 + dVar21;
      local_2d8 = (dVar5 + dVar5) * dVar6;
      dVar13 = (dVar5 + dVar5) * dVar5;
      dVar8 = dVar3 * dVar21 - local_2d8;
      local_2d8 = dVar3 * dVar21 + local_2d8;
      dVar4 = dVar11 * dVar5 - dVar3 * dVar6;
      dVar24 = dVar11 * dVar5 + dVar3 * dVar6;
      dVar19 = 1.0 - (dVar11 * dVar21 + dVar3 * dVar14);
      dVar9 = dVar3 * dVar5 + dVar11 * dVar6;
      local_2b8 = dVar3 * dVar5 - dVar11 * dVar6;
      dStack_1b8 = param_3 * param_3;
      dVar6 = 1.0 - (dVar13 + dVar3 * dVar14);
      local_2f8 = 1.0 - (dVar13 + dVar11 * dVar21);
      local_2f0 = dStack_1b8 * local_2d8 * 0.5;
      local_2d0 = dStack_1b8 * local_2b8 * 0.5;
      dStack_2e8 = param_3 * dVar4;
      dStack_2e0 = param_3 * dVar6;
      local_310 = dStack_1b8 * local_2f8 * 0.5;
      dStack_2c8 = param_3 * dVar19;
      dStack_2c0 = param_3 * dVar24;
      dStack_308 = param_3 * dVar9;
      dStack_300 = param_3 * dVar8;
      local_278 = local_278 * param_2;
      local_258 = local_258 * param_2;
      local_298 = local_298 * param_2;
      local_2d8 = local_2d8 * param_3;
      local_2b8 = local_2b8 * param_3;
      local_2f8 = local_2f8 * param_3;
      uStack_338 = param_7[1];
      local_340 = *param_7;
      local_330 = param_7[2];
      uStack_320 = param_8[1];
      local_328 = *param_8;
      dStack_220 = dVar20 * dVar16 * dStack_248;
      dStack_218 = dVar7 * dVar18 * dStack_248;
      local_1f0 = dVar23 * dVar16 * dStack_248;
      dStack_1e8 = dVar12 * dVar18 * dStack_248;
      local_250 = (undefined *)(dVar15 * dVar16 * dStack_248);
      dStack_248 = dVar27 * dVar18 * dStack_248;
      local_190 = dVar4 * dVar16 * dStack_1b8;
      dStack_188 = dVar6 * dVar18 * dStack_1b8;
      dStack_160 = dVar9 * dVar16 * dStack_1b8;
      dStack_158 = dVar8 * dVar18 * dStack_1b8;
      dStack_1c0 = dVar19 * dVar16 * dStack_1b8;
      dStack_1b8 = dVar24 * dVar18 * dStack_1b8;
      local_318 = param_8[2];
      local_af = 0;
      local_240 = (char *)local_270;
      local_238 = dStack_268;
      local_230 = dStack_260;
      dStack_228 = local_258;
      local_210 = local_290;
      dStack_208 = dStack_288;
      dStack_200 = dStack_280;
      dStack_1f8 = local_278;
      dStack_1e0 = local_2b0;
      dStack_1d8 = dStack_2a8;
      local_1d0 = dStack_2a0;
      dStack_1c8 = local_298;
      local_1b0 = local_2d0;
      dStack_1a8 = dStack_2c8;
      dStack_1a0 = dStack_2c0;
      dStack_198 = local_2b8;
      dStack_180 = local_2f0;
      dStack_178 = dStack_2e8;
      local_170 = dStack_2e0;
      dStack_168 = local_2d8;
      local_150 = local_310;
      dStack_148 = dStack_308;
      dStack_140 = dStack_300;
      dStack_138 = local_2f8;
      FUN_00c90510(&local_250);
      FUN_00c90d80(&local_250,&local_340,&local_370);
      param_1[1] = uStack_368;
      *param_1 = local_370;
      param_1[2] = local_360;
      param_1[7] = uStack_350;
      param_1[6] = local_358;
      param_1[8] = local_348;
      if (*(long *)(lVar1 + 0x28) == local_98) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    local_250 = &DAT_003b76a5;
    pcVar2 = "dt12 > 0.0";
    dStack_248 = param_3;
  }
  local_238 = 0.0;
  local_240 = "0.0";
                    /* WARNING: Subroutine does not return */
  FUN_008c2328(pcVar2,&local_250,&DAT_0040e0d9,0);
}


// ==== 00c8cf14  FUN_00c8cf14  size=620

void FUN_00c8cf14(undefined8 *param_1,double *param_2,long param_3,undefined8 *param_4,
                 undefined8 *param_5)

{
  float fVar1;
  double dVar2;
  double dVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  double dVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  double dVar16;
  float fVar17;
  float fVar18;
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
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  undefined8 uVar41;
  double dVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  
  dVar2 = *(double *)(param_3 + 0x1b0);
  dVar28 = *(double *)(param_3 + 0x1b8);
  dVar7 = *(double *)(param_3 + 0x1c0);
  dVar43 = *(double *)(param_3 + 0x150);
  dVar29 = *(double *)(param_3 + 0x1c8);
  dVar34 = *(double *)(param_3 + 0x1d0);
  dVar16 = *(double *)(param_3 + 0x1d8);
  dVar35 = *(double *)(param_3 + 0x1e0);
  dVar44 = *(double *)(param_3 + 0x158);
  dVar45 = *(double *)(param_3 + 0x160);
  dVar19 = 1.0 / *(double *)(param_3 + 0x198);
  dVar36 = *(double *)(param_3 + 0x1e8);
  dVar33 = *(double *)(param_3 + 0x1f0);
  dVar23 = *(double *)(param_3 + 0x178);
  dVar24 = *(double *)(param_3 + 0x180);
  dVar27 = 1.0 / *(double *)(param_3 + 0x1a0);
  dVar31 = 1.0 / *(double *)(param_3 + 0x1a8);
  dVar21 = *(double *)(param_3 + 0x168);
  dVar22 = *(double *)(param_3 + 0x170);
  dVar38 = 1.0 / *(double *)(param_3 + 0x138);
  dVar40 = 1.0 / *(double *)(param_3 + 0x140);
  dVar42 = 1.0 / *(double *)(param_3 + 0x148);
  dVar25 = *(double *)(param_3 + 0x188);
  dVar26 = *(double *)(param_3 + 400);
  dVar3 = dVar7 * dVar31 + dVar28 * 0.0 + dVar2 * 0.0;
  dVar39 = dVar31 * dVar16 + dVar34 * 0.0 + dVar29 * 0.0;
  dVar30 = dVar45 * dVar42 + dVar44 * 0.0 + dVar43 * 0.0;
  dVar32 = dVar31 * dVar33 + dVar36 * 0.0 + dVar35 * 0.0;
  dVar37 = dVar42 * dVar23 + dVar22 * 0.0 + dVar21 * 0.0;
  dVar42 = dVar42 * dVar26 + dVar25 * 0.0 + dVar24 * 0.0;
  dVar31 = dVar19 * dVar2 + dVar28 * 0.0 + dVar7 * 0.0;
  dVar28 = dVar2 * 0.0 + dVar27 * dVar28 + dVar7 * 0.0;
  dVar20 = dVar19 * dVar29 + dVar34 * 0.0 + dVar16 * 0.0;
  dVar29 = dVar29 * 0.0 + dVar27 * dVar34 + dVar16 * 0.0;
  dVar16 = dVar19 * dVar35 + dVar36 * 0.0 + dVar33 * 0.0;
  dVar19 = dVar35 * 0.0 + dVar27 * dVar36 + dVar33 * 0.0;
  dVar27 = dVar38 * dVar43 + dVar44 * 0.0 + dVar45 * 0.0;
  dVar33 = dVar43 * 0.0 + dVar40 * dVar44 + dVar45 * 0.0;
  dVar34 = dVar38 * dVar21 + dVar22 * 0.0 + dVar23 * 0.0;
  dVar35 = dVar21 * 0.0 + dVar40 * dVar22 + dVar23 * 0.0;
  dVar21 = dVar38 * dVar24 + dVar25 * 0.0 + dVar26 * 0.0;
  dVar22 = dVar24 * 0.0 + dVar40 * dVar25 + dVar26 * 0.0;
  dVar26 = *param_2 + *(double *)(param_3 + 0x78);
  dVar36 = param_2[1] + *(double *)(param_3 + 0x80);
  dVar40 = *(double *)(param_3 + 0x78) + param_2[6];
  dVar43 = *(double *)(param_3 + 0x80) + param_2[7];
  dVar44 = *(double *)(param_3 + 0x88) + param_2[2];
  dVar38 = *(double *)(param_3 + 0x88) + param_2[8];
  uVar41 = *param_4;
  dVar45 = *(double *)(param_3 + 0xa0) + param_2[5];
  dVar25 = *(double *)(param_3 + 0xa0) + param_2[0xb];
  dVar2 = param_2[3] + *(double *)(param_3 + 0x90);
  dVar7 = param_2[4] + *(double *)(param_3 + 0x98);
  dVar23 = *(double *)(param_3 + 0x90) + param_2[9];
  dVar24 = *(double *)(param_3 + 0x98) + param_2[10];
  *param_1 = uVar41;
  fVar6 = *(float *)(param_4 + 1);
  *(float *)(param_1 + 1) = fVar6;
  uVar4 = *param_5;
  fVar8 = (float)(dVar32 * dVar44 + dVar39 * dVar36 + dVar3 * dVar26);
  fVar14 = (float)(dVar27 * dVar2 + dVar34 * dVar7 + dVar21 * dVar45);
  fVar17 = (float)(dVar33 * dVar2 + dVar35 * dVar7 + dVar22 * dVar45);
  fVar6 = (fVar8 + fVar8) - fVar6;
  *(undefined8 *)((long)param_1 + 0xc) = uVar4;
  fVar1 = (fVar14 + fVar14) - (float)uVar4;
  fVar5 = (fVar17 + fVar17) - (float)((ulong)uVar4 >> 0x20);
  fVar17 = *(float *)(param_5 + 1);
  fVar9 = (float)(dVar42 * dVar25 + dVar37 * dVar24 + dVar30 * dVar23);
  fVar8 = (float)(dVar31 * dVar26 + dVar20 * dVar36 + dVar16 * dVar44);
  fVar14 = (float)(dVar28 * dVar26 + dVar29 * dVar36 + dVar19 * dVar44);
  fVar10 = (float)(dVar27 * dVar23 + dVar34 * dVar24 + dVar21 * dVar25);
  fVar11 = (float)(dVar33 * dVar23 + dVar35 * dVar24 + dVar22 * dVar25);
  fVar12 = (fVar8 + fVar8) - (float)uVar41;
  fVar13 = (fVar14 + fVar14) - (float)((ulong)uVar41 >> 0x20);
  fVar15 = (float)(dVar42 * dVar45 + dVar37 * dVar7 + dVar30 * dVar2);
  fVar18 = (float)(dVar31 * dVar40 + dVar20 * dVar43 + dVar16 * dVar38);
  *(float *)((long)param_1 + 0x14) = fVar17;
  param_1[3] = CONCAT44(fVar13,fVar12);
  *(float *)(param_1 + 4) = fVar6;
  *(ulong *)((long)param_1 + 0x24) = CONCAT44(fVar5,fVar1);
  fVar8 = (float)(dVar28 * dVar40 + dVar29 * dVar43 + dVar19 * dVar38);
  fVar14 = (float)(dVar32 * dVar38 + dVar39 * dVar43 + dVar3 * dVar40);
  *(ulong *)((long)param_1 + 0x3c) = CONCAT44((fVar11 + fVar11) - fVar5,(fVar10 + fVar10) - fVar1);
  fVar17 = (fVar15 + fVar15) - fVar17;
  *(ulong *)((long)param_1 + 0x34) = CONCAT44((fVar14 + fVar14) - fVar6,(fVar8 + fVar8) - fVar13);
  *(ulong *)((long)param_1 + 0x2c) = CONCAT44((fVar18 + fVar18) - fVar12,fVar17);
  *(float *)((long)param_1 + 0x44) = (fVar9 + fVar9) - fVar17;
  return;
}


