// libguardian.so  00384410  depth=1
// calls GetSurfaceTypeAttributes

void FUN_00384410(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  int local_b8 [16];
  int local_78 [5];
  int local_64;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  OVR::Guardian::GetSurfaceTypeAttributes((Guardian *)local_78,*(undefined4 *)(param_2 + 0x34));
  if ((((((*(char *)(param_2 + 0xc0) == '\0') || (local_64 == 2)) ||
        ((local_64 == 1 &&
         (uVar4 = (**(code **)(**(long **)(param_1 + 8) + 0x2a0))(), (uVar4 & 1) == 0)))) ||
       ((*(char *)(param_2 + 200) == '\0' &&
        (uVar4 = (**(code **)(**(long **)(param_1 + 8) + 0x2a0))(), (uVar4 & 1) == 0)))) ||
      ((iVar1 = *(int *)(param_2 + 0x30), iVar3 = (**(code **)(**(long **)(param_1 + 8) + 0x498))(),
       iVar1 == iVar3 &&
       (uVar4 = (**(code **)(**(long **)(param_1 + 8) + 0x3b0))(), (uVar4 & 1) != 0)))) ||
     (((OVR::Guardian::GetSurfaceTypeAttributes
                  ((Guardian *)local_78,*(undefined4 *)(param_2 + 0x34)), local_78[0] == 2 ||
       (OVR::Guardian::GetSurfaceTypeAttributes
                  ((Guardian *)local_b8,*(undefined4 *)(param_2 + 0x34)), local_b8[0] == 1)) &&
      (uVar4 = (**(code **)(**(long **)(param_1 + 8) + 0x3b8))(), (uVar4 & 1) != 0)))) {
    uVar5 = 1;
  }
  else {
    uVar5 = 0;
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}

