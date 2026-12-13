// libguardian.so  00364a28  depth=1
// calls FUN_003e7840

uint FUN_00364a28(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  ulong uVar4;
  undefined2 local_3c [2];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_3c[0] = 1;
  FUN_002f5ff8(param_1,local_3c,2);
  plVar3 = (long *)FUN_003e7840();
  uVar4 = FUN_002f5ff8(param_1,plVar3 + 3,4);
  if ((uVar4 & 1) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*plVar3 + 0x28))(plVar3,param_2,param_1);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

