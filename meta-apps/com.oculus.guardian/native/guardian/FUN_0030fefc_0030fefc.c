// libguardian.so  0030fefc  depth=1
// calls FUN_003dec5c

void FUN_0030fefc(long param_1)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  char *pcVar5;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(double *)(param_1 + 0x10) =
       *(double *)(*(long *)(param_1 + 8) + 0xe8) - *(double *)(param_1 + 0x18);
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  local_2c = 0;
  (**(code **)(*plVar2 + 0x160))(plVar2,&local_2c);
  lVar3 = *(long *)(param_1 + 8);
  plVar2 = *(long **)(lVar3 + 0x100);
  if (plVar2 == (long *)0x0) {
LAB_0030ff94:
    pcVar5 = "unmountEvent";
  }
  else {
    uVar4 = (**(code **)(*plVar2 + 0x18))(plVar2);
    if ((uVar4 & 1) == 0) {
      lVar3 = *(long *)(param_1 + 8);
      goto LAB_0030ff94;
    }
    uVar4 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x120) + 0x70))();
    if ((uVar4 & 1) != 0) goto LAB_0030ffa0;
    lVar3 = *(long *)(param_1 + 8);
    pcVar5 = "osDialogNotDisplayingEvent";
  }
  FUN_003dec5c(lVar3,pcVar5);
LAB_0030ffa0:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

