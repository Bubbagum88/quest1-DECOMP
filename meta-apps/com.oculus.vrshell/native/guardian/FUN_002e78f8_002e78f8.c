// libshell.so  002e78f8  depth=0
// calls FUN_002d7c54
// calls FUN_002d7e7c
// refs "OverlayGuardianFlow Deactivated"
// refs "OverlayGuardianFlow::ParseShellUri IsRequestingActivation() = %i"
// refs "OverlayGuardianFlow::ParseShellUri shellGuardianState = %i"
// refs "arvr/apps/SystemShell/VrShell/Src/Guardian/FlowControl/OverlayGuardianFlow.cpp"

void FUN_002e78f8(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  byte bVar3;
  int iVar4;
  double dVar5;
  
  FUN_004fdb38(DAT_002e7990 + 0x2e7904,DAT_002e7994 + 0x2e7906);
  uVar1 = FUN_002d7c54(*(undefined4 *)(param_1 + 0x14));
  if (uVar1 < 2) {
    bVar3 = 0;
  }
  else {
    bVar3 = *(byte *)(param_1 + 0x20) ^ 1;
  }
  iVar4 = DAT_002e7998 + 0x2e7924;
  FUN_004fdb38(iVar4,DAT_002e799c + 0x2e7926,bVar3);
  uVar2 = FUN_002d7c54(*(undefined4 *)(param_1 + 0x14));
  FUN_004fdb38(iVar4,DAT_002e79a0 + 0x2e793a,uVar2);
  FUN_002d7e7c(*(undefined4 *)(param_1 + 0x14));
  uVar2 = FUN_001e8f18(*(undefined4 *)(param_1 + 8));
  FUN_001cf0e2(uVar2,0);
  uVar2 = FUN_001e8f18(*(undefined4 *)(param_1 + 8));
  FUN_001cf0e8(uVar2,1);
  FUN_002d5d5e(*(undefined4 *)(param_1 + 0x14));
  dVar5 = (double)FUN_004835f0();
  if (*(double *)(param_1 + 0x28) == 0.0) {
    *(double *)(param_1 + 0x28) = dVar5 + DAT_002e7988;
  }
  return;
}

