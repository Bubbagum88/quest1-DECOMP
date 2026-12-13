// libguardian.so  002cbf78  depth=1
// calls FUN_003dec5c
// calls FUN_003df5a8

void FUN_002cbf78(long param_1)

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
  (**(code **)(*plVar4 + 0x60))(plVar4,0x41,9);
  lVar9 = *(long *)(param_1 + 8);
  bVar2 = *(byte *)(lVar9 + 0x120);
  uVar7 = *(ulong *)(lVar9 + 0x128);
  uVar8 = (ulong)(bVar2 >> 1);
  uVar1 = uVar8;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar7;
  }
  if (uVar1 == 0x14) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)(lVar9 + 0x120),0,0xffffffffffffffff,"cancelSurfaceDrawing",0x14);
    if (iVar3 == 0) {
      FUN_003df5a8(*(undefined8 *)(param_1 + 8),"exitMRFlowWithHand",0x12);
      uVar5 = *(undefined8 *)(param_1 + 8);
      pcVar6 = "controllerRequiredEnd";
      goto LAB_002cc080;
    }
    bVar2 = *(byte *)(lVar9 + 0x120);
    uVar7 = *(ulong *)(lVar9 + 0x128);
    uVar8 = (ulong)(bVar2 >> 1);
  }
  if ((bVar2 & 1) != 0) {
    uVar8 = uVar7;
  }
  if ((uVar8 != 0x13) ||
     (iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)(lVar9 + 0x120),0,0xffffffffffffffff,"reenableControllers",0x13),
     iVar3 != 0)) {
    return;
  }
  FUN_003df5a8(*(undefined8 *)(param_1 + 8),"switchToController",0x12);
  uVar5 = *(undefined8 *)(param_1 + 8);
  pcVar6 = "hideControllerRequired";
LAB_002cc080:
  FUN_003dec5c(uVar5,pcVar6);
  return;
}

