// libguardian.so  003e84d4  depth=0
// refs "GuardianPackageInfo"

undefined * FUN_003e84d4(void)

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
  
                    /* try { // try from 003e84e0 to 004e84eb has its CatchHandler @ 003e87ec */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((DAT_0053fde8 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_0053fde8), iVar2 != 0)) {
    local_54[0] = 0;
    local_50 = 0x100;
    pcStack_48 = "PackageName";
                    /* try { // try from 003e854c to 004e8557 has its CatchHandler @ 003e87d8 */
    local_40 = 0;
    local_38 = FUN_003fcb68();
    local_30 = 0;
    FUN_003b8d04(&local_70,&pcStack_48,&local_28);
    FUN_003b4454(&DAT_0053fd88,"GuardianPackageInfo",&local_50,local_54,&local_70);
                    /* try { // try from 003e8594 to 004e859f has its CatchHandler @ 003e87e4 */
    if (local_70 != (void *)0x0) {
      local_68 = local_70;
      operator_delete(local_70);
    }
    __cxa_guard_release(&DAT_0053fde8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0053fd88;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

