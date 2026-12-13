// libguardian.so  003d0904  depth=1
// calls FUN_003dec5c

void FUN_003d0904(long param_1)

{
  ulong uVar1;
  
                    /* try { // try from 003d0904 to 004d0947 has its CatchHandler @ 003d06ec */
  uVar1 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x18))();
  if ((uVar1 & 1) != 0) {
    FUN_003dec5c(*(undefined8 *)(param_1 + 8),"hmdTelemetryMountEvent");
    return;
  }
                    /* try { // try from 003d0948 to 004d0953 has its CatchHandler @ 003d09ac */
  return;
}

