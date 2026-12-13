// libguardian.so  003b7b34  depth=0
// calls FUN_003b7da4
// refs "SetGuardianPolygon"

undefined8
FUN_003b7b34(long *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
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
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s","SetGuardianPolygon");
  }
  else {
    if (((DAT_00530780 & 1) == 0) && (iVar6 = __cxa_guard_acquire(&DAT_00530780), iVar6 != 0)) {
      FUN_002ca5f0(&DAT_00530768,"SetGuardianPolygon");
      __cxa_atexit(PTR__basic_string_00522d48,&DAT_00530768,&PTR_LOOP_005089e0);
      __cxa_guard_release(&DAT_00530780);
    }
    if (((DAT_00530790 & 1) == 0) && (iVar6 = __cxa_guard_acquire(&DAT_00530790), iVar6 != 0)) {
      pcVar2 = DAT_00530778;
      uVar4 = DAT_00530770;
      if ((DAT_00530768 & 1) == 0) {
        pcVar2 = &DAT_00530769;
        uVar4 = (ulong)(DAT_00530768 >> 1);
      }
      DAT_00530788 = 0x1505;
      for (; uVar4 != 0; uVar4 = uVar4 - 1) {
        DAT_00530788 = DAT_00530788 * 0x21 + (int)*pcVar2;
        pcVar2 = pcVar2 + 1;
      }
      __cxa_guard_release(&DAT_00530790);
    }
    if (((DAT_005307a0 & 1) == 0) && (iVar6 = __cxa_guard_acquire(&DAT_005307a0), iVar6 != 0)) {
      DAT_00530798 = FUN_003b7da4("SetGuardianPolygon");
      __cxa_guard_release(&DAT_005307a0);
    }
    uVar3 = *(uint *)(param_1 + 0x10);
    uVar5 = (**(code **)(*param_1 + 0x18))(param_1);
    if (uVar3 <= uVar5) {
      uVar5 = uVar3;
    }
    puVar1 = &DAT_00530798;
    if ((uVar5 & 0xffff) < 2) {
      puVar1 = &DAT_00530788;
    }
    iVar6 = FUN_003b7df8(*(undefined4 *)((long)param_1 + 0xc),*puVar1,uVar5,"SetGuardianPolygon",
                         uVar7,uVar8,param_2,param_3,param_4,param_5,param_6);
    if (iVar6 == 0) {
      return 1;
    }
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                        "SetGuardianPolygon");
  }
  return 0;
}

