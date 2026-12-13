// libshell.so  002d2228  depth=0
// refs "IsGuardianPausedOrSuspended"
// refs "MapHasGuardian"

void FUN_002d2228(int *param_1)

{
  int *piVar1;
  int iVar2;
  byte *pbVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  pbVar3 = *(byte **)(DAT_002d22e4 + 0x2d2234);
  DataMemoryBarrier(0x1b);
  piVar4 = (int *)(DAT_002d22e8 + 0x2d2240);
  if (((*pbVar3 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(pbVar3), iVar2 != 0)) {
    piVar1 = (int *)*piVar4;
    iVar5 = DAT_002d22f0 + 0x2d22a0;
    iVar2 = *(int *)(DAT_002d22ec + 0x2d229c);
    *(undefined1 *)(piVar1 + 4) = 1;
    *piVar1 = iVar2 + 8;
    piVar1[1] = iVar5;
    piVar1[2] = 1;
    piVar1[3] = 0x7c94b391;
    __wrap___cxa_guard_release(pbVar3);
  }
  DataMemoryBarrier(0x1b);
  if (((*pbVar3 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(pbVar3), iVar2 != 0)) {
    piVar1 = (int *)*piVar4;
    iVar5 = DAT_002d22f8 + 0x2d22d0;
    iVar2 = *(int *)(DAT_002d22f4 + 0x2d22cc);
    *(undefined1 *)(piVar1 + 4) = 1;
    *piVar1 = iVar2 + 8;
    piVar1[1] = iVar5;
    piVar1[2] = 1;
    piVar1[3] = 0x7c94b391;
    __wrap___cxa_guard_release(pbVar3);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  piVar1 = (int *)__wrap__Znwj(0x20);
  iVar5 = *piVar4;
  iVar2 = DAT_002d22fc + 0x2d226a;
  iVar6 = DAT_002d2300 + 0x2d226c;
  piVar1[7] = 0;
  piVar1[5] = 1;
  piVar1[4] = iVar2;
  piVar1[3] = 0;
  piVar1[1] = 0;
  *piVar1 = iVar6;
  *param_1 = (int)piVar1;
  param_1[1] = (int)(piVar1 + 8);
  param_1[2] = (int)(piVar1 + 8);
  piVar1[6] = iVar5;
  piVar1[2] = iVar5;
  return;
}

