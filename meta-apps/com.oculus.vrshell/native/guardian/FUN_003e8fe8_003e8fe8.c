// libshell.so  003e8fe8  depth=1
// calls FUN_003e909c

int FUN_003e8fe8(void)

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
  if ((*(byte *)(DAT_003e908c + 0x3e9032) & 1) == 0) {
    iVar2 = DAT_003e908c + 0x3e9032;
    iVar1 = __wrap___cxa_guard_acquire(iVar2);
    if (iVar1 != 0) {
      FUN_003e909c(&local_28);
      uStack_14 = local_20;
      local_18 = local_24;
      local_1c = local_28;
      local_28 = 0;
      local_24 = 0;
      local_20 = 0;
      FUN_002713d4(DAT_003e9090 + 0x3e9024,DAT_003e9094 + 0x3e902c,0x118,0,&local_1c);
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
  return DAT_003e9098 + 0x3e9002;
}

