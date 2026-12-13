// libguardian.so  002cbee0  depth=1
// calls FUN_003dec5c

void FUN_002cbee0(long param_1)

{
  ulong uVar1;
  
  uVar1 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x110) + 0x88))();
  if ((uVar1 & 1) != 0) {
    FUN_003dec5c(*(undefined8 *)(param_1 + 8),"showControllerRequired");
    return;
  }
  return;
}

