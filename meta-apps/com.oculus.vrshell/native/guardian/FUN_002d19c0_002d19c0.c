// libshell.so  002d19c0  depth=0
// refs "BroadcastInitGuardianServiceEventData"

int FUN_002d19c0(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  int *local_1c;
  int *local_18;
  int *local_14;
  
  iVar1 = DAT_002d1aa4;
  DataMemoryBarrier(0x1b);
  if ((*(byte *)(DAT_002d1aa0 + 0x2d19f2) & 1) == 0) {
    iVar5 = DAT_002d1aa0 + 0x2d19f2;
    iVar2 = __wrap___cxa_guard_acquire(iVar5);
    if (iVar2 != 0) {
      pbVar6 = *(byte **)(DAT_002d1aa8 + 0x2d19f4);
      DataMemoryBarrier(0x1b);
      if (((*pbVar6 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(pbVar6), iVar2 != 0)) {
        piVar3 = *(int **)(DAT_002d1aac + 0x2d1a68);
        iVar4 = DAT_002d1ab4 + 0x2d1a74;
        iVar2 = *(int *)(DAT_002d1ab0 + 0x2d1a6c);
        *(undefined1 *)(piVar3 + 4) = 1;
        *piVar3 = iVar2 + 8;
        piVar3[1] = iVar4;
        piVar3[2] = 1;
        piVar3[3] = 0x7c94b391;
        __wrap___cxa_guard_release(pbVar6);
      }
      local_1c = (int *)__wrap__Znwj(0x10);
      iVar2 = DAT_002d1ac0;
      piVar3 = (int *)(DAT_002d1ab8 + 0x2d1a0e);
      iVar4 = DAT_002d1abc + 0x2d1a12;
      local_1c[3] = 0;
      local_1c[2] = *piVar3;
      local_18 = local_1c + 4;
      local_1c[1] = 0;
      *local_1c = iVar4;
      local_14 = local_18;
      FUN_002713d4(iVar1 + 0x2d1a0a,iVar2 + 0x2d1a18,1,0,&local_1c);
      if (local_1c != (int *)0x0) {
        local_18 = local_1c;
        __wrap__ZdlPv();
      }
      __wrap___cxa_guard_release(iVar5);
      return iVar1 + 0x2d1a0a;
    }
  }
  return iVar1 + 0x2d1a0a;
}

