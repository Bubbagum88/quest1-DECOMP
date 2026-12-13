// libguardian.so  00354858  depth=0
// calls FUN_003df5a8
// calls FUN_003dfe88
// refs "oculus_guardian_room_capture_tracking_lost"

void FUN_00354858(long param_1)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  void *local_48;
  void *local_40;
  undefined8 local_38;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x130) + 0xc0))();
  (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x130) + 0x308))();
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0x130);
  (**(code **)(*plVar2 + 0x398))(plVar2,0);
  uVar3 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x120) + 0x208))();
  if ((uVar3 & 1) != 0) {
    lVar4 = *(long *)(param_1 + 8);
    local_2c = *(undefined4 *)(lVar4 + 700);
    local_48 = (void *)0x0;
    local_40 = (void *)0x0;
    local_38 = 0;
    (**(code **)(**(long **)(lVar4 + 0x130) + 0x2b8))
              (*(long **)(lVar4 + 0x130),"oculus_guardian_room_capture_tracking_lost",&local_2c,0x11
               ,&local_48,*(undefined8 *)(lVar4 + 0x2d0));
    if (local_48 != (void *)0x0) {
      local_40 = local_48;
      operator_delete(local_48);
    }
  }
  FUN_00352858(*(undefined8 *)(param_1 + 8));
  FUN_003df5a8(*(undefined8 *)(param_1 + 8),"controllerRequiredEnd",0x15);
  FUN_003dfe88(*(undefined8 *)(param_1 + 8));
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

