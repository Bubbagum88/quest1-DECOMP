// libguardian.so  002fa834  depth=1
// calls FUN_00387af8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002fa834(long param_1,undefined8 param_2,undefined4 *param_3)

{
  long lVar1;
  void *local_108;
  void *local_100;
  undefined8 local_f8;
  void *local_f0;
  void *local_e8;
  undefined8 local_e0;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 local_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined4 local_80;
  undefined8 local_7c;
  undefined8 uStack_74;
  ulong local_68;
  undefined8 local_60;
  void *local_58;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = (void *)0x0;
  local_e8 = (void *)0x0;
  local_e0 = 0;
  local_108 = (void *)0x0;
  local_100 = (void *)0x0;
  local_f8 = 0;
  FUN_00387af8(param_2,param_3,&local_f0,&local_108);
  if (2 < (ulong)(((long)local_e8 - (long)local_f0 >> 2) * -0x5555555555555555)) {
    uStack_ac = 0;
    uStack_a8 = 0;
    local_b4 = 0;
    uStack_b0 = 0;
    uStack_bc = 0;
    uStack_b8 = 0;
    uStack_c4 = 0;
    uStack_c0 = 0;
    uStack_cc = 0;
    uStack_c8 = 0;
    local_d4 = 0;
    uStack_d0 = 0;
    local_a4 = 0;
    local_90 = 0;
    uStack_88 = 0;
    local_98 = 0;
    local_80 = 0;
    uStack_74 = _UNK_0020f3a8;
    local_7c = _DAT_0020f3a0;
    local_d8 = 7;
    local_60 = 0;
    local_58 = (void *)0x0;
    local_68 = 0;
    FUN_002fb4e8(&uStack_d0);
    local_a0 = 0;
    (**(code **)(**(long **)(param_1 + 8) + 0x1f0))(*(long **)(param_1 + 8),&local_d8);
    if ((local_68 & 1) != 0) {
      operator_delete(local_58);
    }
    if ((void *)CONCAT44(local_b4,uStack_b8) != (void *)0x0) {
      uStack_b0 = uStack_b8;
      uStack_ac = local_b4;
      operator_delete((void *)CONCAT44(local_b4,uStack_b8));
    }
    if ((void *)CONCAT44(uStack_cc,uStack_d0) != (void *)0x0) {
      uStack_c8 = uStack_d0;
      uStack_c4 = uStack_cc;
      operator_delete((void *)CONCAT44(uStack_cc,uStack_d0));
    }
  }
  if (2 < (ulong)(((long)local_100 - (long)local_108 >> 2) * -0x5555555555555555)) {
    uStack_ac = 0;
    uStack_a8 = 0;
    local_b4 = 0;
    uStack_b0 = 0;
    uStack_bc = 0;
    uStack_b8 = 0;
    uStack_c4 = 0;
    uStack_c0 = 0;
    uStack_cc = 0;
    uStack_c8 = 0;
    local_d4 = 0;
    uStack_d0 = 0;
    local_a4 = 0;
    local_90 = 0;
    uStack_88 = 0;
    local_98 = 0;
    local_80 = 0;
    uStack_74 = _UNK_0020f3a8;
    local_7c = _DAT_0020f3a0;
    local_60 = 0;
    local_58 = (void *)0x0;
    local_68 = 0;
    local_d8 = 6;
    FUN_002fb4e8(&uStack_d0);
    local_a0 = *param_3;
    (**(code **)(**(long **)(param_1 + 8) + 0x1f0))(*(long **)(param_1 + 8),&local_d8);
    if ((local_68 & 1) != 0) {
      operator_delete(local_58);
    }
    if ((void *)CONCAT44(local_b4,uStack_b8) != (void *)0x0) {
      uStack_b0 = uStack_b8;
      uStack_ac = local_b4;
      operator_delete((void *)CONCAT44(local_b4,uStack_b8));
    }
    if ((void *)CONCAT44(uStack_cc,uStack_d0) != (void *)0x0) {
      uStack_c8 = uStack_d0;
      uStack_c4 = uStack_cc;
      operator_delete((void *)CONCAT44(uStack_cc,uStack_d0));
    }
  }
  if (local_108 != (void *)0x0) {
    local_100 = local_108;
    operator_delete(local_108);
  }
  if (local_f0 != (void *)0x0) {
    local_e8 = local_f0;
    operator_delete(local_f0);
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

