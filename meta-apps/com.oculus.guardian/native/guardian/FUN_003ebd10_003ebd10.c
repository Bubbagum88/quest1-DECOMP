// libguardian.so  003ebd10  depth=2
// calls FUN_00363c78

undefined4 FUN_003ebd10(undefined8 *param_1,undefined4 param_2,int param_3,undefined4 param_4)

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
  *(int *)(param_1 + 0x23) = param_3 + 6;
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
                    /* catch() { ... } // from try @ 003ebce0 with catch @ 003ebd7c */
  uVar3 = FUN_00363c78(&local_c0,(long)param_1 + 0xc);
                    /* catch() { ... } // from try @ 003ebc70 with catch @ 003ebd80 */
                    /* catch() { ... } // from try @ 003ebca8 with catch @ 003ebd84 */
  if ((uVar3 & 1) == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "RegisterServer: FillWriterWithValue FAILED: %s, %i / %i",*param_1,
                        (int)local_58 - (int)local_60,param_3);
  }
  else {
    iVar2 = ipc_RegisterServerStateWithHistory
                      (param_2,*param_1,*(undefined4 *)(param_1 + 1),local_60,
                       (int)local_58 - (int)local_60,*(undefined4 *)(param_1 + 0x23),param_4);
    *(int *)((long)param_1 + 0x10c) = iVar2;
    if (iVar2 != 0) {
      pvVar4 = operator_new__((long)*(int *)(param_1 + 0x23));
                    /* catch() { ... } // from try @ 003ebc38 with catch @ 003ebdbc */
                    /* catch() { ... } // from try @ 003ebc24 with catch @ 003ebdc0 */
      pvVar5 = (void *)param_1[0x24];
      param_1[0x24] = pvVar4;
      if (pvVar5 != (void *)0x0) {
        operator_delete__(pvVar5);
      }
      *(undefined4 *)((long)param_1 + 0x114) = param_2;
      uVar6 = 1;
      goto LAB_003ebe3c;
    }
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "RegisterServer: ipc_RegisterServerState FAILED: %s, %i / %i",*param_1,
                        (int)local_58 - (int)local_60,*(undefined4 *)(param_1 + 0x23));
  }
  uVar6 = 0;
LAB_003ebe3c:
  local_c0 = &PTR_FUN_0050f218;
  if (local_60 != (void *)0x0) {
    local_58 = local_60;
    operator_delete(local_60);
  }
                    /* try { // try from 003ebe54 to 004ebe83 has its CatchHandler @ 003ebe54
                       catch() { ... } // from try @ 003ebe54 with catch @ 003ebe54
                       catch() { ... } // from try @ 003ebe8c with catch @ 003ebe54 */
  FUN_002f7440(&local_c0);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar6;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 003ebe84 to 004ebe8b has its CatchHandler @ 003ebec8 */
  __stack_chk_fail();
}

