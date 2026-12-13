// libguardian.so  00372328  depth=0
// calls FUN_003dec5c
// refs "apk://com.oculus.guardianresources/assets/audio/gnux_boundary_complete.ogg"
// refs "startBoundaryMode"

void FUN_00372328(long param_1)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  byte bVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 uVar7;
  char *pcVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  byte local_50 [16];
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  FUN_00370354(*(undefined8 *)(param_1 + 8));
  (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x178) + 0x18))();
  plVar5 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
  (**(code **)(*plVar5 + 0x60))(plVar5,*(undefined4 *)(*(long *)(param_1 + 8) + 0x174),10);
  lVar11 = *(long *)(param_1 + 8);
  iVar4 = *(int *)(lVar11 + 0x170);
  iVar3 = (**(code **)(**(long **)(lVar11 + 0x120) + 0x2d8))();
  if (iVar4 == iVar3) {
    bVar1 = *(byte *)(lVar11 + 0x158);
    uVar9 = *(ulong *)(lVar11 + 0x160);
    this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           (lVar11 + 0x158);
    uVar10 = (ulong)(bVar1 >> 1);
    uVar6 = uVar10;
    if ((bVar1 & 1) != 0) {
      uVar6 = uVar9;
    }
    if (uVar6 == 0x11) {
      iVar4 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(this,0,0xffffffffffffffff,"startBoundaryMode",0x11);
      if (iVar4 != 0) {
        bVar1 = *(byte *)(lVar11 + 0x158);
        uVar9 = *(ulong *)(lVar11 + 0x160);
        uVar10 = (ulong)(bVar1 >> 1);
        goto LAB_003723f4;
      }
      plVar5 = *(long **)(*(long *)(param_1 + 8) + 0x108);
      (**(code **)(*plVar5 + 0x70))(plVar5,0);
      uVar7 = *(undefined8 *)(param_1 + 8);
      pcVar8 = "restartPainting";
    }
    else {
LAB_003723f4:
      uVar6 = uVar10;
      if ((bVar1 & 1) != 0) {
        uVar6 = uVar9;
      }
      if (uVar6 == 0xf) {
        iVar4 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare(this,0,0xffffffffffffffff,"completeDrawing",0xf);
        if (iVar4 == 0) {
          plVar5 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
          FUN_002ca5f0(local_50,
                       "apk://com.oculus.guardianresources/assets/audio/gnux_boundary_complete.ogg")
          ;
          (**(code **)(*plVar5 + 0x30))(0x3f800000,plVar5,local_50);
          if ((local_50[0] & 1) != 0) {
            operator_delete(local_40);
          }
          (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x120) + 0xd8))();
          (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x178) + 0x38))();
          FUN_00370840(*(undefined8 *)(param_1 + 8));
          FUN_00370148(*(undefined8 *)(param_1 + 8));
          plVar5 = *(long **)(*(long *)(param_1 + 8) + 0x110);
          (**(code **)(*plVar5 + 0x28))(plVar5,1);
          goto LAB_00372574;
        }
        bVar1 = *(byte *)(lVar11 + 0x158);
        uVar9 = *(ulong *)(lVar11 + 0x160);
        uVar10 = (ulong)(bVar1 >> 1);
      }
      if ((bVar1 & 1) != 0) {
        uVar10 = uVar9;
      }
      if ((uVar10 == 0x10) &&
         (iVar4 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare(this,0,0xffffffffffffffff,"selectStationary",0x10), iVar4 == 0)) {
        (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x130) + 0x10))();
        plVar5 = *(long **)(*(long *)(param_1 + 8) + 0x130);
        (**(code **)(*plVar5 + 0x40))(plVar5,0);
        plVar5 = *(long **)(*(long *)(param_1 + 8) + 0x108);
        (**(code **)(*plVar5 + 0x70))(plVar5,0);
        (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x178) + 0x10))();
        uVar7 = *(undefined8 *)(param_1 + 8);
        pcVar8 = "switchToStationary";
      }
      else {
        uVar6 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x78))();
        if ((((uVar6 & 1) != 0) ||
            (uVar6 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x178) + 0x40))(),
            (uVar6 & 1) == 0)) &&
           (uVar6 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x128) + 0x118))(),
           (uVar6 & 1) == 0)) goto LAB_003725b4;
        uVar7 = *(undefined8 *)(param_1 + 8);
        pcVar8 = "continuePainting";
      }
    }
  }
  else {
LAB_00372574:
    plVar5 = *(long **)(*(long *)(param_1 + 8) + 0x130);
    (**(code **)(*plVar5 + 0x40))(plVar5,0);
    plVar5 = *(long **)(*(long *)(param_1 + 8) + 0x108);
    (**(code **)(*plVar5 + 0x70))(plVar5,0);
    uVar7 = *(undefined8 *)(param_1 + 8);
    pcVar8 = "setupNotActive";
  }
  FUN_003dec5c(uVar7,pcVar8);
LAB_003725b4:
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

