// libguardian.so  003dd83c  depth=1
// calls FUN_003dec5c

void FUN_003dd83c(long param_1)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  long *local_150;
  __shared_weak_count *local_148;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_140 [8];
  ulong local_138;
  void *local_130;
  undefined4 local_124;
  undefined1 auStack_120 [232];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar3 = FUN_003dc700(*(undefined8 *)(param_1 + 8));
  if ((uVar3 & 1) != 0) {
    FUN_003dec5c(*(undefined8 *)(param_1 + 8),"standaloneSurfacesCancelEvent");
  }
                    /* catch() { ... } // from try @ 003dd518 with catch @ 003dd884 */
  plVar4 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  (**(code **)(*plVar4 + 0x60))(plVar4,0x37,7);
  FUN_003dbe38(auStack_120,*(undefined8 *)(param_1 + 8));
  local_124 = 0;
  plVar4 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
  (**(code **)(*plVar4 + 0xe8))(plVar4,auStack_120,&local_124);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_140,(basic_string *)(*(long *)(param_1 + 8) + 0x120));
  uVar6 = (ulong)((byte)local_140[0] >> 1);
  uVar3 = uVar6;
  if (((byte)local_140[0] & 1) != 0) {
    uVar3 = local_138;
  }
  if (uVar3 == 0x12) {
    iVar2 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (local_140,0,0xffffffffffffffff,"exitSurfaceDrawing",0x12);
    if (iVar2 == 0) {
      plVar4 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
      (**(code **)(*plVar4 + 0x238))(plVar4,1);
      plVar4 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
      (**(code **)(*plVar4 + 200))(plVar4,"surface_creation_exit",1);
      FUN_003dec5c(*(undefined8 *)(param_1 + 8),"standaloneSurfaceSaveAndExitEvent");
      goto LAB_003ddae8;
    }
    uVar6 = (ulong)((byte)local_140[0] >> 1);
  }
  uVar3 = uVar6;
  if (((byte)local_140[0] & 1) != 0) {
    uVar3 = local_138;
  }
  if (uVar3 == 0x14) {
    iVar2 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (local_140,0,0xffffffffffffffff,"cancelSurfaceDrawing",0x14);
    if (iVar2 == 0) {
      plVar4 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
      (**(code **)(*plVar4 + 200))(plVar4,"surface_creation_cancel",1);
      FUN_003dec5c(*(undefined8 *)(param_1 + 8),"standaloneSurfacesCancelEvent");
      goto LAB_003ddae8;
    }
    uVar6 = (ulong)((byte)local_140[0] >> 1);
  }
  uVar3 = uVar6;
  if (((byte)local_140[0] & 1) != 0) {
    uVar3 = local_138;
  }
  if (uVar3 == 0xf) {
    iVar2 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (local_140,0,0xffffffffffffffff,"resetDeskHeight",0xf);
    if (iVar2 == 0) {
      (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0xf0))();
      goto LAB_003ddae8;
    }
    uVar6 = (ulong)((byte)local_140[0] >> 1);
  }
  if (((byte)local_140[0] & 1) != 0) {
    uVar6 = local_138;
  }
  if ((uVar6 == 10) &&
     (iVar2 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(local_140,0,0xffffffffffffffff,"redrawDesk",10), iVar2 == 0)) {
    plVar4 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
    (**(code **)(*plVar4 + 0x1c0))(plVar4,1);
    (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x2d0))(&local_150);
    (**(code **)(*local_150 + 0xf8))();
    if ((local_148 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(0xffffffffffffffff,local_148 + 8), lVar5 == 0)) {
      (**(code **)(*(long *)local_148 + 0x10))(local_148);
      std::__ndk1::__shared_weak_count::__release_weak(local_148);
    }
    FUN_003dec5c(*(undefined8 *)(param_1 + 8),"standaloneSurfaceRedrawEvent");
  }
LAB_003ddae8:
  (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x108) + 0x238))();
  if (((byte)local_140[0] & 1) != 0) {
    operator_delete(local_130);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

