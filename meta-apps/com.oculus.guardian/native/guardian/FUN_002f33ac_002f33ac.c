// libguardian.so  002f33ac  depth=1
// calls FUN_00317b70

void FUN_002f33ac(long param_1,undefined8 param_2)

{
  long *plVar1;
  
  FUN_00317b70(*(undefined8 *)(param_1 + 0x50));
  FUN_00329ea8(*(undefined8 *)(param_1 + 0x68));
  (**(code **)(**(long **)(param_1 + 200) + 0x40))();
  (**(code **)(**(long **)(param_1 + 0x80) + 0x10))();
  FUN_003417c8(*(undefined8 *)(param_1 + 0x98));
  plVar1 = (long *)(**(code **)(**(long **)(param_1 + 0xc0) + 0x270))();
  (**(code **)(*plVar1 + 0x18))(plVar1,param_2);
  plVar1 = (long *)(**(code **)(**(long **)(param_1 + 0xc0) + 0x270))();
                    /* WARNING: Could not recover jumptable at 0x002f3438. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 8))();
  return;
}

