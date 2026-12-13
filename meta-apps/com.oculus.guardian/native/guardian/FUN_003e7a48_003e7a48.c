// libguardian.so  003e7a48  depth=0
// refs "BroadcastInitGuardianServiceEventData"

undefined * FUN_003e7a48(void)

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
  
                    /* try { // try from 003e7a54 to 004e7acb has its CatchHandler @ 003e7a08 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((DAT_0053fb10 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_0053fb10), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 003e7a44 with catch @ 003e7ab0 */
    local_54[0] = 0;
    local_50 = 1;
    pcStack_48 = "OnBoot";
    local_40 = 0;
    local_38 = FUN_00361954();
                    /* try { // try from 003e7acc to 004e7b67 has its CatchHandler @ 003e7acc
                       catch() { ... } // from try @ 003e7acc with catch @ 003e7acc
                       catch() { ... } // from try @ 003e7b70 with catch @ 003e7acc */
    local_30 = 0;
    FUN_003b8d04(&local_70,&pcStack_48,&local_28);
    FUN_003b4a44(&DAT_0053fab0,"BroadcastInitGuardianServiceEventData",&local_50,local_54,&local_70)
    ;
    if (local_70 != (void *)0x0) {
      local_68 = local_70;
      operator_delete(local_70);
    }
    __cxa_guard_release(&DAT_0053fb10);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0053fab0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

