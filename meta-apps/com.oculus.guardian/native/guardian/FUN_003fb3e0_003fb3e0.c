// libguardian.so  003fb3e0  depth=1
// calls FUN_003e7a48

uint FUN_003fb3e0(long param_1,undefined4 param_2,long *param_3,undefined8 param_4,uint param_5)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  undefined2 local_d4 [2];
  undefined **local_d0;
  undefined2 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  void *local_70;
  void *local_68;
  undefined8 uStack_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  plVar3 = (long *)FUN_003e7a48();
  if (plVar3 == (long *)0x0) {
    uVar2 = 0;
  }
  else {
    local_c8 = 0;
    local_68 = (void *)0x0;
    uStack_60 = 0;
    local_70 = (void *)0x0;
    uStack_b8 = 0;
    local_c0 = 0;
    uStack_a8 = 0;
    uStack_b0 = 0;
    uStack_98 = 0;
    local_a0 = 0;
    uStack_88 = 0;
    uStack_90 = 0;
    uStack_78 = 0;
    local_80 = 0;
    local_d0 = &PTR_FUN_0050f218;
    local_d4[0] = 1;
    FUN_002f5ff8(&local_d0,local_d4,2);
    FUN_002f5ff8(&local_d0,*param_3 + 0x10,4);
    FUN_002f5ff8(&local_d0,plVar3 + 3,4);
    (**(code **)(*plVar3 + 0x28))(plVar3,param_4,&local_d0);
    if ((param_5 & 1) == 0) {
      uVar2 = ipc_PostClientEvent(*(undefined4 *)(param_1 + 0x20),param_2,local_70,
                                  (int)local_68 - (int)local_70);
    }
    else {
      uVar2 = ipc_PostClientPrivateEvent(*(undefined4 *)(param_1 + 0x20),param_2);
    }
    if ((uVar2 & 1) == 0) {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ipc_PostClientEvent FAILED: %s",
                          *(undefined8 *)(*param_3 + 8));
    }
    local_d0 = &PTR_FUN_0050f218;
    if (local_70 != (void *)0x0) {
      local_68 = local_70;
      operator_delete(local_70);
    }
    FUN_002f7440(&local_d0);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

