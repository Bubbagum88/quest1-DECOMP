// libguardian.so  003d3a3c  depth=1
// calls FUN_003dec5c

void FUN_003d3a3c(long param_1)

{
  char *pcVar1;
  uint uVar2;
  
  uVar2 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x2d0))();
  if ((uVar2 >> 7 & 1) == 0) {
    return;
  }
  pcVar1 = "warning";
  if ((uVar2 & 1) != 0) {
    pcVar1 = "warningDuringSetup";
  }
  FUN_003dec5c(*(undefined8 *)(param_1 + 8),pcVar1);
  return;
}

