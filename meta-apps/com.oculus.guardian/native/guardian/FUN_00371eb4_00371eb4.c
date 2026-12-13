// libguardian.so  00371eb4  depth=1
// calls FUN_003dec5c

void FUN_00371eb4(long param_1)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  ulong uVar4;
  undefined8 uVar5;
  char *pcVar6;
  
  FUN_00370250(*(undefined8 *)(param_1 + 8));
  plVar3 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
  (**(code **)(*plVar3 + 0x60))(plVar3,*(undefined4 *)(*(long *)(param_1 + 8) + 0x174),10);
  (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x178) + 0x18))();
  iVar1 = *(int *)(*(long *)(param_1 + 8) + 0x170);
  iVar2 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x120) + 0x2d8))();
  if (iVar1 == iVar2) {
    uVar4 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x178) + 0x40))();
    if ((uVar4 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x00371f4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x178) + 0x28))();
      return;
    }
    uVar5 = *(undefined8 *)(param_1 + 8);
    pcVar6 = "stopPainting";
  }
  else {
    plVar3 = *(long **)(*(long *)(param_1 + 8) + 0x130);
    (**(code **)(*plVar3 + 0x40))(plVar3,0);
    uVar5 = *(undefined8 *)(param_1 + 8);
    pcVar6 = "setupNotActive";
  }
  FUN_003dec5c(uVar5,pcVar6);
  return;
}

