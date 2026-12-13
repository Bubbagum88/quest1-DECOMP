// libguardian.so  003d0b58  depth=1
// calls FUN_003d0960
// calls FUN_003dec5c

void FUN_003d0b58(long param_1)

{
  double dVar1;
  
  dVar1 = (double)(**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xe8) + 0x170))();
  if (5.0 <= dVar1 - *(double *)(param_1 + 0x10)) {
                    /* try { // try from 003d0b98 to 004d0b9f has its CatchHandler @ 003d0f88 */
    FUN_003dec5c(*(undefined8 *)(param_1 + 8),"hmdTelemetryGnfTimedOutEvent");
  }
                    /* try { // try from 003d0ba0 to 004d0c2f has its CatchHandler @ 003d0ab4 */
  FUN_003d0960(param_1);
  return;
}

