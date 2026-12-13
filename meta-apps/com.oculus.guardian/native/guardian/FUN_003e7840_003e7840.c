// libguardian.so  003e7840  depth=0
// calls FUN_003fc4fc
// refs "BoundaryTriggerResults"

undefined * FUN_003e7840(void)

{
  long lVar1;
  int iVar2;
  void *local_70;
  void *local_68;
  undefined1 local_54 [4];
  undefined8 local_50;
  char *pcStack_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((DAT_0053fa40 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_0053fa40), iVar2 != 0)) {
    local_54[0] = 0;
    local_50 = 0x60;
    pcStack_48 = "TriggerResultsArray";
    local_40 = 0;
    local_38 = FUN_003fc4fc();
    local_30 = 0;
    FUN_003b8d04(&local_70,&pcStack_48,&local_28);
    FUN_003b461c(&DAT_0053f9e0,"BoundaryTriggerResults",&local_50,local_54,&local_70);
                    /* catch() { ... } // from try @ 003e77c4 with catch @ 003e78fc */
                    /* catch() { ... } // from try @ 003e7788 with catch @ 003e7900 */
    if (local_70 != (void *)0x0) {
      local_68 = local_70;
      operator_delete(local_70);
    }
    __cxa_guard_release(&DAT_0053fa40);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0053f9e0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

