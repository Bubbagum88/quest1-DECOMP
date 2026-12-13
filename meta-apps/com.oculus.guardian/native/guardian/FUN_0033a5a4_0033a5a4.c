// libguardian.so  0033a5a4  depth=1
// calls GetSurfaceTypeAttributes

void FUN_0033a5a4(long *param_1)

{
  undefined4 uVar1;
  long lVar2;
  code *pcVar3;
  int local_68 [16];
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  OVR::Guardian::GetSurfaceTypeAttributes((Guardian *)local_68,(int)param_1[0x8c]);
  if (local_68[0] == 1) {
    uVar1 = (undefined4)param_1[0x8c];
    pcVar3 = *(code **)(*param_1 + 0x40);
  }
  else {
    if (local_68[0] != 0) goto LAB_0033a604;
    uVar1 = (undefined4)param_1[0x8c];
    pcVar3 = *(code **)(*param_1 + 0x30);
  }
  (*pcVar3)(param_1,uVar1);
LAB_0033a604:
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

