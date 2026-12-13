// libguardian.so  003563d8  depth=0
// refs "oculus_guardian_room_capture_start"

void FUN_003563d8(long param_1)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  void *local_48;
  void *local_40;
  undefined8 local_38;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar2 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x100) + 0x90))();
  if ((uVar2 & 1) == 0) {
    lVar3 = *(long *)(param_1 + 8);
    local_2c = *(undefined4 *)(lVar3 + 700);
    local_48 = (void *)0x0;
    local_40 = (void *)0x0;
    local_38 = 0;
    (**(code **)(**(long **)(lVar3 + 0x130) + 0x2b8))
              (*(long **)(lVar3 + 0x130),"oculus_guardian_room_capture_start",&local_2c,0x56,
               &local_48,*(undefined8 *)(lVar3 + 0x2d0));
    if (local_48 != (void *)0x0) {
      local_40 = local_48;
      operator_delete(local_48);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

