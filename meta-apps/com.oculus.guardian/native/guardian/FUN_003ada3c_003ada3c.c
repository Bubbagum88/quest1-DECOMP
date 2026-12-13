// libguardian.so  003ada3c  depth=0
// refs "[%s] GuardianSystem::BroadcastInfoToShell %s %s"
// refs "[%s] GuardianSystem::BroadcastInfoToShell failed - no active user"
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp"
// refs "virtual void OVR::Guardian::GuardianSystem::BroadcastInfoToShell(const std::string &, const std::string &, const std::string &, OVR::Guardian::BroadcastActionType, const std::string &)"

void FUN_003ada3c(long param_1,byte *param_2,byte *param_3,byte *param_4,undefined4 param_5,
                 byte *param_6)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  byte *pbVar4;
  byte *pbVar5;
  ulong uVar6;
  void *pvVar7;
  undefined1 auVar8 [16];
  undefined1 auStack_d0 [8];
  undefined8 local_c8;
  undefined1 auStack_c0 [8];
  undefined8 local_b8;
  undefined1 auStack_b0 [8];
  undefined8 local_a8;
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  char *local_90;
  undefined8 local_88;
  ulong local_80;
  ulong local_78;
  void *local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  if (*(long *)(param_1 + 0x110) == 0) goto LAB_003add64;
  local_90 = 
  "virtual void OVR::Guardian::GuardianSystem::BroadcastInfoToShell(const std::string &, const std::string &, const std::string &, OVR::Guardian::BroadcastActionType, const std::string &)"
  ;
  local_88 = 0xb8;
  auVar8 = FUN_002e2f90(&local_90);
  uVar2 = auVar8._8_8_;
  if (0xffffffffffffffef < uVar2) goto LAB_003add94;
  if (uVar2 < 0x17) {
    pvVar7 = (void *)((ulong)&local_80 | 1);
    local_80 = CONCAT71(local_80._1_7_,(char)(auVar8._8_4_ << 1));
    if (uVar2 != 0) goto LAB_003adb10;
  }
  else {
    uVar6 = uVar2 + 0x10 & 0xfffffffffffffff0;
    pvVar7 = operator_new(uVar6);
    local_80 = uVar6 | 1;
    local_78 = uVar2;
    local_70 = pvVar7;
LAB_003adb10:
    memcpy(pvVar7,auVar8._0_8_,uVar2);
  }
  *(undefined1 *)((long)pvVar7 + uVar2) = 0;
  pbVar5 = *(byte **)(param_4 + 0x10);
  pvVar7 = (void *)((ulong)&local_80 | 1);
  if ((local_80 & 1) != 0) {
    pvVar7 = local_70;
  }
  pbVar4 = *(byte **)(param_6 + 0x10);
  if ((*param_4 & 1) == 0) {
    pbVar5 = param_4 + 1;
  }
  if ((*param_6 & 1) == 0) {
    pbVar4 = param_6 + 1;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
               "[%s] GuardianSystem::BroadcastInfoToShell %s %s",pvVar7,pbVar5,pbVar4);
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
  if (*(int *)(param_1 + 0x148) != -1) {
    FUN_00317c04(&local_80,*(undefined8 *)(param_1 + 0xf0),
                 "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",0x730);
    pbVar5 = *(byte **)(param_2 + 0x10);
    if ((*param_2 & 1) == 0) {
      pbVar5 = param_2 + 1;
    }
    FUN_00318b04(&local_90,local_78,pbVar5);
    if ((*(byte *)(param_1 + 0xb0) & 1) == 0) {
      lVar3 = param_1 + 0xb1;
    }
    else {
      lVar3 = *(long *)(param_1 + 0xc0);
    }
    FUN_00318b04(auStack_a0,local_78,lVar3);
    pbVar5 = *(byte **)(param_3 + 0x10);
    if ((*param_3 & 1) == 0) {
      pbVar5 = param_3 + 1;
    }
    FUN_00318b04(auStack_b0,local_78,pbVar5);
    pbVar5 = param_4 + 1;
    if ((*param_4 & 1) != 0) {
      pbVar5 = *(byte **)(param_4 + 0x10);
    }
    FUN_00318b04(auStack_c0,local_78,pbVar5);
    pbVar5 = param_6 + 1;
    if ((*param_6 & 1) != 0) {
      pbVar5 = *(byte **)(param_6 + 0x10);
    }
    FUN_00318b04(auStack_d0,local_78,pbVar5);
    FUN_003a9850(local_78,*(undefined8 *)(param_1 + 0x100),*(undefined8 *)(param_1 + 0x110),
                 *(undefined8 *)(param_1 + 0xf8),*(undefined4 *)(param_1 + 0x148),local_88,local_a8,
                 local_b8,local_98,param_5,local_c8);
    FUN_00318d18(auStack_d0);
    FUN_00318d18(auStack_c0);
    FUN_00318d18(auStack_b0);
    FUN_00318d18(auStack_a0);
    FUN_00318d18(&local_90);
    FUN_00317c80(&local_80);
    goto LAB_003add64;
  }
  local_90 = 
  "virtual void OVR::Guardian::GuardianSystem::BroadcastInfoToShell(const std::string &, const std::string &, const std::string &, OVR::Guardian::BroadcastActionType, const std::string &)"
  ;
  local_88 = 0xb8;
  auVar8 = FUN_002e2f90(&local_90);
  uVar2 = auVar8._8_8_;
  if (0xffffffffffffffef < uVar2) {
LAB_003add94:
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (uVar2 < 0x17) {
    pvVar7 = (void *)((ulong)&local_80 | 1);
    local_80 = CONCAT71(local_80._1_7_,(char)(auVar8._8_4_ << 1));
    if (uVar2 != 0) goto LAB_003add10;
  }
  else {
    uVar6 = uVar2 + 0x10 & 0xfffffffffffffff0;
    pvVar7 = operator_new(uVar6);
    local_80 = uVar6 | 1;
    local_78 = uVar2;
    local_70 = pvVar7;
LAB_003add10:
    memcpy(pvVar7,auVar8._0_8_,uVar2);
  }
  *(undefined1 *)((long)pvVar7 + uVar2) = 0;
  pvVar7 = (void *)((ulong)&local_80 | 1);
  if ((local_80 & 1) != 0) {
    pvVar7 = local_70;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
               "[%s] GuardianSystem::BroadcastInfoToShell failed - no active user",pvVar7);
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
LAB_003add64:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

