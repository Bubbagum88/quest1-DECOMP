// libshell.so  002bb9e2  depth=0
// refs "first_time_nux_allow_guardian"

void FUN_002bb9e2(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 8);
  piVar2 = *(int **)(iVar1 + 8);
  iVar4 = DAT_00382590 + 0x38255c;
  iVar3 = (**(code **)(*piVar2 + 0x10))(piVar2,iVar4,1);
  if (iVar3 == 0) {
    FUN_00381800(iVar1,DAT_003825a0 + 0x382568);
    return;
  }
  FUN_004fdb80(DAT_00382598 + 0x38257c,DAT_00382594 + 0x38257a,DAT_00382598 + 0x38257c,0x47b,
               DAT_0038259c + 0x382580,iVar4,iVar3);
                    /* WARNING: Subroutine does not return */
  abort();
}

