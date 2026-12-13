// libshell.so  002d2304  depth=0
// calls FUN_002d23b4
// refs "GuardianParamValues"

int FUN_002d2304(void)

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
  if ((*(byte *)(DAT_002d23a4 + 0x2d235a) & 1) == 0) {
    iVar2 = DAT_002d23a4 + 0x2d235a;
    iVar1 = __wrap___cxa_guard_acquire(iVar2);
    if (iVar1 != 0) {
      FUN_002d23b4(&local_28);
      uStack_14 = local_20;
      local_18 = local_24;
      local_1c = local_28;
      local_28 = 0;
      local_24 = 0;
      local_20 = 0;
      FUN_002713d4(DAT_002d23a8 + 0x2d2340,DAT_002d23ac + 0x2d2348,0x44,0,&local_1c);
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
  return DAT_002d23b0 + 0x2d231e;
}

