// libguardian.so  003e3fa4  depth=1
// calls FUN_003dec5c

void FUN_003e3fa4(long param_1)

{
  ulong uVar1;
  
  uVar1 = FUN_003e3e44(*(undefined8 *)(param_1 + 8));
  if ((uVar1 & 1) != 0) {
                    /* try { // try from 003e3fc0 to 004e3fcf has its CatchHandler @ 003e4030 */
    FUN_003dec5c(*(undefined8 *)(param_1 + 8),"lostTransition");
    return;
  }
  return;
}

