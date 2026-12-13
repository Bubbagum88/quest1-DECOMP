// libguardian.so  003e5494  depth=1
// calls FUN_003dec5c

void FUN_003e5494(long param_1)

{
  ulong uVar1;
  
  uVar1 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x108) + 0x48))();
  if ((((uVar1 & 1) != 0) &&
      (uVar1 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x100) + 0x20))(), (uVar1 & 1) != 0
      )) && (uVar1 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x100) + 0x30))(),
            (uVar1 & 1) != 0)) {
    FUN_003dec5c(*(undefined8 *)(param_1 + 8),"displayUpsells");
    return;
  }
  return;
}

