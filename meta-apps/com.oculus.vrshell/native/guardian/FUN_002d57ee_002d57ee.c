// libshell.so  002d57ee  depth=1
// calls FUN_002e1f28
// calls FUN_002e20c4
// calls FUN_00382600
// calls FUN_0038265c

void FUN_002d57ee(int param_1,int param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_1c;
  
  iVar3 = *(int *)(param_1 + 0x1194);
  if (iVar3 == 0) {
LAB_002d582e:
    cVar2 = *(char *)(param_1 + 0x1188);
    cVar1 = *(char *)(param_1 + 0x1325);
    if (cVar2 == '\0') goto LAB_002d5892;
LAB_002d5836:
    if (cVar1 != '\0') goto LAB_002d5892;
    cVar2 = *(char *)(param_1 + 0x118b);
    *(undefined1 *)(param_1 + 0x1325) = 1;
    iVar3 = FUN_0029f72e(*(undefined4 *)(param_1 + 0x1c));
    if (iVar3 != 9) {
      FUN_003ede20(*(undefined4 *)(param_1 + 0x12f0));
      FUN_003eda44(*(undefined4 *)(param_1 + 0x12f0));
    }
    if (cVar2 != '\0' && param_2 != 0) {
      FUN_0038265c(*(undefined4 *)(param_1 + 0x12e8));
      FUN_003f0734(*(undefined4 *)(param_1 + 0x12ec),0,0);
    }
  }
  else {
    uVar4 = *(undefined4 *)(param_1 + 0x117c);
    if (*(char *)(param_1 + 0x1198) != '\0') {
      uVar5 = *(undefined4 *)(param_1 + 0x11a8);
      local_1c = *(undefined4 *)(param_1 + 0x11a0);
      iVar3 = FUN_0047d304(iVar3,uVar5,&local_1c);
      if (iVar3 != 0) {
        FUN_002e20c4(uVar4,param_1 + 0x1184,uVar5,local_1c);
      }
      goto LAB_002d582e;
    }
    FUN_002e1f28(uVar4,iVar3,param_1 + 0x1184,0);
    cVar2 = *(char *)(param_1 + 0x1188);
    cVar1 = *(char *)(param_1 + 0x1325);
    if (cVar2 != '\0') goto LAB_002d5836;
LAB_002d5892:
    if (cVar2 != '\0') goto joined_r0x002d58ba;
    *(undefined1 *)(param_1 + 0x1325) = 0;
    iVar3 = FUN_0029f72e(*(undefined4 *)(param_1 + 0x1c));
    if ((iVar3 == 9) && (param_2 != 0)) {
      FUN_00382600(*(undefined4 *)(param_1 + 0x12e8));
    }
  }
  cVar1 = *(char *)(param_1 + 0x1325);
joined_r0x002d58ba:
  if ((cVar1 == '\0') || (iVar3 = FUN_0029f72e(*(undefined4 *)(param_1 + 0x1c)), iVar3 == 9)) {
    if (*(int *)(param_1 + 0x12a8) < 1) {
      return;
    }
    iVar3 = *(int *)(param_1 + 0x12a8) + -1;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x12a4);
  }
  *(int *)(param_1 + 0x12a8) = iVar3;
  return;
}

