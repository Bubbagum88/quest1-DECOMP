// libguardian.so  003d7d90  depth=1
// calls FUN_003dec5c

void FUN_003d7d90(long param_1,
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                 *param_2)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  long *plVar5;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_50 [16];
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar3 = (ulong)((byte)*param_2 >> 1);
  if (((byte)*param_2 & 1) != 0) {
    uVar3 = *(ulong *)(param_2 + 8);
  }
                    /* try { // try from 003d7dd8 to 004d7f7b has its CatchHandler @ 003d7dd8
                       catch() { ... } // from try @ 003d7dd8 with catch @ 003d7dd8
                       catch() { ... } // from try @ 003d7f88 with catch @ 003d7dd8
                       catch() { ... } // from try @ 003d811c with catch @ 003d7dd8
                       catch() { ... } // from try @ 003d8654 with catch @ 003d7dd8 */
  if (((uVar3 == 0x14) &&
      (iVar2 = std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               compare(param_2,0,0xffffffffffffffff,"cancelSurfaceDrawing",0x14), iVar2 == 0)) &&
     (uVar3 = FUN_003d7d00(param_1), (uVar3 & 1) != 0)) {
    FUN_003dec5c(param_1,"sceneRecoveryStateMachineEnd");
  }
  else {
    plVar5 = *(long **)(param_1 + 0x110);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(local_50,(basic_string *)param_2);
    uVar3 = (**(code **)(*plVar5 + 0x2f8))(plVar5,local_50);
    if (((byte)local_50[0] & 1) != 0) {
      operator_delete(local_40);
    }
    if ((uVar3 & 1) == 0) {
      uVar4 = 0;
      goto LAB_003d7e68;
    }
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              (param_1 + 0x128),(basic_string *)param_2);
  }
  uVar4 = 1;
LAB_003d7e68:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}

