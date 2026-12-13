// libguardian.so  003d58e0  depth=0
// calls FUN_003dec5c
// refs "quickbootGuardianRunning"
// refs "quickbootGuardianSuspended"

void FUN_003d58e0(long param_1)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  long *plVar4;
  char *pcVar5;
  
  uVar3 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x108) + 0xd0))();
  if ((uVar3 & 1) == 0) {
                    /* try { // try from 003d5908 to 004d5a6f has its CatchHandler @ 003d54ac */
    uVar3 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x108) + 200))();
    if ((uVar3 & 1) == 0) {
      pcVar5 = "quickbootGuardianRunning";
    }
    else {
      (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x110) + 0xf8))();
      pcVar5 = "quickbootGuardianSuspended";
    }
    FUN_003dec5c(*(undefined8 *)(param_1 + 8),pcVar5);
  }
  plVar4 = *(long **)(*(long *)(param_1 + 8) + 0x110);
  (**(code **)(*plVar4 + 0xd0))(plVar4,1);
  (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf0) + 0x18))();
  iVar1 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x108) + 0xd8))();
  plVar4 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
  iVar2 = (**(code **)(*plVar4 + 0x2b0))(plVar4);
  if (iVar1 == iVar2) {
    return;
  }
  plVar4 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
                    /* catch() { ... } // from try @ 003d58a0 with catch @ 003d59d8 */
                    /* WARNING: Could not recover jumptable at 0x003d59dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    /* catch() { ... } // from try @ 003d5828 with catch @ 003d59dc */
  (**(code **)(*plVar4 + 0x358))(plVar4,0);
  return;
}

