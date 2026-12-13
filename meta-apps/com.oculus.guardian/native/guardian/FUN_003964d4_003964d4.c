// libguardian.so  003964d4  depth=1
// calls GetSurfaceTypeAttributes

void FUN_003964d4(long *param_1)

{
  long lVar1;
  long lVar2;
  Guardian aGStack_68 [44];
  undefined4 local_3c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((int)param_1[0x8b] != 0) {
    (**(code **)(*param_1 + 0x1b0))(param_1,(int)param_1[0x8b],0);
  }
  lVar2 = DAT_0020f8f8;
  *(undefined4 *)(param_1 + 0x8b) = 0;
  param_1[0x84] = param_1[0x83];
  *(undefined4 *)(param_1 + 0x86) = 0;
  param_1[0x8a] = lVar2;
  (**(code **)(*(long *)param_1[0x7d] + 200))();
  OVR::Guardian::GetSurfaceTypeAttributes(aGStack_68);
  *(undefined4 *)((long)param_1 + 0x434) = local_3c;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

