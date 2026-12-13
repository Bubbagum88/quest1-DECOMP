// libshell.so  002e8db8  depth=0
// calls FUN_002d7c54
// calls FUN_002d7e7c
// refs "GuardianPtodFlow Activate"
// refs "GuardianPtodFlow::Activate"
// refs "GuardianPtodFlow::ParseShellUri IsRequestingActivation() = %i"
// refs "GuardianPtodFlow::ParseShellUri shellGuardianState = %i"
// refs "arvr/apps/SystemShell/VrShell/Src/Guardian/FlowControl/GuardianPtodFlow.cpp"

void FUN_002e8db8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;
  
  FUN_004fdb38(DAT_002e8e44 + 0x2e8dc4,DAT_002e8e48 + 0x2e8dc6);
  iVar1 = FUN_002d7c54(*(undefined4 *)(param_1 + 0x14));
  if (iVar1 == 1) {
    if (*(char *)(param_1 + 0x18) == '\0') {
      bVar3 = 1;
    }
    else {
      bVar3 = *(byte *)(param_1 + 0x28) ^ 1;
    }
  }
  else {
    bVar3 = 0;
  }
  iVar1 = DAT_002e8e4c + 0x2e8dee;
  FUN_004fdb38(iVar1,DAT_002e8e50 + 0x2e8df0,bVar3);
  uVar2 = FUN_002d7c54(*(undefined4 *)(param_1 + 0x14));
  FUN_004fdb38(iVar1,DAT_002e8e54 + 0x2e8e04,uVar2);
  FUN_002d7e7c(*(undefined4 *)(param_1 + 0x14));
  if (*(char *)(param_1 + 0x18) != '\0') {
    uVar2 = FUN_001e8f18(*(undefined4 *)(param_1 + 8));
    FUN_001cf0e2(uVar2,0);
    uVar2 = FUN_001e8f18(*(undefined4 *)(param_1 + 8));
    FUN_001cf0e8(uVar2,1);
  }
  FUN_0029e53c(*(undefined4 *)(param_1 + 0x10),DAT_002e8e58 + 0x2e8e30);
  FUN_0029e4bc(*(undefined4 *)(param_1 + 0x10),2);
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined1 *)(param_1 + 0x19) = 0;
  return;
}

