// libguardian.so  003f5bec  depth=2
// calls FUN_003e74d4

undefined4
FUN_003f5bec(int param_1,undefined4 param_2,undefined2 param_3,uint param_4,undefined8 param_5,
            undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9,
            undefined8 param_10,undefined8 param_11,undefined8 param_12,code *param_13,
            undefined8 param_14)

{
  long lVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  long *plVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  ulong local_108;
  undefined **local_100;
  undefined2 local_f8;
  undefined4 *local_f0;
  undefined4 *puStack_e8;
  undefined8 uStack_e0;
  undefined4 *local_d8;
  undefined4 *local_d0;
  undefined8 uStack_c8;
  undefined4 *local_c0;
  undefined4 *puStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  void *local_a0;
  void *local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined2 local_6c [2];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  local_88 = param_7;
  local_80 = param_6;
  uStack_78 = param_5;
  local_6c[0] = param_3;
  plVar9 = (long *)FUN_003e74d4();
  local_f8 = 0;
  local_98 = (void *)0x0;
  uStack_90 = 0;
  puStack_e8 = (undefined4 *)0x0;
  local_f0 = (undefined4 *)0x0;
  local_d8 = (undefined4 *)0x0;
  uStack_e0 = 0;
  uStack_c8 = 0;
  local_d0 = (undefined4 *)0x0;
  puStack_b8 = (undefined4 *)0x0;
  local_c0 = (undefined4 *)0x0;
  uStack_a8 = 0;
  local_b0 = 0;
  local_100 = &PTR_FUN_0050f218;
  local_a0 = (void *)0x0;
  uVar10 = FUN_002f5ff8(&local_100,local_6c,2);
  if ((((uVar10 & 1) == 0) || (uVar10 = FUN_002f5ff8(&local_100,plVar9 + 3,4), (uVar10 & 1) == 0))
     || (uVar10 = (**(code **)(*plVar9 + 0x28))(plVar9,param_12,&local_100), (uVar10 & 1) == 0)) {
LAB_003f5f78:
    uVar8 = 0;
  }
  else {
    puVar3 = local_f0;
    puVar4 = puStack_e8;
    puVar5 = local_d0;
    if (param_4 != 0) {
      local_108 = ipc_GetTimestamp();
      uVar11 = ipc_GetCpuTimestamp();
      local_110 = ipc_GetCpuDurationNs(param_8,param_9);
      local_118 = ipc_GetCpuDurationNs(param_9,param_10);
      local_120 = ipc_GetCpuDurationNs(param_10,uVar11);
      uVar10 = FUN_002f5ff8(&local_100,&uStack_78,8);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003f5d40 with catch @ 003f5d0c
                        */
                    /* try { // try from 003f5d38 to 004f5d3f has its CatchHandler @ 003f5dd4 */
                    /* try { // try from 003f5d40 to 004f5e07 has its CatchHandler @ 003f5d0c */
      if ((((((uVar10 & 1) == 0) ||
            (uVar10 = FUN_002f5ff8(&local_100,&local_80,8), (uVar10 & 1) == 0)) ||
           ((uVar10 = FUN_002f5ff8(&local_100,&local_88,8), (uVar10 & 1) == 0 ||
            (uVar10 = FUN_002f5ff8(&local_100,&local_108,8), (uVar10 & 1) == 0)))) ||
          (((param_4 & 0xfffffffe) == 2 &&
           (((uVar10 = FUN_002f5ff8(&local_100,&local_110,8), (uVar10 & 1) == 0 ||
             (uVar10 = FUN_002f5ff8(&local_100,&local_118,8), (uVar10 & 1) == 0)) ||
            (uVar10 = FUN_002f5ff8(&local_100,&local_120,8), (uVar10 & 1) == 0)))))) ||
         ((puVar3 = local_f0, puVar4 = puStack_e8, puVar5 = local_d0, param_4 == 3 &&
          (uVar10 = FUN_002f5ff8(&local_100,&param_11,8), puVar3 = local_f0, puVar4 = puStack_e8,
          puVar5 = local_d0, (uVar10 & 1) == 0)))) goto LAB_003f5f78;
    }
    for (; puVar7 = puStack_e8, bVar2 = puVar3 != puStack_e8, puStack_e8 = puVar4, local_d0 = puVar5
        , puVar4 = puStack_b8, puVar6 = local_d8, bVar2; puVar3 = puVar3 + 4) {
      if (**(int **)(puVar3 + 2) == -1) {
        local_108 = local_108 & 0xffffffff00000000;
        FUN_002f604c(&local_100,puVar3[1],&local_108,4,0,0);
      }
      else {
        if (param_1 == 0) {
          uVar8 = ipc_SetFdAsClient(param_2,0,**(int **)(puVar3 + 2));
        }
        else {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003f5d38 with catch @ 003f5dd4
                        */
          uVar8 = ipc_SetFdAsServer(param_1,param_2,0);
        }
        *puVar3 = uVar8;
        FUN_002f604c(&local_100,puVar3[1],puVar3,4,0,0);
      }
      puVar4 = puStack_e8;
      puVar5 = local_d0;
      puStack_e8 = puVar7;
    }
    for (; puStack_b8 = puVar4, puVar3 = local_c0, puVar6 != puVar5; puVar6 = puVar6 + 4) {
      if (**(long **)(puVar6 + 2) == 0) {
        local_108 = local_108 & 0xffffffff00000000;
        FUN_002f604c(&local_100,puVar6[1],&local_108,4,0,0);
      }
      else {
        if (param_1 == 0) {
          uVar8 = ipc_SetSurfaceAsClient(param_2,0,**(long **)(puVar6 + 2));
        }
        else {
          uVar8 = ipc_SetSurfaceAsServer(param_1,param_2,0);
        }
        *puVar6 = uVar8;
        FUN_002f604c(&local_100,puVar6[1],puVar6,4,0,0);
      }
                    /* try { // try from 003f5ec4 to 004f5f3f has its CatchHandler @ 003f5ec4
                       catch() { ... } // from try @ 003f5ec4 with catch @ 003f5ec4
                       catch() { ... } // from try @ 003f5fc8 with catch @ 003f5ec4 */
      puVar4 = puStack_b8;
    }
    for (; puVar3 != puVar4; puVar3 = puVar3 + 4) {
      if (**(long **)(puVar3 + 2) == 0) {
        local_108 = local_108 & 0xffffffff00000000;
        FUN_002f604c(&local_100,puVar3[1],&local_108,4,0,0);
      }
      else {
        if (param_1 == 0) {
          uVar8 = ipc_SetBinderAsClient(param_2,0,**(long **)(puVar3 + 2));
        }
        else {
          uVar8 = ipc_SetBinderAsServer(param_1,param_2,0);
        }
        *puVar3 = uVar8;
                    /* try { // try from 003f5f40 to 004f5fc7 has its CatchHandler @ 003f5fcc */
        FUN_002f604c(&local_100,puVar3[1],puVar3,4,0,0);
      }
    }
    (*param_13)(param_14,local_a0,(int)local_98 - (int)local_a0);
    uVar8 = 1;
  }
  local_100 = &PTR_FUN_0050f218;
  if (local_a0 != (void *)0x0) {
    local_98 = local_a0;
    operator_delete(local_a0);
  }
  FUN_002f7440(&local_100);
  if (*(long *)(lVar1 + 0x28) == local_68) {
                    /* try { // try from 003f5fc8 to 004f5ff7 has its CatchHandler @ 003f5ec4 */
    return uVar8;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 003f5f40 with catch @ 003f5fcc */
  __stack_chk_fail();
}

