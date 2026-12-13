// libguardian.so  002dd904  depth=1
// calls FUN_003dec5c

void FUN_002dd904(long param_1)

{
  ulong uVar1;
  
  uVar1 = FUN_002dd068(*(undefined8 *)(param_1 + 8));
  if ((uVar1 & 1) != 0) {
    FUN_003dec5c(*(undefined8 *)(param_1 + 8),"startGlanceableBounds");
    return;
  }
  return;
}

