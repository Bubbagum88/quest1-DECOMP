// libshell.so  002d7e7c  depth=0
// refs "arvr/apps/SystemShell/VrShell/Src/Guardian/GuardianController.cpp"

void FUN_002d7e7c(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  
  piVar3 = *(int **)(param_1 + 0x1374);
  while (piVar3 != (int *)(param_1 + 0x1378)) {
    if ((piVar3[4] & *(uint *)(param_1 + 0xb0)) != 0) {
      if ((*(byte *)(piVar3 + 5) & 1) == 0) {
        iVar2 = (int)piVar3 + 0x15;
      }
      else {
        iVar2 = piVar3[7];
      }
      FUN_004fdb38(DAT_002d7f48 + 0x2d7eb2,DAT_002d7f4c + 0x2d7eb4,iVar2);
    }
    piVar1 = (int *)piVar3[1];
    if ((int *)piVar3[1] == (int *)0x0) {
      piVar1 = piVar3 + 2;
      bVar4 = *(int **)*piVar1 != piVar3;
      piVar3 = (int *)*piVar1;
      if (bVar4) {
        do {
          iVar2 = *piVar1;
          piVar1 = (int *)(iVar2 + 8);
          piVar3 = (int *)*piVar1;
        } while (*piVar3 != iVar2);
      }
    }
    else {
      do {
        piVar3 = piVar1;
        piVar1 = (int *)*piVar3;
      } while ((int *)*piVar3 != (int *)0x0);
    }
  }
  piVar3 = *(int **)(param_1 + 0x1380);
  while (piVar3 != (int *)(param_1 + 0x1384)) {
    if ((*(uint *)(param_1 + 0xbc) & piVar3[4] >> 0x1f) != 0 ||
        (*(uint *)(param_1 + 0xb8) & piVar3[4]) != 0) {
      if ((*(byte *)(piVar3 + 5) & 1) == 0) {
        iVar2 = (int)piVar3 + 0x15;
      }
      else {
        iVar2 = piVar3[7];
      }
      FUN_004fdb38(DAT_002d7f50 + 0x2d7f14,DAT_002d7f54 + 0x2d7f16,iVar2);
    }
    piVar1 = (int *)piVar3[1];
    if ((int *)piVar3[1] == (int *)0x0) {
      piVar1 = piVar3 + 2;
      bVar4 = *(int **)*piVar1 != piVar3;
      piVar3 = (int *)*piVar1;
      if (bVar4) {
        do {
          iVar2 = *piVar1;
          piVar1 = (int *)(iVar2 + 8);
          piVar3 = (int *)*piVar1;
        } while (*piVar3 != iVar2);
      }
    }
    else {
      do {
        piVar3 = piVar1;
        piVar1 = (int *)*piVar3;
      } while ((int *)*piVar3 != (int *)0x0);
    }
  }
  return;
}

