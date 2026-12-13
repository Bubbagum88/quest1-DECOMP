// libshell.so  00217632  depth=1
// calls FUN_002d7c54
// calls FUN_002d7fce

void FUN_00217632(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_002d7c54(*(undefined4 *)(param_1 + 0x14));
  if (iVar1 != 1) {
    iVar1 = FUN_002d62de(*(undefined4 *)(param_1 + 0x14));
    if (iVar1 == 0) {
      uVar2 = 100;
    }
    else {
      uVar2 = 0;
    }
    FUN_002d7fce(*(undefined4 *)(param_1 + 0x14),uVar2);
    return;
  }
  FUN_002d8c36();
  return;
}

