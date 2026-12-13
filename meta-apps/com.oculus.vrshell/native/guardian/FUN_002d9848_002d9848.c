// libshell.so  002d9848  depth=1
// calls FUN_002d19c0

int FUN_002d9848(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 local_1c [4];
  int local_18;
  
  piVar1 = (int *)FUN_002d19c0();
  iVar3 = 0;
  if (piVar1 != (int *)0x0) {
    local_18 = 0;
    iVar2 = FUN_001a3f2c(param_2,*(undefined4 *)(param_2 + 0x2c),&local_18,4,1,
                         *(char *)(param_2 + 4) == '\0');
    if (iVar2 != 0) {
      *(int *)(param_2 + 0x2c) = *(int *)(param_2 + 0x2c) + 4;
      if (piVar1[3] != local_18) {
        return 0;
      }
      local_1c[0] = 1;
      iVar3 = (**(code **)(*piVar1 + 0x14))(piVar1,local_1c,param_2);
      if (iVar3 != 0) {
        piVar1 = *(int **)(param_1 + 0x20);
        if (piVar1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_001b683c();
        }
        (**(code **)(*piVar1 + 0x18))(piVar1,local_1c);
      }
    }
  }
  return iVar3;
}

