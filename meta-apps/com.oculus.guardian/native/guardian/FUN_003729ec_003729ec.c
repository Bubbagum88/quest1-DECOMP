// libguardian.so  003729ec  depth=0
// calls FUN_003dec5c
// refs "apk://com.oculus.guardianresources/assets/audio/gnux_boundary_complete.ogg"

void FUN_003729ec(long param_1)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  byte bVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  char *pcVar8;
  long *plVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  byte local_50 [16];
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  FUN_00370710(*(undefined8 *)(param_1 + 8));
  uVar3 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x120) + 0x2d0))();
  plVar9 = *(long **)(*(long *)(param_1 + 8) + 0x148);
  uVar6 = (**(code **)(*plVar9 + 0x58))(plVar9,4);
  if (((uVar6 & 1) == 0) || ((uVar3 >> 0x14 & 1) == 0)) {
    lVar10 = *(long *)(param_1 + 8);
    uVar7 = 8;
  }
  else {
    lVar10 = *(long *)(param_1 + 8);
    uVar7 = 0x62;
  }
  (**(code **)(**(long **)(lVar10 + 0xf8) + 0x60))(*(long **)(lVar10 + 0xf8),uVar7,10);
  lVar10 = *(long *)(param_1 + 8);
  iVar5 = *(int *)(lVar10 + 0x170);
  iVar4 = (**(code **)(**(long **)(lVar10 + 0x120) + 0x2d8))();
  if (iVar5 == iVar4) {
    bVar1 = *(byte *)(lVar10 + 0x158);
    uVar11 = *(ulong *)(lVar10 + 0x160);
    this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           (lVar10 + 0x158);
    uVar12 = (ulong)(bVar1 >> 1);
    uVar6 = uVar12;
    if ((bVar1 & 1) != 0) {
      uVar6 = uVar11;
    }
    if (uVar6 == 0x12) {
      iVar5 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(this,0,0xffffffffffffffff,"stationaryComplete",0x12);
      if (iVar5 == 0) {
        FUN_00370840(*(undefined8 *)(param_1 + 8));
        FUN_00370148(*(undefined8 *)(param_1 + 8));
        plVar9 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
        FUN_002ca5f0(local_50,
                     "apk://com.oculus.guardianresources/assets/audio/gnux_boundary_complete.ogg");
        (**(code **)(*plVar9 + 0x30))(0x3f800000,plVar9,local_50);
        if ((local_50[0] & 1) != 0) {
          operator_delete(local_40);
        }
        plVar9 = *(long **)(*(long *)(param_1 + 8) + 0x110);
        (**(code **)(*plVar9 + 0x28))(plVar9,1);
        goto LAB_00372bdc;
      }
      bVar1 = *(byte *)(lVar10 + 0x158);
      uVar11 = *(ulong *)(lVar10 + 0x160);
      uVar12 = (ulong)(bVar1 >> 1);
    }
    uVar6 = uVar12;
    if ((bVar1 & 1) != 0) {
      uVar6 = uVar11;
    }
    if (uVar6 != 0x15) {
LAB_00372b2c:
      if ((bVar1 & 1) != 0) {
        uVar12 = uVar11;
      }
      if ((uVar12 != 6) ||
         (iVar5 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare(this,0,0xffffffffffffffff,"cancel",6), iVar5 != 0)) goto LAB_00372bec;
      (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x138) + 0x128))();
      goto LAB_00372bdc;
    }
    iVar5 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (this,0,0xffffffffffffffff,"stationaryToRoomScale",0x15);
    if (iVar5 != 0) {
      bVar1 = *(byte *)(lVar10 + 0x158);
      uVar11 = *(ulong *)(lVar10 + 0x160);
      uVar12 = (ulong)(bVar1 >> 1);
      goto LAB_00372b2c;
    }
    uVar7 = *(undefined8 *)(param_1 + 8);
    pcVar8 = "switchToRoomscale";
  }
  else {
LAB_00372bdc:
    uVar7 = *(undefined8 *)(param_1 + 8);
    pcVar8 = "setupNotActive";
  }
  FUN_003dec5c(uVar7,pcVar8);
LAB_00372bec:
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

