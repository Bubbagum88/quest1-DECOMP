// libguardian.so  003ec390  depth=2
// calls FUN_0035eeec

undefined4 FUN_003ec390(undefined8 *param_1,undefined4 param_2,int param_3,undefined4 param_4)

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
  
                    /* try { // try from 003ec390 to 004ec39f has its CatchHandler @ 003ec610 */
  lVar1 = tpidr_el0;
                    /* try { // try from 003ec3ac to 004ec3b7 has its CatchHandler @ 003ec638 */
  local_48 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 003ec3c0 to 004ec3d7 has its CatchHandler @ 003ec614 */
  *(int *)((long)param_1 + 0x44) = param_3 + 6;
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
                    /* try { // try from 003ec3f0 to 004ec3f7 has its CatchHandler @ 003ec618 */
  local_58 = (void *)0x0;
  uStack_50 = 0;
  local_60 = (void *)0x0;
  uVar3 = FUN_0035eeec(&local_c0,(long)param_1 + 0xc);
  if ((uVar3 & 1) == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "RegisterServer: FillWriterWithValue FAILED: %s, %i / %i",*param_1,
                        (int)local_58 - (int)local_60,param_3);
  }
  else {
                    /* try { // try from 003ec428 to 004ec43f has its CatchHandler @ 003ec61c */
    iVar2 = ipc_RegisterServerStateWithHistory
                      (param_2,*param_1,*(undefined4 *)(param_1 + 1),local_60,
                       (int)local_58 - (int)local_60,*(undefined4 *)((long)param_1 + 0x44),param_4);
    *(int *)(param_1 + 7) = iVar2;
    if (iVar2 != 0) {
      pvVar4 = operator_new__((long)*(int *)((long)param_1 + 0x44));
      pvVar5 = (void *)param_1[10];
      param_1[10] = pvVar4;
      if (pvVar5 != (void *)0x0) {
        operator_delete__(pvVar5);
      }
      *(undefined4 *)(param_1 + 8) = param_2;
      uVar6 = 1;
                    /* try { // try from 003ec458 to 004ec45f has its CatchHandler @ 003ec620 */
      goto LAB_003ec4bc;
    }
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "RegisterServer: ipc_RegisterServerState FAILED: %s, %i / %i",*param_1,
                        (int)local_58 - (int)local_60,*(undefined4 *)((long)param_1 + 0x44));
  }
  uVar6 = 0;
LAB_003ec4bc:
  local_c0 = &PTR_FUN_0050f218;
  if (local_60 != (void *)0x0) {
                    /* try { // try from 003ec4c8 to 004ec4db has its CatchHandler @ 003ec5d0 */
    local_58 = local_60;
    operator_delete(local_60);
  }
  FUN_002f7440(&local_c0);
                    /* try { // try from 003ec4dc to 004ec4e7 has its CatchHandler @ 003ec5cc */
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar6;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

