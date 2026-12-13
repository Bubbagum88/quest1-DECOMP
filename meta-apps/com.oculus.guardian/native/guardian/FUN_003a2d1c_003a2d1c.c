// libguardian.so  003a2d1c  depth=1
// calls FUN_003a2e0c

undefined * FUN_003a2d1c(void)

{
  long lVar1;
  int iVar2;
  void *local_50;
  void *local_48;
  undefined1 local_34 [4];
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((DAT_00530360 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00530360), iVar2 != 0)) {
    local_30 = 0x28;
    local_34[0] = 0;
    FUN_003a2e0c(&local_50);
    FUN_003b4584(&DAT_00530300,"UpdateStateSpaceRequest",&local_30,local_34,&local_50);
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
      operator_delete(local_50);
    }
    __cxa_guard_release(&DAT_00530360);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00530300;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

