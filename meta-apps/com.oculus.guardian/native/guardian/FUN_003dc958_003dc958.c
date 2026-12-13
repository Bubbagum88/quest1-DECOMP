// libguardian.so  003dc958  depth=1
// calls FUN_003dec5c

void FUN_003dc958(long param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  undefined4 uVar7;
  undefined1 local_60;
  undefined7 uStack_5f;
  __shared_weak_count *local_58;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_50 [8];
  ulong local_48;
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_50,(basic_string *)(*(long *)(param_1 + 8) + 0x120));
  lVar3 = FUN_002d70e4(&DAT_005327b8,local_50);
  if (lVar3 == 0) goto LAB_003dcd6c;
  uVar6 = (ulong)((byte)local_50[0] >> 1);
  uVar5 = uVar6;
  if (((byte)local_50[0] & 1) != 0) {
    uVar5 = local_48;
  }
  if (uVar5 == 9) {
    iVar2 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (local_50,0,0xffffffffffffffff,"drawCouch",9);
    if (iVar2 != 0) {
      uVar6 = (ulong)((byte)local_50[0] >> 1);
      goto LAB_003dc9ec;
    }
LAB_003dcae4:
    uVar7 = 0;
  }
  else {
LAB_003dc9ec:
    uVar5 = uVar6;
    if (((byte)local_50[0] & 1) != 0) {
      uVar5 = local_48;
    }
    if (uVar5 == 0xb) {
      iVar2 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(local_50,0,0xffffffffffffffff,"redrawCouch",0xb);
      if (iVar2 == 0) goto LAB_003dcae4;
      uVar6 = (ulong)((byte)local_50[0] >> 1);
    }
    uVar5 = uVar6;
    if (((byte)local_50[0] & 1) != 0) {
      uVar5 = local_48;
    }
    if (uVar5 == 8) {
      iVar2 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(local_50,0,0xffffffffffffffff,"drawDesk",8);
      if (iVar2 != 0) {
        uVar6 = (ulong)((byte)local_50[0] >> 1);
        goto LAB_003dca6c;
      }
    }
    else {
LAB_003dca6c:
      uVar5 = uVar6;
      if (((byte)local_50[0] & 1) != 0) {
        uVar5 = local_48;
      }
                    /* catch() { ... } // from try @ 003dcb78 with catch @ 003dca74 */
      if (uVar5 == 0x11) {
        iVar2 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare(local_50,0,0xffffffffffffffff,"drawDeskWorkrooms",0x11);
        if (iVar2 == 0) goto LAB_003dcaec;
        uVar6 = (ulong)((byte)local_50[0] >> 1);
      }
      if (((byte)local_50[0] & 1) != 0) {
        uVar6 = local_48;
      }
      if ((uVar6 != 10) ||
         (iVar2 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare(local_50,0,0xffffffffffffffff,"redrawDesk",10), iVar2 != 0)) {
        uVar7 = 0xffffffff;
        goto LAB_003dcaf0;
      }
    }
LAB_003dcaec:
    uVar7 = 1;
  }
LAB_003dcaf0:
                    /* try { // try from 003dcb04 to 004dcb33 has its CatchHandler @ 003dcbc4 */
  (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x2d0))(&local_60);
  (**(code **)(*(long *)CONCAT71(uStack_5f,local_60) + 0xc0))
            ((long *)CONCAT71(uStack_5f,local_60),uVar7);
  if ((local_58 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_58 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)local_58 + 0x10))(local_58);
    std::__ndk1::__shared_weak_count::__release_weak(local_58);
  }
  plVar4 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
                    /* try { // try from 003dcb5c to 004dcb77 has its CatchHandler @ 003dcbc0 */
  (**(code **)(*plVar4 + 200))(plVar4,"surface_creation_setup",uVar7);
                    /* try { // try from 003dcb78 to 004dcbdf has its CatchHandler @ 003dca74 */
  uVar5 = (ulong)((byte)local_50[0] >> 1);
  if (((byte)local_50[0] & 1) != 0) {
    uVar5 = local_48;
  }
  if ((uVar5 == 0x11) &&
     (iVar2 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(local_50,0,0xffffffffffffffff,"drawDeskWorkrooms",0x11), iVar2 == 0)) {
    plVar4 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
    local_60 = 1;
    (**(code **)(*plVar4 + 0xd8))(plVar4,&local_60);
  }
  else {
    plVar4 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
    local_60 = 0;
                    /* catch() { ... } // from try @ 003dcb5c with catch @ 003dcbc0 */
    (**(code **)(*plVar4 + 0xd8))(plVar4,&local_60);
  }
                    /* catch() { ... } // from try @ 003dcb04 with catch @ 003dcbc4 */
  uVar6 = (ulong)((byte)local_50[0] >> 1);
  uVar5 = uVar6;
  if (((byte)local_50[0] & 1) != 0) {
    uVar5 = local_48;
  }
  if (uVar5 == 8) {
    iVar2 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (local_50,0,0xffffffffffffffff,"drawDesk",8);
    if (iVar2 != 0) {
      uVar6 = (ulong)((byte)local_50[0] >> 1);
      goto LAB_003dcc10;
    }
LAB_003dcd2c:
    plVar4 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
    uVar5 = (**(code **)(*plVar4 + 0x58))(plVar4,uVar7);
    if ((uVar5 & 1) == 0) {
      FUN_003dec5c(*(undefined8 *)(param_1 + 8),"standaloneSurfaceDrawingEvent");
    }
    else {
      FUN_003dec5c(*(undefined8 *)(param_1 + 8),"standaloneSurfaceFoundEvent");
    }
    goto LAB_003dcd6c;
  }
LAB_003dcc10:
  uVar5 = uVar6;
  if (((byte)local_50[0] & 1) != 0) {
    uVar5 = local_48;
  }
  if (uVar5 == 9) {
    iVar2 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (local_50,0,0xffffffffffffffff,"drawCouch",9);
    if (iVar2 == 0) goto LAB_003dcd2c;
    uVar6 = (ulong)((byte)local_50[0] >> 1);
  }
  uVar5 = uVar6;
  if (((byte)local_50[0] & 1) != 0) {
    uVar5 = local_48;
  }
  if (uVar5 == 0x11) {
    iVar2 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (local_50,0,0xffffffffffffffff,"drawDeskWorkrooms",0x11);
    if (iVar2 == 0) goto LAB_003dcd2c;
    uVar6 = (ulong)((byte)local_50[0] >> 1);
  }
  uVar5 = uVar6;
  if (((byte)local_50[0] & 1) != 0) {
    uVar5 = local_48;
  }
  if (uVar5 == 10) {
    iVar2 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (local_50,0,0xffffffffffffffff,"redrawDesk",10);
    if (iVar2 != 0) {
      uVar6 = (ulong)((byte)local_50[0] >> 1);
      goto LAB_003dccd0;
    }
  }
  else {
LAB_003dccd0:
    if (((byte)local_50[0] & 1) != 0) {
      uVar6 = local_48;
    }
    if ((uVar6 != 0xb) ||
       (iVar2 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare(local_50,0,0xffffffffffffffff,"redrawCouch",0xb), iVar2 != 0))
    goto LAB_003dcd6c;
  }
  plVar4 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
  (**(code **)(*plVar4 + 0x1c0))(plVar4,uVar7);
  FUN_003dec5c(*(undefined8 *)(param_1 + 8),"standaloneSurfaceRedrawEvent");
LAB_003dcd6c:
  if (((byte)local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
                    /* try { // try from 003dcd80 to 004dced3 has its CatchHandler @ 003dcd80
                       catch() { ... } // from try @ 003dcd80 with catch @ 003dcd80
                       catch() { ... } // from try @ 003dcee0 with catch @ 003dcd80
                       catch() { ... } // from try @ 003dcf1c with catch @ 003dcd80 */
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

