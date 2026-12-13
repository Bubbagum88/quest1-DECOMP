// libshell.so  002d3100  depth=0
// calls FUN_002d31b8
// refs "GuardianDialogInfo"

int FUN_002d3100(void)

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
  
  iVar1 = DAT_002d31b0;
  DataMemoryBarrier(0x1b);
  if ((*(byte *)(DAT_002d31ac + 0x2d316a) & 1) == 0) {
    iVar3 = DAT_002d31ac + 0x2d316a;
    iVar2 = __wrap___cxa_guard_acquire(iVar3);
    if (iVar2 != 0) {
      FUN_002d31b8(&local_28);
      uStack_14 = local_20;
      local_18 = local_24;
      local_1c = local_28;
      local_28 = 0;
      local_24 = 0;
      local_20 = 0;
      FUN_002713d4(iVar1 + 0x2d314a,DAT_002d31b4 + 0x2d3140,0x10,0,&local_1c);
      if (local_1c != 0) {
        local_18 = local_1c;
        __wrap__ZdlPv();
      }
      if (local_28 != 0) {
        local_24 = local_28;
        __wrap__ZdlPv();
      }
      __wrap___cxa_guard_release(iVar3);
      return iVar1 + 0x2d314a;
    }
  }
  return iVar1 + 0x2d314a;
}

