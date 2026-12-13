// libguardian.so  003bb31c  depth=0
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp"
// refs "auto OVR::Guardian::GuardianSystem::InitializeRuntimeEventHandlers()::(anonymous class)::operator()(const rssdk::ActiveClientDestroyedEventData &) const"

void FUN_003bb31c(long param_1,byte *param_2)

{
  byte *pbVar1;
  long lVar2;
  ulong __n;
  byte *pbVar3;
  long *plVar4;
  void *pvVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  char *local_80;
  undefined8 uStack_78;
  ulong local_70;
  ulong local_68;
  void *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  plVar4 = *(long **)(param_1 + 8);
  local_80 = 
  "auto OVR::Guardian::GuardianSystem::InitializeRuntimeEventHandlers()::(anonymous class)::operator()(const rssdk::ActiveClientDestroyedEventData &) const"
  ;
  uStack_78 = 0x98;
  auVar7 = FUN_002e2f90(&local_80);
  __n = auVar7._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar5 = (void *)((ulong)&local_70 | 1);
    local_70 = CONCAT71(local_70._1_7_,(char)(auVar7._8_4_ << 1));
    if (__n == 0) goto LAB_003bb3c4;
  }
  else {
    uVar6 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar5 = operator_new(uVar6);
    local_70 = uVar6 | 1;
    local_68 = __n;
    local_60 = pvVar5;
  }
  memcpy(pvVar5,auVar7._0_8_,__n);
LAB_003bb3c4:
  *(undefined1 *)((long)pvVar5 + __n) = 0;
  pbVar3 = *(byte **)(param_2 + 0x10);
  pvVar5 = (void *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    pvVar5 = local_60;
  }
  if ((*param_2 & 1) == 0) {
    pbVar3 = param_2 + 1;
  }
  pbVar1 = param_2 + 0x19;
  if ((param_2[0x18] & 1) != 0) {
    pbVar1 = *(byte **)(param_2 + 0x28);
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
               "[%s] runtimeServiceSDKClient_.ActiveClientDestroyedEventData: package=[%s], process=[%s]"
               ,pvVar5,pbVar3,pbVar1);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  (**(code **)(*plVar4 + 0x150))(plVar4,param_2 + 0x18);
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

