// libguardian.so  00390604  depth=1
// calls FUN_003906e4
// calls FUN_0039110c

void FUN_00390604(long *param_1)

{
  long lVar1;
  ulong uVar2;
  undefined1 auStack_48 [32];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((*(byte *)(param_1 + 0x6b) & 1) != 0) {
    (**(code **)(*param_1 + 0x78))();
    (**(code **)(*param_1 + 0x1a0))(param_1);
    uVar2 = (**(code **)(*(long *)param_1[2] + 0x330))();
    if ((uVar2 & 1) == 0) {
      (**(code **)(*(long *)param_1[0x81] + 0x18))();
      FUN_003906e4(param_1);
      FUN_003909a0(param_1);
      FUN_00390db4(param_1);
      FUN_00390f24(param_1);
      (**(code **)(*param_1 + 0x480))(param_1);
      (**(code **)(*(long *)param_1[9] + 0xb0))(auStack_48);
      FUN_0039110c(param_1,auStack_48);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

