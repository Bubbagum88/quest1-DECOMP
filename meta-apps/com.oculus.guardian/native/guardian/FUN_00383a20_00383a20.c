// libguardian.so  00383a20  depth=1
// calls GetSurfaceTypeAttributes

void FUN_00383a20(long *param_1)

{
  long lVar1;
  float fVar2;
  long lVar3;
  long *plVar4;
  float fVar5;
  Guardian aGStack_78 [8];
  char local_70;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  (**(code **)(*param_1 + 0x30))();
  lVar3 = (**(code **)(*(long *)param_1[1] + 0x1f8))();
  fVar2 = DAT_00233578;
  for (plVar4 = *(long **)(lVar3 + 0x10); plVar4 != (long *)0x0; plVar4 = (long *)*plVar4) {
    if ((((*(char *)(plVar4 + 0x1b) != '\0') && (*(char *)(plVar4 + 0x1c) != '\0')) &&
        (OVR::Guardian::GetSurfaceTypeAttributes(aGStack_78,*(undefined4 *)((long)plVar4 + 0x4c)),
        local_70 != '\0')) &&
       ((fVar5 = *(float *)(plVar4 + 0x19), fVar2 < fVar5 &&
        (*(float *)((long)param_1 + 0x34) < fVar5)))) {
      *(float *)((long)param_1 + 0x34) = fVar5;
      *(undefined4 *)(param_1 + 7) = *(undefined4 *)(plVar4 + 9);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

