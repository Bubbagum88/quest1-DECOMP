// libguardian.so  00356840  depth=0
// refs "oculus_guardian_room_capture_surface_start_setup"

void FUN_00356840(long param_1)

{
  long lVar1;
  undefined4 uVar2;
  long *plVar3;
  long lVar4;
  void *local_48;
  void *local_40;
  undefined8 local_38;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  plVar3 = *(long **)(*(long *)(param_1 + 8) + 0x120);
  (**(code **)(*plVar3 + 0x120))(plVar3,3);
  uVar2 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x118) + 0x40))();
  lVar4 = *(long *)(param_1 + 8);
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  local_2c = *(undefined4 *)(lVar4 + 700);
  local_48 = (void *)0x0;
  local_40 = (void *)0x0;
  local_38 = 0;
  (**(code **)(**(long **)(lVar4 + 0x130) + 0x2b8))
            (*(long **)(lVar4 + 0x130),"oculus_guardian_room_capture_surface_start_setup",&local_2c,
             1,&local_48,*(undefined8 *)(lVar4 + 0x2d0));
  if (local_48 != (void *)0x0) {
    local_40 = local_48;
    operator_delete(local_48);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

