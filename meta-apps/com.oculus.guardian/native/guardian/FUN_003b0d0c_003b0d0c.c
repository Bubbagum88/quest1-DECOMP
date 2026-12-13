// libguardian.so  003b0d0c  depth=1
// calls FUN_003b1024
// calls FUN_003b12c8

void FUN_003b0d0c(long param_1,uint *param_2)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  undefined1 auStack_70 [16];
  uint local_60;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  plVar2 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x98))();
  (**(code **)(*plVar2 + 0x98))(auStack_70,*(undefined8 *)(DAT_005305e8 + 0xc5d8));
  if ((~local_60 & 0xc) != 0) {
    plVar2 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x58))();
    plVar2 = (long *)(**(code **)(*plVar2 + 0x140))();
    uVar3 = (**(code **)(*plVar2 + 0x108))();
    if ((uVar3 & 1) == 0) {
      *param_2 = *param_2 | 1;
    }
  }
  FUN_003b1024(param_1,param_2);
  FUN_003b12c8(param_1,param_2);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

