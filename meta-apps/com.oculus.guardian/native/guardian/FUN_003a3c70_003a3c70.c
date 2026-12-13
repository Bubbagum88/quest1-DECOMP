// libguardian.so  003a3c70  depth=0
// calls FUN_003a3978
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp"
// refs "void OVR::Guardian::GuardianSystem::InitResources(JavaVM *, jobject, const bool)"

void FUN_003a3c70(long *param_1,long param_2,long param_3,uint param_4)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  void *pvVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  char *local_88;
  undefined8 uStack_80;
  ulong local_78;
  ulong local_70;
  void *local_68;
  undefined1 auStack_60 [8];
  long local_58;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  FUN_00317c04(auStack_60,param_2,
               "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",0x86);
  param_1[4] = param_3;
  param_1[2] = param_2;
  param_1[3] = local_58;
  (**(code **)(*param_1 + 0x1a8))(param_1);
  FUN_003a3978(param_1,param_2,param_3,param_4 & 1);
  if (((long *)param_1[0xd] == (long *)0x0) ||
     (lVar2 = (**(code **)(*(long *)param_1[0xd] + 0x18))(), lVar2 == 0)) {
    local_88 = "void OVR::Guardian::GuardianSystem::InitResources(JavaVM *, jobject, const bool)";
    uStack_80 = 0x50;
    auVar6 = FUN_002e2f90(&local_88);
    uVar3 = auVar6._8_8_;
    if (0xffffffffffffffef < uVar3) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error();
    }
    if (uVar3 < 0x17) {
      pvVar4 = (void *)((ulong)&local_78 | 1);
      local_78 = CONCAT71(local_78._1_7_,(char)(auVar6._8_4_ << 1));
      if (uVar3 != 0) goto LAB_003a3db0;
    }
    else {
      uVar5 = uVar3 + 0x10 & 0xfffffffffffffff0;
      pvVar4 = operator_new(uVar5);
      local_78 = uVar5 | 1;
      local_70 = uVar3;
      local_68 = pvVar4;
LAB_003a3db0:
      memcpy(pvVar4,auVar6._0_8_,uVar3);
    }
    *(undefined1 *)((long)pvVar4 + uVar3) = 0;
    pvVar4 = (void *)((ulong)&local_78 | 1);
    if ((local_78 & 1) != 0) {
      pvVar4 = local_68;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                 "[%s] OpenXR initialization FAILED",pvVar4);
    goto LAB_003a3e5c;
  }
  local_88 = "void OVR::Guardian::GuardianSystem::InitResources(JavaVM *, jobject, const bool)";
  uStack_80 = 0x50;
  auVar6 = FUN_002e2f90(&local_88);
  uVar3 = auVar6._8_8_;
  if (0xffffffffffffffef < uVar3) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (uVar3 < 0x17) {
    pvVar4 = (void *)((ulong)&local_78 | 1);
    local_78 = CONCAT71(local_78._1_7_,(char)(auVar6._8_4_ << 1));
    if (uVar3 != 0) goto LAB_003a3e18;
  }
  else {
    uVar5 = uVar3 + 0x10 & 0xfffffffffffffff0;
    pvVar4 = operator_new(uVar5);
    local_78 = uVar5 | 1;
    local_70 = uVar3;
    local_68 = pvVar4;
LAB_003a3e18:
    memcpy(pvVar4,auVar6._0_8_,uVar3);
  }
  *(undefined1 *)((long)pvVar4 + uVar3) = 0;
  pvVar4 = (void *)((ulong)&local_78 | 1);
  if ((local_78 & 1) != 0) {
    pvVar4 = local_68;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp","[%s] SUCCESS",
               pvVar4);
LAB_003a3e5c:
  if ((local_78 & 1) != 0) {
    operator_delete(local_68);
  }
  FUN_00317c80(auStack_60);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

