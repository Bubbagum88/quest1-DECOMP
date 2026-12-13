// libguardian.so  003e4044  depth=1
// calls FUN_003dec5c
// calls FUN_003e409c

void FUN_003e4044(long param_1)

{
  ulong uVar1;
  
                    /* catch() { ... } // from try @ 003e3fa0 with catch @ 003e4048 */
  uVar1 = FUN_003e3e44(*(undefined8 *)(param_1 + 8));
  if ((uVar1 & 1) != 0) {
                    /* catch() { ... } // from try @ 003e3f78 with catch @ 003e4060 */
                    /* try { // try from 003e4074 to 004e40cb has its CatchHandler @ 003e4074
                       catch() { ... } // from try @ 003e4074 with catch @ 003e4074
                       catch() { ... } // from try @ 003e4178 with catch @ 003e4074 */
    FUN_003e409c(param_1,"lostTransition");
    return;
  }
  FUN_003dec5c(*(undefined8 *)(param_1 + 8),"valid");
  return;
}

