// libshell.so  002d961c  depth=0
// calls FUN_002e1f28
// calls FUN_002e20c4
// refs "GuardianSDKClient IsControllerReady %s"
// refs "arvr/apps/SystemShell/VrShell/Src/Guardian/GuardianController.cpp"

uint FUN_002d961c(int param_1)

{
  ushort uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  byte *pbVar7;
  undefined4 local_24;
  undefined4 local_20;
  
  if (*(char *)(param_1 + 0x1291) == '\0') {
    return 0;
  }
  iVar4 = *(int *)(param_1 + 0x348);
  if (iVar4 != 0) {
    uVar5 = *(undefined4 *)(param_1 + 0x33c);
    if (*(char *)(param_1 + 0x34c) == '\0') {
      FUN_002e3640(uVar5,iVar4,param_1 + 0x344,0);
    }
    else {
      uVar6 = *(undefined4 *)(param_1 + 0x35c);
      local_24 = *(undefined4 *)(param_1 + 0x354);
      iVar4 = FUN_0047d304(iVar4,uVar6,&local_24);
      if (iVar4 != 0) {
        FUN_002e37dc(uVar5,param_1 + 0x344,uVar6,local_24);
      }
    }
  }
  pbVar7 = (byte *)(DAT_002d9760 + 0x2d9684);
  uVar1 = *(ushort *)(param_1 + 0x344);
  bVar2 = *pbVar7;
  if (*(int *)(param_1 + 0x30) == 0) {
    if (bVar2 != 0) goto LAB_002d96ba;
LAB_002d9692:
    if (*(char *)(param_1 + 0x1291) != '\0') goto LAB_002d9698;
LAB_002d96ec:
    iVar4 = 1;
  }
  else {
    uVar3 = FUN_0047dde8();
    if (bVar2 == uVar3) goto LAB_002d9692;
LAB_002d96ba:
    iVar4 = DAT_002d9768 + 0x2d96c8;
    if (*pbVar7 != 0) {
      iVar4 = DAT_002d9764 + 0x2d96c4;
    }
    FUN_004fdb38(DAT_002d976c + 0x2d96ce,DAT_002d9770 + 0x2d96d4,iVar4);
    if (*(int *)(param_1 + 0x30) == 0) {
      bVar2 = 0;
    }
    else {
      bVar2 = FUN_0047dde8();
    }
    *pbVar7 = bVar2;
    if (*(char *)(param_1 + 0x1291) == '\0') goto LAB_002d96ec;
LAB_002d9698:
    if (*(int *)(param_1 + 0x30) == 0) {
      return 1;
    }
    iVar4 = FUN_0047dde8();
  }
  if (((uVar1 & 1) != 0) || (iVar4 == 0)) {
    return 1;
  }
  if (*(char *)(param_1 + 0x1291) != '\0') {
    iVar4 = *(int *)(param_1 + 0x1194);
    if (iVar4 != 0) {
      uVar5 = *(undefined4 *)(param_1 + 0x117c);
      if (*(char *)(param_1 + 0x1198) == '\0') {
        FUN_002e1f28(uVar5,iVar4,param_1 + 0x1184,0);
        if (*(char *)(param_1 + 0x1188) != '\0') {
          return 1;
        }
        goto LAB_002d9750;
      }
      uVar6 = *(undefined4 *)(param_1 + 0x11a8);
      local_20 = *(undefined4 *)(param_1 + 0x11a0);
      iVar4 = FUN_0047d304(iVar4,uVar6,&local_20);
      if (iVar4 != 0) {
        FUN_002e20c4(uVar5,param_1 + 0x1184,uVar6,local_20);
      }
    }
    if (*(char *)(param_1 + 0x1188) != '\0') {
      return 1;
    }
  }
LAB_002d9750:
  return (uVar1 & 0x100) >> 8 ^ 1;
}

