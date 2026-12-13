// libguardian.so  003ae240  depth=0
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp"
// refs "virtual void OVR::Guardian::GuardianSystem::CancelToastNotification(JavaVM *, int)"

void FUN_003ae240(long *param_1,undefined8 param_2,undefined4 param_3)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  ulong uVar4;
  void *pvVar5;
  undefined1 auVar6 [16];
  char *local_90;
  undefined8 uStack_88;
  ulong local_80;
  ulong local_78;
  void *local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  if (param_1[0x25] == 0) goto LAB_003ae454;
  local_90 = "virtual void OVR::Guardian::GuardianSystem::CancelToastNotification(JavaVM *, int)";
  uStack_88 = 0x52;
  auVar6 = FUN_002e2f90(&local_90);
  uVar3 = auVar6._8_8_;
  if (0xffffffffffffffef < uVar3) goto LAB_003ae484;
  if (uVar3 < 0x17) {
    pvVar5 = (void *)((ulong)&local_80 | 1);
    local_80 = CONCAT71(local_80._1_7_,(char)(auVar6._8_4_ << 1));
    if (uVar3 != 0) goto LAB_003ae2e8;
  }
  else {
    uVar4 = uVar3 + 0x10 & 0xfffffffffffffff0;
    pvVar5 = operator_new(uVar4);
    local_80 = uVar4 | 1;
    local_78 = uVar3;
    local_70 = pvVar5;
LAB_003ae2e8:
    memcpy(pvVar5,auVar6._0_8_,uVar3);
  }
  *(undefined1 *)((long)pvVar5 + uVar3) = 0;
  pvVar5 = (void *)((ulong)&local_80 | 1);
  if ((local_80 & 1) != 0) {
    pvVar5 = local_70;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp","[%s] %d",
               pvVar5,param_3);
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
  if ((int)param_1[0x29] != -1) {
    FUN_00317c04(&local_80,param_2,
                 "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",0x773);
    uVar3 = local_78;
    uVar2 = (**(code **)(*param_1 + 0x220))(param_1);
    FUN_003a9850(uVar3,uVar2,param_1[0x25],param_1[0x1f],(int)param_1[0x29],param_3);
    FUN_00317c80(&local_80);
    goto LAB_003ae454;
  }
  local_90 = "virtual void OVR::Guardian::GuardianSystem::CancelToastNotification(JavaVM *, int)";
  uStack_88 = 0x52;
  auVar6 = FUN_002e2f90(&local_90);
  uVar3 = auVar6._8_8_;
  if (0xffffffffffffffef < uVar3) {
LAB_003ae484:
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (uVar3 < 0x17) {
    pvVar5 = (void *)((ulong)&local_80 | 1);
    local_80 = CONCAT71(local_80._1_7_,(char)(auVar6._8_4_ << 1));
    if (uVar3 != 0) goto LAB_003ae400;
  }
  else {
    uVar4 = uVar3 + 0x10 & 0xfffffffffffffff0;
    pvVar5 = operator_new(uVar4);
    local_80 = uVar4 | 1;
    local_78 = uVar3;
    local_70 = pvVar5;
LAB_003ae400:
    memcpy(pvVar5,auVar6._0_8_,uVar3);
  }
  *(undefined1 *)((long)pvVar5 + uVar3) = 0;
  pvVar5 = (void *)((ulong)&local_80 | 1);
  if ((local_80 & 1) != 0) {
    pvVar5 = local_70;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
               "[%s] failed - no active user",pvVar5);
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
LAB_003ae454:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

