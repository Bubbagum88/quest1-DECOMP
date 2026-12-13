// libguardian.so  003d3ae8  depth=1
// calls FUN_003dec5c

void FUN_003d3ae8(long param_1)

{
  uint uVar1;
  long *plVar2;
  
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  (**(code **)(*plVar2 + 0x60))(plVar2,0x1f,0xc);
  uVar1 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x2d0))();
  if ((uVar1 >> 7 & 1) == 0) {
    FUN_003dec5c(*(undefined8 *)(param_1 + 8),"clearWarning");
    return;
  }
  return;
}

