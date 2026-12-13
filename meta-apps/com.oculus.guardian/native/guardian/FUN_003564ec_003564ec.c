// libguardian.so  003564ec  depth=0
// calls FUN_003dec5c
// refs "oculus_guardian_room_capture_cancel"
// refs "oculus_guardian_room_capture_guardian_lost"
// refs "oculus_guardian_room_capture_surface_complete"

void FUN_003564ec(long param_1)

{
  int iVar1;
  long lVar2;
  __shared_weak_count *p_Var3;
  __shared_weak_count *this;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  char *pcVar10;
  long *plVar11;
  __shared_weak_count *local_58;
  __shared_weak_count *local_50;
  void *local_48;
  undefined4 local_3c;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar4 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x2d0))();
  plVar11 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  (**(code **)(*plVar11 + 0x60))(plVar11,0x50,7);
  if ((uVar4 >> 10 & 1) == 0) {
    (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x120) + 0x150))(&local_58);
    this = local_50;
    p_Var3 = local_58;
    if ((local_50 != (__shared_weak_count *)0x0) &&
       (lVar7 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar7 == 0)) {
      (**(code **)(*(long *)this + 0x10))(this);
      std::__ndk1::__shared_weak_count::__release_weak(this);
    }
    if (p_Var3 != (__shared_weak_count *)0x0) {
      iVar1 = *(int *)(param_1 + 0x10);
      iVar5 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x118) + 0x40))();
      if (iVar1 + 1 == iVar5) {
        uVar8 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x130) + 0x428))();
        if (((uVar8 & 1) == 0) ||
           (uVar8 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x130) + 0x430))(),
           (uVar8 & 1) != 0)) {
          plVar11 = *(long **)(*(long *)(param_1 + 8) + 0x128);
          uVar8 = (**(code **)(*plVar11 + 0x58))(plVar11,6);
          if ((uVar8 & 1) == 0) {
            lVar7 = *(long *)(param_1 + 8);
            local_3c = *(undefined4 *)(lVar7 + 700);
            local_58 = (__shared_weak_count *)0x0;
            local_50 = (__shared_weak_count *)0x0;
            local_48 = (void *)0x0;
            (**(code **)(**(long **)(lVar7 + 0x130) + 0x2b8))
                      (*(long **)(lVar7 + 0x130),"oculus_guardian_room_capture_surface_complete",
                       &local_3c,1,&local_58,*(undefined8 *)(lVar7 + 0x2d0));
            if (local_58 != (__shared_weak_count *)0x0) {
              local_50 = local_58;
              operator_delete(local_58);
            }
            plVar11 = *(long **)(*(long *)(param_1 + 8) + 0x130);
            FUN_002ca5f0(&local_58,&DAT_00232a58);
            (**(code **)(*plVar11 + 0x318))(plVar11,&local_58);
            if (((ulong)local_58 & 1) != 0) {
              operator_delete(local_48);
            }
            uVar9 = *(undefined8 *)(param_1 + 8);
            pcVar10 = "drawRoomboxStart";
          }
          else {
            uVar9 = *(undefined8 *)(param_1 + 8);
            pcVar10 = "roomCaptureSelectRoom";
          }
        }
        else {
          uVar9 = *(undefined8 *)(param_1 + 8);
          pcVar10 = "selectFurnishingType";
        }
      }
      else {
        iVar1 = *(int *)(param_1 + 0x10);
        iVar5 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x118) + 0x40))();
        if (iVar1 != iVar5) goto LAB_00356744;
        lVar7 = *(long *)(param_1 + 8);
        local_3c = *(undefined4 *)(lVar7 + 700);
        local_58 = (__shared_weak_count *)0x0;
        local_50 = (__shared_weak_count *)0x0;
        local_48 = (void *)0x0;
        (**(code **)(**(long **)(lVar7 + 0x130) + 0x2b8))
                  (*(long **)(lVar7 + 0x130),"oculus_guardian_room_capture_cancel",&local_3c,1,
                   &local_58,*(undefined8 *)(lVar7 + 0x2d0));
        if (local_58 != (__shared_weak_count *)0x0) {
          local_50 = local_58;
          operator_delete(local_58);
        }
        uVar9 = *(undefined8 *)(param_1 + 8);
        pcVar10 = "roomCaptureEnd";
      }
      FUN_003dec5c(uVar9,pcVar10);
    }
  }
LAB_00356744:
  iVar1 = *(int *)(param_1 + 0x10);
  uVar4 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x118) + 0x40))();
  if (iVar1 + 1U < uVar4) {
    lVar7 = *(long *)(param_1 + 8);
    local_3c = *(undefined4 *)(lVar7 + 700);
    plVar11 = *(long **)(lVar7 + 0x130);
    uVar6 = (**(code **)(**(long **)(lVar7 + 0xf0) + 0x20))();
    local_58 = (__shared_weak_count *)0x0;
    local_50 = (__shared_weak_count *)0x0;
    local_48 = (void *)0x0;
    (**(code **)(*plVar11 + 0x2b8))
              (plVar11,"oculus_guardian_room_capture_guardian_lost",&local_3c,uVar6,&local_58,
               *(undefined8 *)(*(long *)(param_1 + 8) + 0x2d0));
    if (local_58 != (__shared_weak_count *)0x0) {
      local_50 = local_58;
      operator_delete(local_58);
    }
    FUN_003dec5c(*(undefined8 *)(param_1 + 8),"roomCaptureEnd");
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

