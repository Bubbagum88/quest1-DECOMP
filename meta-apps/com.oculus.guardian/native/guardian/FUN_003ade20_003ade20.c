// libguardian.so  003ade20  depth=0
// refs "[%s] GuardianSystem::SendToastNotification %s"
// refs "[%s] GuardianSystem::SendToastNotification failed - no active user"
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp"
// refs "virtual int OVR::Guardian::GuardianSystem::SendToastNotification(const std::string &, int)"

undefined4 FUN_003ade20(long *param_1,byte *param_2,undefined4 param_3)

{
  long lVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  byte *pbVar5;
  ulong uVar6;
  void *pvVar7;
  undefined1 auVar8 [16];
  char *local_90;
  undefined8 local_88;
  ulong local_80;
  ulong local_78;
  void *local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  if (param_1[0x24] != 0) {
    local_90 = 
    "virtual int OVR::Guardian::GuardianSystem::SendToastNotification(const std::string &, int)";
    local_88 = 0x5a;
    auVar8 = FUN_002e2f90(&local_90);
    uVar4 = auVar8._8_8_;
    if (0xffffffffffffffef < uVar4) goto LAB_003ae0a8;
    if (uVar4 < 0x17) {
      pvVar7 = (void *)((ulong)&local_80 | 1);
      local_80 = CONCAT71(local_80._1_7_,(char)(auVar8._8_4_ << 1));
      if (uVar4 != 0) goto LAB_003adec8;
    }
    else {
      uVar6 = uVar4 + 0x10 & 0xfffffffffffffff0;
      pvVar7 = operator_new(uVar6);
      local_80 = uVar6 | 1;
      local_78 = uVar4;
      local_70 = pvVar7;
LAB_003adec8:
      memcpy(pvVar7,auVar8._0_8_,uVar4);
    }
    *(undefined1 *)((long)pvVar7 + uVar4) = 0;
    pbVar5 = *(byte **)(param_2 + 0x10);
    pvVar7 = (void *)((ulong)&local_80 | 1);
    if ((local_80 & 1) != 0) {
      pvVar7 = local_70;
    }
    if ((*param_2 & 1) == 0) {
      pbVar5 = param_2 + 1;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                 "[%s] GuardianSystem::SendToastNotification %s",pvVar7,pbVar5);
    if ((local_80 & 1) != 0) {
      operator_delete(local_70);
    }
    if ((int)param_1[0x29] != -1) {
      FUN_00317c04(&local_80,param_1[0x1e],
                   "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",0x751);
      pbVar5 = param_2 + 1;
      if ((*param_2 & 1) != 0) {
        pbVar5 = *(byte **)(param_2 + 0x10);
      }
      FUN_00318b04(&local_90,local_78,pbVar5);
      uVar4 = local_78;
      uVar3 = (**(code **)(*param_1 + 0x220))(param_1);
      uVar2 = FUN_003ae0f4(uVar4,uVar3,param_1[0x24],param_1[0x1f],(int)param_1[0x29],local_88,
                           param_3);
      FUN_00318d18(&local_90);
      FUN_00317c80(&local_80);
      goto LAB_003ae074;
    }
    local_90 = 
    "virtual int OVR::Guardian::GuardianSystem::SendToastNotification(const std::string &, int)";
    local_88 = 0x5a;
    auVar8 = FUN_002e2f90(&local_90);
    uVar4 = auVar8._8_8_;
    if (0xffffffffffffffef < uVar4) {
LAB_003ae0a8:
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error();
    }
    if (uVar4 < 0x17) {
      pvVar7 = (void *)((ulong)&local_80 | 1);
      local_80 = CONCAT71(local_80._1_7_,(char)(auVar8._8_4_ << 1));
      if (uVar4 != 0) goto LAB_003ae01c;
    }
    else {
      uVar6 = uVar4 + 0x10 & 0xfffffffffffffff0;
      pvVar7 = operator_new(uVar6);
      local_80 = uVar6 | 1;
      local_78 = uVar4;
      local_70 = pvVar7;
LAB_003ae01c:
      memcpy(pvVar7,auVar8._0_8_,uVar4);
    }
    *(undefined1 *)((long)pvVar7 + uVar4) = 0;
    pvVar7 = (void *)((ulong)&local_80 | 1);
    if ((local_80 & 1) != 0) {
      pvVar7 = local_70;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                 "[%s] GuardianSystem::SendToastNotification failed - no active user",pvVar7);
    if ((local_80 & 1) != 0) {
      operator_delete(local_70);
    }
  }
  uVar2 = 0xffffffff;
LAB_003ae074:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar2;
}

