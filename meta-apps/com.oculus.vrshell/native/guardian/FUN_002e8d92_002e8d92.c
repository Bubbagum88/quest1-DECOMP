// libshell.so  002e8d92  depth=1
// calls FUN_002d7c54

bool FUN_002e8d92(int param_1)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = FUN_002d7c54(*(undefined4 *)(param_1 + 0x14));
  if (iVar2 == 1) {
    if (*(char *)(param_1 + 0x18) == '\0') {
      bVar1 = true;
    }
    else {
      bVar1 = *(char *)(param_1 + 0x28) == '\0';
    }
    return bVar1;
  }
  return false;
}

