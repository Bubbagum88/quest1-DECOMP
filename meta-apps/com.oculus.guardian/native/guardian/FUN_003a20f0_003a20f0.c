// libguardian.so  003a20f0  depth=0
// refs "GuardianSetStationary"
// refs "GuardianStationaryVersion"

void FUN_003a20f0(undefined8 param_1)

{
  long lVar1;
  char *local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined4 local_100;
  char *local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined4 local_e0;
  char *local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined4 local_c0;
  char *local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  char *local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined4 local_80;
  char *local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined4 local_60;
  char *local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined4 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_118 = "VersionNumber";
  uStack_110 = 0;
  local_108 = FUN_003627dc();
  local_100 = 0;
  local_f8 = "UserVersionNumber";
  uStack_f0 = 4;
  local_e8 = FUN_003627dc();
  local_e0 = 0;
  local_d8 = "GuardianStationaryVersion";
  uStack_d0 = 8;
  local_c8 = FUN_003627dc();
  local_c0 = 0;
  local_b8 = "GuardianSetStationary";
  uStack_b0 = 0xc;
  local_a8 = FUN_003627dc();
  local_a0 = 0;
  local_98 = "xfRawFromLocal";
  uStack_90 = 0x10;
  local_88 = FUN_003b8e10();
  local_80 = 0;
  local_78 = "xfRawFromLocalTilted";
  uStack_70 = 0x2c;
  local_68 = FUN_003b8e10();
  local_60 = 0;
  local_58 = "xfRawFromStage";
  uStack_50 = 0x48;
  local_48 = FUN_003b8e10();
  local_40 = 0;
  FUN_003b8d04(param_1,&local_118,&local_38);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

