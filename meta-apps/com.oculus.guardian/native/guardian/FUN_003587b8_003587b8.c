// libguardian.so  003587b8  depth=1
// calls FUN_003dec5c

void FUN_003587b8(long param_1)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  ulong uVar1;
  byte bVar2;
  long lVar3;
  int iVar4;
  long *plVar5;
  undefined8 uVar6;
  char *pcVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  byte local_50 [16];
  void *local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  plVar5 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  (**(code **)(*plVar5 + 0x60))(plVar5,0x67,7);
  lVar10 = *(long *)(param_1 + 8);
  bVar2 = *(byte *)(lVar10 + 0x158);
  uVar8 = *(ulong *)(lVar10 + 0x160);
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         (lVar10 + 0x158);
  uVar9 = (ulong)(bVar2 >> 1);
  uVar1 = uVar9;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar8;
  }
  if (uVar1 == 0x14) {
    iVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (this,0,0xffffffffffffffff,"roomCaptureLabelRoom",0x14);
    if (iVar4 != 0) {
      bVar2 = *(byte *)(lVar10 + 0x158);
      uVar8 = *(ulong *)(lVar10 + 0x160);
      uVar9 = (ulong)(bVar2 >> 1);
      goto LAB_0035884c;
    }
    uVar6 = *(undefined8 *)(param_1 + 8);
    pcVar7 = "labelRoom";
  }
  else {
LAB_0035884c:
    uVar1 = uVar9;
    if ((bVar2 & 1) != 0) {
      uVar1 = uVar8;
    }
    if (uVar1 == 0x15) {
      iVar4 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(this,0,0xffffffffffffffff,"roomCaptureDeleteRoom",0x15);
      if (iVar4 != 0) {
        bVar2 = *(byte *)(lVar10 + 0x158);
        uVar8 = *(ulong *)(lVar10 + 0x160);
        uVar9 = (ulong)(bVar2 >> 1);
        goto LAB_0035888c;
      }
      plVar5 = *(long **)(*(long *)(param_1 + 8) + 0x130);
      FUN_002ca5f0(local_50,&DAT_00232a58);
      (**(code **)(*plVar5 + 800))(plVar5,local_50);
      if ((local_50[0] & 1) != 0) {
        operator_delete(local_40);
      }
    }
    else {
LAB_0035888c:
      if ((bVar2 & 1) != 0) {
        uVar9 = uVar8;
      }
      if ((uVar9 != 0x11) ||
         (iVar4 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare(this,0,0xffffffffffffffff,"roomCaptureCancel",0x11), iVar4 != 0))
      goto LAB_0035891c;
    }
    uVar6 = *(undefined8 *)(param_1 + 8);
    pcVar7 = "roomCaptureEnd";
  }
  FUN_003dec5c(uVar6,pcVar7);
LAB_0035891c:
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

