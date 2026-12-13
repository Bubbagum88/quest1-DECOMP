// libguardian.so  003976ac  depth=1
// calls GetSurfaceTypeAttributes

undefined8 FUN_003976ac(long *param_1,ulong param_2,undefined4 *param_3)

{
  long lVar1;
  long lVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  void *local_b0;
  void *local_a8;
  void *local_98;
  void *local_90;
  undefined4 local_80;
  undefined4 local_7c;
  Guardian aGStack_78 [8];
  char local_70;
  undefined4 local_4c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  (**(code **)(*param_1 + 0x368))(param_1,0);
  *param_3 = (int)param_1[0x86];
  *(undefined4 *)(param_1 + 0x8b) = 0;
  if ((param_2 & 1) == 0) {
    (**(code **)(*param_1 + 0x1d8))(param_1);
    uVar4 = 1;
  }
  else {
    (**(code **)(*(long *)param_1[0x7d] + 0xd0))(&local_98);
    OVR::Guardian::GetSurfaceTypeAttributes(aGStack_78,local_7c);
    if ((local_70 != '\0') && ((long)local_90 - (long)local_98 == 0x30)) {
      FUN_002ce240(&local_b0,&local_98);
      FUN_0038c588(&local_98,&local_80,&local_b0);
      if (local_b0 != (void *)0x0) {
        local_a8 = local_b0;
        operator_delete(local_b0);
      }
    }
    uVar3 = (**(code **)(*param_1 + 0x1a8))(local_80,param_1,local_7c,&local_98,1,*param_3,1);
    *param_3 = uVar3;
    OVR::Guardian::GetSurfaceTypeAttributes(aGStack_78,local_7c);
    if (local_70 != '\0') {
      (**(code **)(*(long *)param_1[0x81] + 0xa0))((long *)param_1[0x81],*param_3);
    }
    if (*(char *)((long)param_1 + 0x45c) == '\0') {
      if ((char)param_1[0xb3] == '\0') {
        uVar4 = 2;
      }
      else {
        uVar4 = 3;
        *(undefined1 *)(param_1 + 0xb3) = 0;
      }
    }
    else {
      auVar5 = (**(code **)(*param_1 + 0x478))(param_1,*param_3);
      if ((auVar5._8_8_ & 0xff) != 0) {
        *(undefined1 *)(auVar5._0_8_ + 0xc1) = 1;
      }
      uVar4 = 1;
      *(undefined4 *)(param_1 + 0x8b) = *param_3;
    }
    if (local_98 != (void *)0x0) {
      local_90 = local_98;
      operator_delete(local_98);
    }
  }
  lVar2 = DAT_0020f8f8;
  *(undefined1 *)((long)param_1 + 0x45c) = 0;
  param_1[0x84] = param_1[0x83];
  *(undefined4 *)(param_1 + 0x86) = 0;
  param_1[0x8a] = lVar2;
  (**(code **)(*(long *)param_1[0x7d] + 200))();
  OVR::Guardian::GetSurfaceTypeAttributes(aGStack_78);
  *(undefined4 *)((long)param_1 + 0x434) = local_4c;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

