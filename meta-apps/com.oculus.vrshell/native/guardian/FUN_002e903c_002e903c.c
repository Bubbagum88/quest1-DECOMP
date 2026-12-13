// libshell.so  002e903c  depth=0
// refs "GuardianPtodFlow UpdatePrimaryPackage lastNonSystemPackage:%s isVrShellPackage%i"
// refs "arvr/apps/SystemShell/VrShell/Src/Guardian/FlowControl/GuardianPtodFlow.cpp"

void FUN_002e903c(int param_1,byte *param_2,int param_3)

{
  byte *pbVar1;
  
  if (param_3 == 0) {
    return;
  }
  *(byte *)(param_1 + 0x28) = param_2[0xc];
  pbVar1 = *(byte **)(param_2 + 8);
  if ((*param_2 & 1) == 0) {
    pbVar1 = param_2 + 1;
  }
  FUN_004fdb38(DAT_002e9068 + 0x2e905a,DAT_002e906c + 0x2e905c,pbVar1,param_2[0xc]);
  return;
}

