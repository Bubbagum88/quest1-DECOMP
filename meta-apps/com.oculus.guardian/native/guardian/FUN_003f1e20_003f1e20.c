// libguardian.so  003f1e20  depth=1
// calls FUN_003e7cd8

uint FUN_003f1e20(long param_1,undefined4 param_2,undefined4 param_3,uint param_4,ulong param_5,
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
  undefined8 local_a8;
  undefined8 local_98;
  undefined8 local_90;
  undefined1 auStack_80 [8];
  ulong local_78;
  undefined4 local_6c;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  lVar3 = FUN_003e7cd8();
  if (lVar3 == 0) {
LAB_003f1ecc:
    if ((param_5 & 1) == 0) {
                    /* try { // try from 003f1eec to 004f1eff has its CatchHandler @ 003f1fd4 */
      local_78 = local_78 & 0xffffffff00000000;
                    /* try { // try from 003f1f00 to 004f20c3 has its CatchHandler @ 003f1c58 */
      FUN_003f0170(param_2,param_3,param_4,param_6,0,0,0,0,0,0,0,&local_78,param_8,param_9);
    }
  }
  else {
    if ((param_4 & 0xffff) == 1) {
      local_78 = local_78 & 0xffffffff00000000;
      uVar4 = FUN_002f5ff8(param_7,&local_78,4);
      if (((uVar4 & 1) == 0) || (*(int *)(lVar3 + 0x18) != (int)local_78)) goto LAB_003f1ecc;
    }
    local_78 = 0;
    if (param_6 == 0) {
      local_98 = 0;
      local_90 = 0;
    }
    else {
      local_90 = ipc_GetTimestamp();
      local_98 = ipc_GetCpuTimestamp();
    }
    uVar4 = FUN_003f14e8(param_2,param_3,param_7,&local_78,lVar3);
    if ((uVar4 & 1) != 0) {
      if (param_6 == 0) {
        uVar4 = 0;
        uVar5 = 0;
      }
      else {
        uVar4 = ipc_GetTimestamp();
        uVar5 = ipc_GetCpuTimestamp();
      }
      uVar6 = ipc_PushRpcTracingContext(param_6 == 3,uVar5 ^ uVar4);
      plVar9 = *(long **)(param_1 + 0xa0);
      if (plVar9 == (long *)0x0) {
        plVar9 = *(long **)(param_1 + 0x70);
        if (plVar9 == (long *)0x0) {
          plVar9 = *(long **)(param_1 + 0x40);
          uVar2 = 0;
          if (plVar9 == (long *)0x0) goto LAB_003f1fdc;
          uVar7 = (**(code **)(*plVar9 + 0x30))(plVar9,&local_78,auStack_80);
        }
        else {
          local_6c = param_3;
          uVar7 = (**(code **)(*plVar9 + 0x30))(plVar9,&local_6c,&local_78,auStack_80);
                    /* catch() { ... } // from try @ 003f1eec with catch @ 003f1fd4 */
        }
      }
      else {
        local_6c = param_3;
        uVar7 = (**(code **)(*plVar9 + 0x30))(plVar9,&local_6c,&local_78,auStack_80);
      }
      if ((uVar7 & 1) != 0) {
        if (param_6 == 0) {
          local_a8 = 0;
          uVar8 = 0;
        }
        else {
          local_a8 = ipc_GetTimestamp();
          uVar8 = ipc_GetCpuTimestamp();
        }
        ipc_PopRpcTracingContext();
        if ((param_5 & 1) == 0) {
          uVar2 = FUN_003f208c(param_2,param_3,param_4,param_6,local_90,uVar4,local_a8,local_98,
                               uVar5,uVar8,uVar6,auStack_80,param_8,param_9);
        }
        else {
          uVar2 = 1;
        }
        goto LAB_003f1fdc;
      }
    }
  }
  uVar2 = 0;
LAB_003f1fdc:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

