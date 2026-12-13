// libshell.so  002d8a54  depth=2
// calls FUN_002dab0c
// calls FUN_002daca8

uint FUN_002d8a54(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  byte *pbVar4;
  undefined4 uVar5;
  char *pcVar6;
  uint in_fpscr;
  float fVar7;
  undefined4 local_1c;
  
  if (*(char *)(param_1 + 0x1291) == '\0') {
    return 0;
  }
  iVar2 = *(int *)(param_1 + 0x920);
  if (iVar2 != 0) {
    uVar3 = *(undefined4 *)(param_1 + 0x914);
    if (*(char *)(param_1 + 0x924) == '\0') {
      FUN_002e27c0(uVar3,iVar2,param_1 + 0x91c,0);
      bVar1 = *(byte *)(param_1 + 0x91c);
      goto joined_r0x002d8aa2;
    }
    uVar5 = *(undefined4 *)(param_1 + 0x934);
    local_1c = *(undefined4 *)(param_1 + 0x92c);
    iVar2 = FUN_0047d304(iVar2,uVar5,&local_1c);
    if (iVar2 != 0) {
      FUN_002e2908(uVar3,param_1 + 0x91c,uVar5,local_1c);
    }
  }
  bVar1 = *(byte *)(param_1 + 0x91c);
joined_r0x002d8aa2:
  if ((int)((uint)bVar1 << 0x1c) < 0) {
    return 1;
  }
  pcVar6 = (char *)(param_1 + 0x1291);
  if (*pcVar6 != '\0') {
    iVar2 = *(int *)(param_1 + 0x420);
    if (iVar2 != 0) {
      uVar3 = *(undefined4 *)(param_1 + 0x3d4);
      if (*(char *)(param_1 + 0x424) == '\0') {
        FUN_002dab0c(uVar3,iVar2,param_1 + 0x3dc,0);
      }
      else {
        uVar5 = *(undefined4 *)(param_1 + 0x434);
        local_1c = *(undefined4 *)(param_1 + 0x42c);
        iVar2 = FUN_0047d304(iVar2,uVar5,&local_1c);
        if (iVar2 != 0) {
          FUN_002daca8(uVar3,param_1 + 0x3dc,uVar5,local_1c);
        }
      }
    }
    fVar7 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x410),(byte)(in_fpscr >> 0x16) & 3
                                      );
    if ((int)fVar7 == 100) {
      return 1;
    }
    if (*pcVar6 != '\0') {
      iVar2 = *(int *)(param_1 + 0x920);
      pbVar4 = (byte *)(param_1 + 0x91c);
      if (iVar2 != 0) {
        uVar3 = *(undefined4 *)(param_1 + 0x914);
        if (*(char *)(param_1 + 0x924) == '\0') {
          FUN_002e27c0(uVar3,iVar2,pbVar4,0);
        }
        else {
          uVar5 = *(undefined4 *)(param_1 + 0x934);
          local_1c = *(undefined4 *)(param_1 + 0x92c);
          iVar2 = FUN_0047d304(iVar2,uVar5,&local_1c);
          if (iVar2 != 0) {
            FUN_002e2908(uVar3,pbVar4,uVar5,local_1c);
          }
        }
      }
      if ((int)((uint)*pbVar4 << 0x1e) < 0) {
        return 1;
      }
      if (*pcVar6 != '\0') {
        iVar2 = *(int *)(param_1 + 0x920);
        if (iVar2 != 0) {
          uVar3 = *(undefined4 *)(param_1 + 0x914);
          if (*(char *)(param_1 + 0x924) == '\0') {
            FUN_002e27c0(uVar3,iVar2,pbVar4,0);
          }
          else {
            local_1c = *(undefined4 *)(param_1 + 0x92c);
            uVar5 = *(undefined4 *)(param_1 + 0x934);
            iVar2 = FUN_0047d304(iVar2,uVar5,&local_1c);
            if (iVar2 != 0) {
              FUN_002e2908(uVar3,pbVar4,uVar5,local_1c);
            }
          }
        }
        return (*pbVar4 & 0x7f) >> 6;
      }
    }
  }
  return 0;
}

