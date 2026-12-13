// libshell.so  002d65b4  depth=2
// calls FUN_002e1f28
// calls FUN_002e20c4

bool FUN_002d65b4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_18;
  
  if (*(char *)(param_1 + 0x1291) != '\0') {
    iVar1 = *(int *)(param_1 + 0x1194);
    if (iVar1 != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x117c);
      if (*(char *)(param_1 + 0x1198) == '\0') {
        FUN_002e1f28(uVar2,iVar1,param_1 + 0x1184,0);
      }
      else {
        uVar3 = *(undefined4 *)(param_1 + 0x11a8);
        local_18 = *(undefined4 *)(param_1 + 0x11a0);
        iVar1 = FUN_0047d304(iVar1,uVar3,&local_18);
        if (iVar1 != 0) {
          FUN_002e20c4(uVar2,param_1 + 0x1184,uVar3,local_18);
        }
      }
    }
    return *(char *)(param_1 + 0x118e) != '\0';
  }
  return false;
}

