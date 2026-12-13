// libshell.so  002d16b4  depth=0
// calls FUN_002d1768
// refs "GuardianSurfaceData"

int FUN_002d16b4(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 uStack_14;
  
  iVar1 = DAT_002d1760;
  DataMemoryBarrier(0x1b);
  if ((*(byte *)(DAT_002d175c + 0x2d16d6) & 1) == 0) {
    iVar3 = DAT_002d175c + 0x2d16d6;
    iVar2 = __wrap___cxa_guard_acquire(iVar3);
    if (iVar2 != 0) {
      FUN_002d1768(&local_28);
      uStack_14 = local_20;
      local_18 = local_24;
      local_1c = local_28;
      local_28 = 0;
      local_24 = 0;
      local_20 = 0;
      FUN_002713d4(iVar1 + 0x2d16fc,DAT_002d1764 + 0x2d16f2,0x68,1,&local_1c);
      if (local_1c != 0) {
        local_18 = local_1c;
        __wrap__ZdlPv();
      }
      if (local_28 != 0) {
        local_24 = local_28;
        __wrap__ZdlPv();
      }
      __wrap___cxa_guard_release(iVar3);
      return iVar1 + 0x2d16fc;
    }
  }
  return iVar1 + 0x2d16fc;
}

