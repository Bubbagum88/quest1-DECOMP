// libguardian.so  003a8364  depth=0
// calls FUN_003a7254
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp"
// refs "virtual void OVR::Guardian::GuardianSystem::Resume(JNIEnv *)"

void FUN_003a8364(long *param_1,undefined8 param_2)

{
  long lVar1;
  ulong uVar2;
  undefined8 *puVar3;
  long *plVar4;
  void *pvVar5;
  ulong uVar6;
  double dVar7;
  double dVar8;
  undefined1 auVar9 [16];
  char *local_90;
  undefined8 uStack_88;
  ulong local_80;
  ulong local_78;
  void *local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar2 = (**(code **)(*param_1 + 0x50))();
  if ((uVar2 & 1) == 0) goto LAB_003a852c;
  puVar3 = (undefined8 *)(**(code **)(*(long *)param_1[0xb] + 0x68))();
  (**(code **)*puVar3)();
  dVar7 = (double)FUN_003e1e78();
  param_1[0x18c3] = (long)dVar7;
  plVar4 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x118))();
  (**(code **)(*plVar4 + 0x88))(plVar4,0);
  *(undefined1 *)(param_1 + 0x1d) = 0;
  plVar4 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x40))();
  plVar4 = (long *)(**(code **)(*plVar4 + 0x270))();
  (**(code **)(*plVar4 + 0x10))(plVar4,param_2,param_1[0x1f]);
  dVar7 = (double)param_1[0x18c3];
  dVar8 = (double)param_1[0x18c4];
  local_90 = "virtual void OVR::Guardian::GuardianSystem::Resume(JNIEnv *)";
  uStack_88 = 0x3c;
  auVar9 = FUN_002e2f90(&local_90);
  uVar2 = auVar9._8_8_;
  if (0xffffffffffffffef < uVar2) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  dVar7 = dVar7 - dVar8;
  if (uVar2 < 0x17) {
    pvVar5 = (void *)((ulong)&local_80 | 1);
    local_80 = CONCAT71(local_80._1_7_,(char)(auVar9._8_4_ << 1));
    if (uVar2 != 0) goto LAB_003a8498;
  }
  else {
    uVar6 = uVar2 + 0x10 & 0xfffffffffffffff0;
    pvVar5 = operator_new(uVar6);
    local_80 = uVar6 | 1;
    local_78 = uVar2;
    local_70 = pvVar5;
LAB_003a8498:
    memcpy(pvVar5,auVar9._0_8_,uVar2);
  }
  *(undefined1 *)((long)pvVar5 + uVar2) = 0;
  pvVar5 = (void *)((ulong)&local_80 | 1);
  if ((local_80 & 1) != 0) {
    pvVar5 = local_70;
  }
  FUN_002d140c(dVar7,4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
               "[%s] RESUMING operation. Headset waking up. Seconds elapsed: %2.2lf",pvVar5);
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
  dVar8 = DAT_0020f700;
  param_1[0x18c4] = 0;
  if (dVar8 <= dVar7) {
    FUN_003a7254(param_1);
  }
  plVar4 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x40))();
  (**(code **)(*plVar4 + 0x80))(plVar4,1);
LAB_003a852c:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

