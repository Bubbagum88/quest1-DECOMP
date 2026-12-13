// libguardian.so  00361cc0  depth=2
// calls FUN_003e85e8

uint FUN_00361cc0(undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  ulong uVar4;
  int local_c0;
  short local_bc [2];
  undefined **local_b8;
  undefined2 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  long lStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  plVar3 = (long *)FUN_003e85e8();
  local_b0 = 1;
  lStack_50 = (long)param_4;
  uStack_a0 = 0;
  local_a8 = 0;
  uStack_90 = 0;
  local_98 = 0;
  uStack_80 = 0;
  local_88 = 0;
  uStack_70 = 0;
  local_78 = 0;
  uStack_60 = 0;
  local_68 = 0;
  local_b8 = &PTR_FUN_0050b038;
  local_bc[0] = 0;
  local_58 = param_3;
  uVar4 = FUN_002f5ff8(&local_b8,local_bc,2);
  if ((uVar4 & 1) == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","GetServerStateValue: Failed to read version: %s",
                        param_1);
  }
  else if (local_bc[0] == 1) {
    local_c0 = 0;
    uVar4 = FUN_002f5ff8(&local_b8,&local_c0,4);
    if ((uVar4 & 1) == 0) {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Failed to serialize hash: %s",param_1
                         );
    }
    else {
      if ((int)plVar3[3] == local_c0) {
        uVar2 = (**(code **)(*plVar3 + 0x28))(plVar3,param_2,&local_b8);
        goto LAB_00361e1c;
      }
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: hash mismatch: %s",param_1);
    }
  }
  else {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Invalid version: %i, %s",local_bc[0],
                        param_1);
  }
  uVar2 = 0;
LAB_00361e1c:
  FUN_002f7440(&local_b8);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

