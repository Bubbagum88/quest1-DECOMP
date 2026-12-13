// libguardian.so  00357564  depth=0
// refs "oculus_guardian_room_capture_surface_refinement_start"

void FUN_00357564(long param_1)

{
  long lVar1;
  undefined4 uVar2;
  long *plVar3;
  undefined4 *local_68;
  undefined4 *local_60;
  undefined4 *puStack_58;
  undefined4 local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  plVar3 = *(long **)(*(long *)(param_1 + 8) + 0x130);
  (**(code **)(*plVar3 + 0x368))(plVar3,1);
  local_4c = *(undefined4 *)(*(long *)(param_1 + 8) + 700);
  plVar3 = *(long **)(*(long *)(param_1 + 8) + 0x130);
  uVar2 = (**(code **)(*plVar3 + 0x228))(plVar3);
  local_68 = operator_new(4);
  local_60 = local_68 + 1;
  puStack_58 = local_68 + 1;
  *local_68 = uVar2;
  (**(code **)(*plVar3 + 0x2b8))
            (plVar3,"oculus_guardian_room_capture_surface_refinement_start",&local_4c,0xffffffff,
             &local_68,*(undefined8 *)(*(long *)(param_1 + 8) + 0x2d0));
  if (local_68 != (undefined4 *)0x0) {
    local_60 = local_68;
    operator_delete(local_68);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

