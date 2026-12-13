// libguardian.so  003dd4f4  depth=1
// calls FUN_003dec5c

void FUN_003dd4f4(long param_1)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  long *plVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_48 [8];
  ulong local_40;
  void *local_38;
  int local_2c;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 003dd518 to 004dd51f has its CatchHandler @ 003dd884 */
                    /* try { // try from 003dd520 to 004dd55f has its CatchHandler @ 003dd4b0 */
  local_2c = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x188))();
  if (local_2c == 1) {
    lVar6 = *(long *)(param_1 + 8);
    uVar5 = 0x33;
LAB_003dd54c:
    (**(code **)(**(long **)(lVar6 + 0xf0) + 0x60))(*(long **)(lVar6 + 0xf0),uVar5,7);
  }
  else if (local_2c == 0) {
    lVar6 = *(long *)(param_1 + 8);
    uVar5 = 0x27;
    goto LAB_003dd54c;
  }
                    /* try { // try from 003dd560 to 004dd56b has its CatchHandler @ 003dd824 */
                    /* try { // try from 003dd56c to 004dd5ab has its CatchHandler @ 003dd4b0 */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_48,(basic_string *)(*(long *)(param_1 + 8) + 0x120));
  uVar7 = (ulong)((byte)local_48[0] >> 1);
  uVar1 = uVar7;
  if (((byte)local_48[0] & 1) != 0) {
    uVar1 = local_40;
  }
  if (uVar1 == 0xd) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (local_48,0,0xffffffffffffffff,"deleteSurface",0xd);
    if (iVar3 == 0) {
      plVar4 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
      (**(code **)(*plVar4 + 0x1b8))(plVar4,&local_2c);
      (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0xc0))();
      plVar4 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
      (**(code **)(*plVar4 + 200))(plVar4,"surface_creation_delete",local_2c);
      FUN_003dec5c(*(undefined8 *)(param_1 + 8),"standaloneSurfaceDeleteEvent");
      goto LAB_003dd788;
    }
                    /* try { // try from 003dd5ac to 004dd5b7 has its CatchHandler @ 003dd81c */
                    /* try { // try from 003dd5b8 to 004dd607 has its CatchHandler @ 003dd4b0 */
    uVar7 = (ulong)((byte)local_48[0] >> 1);
  }
  uVar1 = uVar7;
  if (((byte)local_48[0] & 1) != 0) {
    uVar1 = local_40;
  }
  if (uVar1 == 10) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (local_48,0,0xffffffffffffffff,"redrawDesk",10);
    if (iVar3 != 0) {
      uVar7 = (ulong)((byte)local_48[0] >> 1);
      goto LAB_003dd5fc;
    }
LAB_003dd700:
    plVar4 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
    (**(code **)(*plVar4 + 0x1c0))(plVar4,local_2c);
    FUN_003dec5c(*(undefined8 *)(param_1 + 8),"standaloneSurfaceRedrawEvent");
    goto LAB_003dd788;
  }
LAB_003dd5fc:
  uVar1 = uVar7;
  if (((byte)local_48[0] & 1) != 0) {
    uVar1 = local_40;
  }
                    /* try { // try from 003dd608 to 004dd61f has its CatchHandler @ 003dd7dc */
  if (uVar1 == 0xb) {
                    /* try { // try from 003dd620 to 004dd69f has its CatchHandler @ 003dd4b0 */
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (local_48,0,0xffffffffffffffff,"redrawCouch",0xb);
    if (iVar3 == 0) goto LAB_003dd700;
    uVar7 = (ulong)((byte)local_48[0] >> 1);
  }
  uVar1 = uVar7;
  if (((byte)local_48[0] & 1) != 0) {
    uVar1 = local_40;
  }
  if (uVar1 == 0x14) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (local_48,0,0xffffffffffffffff,"confirmSurfaceModify",0x14);
    if (iVar3 != 0) {
      uVar7 = (ulong)((byte)local_48[0] >> 1);
      goto LAB_003dd67c;
    }
  }
  else {
LAB_003dd67c:
    uVar1 = uVar7;
    if (((byte)local_48[0] & 1) != 0) {
      uVar1 = local_40;
    }
    if (uVar1 == 0x13) {
                    /* try { // try from 003dd6a0 to 004dd6b7 has its CatchHandler @ 003dd79c */
      iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(local_48,0,0xffffffffffffffff,"cancelSurfaceModify",0x13);
      if (iVar3 == 0) goto LAB_003dd6ec;
                    /* try { // try from 003dd6b8 to 004dd8b7 has its CatchHandler @ 003dd4b0 */
      uVar7 = (ulong)((byte)local_48[0] >> 1);
    }
    if (((byte)local_48[0] & 1) != 0) {
      uVar7 = local_40;
    }
    if ((uVar7 != 0x14) ||
       (iVar3 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare(local_48,0,0xffffffffffffffff,"cancelSurfaceDrawing",0x14), iVar3 != 0))
    goto LAB_003dd788;
  }
LAB_003dd6ec:
  FUN_003dec5c(*(undefined8 *)(param_1 + 8),"standaloneSurfacesCancelEvent");
LAB_003dd788:
  if (((byte)local_48[0] & 1) != 0) {
    operator_delete(local_38);
  }
                    /* catch() { ... } // from try @ 003dd6a0 with catch @ 003dd79c */
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

