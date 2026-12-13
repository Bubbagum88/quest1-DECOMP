// libguardian.so  0035417c  depth=0
// refs "oculus_guardian_room_capture_cancel"

void FUN_0035417c(long param_1,void *param_2,void *param_3)

{
  long lVar1;
  int iVar2;
  void *local_48;
  void *local_40;
  undefined8 local_38;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_48 = param_2;
  local_40 = param_3;
  if ((param_3 == (void *)0x12) &&
     (iVar2 = FUN_00354428(&local_48,"exitMRFlowWithHand"), iVar2 == 0)) {
    local_2c = *(undefined4 *)(param_1 + 700);
    local_48 = (void *)0x0;
    local_40 = (void *)0x0;
    local_38 = 0;
    (**(code **)(**(long **)(param_1 + 0x130) + 0x2b8))
              (*(long **)(param_1 + 0x130),"oculus_guardian_room_capture_cancel",&local_2c,0x41,
               &local_48,*(undefined8 *)(param_1 + 0x2d0));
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

