// libguardian.so  00357ef0  depth=1
// calls FUN_003dec5c

void FUN_00357ef0(long param_1)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  ulong uVar1;
  byte bVar2;
  long lVar3;
  int iVar4;
  long *plVar5;
  undefined8 uVar6;
  char *pcVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  basic_string local_a8 [16];
  void *local_98;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_90 [16];
  void *local_80;
  basic_string local_78 [16];
  void *local_68;
  basic_string local_60 [16];
  void *local_50;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  plVar5 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  (**(code **)(*plVar5 + 0x60))(plVar5,99,7);
  lVar10 = *(long *)(param_1 + 8);
  bVar2 = *(byte *)(lVar10 + 0x158);
  uVar8 = *(ulong *)(lVar10 + 0x160);
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         (lVar10 + 0x158);
  uVar9 = (ulong)(bVar2 >> 1);
  uVar1 = uVar9;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar8;
  }
  if (uVar1 == 0x13) {
    iVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (this,0,0xffffffffffffffff,"listSelectionChange",0x13);
    if (iVar4 != 0) {
      bVar2 = *(byte *)(lVar10 + 0x158);
      uVar8 = *(ulong *)(lVar10 + 0x160);
      uVar9 = (ulong)(bVar2 >> 1);
      goto LAB_00357f84;
    }
    if (*(ulong *)(lVar10 + 0x1a0) == *(ulong *)(lVar10 + 0x1a8)) {
      lVar10 = *(long *)(param_1 + 8);
      FUN_002ca5f0(local_a8,&DAT_00232a58);
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                (lVar10 + 0x188),local_a8);
      local_50 = local_98;
      local_60[0] = local_a8[0];
    }
    else {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(local_78,*(ulong *)(lVar10 + 0x1a0),0x11,(allocator *)0xffffffffffffffff);
      lVar10 = *(long *)(param_1 + 8);
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(local_90,local_78);
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                (lVar10 + 0x188),(basic_string *)local_90);
      if (((byte)local_90[0] & 1) != 0) {
        operator_delete(local_80);
      }
      uVar6 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x130) + 0x348))();
      FUN_003534f0(local_60,uVar6);
      lVar10 = FUN_00316e54(local_60,local_78);
      if (lVar10 != 0) {
        *(undefined1 *)(*(long *)(param_1 + 8) + 0x2c0) = *(undefined1 *)(lVar10 + 0x28);
      }
      FUN_002e5310(local_60);
      local_50 = local_68;
      local_60[0] = local_78[0];
    }
joined_r0x003581c8:
    if (((byte)local_60[0] & 1) != 0) {
      operator_delete(local_50);
    }
    goto LAB_003581d4;
  }
LAB_00357f84:
  uVar1 = uVar9;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar8;
  }
  if (uVar1 == 0x15) {
    iVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (this,0,0xffffffffffffffff,"roomCaptureDeleteRoom",0x15);
    if (iVar4 == 0) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *
                   )local_60,(basic_string *)(*(long *)(param_1 + 8) + 0x188));
      plVar5 = *(long **)(*(long *)(param_1 + 8) + 0x130);
      (**(code **)(*plVar5 + 800))(plVar5,local_60);
      (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x130) + 0x350))();
      *(undefined1 *)(*(long *)(param_1 + 8) + 0x2c1) = 1;
      *(undefined1 *)(*(long *)(param_1 + 8) + 0x2c0) = 0;
      goto joined_r0x003581c8;
    }
    bVar2 = *(byte *)(lVar10 + 0x158);
    uVar8 = *(ulong *)(lVar10 + 0x160);
    uVar9 = (ulong)(bVar2 >> 1);
  }
  uVar1 = uVar9;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar8;
  }
  if (uVar1 == 8) {
    iVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (this,0,0xffffffffffffffff,"drawWall",8);
    if (iVar4 != 0) {
      bVar2 = *(byte *)(lVar10 + 0x158);
      uVar8 = *(ulong *)(lVar10 + 0x160);
      uVar9 = (ulong)(bVar2 >> 1);
      goto LAB_00358004;
    }
    plVar5 = *(long **)(*(long *)(param_1 + 8) + 0x130);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 local_60,(basic_string *)(*(long *)(param_1 + 8) + 0x188));
    (**(code **)(*plVar5 + 0x318))(plVar5,local_60);
    if (((byte)local_60[0] & 1) != 0) {
      operator_delete(local_50);
    }
    (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x130) + 0x310))();
    uVar6 = *(undefined8 *)(param_1 + 8);
    pcVar7 = "drawRoomboxStart";
  }
  else {
LAB_00358004:
    if ((bVar2 & 1) != 0) {
      uVar9 = uVar8;
    }
    if ((uVar9 != 0x11) ||
       (iVar4 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare(this,0,0xffffffffffffffff,"roomCaptureCancel",0x11), iVar4 != 0))
    goto LAB_003581d4;
    uVar6 = *(undefined8 *)(param_1 + 8);
    pcVar7 = "roomCaptureEnd";
  }
  FUN_003dec5c(uVar6,pcVar7);
LAB_003581d4:
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

