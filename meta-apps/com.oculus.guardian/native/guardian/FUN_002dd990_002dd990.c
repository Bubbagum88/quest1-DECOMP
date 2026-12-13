// libguardian.so  002dd990  depth=1
// calls FUN_003dec5c

void FUN_002dd990(long param_1)

{
  long *plVar1;
  ulong uVar2;
  
  FUN_002dd288(*(undefined8 *)(param_1 + 8));
  plVar1 = *(long **)(*(long *)(param_1 + 8) + 0x118);
  (**(code **)(*plVar1 + 0x10))(plVar1,2,1,0);
  uVar2 = FUN_002dd068(*(undefined8 *)(param_1 + 8));
  if ((uVar2 & 1) != 0) {
    return;
  }
  FUN_003dec5c(*(undefined8 *)(param_1 + 8),"stopGlanceableBounds");
  return;
}

