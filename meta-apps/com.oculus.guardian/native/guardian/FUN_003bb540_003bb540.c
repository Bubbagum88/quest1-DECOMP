// libguardian.so  003bb540  depth=1
// calls FUN_003a78b8

void FUN_003bb540(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  long lVar1;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_38 = *param_2;
  uStack_30 = param_2[1];
  local_48 = *param_3;
  uStack_40 = param_3[1];
  FUN_003a78b8(*(undefined8 *)(param_1 + 8),&local_38,&local_48);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

