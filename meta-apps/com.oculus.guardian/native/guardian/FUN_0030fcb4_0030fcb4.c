// libguardian.so  0030fcb4  depth=1
// calls FUN_003dec5c

void FUN_0030fcb4(long param_1)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  char *pcVar5;
  long lVar6;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *(double *)(param_1 + 0x10) =
       *(double *)(*(long *)(param_1 + 8) + 0xe8) - *(double *)(param_1 + 0x18);
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  local_3c = 3;
  (**(code **)(*plVar2 + 0x160))(plVar2,&local_3c);
  uVar3 = FUN_0030dc50(*(undefined8 *)(param_1 + 8));
  lVar6 = *(long *)(param_1 + 8);
  plVar2 = *(long **)(lVar6 + 0x100);
  if (plVar2 == (long *)0x0) {
LAB_0030fd60:
    pcVar5 = "unmountEvent";
  }
  else {
    uVar4 = (**(code **)(*plVar2 + 0x18))(plVar2);
    if ((uVar4 & 1) == 0) {
      lVar6 = *(long *)(param_1 + 8);
      goto LAB_0030fd60;
    }
    uVar4 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x120) + 0x70))();
    if ((uVar4 & 1) == 0) {
      uVar4 = uVar3 & 0xff00;
      if (((uVar3 & 0xff) == 0) && (uVar4 != 0)) goto LAB_0030fd70;
      if (((uVar3 & 0xff) == 0) || (uVar4 != 0)) {
        if (((uVar3 & 0xff) != 0) || (uVar4 != 0)) goto LAB_0030fd70;
        lVar6 = *(long *)(param_1 + 8);
        pcVar5 = "lostTrackingEvent";
      }
      else {
        lVar6 = *(long *)(param_1 + 8);
        pcVar5 = "finishedRelocalizingEvent";
      }
    }
    else {
      lVar6 = *(long *)(param_1 + 8);
      pcVar5 = "osDialogDisplayingEvent";
    }
  }
  FUN_003dec5c(lVar6,pcVar5);
LAB_0030fd70:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

