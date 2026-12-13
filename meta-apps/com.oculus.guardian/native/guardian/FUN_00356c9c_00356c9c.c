// libguardian.so  00356c9c  depth=1
// calls FUN_003dec5c

void FUN_00356c9c(long param_1)

{
  ulong uVar1;
  byte bVar2;
  int iVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  
  plVar4 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  (**(code **)(*plVar4 + 0x60))(plVar4,0x59,7);
  lVar7 = *(long *)(param_1 + 8);
  bVar2 = *(byte *)(lVar7 + 0x158);
  uVar5 = *(ulong *)(lVar7 + 0x160);
  uVar6 = (ulong)(bVar2 >> 1);
  uVar1 = uVar6;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar5;
  }
  if (uVar1 == 0x1a) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)(lVar7 + 0x158),0,0xffffffffffffffff,"tryMixedRealityAppContinue",0x1a);
    if (iVar3 == 0) goto LAB_00356d60;
    bVar2 = *(byte *)(lVar7 + 0x158);
    uVar5 = *(ulong *)(lVar7 + 0x160);
    uVar6 = (ulong)(bVar2 >> 1);
  }
  if ((bVar2 & 1) != 0) {
    uVar6 = uVar5;
  }
  if ((uVar6 != 0x17) ||
     (iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)(lVar7 + 0x158),0,0xffffffffffffffff,"tryMixedRealityAppLater",0x17),
     iVar3 != 0)) {
    return;
  }
LAB_00356d60:
  FUN_003dec5c(*(undefined8 *)(param_1 + 8),"roomCaptureEnd");
  return;
}

