// libshell.so  002bb446  depth=2
// calls FUN_002e7474

void FUN_002bb446(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  
  uVar2 = FUN_002bea08(*(undefined4 *)(param_1 + 0x10));
  uVar3 = FUN_0025e054(*(undefined4 *)(param_1 + 0x10));
  piVar4 = (int *)FUN_001e8f18(*(undefined4 *)(param_1 + 0x10));
  iVar5 = FUN_002ffdd8(*(undefined4 *)(param_1 + 0x10));
  if (piVar4 == (int *)0x0) {
    bVar7 = false;
    cVar1 = *(char *)(param_1 + 0x9d);
  }
  else {
    iVar6 = (**(code **)(*piVar4 + 0x30))(piVar4);
    bVar7 = iVar6 != 2;
    cVar1 = *(char *)(param_1 + 0x9d);
  }
  if ((cVar1 != '\0') || (iVar6 = FUN_002f20ec(*(undefined4 *)(param_1 + 4)), iVar6 == 0)) {
    return;
  }
  iVar6 = FUN_0029f6e8(uVar3);
  if (iVar6 == 0) {
    FUN_0031ca6c(*(undefined4 *)(param_1 + 0x10));
    iVar6 = FUN_002e7474();
    if ((((iVar6 == 0) ||
         (iVar6 = (**(code **)(*param_3 + 0x90))(param_3), *(char *)(iVar6 + 1) == '\0')) &&
        ((iVar6 = FUN_002d627a(uVar2), iVar6 == 0 || (iVar6 = FUN_002d897c(uVar2), iVar6 != 0)))) &&
       (iVar6 = FUN_002d89e8(uVar2), iVar6 == 0)) {
      iVar6 = FUN_002f238e(*(undefined4 *)(param_1 + 4));
      if (iVar6 != 0) {
        FUN_002f22c8(*(undefined4 *)(param_1 + 4),bVar7);
        uVar2 = *(undefined4 *)(param_1 + 0x54);
        if (*(int *)(iVar5 + 8) != 0) {
          if (*(int *)(iVar5 + 0x4c) != 4) {
            return;
          }
          uVar3 = FUN_002ea698();
          iVar5 = FUN_003cd52c();
          if (iVar5 == 0) {
            FUN_001a3f14(uVar2);
            uVar2 = FUN_0020b1ae();
            FUN_003cc766(uVar3,uVar2);
            return;
          }
        }
        return;
      }
      uVar2 = 7;
      goto LAB_002bb4d4;
    }
  }
  uVar2 = 4;
LAB_002bb4d4:
  FUN_002f2158(*(undefined4 *)(param_1 + 4),uVar2);
  if (*(int *)(iVar5 + 8) == 0) {
    return;
  }
  if (*(int *)(iVar5 + 0x4c) == 4) {
    FUN_002ea698();
    FUN_003cd536();
    return;
  }
  return;
}

