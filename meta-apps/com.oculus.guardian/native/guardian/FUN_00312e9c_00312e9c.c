// libguardian.so  00312e9c  depth=1
// calls OXR_CheckErrors

void FUN_00312e9c(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_40 = 0;
  local_48 = 0x3a;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  *(undefined4 *)param_1 = 0x19;
  local_38 = param_3;
  uStack_30 = param_4;
  uVar2 = xrGetActionStateVector2f(*(undefined8 *)(param_2 + 0x48),&local_48,param_1);
  OXR_CheckErrors(uVar2,"xrGetActionStateVector2f(session_, &getInfo, &state)");
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

