// libshell.so  002d1fc8  depth=0
// refs "GuardianPackageInfo"

int FUN_002d1fc8(void)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 uStack_14;
  
  DataMemoryBarrier(0x1b);
  if ((*(byte *)(DAT_002d206c + 0x2d2016) & 1) == 0) {
    iVar2 = DAT_002d206c + 0x2d2016;
    iVar1 = __wrap___cxa_guard_acquire(iVar2);
    if (iVar1 != 0) {
      FUN_002d207c(&local_28);
      uStack_14 = local_20;
      local_18 = local_24;
      local_1c = local_28;
      local_28 = 0;
      local_24 = 0;
      local_20 = 0;
      FUN_002713d4(DAT_002d2070 + 0x2d2004,DAT_002d2074 + 0x2d200c,0x100,0,&local_1c);
      if (local_1c != 0) {
        local_18 = local_1c;
        __wrap__ZdlPv();
      }
      if (local_28 != 0) {
        local_24 = local_28;
        __wrap__ZdlPv();
      }
      __wrap___cxa_guard_release(iVar2);
    }
  }
  return DAT_002d2078 + 0x2d1fe2;
}

