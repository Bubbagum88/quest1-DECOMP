// libshell.so  002d7fce  depth=1
// calls FUN_002ddd28

void FUN_002d7fce(int param_1,undefined4 param_2)

{
  uint in_fpscr;
  undefined1 auStack_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  
  if (*(char *)(param_1 + 0x1291) != '\0') {
    local_10 = 0x14;
    local_c = VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
    FUN_002ddd28(param_1 + 0x28,&local_10,auStack_14,2,0);
  }
  return;
}

