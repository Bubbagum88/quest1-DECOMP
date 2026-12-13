// libshell.so  0019e474  depth=2
// calls FUN_0019783c

void FUN_0019e474(int param_1)

{
  void *__ptr;
  undefined1 auStack_14 [4];
  
  FUN_0053d4e8(auStack_14,DAT_0019e4cc + 0x19e482);
  FUN_001c3f34(*(undefined4 *)(param_1 + 0xf0));
  __ptr = (void *)FUN_004fd638(*(undefined4 *)(param_1 + 0x40));
  while (__ptr != (void *)0x0) {
    FUN_0019783c(param_1,__ptr);
    free(__ptr);
    __ptr = (void *)FUN_004fd638(*(undefined4 *)(param_1 + 0x40));
  }
  FUN_0053d514(auStack_14);
  return;
}

