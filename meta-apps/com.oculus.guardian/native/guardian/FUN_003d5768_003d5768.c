// libguardian.so  003d5768  depth=0
// calls FUN_003dec5c
// refs "quickbootGuardianRunning"

void FUN_003d5768(long param_1)

{
  int iVar1;
  ulong uVar2;
  char *pcVar3;
  
  uVar2 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x108) + 0xd0))();
                    /* try { // try from 003d5790 to 004d579b has its CatchHandler @ 003d59e0 */
  if ((uVar2 & 1) == 0) {
    iVar1 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x108) + 0xb0))();
    if (iVar1 != 0) {
      return;
    }
    pcVar3 = "quickbootGuardianRunning";
  }
  else {
    (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x198))();
                    /* try { // try from 003d57a4 to 004d57cf has its CatchHandler @ 003d5a18 */
    pcVar3 = "quickbootMR";
  }
  FUN_003dec5c(*(undefined8 *)(param_1 + 8),pcVar3);
  return;
}

