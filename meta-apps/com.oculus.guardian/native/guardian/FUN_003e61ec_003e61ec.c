// libguardian.so  003e61ec  depth=1
// calls FUN_003dec5c

void FUN_003e61ec(long param_1)

{
  uint uVar1;
  
  uVar1 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x2d0))();
  if ((uVar1 >> 8 & 1) == 0) {
    return;
  }
  FUN_003dec5c(*(undefined8 *)(param_1 + 8),"verificationNeeded");
  return;
}

