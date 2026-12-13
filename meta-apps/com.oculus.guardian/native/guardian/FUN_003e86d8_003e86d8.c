// libguardian.so  003e86d8  depth=0
// refs "IsGuardianPausedOrSuspended"
// refs "MapHasGuardian"

void FUN_003e86d8(undefined8 param_1)

{
  long lVar1;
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
  local_68 = "IsGuardianPausedOrSuspended";
  uStack_60 = 0;
  local_58 = FUN_00361954();
  local_50 = 0;
  local_48 = "MapHasGuardian";
  uStack_40 = 1;
  local_38 = FUN_00361954();
  local_30 = 0;
  FUN_003b8d04(param_1,&local_68,&local_28);
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 003e8754 to 004e8757 has its CatchHandler @ 003e8790 */
                    /* try { // try from 003e8758 to 004e885f has its CatchHandler @ 003e8034 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

