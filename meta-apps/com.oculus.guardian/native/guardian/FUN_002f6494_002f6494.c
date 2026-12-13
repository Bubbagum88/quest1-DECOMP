// libguardian.so  002f6494  depth=1
// calls FUN_003a2a08

uint FUN_002f6494(long param_1,undefined8 param_2)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  ulong uVar4;
  int local_64;
  undefined1 local_60 [8];
  undefined8 local_58;
  undefined1 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  plVar3 = (long *)FUN_003a2a08();
  if (plVar3 != (long *)0x0) {
    local_64 = 0;
    uVar4 = FUN_002f5ff8(param_2,&local_64,4);
    uVar2 = 0;
    if ((uVar4 & 1) == 0) goto LAB_002f6544;
    if ((int)plVar3[3] == local_64) {
      local_60[0] = 0;
      local_58 = 0;
      local_50 = 0;
      uVar2 = (**(code **)(*plVar3 + 0x28))(plVar3,local_60,param_2);
      if ((uVar2 & 1) != 0) {
        plVar3 = *(long **)(param_1 + 0x40);
        if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_002f6178();
        }
        (**(code **)(*plVar3 + 0x30))(plVar3,local_60);
      }
      goto LAB_002f6544;
    }
  }
  uVar2 = 0;
LAB_002f6544:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

