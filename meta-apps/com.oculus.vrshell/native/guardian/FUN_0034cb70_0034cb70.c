// libshell.so  0034cb70  depth=0
// refs "boundaryToleranceInRatio"

void FUN_0034cb70(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  int *piVar8;
  int iVar9;
  
  pbVar6 = *(byte **)(DAT_0034cce4 + 0x34cb7c);
  DataMemoryBarrier(0x1b);
  piVar2 = (int *)(DAT_0034cce8 + 0x34cb8a);
  if (((*pbVar6 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(pbVar6), iVar4 != 0)) {
    piVar8 = (int *)*piVar2;
    iVar4 = *(int *)(DAT_0034ccec + 0x34cc24);
    iVar5 = DAT_0034ccf0 + 0x34cc2a;
    *(undefined1 *)(piVar8 + 4) = 1;
    *piVar8 = iVar4 + 8;
    piVar8[1] = iVar5;
    piVar8[2] = 4;
    piVar8[3] = 0xf71e19b;
    __wrap___cxa_guard_release(pbVar6);
  }
  pbVar7 = *(byte **)(DAT_0034ccf4 + 0x34cb92);
  DataMemoryBarrier(0x1b);
  piVar8 = (int *)(DAT_0034ccf8 + 0x34cb9e);
  if (((*pbVar7 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(pbVar7), iVar4 != 0)) {
    piVar3 = (int *)*piVar8;
    iVar4 = *(int *)(DAT_0034ccfc + 0x34cc5a);
    iVar5 = DAT_0034cd00 + 0x34cc64;
    *(undefined1 *)(piVar3 + 4) = 1;
    *piVar3 = iVar4 + 8;
    piVar3[1] = iVar5;
    piVar3[2] = 4;
    piVar3[3] = -0x60b60f18;
    __wrap___cxa_guard_release(pbVar7);
  }
  DataMemoryBarrier(0x1b);
  if (((*pbVar6 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(pbVar6), iVar4 != 0)) {
    piVar3 = (int *)*piVar2;
    iVar4 = *(int *)(DAT_0034cd04 + 0x34cc8c);
    iVar5 = DAT_0034cd08 + 0x34cc92;
    *(undefined1 *)(piVar3 + 4) = 1;
    *piVar3 = iVar4 + 8;
    piVar3[1] = iVar5;
    piVar3[2] = 4;
    piVar3[3] = 0xf71e19b;
    __wrap___cxa_guard_release(pbVar6);
  }
  DataMemoryBarrier(0x1b);
  if (((*pbVar6 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(pbVar6), iVar4 != 0)) {
    piVar3 = (int *)*piVar2;
    iVar4 = *(int *)(DAT_0034cd0c + 0x34ccc4);
    iVar5 = DAT_0034cd10 + 0x34ccca;
    *(undefined1 *)(piVar3 + 4) = 1;
    *piVar3 = iVar4 + 8;
    piVar3[1] = iVar5;
    piVar3[2] = 4;
    piVar3[3] = 0xf71e19b;
    __wrap___cxa_guard_release(pbVar6);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  piVar3 = (int *)__wrap__Znwj(0x40);
  iVar5 = DAT_0034cd18;
  iVar4 = DAT_0034cd14;
  piVar3[0xd] = 0xc;
  iVar1 = DAT_0034cd1c;
  piVar3[0xc] = iVar5 + 0x34cbd4;
  piVar3[9] = 8;
  iVar5 = DAT_0034cd20;
  piVar3[8] = iVar4 + 0x34cbd2;
  iVar4 = *piVar8;
  piVar3[5] = 4;
  iVar9 = *piVar2;
  param_1[2] = (int)(piVar3 + 0x10);
  *param_1 = (int)piVar3;
  piVar3[0xf] = 0;
  piVar3[0xb] = 0;
  piVar3[7] = 0;
  piVar3[4] = iVar1 + 0x34cbde;
  piVar3[3] = 0;
  piVar3[1] = 0;
  *piVar3 = iVar5 + 0x34cbea;
  piVar3[0xe] = iVar9;
  piVar3[10] = iVar9;
  piVar3[6] = iVar4;
  piVar3[2] = iVar9;
  param_1[1] = (int)(piVar3 + 0x10);
  return;
}

