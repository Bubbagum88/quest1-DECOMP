// libguardian.so  00353eec  depth=0
// calls FUN_003dec5c
// refs "oculus_guardian_room_capture_start"

void FUN_00353eec(long param_1)

{
  long lVar1;
  ulong uVar2;
  char *pcVar3;
  void *local_48;
  void *local_40;
  undefined8 local_38;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar2 = (**(code **)(**(long **)(param_1 + 0x130) + 0x288))();
  if (((uVar2 & 1) != 0) || (uVar2 = FUN_00352ab8(param_1), (uVar2 & 1) != 0)) goto LAB_00354130;
  uVar2 = (**(code **)(**(long **)(param_1 + 0x130) + 0x428))();
  pcVar3 = "partial_room_capture";
  if ((uVar2 & 1) == 0) {
    pcVar3 = "full_room_capture";
  }
  *(char **)(param_1 + 0x2d0) = pcVar3;
  uVar2 = (**(code **)(**(long **)(param_1 + 0x130) + 0x428))(*(long **)(param_1 + 0x130));
  if ((uVar2 & 1) == 0) {
    uVar2 = (**(code **)(**(long **)(param_1 + 0x128) + 0x58))(*(long **)(param_1 + 0x128),6);
    if (((uVar2 & 1) == 0) ||
       (uVar2 = (**(code **)(**(long **)(param_1 + 0x130) + 0x358))(), (uVar2 & 1) == 0)) {
      uVar2 = (**(code **)(**(long **)(param_1 + 0x128) + 0x58))(*(long **)(param_1 + 0x128),0x18);
      if (((uVar2 & 1) == 0) ||
         (uVar2 = (**(code **)(**(long **)(param_1 + 0x130) + 0x240))(), (uVar2 & 1) == 0)) {
        uVar2 = (**(code **)(**(long **)(param_1 + 0x130) + 0x68))();
        if ((uVar2 & 1) == 0) goto LAB_00354110;
        local_2c = *(undefined4 *)(param_1 + 700);
        local_48 = (void *)0x0;
        local_40 = (void *)0x0;
        local_38 = 0;
        (**(code **)(**(long **)(param_1 + 0x130) + 0x2b8))
                  (*(long **)(param_1 + 0x130),"oculus_guardian_room_capture_start",&local_2c,0x55,
                   &local_48,*(undefined8 *)(param_1 + 0x2d0));
        if (local_48 != (void *)0x0) {
          local_40 = local_48;
          operator_delete(local_48);
        }
        pcVar3 = "showRoomCaptureKO";
      }
      else {
        local_2c = *(undefined4 *)(param_1 + 700);
        local_48 = (void *)0x0;
        local_40 = (void *)0x0;
        local_38 = 0;
        (**(code **)(**(long **)(param_1 + 0x130) + 0x2b8))
                  (*(long **)(param_1 + 0x130),"oculus_guardian_room_capture_start",&local_2c,0x60,
                   &local_48,*(undefined8 *)(param_1 + 0x2d0));
        if (local_48 != (void *)0x0) {
          local_40 = local_48;
          operator_delete(local_48);
        }
        pcVar3 = "sceneRecoveryStart";
      }
    }
    else {
      pcVar3 = "untitledRoomFound";
    }
  }
  else {
    uVar2 = (**(code **)(**(long **)(param_1 + 0x130) + 0x438))();
    if (((uVar2 & 1) == 0) &&
       (uVar2 = (**(code **)(**(long **)(param_1 + 0x130) + 0x58))(*(long **)(param_1 + 0x130),4),
       (uVar2 & 1) == 0)) {
LAB_00354110:
      pcVar3 = "showRoomCapturePrivacy";
    }
    else {
      local_2c = *(undefined4 *)(param_1 + 700);
      local_48 = (void *)0x0;
      local_40 = (void *)0x0;
      local_38 = 0;
      (**(code **)(**(long **)(param_1 + 0x130) + 0x2b8))
                (*(long **)(param_1 + 0x130),"oculus_guardian_room_capture_start",&local_2c,0x4e,
                 &local_48,*(undefined8 *)(param_1 + 0x2d0));
      if (local_48 != (void *)0x0) {
        local_40 = local_48;
        operator_delete(local_48);
      }
      pcVar3 = "selectFurnishingType";
    }
  }
  FUN_003dec5c(param_1,pcVar3);
  (**(code **)(**(long **)(param_1 + 0xf8) + 0x238))();
LAB_00354130:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

