// libshell.so  002e79dc  depth=1
// calls FUN_002d551c

void FUN_002e79dc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 local_28;
  undefined4 local_26;
  undefined1 local_20 [4];
  
  piVar1 = (int *)FUN_001a832c();
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  local_20[0] = (**(code **)(*piVar1 + 0x8c))(piVar1);
  uVar2 = (**(code **)(*piVar1 + 0x90))(piVar1);
  FUN_002d551c(uVar3,local_20,uVar2);
  FUN_002e7600(*(undefined4 *)(param_1 + 0x18));
  FUN_0029e6f4(*(undefined4 *)(param_1 + 0x10),param_3,1,piVar1);
  local_26 = 0x100;
  local_28 = 1;
  FUN_002e8194(param_1,param_2,&local_28,param_4);
  return;
}

