// libguardian.so  00396ab8  depth=1
// calls FUN_00389c28
// calls FUN_0038a528

void FUN_00396ab8(long *param_1,undefined4 param_2)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  undefined1 auVar4 [16];
  void *local_50;
  void *local_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((*(byte *)(param_1 + 0x6b) & 1) != 0) {
    (**(code **)(*(long *)param_1[3] + 0xd0))(&local_50);
    uVar2 = (**(code **)(*param_1 + 0x170))(param_1);
    if (1 < (ulong)(((long)local_48 - (long)local_50 >> 2) * -0x5555555555555555)) {
      auVar4 = (**(code **)(*param_1 + 0x478))(param_1,param_2);
      lVar3 = auVar4._0_8_;
      if ((auVar4._8_8_ & 0xff) != 0) {
        FUN_00389c28(*(undefined4 *)(lVar3 + 0xac),uVar2,&local_50,lVar3 + 0x38,lVar3 + 0x50,
                     lVar3 + 0x80,*(undefined4 *)(lVar3 + 0x34));
        FUN_0038a528(*(undefined4 *)(lVar3 + 0xac),uVar2,&local_50,lVar3 + 0x68,
                     *(undefined4 *)(lVar3 + 0x34));
      }
    }
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
      operator_delete(local_50);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

