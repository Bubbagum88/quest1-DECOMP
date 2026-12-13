// libguardian.so  00357b28  depth=1
// calls FUN_003dec5c

void FUN_00357b28(long param_1)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  ulong uVar1;
  byte bVar2;
  long lVar3;
  int iVar4;
  undefined4 uVar5;
  long *plVar6;
  undefined8 uVar7;
  char *pcVar8;
  ulong uVar9;
  ulong uVar10;
  long *plVar11;
  long lVar12;
  basic_string local_80 [16];
  void *local_70;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_68 [16];
  void *local_58;
  basic_string local_50 [16];
  void *local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  plVar6 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  (**(code **)(*plVar6 + 0x60))(plVar6,0x66,7);
  lVar12 = *(long *)(param_1 + 8);
  bVar2 = *(byte *)(lVar12 + 0x158);
  uVar9 = *(ulong *)(lVar12 + 0x160);
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         (lVar12 + 0x158);
  uVar10 = (ulong)(bVar2 >> 1);
  uVar1 = uVar10;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar9;
  }
  if (uVar1 == 0x13) {
    iVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (this,0,0xffffffffffffffff,"listSelectionChange",0x13);
    if (iVar4 == 0) {
      (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x148) + 0x50))();
      if (*(ulong *)(lVar12 + 0x1a0) == *(ulong *)(lVar12 + 0x1a8)) {
        lVar12 = *(long *)(param_1 + 8);
        FUN_002ca5f0(local_80,&DAT_00232a58);
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     *)(lVar12 + 0x188),local_80);
      }
      else {
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string(local_50,*(ulong *)(lVar12 + 0x1a0),0x13,(allocator *)0xffffffffffffffff);
        lVar12 = *(long *)(param_1 + 8);
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string(local_68,local_50);
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     *)(lVar12 + 0x188),(basic_string *)local_68);
        if (((byte)local_68[0] & 1) != 0) {
          operator_delete(local_58);
        }
        plVar6 = *(long **)(*(long *)(param_1 + 8) + 0x130);
        (**(code **)(*plVar6 + 0x330))(plVar6,local_50);
        plVar6 = *(long **)(*(long *)(param_1 + 8) + 0x130);
        plVar11 = *(long **)(*(long *)(param_1 + 8) + 0x148);
        uVar5 = (**(code **)(*plVar6 + 0x338))(plVar6,local_50);
        (**(code **)(*plVar11 + 0xa0))(plVar11,uVar5);
        local_70 = local_40;
        local_80[0] = local_50[0];
      }
      if (((byte)local_80[0] & 1) != 0) {
        operator_delete(local_70);
      }
      goto LAB_00357d38;
    }
    bVar2 = *(byte *)(lVar12 + 0x158);
    uVar9 = *(ulong *)(lVar12 + 0x160);
    uVar10 = (ulong)(bVar2 >> 1);
  }
  uVar1 = uVar10;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar9;
  }
  if (uVar1 == 0x1d) {
    iVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (this,0,0xffffffffffffffff,"sceneRecoveryStartRealignment",0x1d);
    if (iVar4 != 0) {
      bVar2 = *(byte *)(lVar12 + 0x158);
      uVar9 = *(ulong *)(lVar12 + 0x160);
      uVar10 = (ulong)(bVar2 >> 1);
      goto LAB_00357bfc;
    }
    uVar7 = *(undefined8 *)(param_1 + 8);
    pcVar8 = "sceneRecoveryDrawWalls";
  }
  else {
LAB_00357bfc:
    if ((bVar2 & 1) != 0) {
      uVar10 = uVar9;
    }
    if ((uVar10 != 8) ||
       (iVar4 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare(this,0,0xffffffffffffffff,"drawWall",8), iVar4 != 0)) goto LAB_00357d38;
    uVar7 = *(undefined8 *)(param_1 + 8);
    pcVar8 = "roomCaptureSelectRoom";
  }
  FUN_003dec5c(uVar7,pcVar8);
LAB_00357d38:
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

