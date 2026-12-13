// libguardian.so  0035696c  depth=0
// calls FUN_00353568
// calls FUN_003dec5c
// refs "oculus_guardian_room_capture_complete"

void FUN_0035696c(long param_1)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  byte bVar1;
  long lVar2;
  int iVar3;
  long *plVar4;
  ulong uVar5;
  undefined8 uVar6;
  char *pcVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  void *local_58;
  void *local_50;
  undefined8 local_48;
  undefined4 local_3c;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  plVar4 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  (**(code **)(*plVar4 + 0x60))(plVar4,0x55,7);
  if ((*(char *)(*(long *)(param_1 + 8) + 699) == '\0') &&
     (uVar5 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x130) + 0x310))(), (uVar5 & 1) != 0
     )) {
    *(undefined2 *)(*(long *)(param_1 + 8) + 0x2ba) = 0x101;
  }
  FUN_00353568(*(undefined8 *)(param_1 + 8));
  lVar10 = *(long *)(param_1 + 8);
  bVar1 = *(byte *)(lVar10 + 0x158);
  uVar8 = *(ulong *)(lVar10 + 0x160);
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         (lVar10 + 0x158);
  uVar9 = (ulong)(bVar1 >> 1);
  uVar5 = uVar9;
  if ((bVar1 & 1) != 0) {
    uVar5 = uVar8;
  }
  if (uVar5 == 0xf) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (this,0,0xffffffffffffffff,"roomCaptureExit",0xf);
    if (iVar3 != 0) {
      bVar1 = *(byte *)(lVar10 + 0x158);
      uVar8 = *(ulong *)(lVar10 + 0x160);
      uVar9 = (ulong)(bVar1 >> 1);
      goto LAB_00356a34;
    }
    lVar10 = *(long *)(param_1 + 8);
    local_3c = *(undefined4 *)(lVar10 + 700);
    local_58 = (void *)0x0;
    local_50 = (void *)0x0;
    local_48 = 0;
    (**(code **)(**(long **)(lVar10 + 0x130) + 0x2b8))
              (*(long **)(lVar10 + 0x130),"oculus_guardian_room_capture_complete",&local_3c,
               0xffffffff,&local_58,*(undefined8 *)(lVar10 + 0x2d0));
    if (local_58 != (void *)0x0) {
      local_50 = local_58;
      operator_delete(local_58);
    }
    uVar5 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x130) + 0x468))();
    uVar6 = *(undefined8 *)(param_1 + 8);
    if ((uVar5 & 1) == 0) {
      pcVar7 = "showRoomCaptureUpsell";
    }
    else {
      pcVar7 = "roomCaptureEnd";
    }
  }
  else {
LAB_00356a34:
    uVar5 = uVar9;
    if ((bVar1 & 1) != 0) {
      uVar5 = uVar8;
    }
    if (uVar5 == 0x1f) {
      iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(this,0,0xffffffffffffffff,"selectRoomCaptureFurnishingMenu",0x1f);
      if (iVar3 == 0) {
        uVar6 = *(undefined8 *)(param_1 + 8);
        pcVar7 = "selectFurnishingType";
        goto LAB_00356bac;
      }
      bVar1 = *(byte *)(lVar10 + 0x158);
      uVar8 = *(ulong *)(lVar10 + 0x160);
      uVar9 = (ulong)(bVar1 >> 1);
    }
    uVar5 = uVar9;
    if ((bVar1 & 1) != 0) {
      uVar5 = uVar8;
    }
    if (uVar5 == 8) {
      iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(this,0,0xffffffffffffffff,"drawWall",8);
      if (iVar3 == 0) {
        uVar6 = *(undefined8 *)(param_1 + 8);
        pcVar7 = "drawRoomboxStart";
        goto LAB_00356bac;
      }
      bVar1 = *(byte *)(lVar10 + 0x158);
      uVar8 = *(ulong *)(lVar10 + 0x160);
      uVar9 = (ulong)(bVar1 >> 1);
    }
    if ((bVar1 & 1) != 0) {
      uVar9 = uVar8;
    }
    if ((uVar9 != 0xb) ||
       (iVar3 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare(this,0,0xffffffffffffffff,"refineWalls",0xb), iVar3 != 0))
    goto LAB_00356bb0;
    plVar4 = *(long **)(*(long *)(param_1 + 8) + 0x140);
    (**(code **)(*plVar4 + 0xc0))(plVar4,0);
    uVar6 = *(undefined8 *)(param_1 + 8);
    pcVar7 = "refineWallsStart";
  }
LAB_00356bac:
  FUN_003dec5c(uVar6,pcVar7);
LAB_00356bb0:
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

