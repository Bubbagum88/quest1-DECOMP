// libshell.so  002d8816  depth=1
// calls FUN_002dab0c
// calls FUN_002daca8
// calls FUN_002ddd28

void FUN_002d8816(int param_1,float param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint in_fpscr;
  uint uVar4;
  float fVar5;
  uint local_30;
  float local_2c;
  undefined4 local_28;
  undefined1 auStack_24 [4];
  
  if (*(char *)(param_1 + 0x1291) != '\0') {
    uVar4 = in_fpscr & 0xfffffff | (uint)(param_2 == 0.0) << 0x1e;
    if ((byte)(uVar4 >> 0x1e) == 0) {
      iVar1 = *(int *)(param_1 + 0x420);
      if (iVar1 != 0) {
        uVar3 = *(undefined4 *)(param_1 + 0x3d4);
        if (*(char *)(param_1 + 0x424) == '\0') {
          FUN_002dab0c(uVar3,iVar1,param_1 + 0x3dc,0);
        }
        else {
          uVar2 = *(undefined4 *)(param_1 + 0x434);
          local_30 = *(uint *)(param_1 + 0x42c);
          iVar1 = FUN_0047d304(iVar1,uVar2,&local_30);
          if (iVar1 != 0) {
            FUN_002daca8(uVar3,param_1 + 0x3dc,uVar2,local_30);
          }
        }
      }
      if ((*(char *)(param_1 + 0x1291) != '\0') &&
         (fVar5 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x410),
                                             (byte)(uVar4 >> 0x16) & 3), (int)fVar5 != 0)) {
        local_30 = 0x14;
        local_2c = 0.0;
        FUN_002ddd28(param_1 + 0x28,&local_30,auStack_24,2,0);
      }
    }
    local_30 = 10;
    local_2c = param_2;
    FUN_002ddd28(param_1 + 0x28,&local_30,auStack_24,2,0);
    FUN_002d5ad0(&local_30,param_1);
    if ((param_3 != 0) && (iVar1 = FUN_00390000(&local_30), iVar1 == 0)) {
      (**(code **)(**(int **)(param_1 + 0x20) + 0x20))(*(int **)(param_1 + 0x20),&local_30);
    }
    if ((local_30 & 1) != 0) {
      __wrap__ZdlPv(local_28);
    }
  }
  return;
}

