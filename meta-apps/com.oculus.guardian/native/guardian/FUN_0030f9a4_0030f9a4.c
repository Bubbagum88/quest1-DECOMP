// libguardian.so  0030f9a4  depth=2
// calls FUN_002eb95c

void FUN_0030f9a4(long param_1)

{
  long lVar1;
  long *plVar2;
  byte local_40 [16];
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(*(long *)(param_1 + 8) + 0xe8);
  FUN_002ca5f0(local_40,"Headset Tracking Lost - pushing black without spinner");
  FUN_002eb95c(local_40);
  if ((local_40[0] & 1) != 0) {
    operator_delete(local_30);
  }
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0x108);
  if (*(char *)(*(long *)(param_1 + 8) + 0x128) == '\0') {
    (**(code **)(*plVar2 + 0x108))(plVar2,1);
  }
  else {
    plVar2 = (long *)(**(code **)(*plVar2 + 0x270))();
    (**(code **)(*plVar2 + 0x78))();
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

