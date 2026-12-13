// libguardian.so  003fb03c  depth=1
// calls FUN_003e7a48

uint FUN_003fb03c(long param_1,undefined8 param_2)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  ulong uVar4;
  undefined1 local_50 [4];
  int local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  plVar3 = (long *)FUN_003e7a48();
  if (plVar3 != (long *)0x0) {
    local_4c = 0;
    uVar4 = FUN_002f5ff8(param_2,&local_4c,4);
    uVar2 = 0;
    if ((uVar4 & 1) == 0) goto LAB_003fb0e8;
    if ((int)plVar3[3] == local_4c) {
      local_50[0] = 1;
      uVar2 = (**(code **)(*plVar3 + 0x28))(plVar3,local_50,param_2);
      if ((uVar2 & 1) != 0) {
        plVar3 = *(long **)(param_1 + 0x40);
        if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_002f6178();
        }
        (**(code **)(*plVar3 + 0x30))(plVar3,local_50);
      }
      goto LAB_003fb0e8;
    }
  }
  uVar2 = 0;
LAB_003fb0e8:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

