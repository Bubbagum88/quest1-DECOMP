// libshell.so  001ab89c  depth=2
// calls FUN_0037971c

void FUN_001ab89c(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if (*(char *)(param_1 + 0x64d) != '\0') {
    *(undefined1 *)(param_1 + 0x64e) = 1;
  }
  iVar3 = *(int *)(param_1 + 0x658);
  if (*(char *)(param_1 + 0x64f) == '\0') {
    iVar4 = 4;
    if (*(char *)(param_1 + 0x64d) == '\0') {
      iVar4 = 2;
    }
    if (*(char *)(param_1 + 0x64e) == '\0') {
      iVar4 = 1;
    }
    *(int *)(param_1 + 0x658) = iVar4;
    if (iVar3 != iVar4) goto LAB_001ab8e2;
  }
  else {
    *(undefined4 *)(param_1 + 0x658) = 3;
    if (iVar3 != 3) {
LAB_001ab8e2:
                    /* WARNING: Could not recover jumptable at 0x001ab8e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(&DAT_001ab8e6 + (uint)(byte)(&DAT_001ab8e6)[iVar3] * 2))();
      return;
    }
  }
  if (*(int *)(param_1 + 0x654) == 2) {
    iVar3 = FUN_0037971c(*(undefined4 *)(param_1 + 0x94));
    FUN_00379744(*(undefined4 *)(param_1 + 0x94));
    if (iVar3 != 0) {
      FUN_004fdb38(DAT_001abcf4 + 0x1abc44,DAT_001abcf8 + 0x1abc46);
      uVar2 = *(undefined4 *)(param_1 + 0x7c);
      uVar1 = FUN_0037970c(*(undefined4 *)(param_1 + 0x94));
      FUN_0026ba3c(uVar2,0,uVar1);
      uVar1 = FUN_002eb438(*(undefined4 *)(param_1 + 0x94));
      FUN_002af1dc(uVar1,3);
      uVar2 = *(undefined4 *)(param_1 + 0x7c);
      uVar1 = FUN_0037970c(*(undefined4 *)(param_1 + 0x94));
      FUN_0026ba3c(uVar2,1,uVar1);
      uVar1 = FUN_002eb438(*(undefined4 *)(param_1 + 0x94));
      FUN_002af1dc(uVar1,2);
      return;
    }
  }
  else {
    FUN_00379744(*(undefined4 *)(param_1 + 0x94));
  }
  return;
}

