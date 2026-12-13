// libguardian.so  00395114  depth=1
// calls FUN_003956c8
// calls GetSurfaceTypeAttributes

void FUN_00395114(ulong *param_1,long *param_2)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  void *pvVar4;
  ulong uVar5;
  ulong uVar6;
  void *pvVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  undefined1 uVar14;
  int iVar15;
  undefined4 uVar16;
  long lVar17;
  ulong uVar18;
  uint extraout_w1;
  long *plVar19;
  float fVar20;
  undefined1 auVar21 [16];
  void *local_210;
  void *local_208;
  undefined8 local_1f8;
  long local_1f0;
  long local_1e8;
  ulong local_1e0;
  ulong uStack_1d8;
  void *local_1d0;
  ulong local_1c8;
  ulong uStack_1c0;
  void *local_1b8;
  ulong local_1b0;
  ulong uStack_1a8;
  undefined8 local_1a0;
  uint uStack_198;
  undefined4 local_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  uint local_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 local_170;
  undefined4 uStack_16c;
  undefined8 local_168;
  ulong uStack_160;
  ulong local_158;
  undefined2 local_150;
  uint local_148;
  undefined4 uStack_144;
  Guardian local_140 [8];
  char cStack_138;
  undefined7 uStack_137;
  undefined8 local_130;
  ulong local_100 [2];
  void *local_f0;
  ulong auStack_e8 [2];
  void *local_d8;
  ulong local_d0;
  ulong uStack_c8;
  ulong uStack_c0;
  uint uStack_b8;
  undefined4 local_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_a0 [16];
  void *local_90;
  undefined2 local_88;
  long local_78;
  
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  if ((*(byte *)(param_2 + 0x6b) & 1) == 0) {
    *(undefined4 *)(param_1 + 0xe) = 0;
    param_1[0xb] = 0;
    param_1[10] = 0;
    param_1[0xd] = 0;
    param_1[0xc] = 0;
    param_1[7] = 0;
    param_1[6] = 0;
    param_1[9] = 0;
    param_1[8] = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    param_1[5] = 0;
    param_1[4] = 0;
    param_1[1] = 0;
    *param_1 = 0;
    FUN_002ca5f0(param_1 + 0xf,"-1");
    *(undefined1 *)(param_1 + 0x13) = 0;
    *(undefined2 *)(param_1 + 0x12) = 0x100;
    *(undefined4 *)((long)param_1 + 0x9c) = 0;
  }
  else {
    local_1f8 = 0;
    local_1f0 = 0;
    local_1e8 = 0;
    uStack_b0 = 0;
    uStack_ac = 0;
    uStack_c8 = 0;
    local_d0 = 0;
    uStack_b8 = 0;
    local_b4 = 0;
    uStack_c0 = 0;
    auStack_e8[0] = 0;
    local_f0 = (void *)0x0;
    local_d8 = (void *)0x0;
    auStack_e8[1] = 0;
    local_100[1] = 0;
    local_100[0] = 0;
    FUN_002ca5f0(local_a0,"-1");
    local_88 = CONCAT11(1,(undefined1)local_88);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign(local_a0,"-1");
    lVar17 = (**(code **)(*param_2 + 0x1f8))(param_2);
    plVar19 = *(long **)(lVar17 + 0x10);
    if (plVar19 != (long *)0x0) {
      do {
        if ((char)plVar19[0x1b] != '\0') {
          (**(code **)(*(long *)param_2[3] + 0xd0))(&local_210,(long *)param_2[3],(int)plVar19[9]);
          if (1 < (ulong)(((long)local_208 - (long)local_210 >> 2) * -0x5555555555555555)) {
            FUN_003956c8(&local_1e0,*(undefined4 *)((long)plVar19 + 0xc4),param_2,&local_210,
                         *(undefined4 *)((long)plVar19 + 0x4c));
            uStack_188 = *(undefined4 *)((long)plVar19 + 0x4c);
            std::__ndk1::to_string((__ndk1 *)(ulong)*(uint *)(plVar19 + 9),extraout_w1);
            if ((local_180 & 1) != 0) {
              operator_delete((void *)CONCAT44(uStack_16c,local_170));
            }
            local_170 = (undefined4)local_130;
            uStack_16c = (undefined4)((ulong)local_130 >> 0x20);
            uStack_178 = (undefined4)CONCAT71(uStack_137,cStack_138);
            uStack_174 = (undefined4)((uint7)uStack_137 >> 0x18);
            local_180 = local_140._0_4_;
            uStack_17c = local_140._4_4_;
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)&local_1c8,(basic_string *)(plVar19 + 6));
            fVar20 = (float)(**(code **)(*(long *)param_2[8] + 0x70))();
            local_1a0 = CONCAT44(fVar20 + local_1a0._4_4_,(undefined4)local_1a0);
            local_168._0_2_ = CONCAT11((char)plVar19[0x1c],local_168._0_1_);
            OVR::Guardian::GetSurfaceTypeAttributes(local_140,*(undefined4 *)((long)plVar19 + 0x4c))
            ;
            if (cStack_138 == '\0') {
              local_168._0_2_ = (ushort)(byte)local_168._0_1_;
            }
            uVar18 = (**(code **)(*(long *)param_2[0x81] + 0xa8))();
            if (((uVar18 & 1) != 0) &&
               (iVar15 = (**(code **)(*(long *)param_2[0x81] + 0x68))(), iVar15 == (int)plVar19[9]))
            {
              std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)local_100,(basic_string *)&local_1e0);
              std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)auStack_e8,(basic_string *)&local_1c8);
              uStack_ac = uStack_18c;
              uStack_a8 = uStack_188;
              uStack_b0 = uStack_190;
              uStack_c8 = uStack_1a8;
              local_d0 = local_1b0;
              uStack_b8 = uStack_198;
              local_b4 = local_194;
              uStack_c0 = local_1a0;
              std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              operator=(local_a0,(basic_string *)&local_180);
              local_88 = (ushort)local_168;
            }
            if (local_1f0 == local_1e8) {
              FUN_0039bbfc(&local_1f8,&local_1e0);
            }
            else {
              FUN_0039bb4c(&local_1f8,&local_1e0);
            }
            if ((local_180 & 1) != 0) {
              operator_delete((void *)CONCAT44(uStack_16c,local_170));
            }
            if ((local_1c8 & 1) != 0) {
              operator_delete(local_1b8);
            }
            if ((local_1e0 & 1) != 0) {
              operator_delete(local_1d0);
            }
          }
          if (local_210 != (void *)0x0) {
            local_208 = local_210;
            operator_delete(local_210);
          }
        }
        plVar19 = (long *)*plVar19;
      } while (plVar19 != (long *)0x0);
    }
    uVar16 = (**(code **)(*(long *)param_2[0x81] + 0x88))();
    auVar21 = (**(code **)(*param_2 + 0x478))(param_2,uVar16);
    if ((auVar21._8_8_ & 0xff) == 0) {
      uVar16 = 0xffffffff;
    }
    else {
      uVar16 = *(undefined4 *)(auVar21._0_8_ + 0x34);
    }
    FUN_00395a84(&local_1e0,&local_1f8);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 &local_1c8,(basic_string *)local_100);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 &local_1b0,(basic_string *)auStack_e8);
    uStack_190 = (undefined4)uStack_c8;
    uStack_18c = (undefined4)(uStack_c8 >> 0x20);
    uStack_198 = (uint)local_d0;
    local_194 = (undefined4)(local_d0 >> 0x20);
    local_180 = uStack_b8;
    uStack_188 = (undefined4)uStack_c0;
    uStack_184 = (undefined4)(uStack_c0 >> 0x20);
    uStack_174 = uStack_ac;
    local_170 = uStack_a8;
    uStack_17c = local_b4;
    uStack_178 = uStack_b0;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 &local_168,(basic_string *)local_a0);
    local_150 = local_88;
    uVar14 = (**(code **)(*(long *)param_2[0x81] + 0xb0))();
    uVar13 = local_158;
    uVar12 = uStack_160;
    uVar11 = local_168;
    uVar10 = local_1a0;
    uVar9 = uStack_1a8;
    uVar8 = local_1b0;
    pvVar7 = local_1b8;
    uVar6 = uStack_1c0;
    uVar5 = local_1c8;
    pvVar4 = local_1d0;
    uVar3 = uStack_1d8;
    uVar18 = local_1e0;
    local_1e0 = 0;
    uStack_1d8 = 0;
    local_1d0 = (void *)0x0;
    uVar2 = CONCAT31(local_148._1_3_,uVar14);
    local_148 = uVar2 & 0xffffff01;
    uStack_1c0 = 0;
    local_1b8 = (void *)0x0;
    local_1c8 = 0;
    uStack_1a8 = 0;
    local_1a0 = 0;
    local_1b0 = 0;
    param_1[1] = uVar3;
    *param_1 = uVar18;
    param_1[4] = uVar6;
    param_1[3] = uVar5;
    param_1[7] = uVar9;
    param_1[6] = uVar8;
    *(ulong *)((long)param_1 + 0x6c) = CONCAT44(local_170,uStack_174);
    *(ulong *)((long)param_1 + 100) = CONCAT44(uStack_178,uStack_17c);
    uStack_160 = 0;
    local_158 = 0;
    local_168 = 0;
    param_1[2] = (ulong)pvVar4;
    param_1[5] = (ulong)pvVar7;
    param_1[8] = uVar10;
    param_1[0xc] = CONCAT44(uStack_17c,local_180);
    param_1[0xb] = CONCAT44(uStack_184,uStack_188);
    param_1[10] = CONCAT44(uStack_18c,uStack_190);
    param_1[9] = CONCAT44(local_194,uStack_198);
    param_1[0x11] = uVar13;
    param_1[0x10] = uVar12;
    param_1[0xf] = uVar11;
    *(undefined2 *)(param_1 + 0x12) = local_150;
    param_1[0x13] = CONCAT44(uVar16,uVar2) & 0xffffffffffffff01;
    uStack_144 = uVar16;
    FUN_0035e774(&local_1e0);
    if (((byte)local_a0[0] & 1) != 0) {
      operator_delete(local_90);
    }
    if ((auStack_e8[0] & 1) != 0) {
      operator_delete(local_d8);
    }
    if ((local_100[0] & 1) != 0) {
      operator_delete(local_f0);
    }
    FUN_0035e774(&local_1f8);
  }
  if (*(long *)(lVar1 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

