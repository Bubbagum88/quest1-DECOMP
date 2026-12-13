// libguardian.so  003d297c  depth=0
// calls FUN_003dec5c
// refs "enterPlayArea"

void FUN_003d297c(long param_1)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  byte bVar1;
  uint uVar2;
  int iVar3;
  long *plVar4;
  undefined8 uVar5;
  ulong uVar6;
  char *pcVar7;
  ulong uVar8;
  undefined4 uVar9;
  ulong uVar10;
  long lVar11;
  
                    /* try { // try from 003d2988 to 004d2993 has its CatchHandler @ 003d29c0 */
                    /* try { // try from 003d2994 to 004d29d7 has its CatchHandler @ 003d2938 */
  uVar2 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x2d0))();
  lVar11 = *(long *)(param_1 + 8);
                    /* catch() { ... } // from try @ 003d2974 with catch @ 003d29b8 */
                    /* catch() { ... } // from try @ 003d2988 with catch @ 003d29c0 */
  (**(code **)(**(long **)(lVar11 + 0x100) + 0x418))(*(long **)(lVar11 + 0x100),1);
  uVar9 = 10;
  if ((uVar2 & 8) == 0) {
    uVar9 = 0xb;
  }
  plVar4 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  (**(code **)(*plVar4 + 0x60))(plVar4,uVar9,4);
  if ((uVar2 >> 6 & 1) != 0) {
    uVar5 = *(undefined8 *)(param_1 + 8);
    pcVar7 = "enterRemoveHeadsetArea";
LAB_003d2a0c:
    FUN_003dec5c(uVar5,pcVar7);
    return;
  }
  if ((uVar2 >> 2 & 1) == 0) {
    uVar5 = *(undefined8 *)(param_1 + 8);
    pcVar7 = "enterPlayArea";
    goto LAB_003d2a0c;
  }
  bVar1 = *(byte *)(lVar11 + 0x108);
  uVar8 = *(ulong *)(lVar11 + 0x110);
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         (lVar11 + 0x108);
  uVar10 = (ulong)(bVar1 >> 1);
  uVar6 = uVar10;
  if ((bVar1 & 1) != 0) {
    uVar6 = uVar8;
  }
  if (uVar6 == 10) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (this,0,0xffffffffffffffff,"forceSetup",10);
    if (iVar3 == 0) {
      lVar11 = *(long *)(param_1 + 8);
      uVar5 = 0;
      goto LAB_003d2b74;
    }
    bVar1 = *(byte *)(lVar11 + 0x108);
    uVar8 = *(ulong *)(lVar11 + 0x110);
    uVar10 = (ulong)(bVar1 >> 1);
  }
  uVar6 = uVar10;
  if ((bVar1 & 1) != 0) {
    uVar6 = uVar8;
  }
  if (uVar6 == 0x11) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (this,0,0xffffffffffffffff,"switchToRoomscale",0x11);
    if (iVar3 == 0) {
      plVar4 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
      uVar6 = (**(code **)(*plVar4 + 0x188))(plVar4,1);
      if ((uVar6 & 1) == 0) {
        plVar4 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
        (**(code **)(*plVar4 + 0x188))(plVar4,0);
        plVar4 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
        (**(code **)(*plVar4 + 200))(plVar4,0);
      }
      plVar4 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
                    /* WARNING: Could not recover jumptable at 0x003d2b68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar4 + 0x230))(plVar4,1,0);
      return;
    }
    bVar1 = *(byte *)(lVar11 + 0x108);
    uVar8 = *(ulong *)(lVar11 + 0x110);
    uVar10 = (ulong)(bVar1 >> 1);
  }
  if ((bVar1 & 1) != 0) {
    uVar10 = uVar8;
  }
  if ((uVar10 != 0x12) ||
     (iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(this,0,0xffffffffffffffff,"switchToStationary",0x12), iVar3 != 0)) {
    return;
  }
  lVar11 = *(long *)(param_1 + 8);
  uVar5 = 1;
LAB_003d2b74:
                    /* WARNING: Could not recover jumptable at 0x003d2b8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(lVar11 + 0xf8) + 200))(*(long **)(lVar11 + 0xf8),uVar5);
  return;
}

