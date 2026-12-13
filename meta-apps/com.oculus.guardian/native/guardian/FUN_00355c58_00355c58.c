// libguardian.so  00355c58  depth=1
// calls FUN_003dec5c

void FUN_00355c58(long param_1)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  byte bVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  long *plVar5;
  char *pcVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  
  uVar3 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x140) + 0xb8))();
  if ((uVar3 & 1) == 0) {
    plVar5 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
    (**(code **)(*plVar5 + 0x60))(plVar5,0x53,7);
    lVar9 = *(long *)(param_1 + 8);
    bVar1 = *(byte *)(lVar9 + 0x158);
    uVar7 = *(ulong *)(lVar9 + 0x160);
    this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           (lVar9 + 0x158);
    uVar8 = (ulong)(bVar1 >> 1);
    uVar3 = uVar8;
    if ((bVar1 & 1) != 0) {
      uVar3 = uVar7;
    }
    if (uVar3 == 0x12) {
      iVar2 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(this,0,0xffffffffffffffff,"confirmRefineWalls",0x12);
      if (iVar2 == 0) {
        uVar4 = *(undefined8 *)(param_1 + 8);
        pcVar6 = "refineWallsEnd";
        goto LAB_00355c90;
      }
      bVar1 = *(byte *)(lVar9 + 0x158);
      uVar7 = *(ulong *)(lVar9 + 0x160);
      uVar8 = (ulong)(bVar1 >> 1);
    }
    uVar3 = uVar8;
    if ((bVar1 & 1) != 0) {
      uVar3 = uVar7;
    }
    if (uVar3 == 8) {
      iVar2 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(this,0,0xffffffffffffffff,"drawWall",8);
      if (iVar2 == 0) {
        uVar4 = *(undefined8 *)(param_1 + 8);
        pcVar6 = "drawRoomboxStart";
        goto LAB_00355c90;
      }
      bVar1 = *(byte *)(lVar9 + 0x158);
      uVar7 = *(ulong *)(lVar9 + 0x160);
      uVar8 = (ulong)(bVar1 >> 1);
    }
    if ((bVar1 & 1) != 0) {
      uVar8 = uVar7;
    }
    if ((uVar8 != 0x11) ||
       (iVar2 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare(this,0,0xffffffffffffffff,"roomCaptureCancel",0x11), iVar2 != 0)) {
      return;
    }
    uVar4 = *(undefined8 *)(param_1 + 8);
    pcVar6 = "roomCaptureEnd";
  }
  else {
    uVar4 = *(undefined8 *)(param_1 + 8);
    pcVar6 = "showRefineWallsEducation";
  }
LAB_00355c90:
  FUN_003dec5c(uVar4,pcVar6);
  return;
}

