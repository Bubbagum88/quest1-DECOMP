// libshell.so  00382600  depth=0
// refs "first_time_nux_guardian_setup_complete"

void FUN_00382600(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = DAT_00382648 + 0x382614;
  iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x10))(*(int **)(param_1 + 8),iVar2,1);
  if (iVar1 == 0) {
    FUN_00381800(param_1,DAT_00382658 + 0x382620);
    return;
  }
  FUN_004fdb80(DAT_00382650 + 0x382634,DAT_0038264c + 0x382632,DAT_00382650 + 0x382634,0x47b,
               DAT_00382654 + 0x382638,iVar2,iVar1);
                    /* WARNING: Subroutine does not return */
  abort();
}

