// libguardian.so  003dde0c  depth=1
// calls FUN_003dec5c

void FUN_003dde0c(long param_1)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  long *local_60;
  __shared_weak_count *local_58;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_50 [8];
  ulong local_48;
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  iVar3 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x188))();
  if (iVar3 == 1) {
    lVar7 = *(long *)(param_1 + 8);
    uVar6 = 0x35;
LAB_003dde68:
    (**(code **)(**(long **)(lVar7 + 0xf0) + 0x60))(*(long **)(lVar7 + 0xf0),uVar6,7);
  }
  else if (iVar3 == 0) {
    lVar7 = *(long *)(param_1 + 8);
    uVar6 = 0x29;
    goto LAB_003dde68;
  }
                    /* catch() { ... } // from try @ 003ddd4c with catch @ 003dde84 */
                    /* catch() { ... } // from try @ 003ddd10 with catch @ 003dde88 */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_50,(basic_string *)(*(long *)(param_1 + 8) + 0x120));
  uVar8 = (ulong)((byte)local_50[0] >> 1);
  uVar1 = uVar8;
  if (((byte)local_50[0] & 1) != 0) {
    uVar1 = local_48;
  }
  if (uVar1 == 0x12) {
    iVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (local_50,0,0xffffffffffffffff,"exitSurfaceDrawing",0x12);
    if (iVar4 == 0) {
      plVar5 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
      (**(code **)(*plVar5 + 0x238))(plVar5,iVar3);
      plVar5 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
      (**(code **)(*plVar5 + 200))(plVar5,"surface_creation_exit",iVar3);
      FUN_003dec5c(*(undefined8 *)(param_1 + 8),"standaloneSurfaceSaveAndExitEvent");
      goto LAB_003de09c;
    }
    uVar8 = (ulong)((byte)local_50[0] >> 1);
  }
  uVar1 = uVar8;
  if (((byte)local_50[0] & 1) != 0) {
    uVar1 = local_48;
  }
  if (uVar1 == 0x14) {
    iVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (local_50,0,0xffffffffffffffff,"cancelSurfaceDrawing",0x14);
    if (iVar4 == 0) {
      plVar5 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
      (**(code **)(*plVar5 + 200))(plVar5,"surface_creation_cancel",iVar3);
      FUN_003dec5c(*(undefined8 *)(param_1 + 8),"standaloneSurfacesCancelEvent");
      goto LAB_003de09c;
    }
    uVar8 = (ulong)((byte)local_50[0] >> 1);
  }
  uVar1 = uVar8;
  if (((byte)local_50[0] & 1) != 0) {
    uVar1 = local_48;
  }
  if (uVar1 == 0x10) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (local_50,0,0xffffffffffffffff,"adjustDeskHeight",0x10);
    if (iVar3 == 0) {
      FUN_003dec5c(*(undefined8 *)(param_1 + 8),"standaloneSurfaceAdjustHeightEvent");
      goto LAB_003de09c;
    }
    uVar8 = (ulong)((byte)local_50[0] >> 1);
  }
  if (((byte)local_50[0] & 1) != 0) {
    uVar8 = local_48;
  }
  if ((uVar8 == 0xb) &&
     (iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(local_50,0,0xffffffffffffffff,"redrawCouch",0xb), iVar3 == 0)) {
    plVar5 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
    (**(code **)(*plVar5 + 0x1c0))(plVar5,0);
    (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x2d0))(&local_60);
    (**(code **)(*local_60 + 0xf8))();
    if ((local_58 != (__shared_weak_count *)0x0) &&
       (lVar7 = FUN_005061a0(0xffffffffffffffff,local_58 + 8), lVar7 == 0)) {
      (**(code **)(*(long *)local_58 + 0x10))(local_58);
      std::__ndk1::__shared_weak_count::__release_weak(local_58);
    }
    FUN_003dec5c(*(undefined8 *)(param_1 + 8),"standaloneSurfaceRedrawEvent");
  }
LAB_003de09c:
  if (((byte)local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
                    /* try { // try from 003de0c8 to 004de0f7 has its CatchHandler @ 003de0c8
                       catch() { ... } // from try @ 003de0c8 with catch @ 003de0c8
                       catch() { ... } // from try @ 003de104 with catch @ 003de0c8 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

