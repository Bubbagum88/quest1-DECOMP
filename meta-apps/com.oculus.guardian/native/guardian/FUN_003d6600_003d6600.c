// libguardian.so  003d6600  depth=1
// calls FUN_003dec5c

void FUN_003d6600(long param_1)

{
  ulong uVar1;
  long *plVar2;
  
                    /* try { // try from 003d660c to 004d6617 has its CatchHandler @ 003d672c */
                    /* try { // try from 003d6618 to 004d667b has its CatchHandler @ 003d6504 */
  uVar1 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x100) + 0x148))();
  if ((uVar1 & 1) != 0) {
    plVar2 = (long *)(**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x100) + 0x140))();
    uVar1 = (**(code **)(*plVar2 + 0x108))();
    if ((uVar1 & 1) == 0) {
      FUN_003dec5c(*(undefined8 *)(param_1 + 8),"queryCompleteErrorEvent");
      return;
    }
  }
  return;
}

