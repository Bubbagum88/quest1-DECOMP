// libguardian.so  003baae0  depth=0
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp"
// refs "auto OVR::Guardian::GuardianSystem::InitializeRuntimeEventHandlers()::(anonymous class)::operator()(const rssdk::SuspendResumeEventData &) const"

void FUN_003baae0(long param_1,char *param_2)

{
  long lVar1;
  ulong __n;
  long *plVar2;
  void *pvVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  char *local_80;
  undefined8 uStack_78;
  ulong local_70;
  ulong local_68;
  void *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  plVar2 = *(long **)(param_1 + 8);
  local_80 = 
  "auto OVR::Guardian::GuardianSystem::InitializeRuntimeEventHandlers()::(anonymous class)::operator()(const rssdk::SuspendResumeEventData &) const"
  ;
  uStack_78 = 0x90;
  auVar5 = FUN_002e2f90(&local_80);
  __n = auVar5._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar3 = (void *)((ulong)&local_70 | 1);
    local_70 = CONCAT71(local_70._1_7_,(char)(auVar5._8_4_ << 1));
    if (__n == 0) goto LAB_003bab88;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar3 = operator_new(uVar4);
    local_70 = uVar4 | 1;
    local_68 = __n;
    local_60 = pvVar3;
  }
  memcpy(pvVar3,auVar5._0_8_,__n);
LAB_003bab88:
  *(undefined1 *)((long)pvVar3 + __n) = 0;
  pvVar3 = (void *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    pvVar3 = local_60;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
               "[%s] runtimeServiceSDKClient_.SuspendResumeEvent: %i",pvVar3,*param_2);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  FUN_00317c04(&local_70,plVar2[0x1e],
               "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",500);
  if (*param_2 == '\0') {
    (**(code **)(*plVar2 + 0x30))(plVar2,local_68);
  }
  else {
    (**(code **)(*plVar2 + 0x28))(plVar2);
  }
  FUN_00317c80(&local_70);
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

