// libshell.so  002eb43c  depth=2
// calls FUN_002d7fce

void FUN_002eb43c(int param_1,char *param_2,char *param_3,undefined4 param_4)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  byte *__s1;
  char *__s2;
  byte *__s2_00;
  size_t sVar7;
  byte *pbVar8;
  size_t sVar9;
  char *__s1_00;
  byte *pbVar10;
  char *pcVar11;
  
  bVar2 = param_3[4];
  bVar3 = param_2[4];
  sVar7 = *(size_t *)(param_3 + 8);
  sVar9 = *(size_t *)(param_2 + 8);
  if ((bVar2 & 1) == 0) {
    sVar7 = (size_t)(bVar2 >> 1);
  }
  if ((bVar3 & 1) == 0) {
    sVar9 = (size_t)(bVar3 >> 1);
  }
  if (sVar7 == sVar9) {
    __s1_00 = *(char **)(param_3 + 0xc);
    __s2 = *(char **)(param_2 + 0xc);
    pcVar11 = param_3 + 5;
    if ((bVar3 & 1) == 0) {
      __s2 = param_2 + 5;
    }
    if ((bVar2 & 1) == 0) {
      if (sVar7 == 0) {
        return;
      }
      uVar5 = (uint)(bVar2 >> 1);
      while (*pcVar11 == *__s2) {
        __s2 = __s2 + 1;
        pcVar11 = pcVar11 + 1;
        uVar5 = uVar5 - 1;
        if (uVar5 == 0) {
          return;
        }
      }
      goto LAB_002eb4a0;
    }
    if (sVar7 == 0) {
      return;
    }
    iVar6 = memcmp(__s1_00,__s2,sVar7);
    if (iVar6 == 0) {
      return;
    }
    if (*param_3 != '\0') goto LAB_002eb4b0;
  }
  else {
LAB_002eb4a0:
    if (*param_3 != '\0') {
      if ((bVar2 & 1) == 0) {
        __s1_00 = param_3 + 5;
      }
      else {
        __s1_00 = *(char **)(param_3 + 0xc);
      }
LAB_002eb4b0:
      iVar6 = FUN_002edb38(__s1_00);
      if (iVar6 != 0) goto LAB_002eb4be;
    }
  }
  if (*(char *)(param_1 + 0x5a) != '\0') {
LAB_002eb4be:
    FUN_002d7fce(param_4,100);
    FUN_002d9774(param_4);
    *(undefined1 *)(param_1 + 0x5a) = 0;
    return;
  }
  cVar1 = '\0';
  if (*param_2 != '\0') {
    cVar1 = *param_3;
  }
  if ((*param_2 == '\0' || cVar1 == '\0') || (iVar6 = FUN_002d7f58(param_4), iVar6 == 0)) {
    return;
  }
  bVar3 = param_3[4];
  sVar7 = *(size_t *)(param_3 + 8);
  pbVar10 = *(byte **)(DAT_002eb590 + 0x2eb514);
  bVar2 = *pbVar10;
  uVar5 = *(uint *)(pbVar10 + 4);
  if ((bVar3 & 1) == 0) {
    sVar7 = (size_t)(bVar3 >> 1);
  }
  if ((bVar2 & 1) == 0) {
    uVar5 = (uint)(bVar2 >> 1);
  }
  if (sVar7 == uVar5) {
    __s2_00 = *(byte **)(pbVar10 + 8);
    pbVar8 = (byte *)(param_3 + 5);
    __s1 = *(byte **)(param_3 + 0xc);
    if ((bVar3 & 1) == 0) {
      __s1 = pbVar8;
    }
    if ((bVar2 & 1) == 0) {
      __s2_00 = pbVar10 + 1;
    }
    if ((bVar3 & 1) == 0) {
      if (sVar7 != 0) {
        uVar5 = (uint)(bVar3 >> 1);
        do {
          bVar4 = *pbVar8 == *__s2_00;
          if (*pbVar8 != *__s2_00) break;
          __s2_00 = __s2_00 + 1;
          pbVar8 = pbVar8 + 1;
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
        goto LAB_002eb57c;
      }
    }
    else if (sVar7 != 0) {
      iVar6 = memcmp(__s1,__s2_00,sVar7);
      bVar4 = iVar6 == 0;
      goto LAB_002eb57c;
    }
    bVar4 = true;
  }
  else {
    bVar4 = false;
  }
LAB_002eb57c:
  *(bool *)(param_1 + 0x5a) = bVar4;
  FUN_002d7fce(param_4,0);
  return;
}

