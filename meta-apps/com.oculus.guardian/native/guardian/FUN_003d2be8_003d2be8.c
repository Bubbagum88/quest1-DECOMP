// libguardian.so  003d2be8  depth=0
// calls FUN_003dec5c
// refs "enterPlayArea"

void FUN_003d2be8(long param_1)

{
  ulong uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  long *plVar5;
  undefined8 uVar6;
  char *pcVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  
  uVar3 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x2d0))();
  lVar10 = *(long *)(param_1 + 8);
  (**(code **)(**(long **)(lVar10 + 0x100) + 0x418))(*(long **)(lVar10 + 0x100),1);
  plVar5 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  (**(code **)(*plVar5 + 0x60))(plVar5,0xc,4);
  if ((uVar3 & 0x44) == 0) {
    uVar6 = *(undefined8 *)(param_1 + 8);
    pcVar7 = "enterPlayArea";
LAB_003d2c7c:
    FUN_003dec5c(uVar6,pcVar7);
    return;
  }
  if ((uVar3 & 0x44) == 4) {
    uVar6 = *(undefined8 *)(param_1 + 8);
    pcVar7 = "exitRemoveHeadsetArea";
    goto LAB_003d2c7c;
  }
  bVar2 = *(byte *)(lVar10 + 0x108);
  uVar8 = *(ulong *)(lVar10 + 0x110);
  uVar9 = (ulong)(bVar2 >> 1);
  uVar1 = uVar9;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar8;
  }
  if (uVar1 == 10) {
    iVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)(lVar10 + 0x108),0,0xffffffffffffffff,"forceSetup",10);
    if (iVar4 == 0) {
      lVar10 = *(long *)(param_1 + 8);
      uVar6 = 0;
      goto LAB_003d2d30;
    }
    bVar2 = *(byte *)(lVar10 + 0x108);
    uVar8 = *(ulong *)(lVar10 + 0x110);
    uVar9 = (ulong)(bVar2 >> 1);
  }
  if ((bVar2 & 1) != 0) {
    uVar9 = uVar8;
  }
  if ((uVar9 != 0x12) ||
     (iVar4 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)(lVar10 + 0x108),0,0xffffffffffffffff,"switchToStationary",0x12),
     iVar4 != 0)) {
    return;
  }
  lVar10 = *(long *)(param_1 + 8);
  uVar6 = 1;
LAB_003d2d30:
                    /* WARNING: Could not recover jumptable at 0x003d2d48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(lVar10 + 0xf8) + 200))(*(long **)(lVar10 + 0xf8),uVar6);
  return;
}

