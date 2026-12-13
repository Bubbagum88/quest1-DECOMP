// libshell.so  002e8fd4  depth=0
// refs "arvr/apps/SystemShell/VrShell/Src/Guardian/FlowControl/GuardianPtodFlow.cpp"

bool FUN_002e8fd4(int param_1)

{
  double dVar1;
  
  dVar1 = (double)FUN_004835f0();
  if ((0.0 < *(double *)(param_1 + 0x20)) && (*(double *)(param_1 + 0x20) < dVar1)) {
    FUN_004fdb38(DAT_002e901c + 0x2e9000,DAT_002e9020 + 0x2e9002);
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined1 *)(param_1 + 0x19) = 1;
    return true;
  }
  return *(char *)(param_1 + 0x19) != '\0';
}

