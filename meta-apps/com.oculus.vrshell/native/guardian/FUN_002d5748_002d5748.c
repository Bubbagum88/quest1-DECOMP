// libshell.so  002d5748  depth=2
// calls FUN_002dab0c
// calls FUN_002daca8
// calls FUN_002e18e0
// calls FUN_002e1a7c

void FUN_002d5748(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar1 = *(int *)(param_1 + 0xc0);
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0xa8);
    if (*(char *)(param_1 + 0xc4) == '\0') {
      FUN_002e18e0(uVar2,iVar1,param_1 + 0xb0,0);
      iVar1 = *(int *)(param_1 + 0x420);
      goto joined_r0x002d5786;
    }
    uVar3 = *(undefined4 *)(param_1 + 0xd4);
    local_18 = *(undefined4 *)(param_1 + 0xcc);
    iVar1 = FUN_0047d304(iVar1,uVar3,&local_18);
    if (iVar1 != 0) {
      FUN_002e1a7c(uVar2,param_1 + 0xb0,uVar3,local_18);
    }
  }
  iVar1 = *(int *)(param_1 + 0x420);
joined_r0x002d5786:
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
  *(uint *)(param_1 + 0x1294) = (uint)(*(char *)(param_1 + 0x3fc) != '\0');
  return;
}

