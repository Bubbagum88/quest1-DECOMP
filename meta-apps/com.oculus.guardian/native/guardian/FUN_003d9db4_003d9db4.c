// libguardian.so  003d9db4  depth=1
// calls FUN_003dec5c

void FUN_003d9db4(long param_1)

{
  ulong uVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  
  iVar4 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x30))();
  if (iVar4 != -1) {
    plVar5 = *(long **)(*(long *)(param_1 + 8) + 0x100);
    (**(code **)(*plVar5 + 0x60))(plVar5,iVar4,6);
    plVar5 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
                    /* try { // try from 003d9e08 to 004d9e0f has its CatchHandler @ 003da40c */
    (**(code **)(*plVar5 + 0x420))(plVar5,1);
  }
  bVar3 = FUN_003d9b38(*(undefined8 *)(param_1 + 8));
  lVar6 = *(long *)(param_1 + 8);
  bVar2 = *(byte *)(lVar6 + 0x108);
  uVar7 = *(ulong *)(lVar6 + 0x110);
  uVar8 = (ulong)(bVar2 >> 1);
  uVar1 = uVar8;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar7;
  }
  if (uVar1 == 0xb) {
                    /* try { // try from 003d9e44 to 004d9e4b has its CatchHandler @ 003da3dc */
                    /* try { // try from 003d9e4c to 004d9e8b has its CatchHandler @ 003d9d9c */
    iVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)(lVar6 + 0x108),0,0xffffffffffffffff,"switchSpace",0xb);
    if (iVar4 != 0) {
      lVar6 = *(long *)(param_1 + 8);
      bVar2 = *(byte *)(lVar6 + 0x108);
      uVar7 = *(ulong *)(lVar6 + 0x110);
      uVar8 = (ulong)(bVar2 >> 1);
      goto LAB_003d9e74;
    }
LAB_003d9f3c:
    (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x108))();
  }
  else {
LAB_003d9e74:
    uVar1 = uVar8;
    if ((bVar2 & 1) != 0) {
      uVar1 = uVar7;
    }
    if (uVar1 == 0x12) {
                    /* try { // try from 003d9e8c to 004d9e97 has its CatchHandler @ 003da37c */
                    /* try { // try from 003d9e98 to 004d9ed7 has its CatchHandler @ 003d9d9c */
      iVar4 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)(lVar6 + 0x108),0,0xffffffffffffffff,"switchSpaceQuitApp",0x12);
      if (iVar4 == 0) goto LAB_003d9f3c;
      lVar6 = *(long *)(param_1 + 8);
      bVar2 = *(byte *)(lVar6 + 0x108);
      uVar7 = *(ulong *)(lVar6 + 0x110);
      uVar8 = (ulong)(bVar2 >> 1);
    }
    uVar1 = uVar8;
    if ((bVar2 & 1) != 0) {
      uVar1 = uVar7;
    }
    if (uVar1 == 10) {
                    /* try { // try from 003d9ed8 to 004d9ee3 has its CatchHandler @ 003da374 */
      iVar4 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)(lVar6 + 0x108),0,0xffffffffffffffff,"redrawDesk",10);
                    /* try { // try from 003d9ee4 to 004d9f23 has its CatchHandler @ 003d9d9c */
      if (iVar4 == 0) goto LAB_003d9f64;
      lVar6 = *(long *)(param_1 + 8);
      bVar2 = *(byte *)(lVar6 + 0x108);
      uVar7 = *(ulong *)(lVar6 + 0x110);
      uVar8 = (ulong)(bVar2 >> 1);
    }
    if ((bVar2 & 1) != 0) {
      uVar8 = uVar7;
    }
    if (uVar8 == 0xb) {
                    /* try { // try from 003d9f24 to 004d9f2f has its CatchHandler @ 003da36c */
      iVar4 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)(lVar6 + 0x108),0,0xffffffffffffffff,"redrawCouch",0xb);
                    /* try { // try from 003d9f30 to 004d9f7f has its CatchHandler @ 003d9d9c */
      bVar3 = bVar3 & iVar4 != 0;
    }
    else {
      bVar3 = bVar3 & 1;
    }
    if (bVar3 != 0) {
      return;
    }
  }
LAB_003d9f64:
  FUN_003dec5c(*(undefined8 *)(param_1 + 8),"spaceSwitchConfirmEvent");
  return;
}

