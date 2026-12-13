// libshell.so  002e7b44  depth=0
// refs "arvr/apps/SystemShell/VrShell/Src/Guardian/FlowControl/OverlayGuardianFlow.cpp"

bool FUN_002e7b44(int param_1)

{
  double dVar1;
  
  dVar1 = (double)FUN_004835f0();
  if ((0.0 < *(double *)(param_1 + 0x28)) && (*(double *)(param_1 + 0x28) < dVar1)) {
    FUN_004fdb38(DAT_002e7b90 + 0x2e7b70,DAT_002e7b94 + 0x2e7b72);
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined1 *)(param_1 + 0x21) = 1;
    return true;
  }
  return *(char *)(param_1 + 0x21) != '\0';
}

