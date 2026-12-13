// libguardian.so  00304874  depth=1
// calls FUN_003dec5c

void FUN_00304874(long param_1)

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
  local_3c = 0;
  (**(code **)(*plVar2 + 0x160))(plVar2,&local_3c);
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0x118);
  (**(code **)(*plVar2 + 0x60))(plVar2,0x40);
  uVar3 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf0) + 0x168))();
  lVar6 = *(long *)(param_1 + 8);
  plVar2 = *(long **)(lVar6 + 0xf8);
  if (plVar2 == (long *)0x0) {
LAB_00304940:
    pcVar5 = "unmountEvent";
  }
  else {
    uVar4 = (**(code **)(*plVar2 + 0x18))(plVar2);
    if ((uVar4 & 1) == 0) {
      lVar6 = *(long *)(param_1 + 8);
      goto LAB_00304940;
    }
    uVar4 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x128) + 0x70))();
    if ((uVar4 & 1) == 0) {
      if (((uVar3 & 0xff) == 0) || ((uVar3 & 0xff00) == 0)) {
        if (((uVar3 & 0xff) == 0) || ((uVar3 & 0xff00) != 0)) {
          uVar3 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x108) + 0x48))();
          if (((uVar3 & 1) == 0) || (*(double *)(param_1 + 0x10) < 1.5)) goto LAB_00304950;
          lVar6 = *(long *)(param_1 + 8);
          pcVar5 = "prolongedTrackingLossEvent";
        }
        else {
          lVar6 = *(long *)(param_1 + 8);
          pcVar5 = "gainedTrackingEvent";
        }
      }
      else {
        lVar6 = *(long *)(param_1 + 8);
        pcVar5 = "relocalizingEvent";
      }
    }
    else {
      lVar6 = *(long *)(param_1 + 8);
      pcVar5 = "osDialogDisplayingEvent";
    }
  }
  FUN_003dec5c(lVar6,pcVar5);
LAB_00304950:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

