// libguardian.so  003fac68  depth=1
// calls FUN_003e7e54

uint FUN_003fac68(long param_1,undefined4 param_2,undefined4 param_3,uint param_4,ulong param_5,
                 int param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 uVar8;
  long *plVar9;
  undefined8 local_b0;
  undefined8 local_a0;
  undefined8 local_98;
  undefined1 auStack_88 [4];
  undefined4 local_84;
  uint local_80 [2];
  undefined8 local_78;
  undefined1 local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  lVar3 = FUN_003e7e54();
  if (lVar3 == 0) {
LAB_003fad48:
    if ((param_5 & 1) == 0) {
      local_80[0] = 0;
      FUN_003f0170(param_2,param_3,param_4,param_6,0,0,0,0,0,0,0,local_80,param_8,param_9);
    }
  }
  else {
    if ((param_4 & 0xffff) == 1) {
      local_80[0] = 0;
      uVar4 = FUN_002f5ff8(param_7,local_80,4);
      if (((uVar4 & 1) == 0) || (*(uint *)(lVar3 + 0x18) != local_80[0])) goto LAB_003fad48;
    }
    local_80[0] = local_80[0] & 0xffffff00;
    local_78 = 0;
    local_70 = 0;
    if (param_6 == 0) {
      uVar4 = FUN_003f14e8(param_2,param_3,param_7,local_80,lVar3);
      if ((uVar4 & 1) != 0) {
        local_98 = 0;
        local_a0 = 0;
        uVar4 = 0;
        uVar5 = 0;
        goto LAB_003fadbc;
      }
    }
    else {
      local_98 = ipc_GetTimestamp();
      local_a0 = ipc_GetCpuTimestamp();
      uVar4 = FUN_003f14e8(param_2,param_3,param_7,local_80,lVar3);
      if ((uVar4 & 1) != 0) {
        uVar4 = ipc_GetTimestamp();
        uVar5 = ipc_GetCpuTimestamp();
LAB_003fadbc:
        uVar6 = ipc_PushRpcTracingContext(param_6 == 3,uVar5 ^ uVar4);
        plVar9 = *(long **)(param_1 + 0xa0);
        if (plVar9 == (long *)0x0) {
          plVar9 = *(long **)(param_1 + 0x70);
          if (plVar9 == (long *)0x0) {
            plVar9 = *(long **)(param_1 + 0x40);
            uVar2 = 0;
            if (plVar9 == (long *)0x0) goto LAB_003fae44;
            uVar7 = (**(code **)(*plVar9 + 0x30))(plVar9,local_80,auStack_88);
          }
          else {
            local_84 = param_3;
            uVar7 = (**(code **)(*plVar9 + 0x30))(plVar9,&local_84,local_80,auStack_88);
          }
        }
        else {
          local_84 = param_3;
          uVar7 = (**(code **)(*plVar9 + 0x30))(plVar9,&local_84,local_80,auStack_88);
        }
        if ((uVar7 & 1) != 0) {
          if (param_6 == 0) {
            local_b0 = 0;
            uVar8 = 0;
          }
          else {
            local_b0 = ipc_GetTimestamp();
            uVar8 = ipc_GetCpuTimestamp();
          }
          ipc_PopRpcTracingContext();
          if ((param_5 & 1) == 0) {
            uVar2 = FUN_003f65c0(param_2,param_3,param_4,param_6,local_98,uVar4,local_b0,local_a0,
                                 uVar5,uVar8,uVar6,auStack_88,param_8,param_9);
          }
          else {
            uVar2 = 1;
          }
          goto LAB_003fae44;
        }
      }
    }
  }
  uVar2 = 0;
LAB_003fae44:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

