// libguardian.so  00354984  depth=1
// calls FUN_003df5a8

void FUN_00354984(long param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)(*(long *)(param_1 + 8) + 0x130);
  (**(code **)(*plVar1 + 0x398))(plVar1,1);
  FUN_003df5a8(*(undefined8 *)(param_1 + 8),"controllerRequiredStart",0x17);
  return;
}

