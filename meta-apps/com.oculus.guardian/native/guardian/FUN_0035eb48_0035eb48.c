// libguardian.so  0035eb48  depth=2
// calls FUN_0035ed40

uint FUN_0035eb48(undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4,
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
      uVar2 = FUN_0035ed40(param_1,param_3,param_4,local_3c);
      goto LAB_0035ebac;
    }
  }
  uVar2 = 0;
LAB_0035ebac:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

