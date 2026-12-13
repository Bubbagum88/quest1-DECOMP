// libshell.so  002d6340  depth=0
// calls FUN_002d6620
// calls FUN_002d69a8
// calls FUN_002dbd90
// calls FUN_002e1f28
// calls FUN_002e20c4
// refs "GuardianController::EndFrame"
// refs "GuardianController::SetHitDialog"
// refs "guardianController"
// refs "isGuardianEnabled"

void FUN_002d6340(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [4];
  undefined4 local_38 [6];
  
  FUN_0053d4e8(auStack_40,DAT_002d6594 + 0x2d6352);
  if (*(char *)(param_1 + 0x1291) != '\0') {
    iVar2 = FUN_004c4920(*(undefined4 *)(param_1 + 0x12f8),DAT_002d6598 + 0x2d6372);
    if (iVar2 != 0) {
      uVar3 = FUN_005051bc(*(undefined4 *)(param_1 + 0x12fc),DAT_002d659c + 0x2d6384);
      FUN_005025f8(local_38,*(undefined1 *)(param_1 + 0x1291));
      FUN_005028b4(uVar3,local_38);
      FUN_005027f0(local_38);
      if (*(char *)(param_1 + 0x1291) == '\0') {
        uVar4 = 0;
      }
      else {
        iVar2 = *(int *)(param_1 + 0x1194);
        if (iVar2 != 0) {
          uVar3 = *(undefined4 *)(param_1 + 0x117c);
          if (*(char *)(param_1 + 0x1198) == '\0') {
            FUN_002e1f28(uVar3,iVar2,param_1 + 0x1184,0);
          }
          else {
            local_38[0] = *(undefined4 *)(param_1 + 0x11a0);
            uVar5 = *(undefined4 *)(param_1 + 0x11a8);
            iVar2 = FUN_0047d304(iVar2,uVar5,local_38);
            if (iVar2 != 0) {
              FUN_002e20c4(uVar3,param_1 + 0x1184,uVar5,local_38[0]);
            }
          }
        }
        uVar4 = 0;
        if (*(char *)(param_1 + 0x1188) != '\0') {
          uVar4 = 1;
        }
      }
      uVar3 = FUN_005051bc(*(undefined4 *)(param_1 + 0x12fc),DAT_002d65a0 + 0x2d63fa);
      FUN_005025f8(local_38,uVar4);
      FUN_005028b4(uVar3,local_38);
      FUN_005027f0(local_38);
      if (*(char *)(param_1 + 0x1291) == '\0') {
        uVar4 = 0;
      }
      else {
        iVar2 = *(int *)(param_1 + 0x1194);
        if (iVar2 != 0) {
          uVar3 = *(undefined4 *)(param_1 + 0x117c);
          if (*(char *)(param_1 + 0x1198) == '\0') {
            FUN_002e1f28(uVar3,iVar2,param_1 + 0x1184,0);
          }
          else {
            local_38[0] = *(undefined4 *)(param_1 + 0x11a0);
            uVar5 = *(undefined4 *)(param_1 + 0x11a8);
            iVar2 = FUN_0047d304(iVar2,uVar5,local_38);
            if (iVar2 != 0) {
              FUN_002e20c4(uVar3,param_1 + 0x1184,uVar5,local_38[0]);
            }
          }
        }
        uVar4 = 0;
        if (*(char *)(param_1 + 0x118e) != '\0') {
          uVar4 = 1;
        }
      }
      uVar3 = FUN_005051bc(*(undefined4 *)(param_1 + 0x12fc),DAT_002d65a4 + 0x2d646e);
      FUN_005025f8(local_38,uVar4);
      FUN_005028b4(uVar3,local_38);
      FUN_005027f0(local_38);
      if (*(char *)(param_1 + 0x1291) == '\0') {
        uVar3 = 0;
      }
      else {
        iVar2 = *(int *)(param_1 + 0x920);
        if (iVar2 != 0) {
          uVar3 = *(undefined4 *)(param_1 + 0x914);
          if (*(char *)(param_1 + 0x924) == '\0') {
            FUN_002e27c0(uVar3,iVar2,param_1 + 0x91c,0);
          }
          else {
            local_38[0] = *(undefined4 *)(param_1 + 0x92c);
            uVar5 = *(undefined4 *)(param_1 + 0x934);
            iVar2 = FUN_0047d304(iVar2,uVar5,local_38);
            if (iVar2 != 0) {
              FUN_002e2908(uVar3,param_1 + 0x91c,uVar5,local_38[0]);
            }
          }
        }
        uVar3 = 0;
        if (*(int *)(param_1 + 0x91c) != 0) {
          uVar3 = 1;
        }
      }
      uVar5 = FUN_005051bc(*(undefined4 *)(param_1 + 0x12fc),DAT_002d65a8 + 0x2d64e8);
      FUN_005025f8(local_38,uVar3);
      FUN_005028b4(uVar5,local_38);
      FUN_005027f0(local_38);
      FUN_004c492c(*(undefined4 *)(param_1 + 0x12f8),DAT_002d65ac + 0x2d650c,
                   *(undefined4 *)(param_1 + 0x12fc));
    }
    FUN_002d6620(param_1,param_3);
    FUN_002d69a8(param_1,param_2);
    cVar1 = *(char *)(param_2 + 0x14);
    if (cVar1 != *(char *)(param_1 + 0x1324)) {
      FUN_0053d4e8(auStack_44,DAT_002d65b0 + 0x2d6530);
      local_38[0] = CONCAT31(local_38[0]._1_3_,cVar1);
      FUN_002dbd90(param_1 + 0x28,local_38,auStack_3c,2,0);
      *(char *)(param_1 + 0x1324) = cVar1;
      FUN_0053d514(auStack_44);
    }
  }
  FUN_0053d514(auStack_40);
  return;
}

