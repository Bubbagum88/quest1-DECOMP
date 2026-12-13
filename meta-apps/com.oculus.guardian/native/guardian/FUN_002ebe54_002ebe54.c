// libguardian.so  002ebe54  depth=1
// calls FUN_002eb988

void FUN_002ebe54(undefined8 *param_1)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  long *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar3 = FUN_002eb988();
  local_30 = (long *)*param_1;
  *param_1 = 0;
  FUN_002ebeec(uVar3,&local_30);
  plVar2 = local_30;
  local_30 = (long *)0x0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

