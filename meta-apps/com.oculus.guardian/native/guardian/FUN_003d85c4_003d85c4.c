// libguardian.so  003d85c4  depth=1
// calls FUN_003dec5c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003d85c4(long param_1)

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
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined4 local_208;
  undefined8 local_204;
  undefined8 uStack_1fc;
  undefined8 local_1f4;
  undefined4 local_1ec;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined4 local_1d0;
  undefined1 auStack_1cc [80];
  undefined8 local_17c;
  undefined8 uStack_174;
  undefined8 local_16c;
  undefined4 local_164;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined4 local_148;
  undefined8 local_144;
  undefined1 local_13c;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined8 local_104;
  undefined4 local_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined1 auStack_dc [4];
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_bc;
  undefined8 uStack_b4;
  undefined8 local_ac;
  undefined8 uStack_a4;
  undefined8 local_9c;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined8 local_7c;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 uStack_4c;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  plVar5 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  (**(code **)(*plVar5 + 0x60))(plVar5,0x5e,8);
  lVar10 = *(long *)(param_1 + 8);
  bVar2 = *(byte *)(lVar10 + 0x128);
  uVar8 = *(ulong *)(lVar10 + 0x130);
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         (lVar10 + 0x128);
  uVar9 = (ulong)(bVar2 >> 1);
  uVar1 = uVar9;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar8;
  }
  if (uVar1 == 0x12) {
    iVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (this,0,0xffffffffffffffff,"sceneRecoveryReset",0x12);
    if (iVar4 == 0) {
      (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x118) + 0x60))();
      goto LAB_003d8704;
    }
    bVar2 = *(byte *)(lVar10 + 0x128);
                    /* try { // try from 003d8650 to 004d8653 has its CatchHandler @ 003d8720 */
    uVar8 = *(ulong *)(lVar10 + 0x130);
                    /* try { // try from 003d8654 to 004d8803 has its CatchHandler @ 003d7dd8 */
    uVar9 = (ulong)(bVar2 >> 1);
  }
  uVar1 = uVar9;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar8;
  }
  if (uVar1 == 0x18) {
    iVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (this,0,0xffffffffffffffff,"sceneRecoveryCreateWalls",0x18);
    if (iVar4 != 0) {
      bVar2 = *(byte *)(lVar10 + 0x128);
      uVar8 = *(ulong *)(lVar10 + 0x130);
      uVar9 = (ulong)(bVar2 >> 1);
      goto LAB_003d869c;
    }
    uVar6 = *(undefined8 *)(param_1 + 8);
    pcVar7 = "sceneRecoveryStateMachineConfirmKeyWall";
  }
  else {
LAB_003d869c:
    if ((bVar2 & 1) != 0) {
      uVar9 = uVar8;
    }
    if ((uVar9 != 0x1f) ||
       (iVar4 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare(this,0,0xffffffffffffffff,"sceneRecoveryBackoutRealignment",0x1f),
       iVar4 != 0)) goto LAB_003d8704;
    uVar6 = *(undefined8 *)(param_1 + 8);
    pcVar7 = "sceneRecoveryStateMachineEnd";
  }
  FUN_003dec5c(uVar6,pcVar7);
LAB_003d8704:
                    /* catch() { ... } // from try @ 003d7f7c with catch @ 003d8710 */
  plVar5 = *(long **)(*(long *)(param_1 + 8) + 0x110);
                    /* catch() { ... } // from try @ 003d8650 with catch @ 003d8720 */
  (**(code **)(*plVar5 + 0x388))(plVar5,1);
                    /* catch() { ... } // from try @ 003d85a4 with catch @ 003d8728 */
                    /* catch() { ... } // from try @ 003d85c0 with catch @ 003d8730 */
  local_118 = 0;
  uStack_114 = 0;
  uStack_110 = 0;
  uStack_10c = 0;
  local_120 = 0;
  uStack_128 = _UNK_0020f568;
  local_130 = _DAT_0020f560;
  uStack_108 = 0x3f800000;
  local_104 = 0;
  uStack_e4 = (undefined4)_UNK_0020f3a8;
  uStack_e0 = (undefined4)((ulong)_UNK_0020f3a8 >> 0x20);
  uStack_ec = (undefined4)_DAT_0020f3a0;
  uStack_e8 = (undefined4)((ulong)_DAT_0020f3a0 >> 0x20);
                    /* catch() { ... } // from try @ 003d8598 with catch @ 003d8754 */
  uStack_f4 = 0;
  uStack_f0 = 0;
                    /* catch() { ... } // from try @ 003d8114 with catch @ 003d8758 */
  local_fc = 0;
  uStack_f8 = 0;
  local_d0 = 0;
  uStack_c8 = 0;
                    /* catch() { ... } // from try @ 003d81a8 with catch @ 003d8760 */
  local_d8 = 0;
                    /* catch() { ... } // from try @ 003d8184 with catch @ 003d8764 */
  uStack_b4 = 0;
  local_bc = 0;
  uStack_a4 = 0;
  local_ac = 0;
  uStack_94 = 0;
                    /* catch() { ... } // from try @ 003d8414 with catch @ 003d876c */
  local_9c = 0;
  uStack_88 = 0;
  uStack_84 = 0;
                    /* catch() { ... } // from try @ 003d82fc with catch @ 003d8770 */
  uStack_90 = 0;
  local_8c = 0;
                    /* catch() { ... } // from try @ 003d8494 with catch @ 003d8774 */
  uStack_80 = 0x3f800000;
                    /* catch() { ... } // from try @ 003d84ec with catch @ 003d8778 */
  local_74 = 0;
  uStack_70 = 0;
                    /* catch() { ... } // from try @ 003d83a4 with catch @ 003d877c */
  local_7c = 0;
                    /* catch() { ... } // from try @ 003d825c with catch @ 003d8780 */
  uStack_6c = 0;
  uStack_68 = 0;
                    /* catch() { ... } // from try @ 003d84c0 with catch @ 003d8784 */
  uStack_64 = 0x3f800000;
                    /* catch() { ... } // from try @ 003d83e0 with catch @ 003d8788 */
  uStack_50 = 0;
  uStack_4c = 0;
                    /* catch() { ... } // from try @ 003d8368 with catch @ 003d878c */
  local_60 = 0;
  local_58 = 0;
  uStack_54 = 0;
                    /* catch() { ... } // from try @ 003d8520 with catch @ 003d8790 */
                    /* catch() { ... } // from try @ 003d8460 with catch @ 003d8794 */
                    /* catch() { ... } // from try @ 003d82ac with catch @ 003d8798 */
                    /* catch() { ... } // from try @ 003d820c with catch @ 003d879c */
  FUN_003d7eb8(*(undefined8 *)(param_1 + 8),&local_130);
                    /* catch() { ... } // from try @ 003d842c with catch @ 003d87a4 */
                    /* catch() { ... } // from try @ 003d8538 with catch @ 003d87a8 */
  plVar5 = *(long **)(*(long *)(param_1 + 8) + 0x118);
  uStack_218 = uStack_128;
  local_220 = local_130;
  uStack_1fc = CONCAT44(uStack_108,uStack_10c);
  local_204 = CONCAT44(uStack_110,uStack_114);
  local_210 = local_120;
  local_1f4 = local_104;
  uStack_1e0 = CONCAT44(uStack_ec,uStack_f0);
  local_1e8 = CONCAT44(uStack_f4,uStack_f8);
  local_208 = local_118;
  local_1d8 = CONCAT44(uStack_e4,uStack_e8);
  local_1d0 = uStack_e0;
  local_1ec = local_fc;
  memcpy(auStack_1cc,auStack_dc,0x50);
  uStack_174 = CONCAT44(uStack_80,uStack_84);
  local_17c = CONCAT44(uStack_88,local_8c);
  local_144 = CONCAT44(uStack_50,uStack_54);
  local_16c = local_7c;
  uStack_158 = CONCAT44(uStack_64,uStack_68);
  local_160 = CONCAT44(uStack_6c,uStack_70);
  local_164 = local_74;
  local_150 = local_60;
  local_148 = local_58;
  local_13c = uStack_4c;
  (**(code **)(*plVar5 + 0x38))(plVar5,&local_220);
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

