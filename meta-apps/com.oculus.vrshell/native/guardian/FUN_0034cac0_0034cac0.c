// libshell.so  0034cac0  depth=1
// calls FUN_0034cb70

int FUN_0034cac0(void)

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
  if ((*(byte *)(DAT_0034cb60 + 0x34cafe) & 1) == 0) {
    iVar2 = DAT_0034cb60 + 0x34cafe;
    iVar1 = __wrap___cxa_guard_acquire(iVar2);
    if (iVar1 != 0) {
      FUN_0034cb70(&local_28);
      uStack_14 = local_20;
      local_18 = local_24;
      local_1c = local_28;
      local_28 = 0;
      local_24 = 0;
      local_20 = 0;
      FUN_002713d4(DAT_0034cb64 + 0x34cafc,DAT_0034cb68 + 0x34cb04,0x10,0,&local_1c);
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
  return DAT_0034cb6c + 0x34cada;
}

