// libguardian.so  003c7594  depth=1
// calls FUN_003dec5c

void FUN_003c7594(long param_1)

{
  uint uVar1;
  
  uVar1 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x108) + 0x1d8))();
  if (((uVar1 >> 6 & 1) == 0) && (*(char *)(*(long *)(param_1 + 8) + 0x120) == '\0')) {
    return;
  }
  FUN_003c7624(param_1);
  *(undefined8 *)(*(long *)(param_1 + 8) + 0x128) = *(undefined8 *)(*(long *)(param_1 + 8) + 0xe8);
  FUN_003dec5c(*(undefined8 *)(param_1 + 8),"showNotifEvent");
  return;
}

