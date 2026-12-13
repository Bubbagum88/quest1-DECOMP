// libguardian.so  003a8184  depth=0
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp"
// refs "virtual void OVR::Guardian::GuardianSystem::Suspend(JNIEnv *)"

void FUN_003a8184(long *param_1,undefined8 param_2)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  void *pvVar4;
  ulong uVar5;
  long lVar6;
  undefined1 auVar7 [16];
  char *local_80;
  undefined8 uStack_78;
  ulong local_70;
  ulong local_68;
  void *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uVar2 = (**(code **)(*param_1 + 0x50))();
  if ((uVar2 & 1) == 0) goto LAB_003a8310;
  local_80 = "virtual void OVR::Guardian::GuardianSystem::Suspend(JNIEnv *)";
  uStack_78 = 0x3d;
  auVar7 = FUN_002e2f90(&local_80);
  uVar2 = auVar7._8_8_;
  if (0xffffffffffffffef < uVar2) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (uVar2 < 0x17) {
    pvVar4 = (void *)((ulong)&local_70 | 1);
    local_70 = CONCAT71(local_70._1_7_,(char)(auVar7._8_4_ << 1));
    if (uVar2 != 0) goto LAB_003a822c;
  }
  else {
    uVar5 = uVar2 + 0x10 & 0xfffffffffffffff0;
    pvVar4 = operator_new(uVar5);
    local_70 = uVar5 | 1;
    local_68 = uVar2;
    local_60 = pvVar4;
LAB_003a822c:
    memcpy(pvVar4,auVar7._0_8_,uVar2);
  }
  *(undefined1 *)((long)pvVar4 + uVar2) = 0;
  pvVar4 = (void *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    pvVar4 = local_60;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
               "[%s] Headset sleep SUSPENDING operation",pvVar4);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  plVar3 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x118))();
  (**(code **)(*plVar3 + 0x88))(plVar3,1);
  plVar3 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x40))();
  plVar3 = (long *)(**(code **)(*plVar3 + 0x270))();
  (**(code **)(*plVar3 + 0x18))(plVar3,param_2);
  plVar3 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x40))();
  (**(code **)(*plVar3 + 0x1e8))();
  lVar6 = FUN_003e1e78();
  param_1[0x18c4] = lVar6;
  plVar3 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x68))();
  (**(code **)(*plVar3 + 8))();
LAB_003a8310:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

