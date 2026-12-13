// libguardian.so  003f1268  depth=1
// calls FUN_003e7cd8

uint FUN_003f1268(long param_1,undefined4 param_2,undefined4 param_3,uint param_4,ulong param_5,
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
  undefined1 auStack_7c [4];
  ulong local_78;
  undefined4 local_6c;
  long local_68;
  
                    /* try { // try from 003f1278 to 004f1283 has its CatchHandler @ 003f18cc */
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 003f1294 to 004f129f has its CatchHandler @ 003f18c8 */
                    /* try { // try from 003f12b4 to 004f12bf has its CatchHandler @ 003f18c4 */
  lVar3 = FUN_003e7cd8();
  if (lVar3 == 0) {
LAB_003f1340:
    if ((param_5 & 1) == 0) {
                    /* try { // try from 003f1348 to 004f1353 has its CatchHandler @ 003f18b0 */
                    /* try { // try from 003f1368 to 004f1373 has its CatchHandler @ 003f18ac */
      local_78 = local_78 & 0xffffffff00000000;
      FUN_003f0170(param_2,param_3,param_4,param_6,0,0,0,0,0,0,0,&local_78,param_8,param_9);
                    /* try { // try from 003f1384 to 004f138f has its CatchHandler @ 003f18a8 */
    }
  }
  else {
    if ((param_4 & 0xffff) == 1) {
                    /* try { // try from 003f12d0 to 004f12db has its CatchHandler @ 003f18c0 */
      local_78 = local_78 & 0xffffffff00000000;
      uVar4 = FUN_002f5ff8(param_7,&local_78,4);
                    /* try { // try from 003f12f0 to 004f12fb has its CatchHandler @ 003f18bc */
      if (((uVar4 & 1) == 0) || (*(int *)(lVar3 + 0x18) != (int)local_78)) goto LAB_003f1340;
    }
    local_78 = 0;
    if (param_6 == 0) {
      uVar4 = FUN_003f14e8(param_2,param_3,param_7,&local_78,lVar3);
      if ((uVar4 & 1) != 0) {
                    /* try { // try from 003f13a4 to 004f13af has its CatchHandler @ 003f18a4 */
        local_98 = 0;
        local_90 = 0;
        uVar4 = 0;
        uVar5 = 0;
        goto LAB_003f13b0;
      }
    }
    else {
      local_90 = ipc_GetTimestamp();
      local_98 = ipc_GetCpuTimestamp();
                    /* try { // try from 003f130c to 004f1317 has its CatchHandler @ 003f18b8 */
      uVar4 = FUN_003f14e8(param_2,param_3,param_7,&local_78,lVar3);
      if ((uVar4 & 1) != 0) {
                    /* try { // try from 003f132c to 004f1337 has its CatchHandler @ 003f18b4 */
        uVar4 = ipc_GetTimestamp();
        uVar5 = ipc_GetCpuTimestamp();
LAB_003f13b0:
        uVar6 = ipc_PushRpcTracingContext(param_6 == 3,uVar5 ^ uVar4);
                    /* try { // try from 003f13c0 to 004f13cb has its CatchHandler @ 003f18a0 */
        plVar9 = *(long **)(param_1 + 0xa0);
        if (plVar9 == (long *)0x0) {
          plVar9 = *(long **)(param_1 + 0x70);
          if (plVar9 == (long *)0x0) {
            plVar9 = *(long **)(param_1 + 0x40);
            uVar2 = 0;
            if (plVar9 == (long *)0x0) goto LAB_003f1438;
                    /* try { // try from 003f14d0 to 004f14db has its CatchHandler @ 003f187c */
            uVar7 = (**(code **)(*plVar9 + 0x30))(plVar9,&local_78,auStack_7c);
          }
          else {
                    /* try { // try from 003f141c to 004f1427 has its CatchHandler @ 003f1894 */
            local_6c = param_3;
            uVar7 = (**(code **)(*plVar9 + 0x30))(plVar9,&local_6c,&local_78,auStack_7c);
          }
        }
        else {
                    /* try { // try from 003f13e0 to 004f13eb has its CatchHandler @ 003f189c */
          local_6c = param_3;
          uVar7 = (**(code **)(*plVar9 + 0x30))(plVar9,&local_6c,&local_78,auStack_7c);
        }
        if ((uVar7 & 1) != 0) {
          if (param_6 == 0) {
            local_a8 = 0;
            uVar8 = 0;
          }
          else {
            local_a8 = ipc_GetTimestamp();
                    /* try { // try from 003f13fc to 004f1407 has its CatchHandler @ 003f1898 */
            uVar8 = ipc_GetCpuTimestamp();
          }
                    /* try { // try from 003f1474 to 004f147f has its CatchHandler @ 003f1888 */
          ipc_PopRpcTracingContext();
          if ((param_5 & 1) == 0) {
                    /* try { // try from 003f1494 to 004f149f has its CatchHandler @ 003f1884 */
                    /* try { // try from 003f14b0 to 004f14bb has its CatchHandler @ 003f1880 */
            uVar2 = FUN_003f16c8(param_2,param_3,param_4,param_6,local_90,uVar4,local_a8,local_98,
                                 uVar5,uVar8,uVar6,auStack_7c,param_8,param_9);
          }
          else {
            uVar2 = 1;
          }
          goto LAB_003f1438;
        }
      }
    }
  }
  uVar2 = 0;
LAB_003f1438:
                    /* try { // try from 003f1438 to 004f1443 has its CatchHandler @ 003f1890 */
  if (*(long *)(lVar1 + 0x28) == local_68) {
                    /* try { // try from 003f1458 to 004f1463 has its CatchHandler @ 003f188c */
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

