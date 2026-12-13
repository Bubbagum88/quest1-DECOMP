// libguardian.so  003d28bc  depth=0
// calls FUN_003dec5c
// refs "exitPlayArea"

void FUN_003d28bc(long param_1)

{
  uint uVar1;
  long *plVar2;
  char *pcVar3;
  
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0x100);
  (**(code **)(*plVar2 + 0x418))(plVar2,0);
  uVar1 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x2d0))();
  if ((uVar1 >> 6 & 1) == 0) {
    if ((uVar1 >> 2 & 1) == 0) {
                    /* try { // try from 003d2908 to 004d290b has its CatchHandler @ 003d2924 */
      return;
    }
    pcVar3 = "exitPlayArea";
  }
  else {
                    /* try { // try from 003d290c to 004d2937 has its CatchHandler @ 003d2890 */
    pcVar3 = "enterRemoveHeadsetArea";
  }
                    /* catch() { ... } // from try @ 003d2908 with catch @ 003d2924 */
  FUN_003dec5c(*(undefined8 *)(param_1 + 8),pcVar3);
  return;
}

