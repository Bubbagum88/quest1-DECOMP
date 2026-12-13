// libguardian.so  0030f1b8  depth=1
// calls FUN_003dec5c

void FUN_0030f1b8(long param_1)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(double *)(param_1 + 0x10) =
       *(double *)(*(long *)(param_1 + 8) + 0xe8) - *(double *)(param_1 + 0x18);
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  local_2c = 1;
  (**(code **)(*plVar2 + 0x160))(plVar2,&local_2c);
  uVar3 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x100) + 0x18))();
  if ((uVar3 & 1) != 0) {
    FUN_003dec5c(*(undefined8 *)(param_1 + 8),"mountEvent");
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

