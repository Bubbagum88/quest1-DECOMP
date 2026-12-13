// libguardian.so  003619f4  depth=2
// calls FUN_00361a84

uint FUN_003619f4(undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4,
                 undefined4 param_5)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_2 != 0) {
    local_3c = param_5;
    uVar3 = ipc_GetServerStateCopy(param_2,param_4,&local_3c);
    if ((uVar3 & 1) != 0) {
      uVar2 = FUN_00361a84(param_1,param_3,param_4,local_3c);
      goto LAB_00361a58;
    }
  }
  uVar2 = 0;
LAB_00361a58:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

