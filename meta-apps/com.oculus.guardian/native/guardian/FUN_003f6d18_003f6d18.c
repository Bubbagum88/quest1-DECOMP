// libguardian.so  003f6d18  depth=1
// calls FUN_003e70b8

uint FUN_003f6d18(long param_1,undefined4 param_2,undefined4 param_3,uint param_4,ulong param_5,
                 int param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 uVar6;
  long *plVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 local_120;
  undefined8 local_110;
  undefined8 local_108;
  undefined1 auStack_f8 [4];
  undefined4 local_f4;
  ulong local_f0 [2];
  void *local_e0;
  ulong uStack_d8;
  undefined8 uStack_d0;
  void *local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  byte local_90 [16];
  void *local_80;
  undefined1 local_77;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  lVar3 = FUN_003e70b8();
  if (lVar3 == 0) {
LAB_003f6df0:
    if ((param_5 & 1) == 0) {
                    /* try { // try from 003f6e20 to 004f6e9b has its CatchHandler @ 003f6e20
                       catch() { ... } // from try @ 003f6e20 with catch @ 003f6e20
                       catch() { ... } // from try @ 003f6f24 with catch @ 003f6e20 */
      local_f0[0] = local_f0[0] & 0xffffffff00000000;
      FUN_003f0170(param_2,param_3,param_4,param_6,0,0,0,0,0,0,0,local_f0,param_8,param_9);
    }
    uVar2 = 0;
    goto LAB_003f6f48;
  }
  if ((param_4 & 0xffff) == 1) {
    local_f0[0] = local_f0[0] & 0xffffffff00000000;
    uVar4 = FUN_002f5ff8(param_7,local_f0,4);
    if (((uVar4 & 1) == 0) || (*(int *)(lVar3 + 0x18) != (int)local_f0[0])) goto LAB_003f6df0;
  }
  local_a0 = 0;
  uStack_b8 = 0;
  local_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_d8 = 0;
  local_e0 = (void *)0x0;
  local_c8 = (void *)0x0;
  uStack_d0 = 0;
  local_f0[1] = 0;
  local_f0[0] = 0;
  FUN_002ca5f0(local_90,"-1");
  local_77 = 1;
  if (param_6 == 0) {
    local_110 = 0;
    local_108 = 0;
  }
  else {
    local_108 = ipc_GetTimestamp();
    local_110 = ipc_GetCpuTimestamp();
  }
  uVar4 = FUN_003f14e8(param_2,param_3,param_7,local_f0,lVar3);
  if ((uVar4 & 1) == 0) {
LAB_003f6f14:
    uVar2 = 0;
  }
  else {
    if (param_6 == 0) {
      uVar4 = 0;
      uVar5 = 0;
    }
    else {
      uVar4 = ipc_GetTimestamp();
      uVar5 = ipc_GetCpuTimestamp();
    }
    uVar6 = ipc_PushRpcTracingContext(param_6 == 3,uVar5 ^ uVar4);
    plVar7 = *(long **)(param_1 + 0xa0);
    if (plVar7 == (long *)0x0) {
      plVar7 = *(long **)(param_1 + 0x70);
      if (plVar7 == (long *)0x0) {
        plVar7 = *(long **)(param_1 + 0x40);
        if (plVar7 == (long *)0x0) goto LAB_003f6f14;
        uVar8 = (**(code **)(*plVar7 + 0x30))(plVar7,local_f0,auStack_f8);
      }
      else {
        local_f4 = param_3;
        uVar8 = (**(code **)(*plVar7 + 0x30))(plVar7,&local_f4,local_f0,auStack_f8);
      }
    }
    else {
                    /* try { // try from 003f6e9c to 004f6f23 has its CatchHandler @ 003f6f28 */
      local_f4 = param_3;
      uVar8 = (**(code **)(*plVar7 + 0x30))(plVar7,&local_f4,local_f0,auStack_f8);
    }
    if ((uVar8 & 1) == 0) goto LAB_003f6f14;
    if (param_6 == 0) {
      local_120 = 0;
      uVar9 = 0;
    }
    else {
      local_120 = ipc_GetTimestamp();
      uVar9 = ipc_GetCpuTimestamp();
    }
    ipc_PopRpcTracingContext();
    if ((param_5 & 1) == 0) {
      uVar2 = FUN_003f7030(param_2,param_3,param_4,param_6,local_108,uVar4,local_120,local_110,uVar5
                           ,uVar9,uVar6,auStack_f8,param_8,param_9);
    }
    else {
      uVar2 = 1;
    }
  }
  if ((local_90[0] & 1) != 0) {
                    /* try { // try from 003f6f24 to 004f6f53 has its CatchHandler @ 003f6e20 */
    operator_delete(local_80);
  }
                    /* catch() { ... } // from try @ 003f6e9c with catch @ 003f6f28 */
  if ((uStack_d8 & 1) != 0) {
    operator_delete(local_c8);
  }
  if ((local_f0[0] & 1) != 0) {
    operator_delete(local_e0);
  }
LAB_003f6f48:
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

