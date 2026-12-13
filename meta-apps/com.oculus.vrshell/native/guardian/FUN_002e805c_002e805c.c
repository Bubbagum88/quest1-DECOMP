// libshell.so  002e805c  depth=1
// calls FUN_002d551c

void FUN_002e805c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 local_30;
  byte local_2f;
  undefined4 local_2e;
  undefined1 local_28 [4];
  
  piVar4 = (int *)FUN_001a832c();
  FUN_0029e5ac(*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x24));
  FUN_0029e6f4(*(undefined4 *)(param_1 + 0x1c),param_3,0,piVar4);
  bVar1 = FUN_002b425c(*(undefined4 *)(param_1 + 0x18));
  bVar2 = FUN_002b4202(*(undefined4 *)(param_1 + 0x18));
  uVar7 = *(undefined4 *)(param_1 + 0xc);
  uVar6 = *(undefined4 *)(param_1 + 0x18);
  uVar5 = (**(code **)(*piVar4 + 0x7c))(piVar4);
  FUN_002b03d6(uVar6,uVar7,uVar5);
  uVar6 = *(undefined4 *)(param_1 + 0x20);
  local_28[0] = (**(code **)(*piVar4 + 0x8c))(piVar4);
  uVar5 = (**(code **)(*piVar4 + 0x90))(piVar4);
  FUN_002d551c(uVar6,local_28,uVar5);
  local_2f = bVar2 ^ 1 | bVar1;
  local_30 = 1;
  local_2e = (uint)bVar1;
  uVar3 = (**(code **)(*piVar4 + 0x20))(piVar4);
  local_2e._0_3_ = CONCAT12(uVar3,(undefined2)local_2e);
  uVar3 = (**(code **)(*piVar4 + 0x28))(piVar4);
  local_2e = CONCAT13(uVar3,(undefined3)local_2e);
  FUN_002e8194(param_1,param_2,&local_30,param_4);
  return;
}

