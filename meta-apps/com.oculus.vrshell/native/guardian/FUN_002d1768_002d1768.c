// libshell.so  002d1768  depth=0
// calls FUN_002d12ec
// refs "GuardianSurfaceTransforms"

void FUN_002d1768(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  int *piVar8;
  int *piVar9;
  
  pbVar7 = *(byte **)(DAT_002d18bc + 0x2d1776);
  DataMemoryBarrier(0x1b);
  piVar1 = (int *)(DAT_002d18c0 + 0x2d1784);
  if (((*pbVar7 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(pbVar7), iVar2 != 0)) {
    piVar9 = (int *)*piVar1;
    iVar2 = *(int *)(DAT_002d18c4 + 0x2d182a);
    iVar4 = DAT_002d18c8 + 0x2d1830;
    *(undefined1 *)(piVar9 + 4) = 0;
    *piVar9 = iVar2 + 8;
    piVar9[1] = iVar4;
    piVar9[2] = 0xc;
    piVar9[3] = -0x21cd194f;
    iVar2 = FUN_002d12ec();
    piVar9[5] = iVar2;
    __wrap___cxa_guard_release(pbVar7);
  }
  pbVar7 = *(byte **)(DAT_002d18cc + 0x2d178c);
  iVar2 = FUN_002d12ec();
  DataMemoryBarrier(0x1b);
  piVar9 = (int *)(DAT_002d18d0 + 0x2d17a0);
  if (((*pbVar7 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(pbVar7), iVar4 != 0)) {
    piVar8 = (int *)*piVar9;
    iVar5 = DAT_002d18d8 + 0x2d186a;
    iVar4 = *(int *)(DAT_002d18d4 + 0x2d1866);
    *(undefined1 *)(piVar8 + 4) = 1;
    *piVar8 = iVar4 + 8;
    piVar8[1] = iVar5;
    piVar8[2] = 1;
    piVar8[3] = 0x7c94b391;
    __wrap___cxa_guard_release(pbVar7,piVar8 + 4);
  }
  pbVar7 = *(byte **)(DAT_002d18dc + 0x2d17a6);
  DataMemoryBarrier(0x1b);
  piVar8 = (int *)(DAT_002d18e0 + 0x2d17b2);
  if (((*pbVar7 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(pbVar7), iVar4 != 0)) {
    piVar3 = (int *)*piVar8;
    iVar4 = *(int *)(DAT_002d18e4 + 0x2d1894);
    iVar5 = DAT_002d18e8 + 0x2d189e;
    *(undefined1 *)(piVar3 + 4) = 1;
    *piVar3 = iVar4 + 8;
    piVar3[1] = iVar5;
    piVar3[2] = 4;
    piVar3[3] = -0x60b60f18;
    __wrap___cxa_guard_release(pbVar7);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  piVar3 = (int *)__wrap__Znwj(0x40);
  iVar5 = DAT_002d18f0;
  iVar4 = DAT_002d18ec;
  piVar3[0xd] = 100;
  piVar3[0xc] = iVar5 + 0x2d17d0;
  iVar6 = *piVar9;
  piVar3[9] = 0x60;
  iVar5 = DAT_002d18f4;
  piVar3[8] = iVar4 + 0x2d17ce;
  piVar3[6] = iVar2;
  piVar3[5] = 0xc;
  iVar2 = DAT_002d18f8;
  piVar3[4] = iVar5 + 0x2d17e0;
  iVar5 = *piVar8;
  iVar4 = *piVar1;
  piVar3[0xf] = 0;
  piVar3[0xb] = 0;
  piVar3[7] = 0;
  piVar3[3] = 0;
  piVar3[1] = 0;
  *piVar3 = iVar2 + 0x2d17f6;
  piVar3[0xe] = iVar5;
  piVar3[10] = iVar6;
  piVar3[2] = iVar4;
  *param_1 = (int)piVar3;
  param_1[1] = (int)(piVar3 + 0x10);
  param_1[2] = (int)(piVar3 + 0x10);
  return;
}

