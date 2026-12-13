// libguardian.so  003b724c  depth=0
// calls FUN_003b74bc
// refs "SetGuardianSystemState"

undefined8
FUN_003b724c(long *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
            undefined8 param_5,undefined8 param_6)

{
  undefined4 *puVar1;
  char *pcVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  FUN_003b5c24();
  uVar7 = ipc_GetTimestamp();
  uVar8 = ipc_GetCpuTimestamp();
  if (*(int *)((long)param_1 + 0xc) == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s","SetGuardianSystemState");
  }
  else {
    if (((DAT_00530720 & 1) == 0) && (iVar6 = __cxa_guard_acquire(&DAT_00530720), iVar6 != 0)) {
      FUN_002ca5f0(&DAT_00530708,"SetGuardianSystemState");
      __cxa_atexit(PTR__basic_string_00522d48,&DAT_00530708,&PTR_LOOP_005089e0);
      __cxa_guard_release(&DAT_00530720);
    }
    if (((DAT_00530730 & 1) == 0) && (iVar6 = __cxa_guard_acquire(&DAT_00530730), iVar6 != 0)) {
      pcVar2 = DAT_00530718;
      uVar4 = DAT_00530710;
      if ((DAT_00530708 & 1) == 0) {
        pcVar2 = &DAT_00530709;
        uVar4 = (ulong)(DAT_00530708 >> 1);
      }
      DAT_00530728 = 0x1505;
      for (; uVar4 != 0; uVar4 = uVar4 - 1) {
        DAT_00530728 = DAT_00530728 * 0x21 + (int)*pcVar2;
        pcVar2 = pcVar2 + 1;
      }
      __cxa_guard_release(&DAT_00530730);
    }
    if (((DAT_00530740 & 1) == 0) && (iVar6 = __cxa_guard_acquire(&DAT_00530740), iVar6 != 0)) {
      DAT_00530738 = FUN_003b74bc("SetGuardianSystemState");
      __cxa_guard_release(&DAT_00530740);
    }
    uVar3 = *(uint *)(param_1 + 0x10);
    uVar5 = (**(code **)(*param_1 + 0x18))(param_1);
    if (uVar3 <= uVar5) {
      uVar5 = uVar3;
    }
    puVar1 = &DAT_00530738;
    if ((uVar5 & 0xffff) < 2) {
      puVar1 = &DAT_00530728;
    }
    iVar6 = FUN_003b7510(*(undefined4 *)((long)param_1 + 0xc),*puVar1,uVar5,"SetGuardianSystemState"
                         ,uVar7,uVar8,param_2,param_3,param_4,param_5,param_6);
    if (iVar6 == 0) {
      return 1;
    }
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                        "SetGuardianSystemState");
  }
  return 0;
}

