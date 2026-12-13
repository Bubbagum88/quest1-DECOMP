// libguardian.so  003baf20  depth=0
// refs "[%s] runtimeServiceSDKClient_.ForceShowGuardianEvent"
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp"
// refs "auto OVR::Guardian::GuardianSystem::InitializeRuntimeEventHandlers()::(anonymous class)::operator()(const rssdk::ForceShowGuardianEventData &) const"

void FUN_003baf20(long param_1,undefined1 *param_2)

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
  "auto OVR::Guardian::GuardianSystem::InitializeRuntimeEventHandlers()::(anonymous class)::operator()(const rssdk::ForceShowGuardianEventData &) const"
  ;
  uStack_78 = 0x94;
  auVar5 = FUN_002e2f90(&local_80);
  __n = auVar5._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar3 = (void *)((ulong)&local_70 | 1);
    local_70 = CONCAT71(local_70._1_7_,(char)(auVar5._8_4_ << 1));
    if (__n == 0) goto LAB_003bafc8;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar3 = operator_new(uVar4);
    local_70 = uVar4 | 1;
    local_68 = __n;
    local_60 = pvVar3;
  }
  memcpy(pvVar3,auVar5._0_8_,__n);
LAB_003bafc8:
  *(undefined1 *)((long)pvVar3 + __n) = 0;
  pvVar3 = (void *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    pvVar3 = local_60;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
               "[%s] runtimeServiceSDKClient_.ForceShowGuardianEvent",pvVar3);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  (**(code **)(*plVar2 + 0xc0))(*(undefined8 *)(param_2 + 8),plVar2,*param_2,param_2[0x10]);
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

