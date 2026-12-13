// libguardian.so  0038399c  depth=1
// calls FUN_00383cbc
// calls FUN_00383e8c

void FUN_0038399c(long param_1)

{
  long lVar1;
  long *plVar2;
  
  lVar1 = (**(code **)(**(long **)(param_1 + 8) + 0x1f8))();
  for (plVar2 = *(long **)(lVar1 + 0x10); plVar2 != (long *)0x0; plVar2 = (long *)*plVar2) {
    if ((*(char *)(plVar2 + 0x1b) != '\0') && (*(char *)(plVar2 + 0x1c) != '\0')) {
      (**(code **)(**(long **)(param_1 + 8) + 0x490))
                (*(long **)(param_1 + 8),*(undefined4 *)(plVar2 + 9));
      FUN_00383cbc(param_1,plVar2 + 3);
      FUN_00383e8c(param_1,plVar2 + 3);
    }
  }
  return;
}

