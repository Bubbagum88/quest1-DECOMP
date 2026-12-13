// libshell.so  0029ea5e  depth=2
// calls FUN_0029f2e4

void FUN_0029ea5e(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int local_24;
  int local_20;
  undefined4 local_1c;
  
  if (((*(int *)*param_1 == 0) && (*(int *)param_1[1] == 0)) || (iVar1 = FUN_002a3408(), iVar1 != 0)
     ) {
    iVar1 = FUN_0029eb34(param_1,param_4);
    local_1c = 0;
    local_24 = 0;
    local_20 = 0;
    FUN_002a1f2c(*(undefined4 *)(param_2 + 0xc),&local_24);
    if (*(char *)(param_4 + 0x14) != '\0') {
      FUN_0029edd8(param_1,&local_24);
    }
    if (iVar1 == 0) {
      FUN_0029f1b4(param_1,&local_24,param_4);
    }
    FUN_0029f2e4(param_1,&local_24);
    iVar1 = param_1[0x12];
    if (iVar1 != 0) {
      if (param_3 == 0) {
        FUN_001a3f14(param_1[10]);
        uVar2 = FUN_002f82d4();
      }
      else {
        FUN_001a3f18();
        uVar2 = FUN_002f82d4();
      }
      FUN_0032bb6e(iVar1,uVar2);
    }
    if (local_24 != 0) {
      local_20 = local_24;
      __wrap__ZdlPv();
    }
  }
  else {
    iVar1 = FUN_00325800(param_1[2]);
    if (iVar1 != 0) {
      FUN_0032569c(param_1[2]);
      return;
    }
  }
  return;
}

