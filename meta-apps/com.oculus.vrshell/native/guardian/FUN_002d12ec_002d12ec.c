// libshell.so  002d12ec  depth=0
// refs "GuardianSurfaceTransform"

int FUN_002d12ec(void)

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
  
  iVar1 = DAT_002d1398;
  DataMemoryBarrier(0x1b);
  if ((*(byte *)(DAT_002d1394 + 0x2d1306) & 1) == 0) {
    iVar3 = DAT_002d1394 + 0x2d1306;
    iVar2 = __wrap___cxa_guard_acquire(iVar3);
    if (iVar2 != 0) {
      FUN_002d13a0(&local_28);
      uStack_14 = local_20;
      local_18 = local_24;
      local_1c = local_28;
      local_28 = 0;
      local_24 = 0;
      local_20 = 0;
      FUN_002713d4(iVar1 + 0x2d1334,DAT_002d139c + 0x2d132a,0x54,1,&local_1c);
      if (local_1c != 0) {
        local_18 = local_1c;
        __wrap__ZdlPv();
      }
      if (local_28 != 0) {
        local_24 = local_28;
        __wrap__ZdlPv();
      }
      __wrap___cxa_guard_release(iVar3);
      return iVar1 + 0x2d1334;
    }
  }
  return iVar1 + 0x2d1334;
}

