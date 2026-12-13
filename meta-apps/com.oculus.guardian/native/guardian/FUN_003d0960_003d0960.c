// libguardian.so  003d0960  depth=1
// calls FUN_003dec5c

uint FUN_003d0960(long param_1)

{
  uint uVar1;
  
  uVar1 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x18))();
  if ((uVar1 & 1) == 0) {
    FUN_003dec5c(*(undefined8 *)(param_1 + 8),"hmdTelemetryUnmountEvent");
  }
                    /* catch() { ... } // from try @ 003d0948 with catch @ 003d09ac */
  return ~uVar1 & 1;
}

