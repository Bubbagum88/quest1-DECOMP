// libshell.so  001aad84  depth=2
// calls FUN_002e8b0c

void FUN_001aad84(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int iVar4;
  byte *pbVar5;
  byte local_30;
  undefined1 auStack_2f [7];
  undefined1 *local_28;
  byte local_24;
  undefined4 local_1c;
  
  iVar4 = DAT_001aae54 + 0x1aad94;
  FUN_004fdb38(iVar4,DAT_001aae58 + 0x1aad98,param_2);
  (**(code **)(**(int **)(param_1 + 8) + 0xa4))();
  iVar1 = FUN_0019220e();
  FUN_001b0044(&local_30,iVar1 + 0x100);
  puVar3 = local_28;
  if ((local_30 & 1) == 0) {
    puVar3 = auStack_2f;
  }
  FUN_004fdb38(iVar4,DAT_001aae5c + 0x1aadc8,puVar3);
  uVar2 = __wrap__Znwj(0x10);
  FUN_0026ec5c(uVar2,&local_30);
  pbVar5 = *(byte **)(param_1 + 0x650);
  *(undefined4 *)(param_1 + 0x650) = uVar2;
  if (pbVar5 != (byte *)0x0) {
    if ((*pbVar5 & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar5 + 8));
    }
    __wrap__ZdlPv(pbVar5);
    uVar2 = *(undefined4 *)(param_1 + 0x650);
  }
  FUN_002e8b0c(*(undefined4 *)(param_1 + 0x94),uVar2,param_2);
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  if ((local_30 & 1) != 0) {
    __wrap__ZdlPv(local_28);
  }
  return;
}

