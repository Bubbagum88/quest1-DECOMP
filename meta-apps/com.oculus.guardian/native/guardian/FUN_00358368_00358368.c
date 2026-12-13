// libguardian.so  00358368  depth=1
// calls FUN_003dec5c

void FUN_00358368(long param_1)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  byte bVar1;
  long lVar2;
  int iVar3;
  long *plVar4;
  undefined8 uVar5;
  ulong uVar6;
  char *pcVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  basic_string local_80 [16];
  void *local_70;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_68 [16];
  void *local_58;
  basic_string local_50 [16];
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  plVar4 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  (**(code **)(*plVar4 + 0x60))(plVar4,0x68,7);
  lVar10 = *(long *)(param_1 + 8);
  bVar1 = *(byte *)(lVar10 + 0x158);
  uVar8 = *(ulong *)(lVar10 + 0x160);
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         (lVar10 + 0x158);
  uVar9 = (ulong)(bVar1 >> 1);
  uVar6 = uVar9;
  if ((bVar1 & 1) != 0) {
    uVar6 = uVar8;
  }
  if (uVar6 == 0x13) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (this,0,0xffffffffffffffff,"listSelectionChange",0x13);
    if (iVar3 == 0) {
      if (*(ulong *)(lVar10 + 0x1a0) == *(ulong *)(lVar10 + 0x1a8)) {
        lVar10 = *(long *)(param_1 + 8);
        FUN_002ca5f0(local_80,&DAT_00232a58);
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     *)(lVar10 + 0x188),local_80);
      }
      else {
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string(local_50,*(ulong *)(lVar10 + 0x1a0),0x11,(allocator *)0xffffffffffffffff);
        lVar10 = *(long *)(param_1 + 8);
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string(local_68,local_50);
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     *)(lVar10 + 0x188),(basic_string *)local_68);
        local_70 = local_40;
        local_80[0] = local_50[0];
        if (((byte)local_68[0] & 1) != 0) {
          operator_delete(local_58);
          local_70 = local_40;
          local_80[0] = local_50[0];
        }
      }
      if (((byte)local_80[0] & 1) != 0) {
        operator_delete(local_70);
      }
      goto LAB_0035864c;
    }
    bVar1 = *(byte *)(lVar10 + 0x158);
    uVar8 = *(ulong *)(lVar10 + 0x160);
    uVar9 = (ulong)(bVar1 >> 1);
  }
  uVar6 = uVar9;
  if ((bVar1 & 1) != 0) {
    uVar6 = uVar8;
  }
  if (uVar6 == 0x1e) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (this,0,0xffffffffffffffff,"roomCaptureAssignSelectedLabel",0x1e);
    if (iVar3 != 0) {
      bVar1 = *(byte *)(lVar10 + 0x158);
      uVar8 = *(ulong *)(lVar10 + 0x160);
      uVar9 = (ulong)(bVar1 >> 1);
      goto LAB_0035843c;
    }
    plVar4 = *(long **)(*(long *)(param_1 + 8) + 0x130);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 local_50,(basic_string *)(*(long *)(param_1 + 8) + 0x188));
    (**(code **)(*plVar4 + 0x318))(plVar4,local_50);
    if (((byte)local_50[0] & 1) != 0) {
      operator_delete(local_40);
    }
    plVar4 = *(long **)(*(long *)(param_1 + 8) + 0x130);
    FUN_002ca5f0(local_50,&DAT_00232a58);
    (**(code **)(*plVar4 + 0x328))(plVar4,local_50);
    if (((byte)local_50[0] & 1) != 0) {
      operator_delete(local_40);
    }
    plVar4 = *(long **)(*(long *)(param_1 + 8) + 0x128);
    uVar6 = (**(code **)(*plVar4 + 0x58))(plVar4,0x18);
    if (((uVar6 & 1) == 0) ||
       (uVar6 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x130) + 0x240))(),
       (uVar6 & 1) == 0)) {
      uVar6 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x130) + 0x68))();
      uVar5 = *(undefined8 *)(param_1 + 8);
      if ((uVar6 & 1) == 0) {
        pcVar7 = "roomCaptureEnd";
      }
      else {
        pcVar7 = "showRoomCaptureKO";
      }
    }
    else {
      uVar5 = *(undefined8 *)(param_1 + 8);
      pcVar7 = "sceneRecoveryStart";
    }
  }
  else {
LAB_0035843c:
    uVar6 = uVar9;
    if ((bVar1 & 1) != 0) {
      uVar6 = uVar8;
    }
    if (uVar6 == 0x1a) {
      iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(this,0,0xffffffffffffffff,"roomCaptureBackoutLabeling",0x1a);
      if (iVar3 == 0) {
        uVar5 = *(undefined8 *)(param_1 + 8);
        pcVar7 = "backoutLabeling";
        goto LAB_00358648;
      }
      bVar1 = *(byte *)(lVar10 + 0x158);
      uVar8 = *(ulong *)(lVar10 + 0x160);
      uVar9 = (ulong)(bVar1 >> 1);
    }
    if ((bVar1 & 1) != 0) {
      uVar9 = uVar8;
    }
    if ((uVar9 != 0x11) ||
       (iVar3 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare(this,0,0xffffffffffffffff,"roomCaptureCancel",0x11), iVar3 != 0))
    goto LAB_0035864c;
    uVar5 = *(undefined8 *)(param_1 + 8);
    pcVar7 = "roomCaptureEnd";
  }
LAB_00358648:
  FUN_003dec5c(uVar5,pcVar7);
LAB_0035864c:
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

