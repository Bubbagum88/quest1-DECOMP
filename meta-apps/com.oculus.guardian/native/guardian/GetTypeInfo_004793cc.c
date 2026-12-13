// libguardian.so  004793cc  depth=0
// refs "mr::MrGuardianBoundaryRequest"

/* mr::MrGuardianBoundaryRequest::GetTypeInfo() */

undefined * mr::MrGuardianBoundaryRequest::GetTypeInfo(void)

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
                    /* try { // try from 0047942c to 005794cf has its CatchHandler @ 004792f4 */
  if (((DAT_00550b18 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00550b18), iVar2 != 0)) {
    local_54[0] = 0;
    local_50 = 0x18;
    pcStack_48 = "points";
    local_40 = 0;
    local_38 = reflect::
               TypeInfoMgr<std::__ndk1::vector<XrVector3f,std::__ndk1::allocator<XrVector3f>>>::
               GetTypeInfo();
    local_30 = 0;
    FUN_003b8d04(&local_70,&pcStack_48,&local_28);
    FUN_003b4b74(&DAT_00550ab8,"mr::MrGuardianBoundaryRequest",&local_50,local_54,&local_70);
                    /* catch() { ... } // from try @ 00479410 with catch @ 0047948c */
    if (local_70 != (void *)0x0) {
      local_68 = local_70;
                    /* catch() { ... } // from try @ 00479380 with catch @ 00479494 */
      operator_delete(local_70);
    }
    __cxa_guard_release(&DAT_00550b18);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 00479410 to 0057942b has its CatchHandler @ 0047948c */
    return &DAT_00550ab8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

