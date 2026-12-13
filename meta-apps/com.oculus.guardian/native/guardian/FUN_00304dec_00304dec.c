// libguardian.so  00304dec  depth=2
// calls FUN_002eb95c

void FUN_00304dec(long param_1)

{
  long lVar1;
  long *plVar2;
  uint local_40 [4];
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(*(long *)(param_1 + 8) + 0xe8);
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  local_40[0] = 0;
  (**(code **)(*plVar2 + 0x160))(plVar2,local_40);
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0x118);
  (**(code **)(*plVar2 + 0x60))(plVar2,0x40);
  FUN_002ca5f0(local_40,"Headset Relocalizing - force passthrough on with spinner");
  FUN_002eb95c(local_40);
  if ((local_40[0] & 1) != 0) {
    operator_delete(local_30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

