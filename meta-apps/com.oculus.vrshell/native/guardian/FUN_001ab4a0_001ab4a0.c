// libshell.so  001ab4a0  depth=2
// calls FUN_001af034

void FUN_001ab4a0(int param_1)

{
  void *__ptr;
  undefined1 auStack_14 [4];
  
  FUN_0053d4e8(auStack_14,DAT_001ab4f8 + 0x1ab4ae);
  FUN_001c3f34(*(undefined4 *)(param_1 + 0x104));
  __ptr = (void *)FUN_004fd638(*(undefined4 *)(param_1 + 0x30));
  while (__ptr != (void *)0x0) {
    FUN_001af034(param_1,__ptr);
    free(__ptr);
    __ptr = (void *)FUN_004fd638(*(undefined4 *)(param_1 + 0x30));
  }
  FUN_0053d514(auStack_14);
  return;
}

