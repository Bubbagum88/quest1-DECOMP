// libshell.so  002e8fb2  depth=1
// calls FUN_002d6340

void FUN_002e8fb2(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  if (*(char *)(param_1 + 0x18) != '\0') {
    FUN_002e9336(*(undefined4 *)(param_1 + 8));
  }
  FUN_002d6340(*(undefined4 *)(param_1 + 0x14),param_4,param_5);
  return;
}

