// libguardian.so  003a3000  depth=0
// refs "SetGuardianSystemStateRequest"

undefined * FUN_003a3000(void)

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
  if (((DAT_00530430 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00530430), iVar2 != 0)) {
    local_30 = 8;
    local_34[0] = 0;
    FUN_003a30f0(&local_50);
    FUN_003b4b74(&DAT_005303d0,"SetGuardianSystemStateRequest",&local_30,local_34,&local_50);
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
      operator_delete(local_50);
    }
    __cxa_guard_release(&DAT_00530430);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_005303d0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

