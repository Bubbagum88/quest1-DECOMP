// libguardian.so  003a3ee8  depth=1
// calls FUN_0034acb8

void FUN_003a3ee8(long param_1)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  
  lVar1 = (**(code **)(**(long **)(param_1 + 0x58) + 0x98))();
  if (lVar1 != 0) {
    plVar2 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x98))();
    (**(code **)(*plVar2 + 0x18))();
  }
  plVar2 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x118))();
  uVar3 = (**(code **)(*plVar2 + 0xd0))();
  if ((uVar3 & 1) != 0) {
    return;
  }
  if (*(long *)(param_1 + 0x60) != 0) {
    FUN_0034acb8();
  }
                    /* WARNING: Could not recover jumptable at 0x003a3f74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x68) + 0x10))();
  return;
}

