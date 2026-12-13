// libguardian.so  00352990  depth=0
// calls FUN_003dec5c
// refs "oculus_guardian_room_capture_guardian_lost"

void FUN_00352990(long param_1)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  ulong uVar4;
  char *__s1;
  long *plVar5;
  void *local_58;
  void *local_50;
  undefined8 local_48;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar4 = (**(code **)(**(long **)(param_1 + 0xf8) + 0x2d0))();
  if (((uVar4 & 1) != 0) && (uVar4 = FUN_00352ab8(param_1), (uVar4 & 1) != 0)) {
    if (*(long **)(param_1 + 8) == (long *)0x0) {
      __s1 = "";
    }
    else {
      __s1 = (char *)(**(code **)(**(long **)(param_1 + 8) + 0x28))();
    }
    iVar2 = strcmp(__s1,"RoomCaptureResetFloorHeightState");
    if (iVar2 != 0) {
      local_3c = *(undefined4 *)(param_1 + 700);
      plVar5 = *(long **)(param_1 + 0x130);
      uVar3 = (**(code **)(**(long **)(param_1 + 0xf0) + 0x20))();
      local_58 = (void *)0x0;
      local_50 = (void *)0x0;
      local_48 = 0;
      (**(code **)(*plVar5 + 0x2b8))
                (plVar5,"oculus_guardian_room_capture_guardian_lost",&local_3c,uVar3,&local_58,
                 *(undefined8 *)(param_1 + 0x2d0));
      if (local_58 != (void *)0x0) {
        local_50 = local_58;
        operator_delete(local_58);
      }
      FUN_003dec5c(param_1,"roomCaptureEnd");
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

