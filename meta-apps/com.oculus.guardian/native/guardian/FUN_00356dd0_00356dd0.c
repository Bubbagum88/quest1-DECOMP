// libguardian.so  00356dd0  depth=0
// calls FUN_003dec5c
// refs "oculus_guardian_room_capture_cancel"
// refs "oculus_guardian_room_capture_surface_delete"

void FUN_00356dd0(long param_1)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  ulong uVar1;
  byte bVar2;
  long lVar3;
  undefined4 uVar4;
  int iVar5;
  long *plVar6;
  undefined8 uVar7;
  char *pcVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  undefined4 *local_68;
  undefined4 *local_60;
  undefined4 *puStack_58;
  uint local_4c;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  plVar6 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  (**(code **)(*plVar6 + 0x60))(plVar6,0x52,7);
  lVar11 = *(long *)(param_1 + 8);
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         (lVar11 + 0x158);
  uVar4 = (**(code **)(**(long **)(lVar11 + 0x130) + 0x228))();
  bVar2 = *(byte *)(lVar11 + 0x158);
  uVar9 = *(ulong *)(lVar11 + 0x160);
  uVar10 = (ulong)(bVar2 >> 1);
  uVar1 = uVar10;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar9;
  }
  if (uVar1 == 0x1f) {
    iVar5 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (this,0,0xffffffffffffffff,"roomCaptureEditFurnishingRedraw",0x1f);
    if (iVar5 != 0) {
      bVar2 = *(byte *)(lVar11 + 0x158);
      uVar9 = *(ulong *)(lVar11 + 0x160);
      uVar10 = (ulong)(bVar2 >> 1);
      goto LAB_00356e7c;
    }
    plVar6 = *(long **)(*(long *)(param_1 + 8) + 0x130);
    local_4c = local_4c & 0xffffff00;
    local_68 = (undefined4 *)CONCAT44(local_68._4_4_,*(undefined4 *)(*(long *)(param_1 + 8) + 700));
    (**(code **)(*plVar6 + 0x1c8))(plVar6,&local_4c,&local_68);
    uVar7 = *(undefined8 *)(param_1 + 8);
    pcVar8 = "redrawFurnishingStart";
  }
  else {
LAB_00356e7c:
    uVar1 = uVar10;
    if ((bVar2 & 1) != 0) {
      uVar1 = uVar9;
    }
    if (uVar1 == 0x1f) {
      iVar5 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(this,0,0xffffffffffffffff,"roomCaptureEditFurnishingDelete",0x1f);
      if (iVar5 != 0) {
        bVar2 = *(byte *)(lVar11 + 0x158);
        uVar9 = *(ulong *)(lVar11 + 0x160);
        uVar10 = (ulong)(bVar2 >> 1);
        goto LAB_00356ebc;
      }
      lVar11 = *(long *)(param_1 + 8);
      local_4c = *(uint *)(lVar11 + 700);
      plVar6 = *(long **)(lVar11 + 0x130);
      local_68 = operator_new(4);
      local_60 = local_68 + 1;
      puStack_58 = local_68 + 1;
      *local_68 = uVar4;
      (**(code **)(*plVar6 + 0x2b8))
                (plVar6,"oculus_guardian_room_capture_surface_delete",&local_4c,0xffffffff,&local_68
                 ,*(undefined8 *)(lVar11 + 0x2d0));
      if (local_68 != (undefined4 *)0x0) {
        local_60 = local_68;
        operator_delete(local_68);
      }
      (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x130) + 0x1d0))();
    }
    else {
LAB_00356ebc:
      if ((bVar2 & 1) != 0) {
        uVar10 = uVar9;
      }
      if ((uVar10 != 0x1f) ||
         (iVar5 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare(this,0,0xffffffffffffffff,"roomCaptureEditFurnishingCancel",0x1f),
         iVar5 != 0)) goto LAB_00357004;
      lVar11 = *(long *)(param_1 + 8);
      local_4c = *(uint *)(lVar11 + 700);
      local_68 = (undefined4 *)0x0;
      local_60 = (undefined4 *)0x0;
      puStack_58 = (undefined4 *)0x0;
      (**(code **)(**(long **)(lVar11 + 0x130) + 0x2b8))
                (*(long **)(lVar11 + 0x130),"oculus_guardian_room_capture_cancel",&local_4c,0x52,
                 &local_68,*(undefined8 *)(lVar11 + 0x2d0));
      if (local_68 != (undefined4 *)0x0) {
        local_60 = local_68;
        operator_delete(local_68);
      }
    }
    uVar7 = *(undefined8 *)(param_1 + 8);
    pcVar8 = "selectFurnishingType";
  }
  FUN_003dec5c(uVar7,pcVar8);
LAB_00357004:
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

