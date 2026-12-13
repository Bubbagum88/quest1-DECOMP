// libshell.so  00270584  depth=0
// refs "ForceShowGuardianEventData"

int FUN_00270584(void)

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
  if ((*(byte *)(DAT_00270624 + 0x2705b2) & 1) == 0) {
    iVar2 = DAT_00270624 + 0x2705b2;
    iVar1 = __wrap___cxa_guard_acquire(iVar2);
    if (iVar1 != 0) {
      FUN_00270634(&local_28);
      uStack_14 = local_20;
      local_18 = local_24;
      local_1c = local_28;
      local_28 = 0;
      local_24 = 0;
      local_20 = 0;
      FUN_002713d4(DAT_00270628 + 0x2705c0,DAT_0027062c + 0x2705c8,0x18,0,&local_1c);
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
  return DAT_00270630 + 0x27059e;
}

