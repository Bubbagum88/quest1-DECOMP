// libguardian.so  002f343c  depth=0
// calls FUN_0030a8dc
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianContext.cpp"
// refs "virtual void OVR::Guardian::GuardianContext::InitializeGkAndSysPropAndWaitForDeviceConfigSubscribe()"

void FUN_002f343c(long *param_1)

{
  char *pcVar1;
  long lVar2;
  int iVar3;
  long *plVar4;
  ulong uVar5;
  undefined8 uVar6;
  void *pvVar7;
  ulong uVar8;
  double dVar9;
  double dVar10;
  undefined1 auVar11 [16];
  char *local_90;
  undefined8 uStack_88;
  ulong local_80;
  ulong local_78;
  void *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  FUN_0030a7e8(param_1[8],param_1);
  FUN_0030a8dc(param_1[9],param_1[8]);
  dVar9 = (double)FUN_003e1e78();
  plVar4 = (long *)(**(code **)(*param_1 + 0x28))(param_1);
  uVar5 = (**(code **)(*plVar4 + 0x20))();
  dVar10 = 0.0;
  if ((uVar5 & 1) == 0) {
    do {
      iVar3 = usleep(250000);
      dVar10 = (double)FUN_003e1e78(iVar3);
      plVar4 = (long *)(**(code **)(*param_1 + 0x28))(param_1);
      (**(code **)(*plVar4 + 0x40))();
      if (10.0 <= dVar10 - dVar9) break;
      plVar4 = (long *)(**(code **)(*param_1 + 0x28))(param_1);
      uVar5 = (**(code **)(*plVar4 + 0x20))();
    } while ((uVar5 & 1) == 0);
    dVar10 = (double)(float)(dVar10 - dVar9);
  }
  local_90 = 
  "virtual void OVR::Guardian::GuardianContext::InitializeGkAndSysPropAndWaitForDeviceConfigSubscribe()"
  ;
  uStack_88 = 100;
  auVar11 = FUN_002e2f90(&local_90);
  uVar5 = auVar11._8_8_;
  if (0xffffffffffffffef < uVar5) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (uVar5 < 0x17) {
    pvVar7 = (void *)((ulong)&local_80 | 1);
    local_80 = CONCAT71(local_80._1_7_,(char)(auVar11._8_4_ << 1));
    if (uVar5 == 0) goto LAB_002f3588;
  }
  else {
    uVar8 = uVar5 + 0x10 & 0xfffffffffffffff0;
    pvVar7 = operator_new(uVar8);
    local_80 = uVar8 | 1;
    local_78 = uVar5;
    local_70 = pvVar7;
  }
  memcpy(pvVar7,auVar11._0_8_,uVar5);
LAB_002f3588:
  *(undefined1 *)((long)pvVar7 + uVar5) = 0;
  pvVar7 = (void *)((ulong)&local_80 | 1);
  if ((local_80 & 1) != 0) {
    pvVar7 = local_70;
  }
  plVar4 = (long *)(**(code **)(*param_1 + 0x28))(param_1);
  uVar5 = (**(code **)(*plVar4 + 0x20))();
  pcVar1 = "successful";
  if ((uVar5 & 1) == 0) {
    pcVar1 = "unsuccessful";
  }
  FUN_002d140c(dVar10,4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianContext.cpp",
               "[%s] Waited for %f seconds for DeviceConfig Subscribe. Subscribe was %s",pvVar7,
               pcVar1);
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
  plVar4 = (long *)(**(code **)(*param_1 + 0x28))(param_1);
  (**(code **)(*plVar4 + 0x28))();
  uVar6 = FUN_002cd194();
  FUN_002fea20(uVar6,"Done Waiting for DeviceConfig Subscribe");
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

