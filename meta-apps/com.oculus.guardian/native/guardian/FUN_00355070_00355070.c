// libguardian.so  00355070  depth=0
// calls FUN_003dec5c
// calls GetSurfaceTypeAttributes
// refs "oculus_guardian_room_capture_cancel"
// refs "oculus_guardian_room_capture_surface_complete"

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00355070(long param_1)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  char *pcVar7;
  long *plVar8;
  code *pcVar9;
  long lVar10;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 *local_180;
  undefined4 *local_178;
  undefined4 *puStack_170;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined4 local_118;
  undefined8 local_114;
  undefined8 local_10c;
  undefined8 local_104;
  undefined8 local_fc;
  undefined8 uStack_f4;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_cc;
  undefined8 uStack_c4;
  undefined8 local_bc;
  undefined8 uStack_b4;
  undefined8 local_ac;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined4 local_90;
  undefined8 local_8c;
  undefined8 local_84;
  undefined8 local_7c;
  undefined4 local_74;
  undefined8 local_70;
  undefined5 uStack_68;
  undefined3 local_63;
  undefined5 uStack_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uVar2 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x138) + 200))();
  plVar8 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  (**(code **)(*plVar8 + 0x60))(plVar8,0x69,7);
  lVar10 = *(long *)(param_1 + 8);
  uStack_138 = _UNK_0020f568;
  local_140 = _DAT_0020f560;
  local_128 = 0;
  uStack_120 = 0;
  local_130 = 0;
  local_114 = 0;
  local_10c = 0;
  local_118 = 0x3f800000;
  uStack_f4 = _UNK_0020f3a8;
  local_fc = _DAT_0020f3a0;
  local_104 = 0;
  local_e0 = 0;
  uStack_d8 = 0;
  local_e8 = 0;
  uStack_c4 = 0;
  local_cc = 0;
  uStack_b4 = 0;
  local_bc = 0;
  uStack_a4 = 0;
  local_ac = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_9c = 0;
  local_90 = 0x3f800000;
  local_84 = 0;
  local_8c = 0;
  local_7c = 0;
  local_74 = 0x3f800000;
  uStack_60 = 0;
  local_70 = 0;
  uStack_68 = 0;
  local_63 = 0;
  FUN_00353724(lVar10,&local_140);
  uVar5 = FUN_00353bc0(*(undefined8 *)(param_1 + 8));
  if ((uVar5 & 1) == 0) {
    OVR::Guardian::GetSurfaceTypeAttributes((Guardian *)&local_180,uVar2);
    if ((int)local_180 == 1) {
      plVar8 = *(long **)(*(long *)(param_1 + 8) + 0x138);
      pcVar9 = *(code **)(*plVar8 + 0xa8);
    }
    else {
      if ((int)local_180 != 0) goto LAB_00355190;
      plVar8 = *(long **)(*(long *)(param_1 + 8) + 0x138);
      pcVar9 = *(code **)(*plVar8 + 0x98);
    }
    iVar3 = (*pcVar9)(plVar8,&local_140);
  }
  else {
LAB_00355190:
    iVar3 = 0;
  }
  uVar5 = (ulong)(*(byte *)(lVar10 + 0x158) >> 1);
  if ((*(byte *)(lVar10 + 0x158) & 1) != 0) {
    uVar5 = *(ulong *)(lVar10 + 0x160);
  }
  if (((uVar5 == 0x1f) &&
      (iVar4 = std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               compare((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)(lVar10 + 0x158),0,0xffffffffffffffff,"selectRoomCaptureFurnishingMenu",
                       0x1f), iVar4 == 0)) || (iVar3 == 1)) {
    local_184 = 0;
    plVar8 = *(long **)(*(long *)(param_1 + 8) + 0x130);
    (**(code **)(*plVar8 + 0x248))(plVar8,0,&local_184);
    lVar10 = *(long *)(param_1 + 8);
    local_188 = *(undefined4 *)(lVar10 + 700);
    local_180 = (undefined4 *)0x0;
    local_178 = (undefined4 *)0x0;
    puStack_170 = (undefined4 *)0x0;
    (**(code **)(**(long **)(lVar10 + 0x130) + 0x2b8))
              (*(long **)(lVar10 + 0x130),"oculus_guardian_room_capture_cancel",&local_188,0x69,
               &local_180,*(undefined8 *)(lVar10 + 0x2d0));
    if (local_180 != (undefined4 *)0x0) {
      local_178 = local_180;
      operator_delete(local_180);
    }
    (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x138) + 0xf8))();
    uVar6 = *(undefined8 *)(param_1 + 8);
    pcVar7 = "drawFurnishingEnd";
  }
  else {
    if (iVar3 != 2) goto LAB_00355358;
    local_184 = 0;
    plVar8 = *(long **)(*(long *)(param_1 + 8) + 0x130);
    iVar3 = (**(code **)(*plVar8 + 0x248))(plVar8,1,&local_184);
    uVar2 = local_184;
    lVar10 = *(long *)(param_1 + 8);
    local_188 = *(undefined4 *)(lVar10 + 700);
    plVar8 = *(long **)(lVar10 + 0x130);
    local_180 = operator_new(4);
    local_178 = local_180 + 1;
    puStack_170 = local_180 + 1;
    *local_180 = uVar2;
    (**(code **)(*plVar8 + 0x2b8))
              (plVar8,"oculus_guardian_room_capture_surface_complete",&local_188,0xffffffff,
               &local_180,*(undefined8 *)(lVar10 + 0x2d0));
    if (local_180 != (undefined4 *)0x0) {
      local_178 = local_180;
      operator_delete(local_180);
    }
    (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x138) + 0xf8))();
    if (2 < iVar3 - 1U) goto LAB_00355358;
    pcVar7 = (&PTR_s_redrawFurnishingEnd_0050efa8)[(int)(iVar3 - 1U)];
    uVar6 = *(undefined8 *)(param_1 + 8);
  }
  FUN_003dec5c(uVar6,pcVar7);
LAB_00355358:
  (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x238))();
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

