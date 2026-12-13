// libguardian.so  0039368c  depth=1
// calls GetSurfaceTypeAttributes

void FUN_0039368c(long *param_1)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  Guardian aGStack_68 [44];
  undefined4 local_3c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  (**(code **)(*(long *)param_1[0x7d] + 0xf8))();
  (**(code **)(*(long *)param_1[0x7b] + 0x78))();
  lVar2 = DAT_0020f8f8;
  *(undefined4 *)(param_1 + 0x86) = 0;
  param_1[0x84] = param_1[0x83];
  param_1[0x8a] = lVar2;
  (**(code **)(*(long *)param_1[0x7d] + 200))();
  OVR::Guardian::GetSurfaceTypeAttributes(aGStack_68);
  *(undefined4 *)((long)param_1 + 0x434) = local_3c;
  lVar2 = (**(code **)(*param_1 + 0x1f8))(param_1);
  for (plVar3 = *(long **)(lVar2 + 0x10); plVar3 != (long *)0x0; plVar3 = (long *)*plVar3) {
    *(undefined1 *)((long)plVar3 + 0xd9) = 0;
  }
  param_1[0xb6] = param_1[0xb5];
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

