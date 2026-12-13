// libguardian.so  003b7510  depth=2
// calls FUN_003b78c0

undefined4
FUN_003b7510(undefined4 param_1,undefined4 param_2,uint param_3,undefined8 param_4,ulong param_5,
            ulong param_6,undefined8 param_7,undefined8 param_8,int param_9,undefined8 param_10,
            char param_11)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined **local_2100;
  undefined2 local_20f8;
  undefined8 local_20f0;
  undefined8 uStack_20e8;
  undefined8 uStack_20e0;
  undefined8 uStack_20d8;
  undefined8 local_20d0;
  undefined8 uStack_20c8;
  undefined8 uStack_20c0;
  undefined8 uStack_20b8;
  undefined8 local_20b0;
  undefined8 uStack_20a8;
  void *local_20a0;
  void *local_2098;
  undefined8 uStack_2090;
  undefined **local_2088;
  undefined1 auStack_2080 [8192];
  undefined1 *local_80;
  undefined8 local_78;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  lVar4 = FUN_00361954();
  if (lVar4 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(644): \"CallServerRPC: Unknown response type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (((DAT_00530750 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_00530750), iVar3 != 0)) {
    DAT_00530748 = FUN_003b6068();
    __cxa_guard_release(&DAT_00530750);
  }
  if (((DAT_00530760 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_00530760), iVar3 != 0)) {
    DAT_00530758 = *(int *)(lVar4 + 0x18) == *(int *)(DAT_00530748 + 0x18);
    __cxa_guard_release(&DAT_00530760);
  }
  if (((param_3 & 0xffff) < 2) && (DAT_00530758 != '\0')) {
    uVar2 = 8;
    goto LAB_003b7780;
  }
  if ((param_3 & 0xffff) < 4) {
    uVar5 = ipc_IsThisRpcSampled(param_5);
    if ((uVar5 & 1) == 0) goto LAB_003b7624;
    iVar3 = 1;
    if (2 < (param_3 & 0xffff)) {
      iVar3 = 2;
    }
  }
  else if ((param_9 == 0) ||
          (((param_9 != 1 && (uVar5 = ipc_IsRpcTracingForbidden(), (uVar5 & 1) == 0)) &&
           ((uVar5 = ipc_IsRpcTracingActive(), (uVar5 & 1) != 0 ||
            (uVar5 = ipc_IsThisRpcSampled(param_5), (uVar5 & 1) != 0)))))) {
    if (param_11 == '\0') {
      ipc_GetCurrentCallId(param_6 ^ param_5);
      iVar3 = 3;
    }
    else {
      iVar3 = 3;
    }
  }
  else {
LAB_003b7624:
    iVar3 = 0;
  }
  local_20f8 = 0;
  uStack_20e8 = 0;
  local_20f0 = 0;
  uStack_20d8 = 0;
  uStack_20e0 = 0;
  uStack_20c8 = 0;
  local_20d0 = 0;
  uStack_20b8 = 0;
  uStack_20c0 = 0;
  uStack_20a8 = 0;
  local_20b0 = 0;
  local_2100 = &PTR_FUN_0050f218;
  local_2098 = (void *)0x0;
  uStack_2090 = 0;
  local_20a0 = (void *)0x0;
  uVar5 = FUN_003b78c0(param_1,param_2,param_3,DAT_00530758,iVar3,param_7,&local_2100);
  if ((uVar5 & 1) == 0) {
    uVar2 = 2;
  }
  else {
    if (iVar3 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = ipc_GetCpuTimestamp();
    }
    if (DAT_00530758 == '\0') {
      local_2088 = &PTR_FUN_0050afe8;
      local_78 = 0;
      local_80 = auStack_2080;
      uVar5 = ipc_CallServerRPC2(param_1,local_20a0,(int)local_2098 - (int)local_20a0,&local_2088);
      if ((uVar5 & 1) == 0) {
        uVar2 = 3;
      }
      else {
        uVar2 = FUN_003b635c(param_1,param_3,iVar3,param_4,param_5,param_6,uVar6);
      }
      local_2088 = &PTR_FUN_0050afe8;
      if ((local_80 != auStack_2080) && (local_80 != (undefined1 *)0x0)) {
        operator_delete__(local_80);
      }
    }
    else {
      uVar5 = ipc_CallServerOneWayRPC(param_1,local_20a0,(int)local_2098 - (int)local_20a0);
      uVar2 = 0;
      if ((uVar5 & 1) == 0) {
        uVar2 = 3;
      }
    }
  }
  local_2100 = &PTR_FUN_0050f218;
  if (local_20a0 != (void *)0x0) {
    local_2098 = local_20a0;
    operator_delete(local_20a0);
  }
  FUN_002f7440(&local_2100);
LAB_003b7780:
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar2;
}

