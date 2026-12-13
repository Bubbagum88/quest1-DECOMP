// libguardian.so  002ee0f8  depth=1
// calls FUN_002ee510

void FUN_002ee0f8(long param_1)

{
  long lVar1;
  long local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  char local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(undefined1 *)(param_1 + 0x88) = 0;
  if ((*(long **)(param_1 + 0x20) != (long *)0x0) &&
     ((**(code **)(**(long **)(param_1 + 0x20) + 0x10))(&local_48), local_30 != '\0')) {
    FUN_002ee510(uStack_40,local_38,(double)local_48 / DAT_0020f778,param_1);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

