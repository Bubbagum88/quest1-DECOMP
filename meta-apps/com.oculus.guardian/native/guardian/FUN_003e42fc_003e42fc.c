// libguardian.so  003e42fc  depth=2
// calls FUN_003e409c

void FUN_003e42fc(long param_1)

{
  undefined4 uVar1;
  long *plVar2;
  
  uVar1 = FUN_003e3ee4(*(undefined8 *)(param_1 + 8),0x13);
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0x100);
  (**(code **)(*plVar2 + 0x60))(plVar2,uVar1,0xd);
  FUN_003e409c(param_1,"tooDark");
  return;
}

