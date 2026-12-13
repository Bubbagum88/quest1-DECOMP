// libguardian.so  0035611c  depth=0
// refs "oculus_guardian_room_capture_start"

void FUN_0035611c(long param_1)

{
  long lVar1;
  long lVar2;
  void *local_48;
  void *local_40;
  undefined8 local_38;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  lVar2 = *(long *)(param_1 + 8);
  local_2c = *(undefined4 *)(lVar2 + 700);
  local_48 = (void *)0x0;
  local_40 = (void *)0x0;
  local_38 = 0;
  (**(code **)(**(long **)(lVar2 + 0x130) + 0x2b8))
            (*(long **)(lVar2 + 0x130),"oculus_guardian_room_capture_start",&local_2c,0x54,&local_48
             ,*(undefined8 *)(lVar2 + 0x2d0));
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

