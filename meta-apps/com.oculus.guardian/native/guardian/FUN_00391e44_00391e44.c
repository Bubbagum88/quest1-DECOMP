// libguardian.so  00391e44  depth=1
// calls GetSurfaceTypeAttributes

void FUN_00391e44(long *param_1)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  long *plVar4;
  Guardian aGStack_68 [13];
  char local_5b;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((*(byte *)(param_1 + 0x6b) & 1) != 0) {
    lVar2 = (**(code **)(*param_1 + 0x1f8))();
    for (plVar4 = *(long **)(lVar2 + 0x10); plVar4 != (long *)0x0; plVar4 = (long *)*plVar4) {
      OVR::Guardian::GetSurfaceTypeAttributes(aGStack_68,*(undefined4 *)((long)plVar4 + 0x4c));
      if ((local_5b != '\0') && (*(char *)(plVar4 + 0x1b) != '\0')) {
        uVar3 = 1;
        goto LAB_00391ea8;
      }
    }
  }
  uVar3 = 0;
LAB_00391ea8:
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}

