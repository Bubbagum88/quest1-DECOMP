// libguardian.so  003d5694  depth=0
// calls FUN_003dec5c
// refs "quickbootGuardianSuspended"

void FUN_003d5694(long param_1)

{
  int iVar1;
  ulong uVar2;
  char *pcVar3;
  
                    /* try { // try from 003d56a0 to 004d56cb has its CatchHandler @ 003d5a2c */
  uVar2 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x108) + 0xd0))();
  if ((uVar2 & 1) == 0) {
    iVar1 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x108) + 0xb0))();
    if (iVar1 != 3) {
      return;
    }
    pcVar3 = "quickbootGuardianSuspended";
  }
  else {
    pcVar3 = "quickbootMR";
  }
  FUN_003dec5c(*(undefined8 *)(param_1 + 8),pcVar3);
  return;
}

