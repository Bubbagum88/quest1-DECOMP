// libshell.so  002d58e0  depth=0
// calls FUN_002e1f28
// calls FUN_002e20c4
// refs "Closing %s dialog in favor of guardian dialog"
// refs "arvr/apps/SystemShell/VrShell/Src/Guardian/GuardianController.cpp"
// refs "guardian dialog force closes streaming dialog"

void FUN_002d58e0(int param_1)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 local_1c;
  
  iVar1 = FUN_0029f72e(*(undefined4 *)(param_1 + 0x1c));
  if (((iVar1 != 9) && (iVar2 = FUN_0029f708(*(undefined4 *)(param_1 + 0x1c)), iVar2 != 0)) &&
     (*(char *)(param_1 + 0x1291) != '\0')) {
    iVar2 = *(int *)(param_1 + 0x1194);
    if (iVar2 != 0) {
      uVar6 = *(undefined4 *)(param_1 + 0x117c);
      if (*(char *)(param_1 + 0x1198) == '\0') {
        FUN_002e1f28(uVar6,iVar2,param_1 + 0x1184,0);
      }
      else {
        uVar5 = *(undefined4 *)(param_1 + 0x11a8);
        local_1c = *(undefined4 *)(param_1 + 0x11a0);
        iVar2 = FUN_0047d304(iVar2,uVar5,&local_1c);
        if (iVar2 != 0) {
          FUN_002e20c4(uVar6,param_1 + 0x1184,uVar5,local_1c);
        }
      }
    }
    if (((*(char *)(param_1 + 0x1188) != '\0') && (iVar1 - 0x1eU < 0x13)) &&
       ((1 << (iVar1 - 0x1eU & 0xff) & 0x40401U) != 0)) {
      pbVar3 = (byte *)FUN_002a30f8(iVar1);
      pbVar4 = *(byte **)(pbVar3 + 8);
      if ((*pbVar3 & 1) == 0) {
        pbVar4 = pbVar3 + 1;
      }
      FUN_004fdb38(DAT_002d5998 + 0x2d597c,DAT_002d599c + 0x2d5982,pbVar4);
      FUN_0029e53c(*(undefined4 *)(param_1 + 0x1c),DAT_002d59a0 + 0x2d598e);
    }
  }
  return;
}

