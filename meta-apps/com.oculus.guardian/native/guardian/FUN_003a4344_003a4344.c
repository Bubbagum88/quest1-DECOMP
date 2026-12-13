// libguardian.so  003a4344  depth=0
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp"
// refs "virtual void OVR::Guardian::GuardianSystem::ShutdownResources()"

void FUN_003a4344(long *param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  ulong __n;
  void *pvVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  char *local_88;
  undefined8 uStack_80;
  ulong local_78;
  ulong local_70;
  void *local_68;
  undefined1 auStack_60 [24];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if ((long *)param_1[0xc] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xc] + 8))();
    param_1[0xc] = 0;
  }
  lVar3 = (**(code **)(*(long *)param_1[0xb] + 0x98))();
  if (lVar3 != 0) {
    plVar4 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x98))();
    (**(code **)(*plVar4 + 8))();
  }
  plVar4 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x58))();
  plVar4 = (long *)(**(code **)(*plVar4 + 0x140))();
  iVar2 = (**(code **)(*plVar4 + 0x10))();
  if (iVar2 != 1) {
    plVar4 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x58))();
    plVar4 = (long *)(**(code **)(*plVar4 + 0x140))();
    uVar5 = (**(code **)(*(long *)param_1[0xd] + 0x20))((long *)param_1[0xd]);
    (**(code **)(*plVar4 + 0x20))(plVar4,uVar5);
    *(undefined1 *)((long)param_1 + 0x14c) = 0;
  }
  if ((long *)param_1[0xd] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xd] + 0x10))();
    (*(code *)**(undefined8 **)param_1[0xd])();
  }
  (**(code **)(*param_1 + 0x1b0))(param_1);
  FUN_00317c04(auStack_60,param_1[2],
               "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",0xfe);
  local_88 = "virtual void OVR::Guardian::GuardianSystem::ShutdownResources()";
  uStack_80 = 0x3f;
  auVar8 = FUN_002e2f90(&local_88);
  __n = auVar8._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar6 = (void *)((ulong)&local_78 | 1);
    local_78 = CONCAT71(local_78._1_7_,(char)(auVar8._8_4_ << 1));
    if (__n == 0) goto LAB_003a44f4;
  }
  else {
    uVar7 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar6 = operator_new(uVar7);
    local_78 = uVar7 | 1;
    local_70 = __n;
    local_68 = pvVar6;
  }
  memcpy(pvVar6,auVar8._0_8_,__n);
LAB_003a44f4:
  *(undefined1 *)((long)pvVar6 + __n) = 0;
  pvVar6 = (void *)((ulong)&local_78 | 1);
  if ((local_78 & 1) != 0) {
    pvVar6 = local_68;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp","[%s] SUCCESS",
               pvVar6);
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

