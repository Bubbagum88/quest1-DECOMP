// libshell.so  0034c298  depth=0
// refs "mr::MrGuardianBoundaryRequest"

int FUN_0034c298(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  int *piVar6;
  int *local_1c;
  int *local_18;
  int *local_14;
  
  DataMemoryBarrier(0x1b);
  if ((*(byte *)(DAT_0034c390 + 0x34c2c6) & 1) == 0) {
    iVar3 = DAT_0034c390 + 0x34c2c6;
    iVar1 = __wrap___cxa_guard_acquire(iVar3);
    if (iVar1 != 0) {
      pbVar4 = *(byte **)(DAT_0034c394 + 0x34c2c8);
      DataMemoryBarrier(0x1b);
      if (((*pbVar4 & 1) == 0) &&
         (iVar2 = __wrap___cxa_guard_acquire(pbVar4), iVar1 = DAT_0034c3a0, iVar2 != 0)) {
        piVar6 = *(int **)(DAT_0034c398 + 0x34c336);
        iVar2 = *(int *)(DAT_0034c39c + 0x34c338);
        *(undefined1 *)(piVar6 + 4) = 0;
        *piVar6 = iVar2 + 8;
        piVar6[1] = iVar1 + 0x34c346;
        piVar6[2] = 0xc;
        piVar6[3] = -0x21cd194f;
        iVar2 = FUN_0034aa44();
        iVar1 = DAT_0034c3a4;
        piVar6[5] = iVar2;
        *piVar6 = *(int *)(iVar1 + 0x34c360) + 8;
        __wrap___cxa_guard_release(pbVar4);
      }
      local_1c = (int *)__wrap__Znwj(0x10);
      iVar5 = DAT_0034c3ac + 0x34c2e8;
      iVar2 = DAT_0034c3b0 + 0x34c2ec;
      iVar1 = DAT_0034c3b4 + 0x34c2ee;
      local_1c[2] = *(int *)(DAT_0034c3a8 + 0x34c2e2);
      local_18 = local_1c + 4;
      local_1c[3] = 0;
      local_1c[1] = 0;
      *local_1c = iVar5;
      local_14 = local_18;
      FUN_002713d4(iVar2,iVar1,8,0,&local_1c);
      if (local_1c != (int *)0x0) {
        local_18 = local_1c;
        __wrap__ZdlPv();
      }
      __wrap___cxa_guard_release(iVar3);
    }
  }
  return DAT_0034c3b8 + 0x34c2b2;
}

