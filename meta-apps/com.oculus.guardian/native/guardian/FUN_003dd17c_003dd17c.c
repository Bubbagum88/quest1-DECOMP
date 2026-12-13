// libguardian.so  003dd17c  depth=1
// calls FUN_003dec5c

void FUN_003dd17c(long param_1)

{
  long lVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  long *plVar6;
  long *plVar7;
  undefined8 uVar8;
  char *pcVar9;
  long lVar10;
  long *local_160;
  __shared_weak_count *local_158;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_150 [8];
  ulong local_148;
  void *local_140;
  int local_134;
  undefined1 auStack_130 [232];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar5 = FUN_003dc700(*(undefined8 *)(param_1 + 8));
  if ((uVar5 & 1) != 0) {
    FUN_003dec5c(*(undefined8 *)(param_1 + 8),"standaloneSurfacesCancelEvent");
  }
  iVar3 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x188))();
  if (iVar3 == 1) {
    lVar10 = *(long *)(param_1 + 8);
    uVar8 = 0x34;
LAB_003dd1f8:
    (**(code **)(**(long **)(lVar10 + 0xf0) + 0x60))(*(long **)(lVar10 + 0xf0),uVar8,7);
  }
  else if (iVar3 == 0) {
    lVar10 = *(long *)(param_1 + 8);
    uVar8 = 0x28;
    goto LAB_003dd1f8;
  }
  FUN_003dbe38(auStack_130,*(undefined8 *)(param_1 + 8));
  local_134 = 0;
  plVar6 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
  (**(code **)(*plVar6 + 0xe0))(plVar6,auStack_130,&local_134);
  if (local_134 == 1) {
    pcVar9 = "standaloneSurfaceAdjustHeightEvent";
  }
  else {
    if (local_134 != 2) goto LAB_003dd268;
                    /* catch() { ... } // from try @ 003dd0d4 with catch @ 003dd24c */
    pcVar9 = "standaloneSurfaceConfirmEvent";
  }
  FUN_003dec5c(*(undefined8 *)(param_1 + 8),pcVar9);
LAB_003dd268:
  plVar6 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
  uVar5 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x100) + 0x88))();
  if ((uVar5 & 1) == 0) {
    bVar2 = 1;
  }
  else {
    plVar7 = *(long **)(*(long *)(param_1 + 8) + 0x118);
    bVar2 = (**(code **)(*plVar7 + 0x58))(plVar7,0x13);
  }
  local_150[0] = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)
                 (bVar2 & 1);
  (**(code **)(*plVar6 + 0x260))(plVar6,local_150);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_150,(basic_string *)(*(long *)(param_1 + 8) + 0x120));
  uVar5 = (ulong)((byte)local_150[0] >> 1);
  if (((byte)local_150[0] & 1) != 0) {
    uVar5 = local_148;
  }
  if ((uVar5 == 0x14) &&
     (iVar4 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(local_150,0,0xffffffffffffffff,"cancelSurfaceDrawing",0x14), iVar4 == 0)) {
    (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x2d0))(&local_160);
    uVar5 = (**(code **)(*local_160 + 0x70))();
    if ((local_158 != (__shared_weak_count *)0x0) &&
       (lVar10 = FUN_005061a0(0xffffffffffffffff,local_158 + 8), lVar10 == 0)) {
      (**(code **)(*(long *)local_158 + 0x10))(local_158);
      std::__ndk1::__shared_weak_count::__release_weak(local_158);
    }
    if ((uVar5 & 1) == 0) {
      plVar6 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
      (**(code **)(*plVar6 + 200))(plVar6,"surface_creation_cancel",iVar3);
      FUN_003dec5c(*(undefined8 *)(param_1 + 8),"standaloneSurfacesCancelEvent");
    }
  }
                    /* catch() { ... } // from try @ 003dd478 with catch @ 003dd384 */
  (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x108) + 0x238))();
  if (((byte)local_150[0] & 1) != 0) {
    operator_delete(local_140);
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

