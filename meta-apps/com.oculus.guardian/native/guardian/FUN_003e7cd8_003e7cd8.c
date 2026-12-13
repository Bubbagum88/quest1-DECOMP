// libguardian.so  003e7cd8  depth=0
// refs "GuardianSetConfigParamReq"

undefined * FUN_003e7cd8(void)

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
  if (((DAT_0053fbe0 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_0053fbe0), iVar2 != 0)) {
    local_30 = 8;
    local_34[0] = 0;
    FUN_003e7dc8(&local_50);
    FUN_003b46b4(&DAT_0053fb80,"GuardianSetConfigParamReq",&local_30,local_34,&local_50);
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
      operator_delete(local_50);
    }
                    /* catch() { ... } // from try @ 003e7d10 with catch @ 003e7d88 */
    __cxa_guard_release(&DAT_0053fbe0);
  }
                    /* try { // try from 003e7d10 to 004e7d17 has its CatchHandler @ 003e7d88 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 003e7d18 to 004e7dc3 has its CatchHandler @ 003e7c74 */
    return &DAT_0053fb80;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

