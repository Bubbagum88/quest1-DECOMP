// unsorted part 6 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   001fc500  FUN_001fc500  [none]
//   001fc788  FUN_001fc788  [none]
//   001fc7dc  FUN_001fc7dc  [none]
//   001fc858  FUN_001fc858  [none]
//   001fc92c  FUN_001fc92c  [none]
//   001fc9e8  FUN_001fc9e8  [none]
//   001fcc6c  FUN_001fcc6c  [none]
//   001fccc0  FUN_001fccc0  [none]
//   001fcd3c  FUN_001fcd3c  [none]
//   001fcd58  FUN_001fcd58  [none]
//   001fcd88  FUN_001fcd88  [none]
//   001fcf32  FUN_001fcf32  [none]
//   001fd1a4  FUN_001fd1a4  [none]
//   001fd2b6  FUN_001fd2b6  [none]
//   001fd370  FUN_001fd370  [none]
//   001fd42a  FUN_001fd42a  [none]
//   001fd4e4  FUN_001fd4e4  [none]
//   001fd5a0  FUN_001fd5a0  [none]
//   001fe3dc  FUN_001fe3dc  [none]
//   001fea64  FUN_001fea64  [none]
//   001feeb0  FUN_001feeb0  [none]
//   001ff444  FUN_001ff444  [none]
//   001ff940  _INIT_50  [symbol]
//   001ffacc  HitTestableAdapter__FUN_001ffacc  [source]
//   001ffc7c  FUN_001ffc7c  [none]
//   002004c4  FUN_002004c4  [none]
//   00200538  FUN_00200538  [none]
//   00200900  FUN_00200900  [none]
//   00200c72  FUN_00200c72  [none]
//   00200cc4  _INIT_51  [symbol]
//   00200d08  _INIT_52  [symbol]
//   00200d5c  _INIT_53  [symbol]
//   00200da0  _INIT_55  [symbol]
//   002014c8  FUN_002014c8  [none]
//   00208624  FUN_00208624  [none]
//   00208632  FUN_00208632  [none]
//   00208804  FUN_00208804  [none]
//   0020889c  FUN_0020889c  [none]
//   002088da  FUN_002088da  [none]
//   0020892c  FUN_0020892c  [none]
//   00208930  FUN_00208930  [none]
//   002089b4  FUN_002089b4  [none]
//   00208a90  _INIT_58  [symbol]
//   00208adc  FUN_00208adc  [none]
//   00208e2c  FUN_00208e2c  [none]
//   00208e30  FUN_00208e30  [none]
//   00208e40  FUN_00208e40  [none]
//   00209104  FUN_00209104  [none]
//   00209134  FUN_00209134  [none]
//   00209420  FUN_00209420  [none]
//   00209440  FUN_00209440  [none]
//   0020944a  FUN_0020944a  [none]
//   00209450  FUN_00209450  [none]
//   002095d8  FUN_002095d8  [none]
//   00209840  FUN_00209840  [none]
//   00209b74  FUN_00209b74  [none]
//   00209ba6  FUN_00209ba6  [none]
//   00209bc4  FUN_00209bc4  [none]
//   00209c04  FUN_00209c04  [none]
//   00209c28  FUN_00209c28  [none]
//   00209ca0  FUN_00209ca0  [none]
//   00209d68  FUN_00209d68  [none]
//   0020a1cc  FUN_0020a1cc  [none]
//   0020a1fa  FUN_0020a1fa  [none]
//   0020a59c  FUN_0020a59c  [none]
//   0020a5f4  FUN_0020a5f4  [none]
//   0020a85a  FUN_0020a85a  [none]
//   0020a8b0  _INIT_59  [symbol]
//   0020a8e4  FUN_0020a8e4  [none]
//   0020a90e  FUN_0020a90e  [none]
//   0020a914  FUN_0020a914  [none]
//   0020a976  FUN_0020a976  [none]
//   0020a9f4  FUN_0020a9f4  [none]
//   0020aa78  FUN_0020aa78  [none]
//   0020aab8  FUN_0020aab8  [none]
//   0020aae0  FUN_0020aae0  [none]
//   0020acec  FUN_0020acec  [none]
//   0020ade8  FUN_0020ade8  [none]
//   0020b00c  FUN_0020b00c  [none]
//   0020b124  FUN_0020b124  [none]
//   0020b198  FUN_0020b198  [none]
//   0020b19c  FUN_0020b19c  [none]
//   0020b1a0  FUN_0020b1a0  [none]
//   0020b1a4  FUN_0020b1a4  [none]
//   0020b1ae  FUN_0020b1ae  [none]
//   0020b1b4  FUN_0020b1b4  [none]
//   0020b1b8  FUN_0020b1b8  [none]
//   0020b3c8  FUN_0020b3c8  [none]
//   0020b538  FUN_0020b538  [none]
//   0020b73c  FUN_0020b73c  [none]
//   0020b770  FUN_0020b770  [none]

// ==== 001fc500  FUN_001fc500  size=464

void FUN_001fc500(int *param_1,int *param_2,uint *param_3,undefined4 param_4,undefined4 *param_5)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  float extraout_r0;
  uint extraout_r1;
  uint extraout_r1_00;
  int iVar5;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  uint unaff_r9;
  bool bVar9;
  uint in_fpscr;
  float fVar10;
  float fVar11;
  float fVar12;
  
  uVar6 = param_2[1];
  uVar8 = *param_3;
  if (uVar6 != 0) {
    uVar2 = uVar6 - (uVar6 >> 1 & 0x55555555);
    uVar2 = (uVar2 & 0x33333333) + (uVar2 >> 2 & 0x33333333);
    uVar2 = (uVar2 + (uVar2 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar2 < 2) {
      unaff_r9 = uVar6 - 1 & uVar8;
      piVar7 = *(int **)(*param_2 + unaff_r9 * 4);
      if (piVar7 != (int *)0x0) {
LAB_001fc56c:
        do {
          piVar7 = (int *)*piVar7;
          if (piVar7 == (int *)0x0) goto LAB_001fc5b4;
          uVar2 = piVar7[1];
          bVar9 = uVar2 != uVar8;
          if (bVar9) {
            uVar2 = uVar2 & uVar6 - 1;
          }
          if (bVar9 && uVar2 != unaff_r9) goto LAB_001fc5b4;
        } while (piVar7[2] != uVar8);
LAB_001fc584:
        *(undefined1 *)(param_1 + 1) = 0;
        *param_1 = (int)piVar7;
        return;
      }
    }
    else {
      unaff_r9 = uVar8;
      if (uVar6 <= uVar8) {
        FUN_0057a3fc(uVar8,uVar6);
        unaff_r9 = extraout_r1;
      }
      piVar7 = *(int **)(*param_2 + unaff_r9 * 4);
      if (piVar7 != (int *)0x0) {
        if (1 < uVar2) {
          do {
            piVar7 = (int *)*piVar7;
            if (piVar7 == (int *)0x0) goto LAB_001fc5b4;
            uVar2 = piVar7[1];
            if (uVar2 != uVar8) {
              if (uVar6 <= uVar2) {
                FUN_0057a3fc(uVar2,uVar6);
                uVar2 = extraout_r1_00;
              }
              if (uVar2 != unaff_r9) goto LAB_001fc5b4;
            }
          } while (piVar7[2] != uVar8);
          goto LAB_001fc584;
        }
        goto LAB_001fc56c;
      }
    }
  }
LAB_001fc5b4:
  piVar7 = (int *)__wrap__Znwj(0x14);
  iVar1 = DAT_0068b138;
  iVar4 = DAT_0068b134;
  iVar5 = *(int *)*param_5;
  piVar7[4] = DAT_0068b138;
  piVar7[2] = iVar5;
  piVar7[3] = iVar4;
  if (iVar1 != 0) {
    piVar3 = (int *)(iVar1 + 4);
    do {
      ExclusiveAccess(piVar3);
      bVar9 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar9);
    *piVar3 = *piVar3 + 1;
  }
  iVar4 = param_2[3];
  fVar10 = (float)param_2[4];
  *piVar7 = 0;
  piVar7[1] = uVar8;
  fVar11 = (float)VectorUnsignedToFloat(iVar4 + 1,(byte)(in_fpscr >> 0x16) & 3);
  if ((uVar6 == 0) ||
     (fVar12 = (float)VectorUnsignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3),
     (int)((uint)(fVar10 * fVar12 < fVar11) << 0x1f) < 0)) {
    if (uVar6 < 3) {
      uVar2 = 1;
    }
    else {
      uVar2 = (uint)((uVar6 & uVar6 - 1) != 0);
    }
    ceilf(fVar11 / fVar10);
    uVar2 = uVar2 | uVar6 << 1;
    uVar6 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
    if (uVar2 < uVar6) {
      uVar2 = uVar6;
    }
    FUN_001a5dc6(param_2,uVar2);
    uVar6 = param_2[1];
    if ((uVar6 & uVar6 - 1) == 0) {
      unaff_r9 = uVar8 & uVar6 - 1;
    }
    else {
      unaff_r9 = uVar8;
      if (uVar6 <= uVar8) {
        FUN_0057a3fc(uVar8,uVar6);
        unaff_r9 = extraout_r1_01;
      }
    }
  }
  iVar4 = *param_2;
  piVar3 = *(int **)(iVar4 + unaff_r9 * 4);
  if (piVar3 == (int *)0x0) {
    piVar3 = param_2 + 2;
    *piVar7 = *piVar3;
    *piVar3 = (int)piVar7;
    *(int **)(iVar4 + unaff_r9 * 4) = piVar3;
    if (*piVar7 == 0) goto LAB_001fc6b8;
    uVar8 = *(uint *)(*piVar7 + 4);
    if ((uVar6 & uVar6 - 1) == 0) {
      uVar8 = uVar8 & uVar6 - 1;
    }
    else if (uVar6 <= uVar8) {
      FUN_0057a3fc(uVar8,uVar6);
      uVar8 = extraout_r1_02;
    }
    piVar3 = (int *)(*param_2 + uVar8 * 4);
  }
  else {
    *piVar7 = *piVar3;
  }
  *piVar3 = (int)piVar7;
LAB_001fc6b8:
  param_2[3] = param_2[3] + 1;
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = (int)piVar7;
  return;
}


// ==== 001fc788  FUN_001fc788  size=80

void FUN_001fc788(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = (int *)param_1[5];
  *param_1 = &PTR_LAB_001fc740_1_0057ff64;
  if (piVar4 != (int *)0x0) {
    piVar2 = piVar4 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 0) {
      (**(code **)(*piVar4 + 8))(piVar4);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  __wrap__ZdlPv(param_1);
  return;
}


// ==== 001fc7dc  FUN_001fc7dc  size=60

void FUN_001fc7dc(int param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  puVar2 = (undefined4 *)__wrap__Znwj(0x18);
  iVar3 = *(int *)(param_1 + 0x14);
  uVar5 = *(undefined4 *)(param_1 + 4);
  uVar6 = *(undefined4 *)(param_1 + 8);
  uVar7 = *(undefined4 *)(param_1 + 0xc);
  puVar2[4] = *(undefined4 *)(param_1 + 0x10);
  puVar2[5] = iVar3;
  *puVar2 = &PTR_LAB_001fc740_1_0057ff64;
  puVar2[1] = uVar5;
  puVar2[2] = uVar6;
  puVar2[3] = uVar7;
  if (iVar3 != 0) {
    piVar4 = (int *)(iVar3 + 4);
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
  }
  return;
}


// ==== 001fc858  FUN_001fc858  size=110

void FUN_001fc858(undefined4 param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  undefined4 local_18;
  int *local_14;
  
  pcVar5 = *(code **)(param_2 + 4);
  piVar2 = (int *)(*(int *)(param_2 + 0xc) + ((int)*(uint *)(param_2 + 8) >> 1));
  if ((*(uint *)(param_2 + 8) & 1) != 0) {
    pcVar5 = *(code **)(pcVar5 + *piVar2);
  }
  local_18 = *(undefined4 *)(param_2 + 0x10);
  local_14 = *(int **)(param_2 + 0x14);
  if (local_14 != (int *)0x0) {
    piVar4 = local_14 + 1;
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
  }
  (*pcVar5)(param_1,piVar2,&local_18,param_3);
  if (local_14 != (int *)0x0) {
    piVar2 = local_14 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 0) {
      (**(code **)(*local_14 + 8))(local_14);
      std::__ndk1::__shared_weak_count::__release_weak();
      return;
    }
  }
  return;
}


// ==== 001fc92c  FUN_001fc92c  size=188

int FUN_001fc92c(int *param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar4;
  uint uVar5;
  
  uVar4 = param_1[4];
  if (uVar4 != 0) {
    uVar1 = uVar4 - (uVar4 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      uVar5 = uVar4 - 1 & 0x16;
    }
    else if (uVar4 < 0x17) {
      FUN_0057a3fc(0x16,uVar4 & 0xff);
      uVar5 = extraout_r1;
    }
    else {
      uVar5 = 0x16;
    }
    piVar2 = *(int **)(param_1[3] + uVar5 * 4);
    if (piVar2 != (int *)0x0) {
      param_1 = (int *)*piVar2;
    }
    if (piVar2 != (int *)0x0 && param_1 != (int *)0x0) {
      if (uVar1 < 2) {
        do {
          if (param_1[1] == 0x16) {
            if (param_1[2] == 0x16) {
LAB_001fc9d8:
              iVar3 = FUN_003c94ee(param_1[3]);
              if (iVar3 == 0) {
                return 0;
              }
              return param_1[3];
            }
          }
          else if ((param_1[1] & uVar4 - 1) != uVar5) {
            return 0;
          }
          param_1 = (int *)*param_1;
        } while (param_1 != (int *)0x0);
      }
      else {
        do {
          uVar1 = param_1[1];
          if (uVar1 == 0x16) {
            if (param_1[2] == 0x16) goto LAB_001fc9d8;
          }
          else {
            if (uVar4 <= uVar1) {
              FUN_0057a3fc(uVar1,uVar4);
              uVar1 = extraout_r1_00;
            }
            if (uVar1 != uVar5) {
              return 0;
            }
          }
          param_1 = (int *)*param_1;
        } while (param_1 != (int *)0x0);
      }
    }
  }
  return 0;
}


// ==== 001fc9e8  FUN_001fc9e8  size=558

void FUN_001fc9e8(int *param_1,int *param_2,int *param_3,undefined4 param_4,undefined4 *param_5)

{
  uint uVar1;
  float extraout_r0;
  int *piVar2;
  uint uVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint unaff_r10;
  bool bVar9;
  uint in_fpscr;
  float fVar10;
  float fVar11;
  float fVar12;
  
  iVar6 = *param_3;
  iVar8 = param_3[1];
  uVar5 = param_2[1];
  uVar3 = ((iVar6 * 0x5bd1e995 ^ (uint)(iVar6 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^ 0xde8f4ca8) *
          0x5bd1e995 ^ (iVar8 * 0x5bd1e995 ^ (uint)(iVar8 * 0x5bd1e995) >> 0x18) * 0x5bd1e995;
  uVar3 = (uVar3 ^ uVar3 >> 0xd) * 0x5bd1e995;
  uVar3 = uVar3 ^ uVar3 >> 0xf;
  if (uVar5 != 0) {
    uVar1 = uVar5 - (uVar5 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      unaff_r10 = uVar3 & uVar5 - 1;
      piVar7 = *(int **)(*param_2 + unaff_r10 * 4);
      if (piVar7 != (int *)0x0) {
LAB_001fcaae:
        do {
          piVar7 = (int *)*piVar7;
          if (piVar7 == (int *)0x0) goto LAB_001fcae0;
          uVar1 = piVar7[1];
          bVar9 = uVar1 != uVar3;
          if (bVar9) {
            uVar1 = uVar1 & uVar5 - 1;
          }
          if (bVar9 && uVar1 != unaff_r10) goto LAB_001fcae0;
        } while (piVar7[2] != iVar6 || piVar7[3] != iVar8);
LAB_001fcacc:
        *(undefined1 *)(param_1 + 1) = 0;
        *param_1 = (int)piVar7;
        return;
      }
    }
    else {
      unaff_r10 = uVar3;
      if (uVar5 <= uVar3) {
        FUN_0057a3fc(uVar3,uVar5);
        unaff_r10 = extraout_r1;
      }
      piVar7 = *(int **)(*param_2 + unaff_r10 * 4);
      if (piVar7 != (int *)0x0) {
        if (1 < uVar1) {
          do {
            piVar7 = (int *)*piVar7;
            if (piVar7 == (int *)0x0) goto LAB_001fcae0;
            uVar1 = piVar7[1];
            if (uVar1 != uVar3) {
              if (uVar5 <= uVar1) {
                FUN_0057a3fc(uVar1,uVar5);
                uVar1 = extraout_r1_02;
              }
              if (uVar1 != unaff_r10) goto LAB_001fcae0;
            }
          } while (piVar7[2] != iVar6 || piVar7[3] != iVar8);
          goto LAB_001fcacc;
        }
        goto LAB_001fcaae;
      }
    }
  }
LAB_001fcae0:
  piVar7 = (int *)__wrap__Znwj(0x18);
  iVar6 = param_2[3];
  fVar10 = (float)param_2[4];
  iVar8 = *(int *)*param_5;
  iVar4 = ((int *)*param_5)[1];
  *piVar7 = 0;
  piVar7[1] = uVar3;
  piVar7[2] = iVar8;
  piVar7[3] = iVar4;
  fVar11 = (float)VectorUnsignedToFloat(iVar6 + 1,(byte)(in_fpscr >> 0x16) & 3);
  piVar7[4] = 0;
  if ((uVar5 == 0) ||
     (fVar12 = (float)VectorUnsignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3),
     (int)((uint)(fVar10 * fVar12 < fVar11) << 0x1f) < 0)) {
    if (uVar5 < 3) {
      uVar1 = 1;
    }
    else {
      uVar1 = (uint)((uVar5 & uVar5 - 1) != 0);
    }
    ceilf(fVar11 / fVar10);
    uVar1 = uVar1 | uVar5 << 1;
    uVar5 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
    if (uVar1 < uVar5) {
      uVar1 = uVar5;
    }
    FUN_001b6bec(param_2,uVar1);
    uVar5 = param_2[1];
    if ((uVar5 & uVar5 - 1) == 0) {
      unaff_r10 = uVar3 & uVar5 - 1;
    }
    else {
      unaff_r10 = uVar3;
      if (uVar5 <= uVar3) {
        FUN_0057a3fc(uVar3,uVar5);
        unaff_r10 = extraout_r1_00;
      }
    }
  }
  iVar6 = *param_2;
  piVar2 = *(int **)(iVar6 + unaff_r10 * 4);
  if (piVar2 == (int *)0x0) {
    piVar2 = param_2 + 2;
    *piVar7 = *piVar2;
    *piVar2 = (int)piVar7;
    *(int **)(iVar6 + unaff_r10 * 4) = piVar2;
    if (*piVar7 == 0) goto LAB_001fcbc6;
    uVar3 = *(uint *)(*piVar7 + 4);
    if ((uVar5 & uVar5 - 1) == 0) {
      uVar3 = uVar3 & uVar5 - 1;
    }
    else if (uVar5 <= uVar3) {
      FUN_0057a3fc(uVar3,uVar5);
      uVar3 = extraout_r1_01;
    }
    piVar2 = (int *)(*param_2 + uVar3 * 4);
  }
  else {
    *piVar7 = *piVar2;
  }
  *piVar2 = (int)piVar7;
LAB_001fcbc6:
  param_2[3] = param_2[3] + 1;
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = (int)piVar7;
  return;
}


// ==== 001fcc6c  FUN_001fcc6c  size=80

void FUN_001fcc6c(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = (int *)param_1[5];
  *param_1 = &PTR_LAB_001fcc24_1_0057ffb8;
  if (piVar4 != (int *)0x0) {
    piVar2 = piVar4 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 0) {
      (**(code **)(*piVar4 + 8))(piVar4);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  __wrap__ZdlPv(param_1);
  return;
}


// ==== 001fccc0  FUN_001fccc0  size=60

void FUN_001fccc0(int param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  puVar2 = (undefined4 *)__wrap__Znwj(0x18);
  iVar3 = *(int *)(param_1 + 0x14);
  uVar5 = *(undefined4 *)(param_1 + 4);
  uVar6 = *(undefined4 *)(param_1 + 8);
  uVar7 = *(undefined4 *)(param_1 + 0xc);
  puVar2[4] = *(undefined4 *)(param_1 + 0x10);
  puVar2[5] = iVar3;
  *puVar2 = &PTR_LAB_001fcc24_1_0057ffb8;
  puVar2[1] = uVar5;
  puVar2[2] = uVar6;
  puVar2[3] = uVar7;
  if (iVar3 != 0) {
    piVar4 = (int *)(iVar3 + 4);
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
  }
  return;
}


// ==== 001fcd3c  FUN_001fcd3c  size=28

void FUN_001fcd3c(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_001fcd88(param_1,param_2 + 4,param_2 + 0xc,param_2 + 0x10,param_3);
  return;
}


// ==== 001fcd58  FUN_001fcd58  size=32

int FUN_001fcd58(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) !=
       "NSt6__ndk16__bindIM16ShellSceneSystemF9EntityPtrS2_N5Shaka25GrabbableSurfaceComponent6UpdateEEJPS1_S2_RKNS_12placeholders4__phILi1EEEEEE"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 4),
                           "NSt6__ndk16__bindIM16ShellSceneSystemF9EntityPtrS2_N5Shaka25GrabbableSurfaceComponent6UpdateEEJPS1_S2_RKNS_12placeholders4__phILi1EEEEEE"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 001fcd88  FUN_001fcd88  size=288

void FUN_001fcd88(undefined4 param_1,int *param_2,int *param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  code *pcVar5;
  undefined4 local_80;
  int *local_7c;
  undefined4 local_78;
  undefined8 local_74;
  undefined8 uStack_6c;
  undefined8 local_64;
  undefined8 uStack_5c;
  undefined8 local_54;
  undefined8 uStack_4c;
  undefined8 local_44;
  undefined8 uStack_3c;
  undefined4 local_34;
  byte local_30 [8];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int *local_1c;
  
  pcVar5 = (code *)*param_2;
  piVar4 = (int *)(*param_3 + (param_2[1] >> 1));
  if ((param_2[1] & 1U) != 0) {
    pcVar5 = *(code **)(pcVar5 + *piVar4);
  }
  local_20 = *param_4;
  local_1c = (int *)param_4[1];
  if (local_1c != (int *)0x0) {
    piVar3 = local_1c + 1;
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  local_80 = *param_5;
  local_7c = (int *)param_5[1];
  if (local_7c != (int *)0x0) {
    piVar3 = local_7c + 1;
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  local_74 = *(undefined8 *)(param_5 + 3);
  uStack_6c = *(undefined8 *)(param_5 + 5);
  local_64 = *(undefined8 *)(param_5 + 7);
  uStack_5c = *(undefined8 *)(param_5 + 9);
  local_54 = *(undefined8 *)(param_5 + 0xb);
  uStack_4c = *(undefined8 *)(param_5 + 0xd);
  local_44 = *(undefined8 *)(param_5 + 0xf);
  uStack_3c = *(undefined8 *)(param_5 + 0x11);
  local_78 = param_5[2];
  local_34 = param_5[0x13];
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_30);
  local_24 = param_5[0x17];
  (*pcVar5)(param_1,piVar4,&local_20,&local_80);
  if ((local_30[0] & 1) != 0) {
    __wrap__ZdlPv(local_28);
  }
  if (local_7c != (int *)0x0) {
    piVar4 = local_7c + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) {
      (**(code **)(*local_7c + 8))(local_7c);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  if (local_1c != (int *)0x0) {
    piVar4 = local_1c + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) {
      (**(code **)(*local_1c + 8))(local_1c);
      std::__ndk1::__shared_weak_count::__release_weak();
      return;
    }
  }
  return;
}


// ==== 001fcf32  FUN_001fcf32  size=562

void FUN_001fcf32(int *param_1,int *param_2,int *param_3,undefined4 param_4,undefined4 *param_5)

{
  uint uVar1;
  float extraout_r0;
  int *piVar2;
  uint uVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint unaff_r10;
  bool bVar9;
  uint in_fpscr;
  float fVar10;
  float fVar11;
  float fVar12;
  
  iVar6 = *param_3;
  iVar8 = param_3[1];
  uVar5 = param_2[1];
  uVar3 = ((iVar6 * 0x5bd1e995 ^ (uint)(iVar6 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^ 0xde8f4ca8) *
          0x5bd1e995 ^ (iVar8 * 0x5bd1e995 ^ (uint)(iVar8 * 0x5bd1e995) >> 0x18) * 0x5bd1e995;
  uVar3 = (uVar3 ^ uVar3 >> 0xd) * 0x5bd1e995;
  uVar3 = uVar3 ^ uVar3 >> 0xf;
  if (uVar5 != 0) {
    uVar1 = uVar5 - (uVar5 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      unaff_r10 = uVar3 & uVar5 - 1;
      piVar7 = *(int **)(*param_2 + unaff_r10 * 4);
      if (piVar7 != (int *)0x0) {
LAB_001fcff8:
        do {
          piVar7 = (int *)*piVar7;
          if (piVar7 == (int *)0x0) goto LAB_001fd02a;
          uVar1 = piVar7[1];
          bVar9 = uVar1 != uVar3;
          if (bVar9) {
            uVar1 = uVar1 & uVar5 - 1;
          }
          if (bVar9 && uVar1 != unaff_r10) goto LAB_001fd02a;
        } while (piVar7[2] != iVar6 || piVar7[3] != iVar8);
LAB_001fd016:
        *(undefined1 *)(param_1 + 1) = 0;
        *param_1 = (int)piVar7;
        return;
      }
    }
    else {
      unaff_r10 = uVar3;
      if (uVar5 <= uVar3) {
        FUN_0057a3fc(uVar3,uVar5);
        unaff_r10 = extraout_r1;
      }
      piVar7 = *(int **)(*param_2 + unaff_r10 * 4);
      if (piVar7 != (int *)0x0) {
        if (1 < uVar1) {
          do {
            piVar7 = (int *)*piVar7;
            if (piVar7 == (int *)0x0) goto LAB_001fd02a;
            uVar1 = piVar7[1];
            if (uVar1 != uVar3) {
              if (uVar5 <= uVar1) {
                FUN_0057a3fc(uVar1,uVar5);
                uVar1 = extraout_r1_02;
              }
              if (uVar1 != unaff_r10) goto LAB_001fd02a;
            }
          } while (piVar7[2] != iVar6 || piVar7[3] != iVar8);
          goto LAB_001fd016;
        }
        goto LAB_001fcff8;
      }
    }
  }
LAB_001fd02a:
  piVar7 = (int *)__wrap__Znwj(0x20);
  iVar8 = param_2[3];
  fVar10 = (float)param_2[4];
  iVar6 = *(int *)*param_5;
  iVar4 = ((int *)*param_5)[1];
  *piVar7 = 0;
  piVar7[1] = uVar3;
  piVar7[2] = iVar6;
  piVar7[3] = iVar4;
  fVar11 = (float)VectorUnsignedToFloat(iVar8 + 1,(byte)(in_fpscr >> 0x16) & 3);
  piVar7[4] = 0;
  piVar7[5] = 0;
  piVar7[6] = 0;
  if ((uVar5 == 0) ||
     (fVar12 = (float)VectorUnsignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3),
     (int)((uint)(fVar10 * fVar12 < fVar11) << 0x1f) < 0)) {
    if (uVar5 < 3) {
      uVar1 = 1;
    }
    else {
      uVar1 = (uint)((uVar5 & uVar5 - 1) != 0);
    }
    ceilf(fVar11 / fVar10);
    uVar1 = uVar1 | uVar5 << 1;
    uVar5 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
    if (uVar1 < uVar5) {
      uVar1 = uVar5;
    }
    FUN_001b6bec(param_2,uVar1);
    uVar5 = param_2[1];
    if ((uVar5 & uVar5 - 1) == 0) {
      unaff_r10 = uVar3 & uVar5 - 1;
    }
    else {
      unaff_r10 = uVar3;
      if (uVar5 <= uVar3) {
        FUN_0057a3fc(uVar3,uVar5);
        unaff_r10 = extraout_r1_00;
      }
    }
  }
  iVar6 = *param_2;
  piVar2 = *(int **)(iVar6 + unaff_r10 * 4);
  if (piVar2 == (int *)0x0) {
    piVar2 = param_2 + 2;
    *piVar7 = *piVar2;
    *piVar2 = (int)piVar7;
    *(int **)(iVar6 + unaff_r10 * 4) = piVar2;
    if (*piVar7 == 0) goto LAB_001fd114;
    uVar3 = *(uint *)(*piVar7 + 4);
    if ((uVar5 & uVar5 - 1) == 0) {
      uVar3 = uVar3 & uVar5 - 1;
    }
    else if (uVar5 <= uVar3) {
      FUN_0057a3fc(uVar3,uVar5);
      uVar3 = extraout_r1_01;
    }
    piVar2 = (int *)(*param_2 + uVar3 * 4);
  }
  else {
    *piVar7 = *piVar2;
  }
  *piVar2 = (int)piVar7;
LAB_001fd114:
  param_2[3] = param_2[3] + 1;
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = (int)piVar7;
  return;
}


// ==== 001fd1a4  FUN_001fd1a4  size=274

undefined4 FUN_001fd1a4(int *param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *extraout_r1;
  int *extraout_r1_00;
  int iVar5;
  int *unaff_r4;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int local_28 [2];
  char local_20;
  
  piVar7 = (int *)param_1[1];
  if (piVar7 != (int *)0x0) {
    piVar6 = (int *)*param_2;
    uVar3 = (int)piVar7 - ((uint)piVar7 >> 1 & 0x55555555);
    uVar3 = (uVar3 & 0x33333333) + (uVar3 >> 2 & 0x33333333);
    uVar3 = (uVar3 + (uVar3 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar3 < 2) {
      piVar8 = (int *)((int)piVar7 - 1U & (uint)piVar6);
    }
    else {
      piVar8 = piVar6;
      if (piVar7 <= piVar6) {
        FUN_0057a3fc(piVar6,piVar7);
        piVar8 = extraout_r1;
      }
    }
    piVar4 = *(int **)(*param_1 + (int)piVar8 * 4);
    if (piVar4 != (int *)0x0) {
      unaff_r4 = (int *)*piVar4;
    }
    if (piVar4 != (int *)0x0 && unaff_r4 != (int *)0x0) {
      if (uVar3 < 2) {
        do {
          if ((int *)unaff_r4[1] == piVar6) {
            if ((int *)unaff_r4[2] == piVar6) {
LAB_001fd25c:
              FUN_001b55a4(local_28,param_1,unaff_r4);
              iVar2 = local_28[0];
              local_28[0] = 0;
              if (iVar2 != 0) {
                if (local_20 != '\0') {
                  piVar6 = *(int **)(iVar2 + 0x10);
                }
                if (local_20 != '\0' && piVar6 != (int *)0x0) {
                  piVar7 = piVar6 + 1;
                  DataMemoryBarrier(0x1b);
                  do {
                    ExclusiveAccess(piVar7);
                    iVar5 = *piVar7;
                    bVar1 = (bool)hasExclusiveAccess(piVar7);
                  } while (!bVar1);
                  *piVar7 = iVar5 + -1;
                  DataMemoryBarrier(0x1b);
                  if (iVar5 == 0) {
                    (**(code **)(*piVar6 + 8))(piVar6);
                    std::__ndk1::__shared_weak_count::__release_weak();
                  }
                }
                __wrap__ZdlPv(iVar2);
              }
              return 1;
            }
          }
          else if ((int *)((uint)unaff_r4[1] & (int)piVar7 - 1U) != piVar8) {
            return 0;
          }
          unaff_r4 = (int *)*unaff_r4;
        } while (unaff_r4 != (int *)0x0);
      }
      else {
        do {
          piVar4 = (int *)unaff_r4[1];
          if (piVar4 == piVar6) {
            if ((int *)unaff_r4[2] == piVar6) goto LAB_001fd25c;
          }
          else {
            if (piVar7 <= piVar4) {
              FUN_0057a3fc(piVar4,piVar7);
              piVar4 = extraout_r1_00;
            }
            if (piVar4 != piVar8) {
              return 0;
            }
          }
          unaff_r4 = (int *)*unaff_r4;
        } while (unaff_r4 != (int *)0x0);
      }
    }
  }
  return 0;
}


// ==== 001fd2b6  FUN_001fd2b6  size=166

void FUN_001fd2b6(uint *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint *puVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  bool bVar13;
  undefined8 uVar14;
  
  uVar1 = FUN_00218c6c();
  puVar2 = (uint *)FUN_0023f938(param_2,uVar1);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (puVar2[1] - *puVar2 == 0) {
    return;
  }
  FUN_001a6978(param_1,(int)(puVar2[1] - *puVar2) >> 2);
  puVar12 = (undefined8 *)*puVar2;
  uVar3 = puVar2[1] - (int)puVar12;
  if (uVar3 == 0) {
    return;
  }
  uVar10 = uVar3 | (int)uVar3 >> 0x1f;
  uVar6 = (int)puVar12 - puVar2[1];
  puVar11 = (undefined8 *)*param_1;
  if (0 < (int)uVar10) {
    uVar10 = 1;
  }
  if ((int)uVar3 < (int)uVar6) {
    uVar3 = uVar6;
  }
  uVar10 = uVar10 * (uVar3 >> 2);
  uVar3 = 1;
  if (1 < uVar10) {
    uVar3 = uVar10;
  }
  if (1 < uVar3) {
    puVar4 = (undefined8 *)((int)puVar12 + uVar3 * 4);
    bVar13 = puVar11 < puVar4;
    if (bVar13) {
      puVar4 = (undefined8 *)((int)puVar11 + uVar3 * 4);
    }
    if (!bVar13 || puVar4 <= puVar12) {
      uVar10 = uVar3 & 0xfffffffe;
      puVar4 = puVar12;
      puVar7 = puVar11;
      uVar6 = uVar10;
      do {
        uVar14 = *puVar4;
        puVar4 = puVar4 + 1;
        uVar6 = uVar6 - 2;
        *puVar7 = uVar14;
        puVar7 = puVar7 + 1;
      } while (uVar6 != 0);
      if (uVar3 == uVar10) {
        return;
      }
      goto LAB_001fd340;
    }
  }
  uVar10 = 0;
LAB_001fd340:
  iVar9 = uVar3 - uVar10;
  puVar5 = (undefined4 *)((int)puVar12 + uVar10 * 4);
  puVar8 = (undefined4 *)((int)puVar11 + uVar10 * 4);
  do {
    iVar9 = iVar9 + -1;
    *puVar8 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar8 = puVar8 + 1;
  } while (iVar9 != 0);
  return;
}


// ==== 001fd370  FUN_001fd370  size=166

void FUN_001fd370(uint *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint *puVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  bool bVar13;
  undefined8 uVar14;
  
  uVar1 = FUN_002191a0();
  puVar2 = (uint *)FUN_0023f938(param_2,uVar1);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (puVar2[1] - *puVar2 == 0) {
    return;
  }
  FUN_001a6978(param_1,(int)(puVar2[1] - *puVar2) >> 2);
  puVar12 = (undefined8 *)*puVar2;
  uVar3 = puVar2[1] - (int)puVar12;
  if (uVar3 == 0) {
    return;
  }
  uVar10 = uVar3 | (int)uVar3 >> 0x1f;
  uVar6 = (int)puVar12 - puVar2[1];
  puVar11 = (undefined8 *)*param_1;
  if (0 < (int)uVar10) {
    uVar10 = 1;
  }
  if ((int)uVar3 < (int)uVar6) {
    uVar3 = uVar6;
  }
  uVar10 = uVar10 * (uVar3 >> 2);
  uVar3 = 1;
  if (1 < uVar10) {
    uVar3 = uVar10;
  }
  if (1 < uVar3) {
    puVar4 = (undefined8 *)((int)puVar12 + uVar3 * 4);
    bVar13 = puVar11 < puVar4;
    if (bVar13) {
      puVar4 = (undefined8 *)((int)puVar11 + uVar3 * 4);
    }
    if (!bVar13 || puVar4 <= puVar12) {
      uVar10 = uVar3 & 0xfffffffe;
      puVar4 = puVar12;
      puVar7 = puVar11;
      uVar6 = uVar10;
      do {
        uVar14 = *puVar4;
        puVar4 = puVar4 + 1;
        uVar6 = uVar6 - 2;
        *puVar7 = uVar14;
        puVar7 = puVar7 + 1;
      } while (uVar6 != 0);
      if (uVar3 == uVar10) {
        return;
      }
      goto LAB_001fd3fa;
    }
  }
  uVar10 = 0;
LAB_001fd3fa:
  iVar9 = uVar3 - uVar10;
  puVar5 = (undefined4 *)((int)puVar12 + uVar10 * 4);
  puVar8 = (undefined4 *)((int)puVar11 + uVar10 * 4);
  do {
    iVar9 = iVar9 + -1;
    *puVar8 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar8 = puVar8 + 1;
  } while (iVar9 != 0);
  return;
}


// ==== 001fd42a  FUN_001fd42a  size=166

void FUN_001fd42a(uint *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint *puVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  bool bVar13;
  undefined8 uVar14;
  
  uVar1 = FUN_0021c990();
  puVar2 = (uint *)FUN_0023f938(param_2,uVar1);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (puVar2[1] - *puVar2 == 0) {
    return;
  }
  FUN_001a6978(param_1,(int)(puVar2[1] - *puVar2) >> 2);
  puVar12 = (undefined8 *)*puVar2;
  uVar3 = puVar2[1] - (int)puVar12;
  if (uVar3 == 0) {
    return;
  }
  uVar10 = uVar3 | (int)uVar3 >> 0x1f;
  uVar6 = (int)puVar12 - puVar2[1];
  puVar11 = (undefined8 *)*param_1;
  if (0 < (int)uVar10) {
    uVar10 = 1;
  }
  if ((int)uVar3 < (int)uVar6) {
    uVar3 = uVar6;
  }
  uVar10 = uVar10 * (uVar3 >> 2);
  uVar3 = 1;
  if (1 < uVar10) {
    uVar3 = uVar10;
  }
  if (1 < uVar3) {
    puVar4 = (undefined8 *)((int)puVar12 + uVar3 * 4);
    bVar13 = puVar11 < puVar4;
    if (bVar13) {
      puVar4 = (undefined8 *)((int)puVar11 + uVar3 * 4);
    }
    if (!bVar13 || puVar4 <= puVar12) {
      uVar10 = uVar3 & 0xfffffffe;
      puVar4 = puVar12;
      puVar7 = puVar11;
      uVar6 = uVar10;
      do {
        uVar14 = *puVar4;
        puVar4 = puVar4 + 1;
        uVar6 = uVar6 - 2;
        *puVar7 = uVar14;
        puVar7 = puVar7 + 1;
      } while (uVar6 != 0);
      if (uVar3 == uVar10) {
        return;
      }
      goto LAB_001fd4b4;
    }
  }
  uVar10 = 0;
LAB_001fd4b4:
  iVar9 = uVar3 - uVar10;
  puVar5 = (undefined4 *)((int)puVar12 + uVar10 * 4);
  puVar8 = (undefined4 *)((int)puVar11 + uVar10 * 4);
  do {
    iVar9 = iVar9 + -1;
    *puVar8 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar8 = puVar8 + 1;
  } while (iVar9 != 0);
  return;
}


// ==== 001fd4e4  FUN_001fd4e4  size=166

void FUN_001fd4e4(uint *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint *puVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  bool bVar13;
  undefined8 uVar14;
  
  uVar1 = FUN_0021e5e0();
  puVar2 = (uint *)FUN_0023f938(param_2,uVar1);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (puVar2[1] - *puVar2 == 0) {
    return;
  }
  FUN_001a6978(param_1,(int)(puVar2[1] - *puVar2) >> 2);
  puVar12 = (undefined8 *)*puVar2;
  uVar3 = puVar2[1] - (int)puVar12;
  if (uVar3 == 0) {
    return;
  }
  uVar10 = uVar3 | (int)uVar3 >> 0x1f;
  uVar6 = (int)puVar12 - puVar2[1];
  puVar11 = (undefined8 *)*param_1;
  if (0 < (int)uVar10) {
    uVar10 = 1;
  }
  if ((int)uVar3 < (int)uVar6) {
    uVar3 = uVar6;
  }
  uVar10 = uVar10 * (uVar3 >> 2);
  uVar3 = 1;
  if (1 < uVar10) {
    uVar3 = uVar10;
  }
  if (1 < uVar3) {
    puVar4 = (undefined8 *)((int)puVar12 + uVar3 * 4);
    bVar13 = puVar11 < puVar4;
    if (bVar13) {
      puVar4 = (undefined8 *)((int)puVar11 + uVar3 * 4);
    }
    if (!bVar13 || puVar4 <= puVar12) {
      uVar10 = uVar3 & 0xfffffffe;
      puVar4 = puVar12;
      puVar7 = puVar11;
      uVar6 = uVar10;
      do {
        uVar14 = *puVar4;
        puVar4 = puVar4 + 1;
        uVar6 = uVar6 - 2;
        *puVar7 = uVar14;
        puVar7 = puVar7 + 1;
      } while (uVar6 != 0);
      if (uVar3 == uVar10) {
        return;
      }
      goto LAB_001fd56e;
    }
  }
  uVar10 = 0;
LAB_001fd56e:
  iVar9 = uVar3 - uVar10;
  puVar5 = (undefined4 *)((int)puVar12 + uVar10 * 4);
  puVar8 = (undefined4 *)((int)puVar11 + uVar10 * 4);
  do {
    iVar9 = iVar9 + -1;
    *puVar8 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar8 = puVar8 + 1;
  } while (iVar9 != 0);
  return;
}


// ==== 001fd5a0  FUN_001fd5a0  size=3158

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_001fd5a0(int *param_1,int *param_2,int *param_3)

{
  byte bVar1;
  undefined2 uVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  int *piVar6;
  byte bVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  int *piVar16;
  int iVar17;
  int *piVar18;
  int *piVar19;
  int *piVar20;
  int iVar21;
  byte *pbVar22;
  int iVar23;
  int *piVar24;
  int *piVar25;
  undefined8 *puVar26;
  bool bVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  int local_8c;
  undefined5 uStack_68;
  undefined3 local_63;
  undefined1 uStack_50;
  undefined7 uStack_4f;
  undefined1 uStack_40;
  undefined7 local_3f;
  undefined1 uStack_38;
  
  iVar5 = (int)__stack_chk_guard;
LAB_001fd5bc:
  pbVar22 = (byte *)(param_2 + -0xe);
  piVar16 = param_2 + -0x28;
  piVar8 = param_2 + -0x14;
  piVar18 = param_1;
LAB_001fd5de:
  while( true ) {
    param_1 = piVar18;
    uVar9 = (int)param_2 - (int)param_1;
    if ((uint)(((int)uVar9 >> 4) * -0x33333333) < 6) {
                    /* WARNING: Could not recover jumptable at 0x001fdf08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(&DAT_001fdf0c +
                (uint)*(ushort *)(&DAT_001fdf0c + ((int)uVar9 >> 4) * -0x66666666) * 2))();
      return;
    }
    if ((int)uVar9 < 0x230) break;
    piVar18 = param_1 + (uVar9 / 0xa0) * 0x14;
    if ((int)uVar9 < 0x13831) {
      local_8c = FUN_001fe3dc(param_1,piVar18,piVar8,param_3);
    }
    else {
      local_8c = FUN_001feeb0(param_1,param_1 + (uVar9 / 0x140) * 0x14,piVar18,
                              piVar18 + (uVar9 / 0x140) * 0x14,piVar8,param_3);
    }
    iVar13 = param_1[0xc];
    iVar11 = *(int *)(*param_3 + 0x120);
    piVar19 = piVar8;
    if (((iVar13 == iVar11) ||
        ((iVar14 = *(int *)(*param_3 + 0x2d0), iVar13 == iVar14 && (piVar18[0xc] != iVar11)))) ||
       ((cVar3 = (char)param_1[5], cVar3 != '\0' && ((char)piVar18[5] == '\0')))) {
LAB_001fdb3c:
      piVar20 = param_1 + 0x14;
      if (piVar20 < piVar19) {
        do {
          iVar11 = *(int *)(*param_3 + 0x120);
          while (((piVar20[0xc] == iVar11 ||
                  ((iVar13 = *(int *)(*param_3 + 0x2d0), piVar20[0xc] == iVar13 &&
                   (piVar18[0xc] != iVar11)))) ||
                 (((char)piVar20[5] != '\0' && ((char)piVar18[5] == '\0'))))) {
            piVar20 = piVar20 + 0x14;
          }
          iVar14 = piVar19[-8];
          piVar6 = piVar19 + -0x14;
          piVar24 = piVar19;
          if (iVar14 != iVar11) {
            do {
              piVar25 = piVar6;
              piVar24 = piVar19;
              if ((iVar14 == iVar13) && (piVar6 = piVar25, piVar18[0xc] != iVar11))
              goto joined_r0x001fdcf8;
              if (((char)piVar24[-0xf] != '\0') && ((char)piVar18[5] == '\0')) {
                piVar6 = piVar24 + -0x14;
                goto joined_r0x001fdcf8;
              }
              iVar14 = piVar24[-0x1c];
              piVar19 = piVar24 + -0x14;
              piVar6 = piVar25 + -0x14;
            } while (iVar14 != iVar11);
            piVar6 = piVar24 + -0x28;
            piVar24 = piVar25;
          }
joined_r0x001fdcf8:
          piVar19 = piVar6;
          if (piVar19 < piVar20) goto LAB_001fdd18;
          uVar28 = *(undefined8 *)piVar20;
          uVar35 = *(undefined8 *)((int)piVar20 + 0xd);
          uStack_68 = (undefined5)*(undefined8 *)(piVar20 + 2);
          local_63 = (undefined3)uVar35;
          iVar11 = piVar20[6];
          uVar2 = *(undefined2 *)((int)piVar20 + 0x1e);
          uVar4 = *(undefined1 *)((int)piVar20 + 0x19);
          uVar15 = *(undefined4 *)((int)piVar20 + 0x1a);
          iVar13 = piVar20[8];
          uVar29 = *(undefined8 *)(piVar20 + 0xd);
          piVar20[6] = 0;
          piVar20[7] = 0;
          piVar20[8] = 0;
          uStack_40 = (undefined1)*(undefined8 *)(piVar20 + 0xf);
          uVar30 = *(undefined8 *)(piVar20 + 9);
          uVar32 = *(undefined8 *)(piVar20 + 0xb);
          uVar31 = *(undefined8 *)((int)piVar20 + 0x3d);
          uVar33 = *(undefined8 *)((int)piVar20 + 0x45);
          local_3f = (undefined7)uVar31;
          uVar34 = *(undefined8 *)(piVar19 + 2);
          *(undefined8 *)piVar20 = *(undefined8 *)piVar19;
          *(undefined8 *)(piVar20 + 2) = uVar34;
          *(undefined8 *)((int)piVar20 + 0xd) = *(undefined8 *)((int)piVar19 + 0xdU);
          piVar20[8] = piVar24[-0xc];
          *(undefined8 *)(piVar20 + 6) = *(undefined8 *)(piVar24 + -0xe);
          uVar34 = *(undefined8 *)(piVar24 + -5);
          *(undefined2 *)(piVar24 + -0xe) = 0;
          *(undefined8 *)(piVar20 + 0xd) = *(undefined8 *)(piVar24 + -7);
          *(undefined8 *)(piVar20 + 0xf) = uVar34;
          uVar34 = *(undefined8 *)(piVar24 + -9);
          *(undefined8 *)(piVar20 + 9) = *(undefined8 *)(piVar24 + -0xb);
          *(undefined8 *)(piVar20 + 0xb) = uVar34;
          uVar34 = *(undefined8 *)((int)piVar24 - 0xb);
          *(undefined8 *)((int)piVar20 + 0x3d) = *(undefined8 *)((int)piVar24 - 0x13);
          *(undefined8 *)((int)piVar20 + 0x45) = uVar34;
          *(undefined8 *)((int)piVar19 + 0xdU) = uVar35;
          *(undefined8 *)piVar19 = uVar28;
          *(ulonglong *)(piVar19 + 2) = CONCAT35(local_63,uStack_68);
          if ((*(byte *)(piVar24 + -0xe) & 1) != 0) {
            __wrap__ZdlPv(piVar24[-0xc]);
          }
          bVar27 = piVar18 == piVar20;
          *(char *)(piVar24 + -0xe) = (char)iVar11;
          piVar20 = piVar20 + 0x14;
          *(undefined4 *)((int)piVar19 + 0x1a) = uVar15;
          *(undefined1 *)((int)piVar19 + 0x19) = uVar4;
          *(undefined2 *)((int)piVar19 + 0x1e) = uVar2;
          piVar24[-0xc] = iVar13;
          *(undefined8 *)(piVar24 + -0xb) = uVar30;
          *(undefined8 *)(piVar24 + -9) = uVar32;
          *(undefined8 *)(piVar24 + -7) = uVar29;
          *(ulonglong *)(piVar24 + -5) = CONCAT71(local_3f,uStack_40);
          *(undefined8 *)((int)piVar24 - 0x13) = uVar31;
          *(undefined8 *)((int)piVar24 - 0xb) = uVar33;
          if (bVar27) {
            piVar18 = piVar19;
          }
          local_8c = local_8c + 1;
        } while( true );
      }
      if (piVar20 != piVar18) goto LAB_001fdd20;
      goto LAB_001fdd44;
    }
    if (param_1 != piVar16) {
      piVar19 = piVar16;
      do {
        if (((piVar19[0xc] == iVar11) || ((piVar19[0xc] == iVar14 && (piVar18[0xc] != iVar11)))) ||
           (((char)piVar19[5] != '\0' && ((char)piVar18[5] == '\0')))) {
          uVar28 = *(undefined8 *)param_1;
          uVar34 = *(undefined8 *)(param_1 + 9);
          uVar35 = *(undefined8 *)(param_1 + 0xb);
          uVar33 = *(undefined8 *)((int)param_1 + 0xd);
          uVar2 = *(undefined2 *)((int)param_1 + 0x1e);
          uStack_68 = (undefined5)*(undefined8 *)(param_1 + 2);
          iVar11 = param_1[6];
          uVar4 = *(undefined1 *)((int)param_1 + 0x19);
          uVar30 = *(undefined8 *)((int)param_1 + 0x45);
          iVar13 = param_1[8];
          uVar15 = *(undefined4 *)((int)param_1 + 0x1a);
          param_1[6] = 0;
          param_1[7] = 0;
          param_1[8] = 0;
          uStack_38 = (undefined1)((ulonglong)*(undefined8 *)((int)param_1 + 0x3d) >> 0x38);
          uVar29 = *(undefined8 *)(param_1 + 0xd);
          uVar31 = *(undefined8 *)(param_1 + 0xf);
          local_63 = (undefined3)uVar33;
          local_3f = (undefined7)((ulonglong)uVar31 >> 8);
          *(undefined8 *)((int)param_1 + 0xd) = *(undefined8 *)((int)piVar19 + 0xd);
          uVar32 = *(undefined8 *)(piVar19 + 2);
          *(undefined8 *)param_1 = *(undefined8 *)piVar19;
          *(undefined8 *)(param_1 + 2) = uVar32;
          param_1[8] = piVar19[8];
          *(undefined8 *)(param_1 + 6) = *(undefined8 *)(piVar19 + 6);
          uVar32 = *(undefined8 *)((int)piVar19 + 0x45);
          *(undefined2 *)(piVar19 + 6) = 0;
          *(undefined8 *)((int)param_1 + 0x3d) = *(undefined8 *)((int)piVar19 + 0x3d);
          *(undefined8 *)((int)param_1 + 0x45) = uVar32;
          uVar32 = *(undefined8 *)(piVar19 + 0xf);
          *(undefined8 *)(param_1 + 0xd) = *(undefined8 *)(piVar19 + 0xd);
          *(undefined8 *)(param_1 + 0xf) = uVar32;
          uVar32 = *(undefined8 *)(piVar19 + 0xb);
          *(undefined8 *)(param_1 + 9) = *(undefined8 *)(piVar19 + 9);
          *(undefined8 *)(param_1 + 0xb) = uVar32;
          *(undefined8 *)piVar19 = uVar28;
          *(ulonglong *)(piVar19 + 2) = CONCAT35(local_63,uStack_68);
          *(undefined8 *)((int)piVar19 + 0xd) = uVar33;
          if ((*(byte *)(piVar19 + 6) & 1) != 0) {
            __wrap__ZdlPv(piVar19[8]);
          }
          *(undefined1 *)((int)piVar19 + 0x19) = uVar4;
          *(char *)(piVar19 + 6) = (char)iVar11;
          *(undefined4 *)((int)piVar19 + 0x1a) = uVar15;
          *(undefined2 *)((int)piVar19 + 0x1e) = uVar2;
          piVar19[8] = iVar13;
          *(undefined8 *)(piVar19 + 0xd) = uVar29;
          *(undefined8 *)(piVar19 + 0xf) = uVar31;
          *(undefined8 *)(piVar19 + 9) = uVar34;
          *(undefined8 *)(piVar19 + 0xb) = uVar35;
          local_8c = local_8c + 1;
          *(ulonglong *)((int)piVar19 + 0x3d) = CONCAT17(uStack_38,local_3f);
          *(undefined8 *)((int)piVar19 + 0x45) = uVar30;
          goto LAB_001fdb3c;
        }
        piVar19 = piVar19 + -0x14;
      } while (param_1 != piVar19);
    }
    piVar18 = param_1 + 0x14;
    if (((iVar13 != iVar14) || (param_2[-8] == iVar11)) &&
       ((cVar3 == '\0' || ((char)param_2[-0xf] != '\0')))) {
      if (piVar18 == piVar8) goto LAB_001fe3c8;
      piVar18 = param_1;
      if (iVar13 == iVar14) {
        while ((piVar18[0x20] == iVar11 && ((cVar3 == '\0' || ((char)piVar18[0x19] != '\0'))))) {
          piVar18 = piVar18 + 0x14;
          if (piVar16 == piVar18) goto LAB_001fe3c8;
        }
      }
      else {
        while ((cVar3 == '\0' || ((char)piVar18[0x19] != '\0'))) {
          piVar18 = piVar18 + 0x14;
          if (piVar16 == piVar18) goto LAB_001fe3c8;
        }
      }
      uVar33 = *(undefined8 *)(piVar18 + 0x1d);
      uVar34 = *(undefined8 *)(piVar18 + 0x1f);
      uVar28 = *(undefined8 *)(piVar18 + 0x14);
      uVar2 = *(undefined2 *)((int)piVar18 + 0x6e);
      iVar11 = piVar18[0x1a];
      uVar4 = *(undefined1 *)((int)piVar18 + 0x69);
      iVar13 = piVar18[0x1c];
      uVar35 = *(undefined8 *)((int)piVar18 + 0x5d);
      uStack_68 = (undefined5)*(undefined8 *)(piVar18 + 0x16);
      uVar30 = *(undefined8 *)((int)piVar18 + 0x95);
      uVar15 = *(undefined4 *)((int)piVar18 + 0x6a);
      piVar18[0x1a] = 0;
      piVar18[0x1b] = 0;
      piVar18[0x1c] = 0;
      uStack_38 = (undefined1)((ulonglong)*(undefined8 *)((int)piVar18 + 0x8d) >> 0x38);
      uVar29 = *(undefined8 *)(piVar18 + 0x21);
      uVar31 = *(undefined8 *)(piVar18 + 0x23);
      local_63 = (undefined3)uVar35;
      local_3f = (undefined7)((ulonglong)uVar31 >> 8);
      uVar32 = *(undefined8 *)(param_2 + -0x12);
      *(undefined8 *)(piVar18 + 0x14) = *(undefined8 *)piVar8;
      *(undefined8 *)(piVar18 + 0x16) = uVar32;
      *(undefined8 *)((int)piVar18 + 0x5d) = *(undefined8 *)((int)param_2 + -0x43);
      piVar18[0x1c] = param_2[-0xc];
      *(undefined8 *)(piVar18 + 0x1a) = *(undefined8 *)pbVar22;
      pbVar22[0] = 0;
      pbVar22[1] = 0;
      uVar32 = *(undefined8 *)(param_2 + -5);
      *(undefined8 *)(piVar18 + 0x21) = *(undefined8 *)(param_2 + -7);
      *(undefined8 *)(piVar18 + 0x23) = uVar32;
      uVar32 = *(undefined8 *)(param_2 + -9);
      *(undefined8 *)(piVar18 + 0x1d) = *(undefined8 *)(param_2 + -0xb);
      *(undefined8 *)(piVar18 + 0x1f) = uVar32;
      uVar32 = *(undefined8 *)((int)param_2 + -0xb);
      *(undefined8 *)((int)piVar18 + 0x8d) = *(undefined8 *)((int)param_2 + -0x13);
      *(undefined8 *)((int)piVar18 + 0x95) = uVar32;
      *(undefined8 *)piVar8 = uVar28;
      *(ulonglong *)(param_2 + -0x12) = CONCAT35(local_63,uStack_68);
      *(undefined8 *)((int)param_2 + -0x43) = uVar35;
      if ((*pbVar22 & 1) != 0) {
        __wrap__ZdlPv(param_2[-0xc]);
      }
      piVar18 = piVar18 + 0x28;
      *(undefined1 *)((int)param_2 + -0x37) = uVar4;
      *(char *)(param_2 + -0xe) = (char)iVar11;
      *(undefined2 *)((int)param_2 + -0x32) = uVar2;
      *(undefined4 *)((int)param_2 + -0x36) = uVar15;
      param_2[-0xc] = iVar13;
      *(undefined8 *)(param_2 + -0xb) = uVar33;
      *(undefined8 *)(param_2 + -9) = uVar34;
      *(undefined8 *)(param_2 + -7) = uVar29;
      *(undefined8 *)(param_2 + -5) = uVar31;
      *(ulonglong *)((int)param_2 + -0x13) = CONCAT17(uStack_38,local_3f);
      *(undefined8 *)((int)param_2 + -0xb) = uVar30;
    }
    piVar19 = piVar8;
    if (piVar18 == piVar8) goto LAB_001fe3c8;
    while( true ) {
      iVar11 = *param_3;
      for (; ((param_1[0xc] != *(int *)(iVar11 + 0x2d0) ||
              (piVar18[0xc] == *(int *)(iVar11 + 0x120))) &&
             (((char)param_1[5] == '\0' || ((char)piVar18[5] != '\0')))); piVar18 = piVar18 + 0x14)
      {
      }
      for (piVar20 = piVar19 + -8;
          ((param_1[0xc] == *(int *)(iVar11 + 0x2d0) && (*piVar20 != *(int *)(iVar11 + 0x120))) ||
          (((char)param_1[5] != '\0' && ((char)piVar20[-7] == '\0')))); piVar20 = piVar20 + -0x14) {
      }
      piVar19 = piVar20 + -0xc;
      if (piVar19 <= piVar18) break;
      uVar28 = *(undefined8 *)piVar18;
      uVar35 = *(undefined8 *)((int)piVar18 + 0xd);
      uStack_68 = (undefined5)*(undefined8 *)(piVar18 + 2);
      local_63 = (undefined3)uVar35;
      iVar11 = piVar18[6];
      uVar4 = *(undefined1 *)((int)piVar18 + 0x19);
      uVar2 = *(undefined2 *)((int)piVar18 + 0x1e);
      uVar15 = *(undefined4 *)((int)piVar18 + 0x1a);
      uVar29 = *(undefined8 *)(piVar18 + 0xd);
      iVar13 = piVar18[8];
      piVar18[6] = 0;
      piVar18[7] = 0;
      piVar18[8] = 0;
      uStack_40 = (undefined1)*(undefined8 *)(piVar18 + 0xf);
      uVar30 = *(undefined8 *)(piVar18 + 9);
      uVar32 = *(undefined8 *)(piVar18 + 0xb);
      uVar31 = *(undefined8 *)((int)piVar18 + 0x3d);
      uVar33 = *(undefined8 *)((int)piVar18 + 0x45);
      local_3f = (undefined7)uVar31;
      *(undefined8 *)((int)piVar18 + 0xd) = *(undefined8 *)((int)piVar20 + -0x23);
      uVar34 = *(undefined8 *)(piVar20 + -10);
      *(undefined8 *)piVar18 = *(undefined8 *)piVar19;
      *(undefined8 *)(piVar18 + 2) = uVar34;
      piVar18[8] = piVar20[-4];
      *(undefined8 *)(piVar18 + 6) = *(undefined8 *)(piVar20 + -6);
      uVar34 = *(undefined8 *)((int)piVar20 + 0x15);
      *(undefined2 *)(piVar20 + -6) = 0;
      *(undefined8 *)((int)piVar18 + 0x3d) = *(undefined8 *)((int)piVar20 + 0xd);
      *(undefined8 *)((int)piVar18 + 0x45) = uVar34;
      uVar34 = *(undefined8 *)(piVar20 + 3);
      *(undefined8 *)(piVar18 + 0xd) = *(undefined8 *)(piVar20 + 1);
      *(undefined8 *)(piVar18 + 0xf) = uVar34;
      uVar34 = *(undefined8 *)(piVar20 + -1);
      *(undefined8 *)(piVar18 + 9) = *(undefined8 *)(piVar20 + -3);
      *(undefined8 *)(piVar18 + 0xb) = uVar34;
      *(undefined8 *)piVar19 = uVar28;
      *(ulonglong *)(piVar20 + -10) = CONCAT35(local_63,uStack_68);
      *(undefined8 *)((int)piVar20 + -0x23) = uVar35;
      if ((*(byte *)(piVar20 + -6) & 1) != 0) {
        __wrap__ZdlPv(piVar20[-4]);
      }
      piVar18 = piVar18 + 0x14;
      *(undefined1 *)((int)piVar20 + -0x17) = uVar4;
      *(char *)(piVar20 + -6) = (char)iVar11;
      *(undefined4 *)((int)piVar20 + -0x16) = uVar15;
      *(undefined2 *)((int)piVar20 + -0x12) = uVar2;
      piVar20[-4] = iVar13;
      *(undefined8 *)(piVar20 + -3) = uVar30;
      *(undefined8 *)(piVar20 + -1) = uVar32;
      *(undefined8 *)(piVar20 + 1) = uVar29;
      *(ulonglong *)(piVar20 + 3) = CONCAT71(local_3f,uStack_40);
      *(undefined8 *)((int)piVar20 + 0xd) = uVar31;
      *(undefined8 *)((int)piVar20 + 0x15) = uVar33;
    }
  }
  FUN_001fe3dc(param_1,param_1 + 0x14,param_1 + 0x28,param_3);
  if (param_1 + 0x3c == param_2) goto LAB_001fe3c8;
  iVar11 = 0;
  piVar18 = param_1 + 0x3c;
  piVar16 = param_1 + 0x28;
  goto LAB_001fe170;
LAB_001fdd18:
  if (piVar20 == piVar18) {
LAB_001fdd44:
    if (local_8c != 0) goto LAB_001fde9a;
  }
  else {
LAB_001fdd20:
    iVar11 = *(int *)(*param_3 + 0x120);
    if (((piVar18[0xc] != iVar11) &&
        ((piVar18[0xc] != *(int *)(*param_3 + 0x2d0) || (piVar20[0xc] == iVar11)))) &&
       (((char)piVar18[5] == '\0' || ((char)piVar20[5] != '\0')))) goto LAB_001fdd44;
    uVar28 = *(undefined8 *)piVar20;
    uVar34 = *(undefined8 *)(piVar20 + 9);
    uVar35 = *(undefined8 *)(piVar20 + 0xb);
    uVar2 = *(undefined2 *)((int)piVar20 + 0x1e);
    uVar33 = *(undefined8 *)((int)piVar20 + 0xd);
    uStack_68 = (undefined5)*(undefined8 *)(piVar20 + 2);
    iVar11 = piVar20[6];
    uVar4 = *(undefined1 *)((int)piVar20 + 0x19);
    uVar30 = *(undefined8 *)((int)piVar20 + 0x45);
    iVar13 = piVar20[8];
    uVar15 = *(undefined4 *)((int)piVar20 + 0x1a);
    piVar20[6] = 0;
    piVar20[7] = 0;
    piVar20[8] = 0;
    uStack_38 = (undefined1)((ulonglong)*(undefined8 *)((int)piVar20 + 0x3d) >> 0x38);
    uVar29 = *(undefined8 *)(piVar20 + 0xd);
    uVar31 = *(undefined8 *)(piVar20 + 0xf);
    local_63 = (undefined3)uVar33;
    local_3f = (undefined7)((ulonglong)uVar31 >> 8);
    *(undefined8 *)((int)piVar20 + 0xd) = *(undefined8 *)((int)piVar18 + 0xdU);
    uVar32 = *(undefined8 *)(piVar18 + 2);
    *(undefined8 *)piVar20 = *(undefined8 *)piVar18;
    *(undefined8 *)(piVar20 + 2) = uVar32;
    piVar20[8] = piVar18[8];
    *(undefined8 *)(piVar20 + 6) = *(undefined8 *)(piVar18 + 6);
    uVar32 = *(undefined8 *)((int)piVar18 + 0x45);
    *(undefined2 *)(piVar18 + 6) = 0;
    *(undefined8 *)((int)piVar20 + 0x3d) = *(undefined8 *)((int)piVar18 + 0x3d);
    *(undefined8 *)((int)piVar20 + 0x45) = uVar32;
    uVar32 = *(undefined8 *)(piVar18 + 0xf);
    *(undefined8 *)(piVar20 + 0xd) = *(undefined8 *)(piVar18 + 0xd);
    *(undefined8 *)(piVar20 + 0xf) = uVar32;
    uVar32 = *(undefined8 *)(piVar18 + 0xb);
    *(undefined8 *)(piVar20 + 9) = *(undefined8 *)(piVar18 + 9);
    *(undefined8 *)(piVar20 + 0xb) = uVar32;
    *(undefined8 *)piVar18 = uVar28;
    *(ulonglong *)(piVar18 + 2) = CONCAT35(local_63,uStack_68);
    *(undefined8 *)((int)piVar18 + 0xdU) = uVar33;
    if ((*(byte *)(piVar18 + 6) & 1) != 0) {
      __wrap__ZdlPv(piVar18[8]);
    }
    *(undefined4 *)((int)piVar18 + 0x1a) = uVar15;
    *(undefined1 *)((int)piVar18 + 0x19) = uVar4;
    *(char *)(piVar18 + 6) = (char)iVar11;
    *(undefined2 *)((int)piVar18 + 0x1e) = uVar2;
    piVar18[8] = iVar13;
    *(undefined8 *)(piVar18 + 0xd) = uVar29;
    *(undefined8 *)(piVar18 + 0xf) = uVar31;
    *(undefined8 *)(piVar18 + 9) = uVar34;
    *(undefined8 *)(piVar18 + 0xb) = uVar35;
    *(ulonglong *)((int)piVar18 + 0x3d) = CONCAT17(uStack_38,local_3f);
    *(undefined8 *)((int)piVar18 + 0x45) = uVar30;
    if (local_8c != -1) goto LAB_001fde9a;
  }
  iVar11 = FUN_001ff444(param_1,piVar20,param_3);
  iVar13 = FUN_001ff444(piVar20 + 0x14,param_2,param_3);
  if (iVar13 != 0) goto LAB_001fdef6;
  piVar18 = piVar20 + 0x14;
  if (iVar11 != 0) goto LAB_001fd5de;
LAB_001fde9a:
  if (((int)param_2 - (int)piVar20 >> 4) * -0x33333333 <=
      ((int)piVar20 - (int)param_1 >> 4) * -0x33333333) {
    FUN_001fd5a0(piVar20 + 0x14,param_2,param_3);
    param_2 = piVar20;
    goto LAB_001fd5bc;
  }
  FUN_001fd5a0(param_1,piVar20,param_3);
  piVar18 = piVar20 + 0x14;
  goto LAB_001fd5de;
LAB_001fdef6:
  param_2 = piVar20;
  if (iVar11 != 0) goto LAB_001fe3c8;
  goto LAB_001fd5bc;
LAB_001fe170:
  do {
    piVar8 = piVar18;
    iVar14 = piVar8[0xc];
    iVar13 = *(int *)(*param_3 + 0x120);
    if (((iVar14 == iVar13) || ((iVar14 == *(int *)(*param_3 + 0x2d0) && (piVar16[0xc] != iVar13))))
       || (((char)piVar8[5] != '\0' && ((char)piVar16[5] == '\0')))) {
      uVar28 = *(undefined8 *)piVar8;
      uVar31 = *(undefined8 *)(piVar8 + 2);
      uVar2 = *(undefined2 *)((int)piVar8 + 0x1e);
      uVar29 = *(undefined8 *)(piVar8 + 9);
      uVar30 = *(undefined8 *)((int)piVar8 + 0x3d);
      uVar32 = *(undefined8 *)((int)piVar8 + 0x45);
      iVar21 = piVar8[4];
      iVar12 = piVar8[8];
      uVar33 = *(undefined8 *)(piVar8 + 0xd);
      uVar4 = *(undefined1 *)((int)piVar8 + 0x19);
      iVar13 = piVar8[5];
      bVar1 = *(byte *)(piVar8 + 6);
      uStack_50 = (undefined1)*(undefined8 *)(piVar8 + 0xf);
      uVar15 = *(undefined4 *)((int)piVar8 + 0x1a);
      iVar23 = piVar8[0xb];
      piVar8[6] = 0;
      piVar8[7] = 0;
      uStack_4f = (undefined7)uVar30;
      piVar8[8] = 0;
      if ((char)iVar13 == '\0') {
        bVar7 = 0;
        iVar17 = iVar11;
        while( true ) {
          piVar18 = (int *)((int)param_1 + iVar17 + 0xa0);
          *(undefined8 *)((int)param_1 + iVar17 + 0xf0) = *(undefined8 *)piVar18;
          *(undefined8 *)((int)param_1 + iVar17 + 0xf8) =
               *(undefined8 *)((int)param_1 + iVar17 + 0xa8);
          *(undefined8 *)((int)param_1 + iVar17 + 0xfd) =
               *(undefined8 *)((int)param_1 + iVar17 + 0xad);
          if ((bVar7 & 1) != 0) {
            __wrap__ZdlPv(*(undefined4 *)((int)param_1 + iVar17 + 0x110));
          }
          puVar26 = (undefined8 *)((int)param_1 + iVar17 + 0xc4);
          pbVar22 = (byte *)((int)param_1 + iVar17 + 0xb8);
          *(undefined8 *)((int)param_1 + iVar17 + 0x114) = *puVar26;
          *(undefined8 *)((int)param_1 + iVar17 + 0x11c) =
               *(undefined8 *)((int)param_1 + iVar17 + 0xcc);
          *(undefined8 *)((int)param_1 + iVar17 + 0x124) =
               *(undefined8 *)((int)param_1 + iVar17 + 0xd4);
          *(undefined8 *)((int)param_1 + iVar17 + 300) =
               *(undefined8 *)((int)param_1 + iVar17 + 0xdc);
          *(undefined4 *)((int)param_1 + iVar17 + 0x110) =
               *(undefined4 *)((int)param_1 + iVar17 + 0xc0);
          *(undefined8 *)((int)param_1 + iVar17 + 0x108) =
               *(undefined8 *)((int)param_1 + iVar17 + 0xb8);
          *(undefined8 *)((int)param_1 + iVar17 + 0x12d) =
               *(undefined8 *)((int)param_1 + iVar17 + 0xdd);
          *(undefined8 *)((int)param_1 + iVar17 + 0x135) =
               *(undefined8 *)((int)param_1 + iVar17 + 0xe5);
          *(undefined2 *)((int)param_1 + iVar17 + 0xb8) = 0;
          piVar19 = param_1;
          if (iVar17 == -0xa0) break;
          iVar10 = *(int *)(*param_3 + 0x120);
          if ((iVar14 != iVar10) &&
             ((piVar19 = piVar16, iVar14 != *(int *)(*param_3 + 0x2d0) ||
              (piVar19 = piVar18, *(int *)((int)param_1 + iVar17 + 0x80) == iVar10)))) break;
          piVar16 = piVar16 + -0x14;
          bVar7 = *pbVar22;
          iVar17 = iVar17 + -0x50;
        }
      }
      else {
        bVar7 = 0;
        iVar17 = iVar11;
        while( true ) {
          piVar18 = (int *)((int)param_1 + iVar17 + 0xa0);
          *(undefined8 *)((int)param_1 + iVar17 + 0xf0) = *(undefined8 *)piVar18;
          *(undefined8 *)((int)param_1 + iVar17 + 0xf8) =
               *(undefined8 *)((int)param_1 + iVar17 + 0xa8);
          *(undefined8 *)((int)param_1 + iVar17 + 0xfd) =
               *(undefined8 *)((int)param_1 + iVar17 + 0xad);
          if ((bVar7 & 1) != 0) {
            __wrap__ZdlPv(*(undefined4 *)((int)param_1 + iVar17 + 0x110));
          }
          puVar26 = (undefined8 *)((int)param_1 + iVar17 + 0xc4);
          pbVar22 = (byte *)((int)param_1 + iVar17 + 0xb8);
          *(undefined8 *)((int)param_1 + iVar17 + 0x114) = *puVar26;
          *(undefined8 *)((int)param_1 + iVar17 + 0x11c) =
               *(undefined8 *)((int)param_1 + iVar17 + 0xcc);
          *(undefined8 *)((int)param_1 + iVar17 + 0x124) =
               *(undefined8 *)((int)param_1 + iVar17 + 0xd4);
          *(undefined8 *)((int)param_1 + iVar17 + 300) =
               *(undefined8 *)((int)param_1 + iVar17 + 0xdc);
          *(undefined4 *)((int)param_1 + iVar17 + 0x110) =
               *(undefined4 *)((int)param_1 + iVar17 + 0xc0);
          *(undefined8 *)((int)param_1 + iVar17 + 0x108) =
               *(undefined8 *)((int)param_1 + iVar17 + 0xb8);
          *(undefined8 *)((int)param_1 + iVar17 + 0x12d) =
               *(undefined8 *)((int)param_1 + iVar17 + 0xdd);
          *(undefined8 *)((int)param_1 + iVar17 + 0x135) =
               *(undefined8 *)((int)param_1 + iVar17 + 0xe5);
          *(undefined2 *)((int)param_1 + iVar17 + 0xb8) = 0;
          piVar19 = param_1;
          if (iVar17 == -0xa0) break;
          iVar10 = *(int *)(*param_3 + 0x120);
          if ((iVar14 != iVar10) &&
             (((iVar14 != *(int *)(*param_3 + 0x2d0) ||
               (*(int *)((int)param_1 + iVar17 + 0x80) == iVar10)) &&
              (piVar19 = piVar18, *(char *)((int)param_1 + iVar17 + 100) != '\0')))) break;
          bVar7 = *pbVar22;
          iVar17 = iVar17 + -0x50;
        }
      }
      piVar19[4] = iVar21;
      *(undefined8 *)piVar19 = uVar28;
      *(undefined8 *)(piVar19 + 2) = uVar31;
      *(char *)(piVar19 + 5) = (char)iVar13;
      if ((*pbVar22 & 1) != 0) {
        __wrap__ZdlPv(piVar19[8]);
      }
      *pbVar22 = bVar1;
      *(undefined1 *)((int)piVar19 + 0x19) = uVar4;
      piVar19[8] = iVar12;
      *(undefined4 *)((int)piVar19 + 0x1a) = uVar15;
      *(undefined2 *)((int)piVar19 + 0x1e) = uVar2;
      *(int *)(puVar26 + 1) = iVar23;
      *puVar26 = uVar29;
      *(undefined8 *)(piVar19 + 0xd) = uVar33;
      *(ulonglong *)(piVar19 + 0xf) = CONCAT71(uStack_4f,uStack_50);
      piVar19[0xc] = iVar14;
      *(undefined8 *)((int)piVar19 + 0x3d) = uVar30;
      *(undefined8 *)((int)piVar19 + 0x45) = uVar32;
    }
    iVar11 = iVar11 + 0x50;
    piVar18 = piVar8 + 0x14;
    piVar16 = piVar8;
  } while (piVar8 + 0x14 != param_2);
LAB_001fe3c8:
  if ((int)__stack_chk_guard == iVar5) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001fe3dc  FUN_001fe3dc  size=1666

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_001fe3dc(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,int *param_4)

{
  undefined2 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  byte *pbVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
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
  undefined8 uStack_58;
  undefined5 uStack_38;
  undefined3 local_33;
  
  iVar4 = (int)__stack_chk_guard;
  iVar5 = *param_4;
  iVar9 = *(int *)(param_2 + 6);
  iVar8 = *(int *)(iVar5 + 0x120);
  if (((iVar9 == iVar8) || ((iVar9 == *(int *)(iVar5 + 0x2d0) && (*(int *)(param_1 + 6) != iVar8))))
     || ((*(char *)((int)param_2 + 0x14) != '\0' && (*(char *)((int)param_1 + 0x14) == '\0')))) {
    if (((*(int *)(param_3 + 6) != iVar8) &&
        ((iVar9 == iVar8 || (*(int *)(param_3 + 6) != *(int *)(iVar5 + 0x2d0))))) &&
       ((*(char *)((int)param_3 + 0x14) == '\0' || (*(char *)((int)param_2 + 0x14) != '\0')))) {
      uVar14 = *param_1;
      uVar24 = *(undefined8 *)((int)param_1 + 0x34);
      uVar25 = *(undefined8 *)((int)param_1 + 0x3c);
      uVar20 = *(undefined8 *)((int)param_1 + 0x24);
      uVar22 = *(undefined8 *)((int)param_1 + 0x2c);
      puVar12 = (undefined8 *)((int)param_2 + 0x24);
      uVar2 = *(undefined1 *)(param_1 + 3);
      uVar1 = *(undefined2 *)((int)param_1 + 0x1e);
      uVar10 = *(undefined4 *)((int)param_1 + 0x1a);
      uVar3 = *(undefined1 *)((int)param_1 + 0x19);
      uVar6 = *(undefined4 *)(param_1 + 4);
      uVar16 = *(undefined8 *)((int)param_1 + 0x3d);
      uVar18 = *(undefined8 *)((int)param_1 + 0x45);
      uStack_38 = (undefined5)param_1[1];
      *(undefined4 *)(param_1 + 3) = 0;
      *(undefined4 *)((int)param_1 + 0x1c) = 0;
      *(undefined4 *)(param_1 + 4) = 0;
      uStack_58._1_7_ = (undefined7)uVar16;
      uVar17 = *(undefined8 *)((int)param_1 + 0xd);
      *(undefined8 *)((int)param_1 + 0xd) = *(undefined8 *)((int)param_2 + 0xd);
      uVar15 = param_2[1];
      *param_1 = *param_2;
      param_1[1] = uVar15;
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
      local_33 = (undefined3)uVar17;
      param_1[3] = param_2[3];
      uVar15 = *(undefined8 *)((int)param_2 + 0x45);
      *(undefined2 *)(param_2 + 3) = 0;
      *(undefined8 *)((int)param_1 + 0x3d) = *(undefined8 *)((int)param_2 + 0x3d);
      *(undefined8 *)((int)param_1 + 0x45) = uVar15;
      uVar15 = *(undefined8 *)((int)param_2 + 0x3c);
      *(undefined8 *)((int)param_1 + 0x34) = *(undefined8 *)((int)param_2 + 0x34);
      *(undefined8 *)((int)param_1 + 0x3c) = uVar15;
      uVar15 = *(undefined8 *)((int)param_2 + 0x2c);
      *(undefined8 *)((int)param_1 + 0x24) = *puVar12;
      *(undefined8 *)((int)param_1 + 0x2c) = uVar15;
      *param_2 = uVar14;
      param_2[1] = CONCAT35(local_33,uStack_38);
      *(undefined8 *)((int)param_2 + 0xd) = uVar17;
      if ((*(byte *)(param_2 + 3) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(param_2 + 4));
      }
      *(undefined4 *)((int)param_2 + 0x1a) = uVar10;
      *(undefined1 *)((int)param_2 + 0x19) = uVar3;
      *(undefined1 *)(param_2 + 3) = uVar2;
      *(undefined2 *)((int)param_2 + 0x1e) = uVar1;
      *(undefined4 *)(param_2 + 4) = uVar6;
      puVar7 = (undefined8 *)((int)param_2 + 0x34);
      *puVar12 = uVar20;
      *(undefined8 *)((int)param_2 + 0x2c) = uVar22;
      *puVar7 = uVar24;
      *(ulonglong *)((int)param_2 + 0x3c) = CONCAT71(uStack_58._1_7_,(char)uVar25);
      *(undefined8 *)((int)param_2 + 0x3d) = uVar16;
      *(undefined8 *)((int)param_2 + 0x45) = uVar18;
      iVar5 = *(int *)(*param_4 + 0x120);
      if (((*(int *)(param_3 + 6) == iVar5) ||
          ((*(int *)(param_3 + 6) == *(int *)(*param_4 + 0x2d0) && (*(int *)(param_2 + 6) != iVar5))
          )) || ((*(char *)((int)param_3 + 0x14) != '\0' && (*(char *)((int)param_2 + 0x14) == '\0')
                 ))) {
        uVar14 = *param_2;
        uVar1 = *(undefined2 *)((int)param_2 + 0x1e);
        uVar10 = *(undefined4 *)((int)param_2 + 0x1a);
        uStack_38 = (undefined5)param_2[1];
        *(undefined4 *)(param_2 + 3) = 0;
        *(undefined4 *)((int)param_2 + 0x1c) = 0;
        *(undefined4 *)(param_2 + 4) = 0;
        uVar25 = *(undefined8 *)((int)param_2 + 0xd);
        *(undefined8 *)((int)param_2 + 0xd) = *(undefined8 *)((int)param_3 + 0xd);
        uVar15 = param_3[1];
        *param_2 = *param_3;
        param_2[1] = uVar15;
        uVar15 = *puVar7;
        uVar16 = *puVar12;
        uVar20 = *(undefined8 *)((int)param_2 + 0x2c);
        uVar17 = *(undefined8 *)((int)param_2 + 0x3d);
        uVar22 = *(undefined8 *)((int)param_2 + 0x45);
        uStack_58._0_1_ = (undefined1)*(undefined8 *)((int)param_2 + 0x3c);
        uStack_58._1_7_ = (undefined7)uVar17;
        *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_3 + 4);
        local_33 = (undefined3)uVar25;
        param_2[3] = param_3[3];
        uVar18 = *(undefined8 *)((int)param_3 + 0x34);
        uVar24 = *(undefined8 *)((int)param_3 + 0x3c);
        uVar19 = *(undefined8 *)((int)param_3 + 0x45);
        uVar21 = *(undefined8 *)((int)param_3 + 0x24);
        uVar23 = *(undefined8 *)((int)param_3 + 0x2c);
        *(undefined2 *)(param_3 + 3) = 0;
        *(undefined8 *)((int)param_2 + 0x3d) = *(undefined8 *)((int)param_3 + 0x3d);
        *(undefined8 *)((int)param_2 + 0x45) = uVar19;
        *puVar7 = uVar18;
        *(undefined8 *)((int)param_2 + 0x3c) = uVar24;
        *puVar12 = uVar21;
        *(undefined8 *)((int)param_2 + 0x2c) = uVar23;
        *param_3 = uVar14;
        param_3[1] = CONCAT35(local_33,uStack_38);
        *(undefined8 *)((int)param_3 + 0xd) = uVar25;
        if ((*(byte *)(param_3 + 3) & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(param_3 + 4));
        }
        *(undefined2 *)((int)param_3 + 0x1e) = uVar1;
        *(undefined4 *)(param_3 + 4) = uVar6;
        *(undefined8 *)((int)param_3 + 0x24) = uVar16;
        *(undefined8 *)((int)param_3 + 0x2c) = uVar20;
        *(undefined8 *)((int)param_3 + 0x34) = uVar15;
        *(undefined8 *)((int)param_3 + 0x3c) = uStack_58;
        uVar6 = 2;
        *(undefined1 *)((int)param_3 + 0x19) = uVar3;
        *(undefined1 *)(param_3 + 3) = uVar2;
        *(undefined4 *)((int)param_3 + 0x1a) = uVar10;
        *(undefined8 *)((int)param_3 + 0x3d) = uVar17;
        *(undefined8 *)((int)param_3 + 0x45) = uVar22;
      }
      else {
        uVar6 = 1;
      }
      goto LAB_001fe7d6;
    }
    uVar14 = *param_1;
    uVar20 = *(undefined8 *)((int)param_1 + 0x24);
    uVar22 = *(undefined8 *)((int)param_1 + 0x2c);
    uVar1 = *(undefined2 *)((int)param_1 + 0x1e);
    uVar10 = *(undefined4 *)((int)param_1 + 0x1a);
    uVar2 = *(undefined1 *)(param_1 + 3);
    uVar6 = *(undefined4 *)(param_1 + 4);
    uVar24 = *(undefined8 *)((int)param_1 + 0x34);
    uVar25 = *(undefined8 *)((int)param_1 + 0x3c);
    uStack_38 = (undefined5)param_1[1];
    uVar16 = *(undefined8 *)((int)param_1 + 0x3d);
    uVar18 = *(undefined8 *)((int)param_1 + 0x45);
    uVar3 = *(undefined1 *)((int)param_1 + 0x19);
    *(undefined4 *)(param_1 + 3) = 0;
    *(undefined4 *)((int)param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    uStack_58._1_7_ = (undefined7)uVar16;
    uVar17 = *(undefined8 *)((int)param_1 + 0xd);
    *(undefined8 *)((int)param_1 + 0xd) = *(undefined8 *)((int)param_3 + 0xd);
    uVar15 = param_3[1];
    *param_1 = *param_3;
    param_1[1] = uVar15;
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_3 + 4);
    local_33 = (undefined3)uVar17;
    param_1[3] = param_3[3];
    uVar15 = *(undefined8 *)((int)param_3 + 0x45);
    *(undefined2 *)(param_3 + 3) = 0;
    *(undefined8 *)((int)param_1 + 0x3d) = *(undefined8 *)((int)param_3 + 0x3d);
    *(undefined8 *)((int)param_1 + 0x45) = uVar15;
    uVar15 = *(undefined8 *)((int)param_3 + 0x3c);
    *(undefined8 *)((int)param_1 + 0x34) = *(undefined8 *)((int)param_3 + 0x34);
    *(undefined8 *)((int)param_1 + 0x3c) = uVar15;
    uVar15 = *(undefined8 *)((int)param_3 + 0x2c);
    *(undefined8 *)((int)param_1 + 0x24) = *(undefined8 *)((int)param_3 + 0x24);
    *(undefined8 *)((int)param_1 + 0x2c) = uVar15;
    *param_3 = uVar14;
    param_3[1] = CONCAT35(local_33,uStack_38);
    *(undefined8 *)((int)param_3 + 0xd) = uVar17;
    if ((*(byte *)(param_3 + 3) & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(param_3 + 4));
    }
    *(undefined2 *)((int)param_3 + 0x1e) = uVar1;
    *(undefined4 *)(param_3 + 4) = uVar6;
    *(undefined8 *)((int)param_3 + 0x24) = uVar20;
    *(undefined8 *)((int)param_3 + 0x2c) = uVar22;
    *(undefined8 *)((int)param_3 + 0x34) = uVar24;
    *(ulonglong *)((int)param_3 + 0x3c) = CONCAT71(uStack_58._1_7_,(char)uVar25);
    *(undefined1 *)((int)param_3 + 0x19) = uVar3;
    *(undefined1 *)(param_3 + 3) = uVar2;
    *(undefined4 *)((int)param_3 + 0x1a) = uVar10;
    *(undefined8 *)((int)param_3 + 0x3d) = uVar16;
    *(undefined8 *)((int)param_3 + 0x45) = uVar18;
  }
  else {
    if ((*(int *)(param_3 + 6) != iVar8 && *(int *)(param_3 + 6) != *(int *)(iVar5 + 0x2d0)) &&
       ((uVar6 = 0, *(char *)((int)param_2 + 0x14) != '\0' ||
        (*(char *)((int)param_3 + 0x14) == '\0')))) goto LAB_001fe7d6;
    uVar14 = *param_2;
    puVar13 = (undefined8 *)((int)param_2 + 0x24);
    uVar24 = *(undefined8 *)((int)param_2 + 0x34);
    uVar25 = *(undefined8 *)((int)param_2 + 0x3c);
    uVar20 = *puVar13;
    uVar22 = *(undefined8 *)((int)param_2 + 0x2c);
    uVar17 = *(undefined8 *)((int)param_2 + 0x3d);
    uVar18 = *(undefined8 *)((int)param_2 + 0x45);
    uVar1 = *(undefined2 *)((int)param_2 + 0x1e);
    uStack_58._1_7_ = (undefined7)uVar17;
    uVar10 = *(undefined4 *)((int)param_2 + 0x1a);
    uVar6 = *(undefined4 *)(param_2 + 4);
    uStack_38 = (undefined5)param_2[1];
    puVar7 = (undefined8 *)((int)param_2 + 0xd);
    uVar2 = *(undefined1 *)((int)param_2 + 0x19);
    puVar12 = param_2 + 3;
    uVar3 = *(undefined1 *)puVar12;
    uVar15 = *puVar7;
    *(undefined4 *)((int)param_2 + 0x1c) = 0;
    *(undefined4 *)(param_2 + 4) = 0;
    *(undefined4 *)puVar12 = 0;
    local_33 = (undefined3)uVar15;
    *puVar7 = *(undefined8 *)((int)param_3 + 0xd);
    uVar16 = param_3[1];
    *param_2 = *param_3;
    param_2[1] = uVar16;
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_3 + 4);
    *puVar12 = param_3[3];
    uVar16 = *(undefined8 *)((int)param_3 + 0x45);
    *(undefined2 *)(param_3 + 3) = 0;
    *(undefined8 *)((int)param_2 + 0x3d) = *(undefined8 *)((int)param_3 + 0x3d);
    *(undefined8 *)((int)param_2 + 0x45) = uVar16;
    uVar16 = *(undefined8 *)((int)param_3 + 0x3c);
    *(undefined8 *)((int)param_2 + 0x34) = *(undefined8 *)((int)param_3 + 0x34);
    *(undefined8 *)((int)param_2 + 0x3c) = uVar16;
    uVar16 = *(undefined8 *)((int)param_3 + 0x2c);
    *puVar13 = *(undefined8 *)((int)param_3 + 0x24);
    *(undefined8 *)((int)param_2 + 0x2c) = uVar16;
    *(undefined8 *)((int)param_3 + 0xd) = uVar15;
    *param_3 = uVar14;
    param_3[1] = CONCAT35(local_33,uStack_38);
    if ((*(byte *)(param_3 + 3) & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(param_3 + 4));
    }
    *(undefined4 *)((int)param_3 + 0x1a) = uVar10;
    *(undefined4 *)(param_3 + 4) = uVar6;
    *(undefined8 *)((int)param_3 + 0x24) = uVar20;
    *(undefined8 *)((int)param_3 + 0x2c) = uVar22;
    *(undefined1 *)((int)param_3 + 0x19) = uVar2;
    *(undefined8 *)((int)param_3 + 0x34) = uVar24;
    *(ulonglong *)((int)param_3 + 0x3c) = CONCAT71(uStack_58._1_7_,(char)uVar25);
    *(undefined1 *)(param_3 + 3) = uVar3;
    *(undefined2 *)((int)param_3 + 0x1e) = uVar1;
    *(undefined8 *)((int)param_3 + 0x3d) = uVar17;
    *(undefined8 *)((int)param_3 + 0x45) = uVar18;
    iVar5 = *(int *)(*param_4 + 0x120);
    if (((*(int *)(param_2 + 6) == iVar5) ||
        ((*(int *)(param_2 + 6) == *(int *)(*param_4 + 0x2d0) && (*(int *)(param_1 + 6) != iVar5))))
       || ((*(char *)((int)param_2 + 0x14) != '\0' && (*(char *)((int)param_1 + 0x14) == '\0')))) {
      uVar14 = *param_1;
      uVar24 = *(undefined8 *)((int)param_1 + 0x34);
      uVar17 = *(undefined8 *)((int)param_1 + 0x24);
      uVar20 = *(undefined8 *)((int)param_1 + 0x2c);
      uVar1 = *(undefined2 *)((int)param_1 + 0x1e);
      uVar18 = *(undefined8 *)((int)param_1 + 0x3d);
      uVar22 = *(undefined8 *)((int)param_1 + 0x45);
      uStack_58._0_1_ = (undefined1)*(undefined8 *)((int)param_1 + 0x3c);
      uStack_58._1_7_ = (undefined7)uVar18;
      uVar10 = *(undefined4 *)((int)param_1 + 0x1a);
      uStack_38 = (undefined5)param_1[1];
      uVar15 = *(undefined8 *)((int)param_1 + 0xd);
      uVar2 = *(undefined1 *)(param_1 + 3);
      uVar3 = *(undefined1 *)((int)param_1 + 0x19);
      uVar6 = *(undefined4 *)(param_1 + 4);
      *(undefined4 *)(param_1 + 3) = 0;
      *(undefined4 *)((int)param_1 + 0x1c) = 0;
      *(undefined4 *)(param_1 + 4) = 0;
      local_33 = (undefined3)uVar15;
      *(undefined8 *)((int)param_1 + 0xd) = *puVar7;
      uVar16 = param_2[1];
      pbVar11 = (byte *)(param_2 + 3);
      *param_1 = *param_2;
      param_1[1] = uVar16;
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
      param_1[3] = *puVar12;
      pbVar11[0] = 0;
      pbVar11[1] = 0;
      uVar16 = *(undefined8 *)((int)param_2 + 0x3c);
      *(undefined8 *)((int)param_1 + 0x34) = *(undefined8 *)((int)param_2 + 0x34);
      *(undefined8 *)((int)param_1 + 0x3c) = uVar16;
      uVar16 = *(undefined8 *)((int)param_2 + 0x2c);
      *(undefined8 *)((int)param_1 + 0x24) = *puVar13;
      *(undefined8 *)((int)param_1 + 0x2c) = uVar16;
      uVar16 = *(undefined8 *)((int)param_2 + 0x45);
      *(undefined8 *)((int)param_1 + 0x3d) = *(undefined8 *)((int)param_2 + 0x3d);
      *(undefined8 *)((int)param_1 + 0x45) = uVar16;
      *param_2 = uVar14;
      param_2[1] = CONCAT35(local_33,uStack_38);
      *puVar7 = uVar15;
      if ((*pbVar11 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(param_2 + 4));
      }
      *(undefined1 *)(param_2 + 3) = uVar2;
      *(undefined2 *)((int)param_2 + 0x1e) = uVar1;
      *(undefined4 *)(param_2 + 4) = uVar6;
      uVar6 = 2;
      *puVar13 = uVar17;
      *(undefined8 *)((int)param_2 + 0x2c) = uVar20;
      *(undefined8 *)((int)param_2 + 0x34) = uVar24;
      *(undefined8 *)((int)param_2 + 0x3c) = uStack_58;
      *(undefined8 *)((int)param_2 + 0x3d) = uVar18;
      *(undefined8 *)((int)param_2 + 0x45) = uVar22;
      *(undefined1 *)((int)param_2 + 0x19) = uVar3;
      *(undefined4 *)((int)param_2 + 0x1a) = uVar10;
      goto LAB_001fe7d6;
    }
  }
  uVar6 = 1;
LAB_001fe7d6:
  if ((int)__stack_chk_guard != iVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}


// ==== 001fea64  FUN_001fea64  size=1096

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_001fea64(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 int *param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined2 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  byte *pbVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uStack_58;
  undefined5 uStack_38;
  undefined3 local_33;
  
  iVar6 = (int)__stack_chk_guard;
  iVar7 = FUN_001fe3dc(param_1,param_2,param_3,param_5);
  iVar8 = *(int *)(*param_5 + 0x120);
  if (((*(int *)(param_4 + 6) == iVar8) ||
      ((*(int *)(param_4 + 6) == *(int *)(*param_5 + 0x2d0) && (*(int *)(param_3 + 6) != iVar8))))
     || ((iVar8 = iVar7, *(char *)((int)param_4 + 0x14) != '\0' &&
         (*(char *)((int)param_3 + 0x14) == '\0')))) {
    puVar15 = (undefined8 *)((int)param_3 + 0x24);
    uVar23 = *(undefined8 *)((int)param_3 + 0x34);
    uVar24 = *(undefined8 *)((int)param_3 + 0x3c);
    uVar21 = *puVar15;
    uVar22 = *(undefined8 *)((int)param_3 + 0x2c);
    uVar16 = *param_3;
    uVar19 = *(undefined8 *)((int)param_3 + 0x3d);
    uVar20 = *(undefined8 *)((int)param_3 + 0x45);
    uStack_58._1_7_ = (undefined7)uVar19;
    uVar9 = *(undefined4 *)((int)param_3 + 0x1a);
    uVar3 = *(undefined2 *)((int)param_3 + 0x1e);
    uStack_38 = (undefined5)param_3[1];
    uVar10 = *(undefined4 *)(param_3 + 4);
    puVar11 = (undefined8 *)((int)param_3 + 0xd);
    uVar4 = *(undefined1 *)((int)param_3 + 0x19);
    puVar1 = param_3 + 3;
    uVar5 = *(undefined1 *)puVar1;
    uVar17 = *puVar11;
    *(undefined4 *)((int)param_3 + 0x1c) = 0;
    *(undefined4 *)(param_3 + 4) = 0;
    *(undefined4 *)puVar1 = 0;
    local_33 = (undefined3)uVar17;
    *puVar11 = *(undefined8 *)((int)param_4 + 0xd);
    uVar18 = param_4[1];
    *param_3 = *param_4;
    param_3[1] = uVar18;
    *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_4 + 4);
    *puVar1 = param_4[3];
    *(undefined2 *)(param_4 + 3) = 0;
    uVar18 = *(undefined8 *)((int)param_4 + 0x45);
    *(undefined8 *)((int)param_3 + 0x3d) = *(undefined8 *)((int)param_4 + 0x3d);
    *(undefined8 *)((int)param_3 + 0x45) = uVar18;
    uVar18 = *(undefined8 *)((int)param_4 + 0x3c);
    *(undefined8 *)((int)param_3 + 0x34) = *(undefined8 *)((int)param_4 + 0x34);
    *(undefined8 *)((int)param_3 + 0x3c) = uVar18;
    uVar18 = *(undefined8 *)((int)param_4 + 0x2c);
    *puVar15 = *(undefined8 *)((int)param_4 + 0x24);
    *(undefined8 *)((int)param_3 + 0x2c) = uVar18;
    *(undefined8 *)((int)param_4 + 0xd) = uVar17;
    *param_4 = uVar16;
    param_4[1] = CONCAT35(local_33,uStack_38);
    if ((*(byte *)(param_4 + 3) & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(param_4 + 4));
    }
    *(undefined4 *)((int)param_4 + 0x1a) = uVar9;
    *(undefined4 *)(param_4 + 4) = uVar10;
    *(undefined8 *)((int)param_4 + 0x34) = uVar23;
    *(ulonglong *)((int)param_4 + 0x3c) = CONCAT71(uStack_58._1_7_,(char)uVar24);
    *(undefined8 *)((int)param_4 + 0x24) = uVar21;
    *(undefined8 *)((int)param_4 + 0x2c) = uVar22;
    *(undefined1 *)((int)param_4 + 0x19) = uVar4;
    *(undefined1 *)(param_4 + 3) = uVar5;
    *(undefined2 *)((int)param_4 + 0x1e) = uVar3;
    *(undefined8 *)((int)param_4 + 0x3d) = uVar19;
    *(undefined8 *)((int)param_4 + 0x45) = uVar20;
    iVar8 = *(int *)(*param_5 + 0x120);
    if (((*(int *)(param_3 + 6) == iVar8) ||
        ((*(int *)(param_3 + 6) == *(int *)(*param_5 + 0x2d0) && (*(int *)(param_2 + 6) != iVar8))))
       || ((iVar8 = iVar7 + 1, *(char *)((int)param_3 + 0x14) != '\0' &&
           (*(char *)((int)param_2 + 0x14) == '\0')))) {
      uVar21 = *param_2;
      puVar14 = (undefined8 *)((int)param_2 + 0x24);
      uVar24 = *(undefined8 *)((int)param_2 + 0x34);
      puVar12 = (undefined8 *)((int)param_2 + 0xd);
      uVar22 = *puVar14;
      uVar23 = *(undefined8 *)((int)param_2 + 0x2c);
      uVar16 = *(undefined8 *)((int)param_2 + 0x3d);
      uVar19 = *(undefined8 *)((int)param_2 + 0x45);
      uStack_58._0_1_ = (undefined1)*(undefined8 *)((int)param_2 + 0x3c);
      uStack_58._1_7_ = (undefined7)uVar16;
      uVar9 = *(undefined4 *)((int)param_2 + 0x1a);
      uVar3 = *(undefined2 *)((int)param_2 + 0x1e);
      uStack_38 = (undefined5)param_2[1];
      uVar10 = *(undefined4 *)(param_2 + 4);
      uVar4 = *(undefined1 *)((int)param_2 + 0x19);
      puVar2 = param_2 + 3;
      uVar5 = *(undefined1 *)puVar2;
      uVar17 = *puVar12;
      *(undefined4 *)((int)param_2 + 0x1c) = 0;
      *(undefined4 *)(param_2 + 4) = 0;
      *(undefined4 *)puVar2 = 0;
      local_33 = (undefined3)uVar17;
      *puVar12 = *puVar11;
      uVar18 = param_3[1];
      pbVar13 = (byte *)(param_3 + 3);
      *param_2 = *param_3;
      param_2[1] = uVar18;
      *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_3 + 4);
      *puVar2 = *puVar1;
      uVar18 = *(undefined8 *)((int)param_3 + 0x34);
      uVar20 = *(undefined8 *)((int)param_3 + 0x3c);
      pbVar13[0] = 0;
      pbVar13[1] = 0;
      *(undefined8 *)((int)param_2 + 0x34) = uVar18;
      *(undefined8 *)((int)param_2 + 0x3c) = uVar20;
      uVar18 = *(undefined8 *)((int)param_3 + 0x2c);
      *puVar14 = *puVar15;
      *(undefined8 *)((int)param_2 + 0x2c) = uVar18;
      uVar18 = *(undefined8 *)((int)param_3 + 0x45);
      *(undefined8 *)((int)param_2 + 0x3d) = *(undefined8 *)((int)param_3 + 0x3d);
      *(undefined8 *)((int)param_2 + 0x45) = uVar18;
      *param_3 = uVar21;
      param_3[1] = CONCAT35(local_33,uStack_38);
      *puVar11 = uVar17;
      if ((*pbVar13 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(param_3 + 4));
      }
      *(undefined1 *)((int)param_3 + 0x19) = uVar4;
      *(undefined1 *)(param_3 + 3) = uVar5;
      *(undefined4 *)((int)param_3 + 0x1a) = uVar9;
      *(undefined4 *)(param_3 + 4) = uVar10;
      *puVar15 = uVar22;
      *(undefined8 *)((int)param_3 + 0x2c) = uVar23;
      *(undefined8 *)((int)param_3 + 0x34) = uVar24;
      *(undefined8 *)((int)param_3 + 0x3c) = uStack_58;
      *(undefined2 *)((int)param_3 + 0x1e) = uVar3;
      *(undefined8 *)((int)param_3 + 0x3d) = uVar16;
      *(undefined8 *)((int)param_3 + 0x45) = uVar19;
      iVar8 = *(int *)(*param_5 + 0x120);
      if (((*(int *)(param_2 + 6) == iVar8) ||
          ((*(int *)(param_2 + 6) == *(int *)(*param_5 + 0x2d0) && (*(int *)(param_1 + 6) != iVar8))
          )) || ((iVar8 = iVar7 + 2, *(char *)((int)param_2 + 0x14) != '\0' &&
                 (*(char *)((int)param_1 + 0x14) == '\0')))) {
        uVar23 = *(undefined8 *)((int)param_1 + 0x34);
        uVar16 = *param_1;
        uVar19 = *(undefined8 *)((int)param_1 + 0x24);
        uVar21 = *(undefined8 *)((int)param_1 + 0x2c);
        uVar20 = *(undefined8 *)((int)param_1 + 0x3d);
        uVar22 = *(undefined8 *)((int)param_1 + 0x45);
        uVar3 = *(undefined2 *)((int)param_1 + 0x1e);
        uStack_58._0_1_ = (undefined1)*(undefined8 *)((int)param_1 + 0x3c);
        uStack_58._1_7_ = (undefined7)uVar20;
        uVar9 = *(undefined4 *)((int)param_1 + 0x1a);
        uStack_38 = (undefined5)param_1[1];
        uVar17 = *(undefined8 *)((int)param_1 + 0xd);
        uVar4 = *(undefined1 *)(param_1 + 3);
        uVar5 = *(undefined1 *)((int)param_1 + 0x19);
        uVar10 = *(undefined4 *)(param_1 + 4);
        *(undefined4 *)(param_1 + 3) = 0;
        *(undefined4 *)((int)param_1 + 0x1c) = 0;
        *(undefined4 *)(param_1 + 4) = 0;
        local_33 = (undefined3)uVar17;
        *(undefined8 *)((int)param_1 + 0xd) = *puVar12;
        uVar18 = param_2[1];
        pbVar13 = (byte *)(param_2 + 3);
        *param_1 = *param_2;
        param_1[1] = uVar18;
        *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
        param_1[3] = *puVar2;
        pbVar13[0] = 0;
        pbVar13[1] = 0;
        uVar18 = *(undefined8 *)((int)param_2 + 0x3c);
        *(undefined8 *)((int)param_1 + 0x34) = *(undefined8 *)((int)param_2 + 0x34);
        *(undefined8 *)((int)param_1 + 0x3c) = uVar18;
        uVar18 = *(undefined8 *)((int)param_2 + 0x2c);
        *(undefined8 *)((int)param_1 + 0x24) = *puVar14;
        *(undefined8 *)((int)param_1 + 0x2c) = uVar18;
        uVar18 = *(undefined8 *)((int)param_2 + 0x45);
        *(undefined8 *)((int)param_1 + 0x3d) = *(undefined8 *)((int)param_2 + 0x3d);
        *(undefined8 *)((int)param_1 + 0x45) = uVar18;
        *param_2 = uVar16;
        param_2[1] = CONCAT35(local_33,uStack_38);
        *puVar12 = uVar17;
        if ((*pbVar13 & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(param_2 + 4));
        }
        *(undefined1 *)(param_2 + 3) = uVar4;
        *(undefined2 *)((int)param_2 + 0x1e) = uVar3;
        *(undefined4 *)(param_2 + 4) = uVar10;
        *(undefined8 *)((int)param_2 + 0x34) = uVar23;
        *(undefined8 *)((int)param_2 + 0x3c) = uStack_58;
        *puVar14 = uVar19;
        *(undefined8 *)((int)param_2 + 0x2c) = uVar21;
        *(undefined1 *)((int)param_2 + 0x19) = uVar5;
        *(undefined4 *)((int)param_2 + 0x1a) = uVar9;
        *(undefined8 *)((int)param_2 + 0x3d) = uVar20;
        *(undefined8 *)((int)param_2 + 0x45) = uVar22;
        iVar8 = iVar7 + 3;
      }
    }
  }
  if ((int)__stack_chk_guard == iVar6) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar8);
}


// ==== 001feeb0  FUN_001feeb0  size=1424

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_001feeb0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 *param_5,int *param_6)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined2 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  byte *pbVar14;
  undefined8 *puVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uStack_58;
  undefined5 uStack_38;
  undefined3 local_33;
  
  iVar6 = (int)__stack_chk_guard;
  iVar7 = FUN_001fea64(param_1,param_2,param_3,param_4,param_6);
  iVar8 = *(int *)(*param_6 + 0x120);
  if (((*(int *)(param_5 + 6) == iVar8) ||
      ((*(int *)(param_5 + 6) == *(int *)(*param_6 + 0x2d0) && (*(int *)(param_4 + 6) != iVar8))))
     || ((iVar8 = iVar7, *(char *)((int)param_5 + 0x14) != '\0' &&
         (*(char *)((int)param_4 + 0x14) == '\0')))) {
    puVar13 = (undefined8 *)((int)param_4 + 0x24);
    uVar23 = *(undefined8 *)((int)param_4 + 0x34);
    uVar24 = *(undefined8 *)((int)param_4 + 0x3c);
    uVar21 = *puVar13;
    uVar22 = *(undefined8 *)((int)param_4 + 0x2c);
    puVar11 = (undefined8 *)((int)param_4 + 0xd);
    uVar16 = *param_4;
    uVar19 = *(undefined8 *)((int)param_4 + 0x3d);
    uVar20 = *(undefined8 *)((int)param_4 + 0x45);
    uVar3 = *(undefined2 *)((int)param_4 + 0x1e);
    uStack_58._1_7_ = (undefined7)uVar19;
    uVar9 = *(undefined4 *)((int)param_4 + 0x1a);
    uStack_38 = (undefined5)param_4[1];
    uVar10 = *(undefined4 *)(param_4 + 4);
    uVar4 = *(undefined1 *)((int)param_4 + 0x19);
    puVar1 = param_4 + 3;
    uVar5 = *(undefined1 *)puVar1;
    uVar17 = *puVar11;
    *(undefined4 *)((int)param_4 + 0x1c) = 0;
    *(undefined4 *)(param_4 + 4) = 0;
    *(undefined4 *)puVar1 = 0;
    local_33 = (undefined3)uVar17;
    *puVar11 = *(undefined8 *)((int)param_5 + 0xd);
    uVar18 = param_5[1];
    *param_4 = *param_5;
    param_4[1] = uVar18;
    *(undefined4 *)(param_4 + 4) = *(undefined4 *)(param_5 + 4);
    *puVar1 = param_5[3];
    *(undefined2 *)(param_5 + 3) = 0;
    uVar18 = *(undefined8 *)((int)param_5 + 0x45);
    *(undefined8 *)((int)param_4 + 0x3d) = *(undefined8 *)((int)param_5 + 0x3d);
    *(undefined8 *)((int)param_4 + 0x45) = uVar18;
    uVar18 = *(undefined8 *)((int)param_5 + 0x3c);
    *(undefined8 *)((int)param_4 + 0x34) = *(undefined8 *)((int)param_5 + 0x34);
    *(undefined8 *)((int)param_4 + 0x3c) = uVar18;
    uVar18 = *(undefined8 *)((int)param_5 + 0x2c);
    *puVar13 = *(undefined8 *)((int)param_5 + 0x24);
    *(undefined8 *)((int)param_4 + 0x2c) = uVar18;
    *(undefined8 *)((int)param_5 + 0xd) = uVar17;
    *param_5 = uVar16;
    param_5[1] = CONCAT35(local_33,uStack_38);
    if ((*(byte *)(param_5 + 3) & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(param_5 + 4));
    }
    *(undefined4 *)((int)param_5 + 0x1a) = uVar9;
    *(undefined4 *)(param_5 + 4) = uVar10;
    *(undefined8 *)((int)param_5 + 0x34) = uVar23;
    *(ulonglong *)((int)param_5 + 0x3c) = CONCAT71(uStack_58._1_7_,(char)uVar24);
    *(undefined8 *)((int)param_5 + 0x24) = uVar21;
    *(undefined8 *)((int)param_5 + 0x2c) = uVar22;
    *(undefined1 *)((int)param_5 + 0x19) = uVar4;
    *(undefined1 *)(param_5 + 3) = uVar5;
    *(undefined2 *)((int)param_5 + 0x1e) = uVar3;
    *(undefined8 *)((int)param_5 + 0x3d) = uVar19;
    *(undefined8 *)((int)param_5 + 0x45) = uVar20;
    iVar8 = *(int *)(*param_6 + 0x120);
    if (((*(int *)(param_4 + 6) == iVar8) ||
        ((*(int *)(param_4 + 6) == *(int *)(*param_6 + 0x2d0) && (*(int *)(param_3 + 6) != iVar8))))
       || ((iVar8 = iVar7 + 1, *(char *)((int)param_4 + 0x14) != '\0' &&
           (*(char *)((int)param_3 + 0x14) == '\0')))) {
      puVar12 = (undefined8 *)((int)param_3 + 0x24);
      uVar21 = *puVar12;
      uVar22 = *(undefined8 *)((int)param_3 + 0x2c);
      uVar20 = *param_3;
      uVar23 = *(undefined8 *)((int)param_3 + 0x34);
      uVar16 = *(undefined8 *)((int)param_3 + 0x3d);
      uVar18 = *(undefined8 *)((int)param_3 + 0x45);
      uStack_58._0_1_ = (undefined1)*(undefined8 *)((int)param_3 + 0x3c);
      uStack_58._1_7_ = (undefined7)uVar16;
      uVar9 = *(undefined4 *)((int)param_3 + 0x1a);
      uVar3 = *(undefined2 *)((int)param_3 + 0x1e);
      puVar15 = (undefined8 *)((int)param_3 + 0xd);
      uStack_38 = (undefined5)param_3[1];
      uVar10 = *(undefined4 *)(param_3 + 4);
      uVar4 = *(undefined1 *)((int)param_3 + 0x19);
      puVar2 = param_3 + 3;
      uVar5 = *(undefined1 *)puVar2;
      uVar17 = *puVar15;
      *(undefined4 *)((int)param_3 + 0x1c) = 0;
      *(undefined4 *)(param_3 + 4) = 0;
      *(undefined4 *)puVar2 = 0;
      local_33 = (undefined3)uVar17;
      *puVar15 = *puVar11;
      uVar19 = param_4[1];
      pbVar14 = (byte *)(param_4 + 3);
      *param_3 = *param_4;
      param_3[1] = uVar19;
      *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_4 + 4);
      *puVar2 = *puVar1;
      pbVar14[0] = 0;
      pbVar14[1] = 0;
      uVar19 = *(undefined8 *)((int)param_4 + 0x3c);
      *(undefined8 *)((int)param_3 + 0x34) = *(undefined8 *)((int)param_4 + 0x34);
      *(undefined8 *)((int)param_3 + 0x3c) = uVar19;
      uVar19 = *(undefined8 *)((int)param_4 + 0x2c);
      *puVar12 = *puVar13;
      *(undefined8 *)((int)param_3 + 0x2c) = uVar19;
      uVar19 = *(undefined8 *)((int)param_4 + 0x45);
      *(undefined8 *)((int)param_3 + 0x3d) = *(undefined8 *)((int)param_4 + 0x3d);
      *(undefined8 *)((int)param_3 + 0x45) = uVar19;
      *param_4 = uVar20;
      param_4[1] = CONCAT35(local_33,uStack_38);
      *puVar11 = uVar17;
      if ((*pbVar14 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(param_4 + 4));
      }
      *(undefined1 *)((int)param_4 + 0x19) = uVar4;
      *(undefined4 *)((int)param_4 + 0x1a) = uVar9;
      *(undefined4 *)(param_4 + 4) = uVar10;
      *puVar13 = uVar21;
      *(undefined8 *)((int)param_4 + 0x2c) = uVar22;
      *(undefined8 *)((int)param_4 + 0x34) = uVar23;
      *(undefined8 *)((int)param_4 + 0x3c) = uStack_58;
      *(undefined1 *)(param_4 + 3) = uVar5;
      *(undefined2 *)((int)param_4 + 0x1e) = uVar3;
      *(undefined8 *)((int)param_4 + 0x3d) = uVar16;
      *(undefined8 *)((int)param_4 + 0x45) = uVar18;
      iVar8 = *(int *)(*param_6 + 0x120);
      if (((*(int *)(param_3 + 6) == iVar8) ||
          ((*(int *)(param_3 + 6) == *(int *)(*param_6 + 0x2d0) && (*(int *)(param_2 + 6) != iVar8))
          )) || ((iVar8 = iVar7 + 2, *(char *)((int)param_3 + 0x14) != '\0' &&
                 (*(char *)((int)param_2 + 0x14) == '\0')))) {
        puVar13 = (undefined8 *)((int)param_2 + 0x24);
        uVar22 = *puVar13;
        uVar24 = *(undefined8 *)((int)param_2 + 0x2c);
        uVar21 = *param_2;
        puVar11 = (undefined8 *)((int)param_2 + 0xd);
        uVar16 = *(undefined8 *)((int)param_2 + 0x3d);
        uVar19 = *(undefined8 *)((int)param_2 + 0x45);
        uStack_58._0_1_ = (undefined1)*(undefined8 *)((int)param_2 + 0x3c);
        uStack_58._1_7_ = (undefined7)uVar16;
        uVar9 = *(undefined4 *)((int)param_2 + 0x1a);
        uVar3 = *(undefined2 *)((int)param_2 + 0x1e);
        uStack_38 = (undefined5)param_2[1];
        uVar10 = *(undefined4 *)(param_2 + 4);
        uVar4 = *(undefined1 *)((int)param_2 + 0x19);
        puVar1 = param_2 + 3;
        uVar5 = *(undefined1 *)puVar1;
        uVar17 = *puVar11;
        *(undefined4 *)((int)param_2 + 0x1c) = 0;
        *(undefined4 *)(param_2 + 4) = 0;
        *(undefined4 *)puVar1 = 0;
        local_33 = (undefined3)uVar17;
        *puVar11 = *puVar15;
        uVar18 = param_3[1];
        pbVar14 = (byte *)(param_3 + 3);
        *param_2 = *param_3;
        param_2[1] = uVar18;
        *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_3 + 4);
        *puVar1 = *puVar2;
        uVar18 = *(undefined8 *)((int)param_3 + 0x34);
        uVar20 = *(undefined8 *)((int)param_3 + 0x3c);
        pbVar14[0] = 0;
        pbVar14[1] = 0;
        *(undefined8 *)((int)param_2 + 0x34) = uVar18;
        *(undefined8 *)((int)param_2 + 0x3c) = uVar20;
        uVar18 = *(undefined8 *)((int)param_3 + 0x2c);
        *puVar13 = *puVar12;
        *(undefined8 *)((int)param_2 + 0x2c) = uVar18;
        uVar18 = *(undefined8 *)((int)param_3 + 0x45);
        *(undefined8 *)((int)param_2 + 0x3d) = *(undefined8 *)((int)param_3 + 0x3d);
        *(undefined8 *)((int)param_2 + 0x45) = uVar18;
        *param_3 = uVar21;
        param_3[1] = CONCAT35(local_33,uStack_38);
        *puVar15 = uVar17;
        if ((*pbVar14 & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(param_3 + 4));
        }
        *(undefined1 *)((int)param_3 + 0x19) = uVar4;
        *(undefined1 *)(param_3 + 3) = uVar5;
        *(undefined4 *)((int)param_3 + 0x1a) = uVar9;
        *(undefined4 *)(param_3 + 4) = uVar10;
        *puVar12 = uVar22;
        *(undefined8 *)((int)param_3 + 0x2c) = uVar24;
        *(undefined8 *)((int)param_3 + 0x34) = uVar23;
        *(undefined8 *)((int)param_3 + 0x3c) = uStack_58;
        *(undefined2 *)((int)param_3 + 0x1e) = uVar3;
        *(undefined8 *)((int)param_3 + 0x3d) = uVar16;
        *(undefined8 *)((int)param_3 + 0x45) = uVar19;
        iVar8 = *(int *)(*param_6 + 0x120);
        if (((*(int *)(param_2 + 6) == iVar8) ||
            ((*(int *)(param_2 + 6) == *(int *)(*param_6 + 0x2d0) &&
             (*(int *)(param_1 + 6) != iVar8)))) ||
           ((iVar8 = iVar7 + 3, *(char *)((int)param_2 + 0x14) != '\0' &&
            (*(char *)((int)param_1 + 0x14) == '\0')))) {
          uVar16 = *param_1;
          uVar19 = *(undefined8 *)((int)param_1 + 0x24);
          uVar21 = *(undefined8 *)((int)param_1 + 0x2c);
          uVar20 = *(undefined8 *)((int)param_1 + 0x3d);
          uVar22 = *(undefined8 *)((int)param_1 + 0x45);
          uVar3 = *(undefined2 *)((int)param_1 + 0x1e);
          uStack_58._0_1_ = (undefined1)*(undefined8 *)((int)param_1 + 0x3c);
          uStack_58._1_7_ = (undefined7)uVar20;
          uVar9 = *(undefined4 *)((int)param_1 + 0x1a);
          uVar10 = *(undefined4 *)(param_1 + 4);
          uStack_38 = (undefined5)param_1[1];
          uVar17 = *(undefined8 *)((int)param_1 + 0xd);
          uVar4 = *(undefined1 *)((int)param_1 + 0x19);
          uVar5 = *(undefined1 *)(param_1 + 3);
          *(undefined4 *)(param_1 + 3) = 0;
          *(undefined4 *)((int)param_1 + 0x1c) = 0;
          *(undefined4 *)(param_1 + 4) = 0;
          local_33 = (undefined3)uVar17;
          *(undefined8 *)((int)param_1 + 0xd) = *puVar11;
          uVar18 = param_2[1];
          pbVar14 = (byte *)(param_2 + 3);
          *param_1 = *param_2;
          param_1[1] = uVar18;
          *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
          param_1[3] = *puVar1;
          pbVar14[0] = 0;
          pbVar14[1] = 0;
          uVar18 = *(undefined8 *)((int)param_2 + 0x3c);
          *(undefined8 *)((int)param_1 + 0x34) = *(undefined8 *)((int)param_2 + 0x34);
          *(undefined8 *)((int)param_1 + 0x3c) = uVar18;
          uVar18 = *(undefined8 *)((int)param_2 + 0x2c);
          *(undefined8 *)((int)param_1 + 0x24) = *puVar13;
          *(undefined8 *)((int)param_1 + 0x2c) = uVar18;
          uVar18 = *(undefined8 *)((int)param_2 + 0x45);
          *(undefined8 *)((int)param_1 + 0x3d) = *(undefined8 *)((int)param_2 + 0x3d);
          *(undefined8 *)((int)param_1 + 0x45) = uVar18;
          *param_2 = uVar16;
          param_2[1] = CONCAT35(local_33,uStack_38);
          *puVar11 = uVar17;
          if ((*pbVar14 & 1) != 0) {
            __wrap__ZdlPv(*(undefined4 *)(param_2 + 4));
          }
          *(undefined2 *)((int)param_2 + 0x1e) = uVar3;
          *(undefined4 *)(param_2 + 4) = uVar10;
          *puVar13 = uVar19;
          *(undefined8 *)((int)param_2 + 0x2c) = uVar21;
          *(undefined8 *)((int)param_2 + 0x34) = uVar23;
          *(undefined8 *)((int)param_2 + 0x3c) = uStack_58;
          *(undefined1 *)((int)param_2 + 0x19) = uVar4;
          *(undefined1 *)(param_2 + 3) = uVar5;
          *(undefined4 *)((int)param_2 + 0x1a) = uVar9;
          *(undefined8 *)((int)param_2 + 0x3d) = uVar20;
          *(undefined8 *)((int)param_2 + 0x45) = uVar22;
          iVar8 = iVar7 + 4;
        }
      }
    }
  }
  if ((int)__stack_chk_guard == iVar6) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar8);
}


// ==== 001ff444  FUN_001ff444  size=838

void FUN_001ff444(undefined8 *param_1,undefined8 *param_2,int *param_3)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  ushort uVar4;
  int iVar5;
  byte bVar6;
  undefined8 *puVar7;
  uint uVar8;
  int iVar9;
  uint extraout_r1;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  byte *pbVar14;
  undefined4 uVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  undefined4 uVar18;
  undefined8 *puVar19;
  int iVar20;
  uint uVar21;
  undefined8 *puVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined1 uStack_68;
  undefined7 local_67;
  
  iVar5 = (int)__stack_chk_guard;
  iVar9 = (int)param_2 - (int)param_1 >> 4;
  if ((uint)(iVar9 * -0x33333333) < 6) {
                    /* WARNING: Could not recover jumptable at 0x001ff46e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&DAT_001ff472 + (uint)*(ushort *)(&DAT_001ff472 + iVar9 * -0x66666666) * 2))(1);
    return;
  }
  FUN_001fe3dc(param_1,param_1 + 10,param_1 + 0x14,param_3);
  if (param_1 + 0x1e == param_2) {
    uVar8 = 1;
    uVar10 = extraout_r1;
  }
  else {
    iVar13 = 0;
    iVar9 = 0;
    puVar16 = param_1 + 0x1e;
    puVar19 = param_1 + 0x14;
    do {
      while( true ) {
        puVar7 = puVar16;
        uVar21 = *(uint *)(puVar7 + 6);
        uVar8 = *(uint *)(*param_3 + 0x120);
        if (((uVar21 == uVar8) ||
            ((uVar10 = *(uint *)(*param_3 + 0x2d0), uVar21 == uVar10 &&
             (uVar10 = *(uint *)(puVar19 + 6), uVar10 != uVar8)))) ||
           ((*(char *)((int)puVar7 + 0x14) != '\0' && (*(char *)((int)puVar19 + 0x14) == '\0'))))
        break;
        iVar13 = iVar13 + 0x50;
        puVar16 = puVar7 + 10;
        puVar19 = puVar7;
        if (puVar7 + 10 == param_2) goto LAB_001ff912;
      }
      uVar23 = *puVar7;
      uVar26 = puVar7[1];
      bVar1 = *(byte *)(puVar7 + 3);
      uVar4 = *(ushort *)((int)puVar7 + 0x1e);
      uVar24 = *(undefined8 *)((int)puVar7 + 0x24);
      uVar2 = *(undefined1 *)((int)puVar7 + 0x19);
      uVar11 = *(undefined4 *)(puVar7 + 4);
      uVar25 = *(undefined8 *)((int)puVar7 + 0x3d);
      uVar27 = *(undefined8 *)((int)puVar7 + 0x45);
      uVar12 = *(undefined4 *)((int)puVar7 + 0x1a);
      uVar28 = *(undefined8 *)((int)puVar7 + 0x34);
      uVar15 = *(undefined4 *)(puVar7 + 2);
      uStack_68 = (undefined1)*(undefined8 *)((int)puVar7 + 0x3c);
      cVar3 = *(char *)((int)puVar7 + 0x14);
      uVar18 = *(undefined4 *)((int)puVar7 + 0x2c);
      local_67 = (undefined7)uVar25;
      bVar6 = 0;
      *(undefined4 *)(puVar7 + 3) = 0;
      *(undefined4 *)((int)puVar7 + 0x1c) = 0;
      *(undefined4 *)(puVar7 + 4) = 0;
      iVar20 = iVar13;
      if (cVar3 == '\0') {
        while( true ) {
          puVar16 = (undefined8 *)((int)param_1 + iVar20 + 0xa0);
          *(undefined8 *)((int)param_1 + iVar20 + 0xf0) = *puVar16;
          *(undefined8 *)((int)param_1 + iVar20 + 0xf8) =
               *(undefined8 *)((int)param_1 + iVar20 + 0xa8);
          *(undefined8 *)((int)param_1 + iVar20 + 0xfd) =
               *(undefined8 *)((int)param_1 + iVar20 + 0xad);
          if ((bVar6 & 1) != 0) {
            __wrap__ZdlPv(*(undefined4 *)((int)param_1 + iVar20 + 0x110));
          }
          puVar22 = (undefined8 *)((int)param_1 + iVar20 + 0xc4);
          pbVar14 = (byte *)((int)param_1 + iVar20 + 0xb8);
          *(undefined8 *)((int)param_1 + iVar20 + 0x114) = *puVar22;
          *(undefined8 *)((int)param_1 + iVar20 + 0x11c) =
               *(undefined8 *)((int)param_1 + iVar20 + 0xcc);
          *(undefined8 *)((int)param_1 + iVar20 + 0x124) =
               *(undefined8 *)((int)param_1 + iVar20 + 0xd4);
          *(undefined8 *)((int)param_1 + iVar20 + 300) =
               *(undefined8 *)((int)param_1 + iVar20 + 0xdc);
          *(undefined4 *)((int)param_1 + iVar20 + 0x110) =
               *(undefined4 *)((int)param_1 + iVar20 + 0xc0);
          *(undefined8 *)((int)param_1 + iVar20 + 0x108) =
               *(undefined8 *)((int)param_1 + iVar20 + 0xb8);
          *(undefined8 *)((int)param_1 + iVar20 + 0x12d) =
               *(undefined8 *)((int)param_1 + iVar20 + 0xdd);
          *(undefined8 *)((int)param_1 + iVar20 + 0x135) =
               *(undefined8 *)((int)param_1 + iVar20 + 0xe5);
          *(undefined2 *)((int)param_1 + iVar20 + 0xb8) = 0;
          puVar17 = param_1;
          if (iVar20 == -0xa0) break;
          uVar8 = *(uint *)(*param_3 + 0x120);
          if ((uVar21 != uVar8) &&
             ((puVar17 = puVar16, uVar21 != *(uint *)(*param_3 + 0x2d0) ||
              (puVar17 = puVar19, *(uint *)((int)param_1 + iVar20 + 0x80) == uVar8)))) break;
          puVar19 = puVar19 + -10;
          bVar6 = *pbVar14;
          iVar20 = iVar20 + -0x50;
        }
      }
      else {
        while( true ) {
          puVar16 = (undefined8 *)((int)param_1 + iVar20 + 0xa0);
          *(undefined8 *)((int)param_1 + iVar20 + 0xf0) = *puVar16;
          *(undefined8 *)((int)param_1 + iVar20 + 0xf8) =
               *(undefined8 *)((int)param_1 + iVar20 + 0xa8);
          *(undefined8 *)((int)param_1 + iVar20 + 0xfd) =
               *(undefined8 *)((int)param_1 + iVar20 + 0xad);
          if ((bVar6 & 1) != 0) {
            __wrap__ZdlPv(*(undefined4 *)((int)param_1 + iVar20 + 0x110));
          }
          puVar22 = (undefined8 *)((int)param_1 + iVar20 + 0xc4);
          pbVar14 = (byte *)((int)param_1 + iVar20 + 0xb8);
          *(undefined8 *)((int)param_1 + iVar20 + 0x114) = *puVar22;
          *(undefined8 *)((int)param_1 + iVar20 + 0x11c) =
               *(undefined8 *)((int)param_1 + iVar20 + 0xcc);
          *(undefined8 *)((int)param_1 + iVar20 + 0x124) =
               *(undefined8 *)((int)param_1 + iVar20 + 0xd4);
          *(undefined8 *)((int)param_1 + iVar20 + 300) =
               *(undefined8 *)((int)param_1 + iVar20 + 0xdc);
          *(undefined4 *)((int)param_1 + iVar20 + 0x110) =
               *(undefined4 *)((int)param_1 + iVar20 + 0xc0);
          *(undefined8 *)((int)param_1 + iVar20 + 0x108) =
               *(undefined8 *)((int)param_1 + iVar20 + 0xb8);
          *(undefined8 *)((int)param_1 + iVar20 + 0x12d) =
               *(undefined8 *)((int)param_1 + iVar20 + 0xdd);
          *(undefined8 *)((int)param_1 + iVar20 + 0x135) =
               *(undefined8 *)((int)param_1 + iVar20 + 0xe5);
          *(undefined2 *)((int)param_1 + iVar20 + 0xb8) = 0;
          puVar17 = param_1;
          if (iVar20 == -0xa0) break;
          uVar8 = *(uint *)(*param_3 + 0x120);
          if ((uVar21 != uVar8) &&
             (((uVar21 != *(uint *)(*param_3 + 0x2d0) ||
               (*(uint *)((int)param_1 + iVar20 + 0x80) == uVar8)) &&
              (puVar17 = puVar16, *(char *)((int)param_1 + iVar20 + 100) != '\0')))) break;
          bVar6 = *pbVar14;
          iVar20 = iVar20 + -0x50;
        }
      }
      *(undefined4 *)(puVar17 + 2) = uVar15;
      *puVar17 = uVar23;
      puVar17[1] = uVar26;
      *(char *)((int)puVar17 + 0x14) = cVar3;
      if ((*pbVar14 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(puVar17 + 4));
      }
      *pbVar14 = bVar1;
      *(undefined4 *)((int)puVar17 + 0x1a) = uVar12;
      uVar10 = (uint)uVar4;
      *(undefined1 *)((int)puVar17 + 0x19) = uVar2;
      *(undefined4 *)(puVar17 + 4) = uVar11;
      *(ushort *)((int)puVar17 + 0x1e) = uVar4;
      *(undefined4 *)(puVar22 + 1) = uVar18;
      *puVar22 = uVar24;
      iVar9 = iVar9 + 1;
      *(undefined8 *)((int)puVar17 + 0x34) = uVar28;
      *(ulonglong *)((int)puVar17 + 0x3c) = CONCAT71(local_67,uStack_68);
      *(undefined8 *)((int)puVar17 + 0x3d) = uVar25;
      *(undefined8 *)((int)puVar17 + 0x45) = uVar27;
      *(uint *)(puVar17 + 6) = uVar21;
      if (iVar9 == 8) {
        uVar10 = (uint)((int)puVar7 - (int)param_2 == -0x50);
        uVar8 = 0;
        goto LAB_001ff926;
      }
      iVar13 = iVar13 + 0x50;
      puVar16 = puVar7 + 10;
      puVar19 = puVar7;
    } while (puVar7 + 10 != param_2);
LAB_001ff912:
    uVar8 = 1;
  }
LAB_001ff926:
  if ((int)__stack_chk_guard == iVar5) {
    uVar10 = uVar10 & 1;
  }
  if ((int)__stack_chk_guard == iVar5) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar8 | uVar10);
}


// ==== 001ff940  _INIT_50  size=254

void _INIT_50(void)

{
  undefined1 auVar1 [16];
  byte local_2c;
  undefined *local_2b;
  undefined4 local_24;
  
  DAT_00688925 = 0;
  DAT_00688921 = 0x6c6c756e;
  DAT_00688920 = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_00688920,&DAT_00594938);
  local_2c = 6;
  local_2b = &DAT_00656e4f;
  FUN_001919b4(&DAT_00688850,&local_2c,&DAT_000947bf,"Three",&DAT_0008c3ad,"Start","Bumper",
               "JoystickButton","DPadUp","DPadDown","DPadLeft","DPadRight","Home","JoystickAxes",
               "Trigger","ThumbUp","IndexPoint");
  if ((local_2c & 1) != 0) {
    __wrap__ZdlPv(local_24);
  }
  __cxa_atexit(0x1920bd,&DAT_00688850,&DAT_00594938);
  auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar1._0_8_ = 0x3f8000003f800000;
  auVar1 = auVar1 << 0x40 | auVar1;
  DAT_00688930._0_4_ = *(undefined4 *)auVar1;
  DAT_00688930._4_4_ = *(undefined4 *)(auVar1 + (undefined1  [16])0x4);
  DAT_00688938._0_4_ = *(undefined4 *)(auVar1 + (undefined1  [16])0x8);
  DAT_00688938._4_4_ = *(undefined4 *)(auVar1 + (undefined1  [16])0xc);
  DAT_00688940 = 0x3df5c28f00000000;
  DAT_00688948 = 0x3f8000003ef0a3d7;
  DAT_00688950._0_4_ = (undefined4)DAT_00688930;
  DAT_00688950._4_4_ = DAT_00688930._4_4_;
  DAT_00688958._0_4_ = (undefined4)DAT_00688938;
  DAT_00688958._4_4_ = DAT_00688938._4_4_;
  DAT_00688910 = FUN_001f7700();
  return;
}


// ==== 001ffacc  FUN_001ffacc  size=52

void FUN_001ffacc(undefined4 *param_1,int param_2)

{
  *param_1 = &PTR_FUN_0019220e_1_00580034;
  param_1[1] = param_2;
  if (param_2 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/Shaka/HitTestableAdapter.cpp",
                 "%s:%d: Invariant failure (%s).Provided HitTestable is null. Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/Input/Shaka/HitTestableAdapter.cpp",0x16);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return;
}


// ==== 001ffc7c  FUN_001ffc7c  size=574

undefined4
FUN_001ffc7c(int param_1,int param_2,undefined4 param_3,float param_4,undefined8 *param_5)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float local_e4;
  float local_e0;
  float local_dc;
  undefined8 local_d8;
  undefined4 local_d0;
  undefined1 auStack_c8 [8];
  byte local_c0;
  undefined4 local_b8;
  byte local_b4;
  undefined4 local_ac;
  undefined1 auStack_a4 [24];
  float local_8c;
  float local_88;
  float local_84;
  char local_6c;
  char local_6b;
  char local_6a;
  undefined1 auStack_68 [12];
  float local_5c;
  float local_58;
  float local_54;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  
  FUN_0021bd10(&local_28,param_3);
  local_2c = 0.0;
  local_34 = 0.0;
  local_30 = 0.0;
  iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x20))
                    (*(int **)(param_1 + 4),&local_28,&local_34,&local_38);
  if (param_4 == 0.0) {
    param_4 = 100.0;
  }
  if (iVar1 != 0) {
    if ((int)((uint)(local_38 < 0.0) << 0x1f) < 0) {
      fVar2 = local_34 * local_38;
      fVar3 = local_30 * local_38;
      fVar4 = local_2c * local_38;
      local_38 = -local_38;
      local_28 = local_28 - (fVar2 + fVar2);
      local_24 = local_24 - (fVar3 + fVar3);
      local_20 = local_20 - (fVar4 + fVar4);
    }
    if ((int)((uint)(local_38 < 0.001) << 0x1f) < 0) {
      param_4 = param_4 + 0.01;
      local_28 = local_34 * 0.01 + local_28;
      local_24 = local_30 * 0.01 + local_24;
      local_20 = local_2c * 0.01 + local_20;
    }
    local_40 = local_24 - param_4 * local_30;
    local_3c = local_20 - param_4 * local_2c;
    local_44 = local_28 - param_4 * local_34;
    (**(code **)(**(int **)(param_1 + 4) + 0x24))
              (auStack_c8,*(int **)(param_1 + 4),&local_28,&local_44);
    if (local_6c != '\0') {
      if ((local_6b != '\0') || (param_2 == 0)) {
        FUN_0021bd10(&local_d8,auStack_a4);
        local_e4 = -local_8c;
        local_e0 = -local_88;
        local_dc = -local_84;
        *(undefined4 *)(param_5 + 1) = local_d0;
        *param_5 = local_d8;
        FUN_0021bd10(&local_d8,&local_e4);
LAB_001ffe88:
        *(undefined4 *)((int)param_5 + 0x14) = local_d0;
        *(undefined8 *)((int)param_5 + 0xc) = local_d8;
        if ((local_b4 & 1) != 0) {
          __wrap__ZdlPv(local_ac);
        }
        if ((local_c0 & 1) != 0) {
          __wrap__ZdlPv(local_b8);
        }
        return 1;
      }
      if (local_6a != '\0') {
        FUN_0021bd10(&local_d8,auStack_68);
        local_e4 = -local_5c;
        local_e0 = -local_58;
        local_dc = -local_54;
        *(undefined4 *)(param_5 + 1) = local_d0;
        *param_5 = local_d8;
        FUN_0021bd10(&local_d8,&local_e4);
        goto LAB_001ffe88;
      }
    }
    if ((local_b4 & 1) != 0) {
      __wrap__ZdlPv(local_ac);
    }
    if ((local_c0 & 1) != 0) {
      __wrap__ZdlPv(local_b8);
    }
  }
  return 0;
}


// ==== 002004c4  FUN_002004c4  size=66

undefined4 * FUN_002004c4(undefined4 *param_1)

{
  int *piVar1;
  
  FUN_004cb6e8(*param_1,param_1[1],param_1[2],param_1[3]);
  FUN_004cb6e8(param_1[4],param_1[5],param_1[6],param_1[7]);
  FUN_004c8e80(param_1 + 0x20);
  piVar1 = (int *)param_1[0x17];
  param_1[0x17] = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  piVar1 = (int *)param_1[0xd];
  param_1[0xd] = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  return param_1;
}


// ==== 00200538  FUN_00200538  size=946

void FUN_00200538(int param_1,int *param_2,int *param_3,undefined4 param_4,double param_5)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  float *pfVar4;
  float *pfVar5;
  bool bVar6;
  bool bVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  
  fVar12 = *(float *)(param_1 + 0x7c);
  bVar6 = *(int *)(param_1 + 0x20) != 0;
  cVar1 = '\0';
  if (bVar6) {
    cVar1 = *(char *)(param_1 + 0x3c);
  }
  if (bVar6 && cVar1 != '\0') {
    bVar6 = true;
  }
  else if (*(int *)(param_1 + 0x24) == 0) {
    bVar6 = false;
  }
  else {
    bVar6 = *(char *)(param_1 + 100) != '\0';
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  if ((param_2 == (int *)0x0) || (iVar2 = (**(code **)(*param_2 + 0x30))(param_2), iVar2 != 2)) {
joined_r0x0020068a:
    if (param_3 == (int *)0x0) goto LAB_0020084c;
LAB_0020068e:
    iVar2 = (**(code **)(*param_3 + 0x30))(param_3);
    if (iVar2 != 2) goto LAB_0020084c;
    *(undefined4 *)(param_1 + 0x24) = 1;
    (**(code **)(*param_3 + 0x28))(&local_68,param_3);
    iVar2 = FUN_002088da(param_3);
    iVar2 = iVar2 * 0x10;
    fVar8 = *(float *)(&DAT_000d51a8 + iVar2);
    fVar9 = *(float *)(&DAT_000d51ac + iVar2);
    fVar10 = *(float *)(&DAT_000d51b0 + iVar2);
    fVar11 = *(float *)(&DAT_000d51b4 + iVar2);
    *(float *)(param_1 + 0x58) =
         fVar8 * local_48 + fVar9 * local_44 + fVar10 * local_40 + fVar11 * local_3c;
    *(float *)(param_1 + 0x54) =
         fVar8 * local_58 + fVar9 * local_54 + fVar10 * local_50 + fVar11 * local_4c;
    *(float *)(param_1 + 0x50) =
         local_68 * fVar8 + local_64 * fVar9 + local_60 * fVar10 + local_5c * fVar11;
    uVar3 = (**(code **)(*param_3 + 0x34))(param_3);
    *(undefined4 *)(param_1 + 0x60) = uVar3;
    iVar2 = (**(code **)(*param_3 + 0x38))(param_3);
    if ((iVar2 != 0) && (*(char *)(param_1 + 100) == '\0')) {
      *(double *)(param_1 + 0x68) = param_5;
    }
    *(char *)(param_1 + 100) = (char)iVar2;
    if (fVar12 == 0.0) {
      *(undefined4 *)(param_1 + 0x68) = 0;
      *(undefined4 *)(param_1 + 0x6c) = 0;
      *(undefined4 *)(param_1 + 0x70) = 0x3f800000;
      return;
    }
    if (iVar2 == 0) {
      fVar12 = 1.0;
    }
    else {
      local_6c = 0.0;
      local_70 = 1.0;
      local_68 = (float)((param_5 - *(double *)(param_1 + 0x68)) /
                        (double)*(float *)(param_1 + 0x7c));
      pfVar5 = &local_68;
      if (1.0 < local_68) {
        pfVar5 = &local_70;
      }
      pfVar4 = &local_6c;
      if (-1 < (int)((uint)(local_68 < 0.0) << 0x1f)) {
        pfVar4 = pfVar5;
      }
      fVar12 = *pfVar4;
    }
    *(float *)(param_1 + 0x70) = fVar12;
  }
  else {
    *(undefined4 *)(param_1 + 0x24) = 1;
    (**(code **)(*param_2 + 0x28))(&local_68,param_2);
    iVar2 = FUN_002088da(param_2);
    iVar2 = iVar2 * 0x10;
    fVar8 = *(float *)(&DAT_000d51a8 + iVar2);
    fVar9 = *(float *)(&DAT_000d51ac + iVar2);
    fVar10 = *(float *)(&DAT_000d51b0 + iVar2);
    fVar11 = *(float *)(&DAT_000d51b4 + iVar2);
    *(float *)(param_1 + 0x58) =
         fVar8 * local_48 + fVar9 * local_44 + fVar10 * local_40 + fVar11 * local_3c;
    *(float *)(param_1 + 0x54) =
         fVar8 * local_58 + fVar9 * local_54 + fVar10 * local_50 + fVar11 * local_4c;
    *(float *)(param_1 + 0x50) =
         local_68 * fVar8 + local_64 * fVar9 + local_60 * fVar10 + local_5c * fVar11;
    uVar3 = (**(code **)(*param_2 + 0x34))(param_2);
    *(undefined4 *)(param_1 + 0x60) = uVar3;
    iVar2 = (**(code **)(*param_2 + 0x38))(param_2);
    if ((iVar2 != 0) && (*(char *)(param_1 + 100) == '\0')) {
      *(double *)(param_1 + 0x68) = param_5;
    }
    *(char *)(param_1 + 100) = (char)iVar2;
    if (fVar12 == 0.0) {
      *(undefined4 *)(param_1 + 0x68) = 0;
      *(undefined4 *)(param_1 + 0x6c) = 0;
      *(undefined4 *)(param_1 + 0x70) = 0x3f800000;
      goto joined_r0x0020068a;
    }
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x70) = 0x3f800000;
      goto joined_r0x0020068a;
    }
    local_6c = 0.0;
    local_70 = 1.0;
    local_68 = (float)((param_5 - *(double *)(param_1 + 0x68)) / (double)*(float *)(param_1 + 0x7c))
    ;
    pfVar5 = &local_68;
    if (1.0 < local_68) {
      pfVar5 = &local_70;
    }
    pfVar4 = &local_6c;
    if (-1 < (int)((uint)(local_68 < 0.0) << 0x1f)) {
      pfVar4 = pfVar5;
    }
    *(float *)(param_1 + 0x70) = *pfVar4;
    if (param_3 != (int *)0x0) goto LAB_0020068e;
LAB_0020084c:
    if (fVar12 == 0.0) {
      return;
    }
  }
  bVar7 = *(int *)(param_1 + 0x20) != 0;
  cVar1 = '\0';
  if (bVar7) {
    cVar1 = *(char *)(param_1 + 0x3c);
  }
  if (bVar7 && cVar1 != '\0') {
    bVar7 = true;
    if (!bVar6) {
LAB_0020089a:
      (**(code **)(**(int **)(param_1 + 0x1a4) + 8))
                (*(int **)(param_1 + 0x1a4),"sysgesture1",0x3f800000,"system_gesture",1,0xffffffff);
      return;
    }
  }
  else {
    if (*(int *)(param_1 + 0x24) == 0) {
      if (!bVar6) {
        return;
      }
      goto LAB_002008d2;
    }
    bVar7 = *(char *)(param_1 + 100) != '\0';
    if (bVar7 && !bVar6) goto LAB_0020089a;
  }
  if (bVar7 || !bVar6) {
    return;
  }
LAB_002008d2:
  (**(code **)(**(int **)(param_1 + 0x1a4) + 0x14))(*(int **)(param_1 + 0x1a4),"system_gesture");
  return;
}


// ==== 00200900  FUN_00200900  size=882

void FUN_00200900(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float local_660;
  float local_65c;
  float local_658;
  float local_654;
  float local_650;
  float local_64c;
  float local_648;
  float local_644;
  float local_640;
  float local_63c;
  float local_638;
  float local_634;
  float local_630;
  float local_62c;
  float local_628;
  float local_624;
  undefined4 uStack_1b8;
  undefined4 local_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 local_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 local_17c;
  float local_178;
  float local_174;
  float local_170;
  undefined4 local_16c;
  float local_168;
  float local_164;
  float local_160;
  undefined4 local_15c;
  float local_158;
  float local_154;
  float local_150;
  undefined4 local_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 uStack_130;
  float local_12c;
  undefined4 uStack_128;
  undefined4 local_124;
  undefined4 local_120;
  float fStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 local_110;
  float local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined1 auStack_f8 [64];
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  
  if (*(int *)(param_1 + param_4 * 4 + 0x20) == 1) {
    FUN_003f05d4(&local_b8);
    uVar1 = FUN_003efd2a(param_2);
    FUN_001b4790(&local_660,uVar1);
    iVar5 = param_1 + param_4 * 0x28;
    fVar6 = *(float *)(iVar5 + 0x28);
    uVar1 = 0;
    uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    fVar7 = *(float *)(iVar5 + 0x2c);
    fVar8 = *(float *)(iVar5 + 0x30);
    local_120 = 0;
    local_134 = 0;
    local_110 = 0x3f800000;
    local_fc = 0x3f800000;
    local_14c = 0;
    local_124 = 0x3f800000;
    local_138 = 0x3f800000;
    local_104 = 0;
    local_108 = 0;
    local_100 = 0;
    local_13c = 0x3f800000;
    local_15c = 0;
    local_16c = 0;
    local_10c = 1.0 / (local_624 + local_630 * fVar6 + local_62c * fVar7 + local_628 * fVar8);
    local_12c = local_10c * (local_654 + fVar6 * local_660 + fVar7 * local_65c + fVar8 * local_658);
    fStack_11c = local_10c * (local_644 + fVar6 * local_650 + fVar7 * local_64c + fVar8 * local_648)
    ;
    local_10c = local_10c * (local_634 + fVar6 * local_640 + fVar7 * local_63c + fVar8 * local_638);
    fVar6 = local_b4 * local_b4;
    local_154 = local_b4 * local_b0 + local_b8 * local_ac;
    local_160 = local_b4 * local_b0 - local_b8 * local_ac;
    local_168 = local_b8 * local_b4 + local_b0 * local_ac;
    local_158 = local_b8 * local_b0 - local_b4 * local_ac;
    local_170 = local_b8 * local_b0 + local_b4 * local_ac;
    local_174 = local_b8 * local_b4 - local_b0 * local_ac;
    local_154 = local_154 + local_154;
    local_160 = local_160 + local_160;
    local_158 = local_158 + local_158;
    local_168 = local_168 + local_168;
    fVar7 = local_ac * local_ac - local_b8 * local_b8;
    local_b0 = local_b0 * local_b0;
    local_170 = local_170 + local_170;
    local_174 = local_174 + local_174;
    local_150 = local_b0 + (fVar7 - fVar6);
    local_164 = (fVar6 + fVar7) - local_b0;
    local_178 = ((local_b8 * local_b8 + local_ac * local_ac) - fVar6) - local_b0;
    uStack_148 = uVar2;
    uStack_144 = uVar9;
    uStack_140 = uVar10;
    uStack_130 = uVar2;
    uStack_128 = uVar10;
    uStack_118 = uVar9;
    uStack_114 = uVar10;
    FUN_001a6c6c(&local_660);
    uStack_1b8 = *(undefined4 *)(param_1 + 0x78);
    local_17c = 0x3f800000;
    local_1b4 = uVar1;
    uStack_1b0 = uVar2;
    uStack_1ac = uVar9;
    uStack_1a8 = uVar10;
    uStack_1a4 = uStack_1b8;
    local_1a0 = uVar1;
    uStack_19c = uVar2;
    uStack_198 = uVar9;
    uStack_194 = uVar10;
    local_190 = uStack_1b8;
    local_18c = uVar1;
    uStack_188 = uVar2;
    uStack_184 = uVar9;
    uStack_180 = uVar10;
    FUN_001a6c6c(auStack_f8,&local_660);
    uVar1 = FUN_0036a9f4(*(undefined4 *)(iVar5 + 0x34));
    glBindFramebuffer(0x8ca9,uVar1);
    uVar1 = FUN_00230048(*(undefined4 *)(iVar5 + 0x34));
    uVar2 = FUN_002ffdd8(*(undefined4 *)(iVar5 + 0x34));
    glViewport(0,0,uVar1,uVar2);
    local_178 = 5.05364e-41;
    glInvalidateFramebuffer(0x8ca9,1,&local_178);
    glActiveTexture(*(int *)(param_1 + 0xb4) + 0x84c0);
    glBindTexture(*(undefined4 *)(param_1 + (uint)(param_4 != 0) * 0x10 + 4),
                  *(undefined4 *)(param_1 + (uint)(param_4 != 0) * 0x10));
    FUN_0036a9b8(*(undefined4 *)(iVar5 + 0x34));
    glUniform1f(*(undefined4 *)(param_1 + 0xbc),*(undefined4 *)(iVar5 + 0x38));
    glUniform1f(*(undefined4 *)(param_1 + 200),*(undefined4 *)(iVar5 + 0x48));
    glDrawArrays(5,0,4);
    uVar1 = FUN_0036aa92(*(undefined4 *)(iVar5 + 0x34));
    uVar2 = FUN_0036aaa0(*(undefined4 *)(iVar5 + 0x34));
    FUN_003cdd60(&local_660,uVar1,uVar2);
    iVar5 = FUN_00366c58(param_3);
    iVar3 = FUN_00366c58(param_3);
    FUN_003ce81a(&local_660,iVar5 + 0x40,iVar3 + 0x80,&local_b8,0x3f800000,0x3f800000,auStack_f8,0);
    local_134 = 0;
    local_138 = 0;
    piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0x1a8) + 0x98))();
    (**(code **)(*piVar4 + 0xc))(piVar4,&local_660,&local_138,&local_134);
    FUN_00366c94(param_3,0xc,&local_138);
    FUN_00366c94(param_3,0xc,&local_134);
  }
  return;
}


// ==== 00200c72  FUN_00200c72  size=80

void FUN_00200c72(int param_1,undefined4 param_2,undefined4 param_3)

{
  glUseProgram(*(undefined4 *)(param_1 + 0x80));
  glDisable(0xbe2);
  FUN_00200900(param_1,param_2,param_3,1);
  glActiveTexture(*(int *)(param_1 + 0xb4) + 0x84c0);
  glBindTexture(0xde1,0);
  glUseProgram(0);
  glBindFramebuffer(0x8ca9,0);
  return;
}


// ==== 00200cc4  _INIT_51  size=58

void _INIT_51(void)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if ((DAT_0068896c & 1) != 0) {
    return;
  }
  iVar1 = __wrap___cxa_guard_acquire(&DAT_0068896c);
  if (iVar1 == 0) {
    return;
  }
  DAT_00688960._0_4_ = 0;
  DAT_00688960._4_4_ = 0x3f800000;
  DAT_00688968 = 0;
  __wrap___cxa_guard_release(&DAT_0068896c);
  return;
}


// ==== 00200d08  _INIT_52  size=76

void _INIT_52(void)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if ((DAT_0068897c & 1) != 0) {
    return;
  }
  iVar1 = __wrap___cxa_guard_acquire(&DAT_0068897c);
  if (iVar1 == 0) {
    return;
  }
  DAT_00688970._0_4_ = 0x3f19999a;
  DAT_00688970._4_4_ = 0x3f063f15;
  DAT_00688978 = 0x3edeb853;
  __wrap___cxa_guard_release(&DAT_0068897c);
  return;
}


// ==== 00200d5c  _INIT_53  size=60

void _INIT_53(void)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if ((DAT_0068898c & 1) != 0) {
    return;
  }
  iVar1 = __wrap___cxa_guard_acquire(&DAT_0068898c);
  if (iVar1 == 0) {
    return;
  }
  DAT_00688980._0_4_ = 0x3e4ccccd;
  DAT_00688980._4_4_ = 0x3e4ccccd;
  DAT_00688988 = 0x3e4ccccd;
  __wrap___cxa_guard_release(&DAT_0068898c);
  return;
}


// ==== 00200da0  _INIT_55  size=1468

/* WARNING: Removing unreachable block (ram,0x00201360) */
/* WARNING: Removing unreachable block (ram,0x00201344) */
/* WARNING: Removing unreachable block (ram,0x00201352) */
/* WARNING: Removing unreachable block (ram,0x0020136e) */

void _INIT_55(void)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  basic_string *pbVar12;
  
  DAT_00688c3d = 0x6c6c756e;
  DAT_00688c41 = 0;
  DAT_00688c3c = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_00688c3c,&DAT_00594938);
  DAT_00688c50 = 0x40400000;
  DAT_00688c48 = 0x3f19999a;
  DAT_00688c4c = 0x3f19999a;
  pcVar1 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(pcVar1,"b_button_oculus",0x10);
  pcVar2 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(pcVar2,"b_trigger_grip",0xf);
  pcVar3 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(pcVar3,"b_trigger_front",0x10);
  pcVar4 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(pcVar4,"b_thumbstick",0xd);
  pcVar5 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(pcVar5,"b_thumbstick",0xd);
  pcVar6 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(pcVar6,"b_thumbstick",0xd);
  pcVar7 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(pcVar7,"b_thumbstick",0xd);
  pcVar8 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(pcVar8,"b_thumbstick",0xd);
  pcVar9 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(pcVar9,"b_thumbstick",0xd);
  pcVar10 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(pcVar10,"b_thumbstick",0xd);
  pcVar11 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(pcVar11,"b_thumbstick",0xd);
  DAT_00688c54 = (basic_string *)0x0;
  DAT_00688c58 = (basic_string *)0x0;
  DAT_00688c5c = (basic_string *)0x0;
  pbVar12 = (basic_string *)__wrap__Znwj(0x168);
  DAT_00688c54 = pbVar12;
  DAT_00688c58 = pbVar12;
  DAT_00688c5c = pbVar12 + 0x168;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(pbVar12);
  *(undefined4 *)(pbVar12 + 0x14) = 0;
  *(undefined8 *)(pbVar12 + 0xc) = 0x100000005;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(pbVar12 + 0x18);
  *(undefined4 *)(pbVar12 + 0x2c) = 0;
  *(undefined8 *)(pbVar12 + 0x24) = 0x100000005;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(pbVar12 + 0x30);
  *(undefined4 *)(pbVar12 + 0x44) = 0;
  *(undefined8 *)(pbVar12 + 0x3c) = 0x200000008;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(pbVar12 + 0x48);
  *(undefined4 *)(pbVar12 + 0x5c) = 0;
  *(undefined8 *)(pbVar12 + 0x54) = 0x200000008;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(pbVar12 + 0x60);
  *(undefined4 *)(pbVar12 + 0x74) = 0;
  *(undefined8 *)(pbVar12 + 0x6c) = 0x300000018;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(pbVar12 + 0x78);
  *(undefined4 *)(pbVar12 + 0x8c) = 0;
  *(undefined8 *)(pbVar12 + 0x84) = 0x400000015;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(pbVar12 + 0x90);
  *(undefined4 *)(pbVar12 + 0xa4) = 0;
  *(undefined8 *)(pbVar12 + 0x9c) = 0xd00000010;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(pbVar12 + 0xa8);
  *(undefined4 *)(pbVar12 + 0xbc) = 1;
  *(undefined8 *)(pbVar12 + 0xb4) = 0x50000001d;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(pbVar12 + 0xc0);
  *(undefined4 *)(pbVar12 + 0xd4) = 2;
  *(undefined8 *)(pbVar12 + 0xcc) = 0x600000027;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(pbVar12 + 0xd8);
  *(undefined4 *)(pbVar12 + 0xec) = 3;
  *(undefined8 *)(pbVar12 + 0xe4) = 0x700000022;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(pbVar12 + 0xf0);
  *(undefined4 *)(pbVar12 + 0x104) = 4;
  *(undefined8 *)(pbVar12 + 0xfc) = 0x800000028;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(pbVar12 + 0x108);
  *(undefined4 *)(pbVar12 + 0x11c) = 5;
  *(undefined8 *)(pbVar12 + 0x114) = 0x90000001f;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(pbVar12 + 0x120);
  *(undefined4 *)(pbVar12 + 0x134) = 6;
  *(undefined8 *)(pbVar12 + 300) = 0xa00000024;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(pbVar12 + 0x138);
  *(undefined4 *)(pbVar12 + 0x14c) = 7;
  *(undefined8 *)(pbVar12 + 0x144) = 0xb00000020;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(pbVar12 + 0x150);
  DAT_00688c58 = pbVar12 + 0x168;
  *(undefined4 *)(pbVar12 + 0x164) = 8;
  *(undefined8 *)(pbVar12 + 0x15c) = 0xc00000025;
  __wrap__ZdlPv(pcVar11);
  __wrap__ZdlPv(pcVar10);
  __wrap__ZdlPv(pcVar9);
  __wrap__ZdlPv(pcVar8);
  __wrap__ZdlPv(pcVar7);
  __wrap__ZdlPv(pcVar6);
  __wrap__ZdlPv(pcVar5);
  __wrap__ZdlPv(pcVar4);
  __wrap__ZdlPv(pcVar3);
  __wrap__ZdlPv(pcVar2);
  __wrap__ZdlPv(pcVar1);
  __cxa_atexit(0x2014c9,&DAT_00688c54,&DAT_00594938);
  return;
}


// ==== 002014c8  FUN_002014c8  size=54

undefined4 * FUN_002014c8(undefined4 *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  pbVar3 = (byte *)*param_1;
  if (pbVar3 != (byte *)0x0) {
    pbVar1 = (byte *)param_1[1];
    pbVar2 = pbVar3;
    if (pbVar1 != pbVar3) {
      do {
        pbVar2 = pbVar1 + -0x18;
        if ((*pbVar2 & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(pbVar1 + -0x10));
        }
        pbVar1 = pbVar2;
      } while (pbVar3 != pbVar2);
      pbVar2 = (byte *)*param_1;
    }
    param_1[1] = pbVar3;
    __wrap__ZdlPv(pbVar2);
  }
  return param_1;
}


// ==== 00208624  FUN_00208624  size=14

void FUN_00208624(void)

{
  FUN_0020889c();
  __wrap__ZdlPv();
  return;
}


// ==== 00208632  FUN_00208632  size=466

void FUN_00208632(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  float fVar4;
  float local_70;
  float local_6c;
  float local_68;
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  float local_4c;
  float local_48;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  FUN_003efd30(&local_20,*(undefined4 *)(param_1 + 0x18));
  *param_2 = local_20;
  *param_3 = uStack_1c;
  *param_4 = uStack_18;
  FUN_003efd78(&local_70,*(undefined4 *)(param_1 + 0x18));
  fVar4 = local_70 + local_5c + local_48;
  if (fVar4 <= 0.0) {
    bVar1 = local_70 < local_5c;
    bVar2 = local_70 == local_5c;
    bVar3 = NAN(local_70) || NAN(local_5c);
    if (!bVar2 && !bVar1) {
      bVar1 = local_70 < local_48;
      bVar2 = local_70 == local_48;
      bVar3 = NAN(local_70) || NAN(local_48);
    }
    if (bVar2 || bVar1 != bVar3) {
      if (local_48 < local_5c) {
        local_28 = SQRT(((local_5c + 1.0) - local_70) - local_48);
        local_28 = local_28 + local_28;
        local_24 = (local_68 - local_50) / local_28;
        local_30 = (local_6c + local_60) / local_28;
        local_2c = local_28 * 0.25;
        local_28 = (local_58 + local_4c) / local_28;
      }
      else {
        local_28 = SQRT(((local_48 + 1.0) - local_70) - local_5c);
        local_28 = local_28 + local_28;
        local_24 = (local_60 - local_6c) / local_28;
        local_30 = (local_68 + local_50) / local_28;
        local_2c = (local_58 + local_4c) / local_28;
        local_28 = local_28 * 0.25;
      }
    }
    else {
      local_28 = SQRT(((local_70 + 1.0) - local_5c) - local_48);
      local_28 = local_28 + local_28;
      local_24 = (local_4c - local_58) / local_28;
      local_2c = (local_6c + local_60) / local_28;
      local_30 = local_28 * 0.25;
      local_28 = (local_50 + local_68) / local_28;
    }
  }
  else {
    local_24 = SQRT(fVar4 + 1.0);
    local_24 = local_24 + local_24;
    local_30 = (local_4c - local_58) / local_24;
    local_2c = (local_68 - local_50) / local_24;
    local_28 = (local_60 - local_6c) / local_24;
    local_24 = local_24 * 0.25;
  }
  FUN_00205aac(&local_30,param_5,param_6,param_7);
  return;
}


// ==== 00208804  FUN_00208804  size=94

undefined4 *
FUN_00208804(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  
  *param_1 = &PTR_FUN_0020889c_1_00580214;
  uVar1 = __wrap__Znwj(0x828);
  FUN_001d1a70(uVar1,param_2,param_3,param_4,param_5);
  param_1[1] = uVar1;
  uVar1 = __wrap__Znwj(0x50);
  FUN_003683c0(uVar1,param_2,param_3);
  *(char *)(param_1 + 5) = (char)param_5;
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  param_1[2] = uVar1;
  param_1[3] = 0;
  param_1[4] = param_2;
  return param_1;
}


// ==== 0020889c  FUN_0020889c  size=50

undefined4 * FUN_0020889c(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[2];
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0020889c_1_00580214;
  if (iVar1 != 0) {
    FUN_0036887c();
    __wrap__ZdlPv();
  }
  iVar1 = param_1[1];
  param_1[1] = 0;
  if (iVar1 != 0) {
    FUN_001d2660();
    __wrap__ZdlPv();
  }
  return param_1;
}


// ==== 002088da  FUN_002088da  size=4

undefined1 FUN_002088da(int param_1)

{
  return *(undefined1 *)(param_1 + 0x14);
}


// ==== 0020892c  FUN_0020892c  size=4

void FUN_0020892c(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x15) = param_2;
  return;
}


// ==== 00208930  FUN_00208930  size=96

void FUN_00208930(undefined4 *param_1)

{
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar1._0_8_ = 0x3f8000003f800000;
  auVar1 = auVar1 << 0x40 | auVar1;
  param_1[6] = 0;
  param_1[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[8] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[9] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0x3f80000000000000;
  param_1[10] = 0;
  param_1[0xb] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[0xc] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[0xd] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined8 *)(param_1 + 0x16) = 0x3df5c28f00000000;
  *(undefined8 *)(param_1 + 0x18) = 0x3f8000003ef0a3d7;
  param_1[0x1a] = 2;
  param_1[0x12] = *(undefined4 *)auVar1;
  param_1[0x13] = *(undefined4 *)(auVar1 + (undefined1  [16])0x4);
  param_1[0x14] = *(undefined4 *)(auVar1 + (undefined1  [16])0x8);
  param_1[0x15] = *(undefined4 *)(auVar1 + (undefined1  [16])0xc);
  *(undefined1 *)(param_1 + 0x10) = 1;
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[0x11] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0x7fffffff;
  *param_1 = &DAT_00580260;
  return;
}


// ==== 002089b4  FUN_002089b4  size=58

void FUN_002089b4(void)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if ((DAT_0068896c & 1) != 0) {
    return;
  }
  iVar1 = __wrap___cxa_guard_acquire(&DAT_0068896c);
  if (iVar1 == 0) {
    return;
  }
  DAT_00688960._0_4_ = 0;
  DAT_00688960._4_4_ = 0x3f800000;
  DAT_00688968 = 0;
  __wrap___cxa_guard_release(&DAT_0068896c);
  return;
}


// ==== 00208a90  _INIT_58  size=64

void _INIT_58(void)

{
  DAT_006890bd = 0x6c6c756e;
  DAT_006890bc = 8;
  DAT_006890c1 = 0;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_006890bc,&DAT_00594938);
  DAT_006890c8 = 0;
  DAT_006890cc = 0;
  DAT_006890d0 = 0x3f000000;
  DAT_006890d4 = 0x3f800000;
  DAT_006890d8 = 0x3f800000;
  DAT_006890dc = 0x3f800000;
  return;
}


// ==== 00208adc  FUN_00208adc  size=766

int * FUN_00208adc(int *param_1,int param_2,undefined4 param_3,int param_4,int param_5,int param_6,
                  undefined4 param_7,undefined4 param_8,int param_9)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  int local_68;
  int iStack_64;
  float local_60;
  float fStack_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  
  param_1[4] = param_5;
  param_1[5] = param_6;
  param_1[2] = param_4;
  *param_1 = DAT_005949f0;
  param_1[1] = param_2;
  DAT_005949f0 = DAT_005949f0 + 1;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(param_1 + 6));
  param_1[9] = param_9;
  iVar7 = __wrap__Znwj(0x70);
  FUN_001eb0f0(iVar7,param_2,param_9,param_3);
  iVar8 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar1 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iVar2 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0x16] = 0;
  param_1[0x17] = iVar8;
  param_1[0x18] = iVar1;
  param_1[0x19] = iVar2;
  param_1[0x11] = 0;
  param_1[0x12] = iVar8;
  param_1[0x13] = iVar1;
  param_1[0x14] = iVar2;
  param_1[0x1b] = 0;
  param_1[0x1c] = iVar8;
  param_1[0x1d] = iVar1;
  param_1[0x1e] = iVar2;
  *(undefined4 *)((int)param_1 + 0x75) = 0;
  *(int *)((int)param_1 + 0x79) = iVar8;
  *(int *)((int)param_1 + 0x7d) = iVar1;
  *(int *)((int)param_1 + 0x81) = iVar2;
  param_1[10] = iVar7;
  param_1[0xb] = 0x3f800000;
  param_1[0x26] = 0;
  param_1[0x27] = iVar8;
  param_1[0x28] = iVar1;
  param_1[0x29] = iVar2;
  param_1[0x1a] = 0x3f800000;
  param_1[0x15] = 0x3f800000;
  param_1[0x10] = 0x3f800000;
  param_1[0x25] = 0x3f800000;
  param_1[0x2a] = 0;
  param_1[0x2b] = iVar8;
  param_1[0x2c] = iVar1;
  param_1[0x2d] = iVar2;
  param_1[0x32] = 0;
  param_1[0x33] = iVar8;
  param_1[0x34] = iVar1;
  param_1[0x35] = iVar2;
  param_1[0x2e] = 0;
  param_1[0x2f] = iVar8;
  param_1[0x30] = iVar1;
  param_1[0x31] = iVar2;
  *(undefined4 *)((int)param_1 + 0xd2) = 0;
  *(int *)((int)param_1 + 0xd6) = iVar8;
  *(int *)((int)param_1 + 0xda) = iVar1;
  *(int *)((int)param_1 + 0xde) = iVar2;
  iVar6 = DAT_00688988;
  iVar7 = DAT_00688978;
  param_1[0xc] = 0;
  param_1[0xd] = iVar8;
  param_1[0xe] = iVar1;
  param_1[0xf] = iVar2;
  uVar5 = DAT_00688980;
  uVar4 = DAT_00688970;
  uVar3 = DAT_00688960;
  param_1[0x31] = iVar6;
  iVar8 = DAT_00688968;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x24] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x2e] = iVar7;
  param_1[0x2b] = iVar8;
  *(undefined8 *)(param_1 + 0x2c) = uVar4;
  *(undefined8 *)(param_1 + 0x2f) = uVar5;
  *(undefined8 *)(param_1 + 0x29) = uVar3;
  local_60 = 0.0;
  FUN_00209450(param_1 + 0x35,0x100,&local_60);
  iVar8 = FUN_003820a4(param_1[9]);
  fStack_5c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_58 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_54 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0xb] = 0x3f800000;
  param_1[0x15] = 0x3f800000;
  param_1[0x16] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0x3f800000;
  param_1[0x10] = 0x3f800000;
  param_1[0x11] = 0;
  local_60 = 0.0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x12] = iVar8;
  param_1[0xc] = 0;
  param_1[0xd] = (int)fStack_5c;
  param_1[0xe] = (int)local_58;
  param_1[0xf] = (int)local_54;
  local_4c = 0.0;
  local_50 = 0.0;
  FUN_001dd3e8(param_1[1],&local_60);
  fVar9 = (local_60 + local_54) * 0.5;
  fVar11 = (fStack_5c + local_50) * 0.5;
  fVar13 = (local_58 + local_4c) * 0.5;
  fVar15 = local_54 - fVar9;
  fVar16 = local_50 - fVar11;
  fVar19 = local_4c - fVar13;
  fVar18 = 1.0 / ((float)param_1[0x1a] +
                 fVar9 * (float)param_1[0x17] + fVar11 * (float)param_1[0x18] +
                 fVar13 * (float)param_1[0x19]);
  fVar14 = fVar18 * ((float)param_1[0x16] +
                    fVar9 * (float)param_1[0x13] + fVar11 * (float)param_1[0x14] +
                    fVar13 * (float)param_1[0x15]);
  fVar12 = ABS(fVar15 * (float)param_1[0x13]) + ABS(fVar16 * (float)param_1[0x14]) +
           ABS(fVar19 * (float)param_1[0x15]);
  fVar10 = fVar18 * ((float)param_1[0xe] +
                    fVar9 * (float)param_1[0xb] + fVar11 * (float)param_1[0xc] +
                    fVar13 * (float)param_1[0xd]);
  fVar17 = ABS(fVar15 * (float)param_1[0xf]) + ABS(fVar16 * (float)param_1[0x10]) +
           ABS(fVar19 * (float)param_1[0x11]);
  fVar18 = fVar18 * ((float)param_1[0x12] +
                    fVar9 * (float)param_1[0xf] + fVar11 * (float)param_1[0x10] +
                    fVar13 * (float)param_1[0x11]);
  fVar9 = ABS(fVar15 * (float)param_1[0xb]) + ABS(fVar16 * (float)param_1[0xc]) +
          ABS(fVar19 * (float)param_1[0xd]);
  param_1[0x20] = (int)(fVar12 + fVar14);
  param_1[0x1d] = (int)(fVar14 - fVar12);
  param_1[0x1f] = (int)(fVar17 + fVar18);
  param_1[0x1c] = (int)(fVar18 - fVar17);
  param_1[0x1e] = (int)(fVar9 + fVar10);
  param_1[0x1b] = (int)(fVar10 - fVar9);
  std::__ndk1::chrono::system_clock::now();
  param_1[0x40] = local_68;
  param_1[0x41] = iStack_64;
  *(undefined1 *)(param_1 + 0x3e) = 1;
  return param_1;
}


// ==== 00208e2c  FUN_00208e2c  size=4

undefined4 FUN_00208e2c(int param_1)

{
  return *(undefined4 *)(param_1 + 0x28);
}


// ==== 00208e30  FUN_00208e30  size=4

int FUN_00208e30(int param_1)

{
  return param_1 + 0x6c;
}


// ==== 00208e40  FUN_00208e40  size=668

undefined4
FUN_00208e40(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,double param_5)

{
  char cVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float local_68;
  undefined4 uStack_64;
  float local_60;
  float local_5c;
  float local_58;
  float fStack_54;
  float local_50;
  float local_4c;
  float fStack_48;
  float local_44;
  float local_40;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  local_58 = 0.0;
  fStack_54 = 0.0;
  local_50 = 0.0;
  local_4c = 1.0;
  local_44 = 0.0;
  local_40 = 0.0;
  fStack_48 = 0.0;
  iVar2 = FUN_001dd440(*(undefined4 *)(param_1 + 4),0x14,SUB84(param_5,0),
                       (int)((ulonglong)param_5 >> 0x20),&local_58,*(undefined4 *)(param_1 + 8));
  *(char *)(param_1 + 0xe0) = (char)iVar2;
  if (iVar2 != 0 && *(char *)(param_1 + 0x84) != '\0') {
    if (((ABS(*(float *)(param_1 + 0x98) - fStack_48) <= 0.002) &&
        (ABS(*(float *)(param_1 + 0x9c) - local_44) <= 0.002)) &&
       (ABS(*(float *)(param_1 + 0xa0) - local_40) <= 0.002)) {
      fVar5 = local_58 * *(float *)(param_1 + 0x88) + fStack_54 * *(float *)(param_1 + 0x8c) +
              local_50 * *(float *)(param_1 + 0x90) + local_4c * *(float *)(param_1 + 0x94);
      fVar6 = -fVar5;
      if (0.0 <= fVar5) {
        fVar6 = fVar5;
      }
      if (0.998 <= fVar6) goto LAB_00208fb6;
    }
    FUN_002095d8(&local_38,param_1 + 0x88,&local_58,0x3f59999a);
    local_58 = local_38;
    fStack_54 = fStack_34;
    local_50 = fStack_30;
    local_4c = fStack_2c;
    local_44 = *(float *)(param_1 + 0x9c) * 0.14999998 + local_44 * 0.85;
    local_40 = *(float *)(param_1 + 0xa0) * 0.14999998 + local_40 * 0.85;
    fStack_48 = *(float *)(param_1 + 0x98) * 0.14999998 + fStack_48 * 0.85;
  }
LAB_00208fb6:
  fStack_34 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_30 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_2c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_38 = 0.0;
  FUN_001da0a4(*(undefined4 *)(param_1 + 4),&local_38,*(undefined4 *)(param_1 + 8));
  FUN_001eb350(*(undefined4 *)(param_1 + 0x28),param_2,param_3);
  *(undefined1 *)(param_1 + 0xf0) = 0;
  if (*(char *)(param_1 + 0xe0) == '\0') {
    param_5 = param_5 - *(double *)(param_1 + 0xe8);
    if ((int)((uint)(param_5 < 1.0) << 0x1f) < 0) {
      cVar1 = *(char *)(param_1 + 0xf8);
      *(undefined4 *)(param_1 + 0xf4) = 0;
    }
    else {
      param_5 = param_5 + -1.0;
      local_68 = (float)(param_5 + param_5);
      local_5c = 0.0;
      *(bool *)(param_1 + 0xf0) = 0.5 < param_5;
      local_60 = 1.0;
      pfVar4 = &local_60;
      if (local_68 <= 1.0) {
        pfVar4 = &local_68;
      }
      pfVar3 = &local_5c;
      if (-1 < (int)((uint)(local_68 < 0.0) << 0x1f)) {
        pfVar3 = pfVar4;
      }
      cVar1 = *(char *)(param_1 + 0xf8);
      *(float *)(param_1 + 0xf4) = *pfVar3;
    }
    if (cVar1 == '\0') {
      std::__ndk1::chrono::system_clock::now();
      *(float *)(param_1 + 0x100) = local_68;
      *(undefined4 *)(param_1 + 0x104) = uStack_64;
      *(undefined1 *)(param_1 + 0xf8) = 1;
      return 1;
    }
  }
  else {
    *(double *)(param_1 + 0xe8) = param_5;
    *(undefined1 *)(param_1 + 0xf8) = 0;
    *(undefined4 *)(param_1 + 0xf4) = 0;
    *(undefined1 *)(param_1 + 0xe1) = 1;
    *(undefined1 *)(param_1 + 0x84) = 1;
    *(float *)(param_1 + 0x88) = local_58;
    *(float *)(param_1 + 0x8c) = fStack_54;
    *(float *)(param_1 + 0x90) = local_50;
    *(float *)(param_1 + 0x94) = local_4c;
    *(ulonglong *)(param_1 + 0x94) = CONCAT44(fStack_48,local_4c);
    *(ulonglong *)(param_1 + 0x9c) = CONCAT44(local_40,local_44);
  }
  return 1;
}


// ==== 00209104  FUN_00209104  size=308

void FUN_00209104(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int *unaff_r11;
  
  if (*(char *)(param_1 + 0xe1) != '\0') {
    if (*(char *)(param_1 + 0xf0) != '\0') {
      return;
    }
    iVar3 = FUN_00209134(param_1,param_2,param_4);
    if (iVar3 != 0) {
      iVar3 = *(int *)(param_1 + 0x28);
      if (((*(int *)(iVar3 + 0x4c) != 0) && (*(char *)(iVar3 + 0x6d) == '\0')) &&
         (piVar5 = *(int **)(iVar3 + 0x34), piVar5 != (int *)0x0)) {
        uVar7 = *(uint *)(iVar3 + 0x44);
        if (uVar7 != 0) {
joined_r0x001eb72a:
          if (uVar7 != 0) {
            uVar6 = piVar5[2];
            uVar1 = uVar7 - (uVar7 >> 1 & 0x55555555);
            uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
            uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
            if (uVar1 < 2) {
              uVar4 = uVar7 - 1 & uVar6;
            }
            else {
              uVar4 = uVar6;
              if (uVar7 <= uVar6) {
                FUN_0057a3fc(uVar6,uVar7);
                uVar4 = extraout_r1;
              }
            }
            piVar2 = *(int **)(*(int *)(iVar3 + 0x40) + uVar4 * 4);
            if (piVar2 != (int *)0x0) {
              unaff_r11 = (int *)*piVar2;
            }
            if (piVar2 != (int *)0x0 && unaff_r11 != (int *)0x0) {
              if (uVar1 < 2) {
                do {
                  if (unaff_r11[1] == uVar6) {
                    if (unaff_r11[2] == uVar6) goto LAB_001eb7f4;
                  }
                  else if ((unaff_r11[1] & uVar7 - 1) != uVar4) break;
                  unaff_r11 = (int *)*unaff_r11;
                } while (unaff_r11 != (int *)0x0);
              }
              else {
                do {
                  uVar1 = unaff_r11[1];
                  if (uVar1 == uVar6) {
                    if (unaff_r11[2] == uVar6) goto LAB_001eb7f4;
                  }
                  else {
                    if (uVar7 <= uVar1) {
                      FUN_0057a3fc(uVar1,uVar7);
                      uVar1 = extraout_r1_00;
                    }
                    if (uVar1 != uVar4) break;
                  }
                  unaff_r11 = (int *)*unaff_r11;
                } while (unaff_r11 != (int *)0x0);
              }
            }
          }
          goto LAB_001eb78c;
        }
        do {
          piVar5 = (int *)*piVar5;
        } while (piVar5 != (int *)0x0);
      }
      return;
    }
  }
  return;
LAB_001eb7f4:
  FUN_001ec85a(piVar5[3],param_3);
LAB_001eb78c:
  piVar5 = (int *)*piVar5;
  if (piVar5 == (int *)0x0) {
    return;
  }
  uVar7 = *(uint *)(iVar3 + 0x44);
  goto joined_r0x001eb72a;
}


// ==== 00209134  FUN_00209134  size=744

bool FUN_00209134(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  void *__dest;
  float fVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  void *__src;
  int iVar10;
  int iVar11;
  undefined1 *puVar12;
  undefined4 *puVar13;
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
  undefined8 uVar28;
  
  if (param_3 != 0) {
    puVar4 = *(undefined4 **)(param_3 + 0xf0);
    if (puVar4 < *(undefined4 **)(param_3 + 0xf4)) {
      uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar13 = puVar4 + 0x22;
      *puVar4 = 0xffffffff;
      puVar4[1] = 0;
      puVar4[0x1a] = 0;
      puVar4[0x1b] = uVar7;
      puVar4[0x1c] = uVar2;
      puVar4[0x1d] = uVar3;
      puVar4[0x16] = 0;
      puVar4[0x17] = uVar7;
      puVar4[0x18] = uVar2;
      puVar4[0x19] = uVar3;
      puVar4[0x1e] = 0;
      puVar4[0x1f] = uVar7;
      puVar4[0x20] = uVar2;
      puVar4[0x21] = uVar3;
      puVar4[10] = 0;
      puVar4[0xb] = uVar7;
      puVar4[0xc] = uVar2;
      puVar4[0xd] = uVar3;
      puVar4[6] = 0;
      puVar4[7] = uVar7;
      puVar4[8] = uVar2;
      puVar4[9] = uVar3;
      puVar4[0xe] = 0;
      puVar4[0xf] = uVar7;
      puVar4[0x10] = uVar2;
      puVar4[0x11] = uVar3;
      puVar4[0x12] = 0;
      puVar4[0x13] = uVar7;
      puVar4[0x14] = uVar2;
      puVar4[0x15] = uVar3;
      puVar4[2] = 0;
      puVar4[3] = uVar7;
      puVar4[4] = uVar2;
      puVar4[5] = uVar3;
      puVar4[0x19] = 0;
      puVar4[0x1a] = uVar7;
      puVar4[0x1b] = uVar2;
      puVar4[0x1c] = uVar3;
      puVar4[0x1d] = 0;
      puVar4[0x1e] = uVar7;
      puVar4[0x1f] = uVar2;
      puVar4[0x20] = uVar3;
      puVar4[9] = 0x3f800000;
      puVar4[10] = 0x3f800000;
      puVar4[0xb] = 0x3f800000;
      puVar4[0xc] = 0;
      puVar4[0xd] = 0;
      puVar4[0xe] = 0;
      *(undefined4 **)(param_3 + 0xf0) = puVar13;
    }
    else {
      FUN_00209840(param_3 + 0xec);
      puVar13 = *(undefined4 **)(param_3 + 0xf0);
    }
    puVar13[-0x22] = *param_1;
    puVar13[-0x13] = param_1[0x3d];
    uVar28 = *(undefined8 *)(param_1 + 0x2f);
    puVar13[-0x10] = param_1[0x31];
    *(undefined8 *)(puVar13 + -0x12) = uVar28;
    uVar28 = *(undefined8 *)(param_1 + 0x2c);
    puVar13[-0xd] = param_1[0x2e];
    *(undefined8 *)(puVar13 + -0xf) = uVar28;
    uVar28 = *(undefined8 *)(param_1 + 0x29);
    puVar13[-10] = param_1[0x2b];
    *(undefined8 *)(puVar13 + -0xc) = uVar28;
    uVar7 = param_1[5];
    puVar13[-6] = param_1[4];
    puVar13[-5] = uVar7;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              (puVar13 + -4),(basic_string *)(param_1 + 6));
    iVar10 = 0;
    iVar11 = 0;
    do {
      if (*(float *)(param_1[0x35] + iVar10) != 0.0) {
        puVar8 = (undefined1 *)puVar13[-8];
        uVar1 = (undefined1)iVar11;
        if (puVar8 < (undefined1 *)puVar13[-7]) {
          *puVar8 = uVar1;
          puVar13[-8] = puVar8 + 1;
        }
        else {
          __src = (void *)puVar13[-9];
          puVar8 = puVar8 + -(int)__src;
          puVar9 = puVar8 + 1;
          if ((int)puVar9 < 0) {
                    /* WARNING: Subroutine does not return */
            std::__ndk1::__vector_base_common<true>::__throw_length_error();
          }
          uVar5 = (int)puVar13[-7] - (int)__src;
          if (puVar9 <= (undefined1 *)(uVar5 * 2)) {
            puVar9 = (undefined1 *)(uVar5 * 2);
          }
          if (0x3ffffffe < uVar5) {
            puVar9 = (undefined1 *)0x7fffffff;
          }
          if (puVar9 == (undefined1 *)0x0) {
            __dest = (void *)0x0;
            *puVar8 = uVar1;
            puVar12 = puVar8;
          }
          else {
            __dest = (void *)__wrap__Znwj(puVar9);
            puVar12 = (undefined1 *)((int)__dest + (int)puVar8);
            *puVar12 = uVar1;
          }
          if (0 < (int)puVar8) {
            memcpy(__dest,__src,(size_t)puVar8);
            __src = (void *)puVar13[-9];
          }
          puVar13[-9] = __dest;
          puVar13[-8] = puVar12 + 1;
          puVar13[-7] = (undefined1 *)((int)__dest + (int)puVar9);
          if (__src != (void *)0x0) {
            __wrap__ZdlPv(__src);
          }
        }
      }
      iVar11 = iVar11 + 1;
      iVar10 = iVar10 + 4;
    } while (iVar11 != 0x100);
    fVar6 = (float)FUN_003820a4(param_1[9]);
    fVar16 = (float)param_1[0x22];
    fVar21 = (float)param_1[0x25];
    fVar22 = fVar16 * 0.0;
    fVar18 = (float)param_1[0x23];
    fVar25 = fVar21 * 0.0;
    fVar19 = (float)param_1[0x24];
    fVar20 = fVar18 * 0.0;
    fVar14 = fVar19 * 0.0;
    fVar17 = ((fVar25 - fVar22) - fVar6 * fVar18) - fVar14;
    fVar26 = (fVar25 + fVar22 + fVar20) - fVar6 * fVar19;
    fVar15 = fVar14 + fVar20 + (fVar6 * fVar21 - fVar22);
    fVar24 = fVar14 + ((fVar25 + fVar6 * fVar16) - fVar20);
    fVar27 = (float)param_1[0x26];
    fVar6 = (float)param_1[0x27];
    fVar23 = (float)param_1[0x28];
    puVar13[-0x20] = (fVar25 + fVar16 + fVar20) - fVar14;
    puVar13[-0x1f] = fVar14 + fVar18 + (fVar25 - fVar22);
    puVar13[-0x1e] = fVar19 + ((fVar25 + fVar22) - fVar20);
    puVar13[-0x1d] = ((fVar21 - fVar22) - fVar20) - fVar14;
    puVar13[-0x1c] =
         fVar27 + fVar18 * fVar24 + ((fVar21 * fVar26 - fVar16 * fVar17) - fVar19 * fVar15);
    puVar13[-0x1b] =
         fVar6 + ((fVar21 * fVar15 + (fVar19 * fVar26 - fVar18 * fVar17)) - fVar16 * fVar24);
    puVar13[-0x1a] =
         fVar23 + fVar21 * fVar24 + fVar16 * fVar15 + (-(fVar18 * fVar26) - fVar19 * fVar17);
  }
  return param_3 != 0;
}


// ==== 00209420  FUN_00209420  size=272

void FUN_00209420(int param_1,undefined4 param_2,uint param_3,undefined4 param_4,undefined4 param_5,
                 int param_6)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  
  if (*(int *)(param_1 + 0x10) != 1 || *(int *)(param_1 + 0x14) != 2) {
    return;
  }
  piVar1 = (int *)FUN_0053e028();
  uVar5 = piVar1[1];
  if (uVar5 == 0) {
    return;
  }
  uVar2 = uVar5 - (uVar5 >> 1 & 0x55555555);
  uVar2 = (uVar2 & 0x33333333) + (uVar2 >> 2 & 0x33333333);
  uVar2 = (uVar2 + (uVar2 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
  if (uVar2 < 2) {
    uVar4 = uVar5 - 1 & param_3;
  }
  else {
    uVar4 = param_3;
    if (uVar5 <= param_3) {
      FUN_0057a3fc(param_3,uVar5);
      uVar4 = extraout_r1;
    }
  }
  piVar3 = *(int **)(*piVar1 + uVar4 * 4);
  if (piVar3 != (int *)0x0) {
    piVar1 = (int *)*piVar3;
  }
  if (piVar3 == (int *)0x0 || piVar1 == (int *)0x0) {
    return;
  }
  if (1 < uVar2) {
    do {
      uVar2 = piVar1[1];
      if (uVar2 == param_3) {
        piVar3 = piVar1;
        if (piVar1[2] == param_3) goto LAB_00209b3a;
      }
      else {
        if (uVar5 <= uVar2) {
          FUN_0057a3fc(uVar2,uVar5);
          uVar2 = extraout_r1_00;
        }
        if (uVar2 != uVar4) {
          return;
        }
      }
      piVar1 = (int *)*piVar1;
      if (piVar1 == (int *)0x0) {
        return;
      }
    } while( true );
  }
  do {
    if (piVar1[1] == param_3) {
      piVar3 = piVar1;
      if (piVar1[2] == param_3) break;
    }
    else if ((piVar1[1] & uVar5 - 1) != uVar4) {
      return;
    }
    piVar1 = (int *)*piVar1;
    if (piVar1 == (int *)0x0) {
      return;
    }
  } while( true );
  while (piVar1[2] == param_3) {
LAB_00209b3a:
    piVar1 = (int *)*piVar1;
    if (piVar1 == (int *)0x0) break;
  }
  if (piVar1 != piVar3) {
    uVar6 = 0;
    if (param_6 != 0) {
      uVar6 = 0x3f800000;
    }
    do {
      *(undefined4 *)(*(int *)(param_1 + 0xd4) + piVar3[3] * 4) = uVar6;
      piVar3 = (int *)*piVar3;
    } while (piVar3 != piVar1);
  }
  return;
}


// ==== 00209440  FUN_00209440  size=10

void FUN_00209440(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_2 + 0x104);
  *param_1 = *(undefined4 *)(param_2 + 0x100);
  param_1[1] = uVar1;
  return;
}


// ==== 0020944a  FUN_0020944a  size=6

undefined1 FUN_0020944a(int param_1)

{
  return *(undefined1 *)(param_1 + 0xe0);
}


// ==== 00209450  FUN_00209450  size=386

void FUN_00209450(int *param_1,uint param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  int iVar2;
  undefined8 *puVar3;
  uint uVar4;
  undefined8 *puVar5;
  void *__src;
  size_t __n;
  undefined8 *puVar6;
  uint uVar7;
  undefined8 *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined8 *puVar12;
  bool bVar13;
  bool bVar14;
  
  puVar8 = (undefined8 *)param_1[1];
  if (param_2 <= (uint)(param_1[2] - (int)puVar8 >> 2)) {
    puVar3 = puVar8;
    if (param_2 != 0) {
      puVar3 = (undefined8 *)((int)puVar8 + param_2 * 4);
      uVar9 = param_2 * 4 - 4;
      if (0xb < uVar9) {
        bVar14 = puVar8 <= (undefined8 *)((int)param_3 + 1);
        bVar13 = (undefined8 *)((int)param_3 + 1) == puVar8;
        if (bVar14 && !bVar13) {
          bVar14 = param_3 <= puVar3;
          bVar13 = puVar3 == param_3;
        }
        if (!bVar14 || bVar13) {
          uVar1 = CONCAT44(*(undefined4 *)param_3,*(undefined4 *)param_3);
          uVar10 = (uVar9 >> 2) + 1;
          uVar4 = uVar10 & 0xfffffffc;
          puVar6 = (undefined8 *)((int)puVar8 + uVar4 * 4);
          uVar9 = uVar4;
          do {
            *puVar8 = uVar1;
            puVar8[1] = uVar1;
            puVar8 = puVar8 + 2;
            uVar9 = uVar9 - 4;
          } while (uVar9 != 0);
          puVar8 = puVar6;
          if (uVar10 == uVar4) goto LAB_002095ba;
        }
      }
      do {
        puVar6 = (undefined8 *)((int)puVar8 + 4);
        *(undefined4 *)puVar8 = *(undefined4 *)param_3;
        puVar8 = puVar6;
      } while (puVar3 != puVar6);
    }
LAB_002095ba:
    param_1[1] = (int)puVar3;
    return;
  }
  iVar11 = *param_1;
  uVar10 = (int)puVar8 - iVar11;
  uVar9 = param_2 + ((int)uVar10 >> 2);
  if (0x3fffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  iVar2 = param_1[2] - iVar11;
  uVar4 = iVar2 >> 1;
  if (uVar9 <= uVar4) {
    uVar9 = uVar4;
  }
  if (0x1ffffffe < (uint)(iVar2 >> 2)) {
    uVar9 = 0x3fffffff;
  }
  if (uVar9 == 0) {
    iVar2 = 0;
  }
  else {
    if (0x3fffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar2 = __wrap__Znwj(uVar9 << 2);
  }
  puVar12 = (undefined8 *)(iVar2 + ((int)uVar10 >> 2) * 4);
  uVar4 = param_2 * 4 - 4;
  puVar6 = (undefined8 *)((int)puVar12 + param_2 * 4);
  puVar3 = puVar12;
  if (0xb < uVar4) {
    uVar7 = uVar10 | (int)uVar10 >> 0x1f;
    if (0 < (int)uVar7) {
      uVar7 = 1;
    }
    if ((int)uVar10 < iVar11 - (int)puVar8) {
      uVar10 = iVar11 - (int)puVar8;
    }
    if (((undefined8 *)((int)param_3 + 1) <= puVar12) ||
       ((undefined8 *)(iVar2 + (uVar7 * (uVar10 >> 2) + (uVar4 >> 2)) * 4 + 4) <= param_3)) {
      uVar7 = (uVar4 >> 2) + 1;
      uVar1 = CONCAT44(*(undefined4 *)param_3,*(undefined4 *)param_3);
      uVar4 = uVar7 & 0xfffffffc;
      uVar10 = uVar4;
      do {
        *puVar3 = uVar1;
        puVar3[1] = uVar1;
        puVar3 = puVar3 + 2;
        uVar10 = uVar10 - 4;
      } while (uVar10 != 0);
      puVar3 = (undefined8 *)((int)puVar12 + uVar4 * 4);
      if (uVar7 == uVar4) goto LAB_00209574;
    }
  }
  do {
    puVar5 = (undefined8 *)((int)puVar3 + 4);
    *(undefined4 *)puVar3 = *(undefined4 *)param_3;
    puVar3 = puVar5;
  } while (puVar6 != puVar5);
LAB_00209574:
  __src = (void *)*param_1;
  __n = (int)puVar8 - (int)__src;
  if (0 < (int)__n) {
    memcpy((void *)((int)puVar12 - __n),__src,__n);
    __src = (void *)*param_1;
  }
  *param_1 = (int)((int)puVar12 - __n);
  param_1[1] = (int)puVar6;
  param_1[2] = iVar2 + uVar9 * 4;
  if (__src == (void *)0x0) {
    return;
  }
  __wrap__ZdlPv(__src);
  return;
}


// ==== 002095d8  FUN_002095d8  size=598

void FUN_002095d8(float *param_1,float *param_2,float *param_3,float param_4)

{
  float extraout_r0;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float local_50;
  float local_4c;
  
  fVar1 = *param_3;
  fVar7 = param_2[1];
  fVar5 = param_3[3];
  fVar6 = param_2[2];
  fVar9 = *param_2;
  fVar8 = param_2[3];
  fVar3 = param_3[1];
  fVar4 = param_3[2];
  fVar2 = -(fVar7 * fVar1) - fVar6 * fVar5;
  fVar11 = (fVar8 * fVar3 + (fVar6 * fVar1 - fVar7 * fVar5)) - fVar9 * fVar4;
  fVar10 = ((fVar8 * fVar1 - fVar9 * fVar5) - fVar6 * fVar3) + fVar7 * fVar4;
  fVar12 = fVar8 * fVar4 + fVar2 + fVar9 * fVar3;
  fVar3 = fVar8 * fVar5 + fVar9 * fVar1 + fVar7 * fVar3 + fVar6 * fVar4;
  fVar1 = fVar12 * fVar12 + fVar10 * fVar10 + fVar11 * fVar11;
  if ((int)((uint)(fVar1 < 0.0037) << 0x1f) < 0) {
    fVar2 = 2.0;
    if (fVar3 < 0.0) {
      fVar2 = -2.0;
    }
    fVar1 = 0.0;
    if (fVar3 != 0.0) {
      fVar1 = fVar2;
    }
  }
  else {
    atan2f(fVar1,fVar2);
    fVar2 = extraout_r0;
    if ((int)((uint)(fVar3 < 0.0) << 0x1f) < 0) {
      fVar2 = extraout_r0 + -3.1415927;
    }
    fVar1 = (fVar2 + fVar2) / SQRT(fVar1);
  }
  fVar2 = fVar10 * fVar1 * param_4;
  fVar3 = fVar11 * fVar1 * param_4;
  param_4 = fVar12 * fVar1 * param_4;
  fVar1 = param_4 * param_4 + fVar2 * fVar2 + fVar3 * fVar3;
  if ((int)((uint)(fVar1 < 0.0076) << 0x1f) < 0) {
    local_4c = 0.5;
    local_50 = 1.0;
  }
  else {
    fVar1 = SQRT(fVar1);
    fVar4 = fVar1 * 0.5;
    sincosf(fVar4,(float *)fVar4,&local_4c);
    local_4c = local_4c / fVar1;
  }
  fVar2 = fVar2 * local_4c;
  fVar3 = fVar3 * local_4c;
  param_4 = param_4 * local_4c;
  fVar5 = fVar9 * param_4 + fVar8 * fVar3 + (fVar7 * local_50 - fVar6 * fVar2);
  fVar10 = (fVar6 * fVar3 + fVar9 * local_50 + fVar8 * fVar2) - fVar7 * param_4;
  fVar4 = fVar8 * param_4 + ((fVar6 * local_50 + fVar7 * fVar2) - fVar9 * fVar3);
  fVar2 = ((fVar8 * local_50 - fVar9 * fVar2) - fVar7 * fVar3) - fVar6 * param_4;
  fVar1 = SQRT(fVar2 * fVar2 + fVar4 * fVar4 + fVar10 * fVar10 + fVar5 * fVar5);
  if (fVar1 != 0.0) {
    fVar1 = 1.0 / fVar1;
  }
  param_1[3] = fVar2 * fVar1;
  param_1[2] = fVar4 * fVar1;
  param_1[1] = fVar5 * fVar1;
  *param_1 = fVar10 * fVar1;
  return;
}


// ==== 00209840  FUN_00209840  size=572

void FUN_00209840(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  iVar11 = *param_1;
  iVar12 = param_1[1];
  iVar4 = iVar12 - iVar11 >> 3;
  uVar10 = iVar4 * -0xf0f0f0f + 1;
  if (0x1e1e1e1 < uVar10) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  iVar6 = param_1[2] - iVar11 >> 3;
  if (uVar10 <= (uint)(iVar6 * -0x1e1e1e1e)) {
    uVar10 = iVar6 * -0x1e1e1e1e;
  }
  if (0xf0f0ef < (uint)(iVar6 * -0xf0f0f0f)) {
    uVar10 = 0x1e1e1e1;
  }
  if (uVar10 == 0) {
    iVar6 = 0;
  }
  else {
    if (0x1e1e1e1 < uVar10) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar6 = __wrap__Znwj(uVar10 * 0x88);
  }
  uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(iVar6 + iVar4 * 8) = 0xffffffff;
  iVar4 = iVar6 + iVar4 * 8;
  *(undefined4 *)(iVar4 + 4) = 0;
  *(undefined4 *)(iVar4 + 0x68) = 0;
  *(undefined4 *)(iVar4 + 0x6c) = uVar9;
  *(undefined4 *)(iVar4 + 0x70) = uVar1;
  *(undefined4 *)(iVar4 + 0x74) = uVar2;
  *(undefined4 *)(iVar4 + 0x58) = 0;
  *(undefined4 *)(iVar4 + 0x5c) = uVar9;
  *(undefined4 *)(iVar4 + 0x60) = uVar1;
  *(undefined4 *)(iVar4 + 100) = uVar2;
  *(undefined4 *)(iVar4 + 0x78) = 0;
  *(undefined4 *)(iVar4 + 0x7c) = uVar9;
  *(undefined4 *)(iVar4 + 0x80) = uVar1;
  *(undefined4 *)(iVar4 + 0x84) = uVar2;
  *(undefined4 *)(iVar4 + 0x28) = 0;
  *(undefined4 *)(iVar4 + 0x2c) = uVar9;
  *(undefined4 *)(iVar4 + 0x30) = uVar1;
  *(undefined4 *)(iVar4 + 0x34) = uVar2;
  *(undefined4 *)(iVar4 + 0x18) = 0;
  *(undefined4 *)(iVar4 + 0x1c) = uVar9;
  *(undefined4 *)(iVar4 + 0x20) = uVar1;
  *(undefined4 *)(iVar4 + 0x24) = uVar2;
  *(undefined4 *)(iVar4 + 0x38) = 0;
  *(undefined4 *)(iVar4 + 0x3c) = uVar9;
  *(undefined4 *)(iVar4 + 0x40) = uVar1;
  *(undefined4 *)(iVar4 + 0x44) = uVar2;
  *(undefined4 *)(iVar4 + 0x48) = 0;
  *(undefined4 *)(iVar4 + 0x4c) = uVar9;
  *(undefined4 *)(iVar4 + 0x50) = uVar1;
  *(undefined4 *)(iVar4 + 0x54) = uVar2;
  *(undefined4 *)(iVar4 + 8) = 0;
  *(undefined4 *)(iVar4 + 0xc) = uVar9;
  *(undefined4 *)(iVar4 + 0x10) = uVar1;
  *(undefined4 *)(iVar4 + 0x14) = uVar2;
  *(undefined4 *)(iVar4 + 100) = 0;
  *(undefined4 *)(iVar4 + 0x68) = uVar9;
  *(undefined4 *)(iVar4 + 0x6c) = uVar1;
  *(undefined4 *)(iVar4 + 0x70) = uVar2;
  *(undefined4 *)(iVar4 + 0x74) = 0;
  *(undefined4 *)(iVar4 + 0x78) = uVar9;
  *(undefined4 *)(iVar4 + 0x7c) = uVar1;
  *(undefined4 *)(iVar4 + 0x80) = uVar2;
  *(undefined4 *)(iVar4 + 0x24) = 0x3f800000;
  *(undefined4 *)(iVar4 + 0x28) = 0x3f800000;
  *(undefined4 *)(iVar4 + 0x2c) = 0x3f800000;
  *(undefined4 *)(iVar4 + 0x30) = 0;
  *(undefined4 *)(iVar4 + 0x34) = 0;
  *(undefined4 *)(iVar4 + 0x38) = 0;
  iVar6 = iVar6 + uVar10 * 0x88;
  if (iVar12 == iVar11) {
    *param_1 = iVar4;
    param_1[1] = iVar4 + 0x88;
    param_1[2] = iVar6;
  }
  else {
    iVar8 = 0;
    do {
      iVar5 = iVar12 + iVar8;
      uVar9 = *(undefined4 *)(iVar5 + -0x88);
      uVar1 = *(undefined4 *)(iVar5 + -0x84);
      uVar2 = *(undefined4 *)(iVar5 + -0x80);
      uVar3 = *(undefined4 *)(iVar5 + -0x7c);
      uVar13 = *(undefined8 *)(iVar5 + -0x78);
      uVar14 = *(undefined8 *)(iVar5 + -0x70);
      iVar7 = iVar4 + iVar8;
      iVar8 = iVar8 + -0x88;
      uVar15 = *(undefined8 *)(iVar5 + -0x60);
      *(undefined8 *)(iVar7 + -0x68) = *(undefined8 *)(iVar5 + -0x68);
      *(undefined8 *)(iVar7 + -0x60) = uVar15;
      *(undefined8 *)(iVar7 + -0x78) = uVar13;
      *(undefined8 *)(iVar7 + -0x70) = uVar14;
      *(undefined4 *)(iVar7 + -0x88) = uVar9;
      *(undefined4 *)(iVar7 + -0x84) = uVar1;
      *(undefined4 *)(iVar7 + -0x80) = uVar2;
      *(undefined4 *)(iVar7 + -0x7c) = uVar3;
      uVar13 = *(undefined8 *)(iVar5 + -0x58);
      *(undefined4 *)(iVar7 + -0x50) = *(undefined4 *)(iVar5 + -0x50);
      *(undefined8 *)(iVar7 + -0x58) = uVar13;
      uVar9 = *(undefined4 *)(iVar5 + -0x3c);
      uVar1 = *(undefined4 *)(iVar5 + -0x38);
      uVar2 = *(undefined4 *)(iVar5 + -0x34);
      uVar3 = *(undefined4 *)(iVar5 + -0x30);
      uVar13 = *(undefined8 *)(iVar5 + -0x44);
      uVar14 = *(undefined8 *)(iVar5 + -0x2c);
      *(undefined4 *)(iVar5 + -0x58) = 0;
      *(undefined4 *)(iVar5 + -0x54) = 0;
      *(undefined4 *)(iVar5 + -0x50) = 0;
      *(undefined8 *)(iVar7 + -0x4c) = *(undefined8 *)(iVar5 + -0x4c);
      *(undefined8 *)(iVar7 + -0x44) = uVar13;
      *(undefined4 *)(iVar7 + -0x24) = 0;
      *(undefined4 *)(iVar7 + -0x20) = 0;
      *(undefined4 *)(iVar7 + -0x1c) = 0;
      *(undefined4 *)(iVar7 + -0x3c) = uVar9;
      *(undefined4 *)(iVar7 + -0x38) = uVar1;
      *(undefined4 *)(iVar7 + -0x34) = uVar2;
      *(undefined4 *)(iVar7 + -0x30) = uVar3;
      *(undefined8 *)(iVar7 + -0x2c) = uVar14;
      *(undefined4 *)(iVar7 + -0x24) = *(undefined4 *)(iVar5 + -0x24);
      *(undefined4 *)(iVar7 + -0x20) = *(undefined4 *)(iVar5 + -0x20);
      *(undefined4 *)(iVar7 + -0x1c) = *(undefined4 *)(iVar5 + -0x1c);
      uVar9 = *(undefined4 *)(iVar5 + -0x14);
      *(undefined4 *)(iVar5 + -0x24) = 0;
      *(undefined4 *)(iVar5 + -0x20) = 0;
      *(undefined4 *)(iVar5 + -0x1c) = 0;
      *(undefined4 *)(iVar7 + -0x18) = *(undefined4 *)(iVar5 + -0x18);
      *(undefined4 *)(iVar7 + -0x14) = uVar9;
      uVar13 = *(undefined8 *)(iVar5 + -0x10);
      *(undefined4 *)(iVar7 + -8) = *(undefined4 *)(iVar5 + -8);
      *(undefined8 *)(iVar7 + -0x10) = uVar13;
      *(undefined4 *)(iVar5 + -0x10) = 0;
      *(undefined4 *)(iVar5 + -0xc) = 0;
      *(undefined4 *)(iVar5 + -8) = 0;
    } while (iVar11 - iVar12 != iVar8);
    iVar12 = *param_1;
    iVar11 = param_1[1];
    *param_1 = iVar4 + iVar8;
    param_1[1] = iVar4 + 0x88;
    param_1[2] = iVar6;
    for (; iVar11 != iVar12; iVar11 = iVar11 + -0x88) {
      if ((*(byte *)(iVar11 + -0x10) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(iVar11 + -8));
      }
      if (*(int *)(iVar11 + -0x24) != 0) {
        *(int *)(iVar11 + -0x20) = *(int *)(iVar11 + -0x24);
        __wrap__ZdlPv();
      }
      if ((*(byte *)(iVar11 + -0x58) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(iVar11 + -0x50));
      }
    }
  }
  if (iVar12 == 0) {
    return;
  }
  __wrap__ZdlPv(iVar12);
  return;
}


// ==== 00209b74  FUN_00209b74  size=50

void FUN_00209b74(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  param_1[6] = param_2;
  param_1[7] = param_3;
  param_1[8] = param_4;
  param_1[9] = param_5;
  param_1[10] = 0;
  param_1[0xb] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[0xc] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[0xd] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[4] = 0;
  param_1[5] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[0xe] = 0x3f800000;
  return;
}


// ==== 00209ba6  FUN_00209ba6  size=30

int FUN_00209ba6(int param_1)

{
  int iVar1;
  
  FUN_0020a59c(param_1 + 0x28,*(undefined4 *)(param_1 + 0x30));
  iVar1 = *(int *)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0x28) = 0;
  if (iVar1 != 0) {
    __wrap__ZdlPv();
  }
  return param_1;
}


// ==== 00209bc4  FUN_00209bc4  size=64

void FUN_00209bc4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined8 param_5,undefined4 param_6)

{
  int *piVar1;
  
  for (piVar1 = *(int **)(param_1 + 0x30); piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
    FUN_00208e40(piVar1[4],param_2,param_3,param_4,param_5,param_6);
  }
  return;
}


// ==== 00209c04  FUN_00209c04  size=36

void FUN_00209c04(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  
  for (piVar1 = *(int **)(param_1 + 0x30); piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
    FUN_00209104(piVar1[4],param_2,param_3,param_4);
  }
  return;
}


// ==== 00209c28  FUN_00209c28  size=78

void FUN_00209c28(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  int *piVar6;
  undefined8 uVar7;
  undefined8 in_stack_00000160;
  undefined8 local_188 [44];
  undefined8 local_28;
  
  uVar1 = in_stack_00000160;
  for (piVar6 = *(int **)(param_1 + 0x30); piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
    uVar2 = FUN_00208e2c(piVar6[4]);
    iVar3 = 0x160;
    local_28 = uVar1;
    puVar4 = (undefined8 *)register0x00000054;
    puVar5 = local_188;
    do {
      uVar7 = *puVar4;
      puVar4 = puVar4 + 1;
      iVar3 = iVar3 + -8;
      *puVar5 = uVar7;
      puVar5 = puVar5 + 1;
    } while (iVar3 != 0);
    FUN_001eb808(uVar2,param_2,param_3);
  }
  return;
}


// ==== 00209ca0  FUN_00209ca0  size=194

void FUN_00209ca0(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int *piVar2;
  void *__dest;
  int iVar3;
  uint uVar4;
  int *piVar5;
  size_t __n;
  void *__src;
  
  piVar5 = *(int **)(param_1 + 0x30);
  while( true ) {
    if (piVar5 == (int *)0x0) {
      return;
    }
    while (piVar2 = (int *)param_2[1], piVar2 != (int *)param_2[2]) {
      iVar3 = piVar5[3];
      *piVar2 = piVar5[2];
      piVar2[1] = iVar3;
      param_2[1] = piVar2 + 2;
      piVar5 = (int *)*piVar5;
      if (piVar5 == (int *)0x0) {
        return;
      }
    }
    __src = (void *)*param_2;
    __n = (int)piVar2 - (int)__src;
    uVar1 = (int)__n >> 3;
    uVar4 = uVar1 + 1;
    if (0x1fffffff < uVar4) break;
    if (uVar4 <= (uint)((int)__n >> 2)) {
      uVar4 = (int)__n >> 2;
    }
    if (0xffffffe < uVar1) {
      uVar4 = 0x1fffffff;
    }
    if (uVar4 == 0) {
      __dest = (void *)0x0;
    }
    else {
      if (0x1fffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
        FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      __dest = (void *)__wrap__Znwj(uVar4 << 3);
    }
    iVar3 = piVar5[3];
    *(int *)((int)__dest + uVar1 * 8) = piVar5[2];
    *(int *)((int)__dest + uVar1 * 8 + 4) = iVar3;
    if (0 < (int)__n) {
      memcpy(__dest,__src,__n);
      __src = (void *)*param_2;
    }
    param_2[2] = (void *)((int)__dest + uVar4 * 8);
    *param_2 = __dest;
    param_2[1] = (int)__dest + uVar1 * 8 + 8;
    if (__src != (void *)0x0) {
      __wrap__ZdlPv(__src);
    }
    piVar5 = (int *)*piVar5;
  }
                    /* WARNING: Subroutine does not return */
  std::__ndk1::__vector_base_common<true>::__throw_length_error();
}


// ==== 00209d68  FUN_00209d68  size=28

undefined4 FUN_00209d68(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_10;
  undefined4 uStack_c;
  
  local_10 = param_3;
  uStack_c = param_4;
  iVar1 = FUN_001b7cb0(param_1 + 0x28,&local_10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 0x10);
  }
  return uVar2;
}


// ==== 0020a1cc  FUN_0020a1cc  size=46

void FUN_0020a1cc(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x34) != 0) {
    FUN_0020a59c((int *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x30));
    iVar1 = *(int *)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0x30) = 0;
    if (iVar1 != 0) {
      iVar2 = 0;
      do {
        *(undefined4 *)(*(int *)(param_1 + 0x28) + iVar2 * 4) = 0;
        iVar2 = iVar2 + 1;
      } while (iVar1 != iVar2);
    }
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  return;
}


// ==== 0020a1fa  FUN_0020a1fa  size=578

void FUN_0020a1fa(int *param_1,undefined4 param_2,uint param_3,undefined4 param_4,undefined4 param_5
                 ,int param_6,int param_7)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint uVar6;
  uint uVar7;
  
  if ((param_6 != 0) && (param_7 == 0)) {
    iVar2 = FUN_0053e04c(param_3);
    if (iVar2 != 0) {
      do {
        DataMemoryBarrier(0x1b);
        ExclusiveAccess(param_1);
        if (*param_1 == *param_1) {
          DataMemoryBarrier(0x1b);
          bVar1 = (bool)hasExclusiveAccess(param_1);
          if (bVar1) goto code_r0x0020a288;
        }
        else {
          ClearExclusiveLocal();
        }
        DataMemoryBarrier(0x1b);
      } while( true );
    }
    piVar3 = (int *)FUN_0053e034();
    uVar7 = piVar3[1];
    if (uVar7 != 0) {
      uVar4 = uVar7 - (uVar7 >> 1 & 0x55555555);
      uVar4 = (uVar4 & 0x33333333) + (uVar4 >> 2 & 0x33333333);
      uVar4 = (uVar4 + (uVar4 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
      if (uVar4 < 2) {
        uVar6 = uVar7 - 1 & param_3;
      }
      else {
        uVar6 = param_3;
        if (uVar7 <= param_3) {
          FUN_0057a3fc(param_3,uVar7);
          uVar6 = extraout_r1;
        }
      }
      piVar5 = *(int **)(*piVar3 + uVar6 * 4);
      if (piVar5 != (int *)0x0) {
        piVar3 = (int *)*piVar5;
      }
      if (piVar5 != (int *)0x0 && piVar3 != (int *)0x0) {
        if (uVar4 < 2) {
          do {
            if (piVar3[1] == param_3) {
              if (piVar3[2] == param_3) goto LAB_0020a3e6;
            }
            else if ((piVar3[1] & uVar7 - 1) != uVar6) break;
            piVar3 = (int *)*piVar3;
          } while (piVar3 != (int *)0x0);
        }
        else {
          do {
            uVar4 = piVar3[1];
            if (uVar4 == param_3) {
              if (piVar3[2] == param_3) goto LAB_0020a3e6;
            }
            else {
              if (uVar7 <= uVar4) {
                FUN_0057a3fc(uVar4,uVar7);
                uVar4 = extraout_r1_01;
              }
              if (uVar4 != uVar6) break;
            }
            piVar3 = (int *)*piVar3;
          } while (piVar3 != (int *)0x0);
        }
      }
    }
    piVar3 = (int *)FUN_0053e040();
    uVar7 = piVar3[1];
    if (uVar7 != 0) {
      uVar4 = uVar7 - (uVar7 >> 1 & 0x55555555);
      uVar4 = (uVar4 & 0x33333333) + (uVar4 >> 2 & 0x33333333);
      uVar4 = (uVar4 + (uVar4 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
      if (uVar4 < 2) {
        uVar6 = uVar7 - 1 & param_3;
      }
      else {
        uVar6 = param_3;
        if (uVar7 <= param_3) {
          FUN_0057a3fc(param_3,uVar7);
          uVar6 = extraout_r1_00;
        }
      }
      piVar5 = *(int **)(*piVar3 + uVar6 * 4);
      if (piVar5 != (int *)0x0) {
        piVar3 = (int *)*piVar5;
      }
      if (piVar5 != (int *)0x0 && piVar3 != (int *)0x0) {
        if (uVar4 < 2) {
          do {
            if (piVar3[1] == param_3) {
              if (piVar3[2] == param_3) goto LAB_0020a410;
            }
            else if ((piVar3[1] & uVar7 - 1) != uVar6) break;
            piVar3 = (int *)*piVar3;
          } while (piVar3 != (int *)0x0);
        }
        else {
          do {
            uVar4 = piVar3[1];
            if (uVar4 == param_3) {
              if (piVar3[2] == param_3) goto LAB_0020a410;
            }
            else {
              if (uVar7 <= uVar4) {
                FUN_0057a3fc(uVar4,uVar7);
                uVar4 = extraout_r1_02;
              }
              if (uVar4 != uVar6) break;
            }
            piVar3 = (int *)*piVar3;
          } while (piVar3 != (int *)0x0);
        }
      }
    }
  }
  goto LAB_0020a326;
code_r0x0020a288:
  *param_1 = *param_1 + 1;
  goto LAB_0020a290;
LAB_0020a3e6:
  piVar3 = param_1 + 1;
  do {
    DataMemoryBarrier(0x1b);
    ExclusiveAccess(piVar3);
    if (*piVar3 == *piVar3) {
      DataMemoryBarrier(0x1b);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
      if (bVar1) break;
    }
    else {
      ClearExclusiveLocal();
    }
    DataMemoryBarrier(0x1b);
  } while( true );
  *piVar3 = *piVar3 + 1;
  goto LAB_0020a290;
LAB_0020a410:
  piVar3 = param_1 + 2;
  do {
    DataMemoryBarrier(0x1b);
    ExclusiveAccess(piVar3);
    if (*piVar3 == *piVar3) {
      DataMemoryBarrier(0x1b);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
      if (bVar1) break;
    }
    else {
      ClearExclusiveLocal();
    }
    DataMemoryBarrier(0x1b);
  } while( true );
  *piVar3 = *piVar3 + 1;
LAB_0020a290:
  DataMemoryBarrier(0x1b);
LAB_0020a326:
  for (piVar3 = (int *)param_1[0xc]; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
    FUN_00209420(piVar3[4],param_2,param_3,param_4,param_5,param_6,param_7);
  }
  return;
}


// ==== 0020a59c  FUN_0020a59c  size=88

void FUN_0020a59c(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  while (param_2 != (int *)0x0) {
    iVar2 = param_2[4];
    iVar3 = *param_2;
    param_2[4] = 0;
    if (iVar2 != 0) {
      if (*(int *)(iVar2 + 0xd4) != 0) {
        *(int *)(iVar2 + 0xd8) = *(int *)(iVar2 + 0xd4);
        __wrap__ZdlPv();
      }
      iVar1 = *(int *)(iVar2 + 0x28);
      *(undefined4 *)(iVar2 + 0x28) = 0;
      if (iVar1 != 0) {
        FUN_001eb1d8();
        __wrap__ZdlPv();
      }
      if ((*(byte *)(iVar2 + 0x18) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(iVar2 + 0x20));
      }
      __wrap__ZdlPv(iVar2);
    }
    __wrap__ZdlPv(param_2);
    param_2 = (int *)iVar3;
  }
  return;
}


// ==== 0020a5f4  FUN_0020a5f4  size=600

void FUN_0020a5f4(int *param_1,int *param_2,int *param_3,undefined4 param_4,undefined4 *param_5)

{
  int *piVar1;
  uint uVar2;
  float extraout_r0;
  int *piVar3;
  uint uVar4;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  uint unaff_r9;
  bool bVar10;
  uint in_fpscr;
  float fVar11;
  float fVar12;
  float fVar13;
  int *local_30;
  int *piStack_2c;
  undefined1 local_28;
  
  iVar6 = *param_3;
  iVar7 = param_3[1];
  uVar9 = param_2[1];
  uVar4 = ((iVar6 * 0x5bd1e995 ^ (uint)(iVar6 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^ 0xde8f4ca8) *
          0x5bd1e995 ^ (iVar7 * 0x5bd1e995 ^ (uint)(iVar7 * 0x5bd1e995) >> 0x18) * 0x5bd1e995;
  uVar4 = (uVar4 ^ uVar4 >> 0xd) * 0x5bd1e995;
  uVar4 = uVar4 ^ uVar4 >> 0xf;
  if (uVar9 == 0) {
LAB_0020a6ec:
    local_30 = (int *)__wrap__Znwj(0x18);
    iVar7 = param_2[3];
    piVar8 = param_2 + 2;
    fVar11 = (float)param_2[4];
    iVar6 = *(int *)*param_5;
    iVar5 = ((int *)*param_5)[1];
    *local_30 = 0;
    local_30[1] = uVar4;
    fVar12 = (float)VectorUnsignedToFloat(iVar7 + 1,(byte)(in_fpscr >> 0x16) & 3);
    local_30[2] = iVar6;
    local_30[3] = iVar5;
    local_30[4] = 0;
    local_28 = 1;
    piStack_2c = piVar8;
    if ((uVar9 == 0) ||
       (fVar13 = (float)VectorUnsignedToFloat(uVar9,(byte)(in_fpscr >> 0x16) & 3),
       (int)((uint)(fVar11 * fVar13 < fVar12) << 0x1f) < 0)) {
      if (uVar9 < 3) {
        uVar2 = 1;
      }
      else {
        uVar2 = (uint)((uVar9 & uVar9 - 1) != 0);
      }
      ceilf(fVar12 / fVar11);
      uVar2 = uVar2 | uVar9 << 1;
      uVar9 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
      if (uVar2 < uVar9) {
        uVar2 = uVar9;
      }
      FUN_001b6bec(param_2,uVar2);
      uVar9 = param_2[1];
      if ((uVar9 & uVar9 - 1) == 0) {
        unaff_r9 = uVar4 & uVar9 - 1;
      }
      else {
        unaff_r9 = uVar4;
        if (uVar9 <= uVar4) {
          FUN_0057a3fc(uVar4,uVar9);
          unaff_r9 = extraout_r1_00;
        }
      }
    }
    piVar1 = local_30;
    piVar3 = *(int **)(*param_2 + unaff_r9 * 4);
    if (piVar3 == (int *)0x0) {
      *local_30 = param_2[2];
      param_2[2] = (int)local_30;
      *(int **)(*param_2 + unaff_r9 * 4) = piVar8;
      if (*local_30 != 0) {
        uVar4 = *(uint *)(*local_30 + 4);
        if ((uVar9 & uVar9 - 1) == 0) {
          uVar4 = uVar4 & uVar9 - 1;
        }
        else if (uVar9 <= uVar4) {
          FUN_0057a3fc(uVar4,uVar9);
          uVar4 = extraout_r1_01;
        }
        *(int **)(*param_2 + uVar4 * 4) = piVar1;
      }
    }
    else {
      *local_30 = *piVar3;
      *piVar3 = (int)local_30;
    }
    piVar8 = local_30;
    param_2[3] = param_2[3] + 1;
    local_30 = (int *)0x0;
    FUN_0020a85a(&local_30);
    *(undefined1 *)(param_1 + 1) = 1;
    *param_1 = (int)piVar8;
    return;
  }
  uVar2 = uVar9 - (uVar9 >> 1 & 0x55555555);
  uVar2 = (uVar2 & 0x33333333) + (uVar2 >> 2 & 0x33333333);
  uVar2 = (uVar2 + (uVar2 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
  if (uVar2 < 2) {
    unaff_r9 = uVar4 & uVar9 - 1;
    piVar8 = *(int **)(*param_2 + unaff_r9 * 4);
    if (piVar8 == (int *)0x0) goto LAB_0020a6ec;
  }
  else {
    unaff_r9 = uVar4;
    if (uVar9 <= uVar4) {
      FUN_0057a3fc(uVar4,uVar9);
      unaff_r9 = extraout_r1;
    }
    piVar8 = *(int **)(*param_2 + unaff_r9 * 4);
    if (piVar8 == (int *)0x0) goto LAB_0020a6ec;
    if (1 < uVar2) {
      do {
        piVar8 = (int *)*piVar8;
        if (piVar8 == (int *)0x0) goto LAB_0020a6ec;
        uVar2 = piVar8[1];
        if (uVar2 != uVar4) {
          if (uVar9 <= uVar2) {
            FUN_0057a3fc(uVar2,uVar9);
            uVar2 = extraout_r1_02;
          }
          if (uVar2 != unaff_r9) goto LAB_0020a6ec;
        }
      } while (piVar8[2] != iVar6 || piVar8[3] != iVar7);
      goto LAB_0020a6d8;
    }
  }
  do {
    piVar8 = (int *)*piVar8;
    if (piVar8 == (int *)0x0) goto LAB_0020a6ec;
    uVar2 = piVar8[1];
    bVar10 = uVar2 != uVar4;
    if (bVar10) {
      uVar2 = uVar2 & uVar9 - 1;
    }
    if (bVar10 && uVar2 != unaff_r9) goto LAB_0020a6ec;
  } while (piVar8[2] != iVar6 || piVar8[3] != iVar7);
LAB_0020a6d8:
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = (int)piVar8;
  return;
}


// ==== 0020a85a  FUN_0020a85a  size=84

int * FUN_0020a85a(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *param_1;
  *param_1 = 0;
  if (iVar2 != 0) {
    if ((char)param_1[2] != '\0') {
      iVar3 = *(int *)(iVar2 + 0x10);
      *(undefined4 *)(iVar2 + 0x10) = 0;
      if (iVar3 != 0) {
        if (*(int *)(iVar3 + 0xd4) != 0) {
          *(int *)(iVar3 + 0xd8) = *(int *)(iVar3 + 0xd4);
          __wrap__ZdlPv();
        }
        iVar1 = *(int *)(iVar3 + 0x28);
        *(undefined4 *)(iVar3 + 0x28) = 0;
        if (iVar1 != 0) {
          FUN_001eb1d8();
          __wrap__ZdlPv();
        }
        if ((*(byte *)(iVar3 + 0x18) & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(iVar3 + 0x20));
        }
        __wrap__ZdlPv(iVar3);
      }
    }
    __wrap__ZdlPv(iVar2);
  }
  return param_1;
}


// ==== 0020a8b0  _INIT_59  size=38

void _INIT_59(void)

{
  DAT_006890e5 = 0;
  DAT_006890e1 = 0x6c6c756e;
  DAT_006890e0 = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_006890e0,&DAT_00594938);
  return;
}


// ==== 0020a8e4  FUN_0020a8e4  size=28

undefined4 * FUN_0020a8e4(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = __wrap__Znwj(0x50);
  FUN_003683c0(uVar1,0xffffffff,0);
  *param_1 = uVar1;
  return param_1;
}


// ==== 0020a90e  FUN_0020a90e  size=6

void FUN_0020a90e(undefined4 *param_1)

{
  FUN_00368680(*param_1);
  return;
}


// ==== 0020a914  FUN_0020a914  size=94

void FUN_0020a914(undefined4 *param_1)

{
  FUN_00368920(*param_1);
  return;
}


// ==== 0020a976  FUN_0020a976  size=60

undefined4 * FUN_0020a976(undefined4 *param_1,int param_2)

{
  int *piVar1;
  undefined1 auStack_1c [8];
  
  *param_1 = 0;
  param_1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[4] = *(undefined4 *)(param_2 + 0x10);
  FUN_001a538e(param_1,*(undefined4 *)(param_2 + 4));
  piVar1 = *(int **)(param_2 + 8);
  if (piVar1 != (int *)0x0) {
    do {
      FUN_001a5178(auStack_1c,param_1,piVar1 + 2,piVar1 + 2);
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)0x0);
  }
  return param_1;
}


// ==== 0020a9f4  FUN_0020a9f4  size=96

void FUN_0020a9f4(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined **ppuVar3;
  undefined *puVar4;
  
  *param_1 = 0;
  param_1[1] = 0;
  if (param_3 == 1) {
    uVar1 = __wrap__Znwj(0xe8);
    FUN_0020b538(uVar1,0,param_2);
    puVar2 = (undefined4 *)__wrap__Znwj(0x10);
    ppuVar3 = &PTR_DAT_00590d28;
  }
  else {
    if (param_3 != 0) {
      return;
    }
    uVar1 = __wrap__Znwj(0x7e8);
    FUN_0020aae0(uVar1,0);
    puVar2 = (undefined4 *)__wrap__Znwj(0x10);
    ppuVar3 = &PTR_DAT_00590d24;
  }
  puVar4 = *ppuVar3;
  puVar2[2] = 0;
  puVar2[3] = uVar1;
  *puVar2 = puVar4 + 8;
  puVar2[1] = 0;
  *param_1 = uVar1;
  param_1[1] = puVar2;
  return;
}


// ==== 0020aa78  FUN_0020aa78  size=22

void FUN_0020aa78(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_0020acec();
    __wrap__ZdlPv();
    return;
  }
  return;
}


// ==== 0020aab8  FUN_0020aab8  size=34

int FUN_0020aab8(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) !=
       "NSt6__ndk110shared_ptrI7RayViewE27__shared_ptr_default_deleteIS1_15RayViewShellEnvEE") &&
     (iVar1 = strcmp(*(char **)(param_2 + 4),
                     "NSt6__ndk110shared_ptrI7RayViewE27__shared_ptr_default_deleteIS1_15RayViewShellEnvEE"
                    ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 0xc;
}


// ==== 0020aae0  FUN_0020aae0  size=308

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0020aae0(undefined4 *param_1,undefined4 param_2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  uVar3 = 0;
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0xc] = 0x1403;
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined8 *)(param_1 + 8) = 0x400000000;
  param_1[0x17] = 0;
  param_1[0x18] = uVar4;
  param_1[0x19] = uVar5;
  param_1[0x1a] = uVar6;
  param_1[0x30] = 0;
  uVar2 = DAT_00687e04;
  uVar1 = _DAT_00687dfc;
  param_1[0x1b] = 0;
  param_1[0x1c] = uVar4;
  param_1[0x1d] = uVar5;
  param_1[0x1e] = uVar6;
  param_1[4] = uVar2;
  param_1[0x1f] = 0;
  param_1[0x20] = uVar4;
  param_1[0x21] = uVar5;
  param_1[0x22] = uVar6;
  param_1[0x22] = 0;
  param_1[0x23] = uVar4;
  param_1[0x24] = uVar5;
  param_1[0x25] = uVar6;
  *(undefined8 *)(param_1 + 0x26) = 4;
  *(undefined8 *)(param_1 + 0x28) = 0x140300000000;
  param_1[0x31] = 0;
  param_1[1] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(char *)(param_1 + 5) = (char)param_2;
  param_1[0x13] = 0;
  param_1[0x14] = uVar4;
  param_1[0x15] = uVar5;
  param_1[0x16] = uVar6;
  *param_1 = &PTR_LAB_0020ade0_1_005802c0;
  *(undefined8 *)(param_1 + 2) = uVar1;
  param_1[0xd] = 0x7f7fffff;
  param_1[0xe] = 0x7f7fffff;
  param_1[0xf] = 0x7f7fffff;
  param_1[0x10] = 0xff7fffff;
  param_1[0x11] = 0xff7fffff;
  param_1[0x12] = 0xff7fffff;
  param_1[0x2a] = 0x7f7fffff;
  param_1[0x2b] = 0x7f7fffff;
  param_1[0x2c] = 0x7f7fffff;
  param_1[0x2d] = 0xff7fffff;
  param_1[0x2e] = 0xff7fffff;
  param_1[0x2f] = 0xff7fffff;
  *(undefined4 *)((int)param_1 + 0xc9) = 0;
  *(undefined4 *)((int)param_1 + 0xc5) = 0;
  FUN_001d35d0(param_1 + 0x34);
  param_1[0x1c2] = 0x3f800000;
  param_1[0x1bd] = 0x3f800000;
  param_1[0x1b8] = 0x3f800000;
  param_1[0x1b3] = 0x3f800000;
  param_1[0x1c6] = 0x3f800000;
  param_1[0x1c7] = 0x3e4ccccd;
  param_1[0x1b1] = 0;
  param_1[0x1be] = uVar3;
  param_1[0x1bf] = uVar4;
  param_1[0x1c0] = uVar5;
  param_1[0x1c1] = uVar6;
  param_1[0x1b9] = uVar3;
  param_1[0x1ba] = uVar4;
  param_1[0x1bb] = uVar5;
  param_1[0x1bc] = uVar6;
  param_1[0x1b2] = 0;
  param_1[0x1c3] = 0;
  param_1[0x1c4] = 0;
  param_1[0x1c5] = 0;
  param_1[0x1b4] = uVar3;
  param_1[0x1b5] = uVar4;
  param_1[0x1b6] = uVar5;
  param_1[0x1b7] = uVar6;
  FUN_0020b124(param_1 + 0x1c8,param_2);
  return param_1;
}


// ==== 0020acec  FUN_0020acec  size=184

undefined4 * FUN_0020acec(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  *param_1 = &PTR_LAB_0020ade0_1_005802c0;
  FUN_004c8250(param_1 + 6);
  if (param_1[0x30] != 0) {
    param_1[0x31] = param_1[0x30];
    __wrap__ZdlPv();
  }
  if ((*(byte *)(param_1 + 0x20) & 1) != 0) {
    __wrap__ZdlPv(param_1[0x22]);
  }
  if (param_1[0x1d] != 0) {
    param_1[0x1e] = param_1[0x1d];
    __wrap__ZdlPv();
  }
  piVar4 = (int *)param_1[0x1c];
  if (piVar4 != (int *)0x0) {
    piVar2 = piVar4 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 0) {
      (**(code **)(*piVar4 + 8))(piVar4);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  if (param_1[0x18] != 0) {
    param_1[0x19] = param_1[0x18];
    __wrap__ZdlPv();
  }
  piVar4 = (int *)param_1[0x17];
  if (piVar4 != (int *)0x0) {
    piVar2 = piVar4 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 0) {
      (**(code **)(*piVar4 + 8))(piVar4);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  if (param_1[0x13] != 0) {
    param_1[0x14] = param_1[0x13];
    __wrap__ZdlPv();
  }
  return param_1;
}


// ==== 0020ade8  FUN_0020ade8  size=548

void FUN_0020ade8(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7)

{
  undefined8 *puVar1;
  int iVar2;
  float *pfVar3;
  uint uVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  float local_88;
  float fStack_84;
  float local_80;
  float local_7c;
  float local_78;
  float fStack_74;
  undefined1 auStack_70 [64];
  
  iVar12 = param_1 + 0x720;
  FUN_0020b3c8(iVar12,param_3,param_6);
  if (*(char *)(param_1 + 0x14) == '\0') {
    fVar5 = (float)FUN_0020b1a4(iVar12);
    puVar1 = (undefined8 *)FUN_0019220e(iVar12);
    FUN_001a6c6c(auStack_70,param_2,puVar1);
    local_88 = -fVar5;
    fStack_74 = 0.0;
    local_80 = -*(float *)(param_1 + 4);
    fStack_84 = local_88;
    local_7c = fVar5;
    local_78 = fVar5;
    iVar9 = FUN_001d2ef4(&local_88,auStack_70);
    if (iVar9 != 0) {
      uVar14 = *puVar1;
      uVar15 = puVar1[1];
      uVar16 = puVar1[6];
      uVar17 = puVar1[7];
      uVar20 = puVar1[4];
      uVar21 = puVar1[5];
      uVar18 = puVar1[2];
      uVar19 = puVar1[3];
      *(ulonglong *)(param_1 + 0x34) = CONCAT44(fStack_84,local_88);
      *(ulonglong *)(param_1 + 0x3c) = CONCAT44(local_7c,local_80);
      *(undefined8 *)(param_1 + 0x6cc) = uVar14;
      *(undefined8 *)(param_1 + 0x6d4) = uVar15;
      *(undefined8 *)(param_1 + 0x6fc) = uVar16;
      *(undefined8 *)(param_1 + 0x704) = uVar17;
      *(undefined8 *)(param_1 + 0x6ec) = uVar20;
      *(undefined8 *)(param_1 + 0x6f4) = uVar21;
      *(undefined8 *)(param_1 + 0x6dc) = uVar18;
      *(undefined8 *)(param_1 + 0x6e4) = uVar19;
      *(ulonglong *)(param_1 + 0x44) = CONCAT44(fStack_74,local_78);
      uVar8 = *(undefined4 *)(*(int *)(param_1 + 0x70c) + 0xc);
      uVar6 = FUN_001c3e7c(iVar12);
      uVar7 = FUN_0020b1ae(iVar12);
      FUN_0020b00c(param_1,uVar8,uVar6,uVar7,fVar5);
      FUN_00366f40(param_7,param_1 + 0x6c8);
      return;
    }
  }
  else {
    iVar9 = 0x60;
    if (param_4 != 0) {
      iVar9 = 0x74;
    }
    *(int *)(param_1 + 0x714) = param_1 + iVar9;
    puVar1 = (undefined8 *)FUN_0020b1b4(iVar12);
    iVar9 = **(int **)(param_1 + 0x714);
    iVar2 = (*(int **)(param_1 + 0x714))[1];
    if (iVar9 != iVar2) {
      uVar10 = 0;
      do {
        FUN_001a6c6c(auStack_70,param_2,puVar1);
        iVar11 = *(int *)(iVar9 + 0x44);
        pfVar3 = (float *)FUN_0020b19c(iVar12);
        local_7c = *pfVar3 * *(float *)(iVar11 + 0x34);
        local_78 = pfVar3[1] * *(float *)(iVar11 + 0x38);
        fStack_74 = pfVar3[2] * *(float *)(iVar11 + 0x3c);
        local_88 = *(float *)(iVar11 + 0x28) * *pfVar3;
        fStack_84 = *(float *)(iVar11 + 0x2c) * pfVar3[1];
        local_80 = *(float *)(iVar11 + 0x30) * pfVar3[2];
        uVar4 = FUN_001d2ef4(&local_88,auStack_70);
        uVar10 = uVar10 | uVar4;
        if (uVar4 != 0) break;
        bVar13 = iVar2 + -0x4c != iVar9;
        iVar9 = iVar9 + 0x4c;
      } while (bVar13);
      if ((uVar10 & 1) != 0) {
        iVar9 = (*(int **)(param_1 + 0x714))[1];
        for (iVar12 = **(int **)(param_1 + 0x714); iVar12 != iVar9; iVar12 = iVar12 + 0x4c) {
          uVar14 = puVar1[1];
          uVar15 = puVar1[6];
          uVar16 = puVar1[7];
          uVar17 = puVar1[2];
          uVar18 = puVar1[3];
          uVar19 = puVar1[4];
          uVar20 = puVar1[5];
          *(undefined8 *)(iVar12 + 4) = *puVar1;
          *(undefined8 *)(iVar12 + 0xc) = uVar14;
          *(undefined8 *)(iVar12 + 0x34) = uVar15;
          *(undefined8 *)(iVar12 + 0x3c) = uVar16;
          *(undefined8 *)(iVar12 + 0x24) = uVar19;
          *(undefined8 *)(iVar12 + 0x2c) = uVar20;
          *(undefined8 *)(iVar12 + 0x14) = uVar17;
          *(undefined8 *)(iVar12 + 0x1c) = uVar18;
          FUN_00366f40(param_7,iVar12);
        }
      }
    }
  }
  return;
}


// ==== 0020b00c  FUN_0020b00c  size=276

void FUN_0020b00c(int param_1,undefined4 param_2,float *param_3,float param_4,float param_5)

{
  undefined8 uVar1;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  if ((((*(float *)(param_1 + 8) != *param_3) || (*(float *)(param_1 + 0xc) != param_3[1])) ||
      (*(float *)(param_1 + 0x10) != param_3[2])) || (*(float *)(param_1 + 4) != param_4)) {
    uVar1 = *(undefined8 *)param_3;
    local_30 = -param_4;
    *(float *)(param_1 + 0x10) = param_3[2];
    *(undefined8 *)(param_1 + 8) = uVar1;
    *(float *)(param_1 + 4) = param_4;
    local_38 = -param_5;
    local_5c = *(float *)(param_1 + 8) + param_5;
    local_64 = *(float *)(param_1 + 0xc) - param_5;
    local_68 = *(float *)(param_1 + 8) - param_5;
    local_10 = param_5;
    local_1c = param_5;
    local_20 = param_5;
    local_2c = param_5;
    local_4c = *(float *)(param_1 + 0xc) + param_5;
    local_60 = *(float *)(param_1 + 0x10) + 0.0;
    local_58 = local_64;
    local_54 = local_60;
    local_50 = local_5c;
    local_48 = local_60;
    local_44 = local_68;
    local_40 = local_4c;
    local_3c = local_60;
    local_34 = local_38;
    local_28 = local_38;
    local_24 = local_30;
    local_18 = local_30;
    local_14 = local_38;
    local_c = local_30;
    glBindBuffer(0x8892);
    glBufferSubData(0x8892,0,0x60,&local_68);
    glBindBuffer(0x8892,0);
  }
  return;
}


// ==== 0020b124  FUN_0020b124  size=116

void FUN_0020b124(undefined4 *param_1,undefined1 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined1 *)(param_1 + 0x23) = param_2;
  param_1[10] = 0x3f800000;
  param_1[0xb] = 0;
  param_1[0xc] = uVar1;
  param_1[0xd] = uVar2;
  param_1[0xe] = uVar3;
  param_1[6] = 0;
  param_1[7] = uVar1;
  param_1[8] = uVar2;
  param_1[9] = uVar3;
  param_1[1] = 0;
  param_1[2] = uVar1;
  param_1[3] = uVar2;
  param_1[4] = uVar3;
  param_1[0x1b] = 0;
  param_1[0x1c] = uVar1;
  param_1[0x1d] = uVar2;
  param_1[0x1e] = uVar3;
  param_1[0x16] = 0;
  param_1[0x17] = uVar1;
  param_1[0x18] = uVar2;
  param_1[0x19] = uVar3;
  param_1[0x11] = 0;
  param_1[0x12] = uVar1;
  param_1[0x13] = uVar2;
  param_1[0x14] = uVar3;
  param_1[0x2b] = 0;
  param_1[0x2c] = uVar1;
  param_1[0x2d] = uVar2;
  param_1[0x2e] = uVar3;
  param_1[0xf] = 0x3f800000;
  param_1[5] = 0x3f800000;
  *param_1 = 0x3f800000;
  param_1[0x1a] = 0x3f800000;
  param_1[0x15] = 0x3f800000;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  *(undefined1 *)((int)param_1 + 0x8d) = 0;
  param_1[0x1f] = 0x3f800000;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x10] = 0x3f800000;
  param_1[0x28] = 0;
  param_1[0x29] = uVar1;
  param_1[0x2a] = uVar2;
  param_1[0x2b] = uVar3;
  param_1[0x30] = 0x3f800000;
  param_1[0x31] = 0;
  return;
}


// ==== 0020b198  FUN_0020b198  size=4

int FUN_0020b198(int param_1)

{
  return param_1 + 0xc0;
}


// ==== 0020b19c  FUN_0020b19c  size=4

int FUN_0020b19c(int param_1)

{
  return param_1 + 0x80;
}


// ==== 0020b1a0  FUN_0020b1a0  size=4

int FUN_0020b1a0(int param_1)

{
  return param_1 + 0xac;
}


// ==== 0020b1a4  FUN_0020b1a4  size=10

undefined4 FUN_0020b1a4(void)

{
  return 0x3b03126f;
}


// ==== 0020b1ae  FUN_0020b1ae  size=6

undefined4 FUN_0020b1ae(int param_1)

{
  return *(undefined4 *)(param_1 + 0x9c);
}


// ==== 0020b1b4  FUN_0020b1b4  size=4

int FUN_0020b1b4(int param_1)

{
  return param_1 + 0x40;
}


// ==== 0020b1b8  FUN_0020b1b8  size=6

undefined1 FUN_0020b1b8(int param_1)

{
  return *(undefined1 *)(param_1 + 0xbc);
}


// ==== 0020b3c8  FUN_0020b3c8  size=356

void FUN_0020b3c8(float *param_1,int param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  param_1[0x31] = param_3;
  *(undefined1 *)((int)param_1 + 0x8d) = 1;
  if (*(char *)(param_1 + 0x23) != '\0') {
    return;
  }
  fVar1 = param_1[0x28];
  param_1[0x27] = 0.35;
  if ((fVar1 != 0.0 || (fVar1 != 0.0 || param_1[0x29] != 0.0)) || (param_1[0x2a] != 0.0)) {
    fVar3 = 1.0 / (param_1[0xf] + param_1[0xc] * 0.0 + param_1[0xd] * 0.0 + param_1[0xe] * 0.0);
    fVar1 = fVar1 - fVar3 * (param_1[3] + *param_1 * 0.0 + param_1[1] * 0.0 + param_1[2] * 0.0);
    fVar2 = param_1[0x29] -
            fVar3 * (param_1[7] + param_1[4] * 0.0 + param_1[5] * 0.0 + param_1[6] * 0.0);
    fVar3 = param_1[0x2a] -
            fVar3 * (param_1[0xb] + param_1[8] * 0.0 + param_1[9] * 0.0 + param_1[10] * 0.0);
    fVar1 = SQRT(fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3);
    if (0.35 < fVar1) {
      fVar1 = 0.35;
    }
    param_1[0x27] = fVar1;
  }
  fVar1 = -0.09;
  if (param_2 != 0) {
    fVar1 = 0.0;
  }
  param_1[0x24] = 0.0;
  param_1[0x25] = 0.0;
  param_1[0x26] = fVar1;
  return;
}


// ==== 0020b538  FUN_0020b538  size=74

undefined4 * FUN_0020b538(undefined4 *param_1,undefined1 param_2,undefined4 param_3)

{
  bool bVar1;
  
  *param_1 = &PTR_LAB_0020b58c_1_005802f0;
  FUN_0020b124(param_1 + 1);
  param_1[0x38] = 0x3f800000;
  param_1[0x39] = 0x3e4ccccd;
  *(undefined1 *)(param_1 + 0x37) = param_2;
  param_1[0x34] = DAT_005949f8;
  param_1[0x35] = DAT_005949fc;
  param_1[0x36] = param_3;
  bVar1 = 0xfffffffe < DAT_005949f8;
  DAT_005949f8 = DAT_005949f8 + 1;
  DAT_005949fc = DAT_005949fc + (uint)bVar1;
  return param_1;
}


// ==== 0020b73c  FUN_0020b73c  size=52

void FUN_0020b73c(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0x11] = 0;
  param_1[0x12] = param_2;
  *param_1 = 0;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  param_1[0x10] = 0;
  param_1[10] = 0;
  param_1[0xb] = uVar1;
  param_1[0xc] = uVar2;
  param_1[0xd] = uVar3;
  param_1[0xe] = 0x3f800000;
  param_1[5] = 0;
  param_1[6] = uVar1;
  param_1[7] = uVar2;
  param_1[8] = uVar3;
  param_1[0xf] = 0;
  param_1[4] = 0x3f800000;
  param_1[9] = 0x3f800000;
  return;
}


// ==== 0020b770  FUN_0020b770  size=122

void FUN_0020b770(int param_1,undefined4 param_2,undefined4 *param_3)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [4];
  undefined4 *local_14;
  int local_10 [2];
  
  uStack_1c = 0;
  local_14 = &local_20;
  local_20 = param_2;
  FUN_0020b83a(local_10,param_1 + 0x28,local_14,&DAT_000d6cd2,&local_14,auStack_18);
  uVar5 = *param_3;
  iVar3 = param_3[1];
  if (iVar3 != 0) {
    piVar4 = (int *)(iVar3 + 4);
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
  }
  piVar4 = *(int **)(local_10[0] + 0x14);
  *(undefined4 *)(local_10[0] + 0x10) = uVar5;
  *(int *)(local_10[0] + 0x14) = iVar3;
  if (piVar4 != (int *)0x0) {
    piVar2 = piVar4 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 0) {
      (**(code **)(*piVar4 + 8))(piVar4);
      std::__ndk1::__shared_weak_count::__release_weak();
      return;
    }
  }
  return;
}


