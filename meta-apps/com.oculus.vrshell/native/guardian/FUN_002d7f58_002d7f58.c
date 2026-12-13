// libshell.so  002d7f58  depth=2
// calls FUN_002dab0c
// calls FUN_002daca8

bool FUN_002d7f58(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint in_fpscr;
  float fVar4;
  undefined4 local_14;
  
  if (*(char *)(param_1 + 0x1291) != '\0') {
    iVar1 = *(int *)(param_1 + 0x420);
    if (iVar1 != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x3d4);
      if (*(char *)(param_1 + 0x424) == '\0') {
        FUN_002dab0c(uVar2,iVar1,param_1 + 0x3dc,0);
      }
      else {
        uVar3 = *(undefined4 *)(param_1 + 0x434);
        local_14 = *(undefined4 *)(param_1 + 0x42c);
        iVar1 = FUN_0047d304(iVar1,uVar3,&local_14);
        if (iVar1 != 0) {
          FUN_002daca8(uVar2,param_1 + 0x3dc,uVar3,local_14);
        }
      }
    }
    fVar4 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x410),(byte)(in_fpscr >> 0x16) & 3
                                      );
    return (int)fVar4 == 100;
  }
  return false;
}

