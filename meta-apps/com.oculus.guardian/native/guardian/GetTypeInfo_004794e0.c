// libguardian.so  004794e0  depth=0
// refs "mr::MrGuardianBoundaryRequest"

/* mr::MrGuardianBoundaryRequest_Client::GetTypeInfo() */

undefined * mr::MrGuardianBoundaryRequest_Client::GetTypeInfo(void)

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
                    /* try { // try from 004794f4 to 00579643 has its CatchHandler @ 004794f4
                       catch() { ... } // from try @ 004794f4 with catch @ 004794f4
                       catch() { ... } // from try @ 00479650 with catch @ 004794f4
                       catch() { ... } // from try @ 0047968c with catch @ 004794f4 */
  local_28 = *(long *)(lVar1 + 0x28);
  if (((DAT_00550b80 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00550b80), iVar2 != 0)) {
    local_54[0] = 0;
    local_50 = 0x10;
    pcStack_48 = "points";
    local_40 = 0;
    local_38 = reflect::TypeInfoMgr<mr::SimpleSpan<XrVector3f_const>>::GetTypeInfo();
    local_30 = 0;
    FUN_003b8d04(&local_70,&pcStack_48,&local_28);
    FUN_003b4b74(&DAT_00550b20,"mr::MrGuardianBoundaryRequest",&local_50,local_54,&local_70);
    if (local_70 != (void *)0x0) {
      local_68 = local_70;
      operator_delete(local_70);
    }
    __cxa_guard_release(&DAT_00550b80);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00550b20;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

