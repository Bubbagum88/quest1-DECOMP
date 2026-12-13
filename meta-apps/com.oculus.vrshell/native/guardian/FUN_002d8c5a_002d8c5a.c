// libshell.so  002d8c5a  depth=1
// calls FUN_002d55b8

void FUN_002d8c5a(int param_1)

{
  undefined8 uVar1;
  
  if (*(char *)(param_1 + 0x1291) != '\0') {
    uVar1 = FUN_004835f0();
    *(undefined8 *)(param_1 + 0x12c0) = uVar1;
    FUN_002d55b8(param_1);
    return;
  }
  return;
}

