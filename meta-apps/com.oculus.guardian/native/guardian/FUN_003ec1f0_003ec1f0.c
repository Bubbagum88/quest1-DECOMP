// libguardian.so  003ec1f0  depth=2
// calls FUN_00364350

undefined4 FUN_003ec1f0(undefined8 *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  void *pvVar4;
  void *pvVar5;
  undefined4 uVar6;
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
  undefined8 uStack_68;
  void *local_60;
  void *local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 003ec210 to 004ec223 has its CatchHandler @ 003ec5b8 */
  *(int *)((long)param_1 + 0x5c) = param_3 + 6;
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
  local_c0 = &PTR_FUN_0050f218;
  local_58 = (void *)0x0;
  uStack_50 = 0;
  local_60 = (void *)0x0;
                    /* try { // try from 003ec25c to 004ec267 has its CatchHandler @ 003ec608 */
  uVar3 = FUN_00364350(&local_c0,(long)param_1 + 0xc);
  if ((uVar3 & 1) == 0) {
                    /* try { // try from 003ec2c4 to 004ec2cb has its CatchHandler @ 003ec5d4 */
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "RegisterServer: FillWriterWithValue FAILED: %s, %i / %i",*param_1,
                        (int)local_58 - (int)local_60,param_3);
  }
  else {
                    /* try { // try from 003ec26c to 004ec273 has its CatchHandler @ 003ec604 */
                    /* try { // try from 003ec274 to 004ec287 has its CatchHandler @ 003ec600 */
                    /* try { // try from 003ec288 to 004ec293 has its CatchHandler @ 003ec5ec */
    iVar2 = ipc_RegisterServerStateWithHistory
                      (param_2,*param_1,*(undefined4 *)(param_1 + 1),local_60,
                       (int)local_58 - (int)local_60,*(undefined4 *)((long)param_1 + 0x5c),param_4);
    *(int *)(param_1 + 10) = iVar2;
    if (iVar2 != 0) {
      pvVar4 = operator_new__((long)*(int *)((long)param_1 + 0x5c));
      pvVar5 = (void *)param_1[0xd];
      param_1[0xd] = pvVar4;
      if (pvVar5 != (void *)0x0) {
        operator_delete__(pvVar5);
      }
      *(undefined4 *)(param_1 + 0xb) = param_2;
      uVar6 = 1;
      goto LAB_003ec31c;
    }
                    /* try { // try from 003ec314 to 004ec32f has its CatchHandler @ 003ec5c0 */
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "RegisterServer: ipc_RegisterServerState FAILED: %s, %i / %i",*param_1,
                        (int)local_58 - (int)local_60,*(undefined4 *)((long)param_1 + 0x5c));
  }
  uVar6 = 0;
LAB_003ec31c:
  local_c0 = &PTR_FUN_0050f218;
  if (local_60 != (void *)0x0) {
    local_58 = local_60;
    operator_delete(local_60);
  }
  FUN_002f7440(&local_c0);
  if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* try { // try from 003ec348 to 004ec34f has its CatchHandler @ 003ec5c4 */
    return uVar6;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

