// libguardian.so  0036767c  depth=1
// calls FUN_00367710

void FUN_0036767c(undefined8 param_1,long param_2)

{
  long lVar1;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined1 local_2c [4];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_2c[0] = 0;
  uStack_48 = *(undefined8 *)(param_2 + 0x24);
  local_50 = *(undefined8 *)(param_2 + 0x1c);
  local_38 = *(undefined4 *)(param_2 + 0x34);
  local_40 = *(undefined8 *)(param_2 + 0x2c);
  FUN_00367710(param_1,param_2 + 0x1c,param_2 + 0x38,*(undefined1 *)(param_2 + 0x56),
               *(undefined1 *)(param_2 + 0xdc),*(undefined1 *)(param_2 + 0xdd),local_2c,&local_50);
  FUN_003679f0(param_1,&local_50,local_2c[0]);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

