// libguardian.so  00396990  depth=1
// calls FUN_00388bf0

void FUN_00396990(undefined1 param_1 [16],undefined1 param_2 [16],undefined4 param_3,long *param_4,
                 undefined4 param_5)

{
  long lVar1;
  undefined8 uVar2;
  float fVar3;
  undefined1 auVar4 [16];
  undefined4 local_68;
  undefined4 uStack_64;
  void *local_60;
  void *local_58;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar2 = (**(code **)(*(long *)param_4[3] + 0x30))();
  (**(code **)(*(long *)param_4[3] + 0xd0))(&local_60,(long *)param_4[3],param_5);
  fVar3 = 0.0;
  if (1 < (ulong)(((long)local_58 - (long)local_60 >> 2) * -0x5555555555555555)) {
    auVar4 = (**(code **)(*param_4 + 0x478))(param_4,param_5);
    fVar3 = 0.0;
    if ((auVar4._8_8_ & 0xff) != 0) {
      local_68 = FUN_00388bf0(0,&local_60,*(undefined4 *)(auVar4._0_8_ + 0x34));
      uStack_64 = param_3;
      fVar3 = (float)FUN_0038402c(uVar2,&local_68);
    }
  }
  if (local_60 != (void *)0x0) {
    local_58 = local_60;
    operator_delete(local_60);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(fVar3 < 0.0);
}

