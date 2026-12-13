// libshell.so  002e8114  depth=1
// calls FUN_002d6340

void FUN_002e8114(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  piVar1 = (int *)FUN_001a832c();
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  uVar4 = *(undefined4 *)(param_1 + 0x18);
  uVar2 = (**(code **)(*piVar1 + 0x7c))();
  FUN_002b08a8(uVar4,param_3,param_2,uVar3,param_4,param_6,uVar2);
  FUN_002e9336(*(undefined4 *)(param_1 + 8));
  FUN_0029f4b4(*(undefined4 *)(param_1 + 0x1c));
  FUN_002d6340(*(undefined4 *)(param_1 + 0x20),param_4,param_5);
  return;
}

