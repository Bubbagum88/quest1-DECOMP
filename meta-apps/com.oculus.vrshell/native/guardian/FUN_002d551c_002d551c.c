// libshell.so  002d551c  depth=0
// calls FUN_002d55b8
// calls FUN_002d57ee
// calls FUN_002d58e0
// refs "GuardianController::BeginFrame"

void FUN_002d551c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  double dVar3;
  undefined1 auStack_24 [4];
  
  if (*(char *)(param_1 + 0x1291) != '\0') {
    FUN_0053d4e8(auStack_24,DAT_002d55b4 + 0x2d553c);
    dVar3 = (double)FUN_004835f0();
    if (*(double *)(param_1 + 0x12b8) < dVar3 - *(double *)(param_1 + 0x12c0)) {
      FUN_002d55b8(param_1);
      *(double *)(param_1 + 0x12c0) = dVar3;
    }
    iVar1 = FUN_0035bc34(param_2,param_3);
    if (iVar1 != 0) {
      FUN_002d5748(param_1);
      uVar2 = FUN_0035bc48(param_2,param_3);
      FUN_002d57ee(param_1,uVar2);
      FUN_002d58e0(param_1);
      FUN_002d59a4(param_1);
    }
    FUN_0053d514(auStack_24);
  }
  return;
}

