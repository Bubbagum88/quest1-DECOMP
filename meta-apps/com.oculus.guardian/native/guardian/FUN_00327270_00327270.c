// libguardian.so  00327270  depth=0
// refs "Guardian Running to Suspended"
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianLifecycleMgr.cpp"
// refs "virtual void OVR::Guardian::GuardianLifecycleMgr::OnSystemLifecycleRunningToSuspended(const long long)"

void FUN_00327270(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  void *pvVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  char *local_88;
  undefined8 uStack_80;
  ulong local_78;
  ulong local_70;
  void *local_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if ((*(int *)(param_1 + 0x88) != 3) || (*(int *)(param_1 + 0x8c) != 0)) goto LAB_003273dc;
  local_88 = 
  "virtual void OVR::Guardian::GuardianLifecycleMgr::OnSystemLifecycleRunningToSuspended(const long long)"
  ;
  uStack_80 = 0x66;
  auVar6 = FUN_002e2f90(&local_88);
  uVar3 = auVar6._8_8_;
  if (0xffffffffffffffef < uVar3) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (uVar3 < 0x17) {
    pvVar4 = (void *)((ulong)&local_78 | 1);
    local_78 = CONCAT71(local_78._1_7_,(char)(auVar6._8_4_ << 1));
    if (uVar3 != 0) goto LAB_0032731c;
  }
  else {
    uVar5 = uVar3 + 0x10 & 0xfffffffffffffff0;
    pvVar4 = operator_new(uVar5);
    local_78 = uVar5 | 1;
    local_70 = uVar3;
    local_68 = pvVar4;
LAB_0032731c:
    memcpy(pvVar4,auVar6._0_8_,uVar3);
  }
  *(undefined1 *)((long)pvVar4 + uVar3) = 0;
  pvVar4 = (void *)((ulong)&local_78 | 1);
  if ((local_78 & 1) != 0) {
    pvVar4 = local_68;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianLifecycleMgr.cpp",
               "[%s] Starting suspension",pvVar4);
  if ((local_78 & 1) != 0) {
    operator_delete(local_68);
  }
  uVar2 = FUN_002cd194();
  FUN_002fea20(uVar2,"Guardian Running to Suspended");
  FUN_00327064(&local_78);
  uVar3 = ATrace_isEnabled();
  if ((uVar3 & 1) != 0) {
    ATrace_beginSection(&local_78);
  }
  FUN_00326c24(param_1,5);
  (**(code **)(**(long **)(param_1 + 8) + 0x238))();
  (**(code **)(**(long **)(param_1 + 8) + 400))();
  if ((uVar3 & 1) != 0) {
    ATrace_endSection();
  }
LAB_003273dc:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

