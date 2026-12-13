// libshell.so  002e9a58  depth=1
// calls FUN_002d6340

void FUN_002e9a58(int param_1,undefined4 param_2,int *param_3,undefined4 param_4,undefined4 param_5)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 auStack_190 [4];
  undefined1 auStack_18c [180];
  undefined1 local_d8;
  undefined1 auStack_d4 [16];
  undefined4 local_c4;
  undefined1 auStack_c0 [156];
  
  FUN_002e9b80(auStack_190);
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    puVar1 = (undefined1 *)(**(code **)(**(int **)(param_1 + 0x10) + 0x48))();
    memcpy(auStack_18c,puVar1 + 4,0xb4);
    local_d8 = puVar1[0xb8];
    if (auStack_190 != puVar1) {
      local_c4 = *(undefined4 *)(puVar1 + 0xcc);
      FUN_002e8c64(auStack_d4,*(undefined4 *)(puVar1 + 0xc4),0);
    }
    memcpy(auStack_c0,puVar1 + 0xd0,0x94);
  }
  uVar2 = FUN_002bea08(param_1);
  FUN_002d6340(uVar2,param_4,param_5);
  FUN_002eb438(param_1);
  FUN_002af6e0();
  FUN_00230048(param_1);
  FUN_002af6e0();
  uVar2 = FUN_002ffdd8(param_1);
  uVar6 = *(undefined4 *)(param_1 + 0xb4);
  uVar5 = *(undefined4 *)(param_1 + 0xb8);
  uVar3 = FUN_002ea658(auStack_190);
  FUN_002b08a8(uVar2,param_3,param_2,uVar6,param_4,uVar5,uVar3);
  FUN_00208e2c(param_1);
  FUN_002b7a6c();
  uVar2 = FUN_001a3f18(param_1);
  FUN_0029c8fc(uVar2,param_4,param_5,auStack_190);
  (**(code **)(*param_3 + 4))(param_3,param_2,param_4,param_5,auStack_190);
  FUN_0025e054(param_1);
  FUN_0029f4b4();
  piVar4 = *(int **)(param_1 + 0x10);
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x3c))
              (piVar4,param_2,param_3,param_4,param_5,*(undefined4 *)(param_1 + 0xb8));
  }
  uVar2 = FUN_0029fa6e(param_1);
  FUN_002f08d4(uVar2,auStack_190);
  FUN_002ea024(auStack_190);
  return;
}

