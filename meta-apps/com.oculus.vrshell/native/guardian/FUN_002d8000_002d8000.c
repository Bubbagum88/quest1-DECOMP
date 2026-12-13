// libshell.so  002d8000  depth=1
// calls FUN_002de66c

void FUN_002d8000(int param_1,undefined4 param_2)

{
  undefined1 auStack_10 [4];
  undefined4 local_c;
  
  if (*(char *)(param_1 + 0x1291) != '\0') {
    local_c = param_2;
    FUN_002de66c(param_1 + 0x28,&local_c,auStack_10,2,0);
  }
  return;
}

