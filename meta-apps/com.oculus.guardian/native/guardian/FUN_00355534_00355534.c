// libguardian.so  00355534  depth=0
// calls FUN_003dec5c
// refs "oculus_guardian_room_capture_cancel"
// refs "oculus_guardian_room_capture_surface_reset"

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00355534(long param_1)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  int iVar1;
  long lVar2;
  undefined1 uVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  char *pcVar10;
  long *plVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  long *plVar15;
  undefined4 local_14c;
  void *local_148;
  void *local_140;
  void *local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined4 local_108;
  undefined8 local_104;
  undefined8 local_fc;
  undefined8 local_f4;
  undefined8 local_ec;
  undefined8 uStack_e4;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 local_bc;
  undefined8 uStack_b4;
  undefined8 local_ac;
  undefined8 uStack_a4;
  undefined8 local_9c;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  undefined4 local_80;
  undefined8 local_7c;
  undefined8 local_74;
  undefined8 local_6c;
  undefined4 local_64;
  undefined8 local_60;
  undefined5 uStack_58;
  undefined3 local_53;
  undefined5 uStack_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  plVar15 = (long *)(param_1 + 8);
  (**(code **)(**(long **)(*plVar15 + 0xf0) + 0x60))(*(long **)(*plVar15 + 0xf0),0x50,7);
  local_118 = 0;
  uStack_110 = 0;
  uStack_128 = _UNK_0020f568;
  local_130 = _DAT_0020f560;
  local_120 = 0;
  local_104 = 0;
  local_f4 = 0;
  uStack_e4 = _UNK_0020f3a8;
  local_ec = _DAT_0020f3a0;
  local_fc = 0;
  local_d8 = 0;
  uStack_d0 = 0;
  local_108 = 0x3f800000;
  local_c8 = 0;
  uStack_b4 = 0;
  local_bc = 0;
  uStack_a4 = 0;
  local_ac = 0;
  uStack_94 = 0;
  local_9c = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_8c = 0;
  local_80 = 0x3f800000;
  local_74 = 0;
  local_7c = 0;
  local_6c = 0;
  local_64 = 0x3f800000;
  uStack_50 = 0;
  local_60 = 0;
  uStack_58 = 0;
  local_53 = 0;
  FUN_00353724(*plVar15,&local_130);
  uVar9 = FUN_00353bc0(*plVar15);
  if ((uVar9 & 1) == 0) {
    iVar5 = (**(code **)(**(long **)(*plVar15 + 0x140) + 0x50))();
    if (iVar5 < 0) {
      iVar5 = iVar5 + 1;
    }
    uVar9 = (**(code **)(**(long **)(*plVar15 + 0x128) + 0x58))(*(long **)(*plVar15 + 0x128),0x12);
    plVar11 = *(long **)(*plVar15 + 0x140);
    if ((uVar9 & 1) == 0) {
      local_148 = (void *)CONCAT44(local_148._4_4_,*(undefined4 *)(*plVar15 + 700));
      iVar6 = (**(code **)(*plVar11 + 0x40))(plVar11,&local_130,&local_148);
    }
    else {
      iVar6 = (**(code **)(*plVar11 + 0x48))(plVar11,&local_130);
    }
    iVar7 = (**(code **)(**(long **)(*plVar15 + 0x140) + 0x50))();
    iVar1 = iVar7;
    if (iVar7 < 0) {
      iVar1 = iVar7 + 1;
    }
    if (((0x29 < iVar7) && (iVar1 >> 1 != iVar5 >> 1)) && (*(char *)(*plVar15 + 0x2c8) == '\0')) {
      plVar11 = *(long **)(*plVar15 + 0xf8);
      FUN_002ca5f0(&local_148,"notif_max_walls_created");
      (**(code **)(*plVar11 + 0x260))(plVar11,&local_148,4);
      if (((ulong)local_148 & 1) != 0) {
        operator_delete(local_138);
      }
      *(undefined1 *)(*plVar15 + 0x2c8) = 1;
    }
    plVar11 = *(long **)(*plVar15 + 0x130);
    uVar3 = (**(code **)(**(long **)(*plVar15 + 0x140) + 0x90))();
    local_148 = (void *)(CONCAT71(local_148._1_7_,uVar3) & 0xffffffffffffff01);
    (**(code **)(*plVar11 + 0x280))(plVar11,&local_148);
    if (iVar6 == 1) {
      plVar11 = *(long **)(*plVar15 + 0x130);
      local_148 = (void *)CONCAT44(local_148._4_4_,*(undefined4 *)(*plVar15 + 700));
      (**(code **)(*plVar11 + 0x250))(plVar11,0,&local_148);
      lVar12 = *plVar15;
      local_14c = *(undefined4 *)(lVar12 + 700);
      local_148 = (void *)0x0;
      local_140 = (void *)0x0;
      local_138 = (void *)0x0;
      (**(code **)(**(long **)(lVar12 + 0x130) + 0x2b8))
                (*(long **)(lVar12 + 0x130),"oculus_guardian_room_capture_cancel",&local_14c,0x50,
                 &local_148,*(undefined8 *)(lVar12 + 0x2d0));
      if (local_148 != (void *)0x0) {
        local_140 = local_148;
        operator_delete(local_148);
      }
      uVar9 = (**(code **)(**(long **)(*plVar15 + 0x130) + 0x68))();
      if ((uVar9 & 1) == 0) {
        lVar12 = *plVar15;
        pcVar10 = "startResetFloorHeight";
      }
      else {
        uVar9 = (**(code **)(**(long **)(*plVar15 + 0x128) + 0x58))
                          (*(long **)(*plVar15 + 0x128),0x15);
        lVar12 = *plVar15;
        if ((uVar9 & 1) == 0) {
          pcVar10 = "drawRoomboxEnd";
        }
        else {
          pcVar10 = "refineWallsStart";
        }
      }
      FUN_003dec5c(lVar12,pcVar10);
    }
    lVar12 = *plVar15;
    bVar4 = (**(code **)(**(long **)(lVar12 + 0x140) + 0x70))();
    *(byte *)(lVar12 + 0x2b9) = bVar4 & 1;
  }
  lVar12 = *plVar15;
  bVar4 = *(byte *)(lVar12 + 0x158);
  uVar13 = *(ulong *)(lVar12 + 0x160);
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         (lVar12 + 0x158);
  uVar14 = (ulong)(bVar4 >> 1);
  uVar9 = uVar14;
  if ((bVar4 & 1) != 0) {
    uVar9 = uVar13;
  }
  if (uVar9 == 0x18) {
    iVar5 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (this,0,0xffffffffffffffff,"roomCaptureCreateRoomBox",0x18);
    if (iVar5 != 0) {
      bVar4 = *(byte *)(lVar12 + 0x158);
      uVar13 = *(ulong *)(lVar12 + 0x160);
      uVar14 = (ulong)(bVar4 >> 1);
      goto LAB_00355888;
    }
    (**(code **)(**(long **)(*plVar15 + 0x140) + 0x60))();
    plVar11 = *(long **)(*plVar15 + 0x130);
    local_148 = (void *)CONCAT44(local_148._4_4_,*(undefined4 *)(*plVar15 + 700));
    (**(code **)(*plVar11 + 0x250))(plVar11,1,&local_148);
LAB_003559c8:
    uVar9 = (**(code **)(**(long **)(*plVar15 + 0x128) + 0x58))(*(long **)(*plVar15 + 0x128),0x15);
    lVar12 = *plVar15;
    if ((uVar9 & 1) == 0) {
      pcVar10 = "drawRoomboxEnd";
    }
    else {
      pcVar10 = "refineWallsStart";
    }
  }
  else {
LAB_00355888:
    uVar9 = uVar14;
    if ((bVar4 & 1) != 0) {
      uVar9 = uVar13;
    }
    if (uVar9 == 0xc) {
      iVar5 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(this,0,0xffffffffffffffff,"roomBoxReset",0xc);
      if (iVar5 == 0) {
        uVar8 = (**(code **)(**(long **)(*plVar15 + 0x140) + 0x50))();
        if (1 < uVar8) {
          local_14c = *(undefined4 *)(*plVar15 + 700);
          plVar11 = *(long **)(*plVar15 + 0x130);
          (**(code **)(*plVar11 + 0x70))(&local_148,plVar11);
          (**(code **)(*plVar11 + 0x2b8))
                    (plVar11,"oculus_guardian_room_capture_surface_reset",&local_14c,0x50,&local_148
                     ,*(undefined8 *)(*plVar15 + 0x2d0));
          if (local_148 != (void *)0x0) {
            local_140 = local_148;
            operator_delete(local_148);
          }
        }
        (**(code **)(**(long **)(*plVar15 + 0x140) + 0x38))();
        goto LAB_00355a98;
      }
      bVar4 = *(byte *)(lVar12 + 0x158);
      uVar13 = *(ulong *)(lVar12 + 0x160);
      uVar14 = (ulong)(bVar4 >> 1);
    }
    if ((bVar4 & 1) != 0) {
      uVar14 = uVar13;
    }
    if ((uVar14 != 0xf) ||
       (iVar5 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare(this,0,0xffffffffffffffff,"roomCaptureMenu",0xf), iVar5 != 0))
    goto LAB_00355a98;
    lVar12 = *plVar15;
    local_14c = *(undefined4 *)(lVar12 + 700);
    local_148 = (void *)0x0;
    local_140 = (void *)0x0;
    local_138 = (void *)0x0;
    (**(code **)(**(long **)(lVar12 + 0x130) + 0x2b8))
              (*(long **)(lVar12 + 0x130),"oculus_guardian_room_capture_cancel",&local_14c,0x50,
               &local_148,*(undefined8 *)(lVar12 + 0x2d0));
    if (local_148 != (void *)0x0) {
      local_140 = local_148;
      operator_delete(local_148);
    }
    plVar11 = *(long **)(*plVar15 + 0x130);
    local_148 = (void *)CONCAT44(local_148._4_4_,*(undefined4 *)(*plVar15 + 700));
    (**(code **)(*plVar11 + 0x250))(plVar11,0,&local_148);
    uVar9 = (**(code **)(**(long **)(*plVar15 + 0x130) + 0x68))();
    if ((uVar9 & 1) != 0) goto LAB_003559c8;
    lVar12 = *plVar15;
    pcVar10 = "startResetFloorHeight";
  }
  FUN_003dec5c(lVar12,pcVar10);
LAB_00355a98:
  (**(code **)(**(long **)(*plVar15 + 0xf8) + 0x238))();
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

