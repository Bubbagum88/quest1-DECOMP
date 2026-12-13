// libguardian.so  003ec870  depth=2
// calls FUN_00364a28

undefined4 FUN_003ec870(undefined8 *param_1,undefined4 param_2,int param_3,undefined4 param_4)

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
  
                    /* try { // try from 003ec870 to 004ec88b has its CatchHandler @ 003ec870
                       catch() { ... } // from try @ 003ec870 with catch @ 003ec870
                       catch() { ... } // from try @ 003ec894 with catch @ 003ec870 */
  lVar1 = tpidr_el0;
                    /* try { // try from 003ec88c to 004ec893 has its CatchHandler @ 003ec8a0 */
  local_48 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 003ec894 to 004ec8bb has its CatchHandler @ 003ec870 */
                    /* catch() { ... } // from try @ 003ec88c with catch @ 003ec8a0 */
  *(int *)(param_1 + 0xf) = param_3 + 6;
                    /* try { // try from 003ec8bc to 004ec987 has its CatchHandler @ 003ec8bc
                       catch() { ... } // from try @ 003ec8bc with catch @ 003ec8bc
                       catch() { ... } // from try @ 003ec9cc with catch @ 003ec8bc */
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
  uVar3 = FUN_00364a28(&local_c0,(long)param_1 + 0xc);
  if ((uVar3 & 1) == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "RegisterServer: FillWriterWithValue FAILED: %s, %i / %i",*param_1,
                        (int)local_58 - (int)local_60,param_3);
  }
  else {
    iVar2 = ipc_RegisterServerStateWithHistory
                      (param_2,*param_1,*(undefined4 *)(param_1 + 1),local_60,
                       (int)local_58 - (int)local_60,*(undefined4 *)(param_1 + 0xf),param_4);
    *(int *)((long)param_1 + 0x6c) = iVar2;
    if (iVar2 != 0) {
      pvVar4 = operator_new__((long)*(int *)(param_1 + 0xf));
      pvVar5 = (void *)param_1[0x10];
      param_1[0x10] = pvVar4;
      if (pvVar5 != (void *)0x0) {
        operator_delete__(pvVar5);
      }
      *(undefined4 *)((long)param_1 + 0x74) = param_2;
      uVar6 = 1;
      goto LAB_003ec99c;
    }
                    /* try { // try from 003ec988 to 004ec98f has its CatchHandler @ 003eca80 */
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "RegisterServer: ipc_RegisterServerState FAILED: %s, %i / %i",*param_1,
                        (int)local_58 - (int)local_60,*(undefined4 *)(param_1 + 0xf));
  }
                    /* try { // try from 003ec998 to 004ec9a3 has its CatchHandler @ 003eca70 */
  uVar6 = 0;
LAB_003ec99c:
  local_c0 = &PTR_FUN_0050f218;
  if (local_60 != (void *)0x0) {
    local_58 = local_60;
    operator_delete(local_60);
  }
  FUN_002f7440(&local_c0);
                    /* try { // try from 003ec9c0 to 004ec9cb has its CatchHandler @ 003eca84 */
  if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* try { // try from 003ec9cc to 004ecabb has its CatchHandler @ 003ec8bc */
    return uVar6;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

