// libshell.so  0021797a  depth=1
// calls FUN_002d7c54

undefined4 FUN_0021797a(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_002d7c54(*(undefined4 *)(param_1 + 0x14));
  uVar2 = 1;
  if (iVar1 == 1) {
    uVar2 = 2;
  }
  return uVar2;
}

