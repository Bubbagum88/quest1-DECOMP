// libguardian.so  003a2e0c  depth=0
// refs "HasActiveGuardian"

void FUN_003a2e0c(undefined8 param_1)

{
  long lVar1;
  char *local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined4 local_b0;
  char *local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined4 local_90;
  char *local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined4 local_70;
  char *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_c8 = "Valid";
  uStack_c0 = 0;
  local_b8 = FUN_00361954();
  local_b0 = 0;
  local_a8 = "HasActiveGuardian";
  uStack_a0 = 1;
  local_98 = FUN_00361954();
  local_90 = 0;
  local_88 = "Width";
  uStack_80 = 4;
  local_78 = FUN_00362520();
  local_70 = 0;
  local_68 = "Depth";
  uStack_60 = 8;
  local_58 = FUN_00362520();
  local_50 = 0;
  local_48 = "RawFromStage";
  uStack_40 = 0xc;
  local_38 = FUN_003b8e10();
  local_30 = 0;
  FUN_003b8d04(param_1,&local_c8,&local_28);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

