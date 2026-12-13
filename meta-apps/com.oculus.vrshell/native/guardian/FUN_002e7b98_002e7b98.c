// libshell.so  002e7b98  depth=0
// refs "OverlayGuardianFlow UpdatePrimaryPackage lastNonSystemPackage:%s isVrShellPackage%i"
// refs "arvr/apps/SystemShell/VrShell/Src/Guardian/FlowControl/OverlayGuardianFlow.cpp"

void FUN_002e7b98(int param_1,byte *param_2,int param_3)

{
  byte *pbVar1;
  
  if (param_3 == 0) {
    return;
  }
  *(byte *)(param_1 + 0x20) = param_2[0xc];
  pbVar1 = *(byte **)(param_2 + 8);
  if ((*param_2 & 1) == 0) {
    pbVar1 = param_2 + 1;
  }
  FUN_004fdb38(DAT_002e7bc4 + 0x2e7bb6,DAT_002e7bc8 + 0x2e7bb8,pbVar1,param_2[0xc]);
  return;
}

