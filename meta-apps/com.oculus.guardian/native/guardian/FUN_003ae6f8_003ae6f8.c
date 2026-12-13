// libguardian.so  003ae6f8  depth=0
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp"
// refs "virtual void OVR::Guardian::GuardianSystem::QueryParamValue(const std::string &)"

void FUN_003ae6f8(long *param_1,byte *param_2)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  byte *pbVar4;
  ulong uVar5;
  void *pvVar6;
  undefined1 auVar7 [16];
  char *local_80;
  undefined8 local_78;
  ulong local_70;
  ulong local_68;
  void *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (param_1[0x27] == 0) goto LAB_003ae938;
  local_80 = "virtual void OVR::Guardian::GuardianSystem::QueryParamValue(const std::string &)";
  local_78 = 0x50;
  auVar7 = FUN_002e2f90(&local_80);
  uVar3 = auVar7._8_8_;
  if (0xffffffffffffffef < uVar3) goto LAB_003ae964;
  if (uVar3 < 0x17) {
    pvVar6 = (void *)((ulong)&local_70 | 1);
    local_70 = CONCAT71(local_70._1_7_,(char)(auVar7._8_4_ << 1));
    if (uVar3 != 0) goto LAB_003ae798;
  }
  else {
    uVar5 = uVar3 + 0x10 & 0xfffffffffffffff0;
    pvVar6 = operator_new(uVar5);
    local_70 = uVar5 | 1;
    local_68 = uVar3;
    local_60 = pvVar6;
LAB_003ae798:
    memcpy(pvVar6,auVar7._0_8_,uVar3);
  }
  *(undefined1 *)((long)pvVar6 + uVar3) = 0;
  pbVar4 = *(byte **)(param_2 + 0x10);
  pvVar6 = (void *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    pvVar6 = local_60;
  }
  if ((*param_2 & 1) == 0) {
    pbVar4 = param_2 + 1;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp","[%s] %s",
               pvVar6,pbVar4);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  if ((int)param_1[0x29] != -1) {
    FUN_00317c04(&local_70,param_1[0x1e],
                 "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",0x797);
    pbVar4 = param_2 + 1;
    if ((*param_2 & 1) != 0) {
      pbVar4 = *(byte **)(param_2 + 0x10);
    }
    FUN_00318b04(&local_80,local_68,pbVar4);
    uVar3 = local_68;
    uVar2 = (**(code **)(*param_1 + 0x220))(param_1);
    FUN_003a9850(uVar3,uVar2,param_1[0x27],param_1[0x1f],(int)param_1[0x29],local_78);
    FUN_00318d18(&local_80);
    FUN_00317c80(&local_70);
    goto LAB_003ae938;
  }
  local_80 = "virtual void OVR::Guardian::GuardianSystem::QueryParamValue(const std::string &)";
  local_78 = 0x50;
  auVar7 = FUN_002e2f90(&local_80);
  uVar3 = auVar7._8_8_;
  if (0xffffffffffffffef < uVar3) {
LAB_003ae964:
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (uVar3 < 0x17) {
    pvVar6 = (void *)((ulong)&local_70 | 1);
    local_70 = CONCAT71(local_70._1_7_,(char)(auVar7._8_4_ << 1));
    if (uVar3 != 0) goto LAB_003ae8e4;
  }
  else {
    uVar5 = uVar3 + 0x10 & 0xfffffffffffffff0;
    pvVar6 = operator_new(uVar5);
    local_70 = uVar5 | 1;
    local_68 = uVar3;
    local_60 = pvVar6;
LAB_003ae8e4:
    memcpy(pvVar6,auVar7._0_8_,uVar3);
  }
  *(undefined1 *)((long)pvVar6 + uVar3) = 0;
  pvVar6 = (void *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    pvVar6 = local_60;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
               "[%s] failed - no active user",pvVar6);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
LAB_003ae938:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

