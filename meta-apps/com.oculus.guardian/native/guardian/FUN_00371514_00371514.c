// libguardian.so  00371514  depth=0
// calls FUN_003dec5c
// refs "drawingRoomscaleBoundary"

void FUN_00371514(long param_1)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  ulong uVar1;
  byte bVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  long *plVar7;
  undefined8 uVar8;
  char *pcVar9;
  ulong uVar10;
  code *pcVar11;
  ulong uVar12;
  long lVar13;
  undefined1 auStack_78 [20];
  undefined4 local_64;
  undefined8 local_58;
  __shared_weak_count *local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  FUN_0036fe54(*(undefined8 *)(param_1 + 8));
  plVar7 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
  (**(code **)(*plVar7 + 0x60))(plVar7,1,10);
  uVar4 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x120) + 0x2d0))();
  lVar13 = *(long *)(param_1 + 8);
  iVar6 = *(int *)(lVar13 + 0x170);
  iVar5 = (**(code **)(**(long **)(lVar13 + 0x120) + 0x2d8))(*(long **)(lVar13 + 0x120));
  if (iVar6 == iVar5) {
    bVar2 = *(byte *)(lVar13 + 0x158);
    uVar10 = *(ulong *)(lVar13 + 0x160);
    this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           (lVar13 + 0x158);
    uVar12 = (ulong)(bVar2 >> 1);
    uVar1 = uVar12;
    if ((bVar2 & 1) != 0) {
      uVar1 = uVar10;
    }
    if (uVar1 == 0x10) {
      iVar6 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(this,0,0xffffffffffffffff,"resetFloorHeight",0x10);
      if (iVar6 == 0) {
        (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x138) + 0x150))(&local_58);
        (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x128) + 0xb0))(auStack_78);
        FUN_002dfc5c(local_64,local_58);
        if ((local_50 != (__shared_weak_count *)0x0) &&
           (lVar13 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar13 == 0)) {
          (**(code **)(*(long *)local_50 + 0x10))(local_50);
          std::__ndk1::__shared_weak_count::__release_weak(local_50);
        }
        goto LAB_0037177c;
      }
      bVar2 = *(byte *)(lVar13 + 0x158);
      uVar10 = *(ulong *)(lVar13 + 0x160);
      uVar12 = (ulong)(bVar2 >> 1);
    }
    uVar1 = uVar12;
    if ((bVar2 & 1) != 0) {
      uVar1 = uVar10;
    }
    if (uVar1 == 0xe) {
      iVar6 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(this,0,0xffffffffffffffff,"setFloorHeight",0xe);
      if (((uVar4 >> 10 & 1) == 0) || (iVar6 != 0)) {
        bVar2 = *(byte *)(lVar13 + 0x158);
        uVar10 = *(ulong *)(lVar13 + 0x160);
        uVar12 = (ulong)(bVar2 >> 1);
        goto LAB_0037164c;
      }
      FUN_00370574(*(undefined8 *)(param_1 + 8));
      pcVar11 = *(code **)(**(long **)(*(long *)(param_1 + 8) + 0x108) + 0x48);
LAB_00371768:
      (*pcVar11)();
      goto LAB_0037176c;
    }
LAB_0037164c:
    uVar1 = uVar12;
    if ((bVar2 & 1) != 0) {
      uVar1 = uVar10;
    }
    if (uVar1 != 0xe) {
LAB_00371728:
      if ((bVar2 & 1) != 0) {
        uVar12 = uVar10;
      }
      if ((uVar12 != 6) ||
         (iVar6 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare(this,0,0xffffffffffffffff,"cancel",6), iVar6 != 0)) goto LAB_0037177c;
      pcVar11 = *(code **)(**(long **)(*(long *)(param_1 + 8) + 0x138) + 0x128);
      goto LAB_00371768;
    }
    iVar6 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (this,0,0xffffffffffffffff,"setFloorHeight",0xe);
    if (((uVar4 >> 10 & 1) != 0) || (iVar6 != 0)) {
      bVar2 = *(byte *)(lVar13 + 0x158);
      uVar10 = *(ulong *)(lVar13 + 0x160);
      uVar12 = (ulong)(bVar2 >> 1);
      goto LAB_00371728;
    }
    (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x108) + 0x48))();
    uVar8 = *(undefined8 *)(param_1 + 8);
    pcVar9 = "drawingRoomscaleBoundary";
  }
  else {
LAB_0037176c:
    uVar8 = *(undefined8 *)(param_1 + 8);
    pcVar9 = "setupNotActive";
  }
  FUN_003dec5c(uVar8,pcVar9);
LAB_0037177c:
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

