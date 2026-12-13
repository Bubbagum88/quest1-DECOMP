// libshell.so  0037971c  depth=1
// calls FUN_002e7b44
// calls FUN_002e8fd4

undefined4 FUN_0037971c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_002e8fd4(*(undefined4 *)(param_1 + 0x8c));
  if ((iVar1 == 0) && (iVar1 = FUN_002e7b44(*(undefined4 *)(param_1 + 0x88)), iVar1 == 0)) {
    uVar2 = FUN_002e8fd4(*(undefined4 *)(param_1 + 0x90));
    return uVar2;
  }
  return 1;
}

