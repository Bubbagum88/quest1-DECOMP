// libguardian.so  00479acc  depth=1
// calls ripc_impl_reflect_getMembersList_<void>

/* reflect::TypeInfoMgr<MrIntrusionDetectionConfigV2>::GetTypeInfo() */

undefined * reflect::TypeInfoMgr<MrIntrusionDetectionConfigV2>::GetTypeInfo(void)

{
  long lVar1;
  int iVar2;
  void *local_50;
  void *local_48;
  undefined1 local_34 [4];
  undefined8 local_30;
  long local_28;
  
                    /* try { // try from 00479acc to 00579c67 has its CatchHandler @ 00479930 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((DAT_00550d20 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00550d20), iVar2 != 0)) {
    local_30 = 0x10;
    local_34[0] = 0;
    ::ripc_impl_reflect_getMembersList_<void>(&local_50);
    FUN_003b4c0c(&DAT_00550cc0,"MrIntrusionDetectionConfigV2",&local_30,local_34,&local_50);
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
      operator_delete(local_50);
    }
    __cxa_guard_release(&DAT_00550d20);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00550cc0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

