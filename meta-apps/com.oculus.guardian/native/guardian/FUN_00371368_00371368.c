// libguardian.so  00371368  depth=1
// calls FUN_003dec5c
// calls FUN_003df5a8

void FUN_00371368(long param_1)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  ulong uVar4;
  undefined8 uVar5;
  char *pcVar6;
  long lVar7;
  
  plVar3 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
  (**(code **)(*plVar3 + 0x60))(plVar3,0xf,10);
  uVar4 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x120) + 0x2d0))();
  if (((uVar4 & 1) == 0) ||
     (iVar2 = *(int *)(*(long *)(param_1 + 8) + 0x170),
     iVar1 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x120) + 0x2d8))(), iVar2 != iVar1))
  {
    uVar5 = *(undefined8 *)(param_1 + 8);
    pcVar6 = "setupNotActive";
  }
  else {
    lVar7 = *(long *)(param_1 + 8);
    uVar4 = (ulong)(*(byte *)(lVar7 + 0x158) >> 1);
    if ((*(byte *)(lVar7 + 0x158) & 1) != 0) {
      uVar4 = *(ulong *)(lVar7 + 0x160);
    }
    if ((uVar4 != 10) ||
       (iVar2 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)(lVar7 + 0x158),0,0xffffffffffffffff,"startSetup",10), iVar2 != 0)) {
      return;
    }
    FUN_003df5a8(*(undefined8 *)(param_1 + 8),"clickGNF",8);
    uVar5 = *(undefined8 *)(param_1 + 8);
    pcVar6 = "setFloor";
  }
  FUN_003dec5c(uVar5,pcVar6);
  return;
}

