// libguardian.so  0035719c  depth=0
// calls FUN_003dec5c
// refs "oculus_guardian_room_capture_cancel"
// refs "oculus_guardian_room_capture_surface_delete"
// refs "oculus_guardian_room_capture_surface_refinement_complete"

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0035719c(long param_1)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  byte bVar1;
  long lVar2;
  undefined4 uVar3;
  int iVar4;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 *local_140;
  undefined4 *puStack_138;
  undefined4 *local_130;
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
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  plVar5 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  (**(code **)(*plVar5 + 0x60))(plVar5,0x48,7);
  uVar6 = FUN_00353bc0(*(undefined8 *)(param_1 + 8));
  if ((uVar6 & 1) == 0) {
    puStack_138 = _UNK_0020f568;
    local_140 = _DAT_0020f560;
    local_128 = 0;
    uStack_120 = 0;
    local_130 = (undefined4 *)0x0;
    local_114 = 0;
    uStack_f4 = _UNK_0020f3a8;
    local_fc = _DAT_0020f3a0;
    local_104 = 0;
    local_10c = 0;
    local_e0 = 0;
    uStack_d8 = 0;
    local_e8 = 0;
    local_118 = 0x3f800000;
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
    FUN_00353724(*(undefined8 *)(param_1 + 8),&local_140);
    plVar5 = *(long **)(*(long *)(param_1 + 8) + 0x138);
    (**(code **)(*plVar5 + 0xa0))(plVar5,&local_140);
  }
  lVar9 = *(long *)(param_1 + 8);
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         (lVar9 + 0x158);
  uVar3 = (**(code **)(**(long **)(lVar9 + 0x130) + 0x228))();
  bVar1 = *(byte *)(lVar9 + 0x158);
  uVar7 = *(ulong *)(lVar9 + 0x160);
  uVar8 = (ulong)(bVar1 >> 1);
  uVar6 = uVar8;
  if ((bVar1 & 1) != 0) {
    uVar6 = uVar7;
  }
  if (uVar6 == 0x1c) {
    iVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (this,0,0xffffffffffffffff,"roomCaptureRefinementConfirm",0x1c);
    if (iVar4 != 0) {
      bVar1 = *(byte *)(lVar9 + 0x158);
      uVar7 = *(ulong *)(lVar9 + 0x160);
      uVar8 = (ulong)(bVar1 >> 1);
      goto LAB_003572ec;
    }
    local_144 = 0;
    plVar5 = *(long **)(*(long *)(param_1 + 8) + 0x130);
    (**(code **)(*plVar5 + 0x248))(plVar5,1,&local_144);
    lVar9 = *(long *)(param_1 + 8);
    local_148 = *(undefined4 *)(lVar9 + 700);
    plVar5 = *(long **)(lVar9 + 0x130);
    local_140 = operator_new(4);
    puStack_138 = local_140 + 1;
    local_130 = local_140 + 1;
    *local_140 = uVar3;
    (**(code **)(*plVar5 + 0x2b8))
              (plVar5,"oculus_guardian_room_capture_surface_refinement_complete",&local_148,
               0xffffffff,&local_140,*(undefined8 *)(lVar9 + 0x2d0));
    if (local_140 != (undefined4 *)0x0) {
      puStack_138 = local_140;
      operator_delete(local_140);
    }
  }
  else {
LAB_003572ec:
    uVar6 = uVar8;
    if ((bVar1 & 1) != 0) {
      uVar6 = uVar7;
    }
    if (uVar6 == 0x1b) {
      iVar4 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(this,0,0xffffffffffffffff,"roomCaptureRefinementCancel",0x1b);
      if (iVar4 == 0) {
        lVar9 = *(long *)(param_1 + 8);
        local_144 = *(undefined4 *)(lVar9 + 700);
        local_140 = (undefined4 *)0x0;
        puStack_138 = (undefined4 *)0x0;
        local_130 = (undefined4 *)0x0;
        (**(code **)(**(long **)(lVar9 + 0x130) + 0x2b8))
                  (*(long **)(lVar9 + 0x130),"oculus_guardian_room_capture_cancel",&local_144,0x48,
                   &local_140,*(undefined8 *)(lVar9 + 0x2d0));
        if (local_140 != (undefined4 *)0x0) {
          puStack_138 = local_140;
          operator_delete(local_140);
        }
        local_140 = (undefined4 *)((ulong)local_140 & 0xffffffff00000000);
        plVar5 = *(long **)(*(long *)(param_1 + 8) + 0x130);
        (**(code **)(*plVar5 + 0x248))(plVar5,0,&local_140);
        goto LAB_003574dc;
      }
      bVar1 = *(byte *)(lVar9 + 0x158);
      uVar7 = *(ulong *)(lVar9 + 0x160);
      uVar8 = (ulong)(bVar1 >> 1);
    }
    if ((bVar1 & 1) != 0) {
      uVar8 = uVar7;
    }
    if ((uVar8 != 0x1f) ||
       (iVar4 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare(this,0,0xffffffffffffffff,"roomCaptureEditFurnishingDelete",0x1f),
       iVar4 != 0)) goto LAB_003574ec;
    lVar9 = *(long *)(param_1 + 8);
    local_144 = *(undefined4 *)(lVar9 + 700);
    plVar5 = *(long **)(lVar9 + 0x130);
    local_140 = operator_new(4);
    puStack_138 = local_140 + 1;
    local_130 = local_140 + 1;
    *local_140 = uVar3;
    (**(code **)(*plVar5 + 0x2b8))
              (plVar5,"oculus_guardian_room_capture_surface_delete",&local_144,0xffffffff,&local_140
               ,*(undefined8 *)(lVar9 + 0x2d0));
    if (local_140 != (undefined4 *)0x0) {
      puStack_138 = local_140;
      operator_delete(local_140);
    }
    (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x130) + 0x1d0))();
  }
LAB_003574dc:
  FUN_003dec5c(*(undefined8 *)(param_1 + 8),"selectFurnishingType");
LAB_003574ec:
  (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x238))();
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

