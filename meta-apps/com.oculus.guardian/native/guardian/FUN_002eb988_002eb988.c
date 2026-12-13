// libguardian.so  002eb988  depth=0
// refs "GuardianBreadcrumbsHelper"

void * FUN_002eb988(void)

{
  long lVar1;
  int iVar2;
  void *pvVar3;
  undefined8 uVar4;
  code *pcVar5;
  byte local_b8 [16];
  void *local_a8;
  undefined **local_a0;
  code *pcStack_98;
  undefined8 local_90;
  void *pvStack_88;
  undefined ***local_80;
  undefined **local_70;
  code *pcStack_68;
  undefined8 local_60;
  void *pvStack_58;
  undefined ***local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_00529750 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00529750), iVar2 != 0)) {
    __cxa_atexit(PTR__mutex_00522d40,&DAT_00529728,&PTR_LOOP_005089e0);
    __cxa_guard_release(&DAT_00529750);
  }
  std::__ndk1::mutex::lock((mutex *)&DAT_00529728);
  if (DAT_00529758 != (void *)0x0) goto LAB_002ebaf0;
  pvVar3 = operator_new(0xd8);
  FUN_002ebf80();
  DAT_00529758 = pvVar3;
  uVar4 = FUN_002ebfe4();
  FUN_002ca5f0(local_b8,"GuardianBreadcrumbsHelper");
  local_70 = &PTR_FUN_00509e40;
  pcStack_68 = FUN_002ec1d4;
  local_60 = 0;
  pvStack_58 = DAT_00529758;
  local_50 = &local_70;
  FUN_002ec0ac(uVar4,local_b8,&local_70);
  if (&local_70 == local_50) {
    pcVar5 = (code *)(*local_50)[4];
LAB_002eba54:
    (*pcVar5)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar5 = (code *)(*local_50)[5];
    goto LAB_002eba54;
  }
  if ((local_b8[0] & 1) != 0) {
    operator_delete(local_a8);
  }
  uVar4 = FUN_002ebfe4();
  FUN_002ca5f0(local_b8,"GuardianBreadcrumbsHelper");
  local_a0 = &PTR_FUN_00509f40;
  pcStack_98 = FUN_002ec66c;
  local_90 = 0;
  pvStack_88 = DAT_00529758;
  local_80 = &local_a0;
  FUN_002ec0ac(uVar4,local_b8,&local_a0);
  if (&local_a0 == local_80) {
    pcVar5 = (code *)(*local_80)[4];
LAB_002ebad8:
    (*pcVar5)();
  }
  else if (local_80 != (undefined ***)0x0) {
    pcVar5 = (code *)(*local_80)[5];
    goto LAB_002ebad8;
  }
  if ((local_b8[0] & 1) != 0) {
    operator_delete(local_a8);
  }
LAB_002ebaf0:
  pvVar3 = DAT_00529758;
  std::__ndk1::mutex::unlock((mutex *)&DAT_00529728);
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pvVar3;
}

