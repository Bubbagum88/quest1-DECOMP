// libguardian.so  0033854c  depth=1
// calls GetSurfaceTypeAttributes

void FUN_0033854c(long *param_1)

{
  undefined4 *puVar1;
  long lVar2;
  undefined4 uVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  void *local_a0;
  void *local_98;
  int local_88 [16];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (param_1[0x86] != param_1[0x87]) {
    plVar7 = (long *)param_1[100];
    FUN_002ce240(&local_a0,param_1 + 0x86);
    (**(code **)(*plVar7 + 0x18))
              ((int)param_1[0x8d],plVar7,&local_a0,*(undefined4 *)((long)param_1 + 0x464),
               param_1 + 0xa7);
    if (local_a0 != (void *)0x0) {
      local_98 = local_a0;
      operator_delete(local_a0);
    }
  }
  iVar4 = (**(code **)(*param_1 + 0x50))(param_1);
  if (iVar4 != 0) {
    OVR::Guardian::GetSurfaceTypeAttributes((Guardian *)local_88,(int)param_1[0x8c]);
    if (local_88[0] == 1) {
      lVar6 = param_1[0x95];
      (**(code **)(*(long *)param_1[2] + 0x2c8))
                (*(undefined4 *)(lVar6 + -0xc),*(undefined4 *)(lVar6 + -8),
                 *(undefined4 *)(lVar6 + -4),(int)param_1[0x67],
                 *(undefined4 *)((long)param_1 + 0x33c),(int)param_1[0x68]);
      iVar4 = (**(code **)(*param_1 + 0x50))(param_1);
      uVar3 = DAT_00233510;
      if (iVar4 != 0) {
        lVar8 = 0;
        lVar6 = 0;
        uVar9 = 0;
        do {
          puVar1 = (undefined4 *)(param_1[0x94] + lVar8);
          (**(code **)(**(long **)(param_1[0x91] + lVar6) + 8))
                    (*puVar1,puVar1[1],puVar1[2],uVar3,*(long **)(param_1[0x91] + lVar6),0x14,0x14);
          uVar9 = uVar9 + 1;
          uVar5 = (**(code **)(*param_1 + 0x50))(param_1);
          lVar6 = lVar6 + 0x10;
          lVar8 = lVar8 + 0xc;
        } while (uVar9 < (uVar5 & 0xffffffff));
      }
    }
    else if (local_88[0] == 0) {
      lVar6 = param_1[0x95];
      (**(code **)(*(long *)param_1[2] + 0x2c8))
                (*(undefined4 *)(lVar6 + -0xc),*(undefined4 *)(lVar6 + -8),
                 *(undefined4 *)(lVar6 + -4),0,0x3f800000,0);
      (**(code **)(*param_1 + 0xb8))(param_1);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

