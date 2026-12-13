// libshell.so  002e8f38  depth=1
// calls FUN_002d551c

void FUN_002e8f38(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined2 local_28;
  undefined4 local_26;
  undefined1 local_20 [4];
  
  piVar1 = (int *)FUN_001a832c();
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  local_20[0] = (**(code **)(*piVar1 + 0x8c))(piVar1);
  uVar2 = (**(code **)(*piVar1 + 0x90))(piVar1);
  FUN_002d551c(uVar3,local_20,uVar2);
  if (*(char *)(param_1 + 0x18) != '\0') {
    local_26 = 0;
    uVar4 = *(undefined4 *)(param_1 + 8);
    uVar5 = *(undefined4 *)(param_1 + 0xc);
    local_28 = 1;
    uVar2 = (**(code **)(*piVar1 + 0x80))(piVar1);
    uVar3 = (**(code **)(*piVar1 + 0x88))(piVar1);
    FUN_002e92c8(uVar4,uVar5,param_2,&local_28,uVar2,uVar3,param_4);
  }
  return;
}

