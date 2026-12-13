// libguardian.so  003e7e54  depth=0
// refs "ForceGuardianVisibleReq"

undefined * FUN_003e7e54(void)

{
  long lVar1;
  int iVar2;
  void *local_50;
  void *local_48;
  undefined1 local_34 [4];
  undefined8 local_30;
  long local_28;
  
                    /* try { // try from 003e7e60 to 004e7e67 has its CatchHandler @ 003e7ed8 */
  lVar1 = tpidr_el0;
                    /* try { // try from 003e7e68 to 004e7f13 has its CatchHandler @ 003e7dc4 */
  local_28 = *(long *)(lVar1 + 0x28);
  if (((DAT_0053fc48 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_0053fc48), iVar2 != 0)) {
    local_30 = 0x18;
    local_34[0] = 0;
    FUN_003e7f44(&local_50);
                    /* catch() { ... } // from try @ 003e7e60 with catch @ 003e7ed8 */
    FUN_003b4584(&DAT_0053fbe8,"ForceGuardianVisibleReq",&local_30,local_34,&local_50);
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
      operator_delete(local_50);
    }
    __cxa_guard_release(&DAT_0053fc48);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0053fbe8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

