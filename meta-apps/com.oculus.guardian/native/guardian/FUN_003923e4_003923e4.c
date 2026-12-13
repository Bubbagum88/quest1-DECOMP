// libguardian.so  003923e4  depth=1
// calls GetSurfaceTypeAttributes

void FUN_003923e4(long *param_1,undefined4 param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  undefined1 auVar5 [16];
  void *local_d0;
  void *local_c8;
  void *local_b8;
  void *local_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 local_80;
  Guardian aGStack_78 [4];
  undefined4 local_74;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((*(byte *)(param_1 + 0x6b) & 1) != 0) {
    (**(code **)(*(long *)param_1[3] + 0xd0))(&local_b8);
    if ((((1 < (ulong)(((long)local_b0 - (long)local_b8 >> 2) * -0x5555555555555555)) &&
         (auVar5 = (**(code **)(*param_1 + 0x478))(param_1,param_2), lVar2 = auVar5._0_8_,
         (auVar5._8_8_ & 0xff) != 0)) && (*(long **)(lVar2 + 0x98) != (long *)0x0)) &&
       (uVar3 = (**(code **)(**(long **)(lVar2 + 0x98) + 0x68))(), (uVar3 & 1) != 0)) {
      plVar4 = *(long **)(lVar2 + 0x98);
      FUN_002ce240(&local_d0,&local_b8);
      OVR::Guardian::GetSurfaceTypeAttributes(aGStack_78,*(undefined4 *)(lVar2 + 0x34));
      uStack_98 = 0;
      local_a0 = 0;
      uStack_88 = 0;
      uStack_90 = 0;
      local_80 = 0x3f800000;
      (**(code **)(*plVar4 + 0x18))
                (*(undefined4 *)(lVar2 + 0xac),plVar4,&local_d0,local_74,&local_a0);
      FUN_002cb96c(&local_a0);
      if (local_d0 != (void *)0x0) {
        local_c8 = local_d0;
        operator_delete(local_d0);
      }
    }
    if (local_b8 != (void *)0x0) {
      local_b0 = local_b8;
      operator_delete(local_b8);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

