// libshell.so  002e8638  depth=0
// calls FUN_002e7a68
// calls FUN_002e9218
// refs "Guardian Parse result:  %i"

undefined4
FUN_002e8638(int param_1,undefined4 param_2,byte *param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  byte local_28;
  undefined1 auStack_27 [7];
  undefined1 *local_20;
  
  FUN_0053d2a4(&local_28,DAT_002e8740 + 0x2e864a,param_2);
  pbVar5 = *(byte **)(param_3 + 8);
  puVar4 = local_20;
  if ((local_28 & 1) == 0) {
    puVar4 = auStack_27;
  }
  if ((*param_3 & 1) == 0) {
    pbVar5 = param_3 + 1;
  }
  FUN_004fdb38(DAT_002e8744 + 0x2e8660,DAT_002e8748 + 0x2e8674,puVar4,pbVar5);
  uVar1 = FUN_003797aa(param_1);
  iVar2 = FUN_002e7a68(uVar1,&local_28,param_3);
  FUN_004fdb38(DAT_002e874c + 0x2e868e,DAT_002e8750 + 0x2e8690,iVar2);
  if (iVar2 == 0) {
    uVar1 = FUN_003797a4(param_1);
    iVar2 = FUN_002e9218(uVar1,&local_28,param_3,param_2);
    FUN_004fdb38(DAT_002e8754 + 0x2e86b0,DAT_002e8758 + 0x2e86b2,iVar2);
    if (iVar2 == 0) {
      FUN_003796c6(param_1,param_2,param_3,param_4,param_5,param_6);
      FUN_0026e8c4(param_1);
      iVar2 = FUN_002e7f8c();
      if (iVar2 == 0) {
        (**(code **)(**(int **)(param_1 + 0xb8) + 8))
                  (*(int **)(param_1 + 0xb8),DAT_002e875c + 0x2e86e8,0x3f800000,
                   DAT_002e8760 + 0x2e86ea,0,0xffffffff);
      }
      piVar3 = (int *)FUN_0029fa6e(param_1);
      (**(code **)(*piVar3 + 0x6c))();
      FUN_004fdb38(DAT_002e8764 + 0x2e870c,DAT_002e8768 + 0x2e870e,1);
    }
  }
  if ((local_28 & 1) != 0) {
    __wrap__ZdlPv(local_20);
  }
  return 1;
}

