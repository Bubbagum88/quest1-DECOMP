// libguardian.so  0037193c  depth=1
// calls FUN_003dec5c

void FUN_0037193c(long param_1)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  ulong uVar4;
  char *pcVar5;
  long lVar6;
  long lVar7;
  
  FUN_00370250(*(undefined8 *)(param_1 + 8));
  (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x178) + 0x18))();
  plVar3 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
  (**(code **)(*plVar3 + 0x60))(plVar3,*(undefined4 *)(*(long *)(param_1 + 8) + 0x174),10);
  lVar7 = *(long *)(param_1 + 8);
  iVar2 = *(int *)(lVar7 + 0x170);
  iVar1 = (**(code **)(**(long **)(lVar7 + 0x120) + 0x2d8))();
  lVar6 = *(long *)(param_1 + 8);
  if (iVar2 == iVar1) {
    uVar4 = (ulong)(*(byte *)(lVar6 + 0x158) >> 1);
    if ((*(byte *)(lVar6 + 0x158) & 1) != 0) {
      uVar4 = *(ulong *)(lVar6 + 0x160);
    }
    if ((uVar4 == 10) &&
       (iVar2 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)(lVar6 + 0x158),0,0xffffffffffffffff,"startSetup",10), iVar2 == 0)) {
      plVar3 = *(long **)(*(long *)(param_1 + 8) + 0x130);
      (**(code **)(*plVar3 + 0x40))(plVar3,0);
      pcVar5 = "setFloor";
    }
    else {
      uVar4 = (ulong)(*(byte *)(lVar7 + 0x158) >> 1);
      if ((*(byte *)(lVar7 + 0x158) & 1) != 0) {
        uVar4 = *(ulong *)(lVar7 + 0x160);
      }
      if ((uVar4 == 0x10) &&
         (iVar2 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                           *)(lVar7 + 0x158),0,0xffffffffffffffff,"selectStationary",0x10),
         iVar2 == 0)) {
        (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x130) + 8))();
        plVar3 = *(long **)(*(long *)(param_1 + 8) + 0x130);
        (**(code **)(*plVar3 + 0x40))(plVar3,0);
        pcVar5 = "switchToStationary";
      }
      else {
        uVar4 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x78))();
        if ((((uVar4 & 1) != 0) ||
            (uVar4 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x178) + 0x40))(),
            (uVar4 & 1) == 0)) &&
           (uVar4 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x128) + 0x118))(),
           (uVar4 & 1) == 0)) {
          return;
        }
        pcVar5 = "continuePainting";
      }
    }
  }
  else {
    (**(code **)(**(long **)(lVar6 + 0x130) + 0x40))(*(long **)(lVar6 + 0x130),0);
    pcVar5 = "setupNotActive";
  }
  FUN_003dec5c(*(undefined8 *)(param_1 + 8),pcVar5);
  return;
}

