// libguardian.so  00355e40  depth=1
// calls FUN_003dec5c

void FUN_00355e40(long param_1)

{
  ulong uVar1;
  byte bVar2;
  int iVar3;
  long *plVar4;
  undefined8 uVar5;
  char *pcVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  
  plVar4 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  (**(code **)(*plVar4 + 0x60))(plVar4,0x6b,7);
  lVar9 = *(long *)(param_1 + 8);
  bVar2 = *(byte *)(lVar9 + 0x158);
  uVar7 = *(ulong *)(lVar9 + 0x160);
  uVar8 = (ulong)(bVar2 >> 1);
  uVar1 = uVar8;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar7;
  }
  if (uVar1 == 0x1b) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)(lVar9 + 0x158),0,0xffffffffffffffff,"confirmRefineWallsEducation",0x1b);
    if (iVar3 == 0) {
      uVar5 = *(undefined8 *)(param_1 + 8);
      pcVar6 = "refineWallsStart";
      goto LAB_00355f20;
    }
    bVar2 = *(byte *)(lVar9 + 0x158);
    uVar7 = *(ulong *)(lVar9 + 0x160);
    uVar8 = (ulong)(bVar2 >> 1);
  }
  if ((bVar2 & 1) != 0) {
    uVar8 = uVar7;
  }
  if ((uVar8 != 0x11) ||
     (iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)(lVar9 + 0x158),0,0xffffffffffffffff,"roomCaptureCancel",0x11), iVar3 != 0)
     ) {
    return;
  }
  uVar5 = *(undefined8 *)(param_1 + 8);
  pcVar6 = "roomCaptureEnd";
LAB_00355f20:
  FUN_003dec5c(uVar5,pcVar6);
  return;
}

