// libguardian.so  003a2eec  depth=0
// refs "SetGuardianPolygonRequest"

undefined * FUN_003a2eec(void)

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
  if (((DAT_005303c8 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_005303c8), iVar2 != 0)) {
    local_54[0] = 0;
    local_50 = 0x18;
    pcStack_48 = "Points";
    local_40 = 0;
    local_38 = FUN_003b9b98();
    local_30 = 0;
    FUN_003b8d04(&local_70,&pcStack_48,&local_28);
    FUN_003b46b4(&DAT_00530368,"SetGuardianPolygonRequest",&local_50,local_54,&local_70);
    if (local_70 != (void *)0x0) {
      local_68 = local_70;
      operator_delete(local_70);
    }
    __cxa_guard_release(&DAT_005303c8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00530368;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

