// unsorted part 3 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   001c00e4  FUN_001c00e4  [none]
//   001c0330  FUN_001c0330  [none]
//   001c0364  FUN_001c0364  [none]
//   001c03b8  FUN_001c03b8  [none]
//   001c03fc  FUN_001c03fc  [none]
//   001c0418  FUN_001c0418  [none]
//   001c043e  FUN_001c043e  [none]
//   001c0490  FUN_001c0490  [none]
//   001c04c0  FUN_001c04c0  [none]
//   001c05a0  FUN_001c05a0  [none]
//   001c05d8  FUN_001c05d8  [none]
//   001c086c  FUN_001c086c  [none]
//   001c0a94  FUN_001c0a94  [none]
//   001c0ac4  FUN_001c0ac4  [none]
//   001c0af8  FUN_001c0af8  [none]
//   001c0b4c  FUN_001c0b4c  [none]
//   001c0b90  FUN_001c0b90  [none]
//   001c0bc4  FUN_001c0bc4  [none]
//   001c0bf4  FUN_001c0bf4  [none]
//   001c0cd4  FUN_001c0cd4  [none]
//   001c0d3c  FUN_001c0d3c  [none]
//   001c0d70  FUN_001c0d70  [none]
//   001c0dc4  FUN_001c0dc4  [none]
//   001c0e08  FUN_001c0e08  [none]
//   001c0e3c  FUN_001c0e3c  [none]
//   001c0e6c  FUN_001c0e6c  [none]
//   001c1014  FUN_001c1014  [none]
//   001c107c  FUN_001c107c  [none]
//   001c10b0  FUN_001c10b0  [none]
//   001c1104  FUN_001c1104  [none]
//   001c1148  FUN_001c1148  [none]
//   001c117c  FUN_001c117c  [none]
//   001c11ac  FUN_001c11ac  [none]
//   001c1354  FUN_001c1354  [none]
//   001c138c  FUN_001c138c  [none]
//   001c15bc  FUN_001c15bc  [none]
//   001c1668  FUN_001c1668  [none]
//   001c1780  FUN_001c1780  [none]
//   001c1914  _INIT_33  [symbol]
//   001c1a60  FUN_001c1a60  [none]
//   001c2444  FUN_001c2444  [none]
//   001c2600  FUN_001c2600  [none]
//   001c4bc0  FUN_001c4bc0  [none]
//   001c5570  FUN_001c5570  [none]
//   001c59d0  FUN_001c59d0  [none]
//   001c5d4c  FUN_001c5d4c  [none]
//   001c5f82  FUN_001c5f82  [none]
//   001c6020  FUN_001c6020  [none]
//   001c6048  FUN_001c6048  [none]
//   001c61f8  FUN_001c61f8  [none]
//   001c631c  FUN_001c631c  [none]
//   001c6338  FUN_001c6338  [none]
//   001c638c  FUN_001c638c  [none]
//   001c6500  FUN_001c6500  [none]
//   001c65f0  FUN_001c65f0  [none]
//   001c6708  FUN_001c6708  [none]
//   001c6730  FUN_001c6730  [none]
//   001c6760  FUN_001c6760  [none]
//   001c695c  FUN_001c695c  [none]
//   001c69a0  FUN_001c69a0  [none]
//   001c6a74  FUN_001c6a74  [none]
//   001c6b52  FUN_001c6b52  [none]
//   001c6cb4  FUN_001c6cb4  [none]
//   001c6e74  FUN_001c6e74  [none]
//   001c703c  FUN_001c703c  [none]
//   001c711c  _INIT_34  [symbol]
//   001c72a8  FUN_001c72a8  [none]
//   001c739c  FUN_001c739c  [none]
//   001c7440  _INIT_35  [symbol]
//   001c74d4  FUN_001c74d4  [none]
//   001c7574  FUN_001c7574  [none]
//   001c7590  FUN_001c7590  [none]
//   001c7596  FUN_001c7596  [none]
//   001c75a0  _INIT_36  [symbol]
//   001c75e8  FUN_001c75e8  [none]
//   001c7640  FUN_001c7640  [none]
//   001c782c  FUN_001c782c  [none]
//   001c78a8  FUN_001c78a8  [none]
//   001c7ab0  FUN_001c7ab0  [none]
//   001c7cd4  FUN_001c7cd4  [none]
//   001c7e00  FUN_001c7e00  [none]
//   001c7ef8  FUN_001c7ef8  [none]
//   001c7f64  FUN_001c7f64  [none]

// ==== 001c00e4  FUN_001c00e4  size=526

void FUN_001c00e4(int *param_1,int *param_2,int *param_3,int *param_4)

{
  uint uVar1;
  float extraout_r0;
  int *piVar2;
  uint uVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint unaff_r11;
  bool bVar7;
  uint in_fpscr;
  float fVar8;
  float fVar9;
  float fVar10;
  
  iVar5 = *param_3;
  uVar4 = param_2[1];
  uVar3 = (iVar5 * 0x5bd1e995 ^ (uint)(iVar5 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^ 0x6f47a654;
  uVar3 = (uVar3 ^ uVar3 >> 0xd) * 0x5bd1e995;
  uVar3 = uVar3 ^ uVar3 >> 0xf;
  if (uVar4 != 0) {
    uVar1 = uVar4 - (uVar4 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      unaff_r11 = uVar3 & uVar4 - 1;
      piVar6 = *(int **)(*param_2 + unaff_r11 * 4);
      if (piVar6 != (int *)0x0) {
LAB_001c019c:
        do {
          piVar6 = (int *)*piVar6;
          if (piVar6 == (int *)0x0) goto LAB_001c01ca;
          uVar1 = piVar6[1];
          bVar7 = uVar1 != uVar3;
          if (bVar7) {
            uVar1 = uVar1 & uVar4 - 1;
          }
          if (bVar7 && uVar1 != unaff_r11) goto LAB_001c01ca;
        } while (piVar6[2] != iVar5);
LAB_001c01b4:
        *(undefined1 *)(param_1 + 1) = 0;
        *param_1 = (int)piVar6;
        return;
      }
    }
    else {
      unaff_r11 = uVar3;
      if (uVar4 <= uVar3) {
        FUN_0057a3fc(uVar3,uVar4);
        unaff_r11 = extraout_r1;
      }
      piVar6 = *(int **)(*param_2 + unaff_r11 * 4);
      if (piVar6 != (int *)0x0) {
        if (1 < uVar1) {
          do {
            piVar6 = (int *)*piVar6;
            if (piVar6 == (int *)0x0) goto LAB_001c01ca;
            uVar1 = piVar6[1];
            if (uVar1 != uVar3) {
              if (uVar4 <= uVar1) {
                FUN_0057a3fc(uVar1,uVar4);
                uVar1 = extraout_r1_02;
              }
              if (uVar1 != unaff_r11) goto LAB_001c01ca;
            }
          } while (piVar6[2] != iVar5);
          goto LAB_001c01b4;
        }
        goto LAB_001c019c;
      }
    }
  }
LAB_001c01ca:
  piVar6 = (int *)__wrap__Znwj(0xc);
  iVar5 = param_2[3];
  fVar8 = (float)param_2[4];
  *piVar6 = 0;
  piVar6[1] = uVar3;
  piVar6[2] = *param_4;
  fVar9 = (float)VectorUnsignedToFloat(iVar5 + 1,(byte)(in_fpscr >> 0x16) & 3);
  if ((uVar4 == 0) ||
     (fVar10 = (float)VectorUnsignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3),
     (int)((uint)(fVar8 * fVar10 < fVar9) << 0x1f) < 0)) {
    if (uVar4 < 3) {
      uVar1 = 1;
    }
    else {
      uVar1 = (uint)((uVar4 & uVar4 - 1) != 0);
    }
    ceilf(fVar9 / fVar8);
    uVar1 = uVar1 | uVar4 << 1;
    uVar4 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
    if (uVar1 < uVar4) {
      uVar1 = uVar4;
    }
    FUN_001a5dc6(param_2,uVar1);
    uVar4 = param_2[1];
    if ((uVar4 & uVar4 - 1) == 0) {
      unaff_r11 = uVar3 & uVar4 - 1;
    }
    else {
      unaff_r11 = uVar3;
      if (uVar4 <= uVar3) {
        FUN_0057a3fc(uVar3,uVar4);
        unaff_r11 = extraout_r1_00;
      }
    }
  }
  iVar5 = *param_2;
  piVar2 = *(int **)(iVar5 + unaff_r11 * 4);
  if (piVar2 == (int *)0x0) {
    piVar2 = param_2 + 2;
    *piVar6 = *piVar2;
    *piVar2 = (int)piVar6;
    *(int **)(iVar5 + unaff_r11 * 4) = piVar2;
    if (*piVar6 == 0) goto LAB_001c02a6;
    uVar3 = *(uint *)(*piVar6 + 4);
    if ((uVar4 & uVar4 - 1) == 0) {
      uVar3 = uVar3 & uVar4 - 1;
    }
    else if (uVar4 <= uVar3) {
      FUN_0057a3fc(uVar3,uVar4);
      uVar3 = extraout_r1_01;
    }
    piVar2 = (int *)(*param_2 + uVar3 * 4);
  }
  else {
    *piVar6 = *piVar2;
  }
  *piVar2 = (int)piVar6;
LAB_001c02a6:
  param_2[3] = param_2[3] + 1;
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = (int)piVar6;
  return;
}


// ==== 001c0330  FUN_001c0330  size=48

void FUN_001c0330(undefined4 *param_1)

{
  int *piVar1;
  code *pcVar2;
  
  piVar1 = (int *)param_1[6];
  *param_1 = &PTR_LAB_001c0300_1_0057ea54;
  if (param_1 + 2 == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
  }
  else {
    if (piVar1 == (int *)0x0) goto <EXTERNAL>___wrap__ZdlPv;
    pcVar2 = *(code **)(*piVar1 + 0x14);
  }
  (*pcVar2)();
<EXTERNAL>___wrap__ZdlPv:
  __wrap__ZdlPv(param_1);
  return;
}


// ==== 001c0364  FUN_001c0364  size=66

undefined4 * FUN_001c0364(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)__wrap__Znwj(0x20);
  piVar2 = *(int **)(param_1 + 0x18);
  *puVar1 = &PTR_LAB_001c0300_1_0057ea54;
  if (piVar2 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    if ((int *)(param_1 + 8) == piVar2) {
      puVar1[6] = puVar1 + 2;
      (**(code **)(*piVar2 + 0xc))();
      return puVar1;
    }
    uVar3 = (**(code **)(*piVar2 + 8))();
  }
  puVar1[6] = uVar3;
  return puVar1;
}


// ==== 001c03b8  FUN_001c03b8  size=64

void FUN_001c03b8(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  
  *param_2 = &PTR_LAB_001c0300_1_0057ea54;
  piVar2 = *(int **)(param_1 + 0x18);
  if (piVar2 == (int *)0x0) {
    param_2[6] = 0;
    return;
  }
  if ((int *)(param_1 + 8) != piVar2) {
    uVar1 = (**(code **)(*piVar2 + 8))(piVar2);
    param_2[6] = uVar1;
    return;
  }
  param_2[6] = param_2 + 2;
                    /* WARNING: Could not recover jumptable at 0x001c03f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x18) + 0xc))();
  return;
}


// ==== 001c03fc  FUN_001c03fc  size=28

void FUN_001c03fc(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x18);
  if ((int *)(param_1 + 8) == piVar1) {
                    /* WARNING: Could not recover jumptable at 0x001c0416. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0x10))();
    return;
  }
  if (piVar1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x001c0410. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x14))();
  return;
}


// ==== 001c0418  FUN_001c0418  size=38

void FUN_001c0418(int param_1)

{
  int *piVar1;
  code *pcVar2;
  
  piVar1 = *(int **)(param_1 + 0x18);
  if ((int *)(param_1 + 8) == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
  }
  else {
    if (piVar1 == (int *)0x0) goto <EXTERNAL>___wrap__ZdlPv;
    pcVar2 = *(code **)(*piVar1 + 0x14);
  }
  (*pcVar2)();
<EXTERNAL>___wrap__ZdlPv:
  __wrap__ZdlPv(param_1);
  return;
}


// ==== 001c043e  FUN_001c043e  size=28

void FUN_001c043e(int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 local_c;
  
  piVar1 = *(int **)(param_1 + 0x18);
  local_c = *param_2;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x18))(piVar1,&local_c);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_001b683c();
}


// ==== 001c0490  FUN_001c0490  size=24

void FUN_001c0490(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)__wrap__Znwj(8);
  uVar2 = *(undefined4 *)(param_1 + 4);
  *puVar1 = &PTR_FUN_0019220e_1_0057ea94;
  puVar1[1] = uVar2;
  return;
}


// ==== 001c04c0  FUN_001c04c0  size=168

/* WARNING: Removing unreachable block (ram,0x001c04f8) */
/* WARNING: Removing unreachable block (ram,0x001c04fe) */
/* WARNING: Removing unreachable block (ram,0x001c0504) */
/* WARNING: Removing unreachable block (ram,0x001c0508) */
/* WARNING: Removing unreachable block (ram,0x001c050c) */
/* WARNING: Removing unreachable block (ram,0x001c0512) */

void FUN_001c04c0(int param_1,int *param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 local_20;
  int *local_1c;
  undefined1 auStack_18 [8];
  
  iVar4 = *(int *)(param_1 + 4);
  puVar3 = (undefined4 *)(*param_2 + 0xc);
  if (*param_2 == 0) {
    puVar3 = &DAT_0068b134;
  }
  local_20 = *puVar3;
  local_1c = (int *)puVar3[1];
  if (local_1c == (int *)0x0) {
    local_1c = (int *)0x0;
  }
  else {
    piVar2 = local_1c + 1;
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
  }
  FUN_001c05d8(auStack_18,iVar4 + 0x30,&local_20,&local_20);
  if (local_1c != (int *)0x0) {
    piVar2 = local_1c + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar4 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 0) {
      (**(code **)(*local_1c + 8))(local_1c);
      std::__ndk1::__shared_weak_count::__release_weak();
      return;
    }
  }
  return;
}


// ==== 001c05a0  FUN_001c05a0  size=34

int FUN_001c05a0(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) !=
       "ZN13Visualization19VisualizationSystem18_registerCallbacksER18IComponentRegistryE3$_2") &&
     (iVar1 = strcmp(*(char **)(param_2 + 4),
                     "ZN13Visualization19VisualizationSystem18_registerCallbacksER18IComponentRegistryE3$_2"
                    ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 001c05d8  FUN_001c05d8  size=598

void FUN_001c05d8(int *param_1,int *param_2,undefined4 *param_3,int *param_4)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  float extraout_r0;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  uint unaff_r9;
  bool bVar9;
  uint in_fpscr;
  float fVar10;
  float fVar11;
  float fVar12;
  
  piVar7 = (int *)*param_3;
  uVar5 = param_2[1];
  uVar1 = ((uint)piVar7 ^ (uint)piVar7 >> 0x10) * -0x7a143595;
  uVar1 = (uVar1 ^ uVar1 >> 0xd) * -0x3d4d51cb;
  uVar1 = uVar1 ^ uVar1 >> 0x10;
  if (uVar5 != 0) {
    uVar2 = uVar5 - (uVar5 >> 1 & 0x55555555);
    uVar2 = (uVar2 & 0x33333333) + (uVar2 >> 2 & 0x33333333);
    uVar2 = (uVar2 + (uVar2 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar2 < 2) {
      unaff_r9 = uVar1 & uVar5 - 1;
    }
    else {
      unaff_r9 = uVar1;
      if (uVar5 <= uVar1) {
        FUN_0057a3fc(uVar1,uVar5);
        unaff_r9 = extraout_r1;
      }
    }
    piVar6 = *(int **)(*param_2 + unaff_r9 * 4);
    if (piVar6 != (int *)0x0) {
      if (uVar2 < 2) {
        do {
          piVar6 = (int *)*piVar6;
          if (piVar6 == (int *)0x0) goto LAB_001c06a4;
          uVar2 = piVar6[1];
          bVar9 = uVar2 != uVar1;
          if (bVar9) {
            uVar2 = uVar2 & uVar5 - 1;
          }
          if (bVar9 && uVar2 != unaff_r9) goto LAB_001c06a4;
        } while (*(int *)piVar6[2] != *piVar7);
      }
      else {
        do {
          piVar6 = (int *)*piVar6;
          if (piVar6 == (int *)0x0) goto LAB_001c06a4;
          uVar2 = piVar6[1];
          if (uVar2 != uVar1) {
            if (uVar5 <= uVar2) {
              FUN_0057a3fc(uVar2,uVar5);
              uVar2 = extraout_r1_01;
            }
            if (uVar2 != unaff_r9) goto LAB_001c06a4;
          }
        } while (*(int *)piVar6[2] != *piVar7);
      }
      *(undefined1 *)(param_1 + 1) = 0;
      *param_1 = (int)piVar6;
      return;
    }
  }
LAB_001c06a4:
  piVar7 = (int *)__wrap__Znwj(0x10);
  iVar4 = *param_4;
  iVar8 = param_4[1];
  *param_4 = 0;
  param_4[1] = 0;
  piVar7[2] = iVar4;
  piVar7[3] = iVar8;
  iVar8 = DAT_0068b138;
  iVar4 = DAT_0068b134;
  if (DAT_0068b138 == 0) {
    *param_4 = DAT_0068b134;
    param_4[1] = 0;
  }
  else {
    piVar6 = (int *)(DAT_0068b138 + 4);
    do {
      ExclusiveAccess(piVar6);
      bVar9 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar9);
    *piVar6 = *piVar6 + 1;
    piVar6 = (int *)param_4[1];
    *param_4 = iVar4;
    param_4[1] = iVar8;
    if (piVar6 != (int *)0x0) {
      piVar3 = piVar6 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar3);
        iVar4 = *piVar3;
        bVar9 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar9);
      *piVar3 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar4 == 0) {
        (**(code **)(*piVar6 + 8))(piVar6);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
  }
  iVar4 = param_2[3];
  fVar10 = (float)param_2[4];
  *piVar7 = 0;
  piVar7[1] = uVar1;
  fVar11 = (float)VectorUnsignedToFloat(iVar4 + 1,(byte)(in_fpscr >> 0x16) & 3);
  if ((uVar5 == 0) ||
     (fVar12 = (float)VectorUnsignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3),
     (int)((uint)(fVar10 * fVar12 < fVar11) << 0x1f) < 0)) {
    if (uVar5 < 3) {
      uVar2 = 1;
    }
    else {
      uVar2 = (uint)((uVar5 & uVar5 - 1) != 0);
    }
    ceilf(fVar11 / fVar10);
    uVar2 = uVar2 | uVar5 << 1;
    uVar5 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
    if (uVar2 < uVar5) {
      uVar2 = uVar5;
    }
    FUN_001c086c(param_2,uVar2);
    uVar5 = param_2[1];
    if ((uVar5 & uVar5 - 1) == 0) {
      unaff_r9 = uVar1 & uVar5 - 1;
    }
    else {
      unaff_r9 = uVar1;
      if (uVar5 <= uVar1) {
        FUN_0057a3fc(uVar1,uVar5);
        unaff_r9 = extraout_r1_00;
      }
    }
  }
  iVar4 = *param_2;
  piVar6 = *(int **)(iVar4 + unaff_r9 * 4);
  if (piVar6 == (int *)0x0) {
    piVar6 = param_2 + 2;
    *piVar7 = *piVar6;
    *piVar6 = (int)piVar7;
    *(int **)(iVar4 + unaff_r9 * 4) = piVar6;
    if (*piVar7 == 0) goto LAB_001c0814;
    uVar1 = *(uint *)(*piVar7 + 4);
    if ((uVar5 & uVar5 - 1) == 0) {
      uVar1 = uVar1 & uVar5 - 1;
    }
    else if (uVar5 <= uVar1) {
      FUN_0057a3fc(uVar1,uVar5);
      uVar1 = extraout_r1_02;
    }
    piVar6 = (int *)(*param_2 + uVar1 * 4);
  }
  else {
    *piVar7 = *piVar6;
  }
  *piVar6 = (int)piVar7;
LAB_001c0814:
  param_2[3] = param_2[3] + 1;
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = (int)piVar7;
  return;
}


// ==== 001c086c  FUN_001c086c  size=546

void FUN_001c086c(int *param_1,uint param_2)

{
  float extraout_r0;
  int iVar1;
  int iVar2;
  uint uVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint in_fpscr;
  float fVar9;
  uint uVar10;
  
  if (param_2 == 1) {
    param_2 = 2;
  }
  else if ((param_2 & param_2 - 1) != 0) {
    param_2 = std::__ndk1::__next_prime(param_2);
  }
  uVar6 = param_1[1];
  if (param_2 <= uVar6) {
    if (uVar6 <= param_2) {
      return;
    }
    fVar9 = (float)VectorUnsignedToFloat(param_1[3],(byte)(in_fpscr >> 0x16) & 3);
    ceilf(fVar9 / (float)param_1[4]);
    uVar10 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
    if ((uVar6 < 3) ||
       (uVar3 = uVar6 - (uVar6 >> 1 & 0x55555555),
       uVar3 = (uVar3 & 0x33333333) + (uVar3 >> 2 & 0x33333333),
       1 < (uVar3 + (uVar3 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18)) {
      uVar10 = std::__ndk1::__next_prime(uVar10);
    }
    else if (1 < uVar10) {
      uVar10 = 1 << (0x20U - LZCOUNT(uVar10 - 1) & 0xff);
    }
    if (param_2 < uVar10) {
      param_2 = uVar10;
    }
    if (uVar6 <= param_2) {
      return;
    }
  }
  if (param_2 == 0) {
    iVar1 = *param_1;
    *param_1 = 0;
    if (iVar1 != 0) {
      __wrap__ZdlPv();
    }
    param_1[1] = 0;
  }
  else {
    if (0x3fffffff < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar1 = __wrap__Znwj(param_2 << 2);
    iVar2 = *param_1;
    *param_1 = iVar1;
    if (iVar2 != 0) {
      __wrap__ZdlPv();
    }
    uVar6 = 0;
    param_1[1] = param_2;
    do {
      *(undefined4 *)(*param_1 + uVar6 * 4) = 0;
      uVar6 = uVar6 + 1;
    } while (uVar6 < param_2);
    puVar8 = (undefined4 *)param_1[2];
    if (puVar8 != (undefined4 *)0x0) {
      uVar6 = puVar8[1];
      uVar10 = param_2 - (param_2 >> 1 & 0x55555555);
      uVar10 = (uVar10 & 0x33333333) + (uVar10 >> 2 & 0x33333333);
      uVar10 = (uVar10 + (uVar10 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
      if (uVar10 < 2) {
        uVar6 = uVar6 & param_2 - 1;
      }
      else if (param_2 <= uVar6) {
        FUN_0057a3fc(uVar6,param_2);
        uVar6 = extraout_r1;
      }
      *(int **)(*param_1 + uVar6 * 4) = param_1 + 2;
      puVar7 = (undefined4 *)*puVar8;
      if (puVar7 != (undefined4 *)0x0) {
        if (uVar10 < 2) {
          do {
            uVar10 = puVar7[1] & param_2 - 1;
            puVar5 = puVar7;
            if (uVar10 != uVar6) {
              if (*(int *)(*param_1 + uVar10 * 4) == 0) {
                *(undefined4 **)(*param_1 + uVar10 * 4) = puVar8;
                uVar6 = uVar10;
              }
              else {
                do {
                  puVar4 = puVar5;
                  puVar5 = (undefined4 *)*puVar4;
                  if (puVar5 == (undefined4 *)0x0) break;
                } while (*(int *)puVar7[2] == *(int *)puVar5[2]);
                *puVar8 = puVar5;
                *puVar4 = **(undefined4 **)(*param_1 + uVar10 * 4);
                **(undefined4 **)(*param_1 + uVar10 * 4) = puVar7;
                puVar5 = puVar8;
              }
            }
            puVar7 = (undefined4 *)*puVar5;
            puVar8 = puVar5;
          } while (puVar7 != (undefined4 *)0x0);
        }
        else {
          do {
            uVar10 = puVar7[1];
            if (param_2 <= uVar10) {
              FUN_0057a3fc(uVar10,param_2);
              uVar10 = extraout_r1_00;
            }
            puVar5 = puVar7;
            if (uVar10 != uVar6) {
              if (*(int *)(*param_1 + uVar10 * 4) == 0) {
                *(undefined4 **)(*param_1 + uVar10 * 4) = puVar8;
                uVar6 = uVar10;
              }
              else {
                do {
                  puVar4 = puVar5;
                  puVar5 = (undefined4 *)*puVar4;
                  if (puVar5 == (undefined4 *)0x0) break;
                } while (*(int *)puVar7[2] == *(int *)puVar5[2]);
                *puVar8 = puVar5;
                *puVar4 = **(undefined4 **)(*param_1 + uVar10 * 4);
                **(undefined4 **)(*param_1 + uVar10 * 4) = puVar7;
                puVar5 = puVar8;
              }
            }
            puVar7 = (undefined4 *)*puVar5;
            puVar8 = puVar5;
          } while (puVar7 != (undefined4 *)0x0);
        }
      }
    }
  }
  return;
}


// ==== 001c0a94  FUN_001c0a94  size=42

undefined4 * FUN_001c0a94(undefined4 *param_1)

{
  int *piVar1;
  code *pcVar2;
  
  piVar1 = (int *)param_1[6];
  *param_1 = &PTR_FUN_001c0a94_1_0057eadc;
  if (param_1 + 2 == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
  }
  else {
    if (piVar1 == (int *)0x0) {
      return param_1;
    }
    pcVar2 = *(code **)(*piVar1 + 0x14);
  }
  (*pcVar2)();
  return param_1;
}


// ==== 001c0ac4  FUN_001c0ac4  size=48

void FUN_001c0ac4(undefined4 *param_1)

{
  int *piVar1;
  code *pcVar2;
  
  piVar1 = (int *)param_1[6];
  *param_1 = &PTR_FUN_001c0a94_1_0057eadc;
  if (param_1 + 2 == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
  }
  else {
    if (piVar1 == (int *)0x0) goto <EXTERNAL>___wrap__ZdlPv;
    pcVar2 = *(code **)(*piVar1 + 0x14);
  }
  (*pcVar2)();
<EXTERNAL>___wrap__ZdlPv:
  __wrap__ZdlPv(param_1);
  return;
}


// ==== 001c0af8  FUN_001c0af8  size=66

undefined4 * FUN_001c0af8(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)__wrap__Znwj(0x20);
  piVar2 = *(int **)(param_1 + 0x18);
  *puVar1 = &PTR_FUN_001c0a94_1_0057eadc;
  if (piVar2 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    if ((int *)(param_1 + 8) == piVar2) {
      puVar1[6] = puVar1 + 2;
      (**(code **)(*piVar2 + 0xc))();
      return puVar1;
    }
    uVar3 = (**(code **)(*piVar2 + 8))();
  }
  puVar1[6] = uVar3;
  return puVar1;
}


// ==== 001c0b4c  FUN_001c0b4c  size=64

void FUN_001c0b4c(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  
  *param_2 = &PTR_FUN_001c0a94_1_0057eadc;
  piVar2 = *(int **)(param_1 + 0x18);
  if (piVar2 == (int *)0x0) {
    param_2[6] = 0;
    return;
  }
  if ((int *)(param_1 + 8) != piVar2) {
    uVar1 = (**(code **)(*piVar2 + 8))(piVar2);
    param_2[6] = uVar1;
    return;
  }
  param_2[6] = param_2 + 2;
                    /* WARNING: Could not recover jumptable at 0x001c0b8a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x18) + 0xc))();
  return;
}


// ==== 001c0b90  FUN_001c0b90  size=34

int FUN_001c0b90(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) !=
       "ZN18IComponentRegistry16addAddedCallbackIN13Visualization16CoRenderBehaviorEEEvONSt6__ndk18functionIFvPT_EEEEUlP9ComponentE_"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 4),
                           "ZN18IComponentRegistry16addAddedCallbackIN13Visualization16CoRenderBehaviorEEEvONSt6__ndk18functionIFvPT_EEEEUlP9ComponentE_"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 001c0bc4  FUN_001c0bc4  size=24

void FUN_001c0bc4(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)__wrap__Znwj(8);
  uVar2 = *(undefined4 *)(param_1 + 4);
  *puVar1 = &PTR_FUN_0019220e_1_0057eb1c;
  puVar1[1] = uVar2;
  return;
}


// ==== 001c0bf4  FUN_001c0bf4  size=168

/* WARNING: Removing unreachable block (ram,0x001c0c2c) */
/* WARNING: Removing unreachable block (ram,0x001c0c32) */
/* WARNING: Removing unreachable block (ram,0x001c0c38) */
/* WARNING: Removing unreachable block (ram,0x001c0c3c) */
/* WARNING: Removing unreachable block (ram,0x001c0c40) */
/* WARNING: Removing unreachable block (ram,0x001c0c46) */

void FUN_001c0bf4(int param_1,int *param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 local_20;
  int *local_1c;
  undefined1 auStack_18 [8];
  
  iVar4 = *(int *)(param_1 + 4);
  puVar3 = (undefined4 *)(*param_2 + 0xc);
  if (*param_2 == 0) {
    puVar3 = &DAT_0068b134;
  }
  local_20 = *puVar3;
  local_1c = (int *)puVar3[1];
  if (local_1c == (int *)0x0) {
    local_1c = (int *)0x0;
  }
  else {
    piVar2 = local_1c + 1;
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
  }
  FUN_001c05d8(auStack_18,iVar4 + 0x1c,&local_20,&local_20);
  if (local_1c != (int *)0x0) {
    piVar2 = local_1c + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar4 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 0) {
      (**(code **)(*local_1c + 8))(local_1c);
      std::__ndk1::__shared_weak_count::__release_weak();
      return;
    }
  }
  return;
}


// ==== 001c0cd4  FUN_001c0cd4  size=34

int FUN_001c0cd4(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) !=
       "ZN13Visualization19VisualizationSystem18_registerCallbacksER18IComponentRegistryE3$_3") &&
     (iVar1 = strcmp(*(char **)(param_2 + 4),
                     "ZN13Visualization19VisualizationSystem18_registerCallbacksER18IComponentRegistryE3$_3"
                    ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 001c0d3c  FUN_001c0d3c  size=48

void FUN_001c0d3c(undefined4 *param_1)

{
  int *piVar1;
  code *pcVar2;
  
  piVar1 = (int *)param_1[6];
  *param_1 = &PTR_LAB_001c0d0c_1_0057eb64;
  if (param_1 + 2 == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
  }
  else {
    if (piVar1 == (int *)0x0) goto <EXTERNAL>___wrap__ZdlPv;
    pcVar2 = *(code **)(*piVar1 + 0x14);
  }
  (*pcVar2)();
<EXTERNAL>___wrap__ZdlPv:
  __wrap__ZdlPv(param_1);
  return;
}


// ==== 001c0d70  FUN_001c0d70  size=66

undefined4 * FUN_001c0d70(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)__wrap__Znwj(0x20);
  piVar2 = *(int **)(param_1 + 0x18);
  *puVar1 = &PTR_LAB_001c0d0c_1_0057eb64;
  if (piVar2 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    if ((int *)(param_1 + 8) == piVar2) {
      puVar1[6] = puVar1 + 2;
      (**(code **)(*piVar2 + 0xc))();
      return puVar1;
    }
    uVar3 = (**(code **)(*piVar2 + 8))();
  }
  puVar1[6] = uVar3;
  return puVar1;
}


// ==== 001c0dc4  FUN_001c0dc4  size=64

void FUN_001c0dc4(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  
  *param_2 = &PTR_LAB_001c0d0c_1_0057eb64;
  piVar2 = *(int **)(param_1 + 0x18);
  if (piVar2 == (int *)0x0) {
    param_2[6] = 0;
    return;
  }
  if ((int *)(param_1 + 8) != piVar2) {
    uVar1 = (**(code **)(*piVar2 + 8))(piVar2);
    param_2[6] = uVar1;
    return;
  }
  param_2[6] = param_2 + 2;
                    /* WARNING: Could not recover jumptable at 0x001c0e02. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x18) + 0xc))();
  return;
}


// ==== 001c0e08  FUN_001c0e08  size=34

int FUN_001c0e08(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) !=
       "ZN18IComponentRegistry18addRemovedCallbackIN13Visualization14CoBaseRendererEEEvONSt6__ndk18functionIFvPT_EEEEUlP9ComponentE_"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 4),
                           "ZN18IComponentRegistry18addRemovedCallbackIN13Visualization14CoBaseRendererEEEvONSt6__ndk18functionIFvPT_EEEEUlP9ComponentE_"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 001c0e3c  FUN_001c0e3c  size=24

void FUN_001c0e3c(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)__wrap__Znwj(8);
  uVar2 = *(undefined4 *)(param_1 + 4);
  *puVar1 = &PTR_FUN_0019220e_1_0057eba4;
  puVar1[1] = uVar2;
  return;
}


// ==== 001c0e6c  FUN_001c0e6c  size=418

void FUN_001c0e6c(int param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int *extraout_r1;
  int *extraout_r1_00;
  int iVar6;
  undefined4 *puVar7;
  int *unaff_r4;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int local_30 [2];
  char local_28;
  
  iVar2 = *(int *)(param_1 + 4);
  puVar7 = (undefined4 *)(*param_2 + 0xc);
  if (*param_2 == 0) {
    puVar7 = &DAT_0068b134;
  }
  piVar13 = (int *)*puVar7;
  piVar12 = (int *)puVar7[1];
  if (piVar12 != (int *)0x0) {
    piVar10 = piVar12 + 1;
    do {
      ExclusiveAccess(piVar10);
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = *piVar10 + 1;
  }
  piVar10 = *(int **)(iVar2 + 0x34);
  if (piVar10 != (int *)0x0) {
    piVar11 = (int *)(iVar2 + 0x30);
    uVar5 = ((uint)piVar13 ^ (uint)piVar13 >> 0x10) * -0x7a143595;
    uVar3 = (int)piVar10 - ((uint)piVar10 >> 1 & 0x55555555);
    uVar5 = (uVar5 ^ uVar5 >> 0xd) * -0x3d4d51cb;
    piVar9 = (int *)(uVar5 ^ uVar5 >> 0x10);
    uVar3 = (uVar3 & 0x33333333) + (uVar3 >> 2 & 0x33333333);
    uVar3 = (uVar3 + (uVar3 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar3 < 2) {
      piVar8 = (int *)((int)piVar10 - 1U & (uint)piVar9);
    }
    else {
      piVar8 = piVar9;
      if (piVar10 <= piVar9) {
        FUN_0057a3fc(piVar9,piVar10);
        piVar8 = extraout_r1;
      }
    }
    piVar4 = *(int **)(*piVar11 + (int)piVar8 * 4);
    if (piVar4 != (int *)0x0) {
      unaff_r4 = (int *)*piVar4;
    }
    if (piVar4 != (int *)0x0 && unaff_r4 != (int *)0x0) {
      if (uVar3 < 2) {
        do {
          if ((int *)unaff_r4[1] == piVar9) {
            if (*(int *)unaff_r4[2] == *piVar13) goto LAB_001c0fb8;
          }
          else if ((int *)((uint)unaff_r4[1] & (int)piVar10 - 1U) != piVar8) break;
          unaff_r4 = (int *)*unaff_r4;
        } while (unaff_r4 != (int *)0x0);
      }
      else {
        do {
          piVar4 = (int *)unaff_r4[1];
          if (piVar4 == piVar9) {
            if (*(int *)unaff_r4[2] == *piVar13) goto LAB_001c0fb8;
          }
          else {
            if (piVar10 <= piVar4) {
              FUN_0057a3fc(piVar4,piVar10);
              piVar4 = extraout_r1_00;
            }
            if (piVar4 != piVar8) break;
          }
          unaff_r4 = (int *)*unaff_r4;
        } while (unaff_r4 != (int *)0x0);
      }
    }
  }
LAB_001c0f26:
  if (piVar12 != (int *)0x0) {
    piVar13 = piVar12 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar13);
      iVar2 = *piVar13;
      bVar1 = (bool)hasExclusiveAccess(piVar13);
    } while (!bVar1);
    *piVar13 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) {
      (**(code **)(*piVar12 + 8))(piVar12);
      std::__ndk1::__shared_weak_count::__release_weak();
      return;
    }
  }
  return;
LAB_001c0fb8:
  FUN_001b55a4(local_30,piVar11,unaff_r4);
  iVar2 = local_30[0];
  local_30[0] = 0;
  if (iVar2 != 0) {
    if (local_28 != '\0') {
      piVar8 = *(int **)(iVar2 + 0xc);
    }
    if (local_28 != '\0' && piVar8 != (int *)0x0) {
      piVar13 = piVar8 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar13);
        iVar6 = *piVar13;
        bVar1 = (bool)hasExclusiveAccess(piVar13);
      } while (!bVar1);
      *piVar13 = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar6 == 0) {
        (**(code **)(*piVar8 + 8))(piVar8);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    __wrap__ZdlPv(iVar2);
  }
  goto LAB_001c0f26;
}


// ==== 001c1014  FUN_001c1014  size=34

int FUN_001c1014(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) !=
       "ZN13Visualization19VisualizationSystem18_registerCallbacksER18IComponentRegistryE3$_4") &&
     (iVar1 = strcmp(*(char **)(param_2 + 4),
                     "ZN13Visualization19VisualizationSystem18_registerCallbacksER18IComponentRegistryE3$_4"
                    ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 001c107c  FUN_001c107c  size=48

void FUN_001c107c(undefined4 *param_1)

{
  int *piVar1;
  code *pcVar2;
  
  piVar1 = (int *)param_1[6];
  *param_1 = &PTR_LAB_001c104c_1_0057ebe4;
  if (param_1 + 2 == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
  }
  else {
    if (piVar1 == (int *)0x0) goto <EXTERNAL>___wrap__ZdlPv;
    pcVar2 = *(code **)(*piVar1 + 0x14);
  }
  (*pcVar2)();
<EXTERNAL>___wrap__ZdlPv:
  __wrap__ZdlPv(param_1);
  return;
}


// ==== 001c10b0  FUN_001c10b0  size=66

undefined4 * FUN_001c10b0(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)__wrap__Znwj(0x20);
  piVar2 = *(int **)(param_1 + 0x18);
  *puVar1 = &PTR_LAB_001c104c_1_0057ebe4;
  if (piVar2 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    if ((int *)(param_1 + 8) == piVar2) {
      puVar1[6] = puVar1 + 2;
      (**(code **)(*piVar2 + 0xc))();
      return puVar1;
    }
    uVar3 = (**(code **)(*piVar2 + 8))();
  }
  puVar1[6] = uVar3;
  return puVar1;
}


// ==== 001c1104  FUN_001c1104  size=64

void FUN_001c1104(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  
  *param_2 = &PTR_LAB_001c104c_1_0057ebe4;
  piVar2 = *(int **)(param_1 + 0x18);
  if (piVar2 == (int *)0x0) {
    param_2[6] = 0;
    return;
  }
  if ((int *)(param_1 + 8) != piVar2) {
    uVar1 = (**(code **)(*piVar2 + 8))(piVar2);
    param_2[6] = uVar1;
    return;
  }
  param_2[6] = param_2 + 2;
                    /* WARNING: Could not recover jumptable at 0x001c1142. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x18) + 0xc))();
  return;
}


// ==== 001c1148  FUN_001c1148  size=34

int FUN_001c1148(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) !=
       "ZN18IComponentRegistry18addRemovedCallbackIN13Visualization16CoRenderBehaviorEEEvONSt6__ndk18functionIFvPT_EEEEUlP9ComponentE_"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 4),
                           "ZN18IComponentRegistry18addRemovedCallbackIN13Visualization16CoRenderBehaviorEEEvONSt6__ndk18functionIFvPT_EEEEUlP9ComponentE_"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 001c117c  FUN_001c117c  size=24

void FUN_001c117c(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)__wrap__Znwj(8);
  uVar2 = *(undefined4 *)(param_1 + 4);
  *puVar1 = &PTR_FUN_0019220e_1_0057ec24;
  puVar1[1] = uVar2;
  return;
}


// ==== 001c11ac  FUN_001c11ac  size=418

void FUN_001c11ac(int param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int *extraout_r1;
  int *extraout_r1_00;
  int iVar6;
  undefined4 *puVar7;
  int *unaff_r4;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int local_30 [2];
  char local_28;
  
  iVar2 = *(int *)(param_1 + 4);
  puVar7 = (undefined4 *)(*param_2 + 0xc);
  if (*param_2 == 0) {
    puVar7 = &DAT_0068b134;
  }
  piVar13 = (int *)*puVar7;
  piVar12 = (int *)puVar7[1];
  if (piVar12 != (int *)0x0) {
    piVar10 = piVar12 + 1;
    do {
      ExclusiveAccess(piVar10);
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = *piVar10 + 1;
  }
  piVar10 = *(int **)(iVar2 + 0x20);
  if (piVar10 != (int *)0x0) {
    piVar11 = (int *)(iVar2 + 0x1c);
    uVar5 = ((uint)piVar13 ^ (uint)piVar13 >> 0x10) * -0x7a143595;
    uVar3 = (int)piVar10 - ((uint)piVar10 >> 1 & 0x55555555);
    uVar5 = (uVar5 ^ uVar5 >> 0xd) * -0x3d4d51cb;
    piVar9 = (int *)(uVar5 ^ uVar5 >> 0x10);
    uVar3 = (uVar3 & 0x33333333) + (uVar3 >> 2 & 0x33333333);
    uVar3 = (uVar3 + (uVar3 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar3 < 2) {
      piVar8 = (int *)((int)piVar10 - 1U & (uint)piVar9);
    }
    else {
      piVar8 = piVar9;
      if (piVar10 <= piVar9) {
        FUN_0057a3fc(piVar9,piVar10);
        piVar8 = extraout_r1;
      }
    }
    piVar4 = *(int **)(*piVar11 + (int)piVar8 * 4);
    if (piVar4 != (int *)0x0) {
      unaff_r4 = (int *)*piVar4;
    }
    if (piVar4 != (int *)0x0 && unaff_r4 != (int *)0x0) {
      if (uVar3 < 2) {
        do {
          if ((int *)unaff_r4[1] == piVar9) {
            if (*(int *)unaff_r4[2] == *piVar13) goto LAB_001c12f8;
          }
          else if ((int *)((uint)unaff_r4[1] & (int)piVar10 - 1U) != piVar8) break;
          unaff_r4 = (int *)*unaff_r4;
        } while (unaff_r4 != (int *)0x0);
      }
      else {
        do {
          piVar4 = (int *)unaff_r4[1];
          if (piVar4 == piVar9) {
            if (*(int *)unaff_r4[2] == *piVar13) goto LAB_001c12f8;
          }
          else {
            if (piVar10 <= piVar4) {
              FUN_0057a3fc(piVar4,piVar10);
              piVar4 = extraout_r1_00;
            }
            if (piVar4 != piVar8) break;
          }
          unaff_r4 = (int *)*unaff_r4;
        } while (unaff_r4 != (int *)0x0);
      }
    }
  }
LAB_001c1266:
  if (piVar12 != (int *)0x0) {
    piVar13 = piVar12 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar13);
      iVar2 = *piVar13;
      bVar1 = (bool)hasExclusiveAccess(piVar13);
    } while (!bVar1);
    *piVar13 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) {
      (**(code **)(*piVar12 + 8))(piVar12);
      std::__ndk1::__shared_weak_count::__release_weak();
      return;
    }
  }
  return;
LAB_001c12f8:
  FUN_001b55a4(local_30,piVar11,unaff_r4);
  iVar2 = local_30[0];
  local_30[0] = 0;
  if (iVar2 != 0) {
    if (local_28 != '\0') {
      piVar8 = *(int **)(iVar2 + 0xc);
    }
    if (local_28 != '\0' && piVar8 != (int *)0x0) {
      piVar13 = piVar8 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar13);
        iVar6 = *piVar13;
        bVar1 = (bool)hasExclusiveAccess(piVar13);
      } while (!bVar1);
      *piVar13 = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar6 == 0) {
        (**(code **)(*piVar8 + 8))(piVar8);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    __wrap__ZdlPv(iVar2);
  }
  goto LAB_001c1266;
}


// ==== 001c1354  FUN_001c1354  size=34

int FUN_001c1354(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) !=
       "ZN13Visualization19VisualizationSystem18_registerCallbacksER18IComponentRegistryE3$_5") &&
     (iVar1 = strcmp(*(char **)(param_2 + 4),
                     "ZN13Visualization19VisualizationSystem18_registerCallbacksER18IComponentRegistryE3$_5"
                    ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 001c138c  FUN_001c138c  size=546

void FUN_001c138c(int *param_1,int *param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 *param_5)

{
  uint uVar1;
  uint uVar2;
  float extraout_r0;
  int *piVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  int iVar4;
  uint extraout_r1_01;
  uint extraout_r1_02;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  uint unaff_r10;
  bool bVar8;
  uint in_fpscr;
  float fVar9;
  float fVar10;
  float fVar11;
  int *local_30;
  int *piStack_2c;
  undefined1 local_28;
  
  piVar5 = (int *)*param_3;
  uVar7 = param_2[1];
  uVar1 = ((uint)piVar5 ^ (uint)piVar5 >> 0x10) * -0x7a143595;
  uVar1 = (uVar1 ^ uVar1 >> 0xd) * -0x3d4d51cb;
  uVar1 = uVar1 ^ uVar1 >> 0x10;
  if (uVar7 != 0) {
    uVar2 = uVar7 - (uVar7 >> 1 & 0x55555555);
    uVar2 = (uVar2 & 0x33333333) + (uVar2 >> 2 & 0x33333333);
    uVar2 = (uVar2 + (uVar2 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar2 < 2) {
      unaff_r10 = uVar1 & uVar7 - 1;
    }
    else {
      unaff_r10 = uVar1;
      if (uVar7 <= uVar1) {
        FUN_0057a3fc(uVar1,uVar7);
        unaff_r10 = extraout_r1;
      }
    }
    piVar6 = *(int **)(*param_2 + unaff_r10 * 4);
    if (piVar6 != (int *)0x0) {
      if (uVar2 < 2) {
        do {
          piVar6 = (int *)*piVar6;
          if (piVar6 == (int *)0x0) goto LAB_001c146e;
          uVar2 = piVar6[1];
          bVar8 = uVar2 != uVar1;
          if (bVar8) {
            uVar2 = uVar2 & uVar7 - 1;
          }
          if (bVar8 && uVar2 != unaff_r10) goto LAB_001c146e;
        } while (*(int *)piVar6[2] != *piVar5);
      }
      else {
        do {
          piVar6 = (int *)*piVar6;
          if (piVar6 == (int *)0x0) goto LAB_001c146e;
          uVar2 = piVar6[1];
          if (uVar2 != uVar1) {
            if (uVar7 <= uVar2) {
              FUN_0057a3fc(uVar2,uVar7);
              uVar2 = extraout_r1_00;
            }
            if (uVar2 != unaff_r10) goto LAB_001c146e;
          }
        } while (*(int *)piVar6[2] != *piVar5);
      }
      *(undefined1 *)(param_1 + 1) = 0;
      *param_1 = (int)piVar6;
      return;
    }
  }
LAB_001c146e:
  local_30 = (int *)__wrap__Znwj(0x1c);
  piVar5 = (int *)*param_5;
  piVar6 = param_2 + 2;
  local_30[2] = *piVar5;
  iVar4 = piVar5[1];
  local_30[3] = iVar4;
  if (iVar4 != 0) {
    piVar5 = (int *)(iVar4 + 4);
    do {
      ExclusiveAccess(piVar5);
      bVar8 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar8);
    *piVar5 = *piVar5 + 1;
  }
  iVar4 = param_2[3];
  fVar9 = (float)param_2[4];
  local_30[4] = 0;
  local_30[5] = 0;
  local_30[6] = 0;
  *local_30 = 0;
  local_30[1] = uVar1;
  fVar10 = (float)VectorUnsignedToFloat(iVar4 + 1,(byte)(in_fpscr >> 0x16) & 3);
  local_28 = 1;
  piStack_2c = piVar6;
  if ((uVar7 == 0) ||
     (fVar11 = (float)VectorUnsignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3),
     (int)((uint)(fVar9 * fVar11 < fVar10) << 0x1f) < 0)) {
    if (uVar7 < 3) {
      uVar2 = 1;
    }
    else {
      uVar2 = (uint)((uVar7 & uVar7 - 1) != 0);
    }
    ceilf(fVar10 / fVar9);
    uVar2 = uVar2 | uVar7 << 1;
    uVar7 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
    if (uVar2 < uVar7) {
      uVar2 = uVar7;
    }
    FUN_001c086c(param_2,uVar2);
    uVar7 = param_2[1];
    if ((uVar7 & uVar7 - 1) == 0) {
      unaff_r10 = uVar1 & uVar7 - 1;
    }
    else {
      unaff_r10 = uVar1;
      if (uVar7 <= uVar1) {
        FUN_0057a3fc(uVar1,uVar7);
        unaff_r10 = extraout_r1_01;
      }
    }
  }
  piVar5 = local_30;
  piVar3 = *(int **)(*param_2 + unaff_r10 * 4);
  if (piVar3 == (int *)0x0) {
    *local_30 = param_2[2];
    param_2[2] = (int)local_30;
    *(int **)(*param_2 + unaff_r10 * 4) = piVar6;
    if (*local_30 != 0) {
      uVar1 = *(uint *)(*local_30 + 4);
      if ((uVar7 & uVar7 - 1) == 0) {
        uVar1 = uVar1 & uVar7 - 1;
      }
      else if (uVar7 <= uVar1) {
        FUN_0057a3fc(uVar1,uVar7);
        uVar1 = extraout_r1_02;
      }
      *(int **)(*param_2 + uVar1 * 4) = piVar5;
    }
  }
  else {
    *local_30 = *piVar3;
    *piVar3 = (int)local_30;
  }
  piVar5 = local_30;
  param_2[3] = param_2[3] + 1;
  local_30 = (int *)0x0;
  FUN_001c15bc(&local_30);
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = (int)piVar5;
  return;
}


// ==== 001c15bc  FUN_001c15bc  size=172

int * FUN_001c15bc(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  
  iVar7 = *param_1;
  *param_1 = 0;
  if (iVar7 != 0) {
    if ((char)param_1[2] != '\0') {
      iVar6 = *(int *)(iVar7 + 0x10);
      if (iVar6 != 0) {
        iVar4 = *(int *)(iVar7 + 0x14);
        iVar3 = iVar6;
        if (iVar4 != iVar6) {
          do {
            piVar5 = *(int **)(iVar4 + -4);
            if (piVar5 != (int *)0x0) {
              piVar2 = piVar5 + 1;
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(piVar2);
                iVar3 = *piVar2;
                bVar1 = (bool)hasExclusiveAccess(piVar2);
              } while (!bVar1);
              *piVar2 = iVar3 + -1;
              DataMemoryBarrier(0x1b);
              if (iVar3 == 0) {
                (**(code **)(*piVar5 + 8))(piVar5);
                std::__ndk1::__shared_weak_count::__release_weak();
              }
            }
            iVar4 = iVar4 + -8;
          } while (iVar4 != iVar6);
          iVar3 = *(int *)(iVar7 + 0x10);
        }
        *(int *)(iVar7 + 0x14) = iVar6;
        __wrap__ZdlPv(iVar3);
      }
      piVar5 = *(int **)(iVar7 + 0xc);
      if (piVar5 != (int *)0x0) {
        piVar2 = piVar5 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar2);
          iVar6 = *piVar2;
          bVar1 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar1);
        *piVar2 = iVar6 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar6 == 0) {
          (**(code **)(*piVar5 + 8))(piVar5);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
    }
    __wrap__ZdlPv(iVar7);
  }
  return param_1;
}


// ==== 001c1668  FUN_001c1668  size=274

void FUN_001c1668(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  
  puVar12 = (undefined4 *)*param_1;
  puVar10 = (undefined4 *)param_1[1];
  iVar6 = (int)puVar10 - (int)puVar12 >> 3;
  uVar11 = iVar6 + 1;
  if (0x1fffffff < uVar11) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  uVar1 = param_1[2] - (int)puVar12 >> 2;
  if (uVar11 <= uVar1) {
    uVar11 = uVar1;
  }
  if (0xffffffe < (uint)(param_1[2] - (int)puVar12 >> 3)) {
    uVar11 = 0x1fffffff;
  }
  if (uVar11 == 0) {
    iVar4 = 0;
  }
  else {
    if (0x1fffffff < uVar11) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar4 = __wrap__Znwj(uVar11 << 3);
  }
  iVar7 = param_2[1];
  *(undefined4 *)(iVar4 + iVar6 * 8) = *param_2;
  iVar6 = iVar4 + iVar6 * 8;
  iVar4 = iVar4 + uVar11 * 8;
  *(int *)(iVar6 + 4) = iVar7;
  if (iVar7 != 0) {
    piVar8 = (int *)(iVar7 + 4);
    do {
      ExclusiveAccess(piVar8);
      bVar3 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar3);
    *piVar8 = *piVar8 + 1;
    puVar12 = (undefined4 *)*param_1;
    puVar10 = (undefined4 *)param_1[1];
  }
  iVar7 = iVar6 + 8;
  if (puVar10 == puVar12) {
    *param_1 = iVar6;
    param_1[1] = iVar7;
    param_1[2] = iVar4;
  }
  else {
    do {
      puVar2 = puVar10 + -2;
      *(undefined4 *)(iVar6 + -8) = *puVar2;
      iVar9 = puVar10[-1];
      *(int *)(iVar6 + -4) = iVar9;
      if (iVar9 != 0) {
        piVar8 = (int *)(iVar9 + 4);
        do {
          ExclusiveAccess(piVar8);
          bVar3 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar3);
        *piVar8 = *piVar8 + 1;
      }
      iVar6 = iVar6 + -8;
      puVar10 = puVar2;
    } while (puVar2 != puVar12);
    puVar10 = (undefined4 *)*param_1;
    puVar12 = (undefined4 *)param_1[1];
    *param_1 = iVar6;
    param_1[1] = iVar7;
    param_1[2] = iVar4;
    for (; puVar12 != puVar10; puVar12 = puVar12 + -2) {
      piVar8 = (int *)puVar12[-1];
      if (piVar8 != (int *)0x0) {
        piVar5 = piVar8 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar5);
          iVar6 = *piVar5;
          bVar3 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar3);
        *piVar5 = iVar6 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar6 == 0) {
          (**(code **)(*piVar8 + 8))(piVar8);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
    }
  }
  if (puVar10 == (undefined4 *)0x0) {
    return;
  }
  __wrap__ZdlPv(puVar10);
  return;
}


// ==== 001c1780  FUN_001c1780  size=396

void FUN_001c1780(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  int iVar12;
  
  iVar3 = param_1[1] - *param_1 >> 2;
  uVar10 = iVar3 * -0x55555555 + 1;
  if (0x15555555 < uVar10) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  iVar6 = param_1[2] - *param_1 >> 2;
  if (uVar10 <= (uint)(iVar6 * 0x55555556)) {
    uVar10 = iVar6 * 0x55555556;
  }
  if (0xaaaaaa9 < (uint)(iVar6 * -0x55555555)) {
    uVar10 = 0x15555555;
  }
  if (uVar10 == 0) {
    iVar6 = 0;
  }
  else {
    if (0x15555555 < uVar10) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar6 = __wrap__Znwj(uVar10 * 0xc);
  }
  uVar8 = param_2[1];
  *(undefined4 *)(iVar6 + iVar3 * 4) = *param_2;
  iVar12 = iVar6 + iVar3 * 4;
  *param_2 = 0;
  param_2[1] = 0;
  *(undefined4 *)(iVar12 + 4) = uVar8;
  iVar3 = DAT_0068b150;
  uVar8 = DAT_0068b14c;
  iVar6 = iVar6 + uVar10 * 0xc;
  if (DAT_0068b150 == 0) {
    *param_2 = DAT_0068b14c;
    param_2[1] = 0;
  }
  else {
    piVar4 = (int *)(DAT_0068b150 + 4);
    do {
      ExclusiveAccess(piVar4);
      bVar2 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar2);
    *piVar4 = *piVar4 + 1;
    piVar4 = (int *)param_2[1];
    *param_2 = uVar8;
    param_2[1] = iVar3;
    if (piVar4 != (int *)0x0) {
      piVar5 = piVar4 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar3 = *piVar5;
        bVar2 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar2);
      *piVar5 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 0) {
        (**(code **)(*piVar4 + 8))(piVar4);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
  }
  puVar11 = (undefined4 *)*param_1;
  puVar7 = (undefined4 *)param_1[1];
  iVar3 = iVar12 + 0xc;
  *(undefined4 *)(iVar12 + 8) = param_2[2];
  if (puVar7 == puVar11) {
    *param_1 = iVar12;
    param_1[1] = iVar3;
    param_1[2] = iVar6;
  }
  else {
    do {
      puVar1 = puVar7 + -3;
      *(undefined4 *)(iVar12 + -0xc) = *puVar1;
      iVar9 = puVar7[-2];
      *(int *)(iVar12 + -8) = iVar9;
      if (iVar9 != 0) {
        piVar4 = (int *)(iVar9 + 4);
        do {
          ExclusiveAccess(piVar4);
          bVar2 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar2);
        *piVar4 = *piVar4 + 1;
      }
      *(undefined4 *)(iVar12 + -4) = puVar7[-1];
      iVar12 = iVar12 + -0xc;
      puVar7 = puVar1;
    } while (puVar1 != puVar11);
    puVar11 = (undefined4 *)*param_1;
    puVar7 = (undefined4 *)param_1[1];
    *param_1 = iVar12;
    param_1[1] = iVar3;
    param_1[2] = iVar6;
    for (; puVar7 != puVar11; puVar7 = puVar7 + -3) {
      piVar4 = (int *)puVar7[-2];
      if (piVar4 != (int *)0x0) {
        piVar5 = piVar4 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar5);
          iVar3 = *piVar5;
          bVar2 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar2);
        *piVar5 = iVar3 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar3 == 0) {
          (**(code **)(*piVar4 + 8))(piVar4);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
    }
  }
  if (puVar11 == (undefined4 *)0x0) {
    return;
  }
  __wrap__ZdlPv(puVar11);
  return;
}


// ==== 001c1914  _INIT_33  size=216

void _INIT_33(void)

{
  byte local_24;
  undefined *local_23;
  undefined4 local_1c;
  
  DAT_00687a95 = 0;
  DAT_00687a91 = 0x6c6c756e;
  DAT_00687a90 = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_00687a90,&DAT_00594938);
  local_24 = 6;
  local_23 = &DAT_00656e4f;
  FUN_001919b4(&DAT_00687a9c,&local_24,&DAT_000947bf,"Three",&DAT_0008c3ad,"Start","Bumper",
               "JoystickButton","DPadUp","DPadDown","DPadLeft","DPadRight","Home","JoystickAxes",
               "Trigger","ThumbUp","IndexPoint");
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  __cxa_atexit(0x1920bd,&DAT_00687a9c,&DAT_00594938);
  DAT_00687b5c = FUN_001bde6c();
  return;
}


// ==== 001c1a60  FUN_001c1a60  size=1878

undefined4 *
FUN_001c1a60(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  void *pvVar5;
  undefined2 *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined2 *puVar9;
  size_t sVar10;
  void *pvVar11;
  int *piVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 local_40;
  int *local_3c;
  
  uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar12 = param_1 + 1;
  param_1[5] = 0;
  param_1[6] = uVar8;
  param_1[7] = uVar16;
  param_1[8] = uVar17;
  *param_1 = &PTR_FUN_001c5d4c_1_0057ec64;
  *piVar12 = 0;
  param_1[2] = uVar8;
  param_1[3] = uVar16;
  param_1[4] = uVar17;
  param_1[8] = 0;
  param_1[9] = uVar8;
  param_1[10] = uVar16;
  param_1[0xb] = uVar17;
  iVar7 = DAT_0068b138;
  uVar8 = DAT_0068b134;
  param_1[0xc] = DAT_0068b134;
  param_1[0xd] = iVar7;
  if (iVar7 == 0) {
    param_1[0xf] = 0;
    param_1[0xe] = uVar8;
LAB_001c1b2e:
    param_1[0x11] = 0;
    param_1[0x10] = uVar8;
LAB_001c1b3c:
    param_1[0x13] = 0;
    param_1[0x12] = uVar8;
  }
  else {
    piVar13 = (int *)(iVar7 + 4);
    do {
      ExclusiveAccess(piVar13);
      bVar1 = (bool)hasExclusiveAccess(piVar13);
    } while (!bVar1);
    *piVar13 = *piVar13 + 1;
    iVar7 = DAT_0068b138;
    param_1[0xf] = DAT_0068b138;
    param_1[0xe] = uVar8;
    if (iVar7 == 0) goto LAB_001c1b2e;
    piVar13 = (int *)(iVar7 + 4);
    do {
      ExclusiveAccess(piVar13);
      bVar1 = (bool)hasExclusiveAccess(piVar13);
    } while (!bVar1);
    *piVar13 = *piVar13 + 1;
    iVar7 = DAT_0068b138;
    param_1[0x11] = DAT_0068b138;
    param_1[0x10] = uVar8;
    if (iVar7 == 0) goto LAB_001c1b3c;
    piVar13 = (int *)(iVar7 + 4);
    do {
      ExclusiveAccess(piVar13);
      bVar1 = (bool)hasExclusiveAccess(piVar13);
    } while (!bVar1);
    *piVar13 = *piVar13 + 1;
    iVar7 = DAT_0068b138;
    param_1[0x13] = DAT_0068b138;
    param_1[0x12] = uVar8;
    if (iVar7 != 0) {
      piVar13 = (int *)(iVar7 + 4);
      do {
        ExclusiveAccess(piVar13);
        bVar1 = (bool)hasExclusiveAccess(piVar13);
      } while (!bVar1);
      *piVar13 = *piVar13 + 1;
    }
  }
  uVar8 = 0;
  uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0x19] = 0;
  param_1[0x1a] = uVar16;
  param_1[0x1b] = uVar17;
  param_1[0x1c] = uVar18;
  param_1[0x29] = 0;
  param_1[0x2a] = uVar16;
  param_1[0x2b] = uVar17;
  param_1[0x2c] = uVar18;
  param_1[0x2d] = 0;
  param_1[0x2e] = uVar16;
  param_1[0x2f] = uVar17;
  param_1[0x30] = uVar18;
  param_1[0x31] = 0;
  param_1[0x32] = uVar16;
  param_1[0x33] = uVar17;
  param_1[0x34] = uVar18;
  param_1[0x38] = 0;
  param_1[0x39] = uVar16;
  param_1[0x3a] = uVar17;
  param_1[0x3b] = uVar18;
  param_1[0x3c] = 0;
  param_1[0x3d] = uVar16;
  param_1[0x3e] = uVar17;
  param_1[0x3f] = uVar18;
  param_1[0x40] = 0;
  param_1[0x41] = uVar16;
  param_1[0x42] = uVar17;
  param_1[0x43] = uVar18;
  param_1[0x14] = 0;
  param_1[0x15] = uVar16;
  param_1[0x16] = uVar17;
  param_1[0x17] = uVar18;
  param_1[0x1f] = 0x3f800000;
  param_1[0x20] = 0;
  param_1[0x18] = 0x3f800000;
  param_1[0x24] = 0;
  param_1[0x25] = uVar16;
  param_1[0x26] = uVar17;
  param_1[0x27] = uVar18;
  param_1[0x21] = 0xc03f0000;
  param_1[0x22] = 0;
  param_1[0x23] = 0xc03f0000;
  param_1[0x28] = 0xffffffff;
  param_1[0x51] = param_2;
  param_1[0x4b] = 0;
  param_1[0x4c] = uVar16;
  param_1[0x4d] = uVar17;
  param_1[0x4e] = uVar18;
  param_1[0x47] = 0;
  param_1[0x48] = uVar16;
  param_1[0x49] = uVar17;
  param_1[0x4a] = uVar18;
  *(undefined4 *)((int)param_1 + 0x151) = 0;
  *(undefined4 *)((int)param_1 + 0x155) = uVar16;
  *(undefined4 *)((int)param_1 + 0x159) = uVar17;
  *(undefined4 *)((int)param_1 + 0x15d) = uVar18;
  param_1[0x37] = 0xffffffff;
  param_1[0x46] = 0xffffffff;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = uVar16;
  param_1[0x54] = uVar17;
  param_1[0x55] = uVar18;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x60] = param_4;
  param_1[0x61] = 0x3d23d70a;
  param_1[0x62] = 0x3d23d70a;
  param_1[99] = 0x3db851ec;
  param_1[0x59] = param_3;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  puVar2 = (undefined4 *)__wrap__Znwj(0x70);
  *puVar2 = uVar8;
  puVar2[1] = uVar16;
  puVar2[2] = uVar17;
  puVar2[3] = uVar18;
  puVar2[0x14] = uVar8;
  puVar2[0x15] = uVar16;
  puVar2[0x16] = uVar17;
  puVar2[0x17] = uVar18;
  puVar2[0x10] = uVar8;
  puVar2[0x11] = uVar16;
  puVar2[0x12] = uVar17;
  puVar2[0x13] = uVar18;
  puVar2[0xc] = uVar8;
  puVar2[0xd] = uVar16;
  puVar2[0xe] = uVar17;
  puVar2[0xf] = uVar18;
  puVar2[8] = uVar8;
  puVar2[9] = uVar16;
  puVar2[10] = uVar17;
  puVar2[0xb] = uVar18;
  puVar2[0x18] = uVar8;
  puVar2[0x19] = uVar16;
  puVar2[0x1a] = uVar17;
  puVar2[0x1b] = uVar18;
  puVar2[4] = uVar8;
  puVar2[5] = uVar16;
  puVar2[6] = uVar17;
  puVar2[7] = uVar18;
  puVar3 = (undefined4 *)__wrap__Znwj(0x10);
  piVar13 = (int *)param_1[2];
  param_1[1] = puVar2;
  param_1[2] = puVar3;
  puVar3[2] = 0;
  puVar3[3] = puVar2;
  *puVar3 = &PTR____shared_weak_count_0057ec90;
  puVar3[1] = 0;
  if (piVar13 != (int *)0x0) {
    piVar4 = piVar13 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar7 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 == 0) {
      (**(code **)(*piVar13 + 8))(piVar13);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  *(undefined2 *)*piVar12 = 4;
  iVar7 = *piVar12;
  local_40 = 0;
  *(undefined4 *)(iVar7 + 8) = 0xb;
  *(undefined4 *)(iVar7 + 0xc) = 0;
  FUN_001c2444(*piVar12 + 0x3c,7,&local_40);
  local_40 = 0;
  FUN_001c2444(param_1 + 3,7,&local_40);
  puVar2 = (undefined4 *)__wrap__Znwj(0x70);
  uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *puVar2 = 0;
  puVar2[1] = uVar8;
  puVar2[2] = uVar16;
  puVar2[3] = uVar17;
  puVar2[0x14] = 0;
  puVar2[0x15] = uVar8;
  puVar2[0x16] = uVar16;
  puVar2[0x17] = uVar17;
  puVar2[0x10] = 0;
  puVar2[0x11] = uVar8;
  puVar2[0x12] = uVar16;
  puVar2[0x13] = uVar17;
  puVar2[0xc] = 0;
  puVar2[0xd] = uVar8;
  puVar2[0xe] = uVar16;
  puVar2[0xf] = uVar17;
  puVar2[8] = 0;
  puVar2[9] = uVar8;
  puVar2[10] = uVar16;
  puVar2[0xb] = uVar17;
  puVar2[0x18] = 0;
  puVar2[0x19] = uVar8;
  puVar2[0x1a] = uVar16;
  puVar2[0x1b] = uVar17;
  puVar2[4] = 0;
  puVar2[5] = uVar8;
  puVar2[6] = uVar16;
  puVar2[7] = uVar17;
  puVar3 = (undefined4 *)__wrap__Znwj(0x10);
  piVar12 = (int *)param_1[7];
  param_1[6] = puVar2;
  param_1[7] = puVar3;
  *puVar3 = &PTR____shared_weak_count_0057ec90;
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar3[3] = puVar2;
  if (piVar12 != (int *)0x0) {
    piVar13 = piVar12 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar13);
      iVar7 = *piVar13;
      bVar1 = (bool)hasExclusiveAccess(piVar13);
    } while (!bVar1);
    *piVar13 = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 == 0) {
      (**(code **)(*piVar12 + 8))(piVar12);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  *(undefined2 *)param_1[6] = 5;
  iVar7 = param_1[6];
  local_40 = 0;
  *(undefined4 *)(iVar7 + 8) = 0xc;
  *(undefined4 *)(iVar7 + 0xc) = 0;
  FUN_001c2444(param_1[6] + 0x3c,3,&local_40);
  local_40 = 0;
  FUN_001c2444(param_1[6] + 0x48,2,&local_40);
  iVar7 = param_1[6];
  piVar12 = (int *)__wrap__Znwj(0x48);
  piVar12[2] = 0;
  *piVar12 = (int)&DAT_0057ecb8;
  piVar12[1] = 0;
  local_40 = FUN_0022aecc(piVar12 + 3,0,0,0,0x3f800000,0,0,0,0x40800000);
  puVar2 = *(undefined4 **)(iVar7 + 0x24);
  local_3c = piVar12;
  if (puVar2 < *(undefined4 **)(iVar7 + 0x28)) {
    *puVar2 = local_40;
    puVar2[1] = piVar12;
    *(undefined4 **)(iVar7 + 0x24) = puVar2 + 2;
  }
  else {
    FUN_001c61f8(iVar7 + 0x20,&local_40);
    if (local_3c != (int *)0x0) {
      piVar12 = local_3c + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar12);
        iVar7 = *piVar12;
        bVar1 = (bool)hasExclusiveAccess(piVar12);
      } while (!bVar1);
      *piVar12 = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 == 0) {
        (**(code **)(*local_3c + 8))(local_3c);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
  }
  pvVar11 = (void *)param_1[0x30];
  if ((uint)((param_1[0x32] - (int)pvVar11 >> 3) * -0x55555555) < 0x10) {
    iVar7 = param_1[0x31];
    pvVar5 = (void *)__wrap__Znwj(0x180);
    sVar10 = iVar7 - (int)pvVar11;
    if (0 < (int)sVar10) {
      memcpy(pvVar5,pvVar11,sVar10);
      pvVar11 = (void *)param_1[0x30];
    }
    param_1[0x30] = pvVar5;
    param_1[0x31] = (int)pvVar5 + sVar10;
    param_1[0x32] = (int)pvVar5 + 0x180;
    if (pvVar11 != (void *)0x0) {
      __wrap__ZdlPv(pvVar11);
    }
  }
  puVar2 = (undefined4 *)__wrap__Znwj(0x70);
  uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *puVar2 = 0;
  puVar2[1] = uVar8;
  puVar2[2] = uVar16;
  puVar2[3] = uVar17;
  puVar2[0x14] = 0;
  puVar2[0x15] = uVar8;
  puVar2[0x16] = uVar16;
  puVar2[0x17] = uVar17;
  puVar2[0x10] = 0;
  puVar2[0x11] = uVar8;
  puVar2[0x12] = uVar16;
  puVar2[0x13] = uVar17;
  puVar2[0xc] = 0;
  puVar2[0xd] = uVar8;
  puVar2[0xe] = uVar16;
  puVar2[0xf] = uVar17;
  puVar2[8] = 0;
  puVar2[9] = uVar8;
  puVar2[10] = uVar16;
  puVar2[0xb] = uVar17;
  puVar2[0x18] = 0;
  puVar2[0x19] = uVar8;
  puVar2[0x1a] = uVar16;
  puVar2[0x1b] = uVar17;
  puVar2[4] = 0;
  puVar2[5] = uVar8;
  puVar2[6] = uVar16;
  puVar2[7] = uVar17;
  puVar3 = (undefined4 *)__wrap__Znwj(0x10);
  piVar12 = (int *)param_1[9];
  param_1[8] = puVar2;
  param_1[9] = puVar3;
  *puVar3 = &PTR____shared_weak_count_0057ec90;
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar3[3] = puVar2;
  if (piVar12 != (int *)0x0) {
    piVar13 = piVar12 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar13);
      iVar7 = *piVar13;
      bVar1 = (bool)hasExclusiveAccess(piVar13);
    } while (!bVar1);
    *piVar13 = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 == 0) {
      (**(code **)(*piVar12 + 8))(piVar12);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  *(undefined2 *)param_1[8] = 6;
  iVar7 = param_1[8];
  local_40 = 0;
  *(undefined4 *)(iVar7 + 8) = 0xd;
  *(undefined4 *)(iVar7 + 0xc) = 0;
  FUN_001c2444(param_1[8] + 0x3c,5,&local_40);
  local_40 = 0;
  FUN_001c2444(param_1 + 0x19,5,&local_40);
  local_40 = 0;
  FUN_001c2444(param_1[8] + 0x48,4,&local_40);
  iVar7 = __wrap__Znwj(0x70);
  uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined1 *)(iVar7 + 0x10) = 0;
  *(undefined4 *)(iVar7 + 0x14) = 0;
  *(undefined4 *)(iVar7 + 0x18) = uVar8;
  *(undefined4 *)(iVar7 + 0x1c) = uVar16;
  *(undefined4 *)(iVar7 + 0x20) = uVar17;
  *(undefined4 *)(iVar7 + 0x24) = 0;
  *(undefined4 *)(iVar7 + 0x28) = uVar8;
  *(undefined4 *)(iVar7 + 0x2c) = uVar16;
  *(undefined4 *)(iVar7 + 0x30) = uVar17;
  *(undefined4 *)(iVar7 + 0x34) = 0;
  *(undefined4 *)(iVar7 + 0x38) = uVar8;
  *(undefined4 *)(iVar7 + 0x3c) = uVar16;
  *(undefined4 *)(iVar7 + 0x40) = uVar17;
  *(undefined4 *)(iVar7 + 0x44) = 0;
  *(undefined4 *)(iVar7 + 0x48) = uVar8;
  *(undefined4 *)(iVar7 + 0x4c) = uVar16;
  *(undefined4 *)(iVar7 + 0x50) = uVar17;
  *(undefined4 *)(iVar7 + 0x54) = 0;
  *(undefined4 *)(iVar7 + 0x58) = uVar8;
  *(undefined4 *)(iVar7 + 0x5c) = uVar16;
  *(undefined4 *)(iVar7 + 0x60) = uVar17;
  *(undefined4 *)(iVar7 + 0x60) = 0;
  *(undefined4 *)(iVar7 + 100) = uVar8;
  *(undefined4 *)(iVar7 + 0x68) = uVar16;
  *(undefined4 *)(iVar7 + 0x6c) = uVar17;
  puVar2 = (undefined4 *)__wrap__Znwj(0x10);
  piVar12 = (int *)param_1[0xb];
  param_1[10] = iVar7;
  param_1[0xb] = puVar2;
  *puVar2 = &PTR____shared_weak_count_0057ec90;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = iVar7;
  if (piVar12 != (int *)0x0) {
    piVar13 = piVar12 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar13);
      iVar7 = *piVar13;
      bVar1 = (bool)hasExclusiveAccess(piVar13);
    } while (!bVar1);
    *piVar13 = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 == 0) {
      (**(code **)(*piVar12 + 8))(piVar12);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  *(undefined2 *)param_1[10] = 7;
  iVar7 = param_1[10];
  *(undefined4 *)(iVar7 + 8) = 0xe;
  *(undefined4 *)(iVar7 + 0xc) = 0;
  *(undefined2 *)(param_1 + 0x5d) = 7;
  uVar8 = *(undefined4 *)(param_1[10] + 0xc);
  param_1[0x5c] = 0;
  param_1[0x5e] = *(undefined4 *)(param_1[10] + 8);
  param_1[0x5f] = uVar8;
  puVar2 = (undefined4 *)__wrap__Znwj(0x58);
  puVar2[3] = 0;
  uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0x5a] = puVar2 + 3;
  piVar12 = (int *)param_1[0x5b];
  puVar2[7] = 0;
  puVar2[8] = uVar8;
  puVar2[9] = uVar16;
  puVar2[10] = uVar17;
  puVar2[0xb] = 0;
  puVar2[0xc] = uVar8;
  puVar2[0xd] = uVar16;
  puVar2[0xe] = uVar17;
  puVar2[0xf] = 0;
  puVar2[0x10] = uVar8;
  puVar2[0x11] = uVar16;
  puVar2[0x12] = uVar17;
  puVar2[6] = 0x3f800000;
  puVar2[2] = 0;
  puVar2[4] = 0;
  puVar2[1] = 0;
  puVar2[5] = 0;
  puVar2[0x12] = 0;
  puVar2[0x13] = uVar8;
  puVar2[0x14] = uVar16;
  puVar2[0x15] = uVar17;
  param_1[0x5b] = puVar2;
  *puVar2 = &PTR_LAB_001c6308_1_0057ece0;
  if (piVar12 == (int *)0x0) {
LAB_001c204e:
    iVar7 = param_1[0x5a];
    puVar9 = *(undefined2 **)(iVar7 + 0x38);
    puVar6 = *(undefined2 **)(iVar7 + 0x3c);
    if (puVar6 <= puVar9) {
LAB_001c2080:
      pvVar11 = *(void **)(iVar7 + 0x34);
      sVar10 = (int)puVar9 - (int)pvVar11;
      if ((int)sVar10 < -2) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__vector_base_common<true>::__throw_length_error();
      }
      uVar14 = ((int)sVar10 >> 1) + 1;
      uVar15 = (int)puVar6 - (int)pvVar11;
      if (uVar14 <= uVar15) {
        uVar14 = uVar15;
      }
      if (0x3ffffffe < (uint)((int)uVar15 >> 1)) {
        uVar14 = 0x7fffffff;
      }
      if (uVar14 == 0) {
        pvVar5 = (void *)0x0;
      }
      else {
        if ((int)uVar14 < 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
        pvVar5 = (void *)__wrap__Znwj(uVar14 << 1);
      }
      puVar6 = (undefined2 *)((int)pvVar5 + ((int)sVar10 >> 1) * 2);
      *puVar6 = 3;
      if (0 < (int)sVar10) {
        memcpy(pvVar5,pvVar11,sVar10);
        pvVar11 = *(void **)(iVar7 + 0x34);
      }
      *(void **)(iVar7 + 0x34) = pvVar5;
      *(undefined2 **)(iVar7 + 0x38) = puVar6 + 1;
      *(void **)(iVar7 + 0x3c) = (void *)((int)pvVar5 + uVar14 * 2);
      if (pvVar11 != (void *)0x0) {
        __wrap__ZdlPv(pvVar11);
      }
      goto LAB_001c20fc;
    }
  }
  else {
    piVar13 = piVar12 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar13);
      iVar7 = *piVar13;
      bVar1 = (bool)hasExclusiveAccess(piVar13);
    } while (!bVar1);
    *piVar13 = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 != 0) goto LAB_001c204e;
    (**(code **)(*piVar12 + 8))(piVar12);
    std::__ndk1::__shared_weak_count::__release_weak();
    iVar7 = param_1[0x5a];
    puVar9 = *(undefined2 **)(iVar7 + 0x38);
    puVar6 = *(undefined2 **)(iVar7 + 0x3c);
    if (puVar6 <= puVar9) goto LAB_001c2080;
  }
  *puVar9 = 3;
  *(undefined2 **)(iVar7 + 0x38) = puVar9 + 1;
LAB_001c20fc:
  iVar7 = param_1[0x5a];
  puVar2 = *(undefined4 **)(iVar7 + 0x44);
  if (puVar2 == *(undefined4 **)(iVar7 + 0x48)) {
    pvVar11 = *(void **)(iVar7 + 0x40);
    sVar10 = (int)puVar2 - (int)pvVar11;
    uVar14 = (int)sVar10 >> 4;
    uVar15 = uVar14 + 1;
    if (0xfffffff < uVar15) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    if (uVar15 <= (uint)((int)sVar10 >> 3)) {
      uVar15 = (int)sVar10 >> 3;
    }
    if (0x7fffffe < uVar14) {
      uVar15 = 0xfffffff;
    }
    if (uVar15 == 0) {
      pvVar5 = (void *)0x0;
    }
    else {
      if (0xfffffff < uVar15) {
                    /* WARNING: Subroutine does not return */
        FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      pvVar5 = (void *)__wrap__Znwj(uVar15 << 4);
    }
    uVar8 = param_1[0x5d];
    uVar16 = param_1[0x5e];
    uVar17 = param_1[0x5f];
    puVar2 = (undefined4 *)((int)pvVar5 + uVar14 * 0x10);
    *puVar2 = param_1[0x5c];
    puVar2[1] = uVar8;
    puVar2[2] = uVar16;
    puVar2[3] = uVar17;
    if (0 < (int)sVar10) {
      memcpy(pvVar5,pvVar11,sVar10);
      pvVar11 = *(void **)(iVar7 + 0x40);
    }
    *(void **)(iVar7 + 0x40) = pvVar5;
    *(undefined4 **)(iVar7 + 0x44) = puVar2 + 4;
    *(void **)(iVar7 + 0x48) = (void *)((int)pvVar5 + uVar15 * 0x10);
    if (pvVar11 != (void *)0x0) {
      __wrap__ZdlPv(pvVar11);
    }
  }
  else {
    uVar8 = param_1[0x5d];
    uVar16 = param_1[0x5e];
    uVar17 = param_1[0x5f];
    *puVar2 = param_1[0x5c];
    puVar2[1] = uVar8;
    puVar2[2] = uVar16;
    puVar2[3] = uVar17;
    *(undefined4 **)(iVar7 + 0x44) = puVar2 + 4;
  }
  return param_1;
}


// ==== 001c2444  FUN_001c2444  size=444

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_001c2444(int *param_1,uint param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  undefined4 uVar11;
  
  puVar1 = (undefined4 *)*param_1;
  iVar3 = param_1[2];
  if ((uint)(iVar3 - (int)puVar1 >> 2) < param_2) {
    if (puVar1 != (undefined4 *)0x0) {
      param_1[1] = (int)puVar1;
      __wrap__ZdlPv();
      iVar3 = 0;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (0x3fffffff < param_2) {
LAB_001c25fa:
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    uVar6 = param_2;
    if (param_2 <= (uint)(iVar3 >> 1)) {
      uVar6 = iVar3 >> 1;
    }
    if (0x1ffffffe < (uint)(iVar3 >> 2)) {
      uVar6 = 0x3fffffff;
    }
    if (0x3fffffff < uVar6) goto LAB_001c25fa;
    puVar2 = (undefined4 *)__wrap__Znwj(uVar6 << 2);
    param_1[2] = (int)(puVar2 + uVar6);
    *param_1 = (int)puVar2;
    param_1[1] = (int)puVar2;
    uVar6 = param_2 * 4 - 4;
    uVar11 = *param_3;
    puVar1 = puVar2;
    if (0xb < uVar6) {
      uVar7 = (uVar6 >> 2) + 1;
      uVar5 = uVar7 & 0xfffffffc;
      puVar1 = puVar2 + uVar5;
      puVar4 = puVar2;
      uVar6 = uVar5;
      do {
        *puVar4 = uVar11;
        puVar4[1] = uVar11;
        puVar4[2] = uVar11;
        puVar4[3] = uVar11;
        puVar4 = puVar4 + 4;
        uVar6 = uVar6 - 4;
      } while (uVar6 != 0);
      if (uVar7 == uVar5) goto LAB_001c24e6;
    }
    do {
      *puVar1 = uVar11;
      puVar1 = puVar1 + 1;
    } while (puVar2 + param_2 != puVar1);
LAB_001c24e6:
    param_1[1] = (int)(puVar2 + param_2);
    return;
  }
  iVar3 = param_1[1];
  uVar7 = iVar3 - (int)puVar1;
  uVar6 = (int)uVar7 >> 2;
  uVar5 = param_2;
  if (uVar6 < param_2) {
    uVar5 = uVar6;
  }
  if (uVar5 != 0) {
    puVar2 = puVar1;
    if ((3 < uVar5) && (((undefined4 *)((int)param_3 + 1) <= puVar1 || (puVar1 + uVar5 <= param_3)))
       ) {
      uVar9 = uVar5 & 0xfffffffc;
      uVar11 = *param_3;
      uVar8 = uVar9;
      do {
        *puVar2 = uVar11;
        puVar2[1] = uVar11;
        puVar2[2] = uVar11;
        puVar2[3] = uVar11;
        puVar2 = puVar2 + 4;
        uVar8 = uVar8 - 4;
      } while (uVar8 != 0);
      bVar10 = uVar5 == uVar9;
      puVar2 = puVar1 + uVar9;
      uVar5 = uVar5 & 3;
      if (bVar10) goto LAB_001c254c;
    }
    do {
      uVar5 = uVar5 - 1;
      *puVar2 = *param_3;
      puVar2 = puVar2 + 1;
    } while (uVar5 != 0);
  }
LAB_001c254c:
  if (param_2 <= uVar6) {
    param_1[1] = *param_1 + param_2 * 4;
    return;
  }
  puVar2 = (undefined4 *)param_1[1];
  puVar4 = puVar2;
  if (param_2 - uVar6 != 0) {
    uVar8 = uVar7 | (int)uVar7 >> 0x1f;
    puVar4 = puVar2 + (param_2 - uVar6);
    uVar5 = (int)puVar1 - iVar3;
    uVar6 = 1;
    if ((int)uVar8 < 1) {
      uVar6 = uVar8;
    }
    uVar9 = uVar7;
    if ((int)uVar7 < (int)uVar5) {
      uVar9 = uVar5;
    }
    uVar6 = (param_2 * 4 + (uVar9 >> 2) * uVar6 * -4) - 4;
    if (0xb < uVar6) {
      if (0 < (int)uVar8) {
        uVar8 = 1;
      }
      if ((int)uVar7 < (int)uVar5) {
        uVar7 = uVar5;
      }
      if (((undefined4 *)((int)param_3 + 1) <= puVar2) ||
         (puVar2 + (param_2 - uVar8 * (uVar7 >> 2)) <= param_3)) {
        uVar5 = (uVar6 >> 2) + 1;
        uVar11 = *param_3;
        uVar7 = uVar5 & 0xfffffffc;
        puVar1 = puVar2 + uVar7;
        uVar6 = uVar7;
        do {
          *puVar2 = uVar11;
          puVar2[1] = uVar11;
          puVar2[2] = uVar11;
          puVar2[3] = uVar11;
          puVar2 = puVar2 + 4;
          uVar6 = uVar6 - 4;
        } while (uVar6 != 0);
        puVar2 = puVar1;
        if (uVar5 == uVar7) goto LAB_001c25f4;
      }
    }
    do {
      puVar1 = puVar2 + 1;
      *puVar2 = *param_3;
      puVar2 = puVar1;
    } while (puVar4 != puVar1);
  }
LAB_001c25f4:
  param_1[1] = (int)puVar4;
  return;
}


// ==== 001c2600  FUN_001c2600  size=3164

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001c2600(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  double dVar12;
  uint uVar13;
  int *piVar14;
  int *piVar15;
  undefined4 *puVar16;
  int *piVar17;
  int *piVar18;
  undefined4 uVar19;
  undefined4 *puVar20;
  int iVar21;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  code *pcVar22;
  int **ppiVar23;
  undefined4 uVar24;
  size_t sVar25;
  uint uVar26;
  uint uVar27;
  undefined4 uVar28;
  int *piVar29;
  uint uVar30;
  int ***pppiVar31;
  undefined4 *puVar32;
  undefined1 *puVar33;
  int iVar34;
  uint *puVar35;
  int iVar36;
  uint *puVar37;
  int iVar38;
  uint uVar39;
  uint uVar40;
  bool bVar41;
  double dVar42;
  undefined8 uVar43;
  int **local_268;
  undefined4 uStack_264;
  undefined4 local_1d0;
  double local_1c8;
  int *local_1c0;
  undefined4 local_1bc;
  undefined4 uStack_1b8;
  int *local_1b4;
  int *local_1b0;
  undefined **local_1ac;
  undefined *local_1a8;
  uint *local_1a4;
  int local_1a0;
  undefined1 *local_19c;
  undefined4 local_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 local_188;
  undefined4 uStack_184;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined4 uStack_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  int local_144;
  float local_140;
  float fStack_13c;
  float local_138;
  float local_134;
  int local_130;
  int local_12c;
  char local_120 [8];
  char acStack_118 [8];
  int *local_110;
  int *piStack_10c;
  int *local_108;
  int *piStack_104;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined **local_70;
  undefined *puStack_6c;
  undefined4 local_68;
  int local_64;
  undefined ***local_60;
  undefined **local_58;
  undefined *local_54;
  undefined4 uStack_50;
  int local_4c;
  undefined ***local_48;
  int local_3c;
  
  pppiVar31 = &local_268;
  local_1c0 = (int *)&__stack_chk_guard;
  local_3c = (int)__stack_chk_guard;
  DataMemoryBarrier(0x1b);
  local_19c = &DAT_00687c68;
  puVar33 = &DAT_00687c68;
  local_1bc = param_3;
  uStack_1b8 = param_4;
  local_1b0 = param_1;
  local_1a0 = param_2;
  if (((DAT_00687c68 & 1) == 0) && (iVar34 = __wrap___cxa_guard_acquire(&DAT_00687c68), iVar34 != 0)
     ) {
    DAT_00687c8c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    DAT_00687c90._0_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    DAT_00687c90._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    _DAT_00687c88 = 0;
    local_110 = (int *)&DAT_0000001b;
    piStack_10c = (int *)0x3;
    local_108 = (int *)0x1a;
    piStack_104 = (int *)0x2;
    DAT_00687c98 = 0x3f800000;
    local_100 = 9;
    uStack_fc = 5;
    FUN_001a5fe8(&local_180,&DAT_00687c88,&local_110,&local_110);
    FUN_001a5fe8(&local_180,&DAT_00687c88,&local_108,&local_108);
    FUN_001a5fe8(&local_180,&DAT_00687c88,&local_100,&local_100);
    __cxa_atexit(0x19c221,&DAT_00687c88,&DAT_00594938);
    __wrap___cxa_guard_release(&DAT_00687c68);
    puVar33 = local_19c;
    param_2 = local_1a0;
    param_1 = local_1b0;
  }
  DataMemoryBarrier(0x1b);
  if ((puVar33[4] & 1) == 0) {
    iVar34 = __wrap___cxa_guard_acquire(puVar33 + 4);
    if (iVar34 != 0) {
      puVar16 = (undefined4 *)(puVar33 + 0x34);
      *puVar16 = 0;
      *(undefined4 *)(puVar33 + 0x38) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      *(undefined4 *)(puVar33 + 0x3c) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      *(undefined4 *)(puVar33 + 0x40) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_110 = (int *)0x1;
      piStack_10c = (int *)0x0;
      local_108 = (int *)0x2;
      piStack_104 = (int *)0x1;
      *(undefined4 *)(puVar33 + 0x44) = 0x3f800000;
      local_100 = 3;
      uStack_fc = 2;
      uStack_f8 = 4;
      uStack_f4 = 3;
      local_f0 = 9;
      uStack_ec = 4;
      FUN_001a5fe8(&local_180,puVar16,&local_110,&local_110);
      FUN_001a5fe8(&local_180,puVar16,&local_108,&local_108);
      FUN_001a5fe8(&local_180,puVar16,&local_100,&local_100);
      FUN_001a5fe8(&local_180,puVar16,&uStack_f8,&uStack_f8);
      FUN_001a5fe8(&local_180,puVar16,&local_f0,&local_f0);
      __cxa_atexit(0x19c221,puVar16,&DAT_00594938);
      __wrap___cxa_guard_release(puVar33 + 4);
      param_2 = local_1a0;
      param_1 = local_1b0;
    }
  }
  sVar25 = *(int *)(param_2 + 0x10) - (int)*(void **)(param_2 + 0xc);
  if (sVar25 != 0) {
    memmove(*(void **)(*(int *)(param_2 + 4) + 0x3c),*(void **)(param_2 + 0xc),sVar25);
  }
  sVar25 = *(int *)(param_2 + 0x68) - (int)*(void **)(param_2 + 100);
  if (sVar25 != 0) {
    memmove(*(void **)(*(int *)(param_2 + 0x20) + 0x3c),*(void **)(param_2 + 100),sVar25);
  }
  iVar34 = *(int *)(param_2 + 0x28);
  acStack_118[4] = '\0';
  acStack_118[5] = '\0';
  acStack_118[6] = '\0';
  iVar36 = *(int *)(iVar34 + 0x54);
  iVar38 = *(int *)(iVar34 + 0x58);
  acStack_118[0] = '\0';
  acStack_118[1] = '\0';
  acStack_118[2] = '\0';
  acStack_118[3] = '\0';
  local_120[4] = 0;
  local_120[0] = '\0';
  local_120[1] = '\0';
  local_120[2] = '\0';
  local_120[3] = '\0';
  for (; iVar38 != iVar36; iVar38 = iVar38 + -8) {
    piVar29 = *(int **)(iVar38 + -4);
    if (piVar29 != (int *)0x0) {
      piVar15 = piVar29 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar15);
        iVar21 = *piVar15;
        bVar41 = (bool)hasExclusiveAccess(piVar15);
      } while (!bVar41);
      *piVar15 = iVar21 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar21 == 0) {
        (**(code **)(*piVar29 + 8))(piVar29);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
  }
  *(int *)(iVar34 + 0x58) = iVar36;
  iVar34 = *(int *)(param_2 + 0x28);
  iVar36 = *(int *)(iVar34 + 100);
  for (iVar38 = *(int *)(iVar34 + 0x68); iVar38 != iVar36; iVar38 = iVar38 + -8) {
    piVar29 = *(int **)(iVar38 + -4);
    if (piVar29 != (int *)0x0) {
      piVar15 = piVar29 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar15);
        iVar21 = *piVar15;
        bVar41 = (bool)hasExclusiveAccess(piVar15);
      } while (!bVar41);
      *piVar15 = iVar21 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar21 == 0) {
        (**(code **)(*piVar29 + 8))(piVar29);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
  }
  *(int *)(iVar34 + 0x68) = iVar36;
  puVar35 = *(uint **)(param_2 + 0xc0);
  puVar37 = *(uint **)(param_2 + 0xc4);
  if (puVar35 != puVar37) {
    uVar40 = 0;
    local_1a8 = &DAT_0057ed08;
    local_1ac = &PTR_FUN_0019220e_1_0057ed30;
    local_1a4 = puVar37;
LAB_001c2746:
    uVar39 = *puVar35;
    if (uVar39 == 0) {
      iVar34 = *(int *)(param_2 + 0x28);
      piStack_10c = (int *)__wrap__Znwj(0x28);
      *piStack_10c = (int)local_1a8;
      piStack_10c[1] = 0;
      piStack_10c[2] = 0;
      uVar39 = puVar35[1];
      uVar27 = puVar35[2];
      uVar30 = puVar35[3];
      uVar13 = puVar35[5];
      uVar26 = puVar35[4];
      piStack_10c[4] = *puVar35;
      piStack_10c[5] = uVar39;
      piStack_10c[6] = uVar27;
      piStack_10c[7] = uVar30;
      piStack_10c[8] = uVar26;
      piStack_10c[9] = uVar13;
      local_110 = piStack_10c + 3;
      *local_110 = (int)local_1ac;
      puVar16 = *(undefined4 **)(iVar34 + 0x58);
      if (puVar16 < *(undefined4 **)(iVar34 + 0x5c)) {
        *puVar16 = local_110;
        puVar16[1] = piStack_10c;
        *(undefined4 **)(iVar34 + 0x58) = puVar16 + 2;
      }
      else {
        FUN_001c61f8(iVar34 + 0x54,&local_110);
        if (piStack_10c != (int *)0x0) {
          piVar29 = piStack_10c + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar29);
            iVar34 = *piVar29;
            bVar41 = (bool)hasExclusiveAccess(piVar29);
          } while (!bVar41);
          *piVar29 = iVar34 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar34 == 0) {
            (**(code **)(*piStack_10c + 8))(piStack_10c);
            std::__ndk1::__shared_weak_count::__release_weak();
          }
        }
      }
    }
    else {
      uVar27 = puVar35[5];
      if (*(char *)((int)puVar35 + 0x15) == '\0') {
        uVar30 = *(uint *)(local_19c + 0x24);
        if (uVar30 != 0) {
          piVar29 = *(int **)(param_2 + 0xc);
          uVar13 = uVar30 - (uVar30 >> 1 & 0x55555555);
          uVar13 = (uVar13 & 0x33333333) + (uVar13 >> 2 & 0x33333333);
          uVar13 = (uVar13 + (uVar13 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
          if (uVar13 < 2) {
            uVar26 = uVar30 - 1 & uVar39;
          }
          else {
            uVar26 = uVar39;
            if (uVar30 <= uVar39) {
              FUN_0057a3fc(uVar39,uVar30);
              uVar26 = extraout_r1_00;
            }
          }
          param_2 = local_1a0;
          piVar14 = *(int **)(*(int *)(local_19c + 0x20) + uVar26 * 4);
          piVar15 = piVar29;
          if (piVar14 != (int *)0x0) {
            piVar15 = (int *)*piVar14;
            local_1b4 = piVar29;
          }
          puVar37 = local_1a4;
          param_1 = local_1b0;
          if (piVar14 != (int *)0x0 && piVar15 != (int *)0x0) {
            if (uVar13 < 2) {
              do {
                if (piVar15[1] == uVar39) {
                  if (piVar15[2] == uVar39) goto LAB_001c29ee;
                }
                else if ((piVar15[1] & uVar30 - 1) != uVar26) break;
                piVar15 = (int *)*piVar15;
              } while (piVar15 != (int *)0x0);
            }
            else {
              do {
                uVar13 = piVar15[1];
                if (uVar13 == uVar39) {
                  if (piVar15[2] == uVar39) goto LAB_001c29ee;
                }
                else {
                  if (uVar30 <= uVar13) {
                    FUN_0057a3fc(uVar13,uVar30);
                    uVar13 = extraout_r1_02;
                  }
                  puVar37 = local_1a4;
                  param_1 = local_1b0;
                  if (uVar13 != uVar26) break;
                }
                piVar15 = (int *)*piVar15;
                puVar37 = local_1a4;
                param_1 = local_1b0;
              } while (piVar15 != (int *)0x0);
            }
          }
        }
      }
      else {
        uVar30 = *(uint *)(local_19c + 0x38);
        if (uVar30 != 0) {
          local_1b4 = *(int **)(param_2 + 100);
          uVar13 = uVar30 - (uVar30 >> 1 & 0x55555555);
          uVar13 = (uVar13 & 0x33333333) + (uVar13 >> 2 & 0x33333333);
          uVar13 = (uVar13 + (uVar13 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
          if (uVar13 < 2) {
            uVar26 = uVar30 - 1 & uVar39;
          }
          else {
            uVar26 = uVar39;
            if (uVar30 <= uVar39) {
              FUN_0057a3fc(uVar39,uVar30);
              uVar26 = extraout_r1;
            }
          }
          param_2 = local_1a0;
          piVar29 = *(int **)(*(int *)(local_19c + 0x34) + uVar26 * 4);
          puVar37 = local_1a4;
          if ((piVar29 != (int *)0x0) &&
             (piVar29 = (int *)*piVar29, param_1 = local_1b0, piVar29 != (int *)0x0)) {
            if (uVar13 < 2) {
              do {
                if (piVar29[1] == uVar39) {
                  if (piVar29[2] == uVar39) goto LAB_001c29a4;
                }
                else if ((piVar29[1] & uVar30 - 1) != uVar26) break;
                piVar29 = (int *)*piVar29;
              } while (piVar29 != (int *)0x0);
            }
            else {
              do {
                uVar13 = piVar29[1];
                if (uVar13 == uVar39) {
                  if (piVar29[2] == uVar39) goto LAB_001c29a4;
                }
                else {
                  if (uVar30 <= uVar13) {
                    FUN_0057a3fc(uVar13,uVar30);
                    uVar13 = extraout_r1_01;
                  }
                  puVar37 = local_1a4;
                  param_1 = local_1b0;
                  if (uVar13 != uVar26) break;
                }
                piVar29 = (int *)*piVar29;
                puVar37 = local_1a4;
                param_1 = local_1b0;
              } while (piVar29 != (int *)0x0);
            }
          }
        }
      }
    }
    goto LAB_001c273e;
  }
  uVar40 = 0;
LAB_001c2a32:
  uVar19 = 0x3f800000;
  if (*(char *)(param_2 + 0x160) == '\0') {
    uVar19 = 0;
  }
  *(undefined4 *)(*(int *)(param_2 + 0xc) + 0x18) = uVar19;
  if (acStack_118[6] == '\0') {
    *(undefined4 *)(*(int *)(*(int *)(param_2 + 4) + 0x3c) + 0x18) = uVar19;
    acStack_118[6] = '\x01';
  }
  *(undefined1 *)(param_2 + 0x160) = 0;
  local_110 = *(int **)(param_2 + 4);
  piStack_10c = *(int **)(param_2 + 8);
  if (piStack_10c != (int *)0x0) {
    piVar29 = piStack_10c + 1;
    do {
      ExclusiveAccess(piVar29);
      bVar41 = (bool)hasExclusiveAccess(piVar29);
    } while (!bVar41);
    *piVar29 = *piVar29 + 1;
  }
  local_108 = *(int **)(param_2 + 0x28);
  piStack_104 = *(int **)(param_2 + 0x2c);
  if (piStack_104 != (int *)0x0) {
    piVar29 = piStack_104 + 1;
    do {
      ExclusiveAccess(piVar29);
      bVar41 = (bool)hasExclusiveAccess(piVar29);
    } while (!bVar41);
    *piVar29 = *piVar29 + 1;
  }
  piVar29 = param_1 + 1;
  *piVar29 = 0;
  param_1[2] = 0;
  *param_1 = (int)piVar29;
  local_268 = &local_110;
  local_19c = (undefined1 *)uVar40;
  piVar15 = (int *)FUN_001c638c(param_1,piVar29,&local_180,&local_198);
  if (*piVar15 == 0) {
    puVar16 = (undefined4 *)__wrap__Znwj(0x18);
    puVar16[4] = local_110;
    puVar16[5] = piStack_10c;
    if (piStack_10c != (int *)0x0) {
      piVar14 = piStack_10c + 1;
      do {
        ExclusiveAccess(piVar14);
        bVar41 = (bool)hasExclusiveAccess(piVar14);
      } while (!bVar41);
      *piVar14 = *piVar14 + 1;
    }
    *puVar16 = 0;
    puVar16[1] = 0;
    puVar16[2] = (int *)local_180;
    *piVar15 = (int)puVar16;
    if (*(int *)*param_1 != 0) {
      *param_1 = *(int *)*param_1;
      puVar16 = (undefined4 *)*piVar15;
    }
    FUN_001a706e(param_1[1],puVar16);
    param_1[2] = param_1[2] + 1;
  }
  local_268 = &local_108;
  piVar15 = (int *)FUN_001c638c(param_1,piVar29,&local_180,&local_198);
  if (*piVar15 == 0) {
    puVar16 = (undefined4 *)__wrap__Znwj(0x18);
    puVar16[4] = local_108;
    puVar16[5] = piStack_104;
    if (piStack_104 != (int *)0x0) {
      piVar14 = piStack_104 + 1;
      do {
        ExclusiveAccess(piVar14);
        bVar41 = (bool)hasExclusiveAccess(piVar14);
      } while (!bVar41);
      *piVar14 = *piVar14 + 1;
    }
    *puVar16 = 0;
    puVar16[1] = 0;
    puVar16[2] = (int *)local_180;
    *piVar15 = (int)puVar16;
    if (*(int *)*param_1 != 0) {
      *param_1 = *(int *)*param_1;
      puVar16 = (undefined4 *)*piVar15;
    }
    FUN_001a706e(param_1[1],puVar16);
    param_1[2] = param_1[2] + 1;
  }
  if (piStack_104 != (int *)0x0) {
    piVar15 = piStack_104 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar15);
      iVar34 = *piVar15;
      bVar41 = (bool)hasExclusiveAccess(piVar15);
    } while (!bVar41);
    *piVar15 = iVar34 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar34 == 0) {
      (**(code **)(*piStack_104 + 8))(piStack_104);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  if (piStack_10c != (int *)0x0) {
    piVar15 = piStack_10c + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar15);
      iVar34 = *piVar15;
      bVar41 = (bool)hasExclusiveAccess(piVar15);
    } while (!bVar41);
    *piVar15 = iVar34 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar34 == 0) {
      (**(code **)(*piStack_10c + 8))(piStack_10c);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  local_140 = *(float *)(param_2 + 0xec);
  fStack_13c = *(float *)(param_2 + 0xf0);
  local_138 = *(float *)(param_2 + 0xf4);
  local_134 = *(float *)(param_2 + 0xf8);
  local_150 = *(undefined4 *)(param_2 + 0xdc);
  uStack_14c = *(undefined4 *)(param_2 + 0xe0);
  uStack_148 = *(undefined4 *)(param_2 + 0xe4);
  local_144 = *(int *)(param_2 + 0xe8);
  local_160 = *(undefined4 *)(param_2 + 0xcc);
  uStack_15c = *(undefined4 *)(param_2 + 0xd0);
  uStack_158 = *(undefined4 *)(param_2 + 0xd4);
  uStack_154 = *(undefined4 *)(param_2 + 0xd8);
  FUN_001c5f82(&local_130,param_2 + 0xfc);
  iVar34 = local_1a0;
  dVar12 = (double)CONCAT44(uStack_1b8,local_1bc);
  if ((((*(float *)(param_2 + 0xb0) == local_140) && (*(float *)(param_2 + 0xb4) == fStack_13c)) &&
      (*(float *)(param_2 + 0xb8) == local_138)) && (*(float *)(param_2 + 0xbc) == local_134)) {
    bVar41 = *(int *)(param_2 + 0xac) != local_144;
  }
  else {
    bVar41 = true;
  }
  dVar42 = dVar12 - *(double *)(local_1a0 + 0x80);
  local_4c = local_1a0;
  local_54 = (undefined *)0x1c33f5;
  uStack_50 = 0;
  local_58 = &PTR_FUN_0019220e_1_0057ed58;
  local_48 = &local_58;
  if (bVar41) {
    FUN_001c33f4(local_1a0,&DAT_0057ed50,SUB84(dVar42,0),(int)((ulonglong)dVar42 >> 0x20));
    bVar41 = true;
    *(double *)(iVar34 + 0x80) = dVar12;
    *(undefined1 *)(*(int *)(iVar34 + 0x18) + 0x10) = 1;
    if (&local_58 == local_48) goto LAB_001c2cb0;
    bVar41 = true;
    if (local_48 != (undefined ***)0x0) {
      pcVar22 = (code *)(*local_48)[5];
      goto LAB_001c2cd6;
    }
  }
  else {
    *(undefined1 *)(*(int *)(local_1a0 + 0x18) + 0x10) = 0;
    bVar41 = (int)((uint)(dVar42 < 30.0) << 0x1f) < 0;
LAB_001c2cb0:
    pcVar22 = (code *)(*local_48)[4];
LAB_001c2cd6:
    (*pcVar22)();
  }
  if (local_130 != 0) {
    local_12c = local_130;
    __wrap__ZdlPv();
  }
  if (bVar41) {
    piVar14 = piVar29;
    piVar15 = piVar29;
    if ((int *)*piVar29 == (int *)0x0) {
LAB_001c2d26:
      iVar34 = *piVar15;
    }
    else {
      uVar40 = *(uint *)(*(int *)(local_1a0 + 0x18) + 8);
      uVar39 = *(uint *)(*(int *)(local_1a0 + 0x18) + 0xc);
      piVar18 = (int *)*piVar29;
      do {
        while( true ) {
          piVar14 = piVar18;
          uVar30 = *(uint *)(piVar14[4] + 8);
          uVar27 = *(uint *)(piVar14[4] + 0xc);
          if (uVar39 <= uVar27 && (uint)(uVar30 <= uVar40) <= uVar39 - uVar27) break;
          if (uVar39 < uVar27 || uVar27 - uVar39 < (uint)(uVar40 <= uVar30)) goto LAB_001c2d26;
          piVar15 = piVar14 + 1;
          piVar18 = (int *)*piVar15;
          if ((int *)*piVar15 == (int *)0x0) goto LAB_001c2d26;
        }
        piVar18 = (int *)*piVar14;
        piVar15 = piVar14;
      } while ((int *)*piVar14 != (int *)0x0);
      iVar34 = *piVar14;
    }
    if (iVar34 == 0) {
      puVar16 = (undefined4 *)__wrap__Znwj(0x18);
      piVar18 = local_1b0;
      iVar34 = *(int *)(local_1a0 + 0x1c);
      puVar16[4] = *(undefined4 *)(local_1a0 + 0x18);
      puVar16[5] = iVar34;
      if (iVar34 != 0) {
        piVar17 = (int *)(iVar34 + 4);
        do {
          ExclusiveAccess(piVar17);
          bVar41 = (bool)hasExclusiveAccess(piVar17);
        } while (!bVar41);
        *piVar17 = *piVar17 + 1;
      }
      puVar16[2] = piVar14;
      *puVar16 = 0;
      puVar16[1] = 0;
      *piVar15 = (int)puVar16;
      if (*(int *)*local_1b0 != 0) {
        *local_1b0 = *(int *)*local_1b0;
        puVar16 = (undefined4 *)*piVar15;
      }
      FUN_001a706e(local_1b0[1],puVar16);
      piVar18[2] = piVar18[2] + 1;
    }
  }
  iVar34 = local_1a0;
  if (((*(float *)(local_1a0 + 0x90) == *(float *)(local_1a0 + 0xcc)) &&
      (*(float *)(local_1a0 + 0x94) == *(float *)(local_1a0 + 0xd0))) &&
     (*(float *)(local_1a0 + 0x98) == *(float *)(local_1a0 + 0xd4))) {
    bVar41 = *(float *)(local_1a0 + 0x9c) != *(float *)(local_1a0 + 0xd8);
  }
  else {
    bVar41 = true;
  }
  local_64 = local_1a0;
  local_68 = 0;
  dVar42 = dVar12 - *(double *)(local_1a0 + 0x88);
  puStack_6c = (undefined *)0x1c3b19;
  local_70 = &PTR_FUN_0019220e_1_0057ed58;
  local_60 = &local_70;
  if (bVar41 || ((uint)local_19c & 1) != 0) {
    FUN_001c3b18(local_1a0,local_19c,SUB84(dVar42,0),(int)((ulonglong)dVar42 >> 0x20));
    bVar41 = true;
    *(double *)(iVar34 + 0x88) = dVar12;
    *(undefined1 *)(*(int *)(iVar34 + 0x20) + 0x10) = 1;
    if (&local_70 == local_60) goto LAB_001c2e1a;
    bVar41 = true;
    if (local_60 == (undefined ***)0x0) goto LAB_001c2e20;
    pcVar22 = (code *)(*local_60)[5];
  }
  else {
    *(undefined1 *)(*(int *)(local_1a0 + 0x20) + 0x10) = 0;
    bVar41 = (int)((uint)(dVar42 < 30.0) << 0x1f) < 0;
LAB_001c2e1a:
    pcVar22 = (code *)(*local_60)[4];
  }
  (*pcVar22)();
LAB_001c2e20:
  if (bVar41) {
    piVar15 = piVar29;
    if ((int *)*piVar29 == (int *)0x0) {
LAB_001c2e5e:
      iVar34 = *piVar15;
    }
    else {
      uVar40 = *(uint *)(*(int *)(local_1a0 + 0x20) + 8);
      uVar39 = *(uint *)(*(int *)(local_1a0 + 0x20) + 0xc);
      piVar14 = (int *)*piVar29;
      do {
        while( true ) {
          piVar29 = piVar14;
          uVar30 = *(uint *)(piVar29[4] + 8);
          uVar27 = *(uint *)(piVar29[4] + 0xc);
          if (uVar39 <= uVar27 && (uint)(uVar30 <= uVar40) <= uVar39 - uVar27) break;
          if (uVar39 < uVar27 || uVar27 - uVar39 < (uint)(uVar40 <= uVar30)) goto LAB_001c2e5e;
          piVar15 = piVar29 + 1;
          piVar14 = (int *)*piVar15;
          if ((int *)*piVar15 == (int *)0x0) goto LAB_001c2e5e;
        }
        piVar14 = (int *)*piVar29;
        piVar15 = piVar29;
      } while ((int *)*piVar29 != (int *)0x0);
      iVar34 = *piVar29;
    }
    if (iVar34 == 0) {
      puVar16 = (undefined4 *)__wrap__Znwj(0x18);
      piVar14 = local_1b0;
      iVar34 = *(int *)(local_1a0 + 0x24);
      puVar16[4] = *(undefined4 *)(local_1a0 + 0x20);
      puVar16[5] = iVar34;
      if (iVar34 != 0) {
        piVar18 = (int *)(iVar34 + 4);
        do {
          ExclusiveAccess(piVar18);
          bVar41 = (bool)hasExclusiveAccess(piVar18);
        } while (!bVar41);
        *piVar18 = *piVar18 + 1;
      }
      *puVar16 = 0;
      puVar16[1] = 0;
      puVar16[2] = piVar29;
      *piVar15 = (int)puVar16;
      if (*(int *)*local_1b0 != 0) {
        *local_1b0 = *(int *)*local_1b0;
        puVar16 = (undefined4 *)*piVar15;
      }
      FUN_001a706e(local_1b0[1],puVar16);
      piVar14[2] = piVar14[2] + 1;
    }
  }
  local_1d0 = (**(code **)(**(int **)(local_1a0 + 0x164) + 0x10))
                        (*(int **)(local_1a0 + 0x164),&local_110,local_1bc,uStack_1b8);
  piVar15 = piStack_10c;
  piVar29 = local_110;
  iVar34 = local_1a0;
  puVar16 = (undefined4 *)(local_1a0 + 0x90);
  uVar19 = *(undefined4 *)(local_1a0 + 0x164);
  iVar36 = 0x98;
  ppiVar23 = &local_108;
  local_1c8 = dVar12;
  do {
    uVar43 = *(undefined8 *)ppiVar23;
    ppiVar23 = ppiVar23 + 2;
    iVar36 = iVar36 + -8;
    *(undefined8 *)pppiVar31 = uVar43;
    pppiVar31 = (int ***)((int)pppiVar31 + 8);
  } while (iVar36 != 0);
  FUN_001dcec0(uVar19,ppiVar23,piVar29,piVar15);
  iVar36 = FUN_001da0b0(*(undefined4 *)(local_1a0 + 0x164));
  if (iVar36 == 0) {
    *(undefined4 *)(*(int *)(local_1a0 + 0x28) + 0x18) =
         *(undefined4 *)(*(int *)(local_1a0 + 0x28) + 0x14);
  }
  else {
    local_180 = 0;
    uStack_178 = 0x3f80000000000000;
    local_16c = 0;
    local_168 = 0;
    uStack_170 = 0;
    uStack_264 = *(undefined4 *)(*(int *)(local_1a0 + 0x28) + 8);
    local_268 = (int **)&local_180;
    iVar36 = FUN_001dd440(*(undefined4 *)(local_1a0 + 0x164),uStack_264,local_1bc,uStack_1b8);
    if (iVar36 != 0) {
      iVar36 = *(int *)(local_1a0 + 0x28);
      puVar32 = *(undefined4 **)(iVar36 + 0x14);
      if (puVar32 == *(undefined4 **)(iVar36 + 0x18)) {
        if (puVar32 == *(undefined4 **)(iVar36 + 0x1c)) {
          puVar20 = (undefined4 *)__wrap__Znwj(0x1c);
          *puVar20 = (int *)local_180;
          puVar20[1] = local_180._4_4_;
          puVar20[2] = (undefined4)uStack_178;
          puVar20[3] = uStack_178._4_4_;
          puVar20[3] = uStack_178._4_4_;
          puVar20[4] = uStack_170;
          puVar20[5] = local_16c;
          puVar20[6] = local_168;
          *(undefined4 **)(iVar36 + 0x14) = puVar20;
          *(undefined4 **)(iVar36 + 0x18) = puVar20 + 7;
          *(undefined4 **)(iVar36 + 0x1c) = puVar20 + 7;
          if (puVar32 != (undefined4 *)0x0) {
            __wrap__ZdlPv(puVar32);
          }
        }
        else {
          puVar32[3] = uStack_178._4_4_;
          puVar32[4] = uStack_170;
          puVar32[5] = local_16c;
          puVar32[6] = local_168;
          *puVar32 = (int *)local_180;
          puVar32[1] = local_180._4_4_;
          puVar32[2] = (undefined4)uStack_178;
          puVar32[3] = uStack_178._4_4_;
          *(undefined4 **)(iVar36 + 0x18) = puVar32 + 7;
        }
      }
      else {
        if ((int)*(undefined4 **)(iVar36 + 0x18) - (int)puVar32 != 0x1c) {
          local_268 = (int **)0xa70fd;
          FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/Shaka/AndroidDriver.cpp",
                       "%s:%d: Invariant failure (%s).Currently, there should be only one pose to represent the keyboard\'s position.. Check caller."
                       ,"arvr/apps/SystemShell/VrShell/Src/Input/Shaka/AndroidDriver.cpp",0xef);
                    /* WARNING: Subroutine does not return */
          abort();
        }
        *puVar32 = (int *)local_180;
        puVar32[1] = local_180._4_4_;
        puVar32[2] = (undefined4)uStack_178;
        puVar32[3] = uStack_178._4_4_;
        puVar32[3] = uStack_178._4_4_;
        puVar32[4] = uStack_170;
        puVar32[5] = local_16c;
        puVar32[6] = local_168;
      }
      uStack_194 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_190 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_18c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar32 = *(undefined4 **)(local_1a0 + 0x168);
      *puVar32 = (int *)local_180;
      puVar32[1] = local_180._4_4_;
      puVar32[2] = (undefined4)uStack_178;
      puVar32[3] = uStack_178._4_4_;
      puVar32[3] = uStack_178._4_4_;
      puVar32[4] = uStack_170;
      puVar32[5] = local_16c;
      puVar32[6] = local_168;
      local_198 = 0;
      uStack_184 = 0;
      local_188 = 0;
      FUN_001dd3e8(*(undefined4 *)(local_1a0 + 0x164),&local_198);
      iVar36 = *(int *)(local_1a0 + 0x168);
      *(ulonglong *)(iVar36 + 0x2c) = CONCAT44(uStack_184,local_188);
      *(ulonglong *)(iVar36 + 0x1c) = CONCAT44(uStack_194,local_198);
      *(ulonglong *)(iVar36 + 0x24) = CONCAT44(uStack_18c,uStack_190);
      iVar36 = *(int *)(local_1a0 + 0x168);
      *(float *)(iVar36 + 0x28) = *(float *)(local_1a0 + 0x184) + *(float *)(iVar36 + 0x28);
      *(float *)(iVar36 + 0x2c) = *(float *)(local_1a0 + 0x188) + *(float *)(iVar36 + 0x2c);
      *(float *)(iVar36 + 0x30) = *(float *)(local_1a0 + 0x18c) + *(float *)(iVar36 + 0x30);
      iVar36 = *(int *)(local_1a0 + 0x28);
      puVar32 = *(undefined4 **)(iVar36 + 0x68);
      if (puVar32 == *(undefined4 **)(iVar36 + 0x6c)) {
        FUN_001c65f0(iVar36 + 100,local_1a0 + 0x168);
      }
      else {
        *puVar32 = *(undefined4 *)(local_1a0 + 0x168);
        iVar38 = *(int *)(local_1a0 + 0x16c);
        puVar32[1] = iVar38;
        if (iVar38 != 0) {
          piVar29 = (int *)(iVar38 + 4);
          do {
            ExclusiveAccess(piVar29);
            bVar41 = (bool)hasExclusiveAccess(piVar29);
          } while (!bVar41);
          *piVar29 = *piVar29 + 1;
        }
        *(undefined4 **)(iVar36 + 0x68) = puVar32 + 2;
      }
    }
  }
  uVar24 = *(undefined4 *)(local_1a0 + 0xc0);
  uVar28 = *(undefined4 *)(local_1a0 + 0xc4);
  uVar19 = *(undefined4 *)(iVar34 + 0x94);
  uVar2 = *(undefined4 *)(iVar34 + 0x98);
  uVar3 = *(undefined4 *)(iVar34 + 0x9c);
  uVar4 = *(undefined4 *)(iVar34 + 0xa0);
  uVar5 = *(undefined4 *)(iVar34 + 0xa4);
  uVar6 = *(undefined4 *)(iVar34 + 0xa8);
  uVar7 = *(undefined4 *)(iVar34 + 0xac);
  uVar8 = *(undefined4 *)(iVar34 + 0xb0);
  uVar9 = *(undefined4 *)(iVar34 + 0xb4);
  uVar10 = *(undefined4 *)(iVar34 + 0xb8);
  uVar11 = *(undefined4 *)(iVar34 + 0xbc);
  *(undefined4 *)(param_2 + 0xcc) = *puVar16;
  *(undefined4 *)(param_2 + 0xd0) = uVar19;
  *(undefined4 *)(param_2 + 0xd4) = uVar2;
  *(undefined4 *)(param_2 + 0xd8) = uVar3;
  *(undefined4 *)(param_2 + 0xdc) = uVar4;
  *(undefined4 *)(param_2 + 0xe0) = uVar5;
  *(undefined4 *)(param_2 + 0xe4) = uVar6;
  *(undefined4 *)(param_2 + 0xe8) = uVar7;
  *(undefined4 *)(param_2 + 0xec) = uVar8;
  *(undefined4 *)(param_2 + 0xf0) = uVar9;
  *(undefined4 *)(param_2 + 0xf4) = uVar10;
  *(undefined4 *)(param_2 + 0xf8) = uVar11;
  FUN_001a44b2(param_2 + 0xfc,uVar24,uVar28);
  if (*local_1c0 == local_3c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_001c29a4:
  uVar40 = piVar29[3];
  if (4 < uVar40) {
    local_268 = (int **)0xa57d9;
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/Shaka/ShakaButtonMaps.h",
                 "%s:%d: Invariant failure (%s).Invalid enum value. Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/Input/Shaka/ShakaButtonMaps.h",0x2e);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar34 = 0x3f800000;
  if ((char)uVar27 == '\0') {
    iVar34 = 0;
  }
  cVar1 = local_120[uVar40];
  local_1b4[uVar40] = iVar34;
  if (cVar1 == '\0') {
    iVar36 = *(int *)(param_2 + 0x20);
    local_120[uVar40] = '\x01';
    *(int *)(*(int *)(iVar36 + 0x3c) + uVar40 * 4) = iVar34;
  }
  uVar40 = 1;
  puVar37 = local_1a4;
  param_1 = local_1b0;
  goto LAB_001c273e;
LAB_001c29ee:
  uVar39 = piVar15[3];
  if (6 < uVar39) {
    local_268 = (int **)0xa57d9;
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/Shaka/ShakaButtonMaps.h",
                 "%s:%d: Invariant failure (%s).Invalid enum value. Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/Input/Shaka/ShakaButtonMaps.h",0x2e);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar34 = 0x3f800000;
  if ((char)uVar27 == '\0') {
    iVar34 = 0;
  }
  cVar1 = acStack_118[uVar39];
  local_1b4[uVar39] = iVar34;
  puVar37 = local_1a4;
  param_1 = local_1b0;
  if (cVar1 == '\0') {
    iVar36 = *(int *)(param_2 + 4);
    acStack_118[uVar39] = '\x01';
    *(int *)(*(int *)(iVar36 + 0x3c) + uVar39 * 4) = iVar34;
  }
LAB_001c273e:
  puVar35 = puVar35 + 6;
  if (puVar35 == puVar37) goto LAB_001c2a32;
  goto LAB_001c2746;
}


// ==== 001c4bc0  FUN_001c4bc0  size=2324

void FUN_001c4bc0(int param_1,undefined4 param_2,int param_3,undefined4 param_4,double param_5)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  float extraout_r0;
  int *piVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float fVar11;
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
  undefined4 uVar22;
  undefined4 uVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_188;
  float local_184;
  float local_180;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 *local_154;
  int *local_150;
  undefined1 auStack_114 [28];
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  ushort local_5c [4];
  undefined4 local_54;
  
  if (param_3 == 0) {
    if ((30.0 < param_5 - *(double *)(param_1 + 0x80)) && (**(int **)(param_1 + 0x38) != 0)) {
      FUN_00255bc2(*(undefined4 *)(**(int **)(param_1 + 0x38) + 8),0);
      FUN_00255bae(*(undefined4 *)(**(int **)(param_1 + 0x38) + 8));
      iVar2 = DAT_0068b138;
      uVar3 = DAT_0068b134;
      if (DAT_0068b138 != 0) {
        piVar7 = (int *)(DAT_0068b138 + 4);
        do {
          ExclusiveAccess(piVar7);
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = *piVar7 + 1;
      }
      piVar7 = *(int **)(param_1 + 0x3c);
      *(undefined4 *)(param_1 + 0x38) = uVar3;
      *(int *)(param_1 + 0x3c) = iVar2;
      if (piVar7 != (int *)0x0) {
        piVar5 = piVar7 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar5);
          iVar2 = *piVar5;
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = iVar2 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar2 == 0) {
          (**(code **)(*piVar7 + 8))(piVar7);
          std::__ndk1::__shared_weak_count::__release_weak();
          return;
        }
      }
    }
    return;
  }
  if (**(int **)(param_1 + 0x38) == 0) {
    local_5c[0] = 0;
    FUN_0025c990(&local_154,param_2,local_5c,0);
    if ((local_5c[0] & 1) != 0) {
      __wrap__ZdlPv(local_54);
    }
    uVar9 = *local_154;
    local_c0 = 4.292709e+24;
    local_bc = 1.0901944e+27;
    local_b8 = (float)((uint)local_b8 & 0xffffff00);
    uVar3 = FUN_0025cdb8(param_2,&local_c0);
    FUN_00255a00(uVar9,uVar3,0,0xffffffff);
    if (((uint)local_c0 & 1) != 0) {
      __wrap__ZdlPv(local_b8);
    }
    uVar10 = *local_154;
    puVar6 = (undefined4 *)__wrap__Znwj(0x60);
    uVar3 = 0;
    uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar22 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar23 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *puVar6 = 0;
    puVar6[1] = uVar9;
    puVar6[2] = uVar22;
    puVar6[3] = uVar23;
    puVar6[0x10] = 0;
    puVar6[0x11] = uVar9;
    puVar6[0x12] = uVar22;
    puVar6[0x13] = uVar23;
    puVar6[0xc] = 0;
    puVar6[0xd] = uVar9;
    puVar6[0xe] = uVar22;
    puVar6[0xf] = uVar23;
    puVar6[8] = 0;
    puVar6[9] = uVar9;
    puVar6[10] = uVar22;
    puVar6[0xb] = uVar23;
    puVar6[0x14] = 0;
    puVar6[0x15] = uVar9;
    puVar6[0x16] = uVar22;
    puVar6[0x17] = uVar23;
    puVar6[4] = 0;
    puVar6[5] = uVar9;
    puVar6[6] = uVar22;
    puVar6[7] = uVar23;
    FUN_00254ae8(puVar6);
    puVar6[6] = 3;
    puVar6[7] = 0xffffffff;
    *(undefined1 *)(puVar6 + 0x17) = 1;
    puVar6[8] = 0x3f800000;
    *(undefined1 *)((int)puVar6 + 0x4a) = 0;
    *(undefined2 *)(puVar6 + 0x12) = 0;
    puVar6[9] = uVar3;
    puVar6[10] = uVar9;
    puVar6[0xb] = uVar22;
    puVar6[0xc] = uVar23;
    puVar6[0xd] = 0;
    puVar6[0xe] = 0;
    puVar6[0xf] = 0x3f800000;
    puVar6[0x10] = 0x3f800000;
    puVar6[0x11] = 0x3f800000;
    *puVar6 = &PTR_FUN_00254b38_1_0057ee48;
    FUN_00255cb6(uVar10,puVar6);
    uVar3 = puVar6[3];
    iVar2 = puVar6[4];
    if (iVar2 != 0) {
      piVar7 = (int *)(iVar2 + 4);
      do {
        ExclusiveAccess(piVar7);
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = *piVar7 + 1;
    }
    piVar7 = *(int **)(param_1 + 0x3c);
    *(undefined4 *)(param_1 + 0x38) = uVar3;
    *(int *)(param_1 + 0x3c) = iVar2;
    if (piVar7 != (int *)0x0) {
      piVar5 = piVar7 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar2 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 0) {
        (**(code **)(*piVar7 + 8))(piVar7);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    if (local_150 != (int *)0x0) {
      piVar7 = local_150 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar7);
        iVar2 = *piVar7;
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 0) {
        (**(code **)(*local_150 + 8))(local_150);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
  }
  iVar2 = FUN_00381b78(*(undefined4 *)(param_1 + 0x180));
  uVar3 = 1;
  uVar8 = *(uint *)(param_1 + 0xac);
  if (iVar2 != 0) {
    uVar3 = 2;
  }
  uVar4 = FUN_0053df90(uVar3);
  *(bool *)(**(int **)(param_1 + 0x38) + 0x48) = (uVar4 & uVar8) != 0;
  uVar3 = 2;
  uVar8 = *(uint *)(param_1 + 0xac);
  if (iVar2 != 0) {
    uVar3 = 1;
  }
  uVar4 = FUN_0053df90(uVar3);
  *(bool *)(**(int **)(param_1 + 0x38) + 0x49) = 1 < (uVar4 & uVar8);
  uVar4 = *(uint *)(param_1 + 0xac);
  uVar8 = FUN_0053df90(3);
  *(bool *)(**(int **)(param_1 + 0x38) + 0x4a) = 3 < (uVar8 & uVar4);
  uVar3 = *(undefined4 *)(param_1 + 0xb4);
  iVar2 = **(int **)(param_1 + 0x38);
  *(undefined4 *)(iVar2 + 0x4c) = *(undefined4 *)(param_1 + 0xb0);
  *(undefined4 *)(iVar2 + 0x50) = uVar3;
  uVar3 = *(undefined4 *)(param_1 + 0xbc);
  iVar2 = **(int **)(param_1 + 0x38);
  *(undefined4 *)(iVar2 + 0x54) = *(undefined4 *)(param_1 + 0xb8);
  *(undefined4 *)(iVar2 + 0x58) = uVar3;
  fVar24 = *(float *)(param_1 + 0x70);
  fVar21 = *(float *)(param_1 + 0x74);
  fVar18 = *(float *)(param_1 + 0x78);
  fVar25 = *(float *)(param_1 + 0x7c);
  fVar26 = *(float *)(param_1 + 0x128);
  fVar17 = *(float *)(param_1 + 300);
  fVar27 = *(float *)(param_1 + 0xb0);
  fVar19 = *(float *)(param_1 + 0xb4);
  FUN_003f05d4(&local_c0,*(undefined4 *)(param_1 + 0x144));
  fVar16 = 0.0;
  fVar15 = ((local_b4 * 0.0 - DAT_00687c7c * local_c0) - DAT_00687c80 * local_bc) -
           DAT_00687c84 * local_b8;
  fVar13 = (DAT_00687c7c * local_b4 + local_c0 * 0.0 + DAT_00687c84 * local_bc) -
           DAT_00687c80 * local_b8;
  fVar11 = DAT_00687c7c * local_b8 +
           local_bc * 0.0 + (DAT_00687c80 * local_b4 - DAT_00687c84 * local_c0);
  fVar14 = local_b8 * 0.0 +
           ((DAT_00687c84 * local_b4 + DAT_00687c80 * local_c0) - DAT_00687c7c * local_bc);
  FUN_001c3f44(&local_cc,&DAT_00687c20,
               local_b0 +
               local_bc * fVar14 + ((local_b4 * fVar13 - local_c0 * fVar15) - local_b8 * fVar11),
               local_ac +
               ((local_b4 * fVar11 + (local_b8 * fVar13 - local_bc * fVar15)) - local_c0 * fVar14),
               local_a8 +
               local_b4 * fVar14 + local_c0 * fVar11 + (-(local_bc * fVar13) - local_b8 * fVar15),
               (float)(param_5 - *(double *)(param_1 + 0x80)));
  fVar13 = 0.5;
  fVar11 = (fVar19 - fVar17) * -0.017453292 * 0.5;
  sincosf(fVar11,(float *)fVar11,&local_19c);
  fVar13 = (fVar27 - fVar26) * -0.017453292 * fVar13;
  sincosf(fVar13,(float *)fVar13,&local_1a4);
  fVar14 = local_b8;
  fVar13 = local_bc;
  fVar11 = local_c0;
  fVar15 = local_1a8 * 0.0 + local_1a0 * 0.0 + local_1a4 * local_19c;
  fVar17 = (local_1a8 * local_1a0 - local_19c * 0.0) - local_1a4 * 0.0;
  fVar19 = (local_1a0 * 0.0 + local_1a8 * local_19c + 0.0) - local_1a4 * 0.0;
  fVar12 = local_1a8 * 0.0 + (local_1a4 * local_1a0 - local_19c * 0.0) + 0.0;
  fVar26 = fVar18 * fVar19 + fVar21 * fVar17 + (fVar25 * fVar12 - fVar24 * fVar15);
  fVar27 = (fVar21 * fVar15 + fVar24 * fVar17 + fVar25 * fVar19) - fVar18 * fVar12;
  fVar20 = fVar18 * fVar17 + ((fVar25 * fVar15 + fVar24 * fVar12) - fVar21 * fVar19);
  fVar17 = ((fVar25 * fVar17 - fVar24 * fVar19) - fVar21 * fVar12) - fVar18 * fVar15;
  fVar19 = fVar27 * local_c0 + local_bc * fVar26 + local_b8 * fVar20 + local_b4 * fVar17;
  fVar15 = -fVar19;
  if (0.0 <= fVar19) {
    fVar15 = fVar19;
  }
  *(float *)(param_1 + 0x70) = fVar27;
  *(float *)(param_1 + 0x74) = fVar26;
  *(float *)(param_1 + 0x78) = fVar20;
  *(float *)(param_1 + 0x7c) = fVar17;
  if (fVar15 <= 1.0) {
    if ((int)((uint)(fVar15 < -1.0) << 0x1f) < 0) {
      fVar15 = 6.2831855;
    }
    else {
      acosf(fVar15);
      fVar15 = extraout_r0 + extraout_r0;
      if (fVar15 <= 0.6981317) goto LAB_001c51ee;
    }
    fVar15 = 0.6981317 / fVar15;
    fVar12 = 1.0 - fVar15;
    if ((int)((uint)(fVar19 < 0.0) << 0x1f) < 0) {
      fVar15 = -fVar15;
    }
    fVar26 = fVar13 * fVar12 + fVar26 * fVar15;
    fVar27 = fVar11 * fVar12 + fVar27 * fVar15;
    fVar20 = fVar14 * fVar12 + fVar20 * fVar15;
    fVar17 = local_b4 * fVar12 + fVar17 * fVar15;
    fVar11 = SQRT(fVar17 * fVar17 + fVar20 * fVar20 + fVar27 * fVar27 + fVar26 * fVar26);
    if (fVar11 != 0.0) {
      fVar11 = 1.0 / fVar11;
    }
    fVar17 = fVar17 * fVar11;
    fVar20 = fVar20 * fVar11;
    fVar26 = fVar26 * fVar11;
    fVar27 = fVar27 * fVar11;
    *(float *)(param_1 + 0x7c) = fVar17;
    *(float *)(param_1 + 0x78) = fVar20;
    *(float *)(param_1 + 0x74) = fVar26;
    *(float *)(param_1 + 0x70) = fVar27;
  }
LAB_001c51ee:
  fVar11 = fVar27 * 0.0;
  fVar14 = fVar17 * 0.0;
  fVar15 = fVar26 * 0.0;
  fVar13 = fVar20 * 0.0;
  fVar19 = fVar20 + ((fVar14 - fVar11) - fVar15);
  fVar12 = ((fVar14 + fVar11) - fVar26) - fVar13;
  fVar14 = fVar13 + fVar14 + fVar27 + fVar15;
  fVar13 = fVar13 + ((fVar11 - fVar17) - fVar15);
  fVar11 = local_c4 +
           (fVar17 * fVar13 + fVar27 * fVar14 + (-(fVar26 * fVar12) - fVar20 * fVar19)) * 4.0;
  fVar15 = local_cc +
           (fVar26 * fVar13 + ((fVar17 * fVar12 - fVar27 * fVar19) - fVar20 * fVar14)) * 4.0;
  fVar13 = local_c8 +
           ((fVar17 * fVar14 + (fVar20 * fVar12 - fVar26 * fVar19)) - fVar27 * fVar13) * 4.0;
  fVar17 = fVar11 - local_c4;
  *(float *)(param_1 + 0x15c) = fVar11;
  local_cc = fVar15 - local_cc;
  *(float *)(param_1 + 0x154) = fVar15;
  local_c8 = fVar13 - local_c8;
  *(float *)(param_1 + 0x158) = fVar13;
  fVar19 = -local_cc - fVar17 * 0.0;
  fVar14 = local_c8 + fVar17 * 0.0;
  fVar11 = local_c8 * 0.0 - local_cc * 0.0;
  fVar15 = (local_c8 * 0.0 + local_cc * 0.0) - fVar17;
  fVar13 = fVar11 * fVar11 + fVar14 * fVar14 + fVar19 * fVar19;
  fVar15 = fVar15 + SQRT(fVar15 * fVar15 + fVar13);
  if ((int)((uint)(fVar15 < 1.1754944e-38) << 0x1f) < 0) {
    fVar11 = local_c8 * local_c8 + local_cc * local_cc;
    fVar13 = fVar17 * fVar17 + local_c8 * local_c8;
    if (fVar13 <= fVar11) {
      if (1.1754944e-38 <= fVar11) {
        fVar14 = 1.0 / SQRT(fVar11);
      }
      else {
        fVar14 = 1.8446743e+19;
      }
      fVar17 = fVar14 * -local_cc;
      fVar14 = local_c8 * fVar14;
      fVar11 = fVar16;
    }
    else {
      if (1.1754944e-38 <= fVar13) {
        fVar11 = 1.0 / SQRT(fVar13);
      }
      else {
        fVar11 = 1.8446743e+19;
      }
      fVar14 = 0.0;
      fVar17 = fVar17 * fVar11;
      fVar16 = fVar14;
      fVar11 = -(local_c8 * fVar11);
    }
  }
  else {
    fVar13 = fVar13 + fVar15 * fVar15;
    if (1.1754944e-38 <= fVar13) {
      fVar13 = 1.0 / SQRT(fVar13);
    }
    else {
      fVar13 = 1.8446743e+19;
    }
    fVar16 = fVar15 * fVar13;
    fVar11 = fVar11 * fVar13;
    fVar17 = fVar19 * fVar13;
    fVar14 = fVar14 * fVar13;
  }
  fVar13 = fVar11 * fVar14 - fVar16 * fVar17;
  fVar12 = fVar17 * fVar17;
  fVar20 = fVar16 * fVar17 + fVar11 * fVar14;
  fVar15 = fVar17 * fVar14 - fVar16 * fVar11;
  fVar19 = fVar11 * fVar17 + fVar16 * fVar14;
  fVar27 = fVar16 * fVar11 + fVar17 * fVar14;
  fVar26 = fVar16 * fVar16 - fVar14 * fVar14;
  fVar17 = fVar11 * fVar17 - fVar16 * fVar14;
  uVar3 = FUN_003efd2a(*(undefined4 *)(param_1 + 0x144));
  local_174 = fVar19 + fVar19;
  fVar11 = fVar11 * fVar11;
  local_164 = 0;
  local_168 = 0;
  local_178 = fVar13 + fVar13;
  local_160 = 0;
  local_180 = fVar17 + fVar17;
  local_188 = fVar27 + fVar27;
  local_190 = fVar20 + fVar20;
  local_194 = fVar15 + fVar15;
  local_15c = 0x3f800000;
  local_170 = fVar11 + (fVar26 - fVar12);
  local_184 = (fVar12 + fVar26) - fVar11;
  local_16c = local_c4;
  local_198 = ((fVar16 * fVar16 + fVar14 * fVar14) - fVar12) - fVar11;
  FUN_001a6c6c(&local_154,uVar3,&local_198);
  FUN_001c4184(auStack_114,&local_154);
  FUN_0021bd5a(&local_f8,auStack_114);
  iVar2 = **(int **)(param_1 + 0x38);
  *(undefined8 *)(iVar2 + 0x20) = local_f8;
  *(undefined8 *)(iVar2 + 0x28) = uStack_f0;
  *(undefined8 *)(iVar2 + 0x30) = local_e8;
  *(undefined8 *)(iVar2 + 0x38) = uStack_e0;
  *(undefined8 *)(iVar2 + 0x40) = local_d8;
  *(double *)(param_1 + 0x80) = param_5;
  return;
}


// ==== 001c5570  FUN_001c5570  size=928

void FUN_001c5570(int param_1,undefined4 param_2,uint *param_3,undefined4 param_4,
                 undefined8 *****param_5,undefined8 *****param_6)

{
  undefined4 *puVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined8 *****pppppuVar11;
  ulonglong *puVar12;
  ulonglong *puVar13;
  bool bVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined8 *****pppppuVar18;
  undefined8 *****pppppuVar19;
  ulonglong local_88;
  ulonglong local_80;
  undefined8 local_78;
  ushort local_6c [4];
  undefined4 local_64;
  int local_60;
  undefined4 uStack_5c;
  int *local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined8 *****local_48;
  undefined8 *****local_44;
  int *local_40;
  undefined1 auStack_3c [24];
  
  uVar4 = *param_3;
  bVar14 = uVar4 == param_3[1];
  if (bVar14) {
    uVar4 = (uint)*(byte *)(param_1 + 0x160);
  }
  if (bVar14 && uVar4 == 0) {
    iVar8 = **(int **)(param_1 + 0x30);
    if (iVar8 != 0) {
      if (param_1 + 0x50 != iVar8 + 0x20) {
        *(undefined4 *)(iVar8 + 0x30) = *(undefined4 *)(param_1 + 0x60);
        FUN_001c69a0(iVar8 + 0x20,*(undefined4 *)(param_1 + 0x58),0);
        iVar8 = **(int **)(param_1 + 0x30);
      }
      piVar9 = (int *)*(int *)(iVar8 + 0x28);
      while (piVar9 != (int *)0x0) {
        *(undefined2 *)((int)piVar9 + 0x11) = 0;
        piVar9 = (int *)*piVar9;
      }
    }
  }
  else {
    uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_58 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_60 = 0;
    local_88 = 0x20000001b;
    local_80 = 0x10000001a;
    local_50 = 0x3f800000;
    FUN_001a5fe8(&local_44,&local_60,&local_88,&local_88);
    FUN_001a5fe8(&local_44,&local_60,&local_80,&local_80);
    puVar1 = (undefined4 *)(param_1 + 0x30);
    iVar8 = *(int *)*puVar1;
    if (iVar8 == 0) {
      local_6c[0] = 0;
      FUN_0025c990(&local_44,param_2,local_6c,0);
      if ((local_6c[0] & 1) != 0) {
        __wrap__ZdlPv(local_64);
      }
      pppppuVar11 = (undefined8 *****)*local_44;
      local_88 = 0x6c6172696863410e;
      local_80 = local_80 & 0xffffffffffffff00;
      uVar5 = FUN_0025cdb8(param_2,&local_88);
      FUN_00255a00(pppppuVar11,uVar5,0,0xffffffff);
      if ((local_88 & 1) != 0) {
        __wrap__ZdlPv((undefined4)local_80);
      }
      pppppuVar11 = (undefined8 *****)*local_44;
      puVar6 = (undefined4 *)__wrap__Znwj(0x34);
      uVar5 = 0;
      uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar6[4] = 0;
      puVar6[5] = uVar15;
      puVar6[6] = uVar16;
      puVar6[7] = uVar17;
      *puVar6 = 0;
      puVar6[1] = uVar15;
      puVar6[2] = uVar16;
      puVar6[3] = uVar17;
      puVar6[8] = 0;
      puVar6[9] = uVar15;
      puVar6[10] = uVar16;
      puVar6[0xb] = uVar17;
      puVar6[0xc] = 0;
      FUN_00254ae8(puVar6);
      puVar6[8] = uVar5;
      puVar6[9] = uVar15;
      puVar6[10] = uVar16;
      puVar6[0xb] = uVar17;
      puVar6[6] = 3;
      puVar6[7] = 0xffffffff;
      puVar6[0xc] = 0x3f800000;
      *puVar6 = &PTR_LAB_001c6920_1_0057ee00;
      FUN_00255cb6(pppppuVar11,puVar6);
      uVar5 = puVar6[3];
      iVar8 = puVar6[4];
      if (iVar8 != 0) {
        piVar9 = (int *)(iVar8 + 4);
        do {
          ExclusiveAccess(piVar9);
          bVar14 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar14);
        *piVar9 = *piVar9 + 1;
      }
      piVar9 = *(int **)(param_1 + 0x34);
      *(undefined4 *)(param_1 + 0x30) = uVar5;
      *(int *)(param_1 + 0x34) = iVar8;
      if (piVar9 != (int *)0x0) {
        piVar7 = piVar9 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar7);
          iVar8 = *piVar7;
          bVar14 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar14);
        *piVar7 = iVar8 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar8 == 0) {
          (**(code **)(*piVar9 + 8))(piVar9);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
      if (local_40 != (int *)0x0) {
        piVar9 = local_40 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar9);
          iVar8 = *piVar9;
          bVar14 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar14);
        *piVar9 = iVar8 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar8 == 0) {
          (**(code **)(*local_40 + 8))(local_40);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
      iVar8 = *(int *)*puVar1;
    }
    if (iVar8 + 0x20 != param_1 + 0x50) {
      *(undefined4 *)(iVar8 + 0x30) = *(undefined4 *)(param_1 + 0x60);
      FUN_001c69a0(iVar8 + 0x20,*(undefined4 *)(param_1 + 0x58),0);
    }
    puVar12 = (ulonglong *)*param_3;
    puVar13 = (ulonglong *)param_3[1];
    if (puVar12 != puVar13) {
      do {
        local_88 = *puVar12;
        local_80 = puVar12[1];
        local_48 = (undefined8 *****)&local_88;
        local_78 = puVar12[2];
        iVar8 = *(int *)*puVar1;
        FUN_001c6cb4(&local_44,&local_60,local_48,&DAT_000d341f,&local_48,auStack_3c);
        local_48 = local_44 + 3;
        FUN_001c6e74(&local_44,iVar8 + 0x20,local_48,&DAT_000d341f,&local_48,auStack_3c);
        pppppuVar11 = local_44;
        local_48 = (undefined8 *****)&local_88;
        FUN_001c6cb4(&local_44,&local_60,local_48,&DAT_000d341f,&local_48,auStack_3c);
        local_48 = local_44 + 3;
        FUN_001c6e74(&local_44,param_1 + 0x50,local_48,&DAT_000d341f,&local_48,auStack_3c);
        puVar12 = puVar12 + 3;
        *(char *)(pppppuVar11 + 4) = local_78._4_1_;
        cVar2 = *(char *)(local_44 + 4);
        bVar14 = cVar2 == '\0' && local_78._4_1_ != '\0';
        *(bool *)((int)pppppuVar11 + 0x11) = bVar14;
        cVar3 = *(char *)(local_44 + 4);
        pppppuVar18 = (undefined8 *****)0x0;
        pppppuVar19 = (undefined8 *****)0x0;
        if (bVar14) {
          pppppuVar18 = param_5;
          pppppuVar19 = param_6;
        }
        *(bool *)((int)pppppuVar11 + 0x12) = cVar3 != '\0' && local_78._4_1_ == '\0';
        if ((cVar2 != '\0' || local_78._4_1_ == '\0') && (cVar3 == '\0' || local_78._4_1_ != '\0'))
        {
          pppppuVar18 = (undefined8 *****)local_44[6];
          pppppuVar19 = (undefined8 *****)local_44[7];
        }
        pppppuVar11[6] = (undefined8 ****)pppppuVar18;
        pppppuVar11[7] = (undefined8 ****)pppppuVar19;
      } while (puVar13 != puVar12);
    }
    iVar8 = local_60;
    piVar9 = local_58;
    if (*(char *)(param_1 + 0x160) != '\0') {
      local_48 = (undefined8 *****)0x4;
      local_44 = (undefined8 *****)&local_48;
      FUN_001c6e74(&local_88,*(int *)*puVar1 + 0x20,&local_48,&DAT_000d341f,&local_44,auStack_3c);
      *(undefined1 *)((undefined8 ****)local_88 + 4) = 1;
      local_48 = (undefined8 *****)&LAB_00000004;
      local_44 = (undefined8 *****)&local_48;
      FUN_001c6e74(&local_88,*(int *)*puVar1 + 0x20,&local_48,&DAT_000d341f,&local_44,auStack_3c);
      *(undefined1 *)((int)(undefined8 ****)local_88 + 0x11) = 1;
      *(undefined1 *)(param_1 + 0x160) = 0;
      iVar8 = local_60;
      piVar9 = local_58;
    }
    while (piVar9 != (int *)0x0) {
      piVar9 = (int *)*piVar9;
      local_60 = iVar8;
      __wrap__ZdlPv();
      iVar8 = local_60;
    }
    local_60 = 0;
    if (iVar8 != 0) {
      __wrap__ZdlPv();
    }
  }
  iVar8 = **(int **)(param_1 + 0x30);
  if (iVar8 != 0) {
    iVar10 = param_1 + 0x50;
    if (iVar10 != iVar8 + 0x20) {
      *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(iVar8 + 0x30);
      FUN_001c69a0(iVar10,*(undefined4 *)(iVar8 + 0x28),0);
    }
    local_88 = local_88 & 0xffffffff00000000;
    FUN_001c703c(iVar10,&local_88);
    local_88._0_4_ = (undefined8 ****)0x3;
    FUN_001c703c(iVar10,&local_88);
    local_88 = CONCAT44(local_88._4_4_,4);
    FUN_001c703c(iVar10,&local_88);
  }
  return;
}


// ==== 001c59d0  FUN_001c59d0  size=782

void FUN_001c59d0(int param_1,undefined4 param_2,int param_3,undefined4 param_4,double param_5,
                 undefined4 param_6)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 local_50;
  uint local_4c [3];
  ushort local_40 [4];
  undefined4 local_38;
  undefined4 *local_34;
  int *local_30;
  undefined1 auStack_2c [4];
  
  if (param_3 == 0) {
    if ((30.0 < param_5 - *(double *)(param_1 + 0x88)) && (**(int **)(param_1 + 0x40) != 0)) {
      FUN_00255bc2(*(undefined4 *)(**(int **)(param_1 + 0x40) + 8),0);
      FUN_00255bae(*(undefined4 *)(**(int **)(param_1 + 0x40) + 8));
      iVar3 = DAT_0068b138;
      uVar6 = DAT_0068b134;
      if (DAT_0068b138 != 0) {
        piVar7 = (int *)(DAT_0068b138 + 4);
        do {
          ExclusiveAccess(piVar7);
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = *piVar7 + 1;
      }
      piVar7 = *(int **)(param_1 + 0x44);
      *(undefined4 *)(param_1 + 0x40) = uVar6;
      *(int *)(param_1 + 0x44) = iVar3;
      if (piVar7 != (int *)0x0) {
        piVar4 = piVar7 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar4);
          iVar3 = *piVar4;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = iVar3 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar3 == 0) {
          (**(code **)(*piVar7 + 8))(piVar7);
          std::__ndk1::__shared_weak_count::__release_weak();
          return;
        }
      }
    }
  }
  else {
    if (**(int **)(param_1 + 0x40) == 0) {
      local_40[0] = 0;
      FUN_0025c990(&local_34,param_2,local_40,0);
      if ((local_40[0] & 1) != 0) {
        __wrap__ZdlPv(local_38);
      }
      uVar8 = *local_34;
      local_4c[0] = 0x6863410e;
      local_4c[1] = 0x6c617269;
      local_4c[2] = local_4c[2] & 0xffffff00;
      uVar6 = FUN_0025cdb8(param_2,local_4c);
      FUN_00255a00(uVar8,uVar6,0,0xffffffff);
      if ((local_4c[0] & 1) != 0) {
        __wrap__ZdlPv(local_4c[2]);
      }
      uVar9 = *local_34;
      puVar5 = (undefined4 *)__wrap__Znwj(0x38);
      uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar5[8] = 0;
      puVar5[9] = uVar6;
      puVar5[10] = uVar8;
      puVar5[0xb] = uVar2;
      puVar5[4] = 0;
      puVar5[5] = uVar6;
      puVar5[6] = uVar8;
      puVar5[7] = uVar2;
      *puVar5 = 0;
      puVar5[1] = uVar6;
      puVar5[2] = uVar8;
      puVar5[3] = uVar2;
      puVar5[0xc] = 0;
      puVar5[0xd] = 0;
      FUN_00254ae8(puVar5);
      puVar5[8] = 0;
      puVar5[6] = 3;
      puVar5[7] = 0xffffffff;
      *(undefined4 *)((int)puVar5 + 0x23) = 0;
      *puVar5 = &PTR_FUN_00254b38_1_0057ee90;
      FUN_00255cb6(uVar9,puVar5);
      uVar6 = puVar5[3];
      iVar3 = puVar5[4];
      if (iVar3 != 0) {
        piVar7 = (int *)(iVar3 + 4);
        do {
          ExclusiveAccess(piVar7);
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = *piVar7 + 1;
      }
      piVar7 = *(int **)(param_1 + 0x44);
      *(undefined4 *)(param_1 + 0x40) = uVar6;
      *(int *)(param_1 + 0x44) = iVar3;
      if (piVar7 != (int *)0x0) {
        piVar4 = piVar7 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar4);
          iVar3 = *piVar4;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = iVar3 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar3 == 0) {
          (**(code **)(*piVar7 + 8))(piVar7);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
      if (local_30 != (int *)0x0) {
        piVar7 = local_30 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar7);
          iVar3 = *piVar7;
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = iVar3 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar3 == 0) {
          (**(code **)(*local_30 + 8))(local_30);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
    }
    local_50 = 1;
    local_34 = &local_50;
    FUN_001c6760(local_4c,param_6,&local_50,&DAT_000d341f,&local_34,auStack_2c);
    *(undefined1 *)(**(int **)(param_1 + 0x40) + 0x20) = *(undefined1 *)(local_4c[0] + 0xc);
    local_50 = 2;
    local_34 = &local_50;
    FUN_001c6760(local_4c,param_6,&local_50,&DAT_000d341f,&local_34,auStack_2c);
    *(undefined1 *)(**(int **)(param_1 + 0x40) + 0x21) = *(undefined1 *)(local_4c[0] + 0xc);
    local_50 = 3;
    local_34 = &local_50;
    FUN_001c6760(local_4c,param_6,&local_50,&DAT_000d341f,&local_34,auStack_2c);
    *(undefined1 *)(**(int **)(param_1 + 0x40) + 0x22) = *(undefined1 *)(local_4c[0] + 0xc);
    local_50 = 4;
    local_34 = &local_50;
    FUN_001c6760(local_4c,param_6,&local_50,&DAT_000d341f,&local_34,auStack_2c);
    *(undefined1 *)(**(int **)(param_1 + 0x40) + 0x23) = *(undefined1 *)(local_4c[0] + 0xc);
    local_50 = 9;
    local_34 = &local_50;
    FUN_001c6760(local_4c,param_6,&local_50,&DAT_000d341f,&local_34,auStack_2c);
    *(undefined1 *)(**(int **)(param_1 + 0x40) + 0x24) = *(undefined1 *)(local_4c[0] + 0xc);
    local_50 = 0x14;
    local_34 = &local_50;
    FUN_001c6760(local_4c,param_6,&local_50,&DAT_000d341f,&local_34,auStack_2c);
    *(undefined1 *)(**(int **)(param_1 + 0x40) + 0x25) = *(undefined1 *)(local_4c[0] + 0xc);
    local_50 = 0x19;
    local_34 = &local_50;
    FUN_001c6760(local_4c,param_6,&local_50,&DAT_000d341f,&local_34,auStack_2c);
    *(undefined1 *)(**(int **)(param_1 + 0x40) + 0x26) = *(undefined1 *)(local_4c[0] + 0xc);
    uVar6 = *(undefined4 *)(param_1 + 0x94);
    iVar3 = **(int **)(param_1 + 0x40);
    *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)(param_1 + 0x90);
    *(undefined4 *)(iVar3 + 0x2c) = uVar6;
    uVar6 = *(undefined4 *)(param_1 + 0x9c);
    iVar3 = **(int **)(param_1 + 0x40);
    *(undefined4 *)(iVar3 + 0x30) = *(undefined4 *)(param_1 + 0x98);
    *(undefined4 *)(iVar3 + 0x34) = uVar6;
    *(double *)(param_1 + 0x88) = param_5;
  }
  return;
}


// ==== 001c5d4c  FUN_001c5d4c  size=548

undefined4 * FUN_001c5d4c(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = (int *)param_1[0x5b];
  *param_1 = &PTR_FUN_001c5d4c_1_0057ec64;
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
  if (param_1[0x4e] != 0) {
    param_1[0x4f] = param_1[0x4e];
    __wrap__ZdlPv();
  }
  if (param_1[0x3f] != 0) {
    param_1[0x40] = param_1[0x3f];
    __wrap__ZdlPv();
  }
  if (param_1[0x30] != 0) {
    param_1[0x31] = param_1[0x30];
    __wrap__ZdlPv();
  }
  if (param_1[0x19] != 0) {
    param_1[0x1a] = param_1[0x19];
    __wrap__ZdlPv();
  }
  piVar4 = (int *)param_1[0x16];
  while (piVar4 != (int *)0x0) {
    piVar4 = (int *)*piVar4;
    __wrap__ZdlPv();
  }
  iVar3 = param_1[0x14];
  param_1[0x14] = 0;
  if (iVar3 != 0) {
    __wrap__ZdlPv();
  }
  piVar4 = (int *)param_1[0x13];
  if (piVar4 == (int *)0x0) {
LAB_001c5e02:
    piVar4 = (int *)param_1[0x11];
  }
  else {
    piVar2 = piVar4 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 != 0) goto LAB_001c5e02;
    (**(code **)(*piVar4 + 8))(piVar4);
    std::__ndk1::__shared_weak_count::__release_weak();
    piVar4 = (int *)param_1[0x11];
  }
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
  piVar4 = (int *)param_1[0xf];
  if (piVar4 == (int *)0x0) {
LAB_001c5e62:
    piVar4 = (int *)param_1[0xd];
  }
  else {
    piVar2 = piVar4 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 != 0) goto LAB_001c5e62;
    (**(code **)(*piVar4 + 8))(piVar4);
    std::__ndk1::__shared_weak_count::__release_weak();
    piVar4 = (int *)param_1[0xd];
  }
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
  piVar4 = (int *)param_1[0xb];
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
      piVar4 = (int *)param_1[9];
      goto joined_r0x001c5ec4;
    }
  }
  piVar4 = (int *)param_1[9];
joined_r0x001c5ec4:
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
  piVar4 = (int *)param_1[7];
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
  if (param_1[3] != 0) {
    param_1[4] = param_1[3];
    __wrap__ZdlPv();
  }
  piVar4 = (int *)param_1[2];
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
      return param_1;
    }
  }
  return param_1;
}


// ==== 001c5f82  FUN_001c5f82  size=116

undefined4 * FUN_001c5f82(undefined4 *param_1,int *param_2)

{
  void *__dest;
  int iVar1;
  size_t __n;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    iVar1 = param_2[1] - *param_2 >> 3;
    if (0xaaaaaaa < (uint)(iVar1 * -0x55555555)) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    __dest = (void *)__wrap__Znwj();
    *param_1 = __dest;
    param_1[1] = __dest;
    param_1[2] = (void *)((int)__dest + iVar1 * 8);
    __n = param_2[1] - *param_2;
    if (0 < (int)__n) {
      memcpy(__dest,(void *)*param_2,__n);
      __dest = (void *)((int)__dest + (__n / 0x18) * 0x18);
    }
    param_1[1] = __dest;
  }
  return param_1;
}


// ==== 001c6020  FUN_001c6020  size=34

int FUN_001c6020(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) !=
       "NSt6__ndk110shared_ptrIN5Shaka6DeviceEE27__shared_ptr_default_deleteIS2_S2_EE") &&
     (iVar1 = strcmp(*(char **)(param_2 + 4),
                     "NSt6__ndk110shared_ptrIN5Shaka6DeviceEE27__shared_ptr_default_deleteIS2_S2_EE"
                    ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 0xc;
}


// ==== 001c6048  FUN_001c6048  size=384

int FUN_001c6048(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = *(int *)(param_1 + 100);
  if (iVar5 != 0) {
    iVar6 = *(int *)(param_1 + 0x68);
    iVar3 = iVar5;
    if (iVar6 != iVar5) {
      do {
        piVar4 = *(int **)(iVar6 + -4);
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
        iVar6 = iVar6 + -8;
      } while (iVar6 != iVar5);
      iVar3 = *(int *)(param_1 + 100);
    }
    *(int *)(param_1 + 0x68) = iVar5;
    __wrap__ZdlPv(iVar3);
  }
  iVar5 = *(int *)(param_1 + 0x54);
  if (iVar5 != 0) {
    iVar6 = *(int *)(param_1 + 0x58);
    iVar3 = iVar5;
    if (iVar6 != iVar5) {
      do {
        piVar4 = *(int **)(iVar6 + -4);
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
        iVar6 = iVar6 + -8;
      } while (iVar6 != iVar5);
      iVar3 = *(int *)(param_1 + 0x54);
    }
    *(int *)(param_1 + 0x58) = iVar5;
    __wrap__ZdlPv(iVar3);
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x48);
    __wrap__ZdlPv();
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x3c);
    __wrap__ZdlPv();
  }
  piVar4 = *(int **)(param_1 + 0x38);
  if (piVar4 != (int *)0x0) {
    piVar2 = piVar4 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar5 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 0) {
      (**(code **)(*piVar4 + 8))(piVar4);
      std::__ndk1::__shared_weak_count::__release_weak();
      piVar4 = *(int **)(param_1 + 0x30);
      goto joined_r0x001c6126;
    }
  }
  piVar4 = *(int **)(param_1 + 0x30);
joined_r0x001c6126:
  if (piVar4 != (int *)0x0) {
    piVar2 = piVar4 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar5 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 0) {
      (**(code **)(*piVar4 + 8))(piVar4);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  iVar5 = *(int *)(param_1 + 0x20);
  if (iVar5 != 0) {
    iVar6 = *(int *)(param_1 + 0x24);
    iVar3 = iVar5;
    if (iVar6 != iVar5) {
      do {
        piVar4 = *(int **)(iVar6 + -4);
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
        iVar6 = iVar6 + -8;
      } while (iVar6 != iVar5);
      iVar3 = *(int *)(param_1 + 0x20);
    }
    *(int *)(param_1 + 0x24) = iVar5;
    __wrap__ZdlPv(iVar3);
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x14);
    __wrap__ZdlPv();
  }
  return param_1;
}


// ==== 001c61f8  FUN_001c61f8  size=268

void FUN_001c61f8(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  
  iVar6 = param_1[1] - *param_1 >> 3;
  uVar12 = iVar6 + 1;
  if (0x1fffffff < uVar12) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  iVar3 = param_1[2] - *param_1;
  uVar1 = iVar3 >> 2;
  if (uVar12 <= uVar1) {
    uVar12 = uVar1;
  }
  if (0xffffffe < (uint)(iVar3 >> 3)) {
    uVar12 = 0x1fffffff;
  }
  if (uVar12 == 0) {
    iVar3 = 0;
  }
  else {
    if (0x1fffffff < uVar12) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar3 = __wrap__Znwj(uVar12 << 3);
  }
  uVar7 = param_2[1];
  *(undefined4 *)(iVar3 + iVar6 * 8) = *param_2;
  iVar6 = iVar3 + iVar6 * 8;
  iVar3 = iVar3 + uVar12 * 8;
  *param_2 = 0;
  param_2[1] = 0;
  *(undefined4 *)(iVar6 + 4) = uVar7;
  iVar11 = *param_1;
  iVar8 = param_1[1];
  if (iVar8 == iVar11) {
    *param_1 = iVar6;
    param_1[1] = iVar6 + 8;
    param_1[2] = iVar3;
  }
  else {
    iVar13 = 0;
    do {
      iVar4 = iVar8 + iVar13;
      iVar9 = iVar6 + iVar13;
      iVar13 = iVar13 + -8;
      *(undefined4 *)(iVar9 + -8) = *(undefined4 *)(iVar4 + -8);
      *(undefined4 *)(iVar9 + -4) = *(undefined4 *)(iVar4 + -4);
      *(undefined4 *)(iVar4 + -8) = 0;
      *(undefined4 *)(iVar4 + -4) = 0;
    } while (iVar11 - iVar8 != iVar13);
    iVar11 = *param_1;
    iVar8 = param_1[1];
    *param_1 = iVar6 + iVar13;
    param_1[1] = iVar6 + 8;
    param_1[2] = iVar3;
    for (; iVar8 != iVar11; iVar8 = iVar8 + -8) {
      piVar10 = *(int **)(iVar8 + -4);
      if (piVar10 != (int *)0x0) {
        piVar5 = piVar10 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar5);
          iVar6 = *piVar5;
          bVar2 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar2);
        *piVar5 = iVar6 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar6 == 0) {
          (**(code **)(*piVar10 + 8))(piVar10);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
    }
  }
  if (iVar11 != 0) {
    __wrap__ZdlPv(iVar11);
    return;
  }
  return;
}


// ==== 001c631c  FUN_001c631c  size=24

void FUN_001c631c(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_001c6308_1_0057ece0;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  __wrap__ZdlPv();
  return;
}


// ==== 001c6338  FUN_001c6338  size=34

void FUN_001c6338(int param_1)

{
  if (*(int *)(param_1 + 0x4c) != 0) {
    *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x4c);
    __wrap__ZdlPv();
  }
  if (*(int *)(param_1 + 0x40) == 0) {
    return;
  }
  *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x40);
  __wrap__ZdlPv();
  return;
}


// ==== 001c638c  FUN_001c638c  size=372

ulonglong FUN_001c638c(undefined4 *param_1,uint *param_2,uint *param_3,undefined4 *param_4,
                      int *param_5)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  bool bVar10;
  
  puVar8 = param_1 + 1;
  if (puVar8 != param_2) {
    puVar7 = *(uint **)(param_2[4] + 8);
    uVar2 = *(uint *)(param_2[4] + 0xc);
    puVar9 = *(uint **)(*param_5 + 8);
    uVar5 = *(uint *)(*param_5 + 0xc);
    if (uVar2 < uVar5 || uVar5 - uVar2 < (uint)(puVar7 <= puVar9)) {
      if (uVar5 < uVar2 || uVar2 - uVar5 < (uint)(puVar9 <= puVar7)) {
        *param_3 = (uint)param_2;
        *param_4 = param_2;
        return CONCAT44(uVar2,param_4);
      }
      puVar7 = (uint *)param_2[1];
      if ((uint *)param_2[1] == (uint *)0x0) {
        puVar7 = param_2 + 2;
        puVar1 = (uint *)*puVar7;
        if ((uint *)*puVar1 != param_2) {
          do {
            uVar2 = *puVar7;
            puVar7 = (uint *)(uVar2 + 8);
            puVar1 = (uint *)*puVar7;
          } while (*puVar1 != uVar2);
        }
      }
      else {
        do {
          puVar1 = puVar7;
          puVar7 = (uint *)*puVar1;
        } while ((uint *)*puVar1 != (uint *)0x0);
      }
      if (puVar1 == puVar8) {
LAB_001c649c:
        uVar2 = param_2[1];
        if (uVar2 == 0) {
          *param_3 = (uint)param_2;
          puVar1 = param_2 + 1;
        }
        else {
          *param_3 = (uint)puVar1;
        }
        return CONCAT44(uVar2,puVar1);
      }
      uVar2 = *(uint *)(puVar1[4] + 0xc);
      bVar10 = *(uint **)(puVar1[4] + 8) <= puVar9;
      puVar7 = (uint *)((uVar5 - uVar2) - (uint)!bVar10);
      if (uVar5 <= uVar2 && (uint)bVar10 <= uVar5 - uVar2) goto LAB_001c649c;
      puVar1 = (uint *)*puVar8;
      if ((uint *)*puVar8 == (uint *)0x0) goto LAB_001c642e;
      do {
        while( true ) {
          param_2 = puVar1;
          puVar7 = *(uint **)(param_2[4] + 8);
          uVar2 = *(uint *)(param_2[4] + 0xc);
          if (uVar5 <= uVar2 && (uint)(puVar7 <= puVar9) <= uVar5 - uVar2) break;
          iVar3 = (int)puVar7 - (int)puVar9;
          if (uVar5 < uVar2 || uVar2 - uVar5 < (uint)(puVar9 <= puVar7)) goto LAB_001c64e8;
          puVar8 = param_2 + 1;
          puVar1 = (uint *)*puVar8;
          if ((uint *)*puVar8 == (uint *)0x0) {
            *param_3 = (uint)param_2;
            return CONCAT44(puVar8,puVar8);
          }
        }
        puVar1 = (uint *)*param_2;
        puVar8 = param_2;
      } while ((uint *)*param_2 != (uint *)0x0);
      goto LAB_001c64e0;
    }
  }
  puVar9 = (uint *)*param_2;
  puVar7 = param_2;
  if ((uint *)*param_1 != param_2) {
    puVar1 = puVar9;
    if (puVar9 == (uint *)0x0) {
      puVar7 = param_2 + 2;
      if (*(uint **)*puVar7 == param_2) {
        do {
          uVar2 = *puVar7;
          puVar7 = (uint *)(uVar2 + 8);
        } while (*(uint *)*puVar7 == uVar2);
      }
      puVar7 = (uint *)*puVar7;
    }
    else {
      do {
        puVar7 = puVar1;
        puVar1 = (uint *)puVar7[1];
      } while ((uint *)puVar7[1] != (uint *)0x0);
    }
    uVar2 = *(uint *)(*param_5 + 8);
    uVar6 = *(uint *)(*param_5 + 0xc);
    uVar5 = *(uint *)(puVar7[4] + 0xc);
    if (uVar6 < uVar5 || uVar5 - uVar6 < (uint)(uVar2 <= *(uint *)(puVar7[4] + 8))) {
      puVar9 = (uint *)*puVar8;
      if ((uint *)*puVar8 == (uint *)0x0) {
LAB_001c642e:
        *param_3 = (uint)puVar8;
        return CONCAT44(puVar7,puVar8);
      }
      do {
        while( true ) {
          param_2 = puVar9;
          uVar4 = *(uint *)(param_2[4] + 8);
          uVar5 = *(uint *)(param_2[4] + 0xc);
          if (uVar6 <= uVar5 && (uint)(uVar4 <= uVar2) <= uVar6 - uVar5) break;
          iVar3 = (uVar5 - uVar6) - (uint)(uVar2 > uVar4);
          if (uVar6 < uVar5 || uVar5 - uVar6 < (uint)(uVar2 <= uVar4)) {
LAB_001c64e8:
            *param_3 = (uint)param_2;
            return CONCAT44(iVar3,puVar8);
          }
          puVar8 = param_2 + 1;
          puVar9 = (uint *)*puVar8;
          if ((uint *)*puVar8 == (uint *)0x0) {
            *param_3 = (uint)param_2;
            return ZEXT48(puVar8);
          }
        }
        puVar7 = (uint *)0x0;
        puVar9 = (uint *)*param_2;
        puVar8 = param_2;
      } while ((uint *)*param_2 != (uint *)0x0);
      goto LAB_001c64e0;
    }
  }
  if (puVar9 != (uint *)0x0) {
    *param_3 = (uint)puVar7;
    return CONCAT44(puVar7,puVar7 + 1);
  }
LAB_001c64e0:
  *param_3 = (uint)param_2;
  return CONCAT44(puVar7,param_2);
}


// ==== 001c6500  FUN_001c6500  size=90

void FUN_001c6500(undefined4 param_1,undefined4 *param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  if (param_2 != (undefined4 *)0x0) {
    FUN_001c6500(param_1,*param_2);
    FUN_001c6500(param_1,param_2[1]);
    piVar4 = (int *)param_2[5];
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
    __wrap__ZdlPv(param_2);
    return;
  }
  return;
}


// ==== 001c65f0  FUN_001c65f0  size=274

void FUN_001c65f0(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  
  iVar12 = *param_1;
  iVar9 = param_1[1];
  iVar6 = iVar9 - iVar12 >> 3;
  uVar11 = iVar6 + 1;
  if (0x1fffffff < uVar11) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  uVar1 = param_1[2] - iVar12 >> 2;
  if (uVar11 <= uVar1) {
    uVar11 = uVar1;
  }
  if (0xffffffe < (uint)(param_1[2] - iVar12 >> 3)) {
    uVar11 = 0x1fffffff;
  }
  if (uVar11 == 0) {
    iVar3 = 0;
  }
  else {
    if (0x1fffffff < uVar11) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar3 = __wrap__Znwj(uVar11 << 3);
  }
  iVar7 = param_2[1];
  *(undefined4 *)(iVar3 + iVar6 * 8) = *param_2;
  iVar6 = iVar3 + iVar6 * 8;
  iVar3 = iVar3 + uVar11 * 8;
  *(int *)(iVar6 + 4) = iVar7;
  if (iVar7 != 0) {
    piVar8 = (int *)(iVar7 + 4);
    do {
      ExclusiveAccess(piVar8);
      bVar2 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar2);
    *piVar8 = *piVar8 + 1;
    iVar12 = *param_1;
    iVar9 = param_1[1];
  }
  if (iVar9 == iVar12) {
    *param_1 = iVar6;
    param_1[1] = iVar6 + 8;
    param_1[2] = iVar3;
  }
  else {
    iVar7 = 0;
    do {
      iVar4 = iVar9 + iVar7;
      iVar10 = iVar6 + iVar7;
      iVar7 = iVar7 + -8;
      *(undefined4 *)(iVar10 + -8) = *(undefined4 *)(iVar4 + -8);
      *(undefined4 *)(iVar10 + -4) = *(undefined4 *)(iVar4 + -4);
      *(undefined4 *)(iVar4 + -8) = 0;
      *(undefined4 *)(iVar4 + -4) = 0;
    } while (iVar12 - iVar9 != iVar7);
    iVar9 = *param_1;
    iVar12 = param_1[1];
    *param_1 = iVar6 + iVar7;
    param_1[1] = iVar6 + 8;
    param_1[2] = iVar3;
    for (; iVar12 != iVar9; iVar12 = iVar12 + -8) {
      piVar8 = *(int **)(iVar12 + -4);
      if (piVar8 != (int *)0x0) {
        piVar5 = piVar8 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar5);
          iVar6 = *piVar5;
          bVar2 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar2);
        *piVar5 = iVar6 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar6 == 0) {
          (**(code **)(*piVar8 + 8))(piVar8);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
    }
  }
  if (iVar9 == 0) {
    return;
  }
  __wrap__ZdlPv(iVar9);
  return;
}


// ==== 001c6708  FUN_001c6708  size=36

void FUN_001c6708(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_001c6708_1_0057edb8;
  if (param_1[8] != 0) {
    param_1[9] = param_1[8];
    __wrap__ZdlPv();
  }
  FUN_00254b38(param_1);
  return;
}


// ==== 001c6730  FUN_001c6730  size=40

void FUN_001c6730(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_001c6708_1_0057edb8;
  if (param_1[8] != 0) {
    param_1[9] = param_1[8];
    __wrap__ZdlPv();
  }
  FUN_00254b38(param_1);
  __wrap__ZdlPv();
  return;
}


// ==== 001c6760  FUN_001c6760  size=434

void FUN_001c6760(int *param_1,int *param_2,uint *param_3,undefined4 param_4,undefined4 *param_5)

{
  uint uVar1;
  int iVar2;
  float extraout_r0;
  int *piVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint unaff_r9;
  bool bVar7;
  uint in_fpscr;
  float fVar8;
  float fVar9;
  float fVar10;
  
  uVar4 = param_2[1];
  uVar6 = *param_3;
  if (uVar4 != 0) {
    uVar1 = uVar4 - (uVar4 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      unaff_r9 = uVar4 - 1 & uVar6;
      piVar5 = *(int **)(*param_2 + unaff_r9 * 4);
      if (piVar5 != (int *)0x0) {
LAB_001c67cc:
        do {
          piVar5 = (int *)*piVar5;
          if (piVar5 == (int *)0x0) goto LAB_001c6814;
          uVar1 = piVar5[1];
          bVar7 = uVar1 != uVar6;
          if (bVar7) {
            uVar1 = uVar1 & uVar4 - 1;
          }
          if (bVar7 && uVar1 != unaff_r9) goto LAB_001c6814;
        } while (piVar5[2] != uVar6);
LAB_001c67e4:
        *(undefined1 *)(param_1 + 1) = 0;
        *param_1 = (int)piVar5;
        return;
      }
    }
    else {
      unaff_r9 = uVar6;
      if (uVar4 <= uVar6) {
        FUN_0057a3fc(uVar6,uVar4);
        unaff_r9 = extraout_r1;
      }
      piVar5 = *(int **)(*param_2 + unaff_r9 * 4);
      if (piVar5 != (int *)0x0) {
        if (1 < uVar1) {
          do {
            piVar5 = (int *)*piVar5;
            if (piVar5 == (int *)0x0) goto LAB_001c6814;
            uVar1 = piVar5[1];
            if (uVar1 != uVar6) {
              if (uVar4 <= uVar1) {
                FUN_0057a3fc(uVar1,uVar4);
                uVar1 = extraout_r1_00;
              }
              if (uVar1 != unaff_r9) goto LAB_001c6814;
            }
          } while (piVar5[2] != uVar6);
          goto LAB_001c67e4;
        }
        goto LAB_001c67cc;
      }
    }
  }
LAB_001c6814:
  piVar5 = (int *)__wrap__Znwj(0x10);
  iVar2 = param_2[3];
  fVar8 = (float)param_2[4];
  piVar5[2] = *(int *)*param_5;
  fVar9 = (float)VectorUnsignedToFloat(iVar2 + 1,(byte)(in_fpscr >> 0x16) & 3);
  *piVar5 = 0;
  piVar5[1] = uVar6;
  *(undefined1 *)(piVar5 + 3) = 0;
  if ((uVar4 == 0) ||
     (fVar10 = (float)VectorUnsignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3),
     (int)((uint)(fVar8 * fVar10 < fVar9) << 0x1f) < 0)) {
    if (uVar4 < 3) {
      uVar1 = 1;
    }
    else {
      uVar1 = (uint)((uVar4 & uVar4 - 1) != 0);
    }
    ceilf(fVar9 / fVar8);
    uVar1 = uVar1 | uVar4 << 1;
    uVar4 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
    if (uVar1 < uVar4) {
      uVar1 = uVar4;
    }
    FUN_001a5dc6(param_2,uVar1);
    uVar4 = param_2[1];
    if ((uVar4 & uVar4 - 1) == 0) {
      unaff_r9 = uVar6 & uVar4 - 1;
    }
    else {
      unaff_r9 = uVar6;
      if (uVar4 <= uVar6) {
        FUN_0057a3fc(uVar6,uVar4);
        unaff_r9 = extraout_r1_01;
      }
    }
  }
  iVar2 = *param_2;
  piVar3 = *(int **)(iVar2 + unaff_r9 * 4);
  if (piVar3 == (int *)0x0) {
    piVar3 = param_2 + 2;
    *piVar5 = *piVar3;
    *piVar3 = (int)piVar5;
    *(int **)(iVar2 + unaff_r9 * 4) = piVar3;
    if (*piVar5 == 0) goto LAB_001c68fa;
    uVar6 = *(uint *)(*piVar5 + 4);
    if ((uVar4 & uVar4 - 1) == 0) {
      uVar6 = uVar6 & uVar4 - 1;
    }
    else if (uVar4 <= uVar6) {
      FUN_0057a3fc(uVar6,uVar4);
      uVar6 = extraout_r1_02;
    }
    piVar3 = (int *)(*param_2 + uVar6 * 4);
  }
  else {
    *piVar5 = *piVar3;
  }
  *piVar3 = (int)piVar5;
LAB_001c68fa:
  param_2[3] = param_2[3] + 1;
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = (int)piVar5;
  return;
}


// ==== 001c695c  FUN_001c695c  size=58

void FUN_001c695c(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[10];
  *param_1 = &PTR_LAB_001c6920_1_0057ee00;
  while (piVar1 != (int *)0x0) {
    piVar1 = (int *)*piVar1;
    __wrap__ZdlPv();
  }
  iVar2 = param_1[8];
  param_1[8] = 0;
  if (iVar2 != 0) {
    __wrap__ZdlPv();
  }
  FUN_00254b38(param_1);
  __wrap__ZdlPv();
  return;
}


// ==== 001c69a0  FUN_001c69a0  size=164

void FUN_001c69a0(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  iVar1 = param_1[1];
  if (iVar1 != 0) {
    iVar3 = 0;
    do {
      *(undefined4 *)(*param_1 + iVar3 * 4) = 0;
      iVar3 = iVar3 + 1;
    } while (iVar1 != iVar3);
    piVar5 = (int *)param_1[2];
    param_1[2] = 0;
    param_1[3] = 0;
    while (piVar5 != (int *)0x0) {
      if (param_2 == (int *)param_3) {
        do {
          piVar4 = (int *)*piVar5;
          __wrap__ZdlPv(piVar5);
          piVar5 = piVar4;
        } while (piVar4 != (int *)0x0);
        return;
      }
      piVar5[2] = param_2[2];
      iVar1 = *piVar5;
      uVar6 = *(undefined8 *)(param_2 + 6);
      *(undefined8 *)(piVar5 + 4) = *(undefined8 *)(param_2 + 4);
      *(undefined8 *)(piVar5 + 6) = uVar6;
      FUN_001c6a74(param_1,piVar5);
      param_2 = (int *)*param_2;
      piVar5 = (int *)iVar1;
    }
  }
  for (; param_2 != (int *)param_3; param_2 = (int *)*param_2) {
    puVar2 = (undefined4 *)__wrap__Znwj(0x20);
    uVar6 = *(undefined8 *)(param_2 + 4);
    uVar7 = *(undefined8 *)(param_2 + 6);
    *(undefined8 *)(puVar2 + 2) = *(undefined8 *)(param_2 + 2);
    *(undefined8 *)(puVar2 + 4) = uVar6;
    *(undefined8 *)(puVar2 + 6) = uVar7;
    *puVar2 = 0;
    puVar2[1] = puVar2[2];
    FUN_001c6a74(param_1,puVar2);
  }
  return;
}


// ==== 001c6a74  FUN_001c6a74  size=222

int * FUN_001c6a74(int *param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint uVar5;
  uint uVar6;
  
  iVar4 = param_2[2];
  param_2[1] = iVar4;
  piVar1 = (int *)FUN_001c6b52(param_1,iVar4,param_2 + 2);
  uVar5 = param_1[1];
  uVar6 = param_2[1];
  uVar2 = uVar5 - (uVar5 >> 1 & 0x55555555);
  uVar2 = (uVar2 & 0x33333333) + (uVar2 >> 2 & 0x33333333);
  uVar2 = (uVar2 + (uVar2 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
  if (uVar2 < 2) {
    uVar6 = uVar6 & uVar5 - 1;
  }
  else if (uVar5 <= uVar6) {
    FUN_0057a3fc(uVar6,uVar5);
    uVar6 = extraout_r1;
  }
  if (piVar1 == (int *)0x0) {
    piVar1 = param_1 + 2;
    *param_2 = *piVar1;
    *piVar1 = (int)param_2;
    *(int **)(*param_1 + uVar6 * 4) = piVar1;
    if (*param_2 == 0) goto LAB_001c6b40;
    uVar3 = *(uint *)(*param_2 + 4);
    if (uVar2 < 2) {
      uVar3 = uVar3 & uVar5 - 1;
    }
    else if (uVar5 <= uVar3) {
      FUN_0057a3fc(uVar3,uVar5);
      uVar3 = extraout_r1_01;
    }
  }
  else {
    *param_2 = *piVar1;
    *piVar1 = (int)param_2;
    if (*param_2 == 0) goto LAB_001c6b40;
    uVar3 = *(uint *)(*param_2 + 4);
    if (uVar2 < 2) {
      uVar3 = uVar3 & uVar5 - 1;
    }
    else if (uVar5 <= uVar3) {
      FUN_0057a3fc(uVar3,uVar5);
      uVar3 = extraout_r1_00;
    }
    if (uVar3 == uVar6) goto LAB_001c6b40;
  }
  *(int **)(*param_1 + uVar3 * 4) = param_2;
LAB_001c6b40:
  param_1[3] = param_1[3] + 1;
  return param_2;
}


// ==== 001c6b52  FUN_001c6b52  size=354

int * FUN_001c6b52(int *param_1,uint param_2,int *param_3)

{
  bool bVar1;
  bool bVar2;
  byte bVar3;
  float extraout_r0;
  uint uVar4;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint in_fpscr;
  float fVar11;
  float fVar12;
  
  uVar10 = param_1[1];
  fVar11 = (float)VectorUnsignedToFloat(param_1[3] + 1,(byte)(in_fpscr >> 0x16) & 3);
  if ((uVar10 == 0) ||
     (fVar12 = (float)VectorUnsignedToFloat(uVar10,(byte)(in_fpscr >> 0x16) & 3),
     (int)((uint)((float)param_1[4] * fVar12 < fVar11) << 0x1f) < 0)) {
    if (uVar10 < 3) {
      uVar4 = 1;
    }
    else {
      uVar4 = (uint)((uVar10 & uVar10 - 1) != 0);
    }
    ceilf(fVar11 / (float)param_1[4]);
    uVar4 = uVar4 | uVar10 << 1;
    uVar10 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
    if (uVar4 < uVar10) {
      uVar4 = uVar10;
    }
    FUN_001a5dc6(param_1,uVar4);
    uVar10 = param_1[1];
  }
  uVar4 = uVar10 - (uVar10 >> 1 & 0x55555555);
  uVar4 = (uVar4 & 0x33333333) + (uVar4 >> 2 & 0x33333333);
  uVar4 = (uVar4 + (uVar4 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
  if (uVar4 < 2) {
    uVar9 = uVar10 - 1 & param_2;
  }
  else {
    uVar9 = param_2;
    if (uVar10 <= param_2) {
      FUN_0057a3fc(param_2,uVar10);
      uVar9 = extraout_r1;
    }
  }
  piVar7 = *(int **)(*param_1 + uVar9 * 4);
  if (piVar7 == (int *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    iVar8 = *param_3;
    if (uVar4 < 2) {
      bVar3 = 0;
      do {
        piVar6 = piVar7;
        piVar7 = (int *)*piVar6;
        if (piVar7 == (int *)0x0) {
          return piVar6;
        }
        if ((piVar7[1] & uVar10 - 1) != uVar9) {
          return piVar6;
        }
        if (piVar7[1] == param_2) {
          bVar1 = piVar7[2] == iVar8;
        }
        else {
          bVar1 = false;
        }
        bVar2 = (bool)(bVar3 & (bVar1 ^ 1U));
        bVar3 = bVar3 | bVar1;
      } while (!bVar2);
    }
    else {
      bVar3 = 0;
      do {
        piVar6 = piVar7;
        piVar7 = (int *)*piVar6;
        if (piVar7 == (int *)0x0) {
          return piVar6;
        }
        uVar5 = piVar7[1];
        uVar4 = uVar5;
        if (uVar10 <= uVar5) {
          FUN_0057a3fc(uVar5,uVar10);
          uVar4 = extraout_r1_00;
        }
        if (uVar4 != uVar9) {
          return piVar6;
        }
        if (uVar5 == param_2) {
          bVar1 = piVar7[2] == iVar8;
        }
        else {
          bVar1 = false;
        }
        bVar2 = (bool)((bVar1 ^ 1U) & bVar3);
        bVar3 = bVar3 | bVar1;
      } while (!bVar2);
    }
  }
  return piVar6;
}


// ==== 001c6cb4  FUN_001c6cb4  size=434

void FUN_001c6cb4(int *param_1,int *param_2,uint *param_3,undefined4 param_4,undefined4 *param_5)

{
  uint uVar1;
  int iVar2;
  float extraout_r0;
  int *piVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint unaff_r9;
  bool bVar7;
  uint in_fpscr;
  float fVar8;
  float fVar9;
  float fVar10;
  
  uVar4 = param_2[1];
  uVar6 = *param_3;
  if (uVar4 != 0) {
    uVar1 = uVar4 - (uVar4 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      unaff_r9 = uVar4 - 1 & uVar6;
      piVar5 = *(int **)(*param_2 + unaff_r9 * 4);
      if (piVar5 != (int *)0x0) {
LAB_001c6d20:
        do {
          piVar5 = (int *)*piVar5;
          if (piVar5 == (int *)0x0) goto LAB_001c6d68;
          uVar1 = piVar5[1];
          bVar7 = uVar1 != uVar6;
          if (bVar7) {
            uVar1 = uVar1 & uVar4 - 1;
          }
          if (bVar7 && uVar1 != unaff_r9) goto LAB_001c6d68;
        } while (piVar5[2] != uVar6);
LAB_001c6d38:
        *(undefined1 *)(param_1 + 1) = 0;
        *param_1 = (int)piVar5;
        return;
      }
    }
    else {
      unaff_r9 = uVar6;
      if (uVar4 <= uVar6) {
        FUN_0057a3fc(uVar6,uVar4);
        unaff_r9 = extraout_r1;
      }
      piVar5 = *(int **)(*param_2 + unaff_r9 * 4);
      if (piVar5 != (int *)0x0) {
        if (1 < uVar1) {
          do {
            piVar5 = (int *)*piVar5;
            if (piVar5 == (int *)0x0) goto LAB_001c6d68;
            uVar1 = piVar5[1];
            if (uVar1 != uVar6) {
              if (uVar4 <= uVar1) {
                FUN_0057a3fc(uVar1,uVar4);
                uVar1 = extraout_r1_00;
              }
              if (uVar1 != unaff_r9) goto LAB_001c6d68;
            }
          } while (piVar5[2] != uVar6);
          goto LAB_001c6d38;
        }
        goto LAB_001c6d20;
      }
    }
  }
LAB_001c6d68:
  piVar5 = (int *)__wrap__Znwj(0x10);
  fVar8 = (float)param_2[4];
  iVar2 = *(int *)*param_5;
  fVar9 = (float)VectorUnsignedToFloat(param_2[3] + 1,(byte)(in_fpscr >> 0x16) & 3);
  *piVar5 = 0;
  piVar5[1] = uVar6;
  piVar5[2] = iVar2;
  piVar5[3] = 0;
  if ((uVar4 == 0) ||
     (fVar10 = (float)VectorUnsignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3),
     (int)((uint)(fVar8 * fVar10 < fVar9) << 0x1f) < 0)) {
    if (uVar4 < 3) {
      uVar1 = 1;
    }
    else {
      uVar1 = (uint)((uVar4 & uVar4 - 1) != 0);
    }
    ceilf(fVar9 / fVar8);
    uVar1 = uVar1 | uVar4 << 1;
    uVar4 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
    if (uVar1 < uVar4) {
      uVar1 = uVar4;
    }
    FUN_001a5dc6(param_2,uVar1);
    uVar4 = param_2[1];
    if ((uVar4 & uVar4 - 1) == 0) {
      unaff_r9 = uVar6 & uVar4 - 1;
    }
    else {
      unaff_r9 = uVar6;
      if (uVar4 <= uVar6) {
        FUN_0057a3fc(uVar6,uVar4);
        unaff_r9 = extraout_r1_01;
      }
    }
  }
  iVar2 = *param_2;
  piVar3 = *(int **)(iVar2 + unaff_r9 * 4);
  if (piVar3 == (int *)0x0) {
    piVar3 = param_2 + 2;
    *piVar5 = *piVar3;
    *piVar3 = (int)piVar5;
    *(int **)(iVar2 + unaff_r9 * 4) = piVar3;
    if (*piVar5 == 0) goto LAB_001c6e4e;
    uVar6 = *(uint *)(*piVar5 + 4);
    if ((uVar4 & uVar4 - 1) == 0) {
      uVar6 = uVar6 & uVar4 - 1;
    }
    else if (uVar4 <= uVar6) {
      FUN_0057a3fc(uVar6,uVar4);
      uVar6 = extraout_r1_02;
    }
    piVar3 = (int *)(*param_2 + uVar6 * 4);
  }
  else {
    *piVar5 = *piVar3;
  }
  *piVar3 = (int)piVar5;
LAB_001c6e4e:
  param_2[3] = param_2[3] + 1;
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = (int)piVar5;
  return;
}


// ==== 001c6e74  FUN_001c6e74  size=442

void FUN_001c6e74(int *param_1,int *param_2,uint *param_3,undefined4 param_4,undefined4 *param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  float extraout_r0;
  int *piVar4;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  uint unaff_r9;
  bool bVar8;
  uint in_fpscr;
  float fVar9;
  float fVar10;
  float fVar11;
  
  uVar5 = param_2[1];
  uVar7 = *param_3;
  if (uVar5 != 0) {
    uVar1 = uVar5 - (uVar5 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      unaff_r9 = uVar5 - 1 & uVar7;
      piVar6 = *(int **)(*param_2 + unaff_r9 * 4);
      if (piVar6 != (int *)0x0) {
LAB_001c6ee0:
        do {
          piVar6 = (int *)*piVar6;
          if (piVar6 == (int *)0x0) goto LAB_001c6f28;
          uVar1 = piVar6[1];
          bVar8 = uVar1 != uVar7;
          if (bVar8) {
            uVar1 = uVar1 & uVar5 - 1;
          }
          if (bVar8 && uVar1 != unaff_r9) goto LAB_001c6f28;
        } while (piVar6[2] != uVar7);
LAB_001c6ef8:
        *(undefined1 *)(param_1 + 1) = 0;
        *param_1 = (int)piVar6;
        return;
      }
    }
    else {
      unaff_r9 = uVar7;
      if (uVar5 <= uVar7) {
        FUN_0057a3fc(uVar7,uVar5);
        unaff_r9 = extraout_r1;
      }
      piVar6 = *(int **)(*param_2 + unaff_r9 * 4);
      if (piVar6 != (int *)0x0) {
        if (1 < uVar1) {
          do {
            piVar6 = (int *)*piVar6;
            if (piVar6 == (int *)0x0) goto LAB_001c6f28;
            uVar1 = piVar6[1];
            if (uVar1 != uVar7) {
              if (uVar5 <= uVar1) {
                FUN_0057a3fc(uVar1,uVar5);
                uVar1 = extraout_r1_00;
              }
              if (uVar1 != unaff_r9) goto LAB_001c6f28;
            }
          } while (piVar6[2] != uVar7);
          goto LAB_001c6ef8;
        }
        goto LAB_001c6ee0;
      }
    }
  }
LAB_001c6f28:
  piVar6 = (int *)__wrap__Znwj(0x20);
  iVar2 = param_2[3];
  fVar9 = (float)param_2[4];
  iVar3 = *(int *)*param_5;
  piVar6[4] = 0;
  piVar6[5] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  piVar6[6] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piVar6[7] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fVar10 = (float)VectorUnsignedToFloat(iVar2 + 1,(byte)(in_fpscr >> 0x16) & 3);
  *piVar6 = 0;
  piVar6[1] = uVar7;
  piVar6[2] = iVar3;
  if ((uVar5 == 0) ||
     (fVar11 = (float)VectorUnsignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3),
     (int)((uint)(fVar9 * fVar11 < fVar10) << 0x1f) < 0)) {
    if (uVar5 < 3) {
      uVar1 = 1;
    }
    else {
      uVar1 = (uint)((uVar5 & uVar5 - 1) != 0);
    }
    ceilf(fVar10 / fVar9);
    uVar1 = uVar1 | uVar5 << 1;
    uVar5 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
    if (uVar1 < uVar5) {
      uVar1 = uVar5;
    }
    FUN_001a5dc6(param_2,uVar1);
    uVar5 = param_2[1];
    if ((uVar5 & uVar5 - 1) == 0) {
      unaff_r9 = uVar7 & uVar5 - 1;
    }
    else {
      unaff_r9 = uVar7;
      if (uVar5 <= uVar7) {
        FUN_0057a3fc(uVar7,uVar5);
        unaff_r9 = extraout_r1_01;
      }
    }
  }
  iVar2 = *param_2;
  piVar4 = *(int **)(iVar2 + unaff_r9 * 4);
  if (piVar4 == (int *)0x0) {
    piVar4 = param_2 + 2;
    *piVar6 = *piVar4;
    *piVar4 = (int)piVar6;
    *(int **)(iVar2 + unaff_r9 * 4) = piVar4;
    if (*piVar6 == 0) goto LAB_001c7016;
    uVar7 = *(uint *)(*piVar6 + 4);
    if ((uVar5 & uVar5 - 1) == 0) {
      uVar7 = uVar7 & uVar5 - 1;
    }
    else if (uVar5 <= uVar7) {
      FUN_0057a3fc(uVar7,uVar5);
      uVar7 = extraout_r1_02;
    }
    piVar4 = (int *)(*param_2 + uVar7 * 4);
  }
  else {
    *piVar6 = *piVar4;
  }
  *piVar4 = (int)piVar6;
LAB_001c7016:
  param_2[3] = param_2[3] + 1;
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = (int)piVar6;
  return;
}


// ==== 001c703c  FUN_001c703c  size=216

undefined4 FUN_001c703c(int *param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  int *unaff_r4;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int local_28 [3];
  
  uVar5 = param_1[1];
  if (uVar5 != 0) {
    uVar4 = *param_2;
    uVar2 = uVar5 - (uVar5 >> 1 & 0x55555555);
    uVar2 = (uVar2 & 0x33333333) + (uVar2 >> 2 & 0x33333333);
    uVar2 = (uVar2 + (uVar2 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar2 < 2) {
      uVar6 = uVar5 - 1 & uVar4;
    }
    else {
      uVar6 = uVar4;
      if (uVar5 <= uVar4) {
        FUN_0057a3fc(uVar4,uVar5);
        uVar6 = extraout_r1;
      }
    }
    piVar3 = *(int **)(*param_1 + uVar6 * 4);
    if (piVar3 != (int *)0x0) {
      unaff_r4 = (int *)*piVar3;
    }
    if (piVar3 != (int *)0x0 && unaff_r4 != (int *)0x0) {
      if (uVar2 < 2) {
        do {
          if (unaff_r4[1] == uVar4) {
            if (unaff_r4[2] == uVar4) {
LAB_001c70f4:
              FUN_001b55a4(local_28,param_1,unaff_r4);
              iVar1 = local_28[0];
              local_28[0] = 0;
              if (iVar1 != 0) {
                __wrap__ZdlPv();
              }
              return 1;
            }
          }
          else if ((unaff_r4[1] & uVar5 - 1) != uVar6) {
            return 0;
          }
          unaff_r4 = (int *)*unaff_r4;
        } while (unaff_r4 != (int *)0x0);
      }
      else {
        do {
          uVar2 = unaff_r4[1];
          if (uVar2 == uVar4) {
            if (unaff_r4[2] == uVar4) goto LAB_001c70f4;
          }
          else {
            if (uVar5 <= uVar2) {
              FUN_0057a3fc(uVar2,uVar5);
              uVar2 = extraout_r1_00;
            }
            if (uVar2 != uVar6) {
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


// ==== 001c711c  _INIT_34  size=282

void _INIT_34(void)

{
  byte local_28;
  undefined *local_27;
  undefined4 local_20;
  
  DAT_00687c70 = 8;
  DAT_00687c75 = 0;
  DAT_00687c71 = 0x6c6c756e;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_00687c70,&DAT_00594938);
  local_28 = 6;
  local_27 = &DAT_00656e4f;
  FUN_001919b4(&DAT_00687b60,&local_28,&DAT_000947bf,"Three",&DAT_0008c3ad,"Start","Bumper",
               "JoystickButton","DPadUp","DPadDown","DPadLeft","DPadRight","Home","JoystickAxes",
               "Trigger","ThumbUp","IndexPoint");
  if ((local_28 & 1) != 0) {
    __wrap__ZdlPv(local_20);
  }
  __cxa_atexit(0x1920bd,&DAT_00687b60,&DAT_00594938);
  DAT_00687c58 = 0;
  DAT_00687c5c = 0;
  DAT_00687c60 = 0;
  DAT_00687c54 = 0;
  DAT_00687c44 = 0;
  DAT_00687c48 = 0;
  DAT_00687c4c = 0;
  DAT_00687c50 = 0x3f800000;
  DAT_00687c40 = 0;
  DAT_00687c30 = 0;
  DAT_00687c34 = 0;
  DAT_00687c38 = 0;
  DAT_00687c3c = 0x358637bd;
  DAT_00687c2c = 0;
  DAT_00687c20 = 0x358637bd;
  DAT_00687c24 = 0x3f800000;
  DAT_00687c28 = 0x3a83126f;
  DAT_00687c7c = 0;
  DAT_00687c80 = 0xbda3d70a;
  DAT_00687c84 = 0xbda3d70a;
  return;
}


// ==== 001c72a8  FUN_001c72a8  size=230

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001c72a8(undefined4 param_1,undefined4 param_2,undefined8 *param_3,int param_4,
                 undefined4 param_5,undefined4 param_6,float param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  double *pdVar4;
  int iVar5;
  double *pdVar6;
  undefined8 in_d2;
  undefined1 auVar7 [16];
  double dVar8;
  undefined1 auVar9 [16];
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  double local_10;
  
  uVar3 = DAT_00687cb8._4_4_;
  uVar2 = (undefined4)DAT_00687cb8;
  uVar1 = DAT_00687cb0._4_4_;
  *(undefined4 *)param_3 = (undefined4)DAT_00687cb0;
  *(undefined4 *)((int)param_3 + 4) = uVar1;
  *(undefined4 *)(param_3 + 1) = uVar2;
  *(undefined4 *)((int)param_3 + 0xc) = uVar3;
  if (param_7 <= 0.1) {
    local_10 = (double)CONCAT44(param_6,param_5);
    iVar5 = *(int *)(param_4 + 0x38);
    dVar8 = *(double *)(param_4 + 0x30);
    if (1.0 < local_10 - *(double *)(param_4 + 0x30)) {
      iVar5 = (iVar5 + 1) % 2;
      *(double *)(param_4 + 0x30) = local_10;
      *(int *)(param_4 + 0x38) = iVar5;
      dVar8 = local_10;
    }
    local_10 = local_10 - dVar8;
    local_20 = 0;
    uStack_1c = 0x3ff00000;
    local_18 = 0;
    uStack_14 = 0;
    pdVar6 = (double *)&local_20;
    if (local_10 <= 1.0) {
      pdVar6 = &local_10;
    }
    pdVar4 = (double *)&local_18;
    if (-1 < (int)((uint)(local_10 < 0.0) << 0x1f)) {
      pdVar4 = pdVar6;
    }
    uVar1 = VectorGetElement(CONCAT44(param_2,1.0 - (float)*pdVar4),0,4,0);
    auVar7 = VectorMultiply(*(undefined1 (*) [16])(&DAT_00687cf0 + ((iVar5 + 1) % 2) * 2),uVar1,4);
    uVar1 = VectorGetElement(in_d2,0,4,0);
    auVar9 = VectorMultiply(*(undefined1 (*) [16])(&DAT_00687cf0 + iVar5 * 2),uVar1,4);
    auVar7 = FloatVectorAdd(auVar9,auVar7,2);
  }
  else {
    auVar7 = _DAT_00687cc0;
    if (0.2 < param_7) {
      return;
    }
  }
  *param_3 = auVar7._0_8_;
  param_3[1] = auVar7._8_8_;
  return;
}


// ==== 001c739c  FUN_001c739c  size=154

void FUN_001c739c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 float param_5)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined8 local_28;
  undefined8 uStack_20;
  
  if (*(char *)(param_1 + 10) != '\0') {
    FUN_001c72a8(&local_28,param_1,param_3,param_4,param_5);
    *(undefined8 *)(param_1 + 2) = local_28;
    *(undefined8 *)(param_1 + 4) = uStack_20;
    uVar1 = DAT_00687ce8;
    *(undefined8 *)(param_1 + 6) = DAT_00687ce0;
    *(undefined8 *)(param_1 + 8) = uVar1;
    if (param_5 <= 0.75) {
      if (param_5 <= 0.5) {
        if (param_5 <= 0.25) {
          uVar2 = 0x3e19999a;
        }
        else {
          uVar2 = 0x3eb33333;
        }
      }
      else {
        uVar2 = 0x3f266666;
      }
    }
    else {
      uVar2 = 0x3f800000;
    }
    *param_1 = uVar2;
    param_1[1] = uVar2;
  }
  return;
}


// ==== 001c7440  _INIT_35  size=72

void _INIT_35(void)

{
  DAT_00687cc0 = 0x3f1eb8523f800000;
  DAT_00687cc8 = 0x3f8000003ecccccd;
  DAT_00687ce0 = 0x3ec28f5c3ec28f5c;
  DAT_00687ce8 = 0x3f8000003ec28f5c;
  DAT_00687cd0 = 0x3eb333333f800000;
  DAT_00687cd8 = 0x3f8000003eb33333;
  DAT_00687cf0 = 0x3eb333333f800000;
  DAT_00687cf8 = 0x3f8000003eb33333;
  DAT_00687cb0 = 0x3f63d70a3ed1eb85;
  DAT_00687cb8 = 0x3f8000003ecccccd;
  DAT_00687d00 = 0x3ec28f5c3ec28f5c;
  DAT_00687d08 = 0x3f8000003ec28f5c;
  return;
}


// ==== 001c74d4  FUN_001c74d4  size=114

int FUN_001c74d4(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int local_24;
  int local_20;
  
  if (DAT_00687d1c == 0) {
    uVar1 = FUN_0025b91c();
    iVar2 = FUN_00254968();
    FUN_001b0b7c(&local_24,iVar2 + 0x1c);
    iVar3 = __wrap__Znwj(0x54);
    FUN_0025b330(iVar3,uVar1,&PTR___wrap__ZTVN10__cxxabiv120__si_class_type_infoE_0057eed0,
                 "CursorModifierAdapter","Shell",0,&local_24,iVar2,0);
    DAT_00687d1c = iVar3;
    if (local_24 != 0) {
      local_20 = local_24;
      __wrap__ZdlPv();
      return DAT_00687d1c;
    }
  }
  return DAT_00687d1c;
}


// ==== 001c7574  FUN_001c7574  size=22

void FUN_001c7574(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00254ae8();
  puVar1[6] = param_2;
  *puVar1 = &PTR_FUN_00254b38_1_0057eee4;
  return;
}


// ==== 001c7590  FUN_001c7590  size=6

void FUN_001c7590(int param_1)

{
  FUN_001e09bc(*(undefined4 *)(param_1 + 0x18));
  return;
}


// ==== 001c7596  FUN_001c7596  size=6

void FUN_001c7596(int param_1)

{
  FUN_001e8f20(*(undefined4 *)(param_1 + 0x18));
  return;
}


// ==== 001c75a0  _INIT_36  size=54

void _INIT_36(void)

{
  DAT_00687d15 = 0;
  DAT_00687d11 = 0x6c6c756e;
  DAT_00687d10 = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_00687d10,&DAT_00594938);
  DAT_00687d1c = FUN_001c74d4();
  return;
}


// ==== 001c75e8  FUN_001c75e8  size=70

void FUN_001c75e8(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  piVar1 = DAT_00687d20;
  if (param_1 == 0) {
    if (DAT_00687d20 != (int *)0x0) {
      FUN_001c7e00(DAT_00687d20 + 1,0);
      iVar3 = *piVar1;
      *piVar1 = 0;
      if (iVar3 != 0) {
        FUN_001c7ef8(piVar1);
      }
      __wrap__ZdlPv(piVar1);
      DAT_00687d20 = (int *)0x0;
    }
    return;
  }
  if (DAT_00687d20 == (int *)0x0) {
    puVar2 = (undefined4 *)__wrap__Znwj(0xc);
    DAT_00687d20 = puVar2;
    *(undefined1 *)(puVar2 + 2) = 0;
    *puVar2 = 0;
    puVar2[1] = 0;
    return;
  }
  return;
}


// ==== 001c7640  FUN_001c7640  size=426

void FUN_001c7640(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined8 *param_5,undefined4 param_6,float param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  size_t __n;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  uint *puVar8;
  undefined4 *__dest;
  uint *puVar9;
  undefined8 uVar10;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined4 local_40;
  int local_38 [2];
  undefined4 local_30;
  undefined4 uStack_2c;
  
  iVar3 = FUN_001c782c();
  if (iVar3 == 0) {
    return;
  }
  puVar9 = *(uint **)(iVar3 + 4);
  local_30 = param_3;
  uStack_2c = param_4;
  __n = strlen(param_1);
  if (0xffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0xb) {
    local_58 = CONCAT71(local_58._1_7_,(char)(__n << 1));
    __dest = (undefined4 *)((int)&local_58 + 1);
    if (__n != 0) goto LAB_001c76a0;
  }
  else {
    uVar7 = __n + 0x10 & 0xfffffff0;
    __dest = (undefined4 *)__wrap__Znwj(uVar7);
    local_50 = CONCAT44(local_50._4_4_,__dest);
    local_58 = CONCAT44(__n,uVar7 + 1);
LAB_001c76a0:
    memcpy(__dest,param_1,__n);
  }
  *(undefined1 *)((int)__dest + __n) = 0;
  uVar7 = *puVar9;
  puVar8 = puVar9 + uVar7 * 5 + 1;
  uVar10 = FUN_001c85e0(puVar8,&local_58);
  if ((int)uVar10 != 0) {
    iVar3 = FUN_001c87be((int)uVar10 + 0x14,(int)((ulonglong)uVar10 >> 0x20),local_30,uStack_2c);
    if (iVar3 != 0) {
      __dest = *(undefined4 **)(iVar3 + 0x10);
    }
    if (iVar3 != 0 && __dest != (undefined4 *)0x0) goto LAB_001c7786;
  }
  uVar10 = FUN_001c85e0(puVar9 + (~uVar7 & 1) * 5 + 1,&local_58);
  if (((int)uVar10 != 0) &&
     (iVar3 = FUN_001c87be((int)uVar10 + 0x14,(int)((ulonglong)uVar10 >> 0x20),local_30,uStack_2c),
     iVar3 != 0)) {
    uVar4 = FUN_001c88c0(puVar8,&local_58);
    piVar5 = (int *)FUN_001c8cda(uVar4,&local_30);
    __dest = *(undefined4 **)(iVar3 + 0x10);
    *(undefined4 *)(iVar3 + 0x10) = 0;
    piVar6 = (int *)*piVar5;
    *piVar5 = (int)__dest;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))();
      __dest = (undefined4 *)*piVar5;
    }
    if (__dest != (undefined4 *)0x0) goto LAB_001c7786;
  }
  __dest = (undefined4 *)__wrap__Znwj(0x24);
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  __dest[4] = 0;
  __dest[5] = uVar4;
  __dest[6] = uVar1;
  __dest[7] = uVar2;
  __dest[8] = 0;
  *__dest = 0;
  __dest[1] = uVar4;
  __dest[2] = uVar1;
  __dest[3] = uVar2;
  *__dest = &PTR_LAB_001c90d8_1_0057ef20;
  __dest[1] = &PTR_FUN_001c912c_1_0057ef44;
  __dest[2] = 0;
  __dest[3] = uVar4;
  __dest[4] = uVar1;
  __dest[5] = uVar2;
  *(undefined4 *)((int)__dest + 0x12) = 0;
  *(undefined4 *)((int)__dest + 0x16) = uVar4;
  *(undefined4 *)((int)__dest + 0x1a) = uVar1;
  *(undefined4 *)((int)__dest + 0x1e) = uVar2;
  uVar4 = FUN_001c88c0(puVar8,&local_58);
  FUN_001c8ec6(local_38,uVar4,local_30,uStack_2c);
  piVar5 = *(int **)(local_38[0] + 0x10);
  *(undefined4 **)(local_38[0] + 0x10) = __dest;
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 4))();
  }
LAB_001c7786:
  if ((local_58 & 1) != 0) {
    __wrap__ZdlPv((undefined4)local_50);
  }
  local_58 = 0;
  local_50 = 0x3f80000000000000;
  local_48 = *param_5;
  local_40 = *(undefined4 *)(param_5 + 1);
  FUN_001c7f64(0,param_7 * 0.5,param_7,param_7,param_7 * 0.5,__dest + 1,&local_58,param_6);
  return;
}


// ==== 001c782c  FUN_001c782c  size=104

int * FUN_001c782c(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  piVar1 = DAT_00687d20;
  if (DAT_00687d20 == (int *)0x0) {
    return (int *)0x0;
  }
  if ((char)DAT_00687d20[2] == '\0') {
    iVar2 = __wrap__Znwj(0x44);
    FUN_00377d80();
    iVar4 = *piVar1;
    *piVar1 = iVar2;
    if (iVar4 != 0) {
      FUN_001c7ef8(piVar1);
    }
    piVar1 = DAT_00687d20;
    puVar3 = (undefined4 *)__wrap__Znwj(0x2c);
    puVar3[6] = 0;
    puVar3[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar3[8] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar3[9] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar3[4] = 0;
    puVar3[5] = 0x3f800000;
    *puVar3 = 0;
    puVar3[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar3[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar3[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar3[10] = 0x3f800000;
    FUN_001c7e00(piVar1 + 1);
    piVar1 = DAT_00687d20;
    *(undefined1 *)(DAT_00687d20 + 2) = 1;
    return piVar1;
  }
  return DAT_00687d20;
}


// ==== 001c78a8  FUN_001c78a8  size=466

void FUN_001c78a8(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,float param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *__n;
  void *__dest;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  uint *puVar7;
  uint uVar8;
  uint *puVar9;
  undefined8 uVar10;
  int local_4c [2];
  undefined4 local_44;
  undefined4 *local_40;
  void *local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  
  iVar3 = FUN_001c782c();
  if (iVar3 == 0) {
    return;
  }
  puVar9 = *(uint **)(iVar3 + 4);
  local_38 = param_3;
  uStack_34 = param_4;
  __n = (undefined4 *)strlen(param_1);
  if ((undefined4 *)0xffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < (undefined4 *)0xb) {
    local_44 = CONCAT31(local_44._1_3_,(char)((int)__n << 1));
    __dest = (void *)((int)&local_44 + 1);
    if (__n != (undefined4 *)0x0) goto LAB_001c7906;
  }
  else {
    __dest = (void *)__wrap__Znwj((uint)(__n + 4) & 0xfffffff0);
    local_44 = ((uint)(__n + 4) & 0xfffffff0) + 1;
    local_40 = __n;
    local_3c = __dest;
LAB_001c7906:
    memcpy(__dest,param_1,(size_t)__n);
  }
  *(undefined1 *)((int)__dest + (int)__n) = 0;
  uVar8 = *puVar9;
  puVar7 = puVar9 + uVar8 * 5 + 1;
  uVar10 = FUN_001c85e0(puVar7,&local_44);
  if ((int)uVar10 != 0) {
    iVar3 = FUN_001c87be((int)uVar10 + 0x14,(int)((ulonglong)uVar10 >> 0x20),local_38,uStack_34);
    if (iVar3 != 0) {
      __n = *(undefined4 **)(iVar3 + 0x10);
    }
    if (iVar3 != 0 && __n != (undefined4 *)0x0) goto LAB_001c7a0e;
  }
  uVar10 = FUN_001c85e0(puVar9 + (~uVar8 & 1) * 5 + 1,&local_44);
  if (((int)uVar10 != 0) &&
     (iVar3 = FUN_001c87be((int)uVar10 + 0x14,(int)((ulonglong)uVar10 >> 0x20),local_38,uStack_34),
     iVar3 != 0)) {
    uVar4 = FUN_001c88c0(puVar7,&local_44);
    piVar5 = (int *)FUN_001c8cda(uVar4,&local_38);
    __n = *(undefined4 **)(iVar3 + 0x10);
    *(undefined4 *)(iVar3 + 0x10) = 0;
    piVar6 = (int *)*piVar5;
    *piVar5 = (int)__n;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))();
      __n = (undefined4 *)*piVar5;
    }
    if (__n != (undefined4 *)0x0) goto LAB_001c7a0e;
  }
  __n = (undefined4 *)__wrap__Znwj(0x44);
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  __n[4] = 0;
  __n[5] = uVar4;
  __n[6] = uVar1;
  __n[7] = uVar2;
  __n[8] = 0;
  __n[9] = uVar4;
  __n[10] = uVar1;
  __n[0xb] = uVar2;
  __n[0xc] = 0;
  __n[0xd] = uVar4;
  __n[0xe] = uVar1;
  __n[0xf] = uVar2;
  *__n = 0;
  __n[1] = uVar4;
  __n[2] = uVar1;
  __n[3] = uVar2;
  __n[2] = 0;
  __n[3] = uVar4;
  __n[4] = uVar1;
  __n[5] = uVar2;
  __n[0x10] = 0;
  *__n = &PTR_LAB_001c925c_1_0057ef7c;
  __n[1] = &PTR_FUN_001c912c_1_0057ef44;
  *(undefined4 *)((int)__n + 0x12) = 0;
  *(undefined4 *)((int)__n + 0x16) = uVar4;
  *(undefined4 *)((int)__n + 0x1a) = uVar1;
  *(undefined4 *)((int)__n + 0x1e) = uVar2;
  __n[10] = 0;
  __n[0xb] = uVar4;
  __n[0xc] = uVar1;
  __n[0xd] = uVar2;
  *(undefined4 *)((int)__n + 0x32) = 0;
  *(undefined4 *)((int)__n + 0x36) = uVar4;
  *(undefined4 *)((int)__n + 0x3a) = uVar1;
  *(undefined4 *)((int)__n + 0x3e) = uVar2;
  __n[9] = &PTR_FUN_001c912c_1_0057ef44;
  uVar4 = FUN_001c88c0(puVar7,&local_44);
  FUN_001c8ec6(local_4c,uVar4,local_38,uStack_34);
  piVar5 = *(int **)(local_4c[0] + 0x10);
  *(undefined4 **)(local_4c[0] + 0x10) = __n;
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 4))();
  }
LAB_001c7a0e:
  if ((local_44 & 1) != 0) {
    __wrap__ZdlPv(local_3c);
  }
  FUN_001c7f64(0x3727c5ac,0x3a83126f,param_8 + param_8,param_8 + param_8,0x3a83126f,__n + 1,param_5,
               param_7);
  FUN_001c7f64(param_6,0,param_8,0x3727c5ac,0,__n + 9,param_5,param_7);
  return;
}


// ==== 001c7ab0  FUN_001c7ab0  size=504

void FUN_001c7ab0(void)

{
  FUN_001c78a8();
  return;
}


// ==== 001c7cd4  FUN_001c7cd4  size=294

void FUN_001c7cd4(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  
  piVar4 = DAT_00687d20;
  uVar5 = param_1;
  if (DAT_00687d20 != (int *)0x0) {
    uVar5 = (uint)*(byte *)(DAT_00687d20 + 2);
    param_4 = param_1;
  }
  if (DAT_00687d20 != (int *)0x0 && uVar5 != 0) {
    puVar9 = (uint *)DAT_00687d20[1];
    uVar11 = *puVar9;
    uVar5 = ~uVar11 & 1;
    *puVar9 = uVar5;
    puVar1 = puVar9 + uVar5 * 5 + 4;
    puVar8 = (uint *)0x0;
    if (*puVar1 != 0) {
      piVar2 = (int *)puVar9[uVar5 * 5 + 3];
      while (piVar2 != (int *)0x0) {
        iVar13 = *piVar2;
        piVar3 = (int *)piVar2[7];
        while (piVar3 != (int *)0x0) {
          piVar6 = (int *)piVar3[4];
          iVar12 = *piVar3;
          piVar3[4] = 0;
          if (piVar6 != (int *)0x0) {
            (**(code **)(*piVar6 + 4))();
          }
          __wrap__ZdlPv(piVar3);
          piVar3 = (int *)iVar12;
        }
        iVar12 = piVar2[5];
        piVar2[5] = 0;
        if (iVar12 != 0) {
          __wrap__ZdlPv();
        }
        if ((*(byte *)(piVar2 + 2) & 1) != 0) {
          __wrap__ZdlPv(piVar2[4]);
        }
        __wrap__ZdlPv(piVar2);
        piVar2 = (int *)iVar13;
      }
      uVar7 = puVar9[uVar5 * 5 + 2];
      puVar9[uVar5 * 5 + 3] = 0;
      if (uVar7 != 0) {
        uVar10 = 0;
        do {
          *(undefined4 *)(puVar9[uVar5 * 5 + 1] + uVar10 * 4) = 0;
          uVar10 = uVar10 + 1;
        } while (uVar7 != uVar10);
      }
      *puVar1 = 0;
      puVar8 = puVar1;
    }
    piVar2 = DAT_00687d20;
    if (puVar9[uVar11 * 5 + 4] != 0) {
      FUN_00377f24(*piVar4,param_4,param_2);
      return;
    }
    if (DAT_00687d20 != (int *)0x0) {
      puVar8 = (uint *)(uint)*(byte *)(DAT_00687d20 + 2);
    }
    if (DAT_00687d20 != (int *)0x0 && puVar8 != (uint *)0x0) {
      *(undefined1 *)(DAT_00687d20 + 2) = 0;
      FUN_001c7e00(piVar2 + 1,0);
      iVar13 = *DAT_00687d20;
      *DAT_00687d20 = 0;
      if (iVar13 != 0) {
        FUN_001c7ef8();
        return;
      }
    }
  }
  return;
}


// ==== 001c7e00  FUN_001c7e00  size=248

void FUN_001c7e00(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = *param_1;
  *param_1 = param_2;
  if (iVar5 == 0) {
    return;
  }
  piVar1 = (int *)*(int *)(iVar5 + 0x20);
  while (piVar1 != (int *)0x0) {
    iVar6 = *piVar1;
    piVar2 = (int *)piVar1[7];
    while (piVar2 != (int *)0x0) {
      piVar3 = (int *)piVar2[4];
      iVar4 = *piVar2;
      piVar2[4] = 0;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))();
      }
      __wrap__ZdlPv(piVar2);
      piVar2 = (int *)iVar4;
    }
    iVar4 = piVar1[5];
    piVar1[5] = 0;
    if (iVar4 != 0) {
      __wrap__ZdlPv();
    }
    if ((*(byte *)(piVar1 + 2) & 1) != 0) {
      __wrap__ZdlPv(piVar1[4]);
    }
    __wrap__ZdlPv(piVar1);
    piVar1 = (int *)iVar6;
  }
  iVar6 = *(int *)(iVar5 + 0x18);
  *(undefined4 *)(iVar5 + 0x18) = 0;
  if (iVar6 != 0) {
    __wrap__ZdlPv();
  }
  piVar1 = (int *)*(int *)(iVar5 + 0xc);
  while (piVar1 != (int *)0x0) {
    iVar6 = *piVar1;
    piVar2 = (int *)piVar1[7];
    while (piVar2 != (int *)0x0) {
      piVar3 = (int *)piVar2[4];
      iVar4 = *piVar2;
      piVar2[4] = 0;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))();
      }
      __wrap__ZdlPv(piVar2);
      piVar2 = (int *)iVar4;
    }
    iVar4 = piVar1[5];
    piVar1[5] = 0;
    if (iVar4 != 0) {
      __wrap__ZdlPv();
    }
    if ((*(byte *)(piVar1 + 2) & 1) != 0) {
      __wrap__ZdlPv(piVar1[4]);
    }
    __wrap__ZdlPv(piVar1);
    piVar1 = (int *)iVar6;
  }
  iVar6 = *(int *)(iVar5 + 4);
  *(undefined4 *)(iVar5 + 4) = 0;
  if (iVar6 != 0) {
    __wrap__ZdlPv();
  }
  __wrap__ZdlPv(iVar5);
  return;
}


// ==== 001c7ef8  FUN_001c7ef8  size=108

void FUN_001c7ef8(undefined4 param_1,int *param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  if (param_2 != (int *)0x0) {
    if (param_2[0xe] != 0) {
      param_2[0xf] = param_2[0xe];
      __wrap__ZdlPv();
    }
    if (param_2[10] != 0) {
      param_2[0xb] = param_2[10];
      __wrap__ZdlPv();
    }
    piVar4 = (int *)param_2[9];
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
    FUN_0037768e(param_2 + 3);
    if (*param_2 != 0) {
      param_2[1] = *param_2;
      __wrap__ZdlPv();
    }
    __wrap__ZdlPv(param_2);
    return;
  }
  return;
}


// ==== 001c7f64  FUN_001c7f64  size=1628

void FUN_001c7f64(float param_1,float param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6,float *param_7,undefined4 param_8)

{
  float *pfVar1;
  float *pfVar2;
  char cVar3;
  undefined4 **ppuVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  float *pfVar8;
  uint uVar9;
  uint uVar10;
  float *pfVar11;
  undefined4 uVar12;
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
  undefined4 *local_e8;
  undefined4 *local_e4;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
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
  float local_80 [4];
  float *local_70 [2];
  undefined8 local_68;
  float local_60;
  
  puVar5 = DAT_00687d20;
  puVar6 = &DAT_00687d20;
  if (DAT_00687d20 != (undefined4 *)0x0) {
    puVar6 = (undefined4 *)(uint)*(byte *)(DAT_00687d20 + 2);
  }
  if (DAT_00687d20 != (undefined4 *)0x0 && puVar6 != (undefined4 *)0x0) {
    if (*(char *)(param_6 + 0x1c) == '\0') {
      uVar12 = __wrap__Znwj(0x130);
      FUN_003761c4();
      piVar7 = *(int **)(param_6 + 4);
      *(undefined4 *)(param_6 + 4) = uVar12;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 4))();
        uVar12 = *(undefined4 *)(param_6 + 4);
      }
      FUN_002ffdd4(uVar12,0);
      uVar12 = __wrap__Znwj(0x130);
      FUN_003761c4();
      piVar7 = *(int **)(param_6 + 8);
      *(undefined4 *)(param_6 + 8) = uVar12;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 4))();
        uVar12 = *(undefined4 *)(param_6 + 8);
      }
      FUN_002ffdd4(uVar12,0);
      uVar12 = __wrap__Znwj(0x130);
      FUN_003761c4();
      piVar7 = *(int **)(param_6 + 0xc);
      *(undefined4 *)(param_6 + 0xc) = uVar12;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 4))();
        uVar12 = *(undefined4 *)(param_6 + 0xc);
      }
      FUN_002ffdd4(uVar12,0);
      uVar12 = __wrap__Znwj(0x130);
      FUN_003761c4();
      piVar7 = *(int **)(param_6 + 0x10);
      *(undefined4 *)(param_6 + 0x10) = uVar12;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 4))();
        uVar12 = *(undefined4 *)(param_6 + 0x10);
      }
      FUN_002ffdd4(uVar12,0);
      uVar12 = __wrap__Znwj(0x130);
      FUN_003761c4();
      piVar7 = *(int **)(param_6 + 0x14);
      *(undefined4 *)(param_6 + 0x14) = uVar12;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 4))();
        uVar12 = *(undefined4 *)(param_6 + 0x14);
      }
      FUN_002ffdd4(uVar12,0);
      uVar12 = __wrap__Znwj(0x130);
      FUN_003761c4();
      piVar7 = *(int **)(param_6 + 0x18);
      *(undefined4 *)(param_6 + 0x18) = uVar12;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 4))();
        uVar12 = *(undefined4 *)(param_6 + 0x18);
      }
      FUN_002ffdd4(uVar12,0);
      *(undefined1 *)(param_6 + 0x1c) = 1;
      cVar3 = *(char *)(param_6 + 0x1d);
    }
    else {
      cVar3 = *(char *)(param_6 + 0x1d);
    }
    if (cVar3 == '\0') {
      FUN_00377f18(*puVar5,*(undefined4 *)(param_6 + 4));
      FUN_00377f18(*puVar5,*(undefined4 *)(param_6 + 8));
      FUN_00377f18(*puVar5,*(undefined4 *)(param_6 + 0xc));
      FUN_00377f18(*puVar5,*(undefined4 *)(param_6 + 0x10));
      FUN_00377f18(*puVar5,*(undefined4 *)(param_6 + 0x14));
      FUN_00377f18(*puVar5,*(undefined4 *)(param_6 + 0x18));
      *(undefined1 *)(param_6 + 0x1d) = 1;
    }
    local_60 = param_7[6];
    fVar13 = param_7[3];
    local_68 = *(undefined8 *)(param_7 + 4);
    if (param_1 == 0.0) {
      fVar15 = param_7[1];
      fVar17 = param_7[2];
      fVar14 = *param_7;
      fVar24 = fVar15 * 0.0;
      fVar25 = fVar17 * 0.0;
      fVar23 = fVar14 * 0.0;
    }
    else {
      fVar14 = *param_7;
      fVar21 = fVar13 * 0.0;
      fVar15 = param_7[1];
      fVar23 = fVar14 * 0.0;
      fVar17 = param_7[2];
      fVar24 = fVar15 * 0.0;
      fVar25 = fVar17 * 0.0;
      fVar16 = ((fVar21 - fVar23) - fVar24) + fVar17 * param_1;
      fVar18 = ((fVar21 + fVar23) - fVar15 * param_1) - fVar25;
      fVar21 = fVar25 + fVar24 + fVar21 + fVar14 * param_1;
      fVar22 = fVar25 + ((fVar23 - fVar13 * param_1) - fVar24);
      local_60 = param_7[6] +
                 fVar13 * fVar22 + fVar14 * fVar21 + (-(fVar15 * fVar18) - fVar17 * fVar16);
      local_68 = CONCAT44(param_7[5] +
                          ((fVar13 * fVar21 + (fVar17 * fVar18 - fVar15 * fVar16)) - fVar14 * fVar22
                          ),param_7[4] +
                            fVar15 * fVar22 +
                            ((fVar13 * fVar18 - fVar14 * fVar16) - fVar17 * fVar21));
    }
    uStack_dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_70[0] = param_7 + 4;
    local_70[1] = (float *)&local_68;
    local_a0 = 0;
    local_e4 = &local_b0;
    pfVar8 = (float *)&DAT_000d3574;
    local_b0 = 0;
    local_c0 = 0;
    local_d0 = 0;
    local_e0 = 0;
    local_90 = 0;
    uVar9 = 0;
    local_80[3] = (float)param_4;
    local_80[2] = (float)param_3;
    local_80[1] = (float)param_5;
    local_80[0] = param_2;
    ppuVar4 = &local_e8;
    uStack_cc = uStack_dc;
    uStack_c8 = local_d8;
    uStack_c4 = uStack_d4;
    uStack_bc = uStack_dc;
    uStack_b8 = local_d8;
    uStack_b4 = uStack_d4;
    uStack_ac = uStack_dc;
    uStack_a8 = local_d8;
    uStack_a4 = uStack_d4;
    uStack_9c = uStack_dc;
    uStack_98 = local_d8;
    uStack_94 = uStack_d4;
    uStack_8c = uStack_dc;
    uStack_88 = local_d8;
    uStack_84 = uStack_d4;
    do {
      uVar10 = uVar9 & 0xfffffffc;
      pfVar1 = pfVar8 + -1;
      fVar16 = *pfVar8;
      pfVar2 = pfVar8 + 1;
      uVar9 = uVar9 + 1;
      fVar18 = *(float *)((int)local_80 + uVar10 + 8);
      pfVar11 = *(float **)((int)local_70 + uVar10);
      pfVar8 = pfVar8 + 3;
      fVar21 = fVar18 * *pfVar1;
      fVar18 = fVar18 * fVar16;
      fVar19 = *(float *)((int)local_80 + uVar10) * *pfVar2;
      fVar20 = ((fVar13 * 0.0 - fVar21 * fVar14) - fVar18 * fVar15) - fVar19 * fVar17;
      fVar22 = (fVar21 * fVar13 + fVar23 + fVar19 * fVar15) - fVar18 * fVar17;
      fVar16 = fVar21 * fVar17 + fVar24 + (fVar18 * fVar13 - fVar19 * fVar14);
      fVar21 = fVar25 + ((fVar19 * fVar13 + fVar18 * fVar14) - fVar21 * fVar15);
      fVar19 = pfVar11[1];
      fVar18 = *pfVar11;
      ppuVar4[4] = (undefined4 *)
                   (pfVar11[2] +
                   fVar13 * fVar21 + fVar14 * fVar16 + (fVar22 * -fVar15 - fVar17 * fVar20));
      ppuVar4[3] = (undefined4 *)
                   (fVar19 + ((fVar13 * fVar16 + (fVar17 * fVar22 - fVar15 * fVar20)) -
                             fVar14 * fVar21));
      ppuVar4[2] = (undefined4 *)
                   (fVar18 + fVar15 * fVar21 +
                             ((fVar13 * fVar22 - fVar14 * fVar20) - fVar17 * fVar16));
      ppuVar4 = ppuVar4 + 3;
    } while (uVar9 != 8);
    uVar12 = *(undefined4 *)(param_6 + 4);
    FUN_00376528(uVar12,0,&local_e0);
    FUN_00376464(uVar12,0,param_8);
    FUN_00376528(uVar12,1,&uStack_d4);
    FUN_00376464(uVar12,1,param_8);
    FUN_00376528(uVar12,2,&uStack_c8);
    FUN_00376464(uVar12,2,param_8);
    FUN_00376528(uVar12,3,&uStack_bc);
    FUN_00376464(uVar12,3,param_8);
    uVar12 = *(undefined4 *)(param_6 + 8);
    FUN_00376528(uVar12,0,&local_e0);
    FUN_00376464(uVar12,0,param_8);
    FUN_00376528(uVar12,1,local_e4);
    FUN_00376464(uVar12,1,param_8);
    local_e8 = &uStack_a4;
    FUN_00376528(uVar12,2,&uStack_a4);
    FUN_00376464(uVar12,2,param_8);
    FUN_00376528(uVar12,3,&uStack_d4);
    FUN_00376464(uVar12,3,param_8);
    uVar12 = *(undefined4 *)(param_6 + 0xc);
    FUN_00376528(uVar12,0,&uStack_d4);
    FUN_00376464(uVar12,0,param_8);
    FUN_00376528(uVar12,1,&uStack_a4);
    FUN_00376464(uVar12,1,param_8);
    FUN_00376528(uVar12,2,&uStack_98);
    FUN_00376464(uVar12,2,param_8);
    FUN_00376528(uVar12,3,&uStack_c8);
    FUN_00376464(uVar12,3,param_8);
    uVar12 = *(undefined4 *)(param_6 + 0x10);
    FUN_00376528(uVar12,0,&uStack_c8);
    FUN_00376464(uVar12,0,param_8);
    FUN_00376528(uVar12,1,&uStack_98);
    FUN_00376464(uVar12,1,param_8);
    FUN_00376528(uVar12,2,&uStack_8c);
    FUN_00376464(uVar12,2,param_8);
    FUN_00376528(uVar12,3,&uStack_bc);
    FUN_00376464(uVar12,3,param_8);
    uVar12 = *(undefined4 *)(param_6 + 0x14);
    FUN_00376528(uVar12,0,&uStack_bc);
    FUN_00376464(uVar12,0,param_8);
    FUN_00376528(uVar12,1,&uStack_8c);
    FUN_00376464(uVar12,1,param_8);
    puVar6 = local_e4;
    FUN_00376528(uVar12,2,local_e4);
    FUN_00376464(uVar12,2,param_8);
    FUN_00376528(uVar12,3,&local_e0);
    FUN_00376464(uVar12,3,param_8);
    uVar12 = *(undefined4 *)(param_6 + 0x18);
    FUN_00376528(uVar12,0,&uStack_8c);
    FUN_00376464(uVar12,0,param_8);
    FUN_00376528(uVar12,1,&uStack_98);
    FUN_00376464(uVar12,1,param_8);
    FUN_00376528(uVar12,2,local_e8);
    FUN_00376464(uVar12,2,param_8);
    FUN_00376528(uVar12,3,puVar6);
    FUN_00376464(uVar12,3,param_8);
    return;
  }
  *(undefined1 *)(param_6 + 0x1d) = 0;
  return;
}


