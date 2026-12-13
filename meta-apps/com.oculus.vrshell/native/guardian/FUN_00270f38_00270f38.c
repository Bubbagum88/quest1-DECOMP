// libshell.so  00270f38  depth=1
// calls FUN_00271b30

void FUN_00270f38(void)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00271b30();
  *piVar1 = *(int *)(DAT_00270f4c + 0x270f44) + 8;
  return;
}

