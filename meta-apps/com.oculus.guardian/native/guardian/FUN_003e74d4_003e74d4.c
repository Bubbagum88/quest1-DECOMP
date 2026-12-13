// libguardian.so  003e74d4  depth=1
// calls FUN_003e75c8

undefined * FUN_003e74d4(void)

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
  if (((DAT_0053f970 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_0053f970), iVar2 != 0)) {
    local_30 = 0xa0;
    local_34[0] = 1;
    FUN_003e75c8(&local_50);
    FUN_003b4454(&DAT_0053f910,"GuardianSurfaceData",&local_30,local_34,&local_50);
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
      operator_delete(local_50);
    }
    __cxa_guard_release(&DAT_0053f970);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0053f910;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

