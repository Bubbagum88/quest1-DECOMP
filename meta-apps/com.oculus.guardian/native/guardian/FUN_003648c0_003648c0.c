// libguardian.so  003648c0  depth=2
// calls FUN_00364a28

uint FUN_003648c0(undefined8 param_1,undefined4 param_2,undefined8 param_3,ulong param_4)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  undefined **local_c0;
  undefined2 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  ulong uStack_68;
  long local_60;
  long lStack_58;
  int local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_4c = 0;
  if ((param_4 & 1) == 0) {
    lVar3 = ipc_SetServerStateCopyBegin(param_2,&local_4c);
  }
  else {
    lVar3 = ipc_SetServerStateHistoryCopyBegin();
  }
  if (lVar3 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "UpdateServerStateValue name:\'%s\' buffer == nullptr",param_1);
    uVar2 = 0;
  }
  else {
    lStack_58 = (long)local_4c;
    local_b8 = 0;
    uStack_a8 = 0;
    local_b0 = 0;
    uStack_98 = 0;
    uStack_a0 = 0;
    uStack_88 = 0;
    local_90 = 0;
    uStack_78 = 0;
    uStack_80 = 0;
    uStack_68 = 0;
    local_70 = 0;
    local_c0 = &PTR_FUN_0050f308;
    local_60 = lVar3;
    uVar4 = FUN_00364a28(&local_c0,param_3);
    if ((uVar4 & 1) == 0) {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                          "UpdateServerStateValue: FillWriterWithValue FAILED: %s, %i",param_1,
                          local_4c);
      if ((param_4 & 1) == 0) {
        ipc_SetServerStateCopyEnd(param_2,local_60,uStack_68 & 0xffffffff);
      }
      else {
        ipc_SetServerStateHistoryCopyEnd(param_2);
      }
      uVar2 = 0;
    }
    else if ((param_4 & 1) == 0) {
      uVar2 = ipc_SetServerStateCopyEnd(param_2,local_60,uStack_68 & 0xffffffff);
    }
    else {
      uVar2 = ipc_SetServerStateHistoryCopyEnd(param_2);
    }
    FUN_002f7440(&local_c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

