// libguardian.so  003e85e8  depth=1
// calls FUN_003e86d8

undefined * FUN_003e85e8(void)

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
                    /* try { // try from 003e8608 to 004e8613 has its CatchHandler @ 003e87e0 */
  if (((DAT_0053fe50 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_0053fe50), iVar2 != 0)) {
                    /* try { // try from 003e8650 to 004e865b has its CatchHandler @ 003e87d0 */
    local_30 = 2;
    local_34[0] = 0;
    FUN_003e86d8(&local_50);
    FUN_003b46b4(&DAT_0053fdf0,"GuardianSystemAndMapState",&local_30,local_34,&local_50);
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
                    /* try { // try from 003e868c to 004e8697 has its CatchHandler @ 003e87dc */
      operator_delete(local_50);
    }
    __cxa_guard_release(&DAT_0053fe50);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0053fdf0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

