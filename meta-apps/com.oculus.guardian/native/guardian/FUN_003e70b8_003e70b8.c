// libguardian.so  003e70b8  depth=0
// refs "GuardianSurfaceTransform"

undefined * FUN_003e70b8(void)

{
  long lVar1;
  int iVar2;
  void *local_50;
  void *local_48;
  undefined1 local_34 [4];
  undefined8 local_30;
  long local_28;
  
                    /* catch() { ... } // from try @ 003e6ff0 with catch @ 003e70c8 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 003e6fe0 with catch @ 003e70d8 */
                    /* catch() { ... } // from try @ 003e7018 with catch @ 003e70dc */
  if (((DAT_0053f8a0 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_0053f8a0), iVar2 != 0)) {
    local_30 = 0x80;
    local_34[0] = 1;
    FUN_003e71ac(&local_50);
    FUN_003b4ca4(&DAT_0053f840,"GuardianSurfaceTransform",&local_30,local_34,&local_50);
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
      operator_delete(local_50);
    }
    __cxa_guard_release(&DAT_0053f8a0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0053f840;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

