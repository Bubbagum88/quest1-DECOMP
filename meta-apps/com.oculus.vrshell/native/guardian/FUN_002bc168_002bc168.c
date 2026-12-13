// libshell.so  002bc168  depth=2
// calls FUN_002d8c5a

void FUN_002bc168(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  undefined1 auStack_58 [64];
  
  FUN_002d8c5a(param_2);
  FUN_0029d5ec(param_3,param_1);
  FUN_002bea0c(param_7,param_1);
  FUN_002f0ea4(param_4,param_1);
  FUN_001a3f14(param_5);
  uVar1 = FUN_001e8f18();
  if (param_1 == 3) {
    FUN_002fd13c(auStack_58,param_8);
    FUN_003ccb98(uVar1,auStack_58);
  }
  else {
    FUN_003ccb98(uVar1,*(undefined4 *)(DAT_002bc1f4 + 0x2bc1d4));
    FUN_002fcd54(param_8);
  }
  if (param_6 == 0) {
    FUN_003f06e6();
    return;
  }
  FUN_003f0684(param_5);
  return;
}

