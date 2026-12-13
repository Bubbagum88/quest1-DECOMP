// libshell.so  002e783a  depth=1
// calls FUN_002d7c54

bool FUN_002e783a(int param_1)

{
  bool bVar1;
  uint uVar2;
  
  uVar2 = FUN_002d7c54(*(undefined4 *)(param_1 + 0x14));
  if (uVar2 < 2) {
    bVar1 = false;
  }
  else {
    bVar1 = *(char *)(param_1 + 0x20) == '\0';
  }
  return bVar1;
}

