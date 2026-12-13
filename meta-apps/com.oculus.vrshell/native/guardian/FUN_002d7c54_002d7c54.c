// libshell.so  002d7c54  depth=0
// calls FUN_002e18e0
// calls FUN_002e1a7c
// calls FUN_002e1f28
// calls FUN_002e20c4
// refs "GetShellGuardianState: %s"
// refs "GetShellGuardianState: UNKNOWN STATE %d"
// refs "GuardianSDKClient IsControllerReady %s"
// refs "arvr/apps/SystemShell/VrShell/Src/Guardian/GuardianController.cpp"

int FUN_002d7c54(int param_1)

{
  char cVar1;
  bool bVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  undefined *puVar10;
  int *piVar11;
  int *piVar12;
  byte *pbVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 local_20;
  undefined4 local_1c;
  
  if (*(char *)(param_1 + 0x1291) == '\0') {
LAB_002d7da6:
    bVar3 = 0;
    bVar2 = true;
    iVar5 = 0;
  }
  else {
    pbVar13 = (byte *)(DAT_002d7e58 + 0x2d7c78);
    bVar3 = *pbVar13;
    if (*(int *)(param_1 + 0x30) == 0) {
      if (bVar3 != 0) goto LAB_002d7c90;
LAB_002d7c82:
      cVar1 = *(char *)(param_1 + 0x1291);
    }
    else {
      uVar4 = FUN_0047dde8();
      if (bVar3 == uVar4) goto LAB_002d7c82;
LAB_002d7c90:
      iVar5 = DAT_002d7e60 + 0x2d7c9e;
      if (*pbVar13 != 0) {
        iVar5 = DAT_002d7e5c + 0x2d7c9a;
      }
      FUN_004fdb38(DAT_002d7e64 + 0x2d7ca4,DAT_002d7e68 + 0x2d7caa,iVar5);
      if (*(int *)(param_1 + 0x30) == 0) {
        bVar3 = 0;
      }
      else {
        bVar3 = FUN_0047dde8();
      }
      *pbVar13 = bVar3;
      cVar1 = *(char *)(param_1 + 0x1291);
    }
    if (((cVar1 != '\0') &&
        ((*(int *)(param_1 + 0x30) == 0 || (iVar5 = FUN_0047dde8(), iVar5 == 0)))) ||
       (iVar5 = FUN_00382206(*(undefined4 *)(param_1 + 0x12e8)), iVar5 == 0)) goto LAB_002d7da6;
    iVar5 = *(int *)(param_1 + 0xc0);
    if (iVar5 == 0) {
LAB_002d7d0e:
      uVar4 = *(uint *)(param_1 + 0xb0);
      if (-1 < (int)(uVar4 << 0x10)) goto LAB_002d7d16;
LAB_002d7d4a:
      iVar5 = 1;
      bVar2 = false;
      bVar3 = 0;
    }
    else {
      uVar14 = *(undefined4 *)(param_1 + 0xa8);
      if (*(char *)(param_1 + 0xc4) != '\0') {
        uVar15 = *(undefined4 *)(param_1 + 0xd4);
        local_20 = *(undefined4 *)(param_1 + 0xcc);
        iVar5 = FUN_0047d304(iVar5,uVar15,&local_20);
        if (iVar5 != 0) {
          FUN_002e1a7c(uVar14,param_1 + 0xb0,uVar15,local_20);
        }
        goto LAB_002d7d0e;
      }
      FUN_002e18e0(uVar14,iVar5,param_1 + 0xb0,0);
      uVar4 = *(uint *)(param_1 + 0xb0);
      if ((int)(uVar4 << 0x10) < 0) goto LAB_002d7d4a;
LAB_002d7d16:
      if (((uVar4 & 0x4041c5) == 0) && ((*(ushort *)(param_1 + 0xb8) & 0x8004) == 0)) {
        if (*(char *)(param_1 + 0x1291) != '\0') {
          iVar5 = *(int *)(param_1 + 0x1194);
          if (iVar5 != 0) {
            uVar14 = *(undefined4 *)(param_1 + 0x117c);
            if (*(char *)(param_1 + 0x1198) == '\0') {
              FUN_002e1f28(uVar14,iVar5,param_1 + 0x1184,0);
            }
            else {
              uVar15 = *(undefined4 *)(param_1 + 0x11a8);
              local_1c = *(undefined4 *)(param_1 + 0x11a0);
              iVar5 = FUN_0047d304(iVar5,uVar15,&local_1c);
              if (iVar5 != 0) {
                FUN_002e20c4(uVar14,param_1 + 0x1184,uVar15,local_1c);
              }
            }
          }
          if (*(char *)(param_1 + 0x118c) != '\0') goto LAB_002d7d2e;
        }
        goto LAB_002d7da6;
      }
LAB_002d7d2e:
      iVar5 = 2;
      bVar3 = 1;
      bVar2 = false;
    }
  }
  iVar6 = FUN_0029f72e(*(undefined4 *)(param_1 + 0x1c));
  if ((bVar2) && (iVar6 == 9)) {
    iVar5 = 3;
    if (*(int *)(param_1 + 0x1328) == 3) {
      return 3;
    }
  }
  else if (iVar6 == 9 || (bool)(bVar3 ^ 1)) {
    if (iVar5 == *(int *)(param_1 + 0x1328)) {
      return iVar5;
    }
  }
  else {
    iVar5 = 2;
    if (*(int *)(param_1 + 0x12a8) < 1) {
      iVar5 = 4;
    }
    if (iVar5 == *(int *)(param_1 + 0x1328)) {
      return iVar5;
    }
  }
  piVar9 = (int *)(param_1 + 0x136c);
  piVar11 = (int *)*piVar9;
  piVar7 = piVar9;
  if (piVar11 != (int *)0x0) {
    do {
      piVar12 = piVar11;
      if (piVar11[4] < iVar5) {
        piVar12 = piVar11 + 1;
      }
      if (iVar5 <= piVar11[4]) {
        piVar7 = piVar11;
      }
      piVar11 = (int *)*piVar12;
    } while ((int *)*piVar12 != (int *)0x0);
    if ((piVar7 != piVar9) && (piVar7[4] <= iVar5)) {
      if ((*(byte *)(piVar7 + 5) & 1) == 0) {
        iVar6 = (int)piVar7 + 0x15;
      }
      else {
        iVar6 = piVar7[7];
      }
      iVar8 = DAT_002d7e6c + 0x2d7e54;
      puVar10 = &UNK_002d7e56 + DAT_002d7e70;
      goto LAB_002d7e2e;
    }
  }
  iVar8 = DAT_002d7e74 + 0x2d7e2e;
  puVar10 = (undefined *)(DAT_002d7e78 + 0x2d7e30);
  iVar6 = iVar5;
LAB_002d7e2e:
  FUN_004fdb38(iVar8,puVar10,iVar6);
  *(int *)(param_1 + 0x1328) = iVar5;
  return iVar5;
}

