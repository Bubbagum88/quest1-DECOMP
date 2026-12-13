// libguardian.so  00356214  depth=0
// calls FUN_003dec5c
// refs "oculus_guardian_room_capture_cancel"

void FUN_00356214(long param_1)

{
  byte bVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  long *plVar6;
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
  uVar4 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x100) + 0x90))();
  if ((uVar4 & 1) == 0) {
    plVar6 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
    (**(code **)(*plVar6 + 0x60))(plVar6,0x56,7);
  }
  else {
    FUN_003dec5c(*(undefined8 *)(param_1 + 8),"acknowledgeRoomCapturePrivacy");
  }
  lVar10 = *(long *)(param_1 + 8);
  bVar1 = *(byte *)(lVar10 + 0x158);
  uVar8 = *(ulong *)(lVar10 + 0x160);
  uVar9 = (ulong)(bVar1 >> 1);
  uVar4 = uVar9;
  if ((bVar1 & 1) != 0) {
    uVar4 = uVar8;
  }
  if (uVar4 == 0x1d) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)(lVar10 + 0x158),0,0xffffffffffffffff,"roomCaptureAcknowledgePrivacy",0x1d
                      );
    if (iVar3 != 0) {
      bVar1 = *(byte *)(lVar10 + 0x158);
      uVar8 = *(ulong *)(lVar10 + 0x160);
      uVar9 = (ulong)(bVar1 >> 1);
      goto LAB_003562d4;
    }
    plVar6 = *(long **)(*(long *)(param_1 + 8) + 0x100);
    (**(code **)(*plVar6 + 0x98))(plVar6,1);
    uVar5 = *(undefined8 *)(param_1 + 8);
    pcVar7 = "acknowledgeRoomCapturePrivacy";
  }
  else {
LAB_003562d4:
    if ((bVar1 & 1) != 0) {
      uVar9 = uVar8;
    }
    if ((uVar9 != 0x11) ||
       (iVar3 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)(lVar10 + 0x158),0,0xffffffffffffffff,"roomCaptureCancel",0x11),
       iVar3 != 0)) goto LAB_00356388;
    lVar10 = *(long *)(param_1 + 8);
    local_3c = *(undefined4 *)(lVar10 + 700);
    local_58 = (void *)0x0;
    local_50 = (void *)0x0;
    local_48 = 0;
    (**(code **)(**(long **)(lVar10 + 0x130) + 0x2b8))
              (*(long **)(lVar10 + 0x130),"oculus_guardian_room_capture_cancel",&local_3c,0x56,
               &local_58,*(undefined8 *)(lVar10 + 0x2d0));
    if (local_58 != (void *)0x0) {
      local_50 = local_58;
      operator_delete(local_58);
    }
    uVar5 = *(undefined8 *)(param_1 + 8);
    pcVar7 = "roomCaptureEnd";
  }
  FUN_003dec5c(uVar5,pcVar7);
LAB_00356388:
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

