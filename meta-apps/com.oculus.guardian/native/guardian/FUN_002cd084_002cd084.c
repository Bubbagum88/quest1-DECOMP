// libguardian.so  002cd084  depth=1
// calls FUN_003dec5c

void FUN_002cd084(long param_1)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  byte local_68 [16];
  void *local_58;
  byte local_50;
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_002cd194();
  FUN_002cd25c(local_68);
  uVar2 = FUN_002cd2d0(local_68);
  if ((uVar2 & 1) == 0) {
    plVar3 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
    uVar2 = (**(code **)(*plVar3 + 0x58))(plVar3,0x21);
    if ((local_50 & 1) != 0) {
      operator_delete(local_40);
    }
    if ((local_68[0] & 1) != 0) {
      operator_delete(local_58);
    }
    if ((uVar2 & 1) != 0) {
      FUN_003dec5c(*(undefined8 *)(param_1 + 8),"displayDebugErrorEvent");
    }
  }
  else {
    if ((local_50 & 1) != 0) {
      operator_delete(local_40);
    }
    if ((local_68[0] & 1) != 0) {
      operator_delete(local_58);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

