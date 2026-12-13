// libshell.so  002d31b8  depth=0
// refs "IsEnteringGuardianDialog"
// refs "IsEnteringGuardianSetup"
// refs "IsExitingGuardianDialog"

void FUN_002d31b8(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  int *piVar9;
  
  pbVar7 = *(byte **)(DAT_002d35a4 + 0x2d31c6);
  DataMemoryBarrier(0x1b);
  piVar2 = (int *)(DAT_002d35a8 + 0x2d31d4);
  if (((*pbVar7 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(pbVar7), iVar4 != 0)) {
    piVar9 = (int *)*piVar2;
    iVar4 = *(int *)(DAT_002d35ac + 0x2d3374);
    iVar5 = DAT_002d35b0 + 0x2d337a;
    *(undefined1 *)(piVar9 + 4) = 1;
    *piVar9 = iVar4 + 8;
    piVar9[1] = iVar5;
    piVar9[2] = 4;
    piVar9[3] = -0x60b60f18;
    __wrap___cxa_guard_release(pbVar7);
  }
  pbVar7 = *(byte **)(DAT_002d35b4 + 0x2d31de);
  DataMemoryBarrier(0x1b);
  piVar9 = (int *)(DAT_002d35b8 + 0x2d31ea);
  if (((*pbVar7 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(pbVar7), iVar4 != 0)) {
    piVar3 = (int *)*piVar9;
    iVar5 = DAT_002d35c0 + 0x2d33b0;
    iVar4 = *(int *)(DAT_002d35bc + 0x2d33ac);
    *(undefined1 *)(piVar3 + 4) = 1;
    *piVar3 = iVar4 + 8;
    piVar3[1] = iVar5;
    piVar3[2] = 1;
    piVar3[3] = 0x7c94b391;
    __wrap___cxa_guard_release(pbVar7,piVar3 + 4);
  }
  DataMemoryBarrier(0x1b);
  if (((*pbVar7 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(pbVar7), iVar4 != 0)) {
    piVar3 = (int *)*piVar9;
    iVar5 = DAT_002d35c8 + 0x2d33e0;
    iVar4 = *(int *)(DAT_002d35c4 + 0x2d33dc);
    *(undefined1 *)(piVar3 + 4) = 1;
    *piVar3 = iVar4 + 8;
    piVar3[1] = iVar5;
    piVar3[2] = 1;
    piVar3[3] = 0x7c94b391;
    __wrap___cxa_guard_release(pbVar7,piVar3 + 4);
  }
  DataMemoryBarrier(0x1b);
  if (((*pbVar7 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(pbVar7), iVar4 != 0)) {
    piVar3 = (int *)*piVar9;
    iVar5 = DAT_002d35d0 + 0x2d3410;
    iVar4 = *(int *)(DAT_002d35cc + 0x2d340c);
    *(undefined1 *)(piVar3 + 4) = 1;
    *piVar3 = iVar4 + 8;
    piVar3[1] = iVar5;
    piVar3[2] = 1;
    piVar3[3] = 0x7c94b391;
    __wrap___cxa_guard_release(pbVar7,piVar3 + 4);
  }
  DataMemoryBarrier(0x1b);
  if (((*pbVar7 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(pbVar7), iVar4 != 0)) {
    piVar3 = (int *)*piVar9;
    iVar5 = DAT_002d35d8 + 0x2d3440;
    iVar4 = *(int *)(DAT_002d35d4 + 0x2d343c);
    *(undefined1 *)(piVar3 + 4) = 1;
    *piVar3 = iVar4 + 8;
    piVar3[1] = iVar5;
    piVar3[2] = 1;
    piVar3[3] = 0x7c94b391;
    __wrap___cxa_guard_release(pbVar7,piVar3 + 4);
  }
  DataMemoryBarrier(0x1b);
  if (((*pbVar7 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(pbVar7), iVar4 != 0)) {
    piVar3 = (int *)*piVar9;
    iVar5 = DAT_002d35e0 + 0x2d3470;
    iVar4 = *(int *)(DAT_002d35dc + 0x2d346c);
    *(undefined1 *)(piVar3 + 4) = 1;
    *piVar3 = iVar4 + 8;
    piVar3[1] = iVar5;
    piVar3[2] = 1;
    piVar3[3] = 0x7c94b391;
    __wrap___cxa_guard_release(pbVar7,piVar3 + 4);
  }
  DataMemoryBarrier(0x1b);
  if (((*pbVar7 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(pbVar7), iVar4 != 0)) {
    piVar3 = (int *)*piVar9;
    iVar5 = DAT_002d35e8 + 0x2d34a0;
    iVar4 = *(int *)(DAT_002d35e4 + 0x2d349c);
    *(undefined1 *)(piVar3 + 4) = 1;
    *piVar3 = iVar4 + 8;
    piVar3[1] = iVar5;
    piVar3[2] = 1;
    piVar3[3] = 0x7c94b391;
    __wrap___cxa_guard_release(pbVar7,piVar3 + 4);
  }
  DataMemoryBarrier(0x1b);
  if (((*pbVar7 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(pbVar7), iVar4 != 0)) {
    piVar3 = (int *)*piVar9;
    iVar5 = DAT_002d35f0 + 0x2d34d0;
    iVar4 = *(int *)(DAT_002d35ec + 0x2d34cc);
    *(undefined1 *)(piVar3 + 4) = 1;
    *piVar3 = iVar4 + 8;
    piVar3[1] = iVar5;
    piVar3[2] = 1;
    piVar3[3] = 0x7c94b391;
    __wrap___cxa_guard_release(pbVar7,piVar3 + 4);
  }
  DataMemoryBarrier(0x1b);
  if (((*pbVar7 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(pbVar7), iVar4 != 0)) {
    piVar3 = (int *)*piVar9;
    iVar5 = DAT_002d35f8 + 0x2d3500;
    iVar4 = *(int *)(DAT_002d35f4 + 0x2d34fc);
    *(undefined1 *)(piVar3 + 4) = 1;
    *piVar3 = iVar4 + 8;
    piVar3[1] = iVar5;
    piVar3[2] = 1;
    piVar3[3] = 0x7c94b391;
    __wrap___cxa_guard_release(pbVar7,piVar3 + 4);
  }
  DataMemoryBarrier(0x1b);
  if (((*pbVar7 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(pbVar7), iVar4 != 0)) {
    piVar3 = (int *)*piVar9;
    iVar5 = DAT_002d3600 + 0x2d3530;
    iVar4 = *(int *)(DAT_002d35fc + 0x2d352c);
    *(undefined1 *)(piVar3 + 4) = 1;
    *piVar3 = iVar4 + 8;
    piVar3[1] = iVar5;
    piVar3[2] = 1;
    piVar3[3] = 0x7c94b391;
    __wrap___cxa_guard_release(pbVar7,piVar3 + 4);
  }
  DataMemoryBarrier(0x1b);
  if (((*pbVar7 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(pbVar7), iVar4 != 0)) {
    piVar3 = (int *)*piVar9;
    iVar5 = DAT_002d3608 + 0x2d3560;
    iVar4 = *(int *)(DAT_002d3604 + 0x2d355c);
    *(undefined1 *)(piVar3 + 4) = 1;
    *piVar3 = iVar4 + 8;
    piVar3[1] = iVar5;
    piVar3[2] = 1;
    piVar3[3] = 0x7c94b391;
    __wrap___cxa_guard_release(pbVar7,piVar3 + 4);
  }
  DataMemoryBarrier(0x1b);
  if (((*pbVar7 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(pbVar7), iVar4 != 0)) {
    piVar3 = (int *)*piVar9;
    iVar5 = DAT_002d3610 + 0x2d3590;
    iVar4 = *(int *)(DAT_002d360c + 0x2d358c);
    *(undefined1 *)(piVar3 + 4) = 1;
    *piVar3 = iVar4 + 8;
    piVar3[1] = iVar5;
    piVar3[2] = 1;
    piVar3[3] = 0x7c94b391;
    __wrap___cxa_guard_release(pbVar7,piVar3 + 4);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  piVar3 = (int *)__wrap__Znwj(0xc0);
  iVar5 = DAT_002d3620;
  iVar4 = DAT_002d361c;
  iVar6 = DAT_002d3614 + 0x2d3284;
  iVar8 = DAT_002d3618 + 0x2d3288;
  piVar3[0x2d] = 0xe;
  iVar1 = DAT_002d3624;
  piVar3[0x2c] = iVar5 + 0x2d3290;
  piVar3[0x29] = 0xd;
  iVar5 = DAT_002d3628;
  piVar3[0x28] = iVar6;
  piVar3[0x25] = 0xc;
  iVar6 = DAT_002d362c;
  piVar3[0x24] = iVar8;
  piVar3[0x21] = 0xb;
  iVar8 = DAT_002d3630;
  piVar3[0x20] = iVar4 + 0x2d328e;
  piVar3[0x1d] = 10;
  iVar4 = DAT_002d3634;
  piVar3[0x1c] = iVar1 + 0x2d329e;
  piVar3[0x19] = 9;
  piVar3[0x18] = iVar5 + 0x2d32ac;
  piVar3[0x15] = 8;
  iVar5 = DAT_002d3638;
  piVar3[0x14] = iVar6 + 0x2d32ba;
  piVar3[0x11] = 7;
  piVar3[0x10] = iVar8 + 0x2d32c6;
  piVar3[0xd] = 6;
  iVar1 = DAT_002d363c;
  piVar3[0xc] = iVar4 + 0x2d32d4;
  piVar3[9] = 5;
  iVar4 = DAT_002d3640;
  iVar6 = *piVar9;
  piVar3[8] = iVar5 + 0x2d32e4;
  iVar5 = *piVar2;
  piVar3[5] = 4;
  param_1[2] = (int)(piVar3 + 0x30);
  *param_1 = (int)piVar3;
  piVar3[0x2f] = 0;
  piVar3[0x2b] = 0;
  piVar3[0x27] = 0;
  piVar3[0x23] = 0;
  piVar3[0x1f] = 0;
  piVar3[0x1b] = 0;
  piVar3[0x17] = 0;
  piVar3[0x13] = 0;
  piVar3[0xf] = 0;
  piVar3[0xb] = 0;
  piVar3[7] = 0;
  piVar3[4] = iVar1 + 0x2d32f0;
  piVar3[3] = 0;
  piVar3[1] = 0;
  *piVar3 = iVar4 + 0x2d32fe;
  piVar3[0x2e] = iVar6;
  piVar3[0x2a] = iVar6;
  piVar3[0x26] = iVar6;
  piVar3[0x22] = iVar6;
  piVar3[0x1e] = iVar6;
  piVar3[0x1a] = iVar6;
  piVar3[0x16] = iVar6;
  piVar3[0x12] = iVar6;
  piVar3[0xe] = iVar6;
  piVar3[10] = iVar6;
  piVar3[6] = iVar6;
  piVar3[2] = iVar5;
  param_1[1] = (int)(piVar3 + 0x30);
  return;
}

