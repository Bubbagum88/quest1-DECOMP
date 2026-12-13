// libguardian.so  003717f4  depth=1
// calls FUN_0036fbf4

void FUN_003717f4(long param_1)

{
  long *plVar1;
  
  (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x138) + 0x60))(0);
  (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x100) + 0x78))(0);
  plVar1 = *(long **)(*(long *)(param_1 + 8) + 0x118);
  (**(code **)(*plVar1 + 0x10))(0x3f800000,plVar1,4,2,0);
  FUN_0036fbf4(*(undefined8 *)(param_1 + 8));
  (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x108) + 0x60))();
  plVar1 = *(long **)(*(long *)(param_1 + 8) + 0x108);
                    /* WARNING: Could not recover jumptable at 0x00371890. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x80))(plVar1,1);
  return;
}

