// libguardian.so  003d66bc  depth=1
// calls FUN_003dec5c

void FUN_003d66bc(long param_1)

{
  ulong uVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  
                    /* try { // try from 003d66c4 to 004d66d3 has its CatchHandler @ 003d6718 */
                    /* try { // try from 003d66d4 to 004d678f has its CatchHandler @ 003d6504 */
  plVar3 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  (**(code **)(*plVar3 + 0x60))(plVar3,0x65,0xe);
  lVar4 = *(long *)(param_1 + 8);
  uVar1 = (ulong)(*(byte *)(lVar4 + 0x108) >> 1);
  if ((*(byte *)(lVar4 + 0x108) & 1) != 0) {
    uVar1 = *(ulong *)(lVar4 + 0x110);
  }
                    /* catch() { ... } // from try @ 003d66c4 with catch @ 003d6718 */
  if ((uVar1 == 0xf) &&
     (iVar2 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)(lVar4 + 0x108),0,0xffffffffffffffff,"spsErrorConfirm",0xf), iVar2 == 0)) {
                    /* catch() { ... } // from try @ 003d660c with catch @ 003d672c */
    FUN_003dec5c(*(undefined8 *)(param_1 + 8),"doneDisplayingSPSErrorEvent");
  }
  lVar4 = *(long *)(param_1 + 8);
                    /* catch() { ... } // from try @ 003d65e4 with catch @ 003d6740 */
  uVar1 = (ulong)(*(byte *)(lVar4 + 0x108) >> 1);
  if ((*(byte *)(lVar4 + 0x108) & 1) != 0) {
    uVar1 = *(ulong *)(lVar4 + 0x110);
  }
                    /* catch() { ... } // from try @ 003d6574 with catch @ 003d6754 */
                    /* catch() { ... } // from try @ 003d6548 with catch @ 003d6768 */
  if ((uVar1 == 0xe) &&
     (iVar2 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)(lVar4 + 0x108),0,0xffffffffffffffff,"restartHeadset",0xe), iVar2 == 0)) {
                    /* catch() { ... } // from try @ 003d667c with catch @ 003d6780 */
    (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x270))();
  }
                    /* try { // try from 003d6790 to 004d67cf has its CatchHandler @ 003d6790
                       catch() { ... } // from try @ 003d6790 with catch @ 003d6790
                       catch() { ... } // from try @ 003d67d8 with catch @ 003d6790
                       catch() { ... } // from try @ 003d6818 with catch @ 003d6790
                       catch() { ... } // from try @ 003d6898 with catch @ 003d6790
                       catch() { ... } // from try @ 003d68f4 with catch @ 003d6790
                       catch() { ... } // from try @ 003d694c with catch @ 003d6790 */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         (*(long *)(param_1 + 8) + 0x108),"");
  return;
}

