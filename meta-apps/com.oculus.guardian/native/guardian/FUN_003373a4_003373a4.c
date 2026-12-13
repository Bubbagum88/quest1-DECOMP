// libguardian.so  003373a4  depth=0
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianMemoryPressureHandler.cpp"
// refs "virtual void OVR::Guardian::GuardianMemoryPressureHandler::ProcessMemoryPressureState()"

void FUN_003373a4(long *param_1)

{
  char *pcVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  void *pvVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  char *local_70;
  undefined8 uStack_68;
  ulong local_60;
  ulong local_58;
  void *local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  uVar5 = (**(code **)(*param_1 + 0x20))();
  if ((uVar5 & 1) == 0) goto LAB_003375d0;
  uVar2 = *(uint *)(param_1 + 3);
  uVar4 = (**(code **)(*param_1 + 0x10))(param_1);
  *(uint *)(param_1 + 3) = uVar4;
  if (uVar2 == uVar4) goto LAB_003375d0;
  if (1 < uVar4) {
    if (uVar4 != 3) goto LAB_003375d0;
    local_70 = 
    "virtual void OVR::Guardian::GuardianMemoryPressureHandler::ProcessMemoryPressureState()";
    uStack_68 = 0x57;
    auVar8 = FUN_002e2f90(&local_70);
    uVar5 = auVar8._8_8_;
    if (0xffffffffffffffef < uVar5) goto LAB_003375f8;
    if (uVar5 < 0x17) {
      pvVar6 = (void *)((ulong)&local_60 | 1);
      local_60 = CONCAT71(local_60._1_7_,(char)(auVar8._8_4_ << 1));
      if (uVar5 != 0) goto LAB_0033755c;
    }
    else {
      uVar7 = uVar5 + 0x10 & 0xfffffffffffffff0;
      pvVar6 = operator_new(uVar7);
      local_60 = uVar7 | 1;
      local_58 = uVar5;
      local_50 = pvVar6;
LAB_0033755c:
      memcpy(pvVar6,auVar8._0_8_,uVar5);
    }
    *(undefined1 *)((long)pvVar6 + uVar5) = 0;
    pvVar6 = (void *)((ulong)&local_60 | 1);
    if ((local_60 & 1) != 0) {
      pvVar6 = local_50;
    }
    FUN_002d140c(4,
                 "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianMemoryPressureHandler.cpp",
                 "[%s] Memory pressure changed to Critical",pvVar6);
    if ((local_60 & 1) != 0) {
      operator_delete(local_50);
    }
    *(undefined4 *)(param_1[5] + 0xc62c) = 1;
    param_1[1] = *(long *)(param_1[5] + 0xc5d8);
    goto LAB_003375d0;
  }
  local_70 = 
  "virtual void OVR::Guardian::GuardianMemoryPressureHandler::ProcessMemoryPressureState()";
  uStack_68 = 0x57;
  auVar8 = FUN_002e2f90(&local_70);
  uVar5 = auVar8._8_8_;
  if (0xffffffffffffffef < uVar5) {
LAB_003375f8:
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (uVar5 < 0x17) {
    pvVar6 = (void *)((ulong)&local_60 | 1);
    local_60 = CONCAT71(local_60._1_7_,(char)(auVar8._8_4_ << 1));
    if (uVar5 != 0) goto LAB_003374bc;
  }
  else {
    uVar7 = uVar5 + 0x10 & 0xfffffffffffffff0;
    pvVar6 = operator_new(uVar7);
    local_60 = uVar7 | 1;
    local_58 = uVar5;
    local_50 = pvVar6;
LAB_003374bc:
    memcpy(pvVar6,auVar8._0_8_,uVar5);
  }
  *(undefined1 *)((long)pvVar6 + uVar5) = 0;
  pvVar6 = (void *)((ulong)&local_60 | 1);
  if ((local_60 & 1) != 0) {
    pvVar6 = local_50;
  }
  pcVar1 = "None";
  if ((int)param_1[3] != 0) {
    pcVar1 = "Some";
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianMemoryPressureHandler.cpp",
               "[%s] Memory pressure changed to %s",pvVar6,pcVar1);
  if ((local_60 & 1) != 0) {
    operator_delete(local_50);
  }
  *(undefined4 *)(param_1[5] + 0xc62c) = 0;
LAB_003375d0:
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

