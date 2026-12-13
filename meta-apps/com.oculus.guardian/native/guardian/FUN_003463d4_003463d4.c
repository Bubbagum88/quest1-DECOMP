// libguardian.so  003463d4  depth=1
// calls FUN_00309824

void FUN_003463d4(long param_1)

{
  long lVar1;
  long lVar2;
  
  if (0 < *(int *)(param_1 + 0x1a7a8)) {
    lVar2 = 0;
    lVar1 = param_1 + 0x1a708;
    do {
      FUN_00309824(lVar1,*(undefined8 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x1a910),
                   *(undefined4 *)(param_1 + 0x1a910),*(undefined1 *)(param_1 + 0x1a83e));
      lVar2 = lVar2 + 1;
      lVar1 = lVar1 + 0x50;
    } while (lVar2 < *(int *)(param_1 + 0x1a7a8));
  }
  return;
}

