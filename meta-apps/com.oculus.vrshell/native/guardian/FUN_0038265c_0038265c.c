// libshell.so  0038265c  depth=0
// refs "first_time_nux_guardian_setup_entered"

void FUN_0038265c(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = DAT_003826a4 + 0x382670;
  iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x10))(*(int **)(param_1 + 8),iVar2,1);
  if (iVar1 == 0) {
    FUN_00381800(param_1,DAT_003826b4 + 0x38267c);
    return;
  }
  FUN_004fdb80(DAT_003826ac + 0x382690,DAT_003826a8 + 0x38268e,DAT_003826ac + 0x382690,0x47b,
               DAT_003826b0 + 0x382694,iVar2,iVar1);
                    /* WARNING: Subroutine does not return */
  abort();
}

