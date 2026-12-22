// module-slam part 50 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00987ab0  FUN_00987ab0  [none]
//   00987f78  FUN_00987f78  [none]
//   0098801c  FUN_0098801c  [none]
//   00988cc8  FUN_00988cc8  [none]
//   009894cc  FUN_009894cc  [none]
//   00989a60  FUN_00989a60  [none]
//   0098a114  FUN_0098a114  [none]
//   0098a584  FUN_0098a584  [none]
//   0098bda0  FUN_0098bda0  [none]
//   0098c04c  FUN_0098c04c  [none]
//   0098c118  FUN_0098c118  [none]
//   0098c21c  FUN_0098c21c  [none]
//   0098c51c  FUN_0098c51c  [none]
//   0098c6b0  FUN_0098c6b0  [none]
//   0098c794  FUN_0098c794  [none]
//   0098c994  FUN_0098c994  [none]
//   0098cb60  FUN_0098cb60  [none]
//   0098e170  FUN_0098e170  [none]
//   0098e2d8  FUN_0098e2d8  [none]

// ==== 00987ab0  FUN_00987ab0  size=948

void FUN_00987ab0(undefined8 *param_1,long param_2)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 *puVar4;
  long *plVar5;
  code *pcVar6;
  undefined8 uVar7;
  undefined8 local_190;
  undefined8 local_188;
  uint local_180 [8];
  long alStack_160 [4];
  long *local_140;
  uint local_130;
  undefined4 uStack_12c;
  undefined4 local_128;
  long local_120;
  uint *local_110 [4];
  uint **local_f0;
  undefined1 local_e0 [8];
  undefined4 local_d8;
  long local_d0;
  long alStack_c0 [4];
  long *local_a0;
  undefined **local_90;
  long lStack_88;
  undefined8 *local_80;
  undefined ***local_70;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar4 = (undefined8 *)FUN_0068b3fc(0x48);
  puVar4[8] = 0;
  param_1[1] = puVar4 + 9;
  param_1[2] = puVar4 + 9;
  puVar4[1] = 0;
  *puVar4 = 0;
  puVar4[3] = 0;
  puVar4[2] = 0;
  puVar4[5] = 0;
  puVar4[4] = 0;
  puVar4[7] = 0;
  puVar4[6] = 0;
  *param_1 = puVar4;
                    /* try { // try from 00987b0c to 00987b5f has its CatchHandler @ 00987e6c */
  uVar2 = FUN_016deb68(*(undefined8 *)(param_2 + 800));
  plVar5 = *(long **)(param_2 + 0x350);
  uVar7 = *(undefined8 *)(param_2 + 800);
  if (plVar5 == (long *)0x0) {
    local_110[0] = (uint *)0x0;
  }
  else if ((long *)(param_2 + 0x330) == plVar5) {
    local_110[0] = &local_130;
    (**(code **)(*plVar5 + 0x18))(plVar5,&local_130);
  }
  else {
    local_110[0] = (uint *)(**(code **)(*plVar5 + 0x10))();
  }
  FUN_00901448(local_e0,uVar2,uVar7,&local_130);
  if (&local_130 == local_110[0]) {
    pcVar6 = *(code **)(*(long *)local_110[0] + 0x20);
LAB_00987b9c:
    (*pcVar6)();
  }
  else if (local_110[0] != (uint *)0x0) {
    pcVar6 = *(code **)(*(long *)local_110[0] + 0x28);
    goto LAB_00987b9c;
  }
  local_130 = local_e0._0_4_;
  uStack_12c = local_e0._4_4_;
  local_128 = local_d8;
  local_120 = local_d0;
  if (local_a0 == (long *)0x0) {
    local_f0 = (uint **)0x0;
  }
  else if (alStack_c0 == local_a0) {
    local_f0 = local_110;
    (**(code **)(*local_a0 + 0x18))();
  }
  else {
                    /* try { // try from 00987bd8 to 00987c03 has its CatchHandler @ 00987e68 */
    local_f0 = (uint **)(**(code **)(*local_a0 + 0x10))();
  }
  uVar2 = *(undefined4 *)(local_d0 + 0x34);
  if (local_a0 == (long *)0x0) {
    local_70 = (undefined ***)0x0;
  }
  else if (alStack_c0 == local_a0) {
    local_70 = &local_90;
    (**(code **)(*local_a0 + 0x18))(local_a0,&local_90);
  }
  else {
                    /* try { // try from 00987c2c to 00987c57 has its CatchHandler @ 00987e64 */
    local_70 = (undefined ***)(**(code **)(*local_a0 + 0x10))();
  }
  FUN_00901448(local_180,uVar2,local_d0,&local_90);
  if (&local_90 == local_70) {
    pcVar6 = (code *)(*local_70)[4];
LAB_00987c94:
    (*pcVar6)();
  }
  else if (local_70 != (undefined ***)0x0) {
    pcVar6 = (code *)(*local_70)[5];
    goto LAB_00987c94;
  }
  if (local_130 != local_180[0]) {
    do {
      local_188 = CONCAT44(local_128,uStack_12c);
                    /* try { // try from 00987d00 to 00987d0b has its CatchHandler @ 00987eb8 */
      iVar3 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))((long *)(param_2 + 0x2b0),&local_188)
      ;
      if (*(int *)(*(long *)(param_2 + 0x360) + (long)iVar3 * 0xc0 + 0x90) == 1) {
        local_90 = &PTR_FUN_0193ac90;
        local_190 = local_188;
                    /* try { // try from 00987d38 to 00987d47 has its CatchHandler @ 00987e7c */
        lStack_88 = param_2;
        local_80 = param_1;
        local_70 = &local_90;
        FUN_00cbf7fc(param_2,&local_190,&local_90);
        if (&local_90 == local_70) {
          pcVar6 = (code *)(*local_70)[4];
        }
        else {
          if (local_70 == (undefined ***)0x0) goto LAB_00987d70;
          pcVar6 = (code *)(*local_70)[5];
        }
        (*pcVar6)();
      }
LAB_00987d70:
                    /* try { // try from 00987d78 to 00987db3 has its CatchHandler @ 00987ebc */
      local_130 = FUN_016debec(local_120,local_130);
      if (local_130 < *(uint *)(local_120 + 0x34)) {
        local_188 = CONCAT44(local_188._4_4_,local_130);
        if (local_f0 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00987e5c to 00987e5f has its CatchHandler @ 00987eb4 */
          FUN_0069f780();
        }
        (**(code **)(*local_f0 + 0xc))(&local_90,local_f0,&local_188);
        uStack_12c = SUB84(local_90,0);
        local_128 = (undefined4)((ulong)local_90 >> 0x20);
      }
    } while (local_130 != local_180[0]);
  }
  if (alStack_160 == local_140) {
    pcVar6 = *(code **)(*local_140 + 0x20);
LAB_00987dcc:
    (*pcVar6)();
  }
  else if (local_140 != (long *)0x0) {
    pcVar6 = *(code **)(*local_140 + 0x28);
    goto LAB_00987dcc;
  }
  if (local_110 == local_f0) {
    pcVar6 = *(code **)(*local_f0 + 8);
LAB_00987dfc:
    (*pcVar6)();
  }
  else if (local_f0 != (uint **)0x0) {
    pcVar6 = *(code **)(*local_f0 + 10);
    goto LAB_00987dfc;
  }
  if (alStack_c0 == local_a0) {
    pcVar6 = *(code **)(*local_a0 + 0x20);
  }
  else {
    if (local_a0 == (long *)0x0) goto LAB_00987e30;
    pcVar6 = *(code **)(*local_a0 + 0x28);
  }
  (*pcVar6)();
LAB_00987e30:
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00987f78  FUN_00987f78  size=132

void FUN_00987f78(undefined8 param_1,undefined8 param_2,uint param_3)

{
  long lVar1;
  long local_48;
  void *local_40;
  void *local_38;
  void *local_30;
  undefined8 local_28;
  
  local_38 = (void *)0x0;
  local_30 = (void *)0x0;
  local_28 = 0;
                    /* try { // try from 00987f98 to 00987f9f has its CatchHandler @ 00988000 */
  FUN_00b877d8(param_1,&local_38);
  lVar1 = (long)local_30 - (long)local_38;
  local_48 = lVar1 >> 3;
  if ((lVar1 != -8) && ((local_40 = local_38, local_38 != (void *)0x0 || (lVar1 == 0)))) {
                    /* try { // try from 00987fc4 to 00987fd7 has its CatchHandler @ 00987ffc */
    FUN_0098801c(param_1,&local_48,param_2,param_3 & 1);
    if (local_38 != (void *)0x0) {
      local_30 = local_38;
      free(local_38);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 0098801c  FUN_0098801c  size=3212

void FUN_0098801c(long param_1,undefined8 *param_2,long param_3,uint param_4)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  ulong uVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  ulong uVar11;
  long lVar12;
  uint *puVar13;
  ulong uVar14;
  ulong uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  ulong uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  undefined2 uVar24;
  undefined2 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 *local_3c8;
  undefined8 *local_3c0;
  long local_3b0 [2];
  undefined4 local_3a0;
  ulong local_390;
  undefined4 local_380;
  long local_370;
  undefined4 local_360;
  ulong local_350;
  undefined4 local_340;
  undefined8 local_330;
  undefined4 local_320;
  long local_310;
  undefined4 local_300;
  undefined8 local_2f0;
  undefined4 local_2e0;
  undefined8 local_2d0;
  undefined4 local_2c0;
  ulong local_2b0;
  undefined4 local_2a0;
  long local_290;
  undefined4 local_280;
  undefined8 local_270;
  undefined4 local_260;
  undefined8 local_250;
  undefined4 local_240;
  ulong local_230;
  undefined4 local_220;
  long local_210;
  undefined4 local_200;
  ulong local_1f0;
  undefined4 local_1e0;
  long local_1d0;
  undefined4 local_1c0;
  ulong local_1b0;
  undefined4 local_1a0;
  long local_190;
  undefined4 local_180;
  ulong local_170;
  undefined4 local_160;
  long local_150;
  undefined4 local_140;
  undefined8 local_130;
  undefined4 local_120;
  undefined8 local_110;
  undefined4 local_100;
  ulong local_f0;
  undefined4 local_e0;
  long local_d0;
  undefined4 local_c0;
  ulong local_b0;
  undefined4 local_a0;
  undefined *local_88 [2];
  undefined8 local_78;
  undefined8 local_70;
  long local_68;
  
  FUN_00987ab0(&local_3c8);
  puVar10 = *(uint **)(param_1 + 0x1e8);
  puVar13 = *(uint **)(param_1 + 0x1f0);
  local_390 = (ulong)*(uint *)(param_1 + 0x21c);
  if (puVar10 == puVar13) {
    iVar17 = 0;
  }
  else {
    lVar12 = *(long *)(param_1 + 0x200);
    iVar19 = *(int *)(param_1 + 0x218);
    uVar15 = (ulong)((long)puVar13 + (-4 - (long)puVar10)) >> 2;
    uVar14 = *(long *)(param_1 + 0x208) - lVar12 >> 3;
    if (uVar15 == 0) {
      iVar17 = 0;
    }
    else {
      uVar15 = uVar15 + 1;
      uVar20 = uVar15 & 0x7ffffffffffffffe;
      iVar16 = 0;
      iVar17 = 0;
      puVar5 = puVar10 + 1;
      uVar11 = uVar20;
      do {
        puVar1 = puVar5 + -1;
        uVar4 = *puVar5;
        puVar5 = puVar5 + 2;
        iVar18 = iVar19;
        if (uVar14 != *puVar1 + 1) {
          iVar18 = 0;
        }
        uVar7 = ~*(ulong *)(lVar12 + (ulong)*puVar1 * 8);
        uVar26 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar7 >> 0x10
                                                                                      )),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar7 >> 8)),POPCOUNT((char)uVar7))))))));
        uVar7 = ~*(ulong *)(lVar12 + (ulong)uVar4 * 8);
        uVar24 = NEON_uaddlv(uVar26,1);
        uVar27 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar7 >> 0x10
                                                                                      )),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar7 >> 8)),POPCOUNT((char)uVar7))))))));
        uVar25 = NEON_uaddlv(uVar27,1);
        iVar6 = iVar19;
        if (uVar14 != uVar4 + 1) {
          iVar6 = 0;
        }
        uVar11 = uVar11 - 2;
        iVar16 = ((int)CONCAT62((int6)((ulong)uVar26 >> 0x10),uVar24) - iVar18) + iVar16;
        iVar17 = ((int)CONCAT62((int6)((ulong)uVar27 >> 0x10),uVar25) - iVar6) + iVar17;
      } while (uVar11 != 0);
      iVar17 = iVar17 + iVar16;
      puVar10 = puVar10 + uVar20;
      if (uVar15 == uVar20) goto LAB_00988160;
    }
    do {
      puVar5 = puVar10 + 1;
      iVar16 = iVar19;
      if (uVar14 != *puVar10 + 1) {
        iVar16 = 0;
      }
      uVar15 = ~*(ulong *)(lVar12 + (ulong)*puVar10 * 8);
      uVar26 = CONCAT17(POPCOUNT((char)(uVar15 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar15 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar15 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar15 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar15 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar15 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar15
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar15)
                                                                             )))))));
      uVar24 = NEON_uaddlv(uVar26,1);
      iVar17 = ((int)CONCAT62((int6)((ulong)uVar26 >> 0x10),uVar24) - iVar16) + iVar17;
      puVar10 = puVar5;
    } while (puVar13 != puVar5);
  }
LAB_00988160:
  puVar10 = *(uint **)(param_1 + 0x2b8);
  puVar13 = *(uint **)(param_1 + 0x2c0);
  local_350 = (ulong)*(uint *)(param_1 + 0x2ec);
  if (puVar10 == puVar13) {
    iVar19 = 0;
  }
  else {
    lVar12 = *(long *)(param_1 + 0x2d0);
    iVar16 = *(int *)(param_1 + 0x2e8);
    uVar15 = (ulong)((long)puVar13 + (-4 - (long)puVar10)) >> 2;
    uVar14 = *(long *)(param_1 + 0x2d8) - lVar12 >> 3;
    if (uVar15 == 0) {
      iVar19 = 0;
    }
    else {
      uVar15 = uVar15 + 1;
      uVar20 = uVar15 & 0x7ffffffffffffffe;
      iVar18 = 0;
      iVar19 = 0;
      puVar5 = puVar10 + 1;
      uVar11 = uVar20;
      do {
        puVar1 = puVar5 + -1;
        uVar4 = *puVar5;
        puVar5 = puVar5 + 2;
        iVar6 = iVar16;
        if (uVar14 != *puVar1 + 1) {
          iVar6 = 0;
        }
        uVar7 = ~*(ulong *)(lVar12 + (ulong)*puVar1 * 8);
        uVar26 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar7 >> 0x10
                                                                                      )),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar7 >> 8)),POPCOUNT((char)uVar7))))))));
        uVar7 = ~*(ulong *)(lVar12 + (ulong)uVar4 * 8);
        uVar24 = NEON_uaddlv(uVar26,1);
        uVar27 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar7 >> 0x10
                                                                                      )),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar7 >> 8)),POPCOUNT((char)uVar7))))))));
        uVar25 = NEON_uaddlv(uVar27,1);
        iVar8 = iVar16;
        if (uVar14 != uVar4 + 1) {
          iVar8 = 0;
        }
        uVar11 = uVar11 - 2;
        iVar18 = ((int)CONCAT62((int6)((ulong)uVar26 >> 0x10),uVar24) - iVar6) + iVar18;
        iVar19 = ((int)CONCAT62((int6)((ulong)uVar27 >> 0x10),uVar25) - iVar8) + iVar19;
      } while (uVar11 != 0);
      iVar19 = iVar19 + iVar18;
      puVar10 = puVar10 + uVar20;
      if (uVar15 == uVar20) goto LAB_00988278;
    }
    do {
      puVar5 = puVar10 + 1;
      iVar18 = iVar16;
      if (uVar14 != *puVar10 + 1) {
        iVar18 = 0;
      }
      uVar15 = ~*(ulong *)(lVar12 + (ulong)*puVar10 * 8);
      uVar26 = CONCAT17(POPCOUNT((char)(uVar15 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar15 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar15 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar15 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar15 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar15 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar15
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar15)
                                                                             )))))));
      uVar24 = NEON_uaddlv(uVar26,1);
      iVar19 = ((int)CONCAT62((int6)((ulong)uVar26 >> 0x10),uVar24) - iVar18) + iVar19;
      puVar10 = puVar5;
    } while (puVar13 != puVar5);
  }
LAB_00988278:
  puVar10 = *(uint **)(param_1 + 0x5f8);
  puVar13 = *(uint **)(param_1 + 0x600);
  local_330 = *param_2;
  local_2b0 = (ulong)*(uint *)(param_1 + 0x62c);
  if (puVar10 == puVar13) {
    iVar16 = 0;
  }
  else {
    lVar12 = *(long *)(param_1 + 0x610);
    iVar18 = *(int *)(param_1 + 0x628);
    uVar15 = (ulong)((long)puVar13 + (-4 - (long)puVar10)) >> 2;
    uVar14 = *(long *)(param_1 + 0x618) - lVar12 >> 3;
    iVar16 = 0;
    if (uVar15 != 0) {
      uVar15 = uVar15 + 1;
      uVar20 = uVar15 & 0x7ffffffffffffffe;
      iVar6 = 0;
      puVar5 = puVar10 + 1;
      uVar11 = uVar20;
      do {
        puVar1 = puVar5 + -1;
        uVar4 = *puVar5;
        puVar5 = puVar5 + 2;
        iVar8 = iVar18;
        if (uVar14 != *puVar1 + 1) {
          iVar8 = 0;
        }
        uVar7 = ~*(ulong *)(lVar12 + (ulong)*puVar1 * 8);
        uVar26 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar7 >> 0x10
                                                                                      )),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar7 >> 8)),POPCOUNT((char)uVar7))))))));
        uVar7 = ~*(ulong *)(lVar12 + (ulong)uVar4 * 8);
        uVar24 = NEON_uaddlv(uVar26,1);
        uVar27 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar7 >> 0x10
                                                                                      )),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar7 >> 8)),POPCOUNT((char)uVar7))))))));
        uVar25 = NEON_uaddlv(uVar27,1);
        iVar9 = iVar18;
        if (uVar14 != uVar4 + 1) {
          iVar9 = 0;
        }
        uVar11 = uVar11 - 2;
        iVar16 = ((int)CONCAT62((int6)((ulong)uVar26 >> 0x10),uVar24) - iVar8) + iVar16;
        iVar6 = ((int)CONCAT62((int6)((ulong)uVar27 >> 0x10),uVar25) - iVar9) + iVar6;
      } while (uVar11 != 0);
      iVar16 = iVar6 + iVar16;
      puVar10 = puVar10 + uVar20;
      if (uVar15 == uVar20) goto LAB_00988390;
    }
    do {
      puVar5 = puVar10 + 1;
      iVar6 = iVar18;
      if (uVar14 != *puVar10 + 1) {
        iVar6 = 0;
      }
      uVar15 = ~*(ulong *)(lVar12 + (ulong)*puVar10 * 8);
      uVar26 = CONCAT17(POPCOUNT((char)(uVar15 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar15 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar15 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar15 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar15 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar15 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar15
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar15)
                                                                             )))))));
      uVar24 = NEON_uaddlv(uVar26,1);
      iVar16 = ((int)CONCAT62((int6)((ulong)uVar26 >> 0x10),uVar24) - iVar6) + iVar16;
      puVar10 = puVar5;
    } while (puVar13 != puVar5);
  }
LAB_00988390:
  puVar10 = *(uint **)(param_1 + 0x6f8);
  puVar13 = *(uint **)(param_1 + 0x700);
  local_230 = (ulong)*(uint *)(param_1 + 0x72c);
  if (puVar10 == puVar13) {
    iVar18 = 0;
  }
  else {
    lVar12 = *(long *)(param_1 + 0x710);
    iVar6 = *(int *)(param_1 + 0x728);
    uVar15 = (ulong)((long)puVar13 + (-4 - (long)puVar10)) >> 2;
    uVar14 = *(long *)(param_1 + 0x718) - lVar12 >> 3;
    iVar18 = 0;
    if (uVar15 != 0) {
      uVar15 = uVar15 + 1;
      uVar20 = uVar15 & 0x7ffffffffffffffe;
      iVar8 = 0;
      puVar5 = puVar10 + 1;
      uVar11 = uVar20;
      do {
        puVar1 = puVar5 + -1;
        uVar4 = *puVar5;
        puVar5 = puVar5 + 2;
        iVar9 = iVar6;
        if (uVar14 != *puVar1 + 1) {
          iVar9 = 0;
        }
        uVar7 = ~*(ulong *)(lVar12 + (ulong)*puVar1 * 8);
        uVar26 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar7 >> 0x10
                                                                                      )),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar7 >> 8)),POPCOUNT((char)uVar7))))))));
        uVar7 = ~*(ulong *)(lVar12 + (ulong)uVar4 * 8);
        uVar24 = NEON_uaddlv(uVar26,1);
        uVar27 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar7 >> 0x10
                                                                                      )),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar7 >> 8)),POPCOUNT((char)uVar7))))))));
        uVar25 = NEON_uaddlv(uVar27,1);
        iVar21 = iVar6;
        if (uVar14 != uVar4 + 1) {
          iVar21 = 0;
        }
        uVar11 = uVar11 - 2;
        iVar18 = ((int)CONCAT62((int6)((ulong)uVar26 >> 0x10),uVar24) - iVar9) + iVar18;
        iVar8 = ((int)CONCAT62((int6)((ulong)uVar27 >> 0x10),uVar25) - iVar21) + iVar8;
      } while (uVar11 != 0);
      iVar18 = iVar8 + iVar18;
      puVar10 = puVar10 + uVar20;
      if (uVar15 == uVar20) goto LAB_009884a8;
    }
    do {
      puVar5 = puVar10 + 1;
      iVar8 = iVar6;
      if (uVar14 != *puVar10 + 1) {
        iVar8 = 0;
      }
      uVar15 = ~*(ulong *)(lVar12 + (ulong)*puVar10 * 8);
      uVar26 = CONCAT17(POPCOUNT((char)(uVar15 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar15 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar15 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar15 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar15 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar15 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar15
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar15)
                                                                             )))))));
      uVar24 = NEON_uaddlv(uVar26,1);
      iVar18 = ((int)CONCAT62((int6)((ulong)uVar26 >> 0x10),uVar24) - iVar8) + iVar18;
      puVar10 = puVar5;
    } while (puVar13 != puVar5);
  }
LAB_009884a8:
  puVar10 = *(uint **)(param_1 + 0x4d8);
  puVar13 = *(uint **)(param_1 + 0x4e0);
  local_1f0 = (ulong)*(uint *)(param_1 + 0x50c);
  if (puVar10 == puVar13) {
    iVar6 = 0;
  }
  else {
    lVar12 = *(long *)(param_1 + 0x4f0);
    iVar8 = *(int *)(param_1 + 0x508);
    uVar15 = (ulong)((long)puVar13 + (-4 - (long)puVar10)) >> 2;
    uVar14 = *(long *)(param_1 + 0x4f8) - lVar12 >> 3;
    iVar6 = 0;
    if (uVar15 != 0) {
      uVar15 = uVar15 + 1;
      uVar20 = uVar15 & 0x7ffffffffffffffe;
      iVar9 = 0;
      puVar5 = puVar10 + 1;
      uVar11 = uVar20;
      do {
        puVar1 = puVar5 + -1;
        uVar4 = *puVar5;
        puVar5 = puVar5 + 2;
        iVar21 = iVar8;
        if (uVar14 != *puVar1 + 1) {
          iVar21 = 0;
        }
        uVar7 = ~*(ulong *)(lVar12 + (ulong)*puVar1 * 8);
        uVar26 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar7 >> 0x10
                                                                                      )),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar7 >> 8)),POPCOUNT((char)uVar7))))))));
        uVar7 = ~*(ulong *)(lVar12 + (ulong)uVar4 * 8);
        uVar24 = NEON_uaddlv(uVar26,1);
        uVar27 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar7 >> 0x10
                                                                                      )),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar7 >> 8)),POPCOUNT((char)uVar7))))))));
        uVar25 = NEON_uaddlv(uVar27,1);
        iVar22 = iVar8;
        if (uVar14 != uVar4 + 1) {
          iVar22 = 0;
        }
        uVar11 = uVar11 - 2;
        iVar6 = ((int)CONCAT62((int6)((ulong)uVar26 >> 0x10),uVar24) - iVar21) + iVar6;
        iVar9 = ((int)CONCAT62((int6)((ulong)uVar27 >> 0x10),uVar25) - iVar22) + iVar9;
      } while (uVar11 != 0);
      iVar6 = iVar9 + iVar6;
      puVar10 = puVar10 + uVar20;
      if (uVar15 == uVar20) goto LAB_009885b8;
    }
    do {
      puVar5 = puVar10 + 1;
      iVar9 = iVar8;
      if (uVar14 != *puVar10 + 1) {
        iVar9 = 0;
      }
      uVar15 = ~*(ulong *)(lVar12 + (ulong)*puVar10 * 8);
      uVar26 = CONCAT17(POPCOUNT((char)(uVar15 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar15 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar15 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar15 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar15 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar15 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar15
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar15)
                                                                             )))))));
      uVar24 = NEON_uaddlv(uVar26,1);
      iVar6 = ((int)CONCAT62((int6)((ulong)uVar26 >> 0x10),uVar24) - iVar9) + iVar6;
      puVar10 = puVar5;
    } while (puVar13 != puVar5);
  }
LAB_009885b8:
  puVar10 = *(uint **)(param_1 + 0x3f8);
  puVar13 = *(uint **)(param_1 + 0x400);
  local_1b0 = (ulong)*(uint *)(param_1 + 0x42c);
  if (puVar10 == puVar13) {
    iVar8 = 0;
  }
  else {
    lVar12 = *(long *)(param_1 + 0x410);
    iVar9 = *(int *)(param_1 + 0x428);
    uVar15 = (ulong)((long)puVar13 + (-4 - (long)puVar10)) >> 2;
    uVar14 = *(long *)(param_1 + 0x418) - lVar12 >> 3;
    if (uVar15 == 0) {
      iVar8 = 0;
    }
    else {
      uVar15 = uVar15 + 1;
      uVar20 = uVar15 & 0x7ffffffffffffffe;
      iVar21 = 0;
      iVar8 = 0;
      puVar5 = puVar10 + 1;
      uVar11 = uVar20;
      do {
        puVar1 = puVar5 + -1;
        uVar4 = *puVar5;
        puVar5 = puVar5 + 2;
        iVar22 = iVar9;
        if (uVar14 != *puVar1 + 1) {
          iVar22 = 0;
        }
        uVar7 = ~*(ulong *)(lVar12 + (ulong)*puVar1 * 8);
        uVar26 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar7 >> 0x10
                                                                                      )),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar7 >> 8)),POPCOUNT((char)uVar7))))))));
        uVar7 = ~*(ulong *)(lVar12 + (ulong)uVar4 * 8);
        uVar24 = NEON_uaddlv(uVar26,1);
        uVar27 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar7 >> 0x10
                                                                                      )),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar7 >> 8)),POPCOUNT((char)uVar7))))))));
        uVar25 = NEON_uaddlv(uVar27,1);
        iVar23 = iVar9;
        if (uVar14 != uVar4 + 1) {
          iVar23 = 0;
        }
        uVar11 = uVar11 - 2;
        iVar21 = ((int)CONCAT62((int6)((ulong)uVar26 >> 0x10),uVar24) - iVar22) + iVar21;
        iVar8 = ((int)CONCAT62((int6)((ulong)uVar27 >> 0x10),uVar25) - iVar23) + iVar8;
      } while (uVar11 != 0);
      iVar8 = iVar8 + iVar21;
      puVar10 = puVar10 + uVar20;
      if (uVar15 == uVar20) goto LAB_009886d4;
    }
    do {
      puVar5 = puVar10 + 1;
      iVar21 = iVar9;
      if (uVar14 != *puVar10 + 1) {
        iVar21 = 0;
      }
      uVar15 = ~*(ulong *)(lVar12 + (ulong)*puVar10 * 8);
      uVar26 = CONCAT17(POPCOUNT((char)(uVar15 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar15 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar15 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar15 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar15 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar15 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar15
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar15)
                                                                             )))))));
      uVar24 = NEON_uaddlv(uVar26,1);
      iVar8 = ((int)CONCAT62((int6)((ulong)uVar26 >> 0x10),uVar24) - iVar21) + iVar8;
      puVar10 = puVar5;
    } while (puVar13 != puVar5);
  }
LAB_009886d4:
  local_170 = (ulong)*(uint *)(param_1 + 0x57c);
  puVar10 = *(uint **)(param_1 + 0x548);
  puVar13 = *(uint **)(param_1 + 0x550);
  if (puVar10 == puVar13) {
    iVar9 = 0;
  }
  else {
    lVar12 = *(long *)(param_1 + 0x560);
    iVar21 = *(int *)(param_1 + 0x578);
    uVar15 = (ulong)((long)puVar13 + (-4 - (long)puVar10)) >> 2;
    uVar14 = *(long *)(param_1 + 0x568) - lVar12 >> 3;
    if (uVar15 == 0) {
      iVar9 = 0;
    }
    else {
      uVar15 = uVar15 + 1;
      uVar20 = uVar15 & 0x7ffffffffffffffe;
      iVar22 = 0;
      iVar9 = 0;
      puVar5 = puVar10 + 1;
      uVar11 = uVar20;
      do {
        puVar1 = puVar5 + -1;
        uVar4 = *puVar5;
        puVar5 = puVar5 + 2;
        iVar23 = iVar21;
        if (uVar14 != *puVar1 + 1) {
          iVar23 = 0;
        }
        uVar7 = ~*(ulong *)(lVar12 + (ulong)*puVar1 * 8);
        uVar26 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar7 >> 0x10
                                                                                      )),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar7 >> 8)),POPCOUNT((char)uVar7))))))));
        uVar7 = ~*(ulong *)(lVar12 + (ulong)uVar4 * 8);
        uVar24 = NEON_uaddlv(uVar26,1);
        uVar27 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar7 >> 0x10
                                                                                      )),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar7 >> 8)),POPCOUNT((char)uVar7))))))));
        uVar25 = NEON_uaddlv(uVar27,1);
        iVar2 = iVar21;
        if (uVar14 != uVar4 + 1) {
          iVar2 = 0;
        }
        uVar11 = uVar11 - 2;
        iVar22 = ((int)CONCAT62((int6)((ulong)uVar26 >> 0x10),uVar24) - iVar23) + iVar22;
        iVar9 = ((int)CONCAT62((int6)((ulong)uVar27 >> 0x10),uVar25) - iVar2) + iVar9;
      } while (uVar11 != 0);
      iVar9 = iVar9 + iVar22;
      puVar10 = puVar10 + uVar20;
      if (uVar15 == uVar20) goto LAB_00988854;
    }
    do {
      puVar5 = puVar10 + 1;
      iVar22 = iVar21;
      if (uVar14 != *puVar10 + 1) {
        iVar22 = 0;
      }
      uVar15 = ~*(ulong *)(lVar12 + (ulong)*puVar10 * 8);
      uVar26 = CONCAT17(POPCOUNT((char)(uVar15 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar15 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar15 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar15 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar15 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar15 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar15
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar15)
                                                                             )))))));
      uVar24 = NEON_uaddlv(uVar26,1);
      iVar9 = ((int)CONCAT62((int6)((ulong)uVar26 >> 0x10),uVar24) - iVar22) + iVar9;
      puVar10 = puVar5;
    } while (puVar13 != puVar5);
  }
LAB_00988854:
  puVar10 = *(uint **)(param_1 + 200);
  puVar13 = *(uint **)(param_1 + 0xd0);
  local_f0 = (ulong)*(uint *)(param_1 + 0xfc);
  if (puVar10 == puVar13) {
    iVar21 = 0;
  }
  else {
    lVar12 = *(long *)(param_1 + 0xe0);
    iVar22 = *(int *)(param_1 + 0xf8);
    uVar15 = (ulong)((long)puVar13 + (-4 - (long)puVar10)) >> 2;
    uVar14 = *(long *)(param_1 + 0xe8) - lVar12 >> 3;
    if (uVar15 == 0) {
      iVar21 = 0;
    }
    else {
      uVar15 = uVar15 + 1;
      uVar20 = uVar15 & 0x7ffffffffffffffe;
      iVar23 = 0;
      iVar21 = 0;
      puVar5 = puVar10 + 1;
      uVar11 = uVar20;
      do {
        puVar1 = puVar5 + -1;
        uVar4 = *puVar5;
        puVar5 = puVar5 + 2;
        iVar2 = iVar22;
        if (uVar14 != *puVar1 + 1) {
          iVar2 = 0;
        }
        uVar7 = ~*(ulong *)(lVar12 + (ulong)*puVar1 * 8);
        uVar26 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar7 >> 0x10
                                                                                      )),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar7 >> 8)),POPCOUNT((char)uVar7))))))));
        uVar7 = ~*(ulong *)(lVar12 + (ulong)uVar4 * 8);
        uVar24 = NEON_uaddlv(uVar26,1);
        uVar27 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar7 >> 0x10
                                                                                      )),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar7 >> 8)),POPCOUNT((char)uVar7))))))));
        uVar25 = NEON_uaddlv(uVar27,1);
        iVar3 = iVar22;
        if (uVar14 != uVar4 + 1) {
          iVar3 = 0;
        }
        uVar11 = uVar11 - 2;
        iVar23 = ((int)CONCAT62((int6)((ulong)uVar26 >> 0x10),uVar24) - iVar2) + iVar23;
        iVar21 = ((int)CONCAT62((int6)((ulong)uVar27 >> 0x10),uVar25) - iVar3) + iVar21;
      } while (uVar11 != 0);
      iVar21 = iVar21 + iVar23;
      puVar10 = puVar10 + uVar20;
      if (uVar15 == uVar20) goto LAB_009889d0;
    }
    do {
      puVar5 = puVar10 + 1;
      iVar23 = iVar22;
      if (uVar14 != *puVar10 + 1) {
        iVar23 = 0;
      }
      uVar15 = ~*(ulong *)(lVar12 + (ulong)*puVar10 * 8);
      uVar26 = CONCAT17(POPCOUNT((char)(uVar15 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar15 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar15 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar15 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar15 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar15 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar15
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar15)
                                                                             )))))));
      uVar24 = NEON_uaddlv(uVar26,1);
      iVar21 = ((int)CONCAT62((int6)((ulong)uVar26 >> 0x10),uVar24) - iVar23) + iVar21;
      puVar10 = puVar5;
    } while (puVar13 != puVar5);
  }
LAB_009889d0:
  local_3b0[0] = (long)(int)(*(uint *)(param_1 + 0x21c) - iVar17);
  local_210 = (long)(int)(*(uint *)(param_1 + 0x50c) - iVar6);
  puVar10 = *(uint **)(param_1 + 8);
  puVar13 = *(uint **)(param_1 + 0x10);
  local_b0 = (ulong)*(uint *)(param_1 + 0x3c);
  local_370 = (long)(int)(*(uint *)(param_1 + 0x2ec) - iVar19);
  local_310 = (long)(int)(*(uint *)(param_1 + 0x62c) - iVar16);
  local_290 = (long)(int)(*(uint *)(param_1 + 0x72c) - iVar18);
  local_1d0 = (long)(int)(*(uint *)(param_1 + 0x42c) - iVar8);
  local_190 = (long)(int)(*(uint *)(param_1 + 0x57c) - iVar9);
  local_150 = (long)(int)(*(uint *)(param_1 + 0xfc) - iVar21);
  if (puVar10 == puVar13) {
    iVar17 = 0;
  }
  else {
    lVar12 = *(long *)(param_1 + 0x20);
    iVar19 = *(int *)(param_1 + 0x38);
    uVar15 = (ulong)((long)puVar13 + (-4 - (long)puVar10)) >> 2;
    uVar14 = *(long *)(param_1 + 0x28) - lVar12 >> 3;
    if (uVar15 == 0) {
      iVar17 = 0;
    }
    else {
      uVar15 = uVar15 + 1;
      uVar20 = uVar15 & 0x7ffffffffffffffe;
      iVar16 = 0;
      iVar17 = 0;
      puVar5 = puVar10 + 1;
      uVar11 = uVar20;
      do {
        puVar1 = puVar5 + -1;
        uVar4 = *puVar5;
        puVar5 = puVar5 + 2;
        iVar18 = iVar19;
        if (uVar14 != *puVar1 + 1) {
          iVar18 = 0;
        }
        uVar7 = ~*(ulong *)(lVar12 + (ulong)*puVar1 * 8);
        uVar26 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar7 >> 0x10
                                                                                      )),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar7 >> 8)),POPCOUNT((char)uVar7))))))));
        uVar7 = ~*(ulong *)(lVar12 + (ulong)uVar4 * 8);
        uVar24 = NEON_uaddlv(uVar26,1);
        uVar27 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar7 >> 0x10
                                                                                      )),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar7 >> 8)),POPCOUNT((char)uVar7))))))));
        uVar25 = NEON_uaddlv(uVar27,1);
        iVar6 = iVar19;
        if (uVar14 != uVar4 + 1) {
          iVar6 = 0;
        }
        uVar11 = uVar11 - 2;
        iVar16 = ((int)CONCAT62((int6)((ulong)uVar26 >> 0x10),uVar24) - iVar18) + iVar16;
        iVar17 = ((int)CONCAT62((int6)((ulong)uVar27 >> 0x10),uVar25) - iVar6) + iVar17;
      } while (uVar11 != 0);
      iVar17 = iVar17 + iVar16;
      puVar10 = puVar10 + uVar20;
      if (uVar15 == uVar20) goto LAB_00988b2c;
    }
    do {
      puVar5 = puVar10 + 1;
      iVar16 = iVar19;
      if (uVar14 != *puVar10 + 1) {
        iVar16 = 0;
      }
      uVar15 = ~*(ulong *)(lVar12 + (ulong)*puVar10 * 8);
      uVar26 = CONCAT17(POPCOUNT((char)(uVar15 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar15 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar15 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar15 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar15 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar15 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar15
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar15)
                                                                             )))))));
      uVar24 = NEON_uaddlv(uVar26,1);
      iVar17 = ((int)CONCAT62((int6)((ulong)uVar26 >> 0x10),uVar24) - iVar16) + iVar17;
      puVar10 = puVar5;
    } while (puVar13 != puVar5);
  }
LAB_00988b2c:
  local_d0 = (long)(int)(*(uint *)(param_1 + 0x3c) - iVar17);
  local_2f0 = *local_3c8;
  local_270 = local_3c8[1];
  local_2d0 = local_3c8[6];
  local_250 = local_3c8[7];
  local_130 = local_3c8[2];
  local_110 = local_3c8[8];
  local_3a0 = 4;
  local_380 = 4;
  local_360 = 4;
  local_340 = 4;
  local_320 = 4;
  local_300 = 4;
  local_2e0 = 4;
  local_2c0 = 4;
  local_2a0 = 4;
  local_280 = 4;
  local_260 = 4;
  local_240 = 4;
  local_220 = 4;
  local_200 = 4;
  local_1e0 = 4;
  local_1c0 = 4;
  local_1a0 = 4;
  local_180 = 4;
  local_160 = 4;
  local_140 = 4;
  local_120 = 4;
  local_100 = 4;
  local_e0 = 4;
  local_c0 = 4;
  local_a0 = 4;
  local_78 = *(undefined8 *)(param_3 + 0x10);
  local_88[0] = PTR_DAT_01997928 + 0x10;
                    /* try { // try from 00988c40 to 00988c63 has its CatchHandler @ 00988cac */
  local_70 = local_78;
  local_68 = param_3;
  FUN_0068fde8(local_88,
               "Keyrigs {}/{}, GraphNodes {}/{}, L1 Nodes {}, MapPoint {}(BA {},VIO {})/{}, PointResiduals {}(BA {},VIO {})/{}, MargEnergyEdges {}/{}, EnergyEdges {}/{}, ImagePatch {}/{}, Descriptors {}(BA {},VIO {})/{}, Anchors {}/{}\n"
               ,0xdb,0x8000000000000019,local_3b0,0);
                    /* try { // try from 00988c68 to 00988c77 has its CatchHandler @ 00988ca8 */
  FUN_009874fc(param_1,*param_2,param_2[1],param_3,param_4 & 1);
  if (local_3c8 != (undefined8 *)0x0) {
    local_3c0 = local_3c8;
    free(local_3c8);
  }
  return;
}


// ==== 00988cc8  FUN_00988cc8  size=1780

void FUN_00988cc8(long *param_1,long *param_2,int *param_3,ulong param_4)

{
  int *piVar1;
  uint *puVar2;
  long *plVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  bool bVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint *puVar12;
  long lVar13;
  long *plVar14;
  ulong uVar15;
  code *pcVar16;
  ulong uVar17;
  long *plVar18;
  uint *puVar19;
  long *plVar20;
  ulong uVar21;
  ulong uVar22;
  uint *puVar23;
  int iVar24;
  ulong uVar25;
  long *__ptr;
  long *plVar26;
  undefined2 uVar27;
  undefined2 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 local_1a0;
  undefined8 local_198;
  uint local_190 [8];
  long alStack_170 [4];
  long *local_150;
  uint local_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  long local_130;
  uint *local_120 [4];
  uint **local_100;
  undefined1 local_f0 [8];
  undefined4 local_e8;
  long local_e0;
  long alStack_d0 [4];
  long *local_b0;
  long local_a0 [4];
  long *local_80;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar12 = (uint *)param_2[1];
  puVar19 = (uint *)param_2[2];
  if (puVar12 == puVar19) {
    iVar9 = 0;
  }
  else {
    lVar13 = param_2[4];
    iVar11 = (int)param_2[7];
    uVar22 = (ulong)((long)puVar19 + (-4 - (long)puVar12)) >> 2;
    uVar21 = param_2[5] - lVar13 >> 3;
    iVar9 = 0;
    if (uVar22 == 0) goto LAB_00988dd4;
    uVar22 = uVar22 + 1;
    uVar25 = uVar22 & 0x7ffffffffffffffe;
    iVar24 = 0;
    puVar23 = puVar12 + uVar25;
    puVar12 = puVar12 + 1;
    uVar17 = uVar25;
    do {
      puVar2 = puVar12 + -1;
      uVar10 = *puVar12;
      puVar12 = puVar12 + 2;
      iVar4 = iVar11;
      if (uVar21 != *puVar2 + 1) {
        iVar4 = 0;
      }
      uVar15 = ~*(ulong *)(lVar13 + (ulong)*puVar2 * 8);
      uVar29 = CONCAT17(POPCOUNT((char)(uVar15 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar15 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar15 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar15 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar15 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar15 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar15
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar15)
                                                                             )))))));
      uVar15 = ~*(ulong *)(lVar13 + (ulong)uVar10 * 8);
      uVar27 = NEON_uaddlv(uVar29,1);
      uVar30 = CONCAT17(POPCOUNT((char)(uVar15 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar15 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar15 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar15 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar15 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar15 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar15
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar15)
                                                                             )))))));
      uVar28 = NEON_uaddlv(uVar30,1);
      iVar5 = iVar11;
      if (uVar21 != uVar10 + 1) {
        iVar5 = 0;
      }
      uVar17 = uVar17 - 2;
      iVar9 = ((int)CONCAT62((int6)((ulong)uVar29 >> 0x10),uVar27) - iVar4) + iVar9;
      iVar24 = ((int)CONCAT62((int6)((ulong)uVar30 >> 0x10),uVar28) - iVar5) + iVar24;
    } while (uVar17 != 0);
    bVar7 = uVar22 == uVar25;
    while (iVar9 = iVar24 + iVar9, puVar12 = puVar23, !bVar7) {
LAB_00988dd4:
      puVar23 = puVar12 + 1;
      iVar24 = iVar11;
      if (uVar21 != *puVar12 + 1) {
        iVar24 = 0;
      }
      uVar22 = ~*(ulong *)(lVar13 + (ulong)*puVar12 * 8);
      uVar29 = CONCAT17(POPCOUNT((char)(uVar22 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar22 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar22 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar22 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar22 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar22 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar22
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar22)
                                                                             )))))));
      uVar27 = NEON_uaddlv(uVar29,1);
      iVar24 = (int)CONCAT62((int6)((ulong)uVar29 >> 0x10),uVar27) - iVar24;
      bVar7 = puVar19 == puVar23;
    }
  }
  iVar9 = *(int *)((long)param_2 + 0x3c) - iVar9;
  if (iVar9 != 0) {
    if (iVar9 < 0) {
                    /* try { // try from 00989398 to 009893a3 has its CatchHandler @ 009893cc */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 00988e20 to 00988e23 has its CatchHandler @ 009893cc */
    lVar13 = FUN_0068b3fc((long)iVar9 << 3);
    *param_1 = lVar13;
    param_1[1] = lVar13;
    param_1[2] = lVar13 + (long)iVar9 * 8;
  }
                    /* try { // try from 00988e34 to 00988e87 has its CatchHandler @ 009893dc */
  uVar8 = FUN_016deb68(param_2[0xc]);
  plVar14 = (long *)param_2[0x12];
  lVar13 = param_2[0xc];
  if (plVar14 == (long *)0x0) {
    local_120[0] = (uint *)0x0;
  }
  else if (param_2 + 0xe == plVar14) {
    local_120[0] = &local_140;
    (**(code **)(*plVar14 + 0x18))(plVar14,&local_140);
  }
  else {
    local_120[0] = (uint *)(**(code **)(*plVar14 + 0x10))();
  }
  FUN_007da144(local_f0,uVar8,lVar13,&local_140);
  if (&local_140 == local_120[0]) {
    pcVar16 = *(code **)(*(long *)local_120[0] + 0x20);
LAB_00988ec4:
    (*pcVar16)();
  }
  else if (local_120[0] != (uint *)0x0) {
    pcVar16 = *(code **)(*(long *)local_120[0] + 0x28);
    goto LAB_00988ec4;
  }
  local_140 = local_f0._0_4_;
  uStack_13c = local_f0._4_4_;
  local_138 = local_e8;
  local_130 = local_e0;
  if (local_b0 == (long *)0x0) {
    local_100 = (uint **)0x0;
  }
  else if (alStack_d0 == local_b0) {
    local_100 = local_120;
    (**(code **)(*local_b0 + 0x18))();
  }
  else {
                    /* try { // try from 00988f00 to 00988f2b has its CatchHandler @ 009893c8 */
    local_100 = (uint **)(**(code **)(*local_b0 + 0x10))();
  }
  uVar8 = *(undefined4 *)(local_e0 + 0x34);
  if (local_b0 == (long *)0x0) {
    local_80 = (long *)0x0;
  }
  else if (alStack_d0 == local_b0) {
    local_80 = local_a0;
    (**(code **)(*local_b0 + 0x18))(local_b0,local_a0);
  }
  else {
                    /* try { // try from 00988f54 to 00988f7f has its CatchHandler @ 009893c4 */
    local_80 = (long *)(**(code **)(*local_b0 + 0x10))();
  }
  FUN_007da144(local_190,uVar8,local_e0,local_a0);
  if (local_a0 == local_80) {
    pcVar16 = *(code **)(*local_80 + 0x20);
LAB_00988fbc:
    (*pcVar16)();
  }
  else if (local_80 != (long *)0x0) {
    pcVar16 = *(code **)(*local_80 + 0x28);
    goto LAB_00988fbc;
  }
  if (local_140 != local_190[0]) {
    plVar14 = param_2 + 0x3c;
    plVar3 = param_2 + 0x56;
    do {
      local_a0[0] = CONCAT44(local_138,uStack_13c);
                    /* try { // try from 0098902c to 00989037 has its CatchHandler @ 009893f4 */
                    /* try { // try from 00989054 to 0098905f has its CatchHandler @ 009893f0 */
      if (((param_4 & 1) == 0) ||
         ((iVar9 = (**(code **)(*param_2 + 0x30))(param_2,local_a0),
          *(char *)(param_2[0x14] + (long)iVar9 * 0xd0 + 0xc0) != '\0' &&
          (iVar9 = (**(code **)(*param_2 + 0x30))(param_2,local_a0),
          *(char *)(param_2[0x14] + (long)iVar9 * 0xd0 + 0xc1) != '\0')))) {
                    /* try { // try from 0098907c to 00989087 has its CatchHandler @ 009893fc */
        iVar9 = (**(code **)(*param_2 + 0x30))(param_2,local_a0);
        local_198 = *(undefined8 *)(param_2[0x14] + (long)iVar9 * 0xd0 + 0x80);
                    /* try { // try from 009890a4 to 009890af has its CatchHandler @ 00989400 */
        uVar22 = (**(code **)(param_2[0x3c] + 0x30))(plVar14,&local_198);
        uVar10 = (uint)uVar22;
        if ((-1 < (int)uVar10) &&
           ((uVar10 < *(uint *)((long)param_2 + 0x21c) &&
            ((*(ulong *)(param_2[0x40] + (ulong)(uVar10 >> 6) * 8) >> (uVar22 & 0x3f) & 1) != 0))))
        {
          if (*(int *)(param_2[0x44] + (long)(int)local_198 * 4) == local_198._4_4_) {
                    /* try { // try from 009890f4 to 009890ff has its CatchHandler @ 009893ec */
            iVar9 = (**(code **)(*plVar14 + 0x30))(plVar14,&local_198);
            local_1a0 = *(undefined8 *)(param_2[0x52] + (long)iVar9 * 0x150 + 0x70);
            iVar9 = (int)local_1a0;
            while (iVar9 != -1) {
                    /* try { // try from 00989128 to 00989133 has its CatchHandler @ 00989408 */
              iVar9 = (**(code **)(*plVar3 + 0x30))(plVar3,&local_1a0);
              iVar9 = *(int *)(param_2[0x6c] + (long)iVar9 * 0xc0 + 0x90);
                    /* try { // try from 0098914c to 00989157 has its CatchHandler @ 0098940c */
              iVar11 = (**(code **)(*plVar3 + 0x30))(plVar3,param_3);
              if (*(int *)(param_2[0x6c] + (long)iVar11 * 0xc0 + 0x90) < iVar9) break;
              if (((int)local_1a0 == *param_3) && (local_1a0._4_4_ == param_3[1])) {
                __ptr = (long *)param_1[1];
                if (__ptr == (long *)param_1[2]) {
                  plVar26 = (long *)*param_1;
                  uVar21 = (long)__ptr - (long)plVar26 >> 3;
                  uVar22 = uVar21 + 1;
                  if (uVar22 >> 0x3d != 0) {
                    /* try { // try from 009893a4 to 009893b7 has its CatchHandler @ 009893c0 */
                    /* WARNING: Subroutine does not return */
                    FUN_01914ba8(param_1);
                  }
                  uVar17 = (long)__ptr - (long)plVar26 >> 2;
                  if (uVar22 <= uVar17) {
                    uVar22 = uVar17;
                  }
                  if (0xffffffffffffffe < uVar21) {
                    uVar22 = 0x1fffffffffffffff;
                  }
                  if (uVar22 == 0) {
                    lVar13 = 0;
                  }
                  else {
                    if (uVar22 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_0068f970(
                                  "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                  );
                    }
                    /* try { // try from 00989238 to 0098923b has its CatchHandler @ 009893bc */
                    lVar13 = FUN_0068b3fc(uVar22 << 3);
                  }
                  plVar20 = (long *)(lVar13 + uVar21 * 8);
                  plVar18 = plVar20 + 1;
                  *plVar20 = local_a0[0];
                  if (__ptr != plVar26) {
                    do {
                      __ptr = __ptr + -1;
                      plVar20 = plVar20 + -1;
                      *plVar20 = *__ptr;
                      *__ptr = -1;
                    } while (plVar26 != __ptr);
                    __ptr = (long *)*param_1;
                  }
                  *param_1 = (long)plVar20;
                  param_1[1] = (long)plVar18;
                  param_1[2] = lVar13 + uVar22 * 8;
                  if (__ptr != (long *)0x0) {
                    free(__ptr);
                  }
                }
                else {
                  *__ptr = local_a0[0];
                  param_1[1] = (long)(__ptr + 1);
                }
                break;
              }
                    /* try { // try from 00989198 to 009891a3 has its CatchHandler @ 00989404 */
              iVar9 = (**(code **)(*plVar3 + 0x30))(plVar3,&local_1a0);
              piVar1 = (int *)(param_2[0x6c] + (long)iVar9 * 0xc0 + 0x80);
              local_1a0 = *(undefined8 *)piVar1;
              iVar9 = *piVar1;
            }
          }
        }
      }
                    /* try { // try from 009892ac to 009892e7 has its CatchHandler @ 00989410 */
      local_140 = FUN_016debec(local_130,local_140);
      if (local_140 < *(uint *)(local_130 + 0x34)) {
        local_198 = CONCAT44(local_198._4_4_,local_140);
        if (local_100 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00989394 to 00989397 has its CatchHandler @ 009893f8 */
          FUN_0069f780();
        }
        (**(code **)(*local_100 + 0xc))(local_a0,local_100,&local_198);
        uStack_13c = (undefined4)local_a0[0];
        local_138 = (undefined4)((ulong)local_a0[0] >> 0x20);
      }
    } while (local_140 != local_190[0]);
  }
  if (alStack_170 == local_150) {
    pcVar16 = *(code **)(*local_150 + 0x20);
LAB_00989300:
    (*pcVar16)();
  }
  else if (local_150 != (long *)0x0) {
    pcVar16 = *(code **)(*local_150 + 0x28);
    goto LAB_00989300;
  }
  if (local_120 == local_100) {
    pcVar16 = *(code **)(*local_100 + 8);
LAB_00989330:
    (*pcVar16)();
  }
  else if (local_100 != (uint **)0x0) {
    pcVar16 = *(code **)(*local_100 + 10);
    goto LAB_00989330;
  }
  if (alStack_d0 == local_b0) {
    pcVar16 = *(code **)(*local_b0 + 0x20);
  }
  else {
    if (local_b0 == (long *)0x0) goto LAB_00989364;
    pcVar16 = *(code **)(*local_b0 + 0x28);
  }
  (*pcVar16)();
LAB_00989364:
  if (*(long *)(lVar6 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 009894cc  FUN_009894cc  size=1324

void FUN_009894cc(long param_1,int *param_2)

{
  ulong uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [12];
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  int *piVar13;
  undefined8 *puVar14;
  ulong uVar15;
  long lVar16;
  int *piVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined1 auVar25 [16];
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined8 *local_108;
  undefined8 *local_100;
  undefined8 *local_f8;
  undefined8 *local_f0;
  undefined8 *local_e8;
  undefined8 *local_e0;
  undefined8 *local_d8;
  undefined8 *local_d0;
  undefined8 *local_c8;
  undefined1 auStack_c0 [56];
  long local_88;
  
  lVar2 = tpidr_el0;
  local_88 = *(long *)(lVar2 + 0x28);
  local_d8 = (undefined8 *)0x0;
  local_d0 = (undefined8 *)0x0;
  local_c8 = (undefined8 *)0x0;
  local_f0 = (undefined8 *)0x0;
  local_e8 = (undefined8 *)0x0;
  local_e0 = (undefined8 *)0x0;
  local_108 = (undefined8 *)0x0;
  local_100 = (undefined8 *)0x0;
  local_f8 = (undefined8 *)0x0;
  piVar13 = *(int **)(param_1 + 400);
  piVar17 = *(int **)(param_1 + 0x198);
  lVar16 = (long)piVar17 - (long)piVar13;
  puVar7 = local_108;
  if (lVar16 != 0) {
    uVar15 = lVar16 >> 3;
    if (uVar15 >> 0x3b != 0) {
                    /* try { // try from 009899dc to 009899f3 has its CatchHandler @ 00989a00 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 00989538 to 00989553 has its CatchHandler @ 00989a00 */
    local_d8 = (undefined8 *)FUN_0068b3fc(lVar16 * 4);
    local_c8 = local_d8 + uVar15 * 4;
    local_d0 = local_d8;
    if (lVar16 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    puVar7 = (undefined8 *)FUN_0068b3fc(lVar16);
    local_f8 = puVar7 + uVar15;
  }
  local_100 = puVar7;
  local_108 = local_100;
  if (piVar17 == piVar13) {
LAB_0098994c:
    if (local_108 != (undefined8 *)0x0) {
      local_100 = local_108;
      free(local_108);
    }
    if (local_f0 != (undefined8 *)0x0) {
      local_e8 = local_f0;
      free(local_f0);
    }
    if (local_d8 != (undefined8 *)0x0) {
      local_d0 = local_d8;
      free(local_d8);
    }
    if (*(long *)(lVar2 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  uVar15 = 0;
  piVar17 = piVar13;
  if (local_100 == local_f8) goto LAB_009895a4;
LAB_00989594:
  *local_100 = *(undefined8 *)piVar13;
  local_100 = local_100 + 1;
  do {
    puVar14 = local_d0;
    puVar11 = local_d8;
    lVar16 = *(long *)(param_1 + 0x1c0);
    puVar7 = (undefined8 *)(lVar16 + uVar15 * 0x20);
    if (local_d0 == local_c8) {
      uVar12 = (long)local_d0 - (long)local_d8 >> 5;
      uVar1 = uVar12 + 1;
      if (uVar1 >> 0x3b != 0) {
                    /* try { // try from 009899b4 to 009899c7 has its CatchHandler @ 00989a0c */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(&local_d8);
      }
      uVar9 = (long)local_d0 - (long)local_d8 >> 4;
      if (uVar1 <= uVar9) {
        uVar1 = uVar9;
      }
      if (0x3fffffffffffffe < uVar12) {
        uVar1 = 0x7ffffffffffffff;
      }
      if (uVar1 == 0) {
        lVar8 = 0;
      }
      else {
        if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
        lVar8 = FUN_0068b3fc(uVar1 << 5);
      }
      uVar10 = *puVar7;
      local_d0 = (undefined8 *)(lVar8 + uVar12 * 0x20);
      lVar16 = lVar16 + uVar15 * 0x20;
      local_d0[1] = puVar7[1];
      *local_d0 = uVar10;
      uVar10 = *(undefined8 *)(lVar16 + 0x10);
      *(undefined4 *)(local_d0 + 3) = *(undefined4 *)(lVar16 + 0x18);
      local_d0[2] = uVar10;
      puVar7 = local_d0;
      puVar6 = puVar14;
      for (; puVar14 != puVar11; puVar14 = puVar14 + -4) {
        uVar10 = puVar14[-4];
        puVar7[-3] = puVar14[-3];
        puVar7[-4] = uVar10;
        uVar10 = puVar14[-2];
        *(undefined4 *)(puVar7 + -1) = *(undefined4 *)(puVar14 + -1);
        puVar7[-2] = uVar10;
        puVar7 = puVar7 + -4;
        puVar6 = local_d8;
      }
      local_c8 = (undefined8 *)(lVar8 + uVar1 * 0x20);
      local_d0 = local_d0 + 4;
      local_d8 = puVar7;
      if (puVar6 != (undefined8 *)0x0) {
        free(puVar6);
      }
    }
    else {
      uVar10 = *puVar7;
      local_d0[1] = puVar7[1];
      *local_d0 = uVar10;
      uVar10 = puVar7[2];
      *(undefined4 *)(local_d0 + 3) = *(undefined4 *)(puVar7 + 3);
      local_d0[2] = uVar10;
      local_d0 = local_d0 + 4;
    }
    puVar7 = local_e8;
    puVar14 = local_f0;
    if (-1 < *param_2) {
      lVar16 = *(long *)(param_2 + 10);
      lVar8 = *(long *)(param_2 + 0xc);
      if (lVar16 == lVar8) {
LAB_009896f8:
        if (lVar16 != lVar8) {
          auVar5 = *(undefined1 (*) [12])(lVar16 + 0x20);
          fVar18 = (float)*(double *)(lVar16 + 0x10);
          fVar20 = (float)*(double *)(lVar16 + 0x18);
          auVar25._12_4_ = (int)((ulong)*(double *)(lVar16 + 0x28) >> 0x20);
          auVar25._0_12_ = auVar5;
          fVar22 = (float)auVar5._0_8_;
          fVar19 = *(float *)(local_d0 + -4);
          fVar28 = *(float *)((long)local_d0 + -0x1c);
          fVar30 = *(float *)(local_d0 + -3);
          fVar23 = *(float *)((long)local_d0 + -0x14);
          fVar22 = SQRT(fVar18 * fVar18 + fVar20 * fVar20 +
                        fVar22 * fVar22 + (float)auVar25._8_8_ * (float)auVar25._8_8_);
          fVar18 = fVar18 / fVar22;
          fVar20 = fVar20 / fVar22;
          fVar31 = (float)*(double *)*(undefined1 (*) [12])(lVar16 + 0x20) / fVar22;
          fVar22 = (float)*(double *)(lVar16 + 0x28) / fVar22;
          fVar32 = (float)*(double *)(lVar16 + 0x30);
          fVar26 = (float)*(double *)(lVar16 + 0x38);
          fVar29 = (float)*(double *)(lVar16 + 0x40);
          fVar35 = fVar19 * fVar26 - fVar28 * fVar32;
          fVar33 = fVar28 * fVar29 - fVar30 * fVar26;
          fVar34 = fVar30 * fVar32 - fVar19 * fVar29;
          fVar35 = fVar35 + fVar35;
          fVar33 = fVar33 + fVar33;
          fVar34 = fVar34 + fVar34;
          fVar24 = ((fVar23 * fVar22 - fVar19 * fVar18) - fVar28 * fVar20) - fVar30 * fVar31;
          fVar21 = (fVar23 * fVar18 + fVar19 * fVar22 + fVar28 * fVar31) - fVar30 * fVar20;
          fVar27 = (fVar23 * fVar20 + fVar28 * fVar22 + fVar30 * fVar18) - fVar19 * fVar31;
          fVar31 = (fVar30 * fVar22 + fVar23 * fVar31 + fVar19 * fVar20) - fVar28 * fVar18;
          fVar22 = *(float *)((long)local_d0 + -0xc) +
                   fVar23 + fVar34 * fVar26 + (fVar30 * fVar33 - fVar19 * fVar35);
          fVar18 = fVar21 * fVar21;
          fVar20 = fVar27 * fVar27;
          auVar3._4_4_ = fVar20;
          auVar3._0_4_ = fVar18;
          auVar3._8_4_ = fVar31 * fVar31;
          auVar3._12_4_ = fVar24 * fVar24;
          auVar4._4_4_ = fVar20;
          auVar4._0_4_ = fVar18;
          auVar4._8_4_ = fVar31 * fVar31;
          auVar4._12_4_ = fVar24 * fVar24;
          auVar25 = NEON_ext(auVar3,auVar4,8,1);
          fVar18 = SQRT(fVar18 + fVar20 + auVar25._0_4_ + auVar25._4_4_);
          fVar20 = *(float *)(local_d0 + -2) +
                   fVar23 + fVar33 * fVar32 + (fVar28 * fVar35 - fVar30 * fVar34);
          fVar19 = *(float *)(local_d0 + -1) +
                   fVar23 + fVar35 * fVar29 + (fVar19 * fVar34 - fVar28 * fVar33);
          if (local_e8 < local_e0) {
            local_e8[1] = CONCAT44(fVar24 / fVar18,fVar31 / fVar18);
            *local_e8 = CONCAT44(fVar27 / fVar18,fVar21 / fVar18);
            *(float *)(local_e8 + 2) = fVar20;
            *(float *)((long)local_e8 + 0x14) = fVar22;
            *(float *)(local_e8 + 3) = fVar19;
            local_e8 = local_e8 + 4;
          }
          else {
            lVar16 = (long)local_e8 - (long)local_f0 >> 5;
            uVar1 = lVar16 + 1;
            if (uVar1 >> 0x3b != 0) {
                    /* try { // try from 009899c8 to 009899db has its CatchHandler @ 00989a04 */
                    /* WARNING: Subroutine does not return */
              FUN_01914ba8(&local_f0);
            }
            uVar12 = (long)local_e0 - (long)local_f0 >> 4;
            if (uVar1 <= uVar12) {
              uVar1 = uVar12;
            }
            if (0x3fffffffffffffe < (ulong)((long)local_e0 - (long)local_f0 >> 5)) {
              uVar1 = 0x7ffffffffffffff;
            }
            if (uVar1 == 0) {
              lVar8 = 0;
            }
            else {
              if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                            );
              }
                    /* try { // try from 00989890 to 00989893 has its CatchHandler @ 009899fc */
              lVar8 = FUN_0068b3fc(uVar1 << 5);
            }
            local_e8 = (undefined8 *)(lVar8 + lVar16 * 0x20);
            local_e8[1] = CONCAT44(fVar24 / fVar18,fVar31 / fVar18);
            *local_e8 = CONCAT44(fVar27 / fVar18,fVar21 / fVar18);
            *(float *)(local_e8 + 2) = fVar20;
            *(float *)((long)local_e8 + 0x14) = fVar22;
            *(float *)(local_e8 + 3) = fVar19;
            puVar11 = local_e8;
            puVar6 = puVar7;
            for (; puVar7 != puVar14; puVar7 = puVar7 + -4) {
              uVar10 = puVar7[-4];
              puVar11[-3] = puVar7[-3];
              puVar11[-4] = uVar10;
              uVar10 = puVar7[-2];
              *(undefined4 *)(puVar11 + -1) = *(undefined4 *)(puVar7 + -1);
              puVar11[-2] = uVar10;
              puVar11 = puVar11 + -4;
              puVar6 = local_f0;
            }
            local_e0 = (undefined8 *)(lVar8 + uVar1 * 0x20);
            local_e8 = local_e8 + 4;
            local_f0 = puVar11;
            if (puVar6 != (undefined8 *)0x0) {
              free(puVar6);
            }
          }
        }
      }
      else {
        do {
          if ((*(int *)(lVar16 + 0x70) == *piVar13) &&
             (*(int *)(lVar16 + 0x74) == piVar17[uVar15 * 2 + 1])) goto LAB_009896f8;
          lVar16 = lVar16 + 0x90;
        } while (lVar8 != lVar16);
      }
    }
    piVar17 = *(int **)(param_1 + 400);
    uVar15 = uVar15 + 1;
    if ((ulong)(*(long *)(param_1 + 0x198) - (long)piVar17 >> 3) <= uVar15) {
      if (local_f0 != local_e8) {
                    /* try { // try from 0098993c to 0098994b has its CatchHandler @ 009899f8 */
        FUN_00750fa8(auStack_c0,&local_f0,0x14);
      }
      goto LAB_0098994c;
    }
    piVar13 = piVar17 + uVar15 * 2;
    if (local_100 != local_f8) goto LAB_00989594;
LAB_009895a4:
                    /* try { // try from 009895a4 to 0098962f has its CatchHandler @ 00989a08 */
    FUN_0069c6e4(&local_108,piVar13);
  } while( true );
}


// ==== 00989a60  FUN_00989a60  size=1696

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00989a60(double *param_1,long param_2,undefined8 param_3,long param_4,long *param_5)

{
  undefined8 *puVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  undefined8 uVar26;
  float fVar27;
  double dVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  float fVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  int local_100;
  int iStack_fc;
  undefined8 local_f8;
  undefined *local_f0 [2];
  char local_e0 [40];
  float local_b8;
  long local_a8;
  
  dVar17 = _UNK_004144f8;
  dVar13 = _DAT_004144f0;
  lVar2 = tpidr_el0;
  local_a8 = *(long *)(lVar2 + 0x28);
  dVar28 = 0.0;
  lVar7 = *(long *)(param_4 + 400);
  dVar12 = 0.0;
  dVar15 = 0.0;
  dVar18 = dVar13;
  dVar20 = dVar17;
  if (*(long *)(param_4 + 0x198) == lVar7) {
    dVar10 = 0.0;
    dVar11 = 0.0;
    dVar14 = 0.0;
    dVar37 = 0.0;
    dVar21 = 0.0;
    dVar16 = 0.0;
    dVar23 = 0.0;
  }
  else {
    lVar8 = 0;
    uVar9 = 0;
    do {
      local_f8 = *(undefined8 *)(lVar7 + uVar9 * 8);
      FUN_00b8c98c(&local_100,param_3,&local_f8);
      uVar5 = (**(code **)(*(long *)(param_2 + 0x1e0) + 0x30))(param_2 + 0x1e0,&local_100);
      uVar3 = (uint)uVar5;
      if ((((-1 < (int)uVar3) && (uVar3 < *(uint *)(param_2 + 0x21c))) &&
          ((*(ulong *)(*(long *)(param_2 + 0x200) + (ulong)(uVar3 >> 6) * 8) >> (uVar5 & 0x3f) & 1)
           != 0)) && (*(int *)(*(long *)(param_2 + 0x220) + (long)local_100 * 4) == iStack_fc)) {
        local_108 = 0xffffffffffffffff;
        FUN_00cba174(param_2,&local_100,&local_108);
        iVar4 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(param_2 + 0x2b0,&local_108);
        plVar6 = (long *)(*(long *)(param_2 + 0x360) + (long)iVar4 * 0xc0);
        if ((*plVar6 == *param_5) && (plVar6[1] == param_5[1])) {
          uVar29 = *(undefined8 *)(param_4 + 0x170);
          uVar30 = *(undefined8 *)(param_4 + 0x178);
          uVar26 = *(undefined8 *)(param_4 + 0x180);
          puVar1 = (undefined8 *)(*(long *)(param_4 + 0x1c0) + lVar8);
          fVar27 = *(float *)(param_4 + 0x188);
          uVar34 = *puVar1;
          uVar33 = puVar1[1];
          uVar32 = puVar1[2];
          fVar31 = *(float *)(puVar1 + 3);
          local_110 = local_108;
          plVar6 = (long *)(param_2 + 0x1e0);
          iVar4 = (**(code **)(*(long *)(param_2 + 0x1e0) + 0x30))(plVar6,&local_100);
          local_118 = *(undefined8 *)(*(long *)(param_2 + 0x290) + (long)iVar4 * 0x150 + 0x70);
          FUN_00cbb0ec(local_e0,param_2,&local_110,&local_118);
          if (local_e0[0] != '\0') {
            dVar13 = (double)(float)uVar33;
            dVar16 = (double)(float)((ulong)uVar33 >> 0x20);
            dVar17 = (double)(float)uVar34;
            dVar20 = (double)(float)((ulong)uVar34 >> 0x20);
            dVar24 = (double)(float)uVar30;
            dVar25 = (double)(float)((ulong)uVar30 >> 0x20);
            dVar28 = (double)(float)uVar29;
            dVar23 = (double)(float)((ulong)uVar29 >> 0x20);
            dVar18 = SQRT(dVar13 * dVar13 + dVar17 * dVar17 + dVar16 * dVar16 + dVar20 * dVar20);
            dVar12 = SQRT(dVar24 * dVar24 + dVar28 * dVar28 + dVar25 * dVar25 + dVar23 * dVar23);
            dVar16 = dVar16 / dVar18;
            dVar19 = -dVar17 / dVar18;
            dVar21 = -dVar20 / dVar18;
            dVar28 = dVar28 / dVar12;
            dVar23 = dVar23 / dVar12;
            dVar22 = -(dVar13 / dVar18);
            dVar24 = dVar24 / dVar12;
            dVar25 = dVar25 / dVar12;
            dVar18 = SQRT(dVar19 * dVar19 + dVar22 * dVar22 + dVar21 * dVar21 + dVar16 * dVar16);
            dVar17 = (double)(float)uVar32;
            dVar12 = (double)(float)((ulong)uVar32 >> 0x20);
            dVar13 = (double)fVar31;
            dVar19 = dVar19 / dVar18;
            dVar21 = dVar21 / dVar18;
            dVar22 = dVar22 / dVar18;
            dVar16 = dVar16 / dVar18;
            dVar15 = (double)(float)uVar26;
            dVar10 = (double)(float)((ulong)uVar26 >> 0x20);
            dVar11 = (double)fVar27;
            dVar44 = dVar13 * dVar19 - dVar22 * dVar17;
            dVar43 = dVar22 * dVar12 - dVar13 * dVar21;
            dVar45 = dVar11 * dVar21 - dVar22 * dVar10;
            dVar46 = dVar22 * dVar15 - dVar11 * dVar19;
            dVar20 = ((dVar25 * dVar16 - dVar28 * dVar19) - dVar23 * dVar21) - dVar24 * dVar22;
            dVar14 = (dVar28 * dVar16 + dVar25 * dVar19 + dVar24 * dVar21) - dVar23 * dVar22;
            dVar41 = dVar21 * dVar17 - dVar19 * dVar12;
            dVar37 = (dVar28 * dVar22 + dVar23 * dVar16 + dVar25 * dVar21) - dVar24 * dVar19;
            dVar38 = dVar19 * dVar10 - dVar21 * dVar15;
            dVar43 = dVar43 + dVar43;
            dVar44 = dVar44 + dVar44;
            dVar41 = dVar41 + dVar41;
            dVar18 = (dVar24 * dVar16 + dVar25 * dVar22 + dVar23 * dVar19) - dVar28 * dVar21;
            dVar38 = dVar38 + dVar38;
            dVar45 = dVar45 + dVar45;
            dVar46 = dVar46 + dVar46;
            dVar28 = (double)(float)local_e0._24_8_;
            dVar24 = (double)SUB84(local_e0._24_8_,4);
            dVar35 = (double)(float)local_e0._16_8_;
            dVar36 = (double)SUB84(local_e0._16_8_,4);
            dVar23 = (dVar41 * dVar16 - dVar13) + (dVar19 * dVar44 - dVar21 * dVar43) +
                     dVar11 + dVar38 * dVar16 + (dVar19 * dVar46 - dVar21 * dVar45);
            dVar13 = SQRT(dVar18 * dVar18 + dVar14 * dVar14 + dVar20 * dVar20 + dVar37 * dVar37);
            dVar11 = SQRT(dVar28 * dVar28 + dVar35 * dVar35 + dVar24 * dVar24 + dVar36 * dVar36);
            dVar21 = -dVar17 + dVar43 * dVar16 + (dVar41 * dVar21 - dVar22 * dVar44) +
                     dVar15 + dVar45 * dVar16 + (dVar38 * dVar21 - dVar22 * dVar46);
            dVar16 = -dVar12 + dVar44 * dVar16 + (dVar22 * dVar43 - dVar41 * dVar19) +
                     dVar10 + dVar46 * dVar16 + (dVar22 * dVar45 - dVar38 * dVar19);
            dVar14 = dVar14 / dVar13;
            dVar37 = dVar37 / dVar13;
            dVar18 = dVar18 / dVar13;
            dVar20 = dVar20 / dVar13;
            dVar35 = dVar35 / dVar11;
            dVar36 = dVar36 / dVar11;
            dVar28 = dVar28 / dVar11;
            dVar24 = dVar24 / dVar11;
            iVar4 = (**(code **)(*plVar6 + 0x30))(plVar6,&local_100);
            lVar7 = *(long *)(param_2 + 0x290) + (long)iVar4 * 0x150;
            dVar15 = (double)(float)*(undefined8 *)(lVar7 + 0x58);
            dVar22 = (double)(float)((ulong)*(undefined8 *)(lVar7 + 0x58) >> 0x20);
            dVar13 = (double)(float)*(undefined8 *)(lVar7 + 0x50);
            dVar17 = (double)(float)((ulong)*(undefined8 *)(lVar7 + 0x50) >> 0x20);
            dVar10 = (double)(float)*(undefined8 *)(lVar7 + 0x60);
            dVar43 = (double)(float)((ulong)*(undefined8 *)(lVar7 + 0x60) >> 0x20);
            dVar45 = (double)*(float *)(lVar7 + 0x68);
            dVar44 = dVar45 * dVar36 - dVar28 * dVar43;
            dVar39 = dVar28 * dVar10 - dVar45 * dVar35;
            dVar42 = dVar35 * dVar43 - dVar36 * dVar10;
            dVar12 = SQRT(dVar15 * dVar15 + dVar13 * dVar13 + dVar22 * dVar22 + dVar17 * dVar17);
            dVar42 = dVar42 + dVar42;
            dVar44 = dVar44 + dVar44;
            dVar39 = dVar39 + dVar39;
            dVar13 = dVar13 / dVar12;
            dVar17 = dVar17 / dVar12;
            dVar15 = dVar15 / dVar12;
            dVar22 = dVar22 / dVar12;
            dVar19 = ((dVar24 * dVar22 - dVar35 * dVar13) - dVar36 * dVar17) - dVar28 * dVar15;
            dVar11 = (dVar24 * dVar15 + dVar28 * dVar22 + dVar35 * dVar17) - dVar36 * dVar13;
            dVar38 = (dVar24 * dVar13 + dVar35 * dVar22 + dVar36 * dVar15) - dVar28 * dVar17;
            dVar41 = (dVar28 * dVar13 + dVar24 * dVar17 + dVar36 * dVar22) - dVar35 * dVar15;
            dVar13 = SQRT(dVar11 * dVar11 + dVar38 * dVar38 + dVar19 * dVar19 + dVar41 * dVar41);
            dVar38 = dVar38 / dVar13;
            dVar41 = dVar41 / dVar13;
            dVar11 = dVar11 / dVar13;
            dVar19 = dVar19 / dVar13;
            dVar22 = dVar23 * dVar41 - dVar16 * dVar11;
            dVar25 = dVar21 * dVar11 - dVar23 * dVar38;
            dVar40 = dVar16 * dVar38 - dVar21 * dVar41;
            dVar17 = ((dVar20 * dVar19 - dVar14 * dVar38) - dVar37 * dVar41) - dVar18 * dVar11;
            dVar12 = (dVar14 * dVar19 + dVar20 * dVar38 + dVar18 * dVar41) - dVar37 * dVar11;
            dVar40 = dVar40 + dVar40;
            dVar13 = (dVar18 * dVar19 + dVar20 * dVar11 + dVar37 * dVar38) - dVar14 * dVar41;
            dVar15 = (dVar14 * dVar11 + dVar37 * dVar19 + dVar20 * dVar41) - dVar18 * dVar38;
            dVar22 = dVar22 + dVar22;
            dVar25 = dVar25 + dVar25;
            dVar46 = SQRT(dVar13 * dVar13 + dVar12 * dVar12 + dVar17 * dVar17 + dVar15 * dVar15);
            dVar10 = dVar10 + dVar44 * dVar24 + (dVar42 * dVar36 - dVar28 * dVar39) +
                     (double)(float)local_e0._32_8_ +
                     dVar21 + dVar22 * dVar19 + (dVar40 * dVar41 - dVar11 * dVar25);
            dVar11 = dVar43 + dVar39 * dVar24 + (dVar28 * dVar44 - dVar42 * dVar35) +
                     (double)SUB84(local_e0._32_8_,4) +
                     dVar16 + dVar25 * dVar19 + (dVar11 * dVar22 - dVar40 * dVar38);
            dVar12 = dVar12 / dVar46;
            dVar15 = dVar15 / dVar46;
            dVar13 = dVar13 / dVar46;
            dVar17 = dVar17 / dVar46;
            dVar28 = dVar45 + dVar42 * dVar24 + (dVar35 * dVar39 - dVar36 * dVar44) +
                     (double)local_b8 +
                     dVar23 + dVar40 * dVar19 + (dVar38 * dVar25 - dVar41 * dVar22);
            goto LAB_0098a07c;
          }
          FUN_0191138c(local_f0,"Attempted to access the value of an uninitialized optional object."
                      );
          local_f0[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 0098a0f4 to 0098a0fb has its CatchHandler @ 0098a100 */
          FUN_006be334(local_f0);
          goto LAB_0098a0fc;
        }
      }
      lVar7 = *(long *)(param_4 + 400);
      uVar9 = uVar9 + 1;
      lVar8 = lVar8 + 0x20;
    } while (uVar9 < (ulong)(*(long *)(param_4 + 0x198) - lVar7 >> 3));
    dVar10 = 0.0;
    dVar11 = 0.0;
    dVar14 = 0.0;
    dVar37 = 0.0;
    dVar21 = 0.0;
    dVar16 = 0.0;
    dVar23 = 0.0;
    dVar12 = 0.0;
    dVar15 = 0.0;
  }
LAB_0098a07c:
  param_1[1] = dVar37;
  *param_1 = dVar14;
  param_1[3] = dVar20;
  param_1[2] = dVar18;
  param_1[5] = dVar16;
  param_1[4] = dVar21;
  param_1[6] = dVar23;
  param_1[9] = dVar15;
  param_1[8] = dVar12;
  param_1[0xb] = dVar17;
  param_1[10] = dVar13;
  param_1[0xd] = dVar11;
  param_1[0xc] = dVar10;
  param_1[0xe] = dVar28;
  if (*(long *)(lVar2 + 0x28) == local_a8) {
    return;
  }
LAB_0098a0fc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0098a114  FUN_0098a114  size=1040

int FUN_0098a114(long param_1,undefined8 param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined *puVar6;
  long *plVar7;
  ulong uVar8;
  uint *puVar9;
  ulong uVar10;
  uint *puVar11;
  ulong uVar12;
  ulong uVar13;
  int iVar14;
  int iVar15;
  ulong uVar16;
  uint *puVar17;
  int iVar18;
  long lVar19;
  long lVar20;
  long *plVar21;
  undefined2 uVar22;
  undefined2 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  long *local_98;
  long *local_90;
  long *local_80;
  long *local_78;
  long local_70;
  long lStack_68;
  undefined1 auStack_58 [8];
  
  FUN_00b949c0(&local_80,param_2);
  puVar6 = PTR_PTR_0199b420;
  if (local_80 == (long *)0x0) {
LAB_0098a164:
    if ((PTR_PTR_0199b420[0x10] & 0xe) != 0) {
                    /* try { // try from 0098a174 to 0098a187 has its CatchHandler @ 0098a524 */
      thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_0199b420,*(undefined8 *)(PTR_PTR_0199b420 + 8),
                         "evictInactiveMapContexts is called w/o an active map context!",0x3d);
    }
    lVar19 = 0;
LAB_0098a18c:
    lVar20 = 0;
  }
  else {
    lVar20 = *local_80;
    lVar19 = local_80[1];
    if (lVar20 == 0) {
      if (lVar19 == 0) goto LAB_0098a164;
      goto LAB_0098a18c;
    }
  }
                    /* try { // try from 0098a190 to 0098a19b has its CatchHandler @ 0098a530 */
  FUN_00b94e2c(&local_98,param_2);
  plVar7 = local_90;
  if (local_98 == local_90) {
    iVar18 = 0;
  }
  else {
    iVar18 = 0;
    plVar21 = local_98;
    do {
      if ((*plVar21 != lVar20) || (plVar21[1] != lVar19)) {
        if (param_3 <= iVar18) break;
                    /* try { // try from 0098a1e4 to 0098a23f has its CatchHandler @ 0098a538 */
        FUN_00b96978(param_2);
        local_70 = *plVar21;
        lStack_68 = plVar21[1];
        if (lStack_68 == 0 && local_70 == 0) {
          if ((puVar6[0x10] & 0xf) != 0) {
            thunk_FUN_01849690(1,*(undefined8 *)puVar6,*(undefined8 *)(puVar6 + 8),
                               "Calling delete map context on an invalid top node UID",0x35);
          }
        }
        else {
          FUN_00cb7e38(auStack_58,param_1,&local_70);
          FUN_00af7ec8(param_1,auStack_58,1);
        }
        iVar18 = iVar18 + 1;
      }
      plVar21 = plVar21 + 2;
    } while (plVar7 != plVar21);
  }
  if ((*(uint *)(puVar6 + 0x10) & 0xf) < 3) goto LAB_0098a4c0;
  puVar17 = *(uint **)(param_1 + 0x2b8);
  puVar11 = *(uint **)(param_1 + 0x2c0);
  if (puVar17 == puVar11) {
    lVar20 = 0;
    puVar17 = *(uint **)(param_1 + 0x1e8);
    puVar11 = *(uint **)(param_1 + 0x1f0);
    if (puVar17 != puVar11) goto LAB_0098a394;
LAB_0098a33c:
    lVar19 = 0;
  }
  else {
    lVar20 = *(long *)(param_1 + 0x2d0);
    iVar5 = *(int *)(param_1 + 0x2e8);
    uVar13 = (ulong)((long)puVar11 + (-4 - (long)puVar17)) >> 2;
    uVar12 = *(long *)(param_1 + 0x2d8) - lVar20 >> 3;
    if (uVar13 == 0) {
      iVar15 = 0;
LAB_0098a34c:
      do {
        puVar9 = puVar17 + 1;
        iVar14 = iVar5;
        if (uVar12 != *puVar17 + 1) {
          iVar14 = 0;
        }
        uVar13 = ~*(ulong *)(lVar20 + (ulong)*puVar17 * 8);
        uVar24 = CONCAT17(POPCOUNT((char)(uVar13 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar13 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar13 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar13 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar13 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar13 >>
                                                                                      0x10)),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar13 >> 8)),POPCOUNT((char)uVar13))))))));
        uVar22 = NEON_uaddlv(uVar24,1);
        iVar15 = ((int)CONCAT62((int6)((ulong)uVar24 >> 0x10),uVar22) - iVar14) + iVar15;
        puVar17 = puVar9;
      } while (puVar11 != puVar9);
    }
    else {
      uVar13 = uVar13 + 1;
      uVar16 = uVar13 & 0x7ffffffffffffffe;
      iVar14 = 0;
      iVar15 = 0;
      puVar9 = puVar17 + 1;
      uVar8 = uVar16;
      do {
        puVar1 = puVar9 + -1;
        uVar4 = *puVar9;
        puVar9 = puVar9 + 2;
        iVar2 = iVar5;
        if (uVar12 != *puVar1 + 1) {
          iVar2 = 0;
        }
        uVar10 = ~*(ulong *)(lVar20 + (ulong)*puVar1 * 8);
        uVar24 = CONCAT17(POPCOUNT((char)(uVar10 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar10 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar10 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar10 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar10 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar10 >>
                                                                                      0x10)),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar10 >> 8)),POPCOUNT((char)uVar10))))))));
        uVar10 = ~*(ulong *)(lVar20 + (ulong)uVar4 * 8);
        uVar22 = NEON_uaddlv(uVar24,1);
        uVar25 = CONCAT17(POPCOUNT((char)(uVar10 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar10 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar10 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar10 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar10 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar10 >>
                                                                                      0x10)),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar10 >> 8)),POPCOUNT((char)uVar10))))))));
        uVar23 = NEON_uaddlv(uVar25,1);
        iVar3 = iVar5;
        if (uVar12 != uVar4 + 1) {
          iVar3 = 0;
        }
        uVar8 = uVar8 - 2;
        iVar14 = ((int)CONCAT62((int6)((ulong)uVar24 >> 0x10),uVar22) - iVar2) + iVar14;
        iVar15 = ((int)CONCAT62((int6)((ulong)uVar25 >> 0x10),uVar23) - iVar3) + iVar15;
      } while (uVar8 != 0);
      iVar15 = iVar15 + iVar14;
      puVar17 = puVar17 + uVar16;
      if (uVar13 != uVar16) goto LAB_0098a34c;
    }
    lVar20 = (long)iVar15;
    puVar17 = *(uint **)(param_1 + 0x1e8);
    puVar11 = *(uint **)(param_1 + 0x1f0);
    if (puVar17 == puVar11) goto LAB_0098a33c;
LAB_0098a394:
    lVar19 = *(long *)(param_1 + 0x200);
    iVar5 = *(int *)(param_1 + 0x218);
    uVar13 = (ulong)((long)puVar11 + (-4 - (long)puVar17)) >> 2;
    uVar12 = *(long *)(param_1 + 0x208) - lVar19 >> 3;
    if (uVar13 == 0) {
      iVar15 = 0;
LAB_0098a454:
      do {
        puVar9 = puVar17 + 1;
        iVar14 = iVar5;
        if (uVar12 != *puVar17 + 1) {
          iVar14 = 0;
        }
        uVar13 = ~*(ulong *)(lVar19 + (ulong)*puVar17 * 8);
        uVar24 = CONCAT17(POPCOUNT((char)(uVar13 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar13 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar13 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar13 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar13 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar13 >>
                                                                                      0x10)),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar13 >> 8)),POPCOUNT((char)uVar13))))))));
        uVar22 = NEON_uaddlv(uVar24,1);
        iVar15 = ((int)CONCAT62((int6)((ulong)uVar24 >> 0x10),uVar22) - iVar14) + iVar15;
        puVar17 = puVar9;
      } while (puVar11 != puVar9);
    }
    else {
      uVar13 = uVar13 + 1;
      uVar16 = uVar13 & 0x7ffffffffffffffe;
      iVar14 = 0;
      iVar15 = 0;
      puVar9 = puVar17 + 1;
      uVar8 = uVar16;
      do {
        puVar1 = puVar9 + -1;
        uVar4 = *puVar9;
        puVar9 = puVar9 + 2;
        iVar2 = iVar5;
        if (uVar12 != *puVar1 + 1) {
          iVar2 = 0;
        }
        uVar10 = ~*(ulong *)(lVar19 + (ulong)*puVar1 * 8);
        uVar24 = CONCAT17(POPCOUNT((char)(uVar10 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar10 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar10 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar10 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar10 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar10 >>
                                                                                      0x10)),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar10 >> 8)),POPCOUNT((char)uVar10))))))));
        uVar10 = ~*(ulong *)(lVar19 + (ulong)uVar4 * 8);
        uVar22 = NEON_uaddlv(uVar24,1);
        uVar25 = CONCAT17(POPCOUNT((char)(uVar10 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar10 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar10 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar10 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar10 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar10 >>
                                                                                      0x10)),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar10 >> 8)),POPCOUNT((char)uVar10))))))));
        uVar23 = NEON_uaddlv(uVar25,1);
        iVar3 = iVar5;
        if (uVar12 != uVar4 + 1) {
          iVar3 = 0;
        }
        uVar8 = uVar8 - 2;
        iVar14 = ((int)CONCAT62((int6)((ulong)uVar24 >> 0x10),uVar22) - iVar2) + iVar14;
        iVar15 = ((int)CONCAT62((int6)((ulong)uVar25 >> 0x10),uVar23) - iVar3) + iVar15;
      } while (uVar8 != 0);
      iVar15 = iVar15 + iVar14;
      puVar17 = puVar17 + uVar16;
      if (uVar13 != uVar16) goto LAB_0098a454;
    }
    lVar19 = (long)iVar15;
  }
                    /* try { // try from 0098a494 to 0098a4bf has its CatchHandler @ 0098a52c */
  FUN_009955f4(PTR_PTR_0199b420,3,
               "{} evicted {}/{} map contexts. FreeSlotNum GraphNodeSoA {}, KeyRigSoA {}",0x48,
               "evictInactiveMapContexts",0x18,(long)iVar18,(long)local_90 - (long)local_98 >> 4,
               lVar20,lVar19);
LAB_0098a4c0:
  if (local_98 != (long *)0x0) {
    local_90 = local_98;
    free(local_98);
  }
  if ((local_78 != (long *)0x0) &&
     (lVar20 = FUN_0192a880(0xffffffffffffffff,local_78 + 1), lVar20 == 0)) {
    (**(code **)(*local_78 + 0x10))(local_78);
    FUN_01910a4c(local_78);
  }
  return iVar18;
}


// ==== 0098a584  FUN_0098a584  size=5632

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0098a584(long param_1,long *param_2,uint param_3)

{
  undefined8 *puVar1;
  int *piVar2;
  byte bVar3;
  ulong *puVar4;
  long lVar5;
  void *pvVar6;
  uint *__ptr;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  ulong uVar13;
  long lVar14;
  long *plVar15;
  uint uVar16;
  ulong uVar17;
  code *pcVar18;
  uint *puVar19;
  uint *puVar20;
  uint *puVar21;
  undefined8 *puVar22;
  undefined8 uVar23;
  undefined *puVar24;
  void *pvVar25;
  long lVar26;
  long *plVar27;
  ulong uVar28;
  uint local_210;
  int iStack_20c;
  uint local_208;
  int iStack_204;
  undefined8 local_200;
  ulong local_1f8;
  void *local_1f0;
  uint local_1e8;
  int iStack_1e4;
  void *local_1e0;
  undefined8 uStack_1d8;
  undefined8 *local_1d0;
  long local_1c8;
  undefined4 local_1c0;
  uint *local_1b8;
  uint *local_1b0;
  uint *local_1a8;
  int local_1a0;
  int iStack_19c;
  undefined8 local_198;
  uint local_190 [8];
  long alStack_170 [4];
  long *local_150;
  uint local_140;
  uint uStack_13c;
  int local_138;
  undefined4 uStack_134;
  void *local_130;
  uint *local_120 [4];
  uint **local_100;
  uint local_f0;
  uint uStack_ec;
  int local_e8;
  void *local_e0;
  long alStack_d0 [4];
  long *local_b0;
  undefined8 local_a0;
  ulong uStack_98;
  void *local_90;
  long *local_80;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  local_1b8 = (uint *)0x0;
  local_1b0 = (uint *)0x0;
  local_1a8 = (uint *)0x0;
  iVar9 = *(int *)(param_1 + 0xcc);
  if (iVar9 != 0) {
    if (iVar9 < 0) {
                    /* try { // try from 0098bb10 to 0098bb1b has its CatchHandler @ 0098bbac */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 0098a5d0 to 0098a5d3 has its CatchHandler @ 0098bbac */
    local_1b0 = (uint *)FUN_0068b3fc((long)iVar9 << 3);
    local_1a8 = local_1b0 + (long)iVar9 * 2;
  }
  local_1b8 = local_1b0;
  if (*(long *)(param_1 + 0x18) == 0) {
    if (*(long *)(param_1 + 0x48) != 0) {
      uVar11 = 1;
      goto LAB_0098a620;
    }
    if (*(long *)(param_1 + 0x78) != 0) {
      uVar11 = 2;
      goto LAB_0098a620;
    }
    if (*(long *)(param_1 + 0xa8) != 0) {
      uVar11 = 3;
      goto LAB_0098a620;
    }
  }
  else {
    uVar11 = 0;
LAB_0098a620:
    do {
      plVar27 = (long *)(param_1 + (long)(int)uVar11 * 0x30 + 0x18);
      plVar15 = (long *)*plVar27;
      if ((plVar15 != (long *)0x0) && ((*plVar15 != 0 || (plVar15[1] != 0)))) {
                    /* try { // try from 0098a654 to 0098a673 has its CatchHandler @ 0098bca0 */
        FUN_00cb7e38(&local_f0,param_2);
        uVar13 = (**(code **)(param_2[0x56] + 0x30))(param_2 + 0x56,&local_f0);
        uVar16 = local_f0;
        puVar19 = local_1b0;
        puVar21 = local_1b8;
        uVar7 = (uint)uVar13;
        if (((int)uVar7 < 0) ||
           (((*(uint *)((long)param_2 + 0x2ec) <= uVar7 ||
             ((*(ulong *)(param_2[0x5a] + (ulong)(uVar7 >> 6) * 8) >> (uVar13 & 0x3f) & 1) == 0)) ||
            (uVar7 = *(uint *)(param_2[0x5e] + (long)(int)local_f0 * 4), uVar7 != uStack_ec)))) {
          if ((PTR_PTR_0199b420[0x10] & 0xf) != 0) {
                    /* try { // try from 0098a6e8 to 0098a6fb has its CatchHandler @ 0098bbe8 */
            FUN_0073c878(PTR_PTR_0199b420,1,"ContextStorage stores an invalid root node {}",0x2d,
                         *(undefined8 *)*plVar27,((undefined8 *)*plVar27)[1]);
          }
                    /* try { // try from 0098a704 to 0098a787 has its CatchHandler @ 0098bca0 */
          FUN_00b96978(param_1,*(undefined8 *)*plVar27,((undefined8 *)*plVar27)[1]);
        }
        else if (local_1b0 == local_1a8) {
          uVar28 = (long)local_1b0 - (long)local_1b8 >> 3;
          uVar13 = uVar28 + 1;
          if (uVar13 >> 0x3d != 0) {
                    /* try { // try from 0098bb08 to 0098bb0f has its CatchHandler @ 0098bbbc */
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(&local_1b8);
          }
          uVar17 = (long)local_1b0 - (long)local_1b8 >> 2;
          if (uVar13 <= uVar17) {
            uVar13 = uVar17;
          }
          if (0xffffffffffffffe < uVar28) {
            uVar13 = 0x1fffffffffffffff;
          }
          if (uVar13 == 0) {
            lVar26 = 0;
          }
          else {
            if (uVar13 >> 0x3d != 0) {
                    /* try { // try from 0098bb1c to 0098bb27 has its CatchHandler @ 0098bbbc */
                    /* WARNING: Subroutine does not return */
              FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
            lVar26 = FUN_0068b3fc(uVar13 << 3);
          }
          local_1b0 = (uint *)(lVar26 + uVar28 * 8);
          *local_1b0 = uVar16;
          local_1b0[1] = uVar7;
          puVar20 = local_1b0;
          __ptr = puVar19;
          while (puVar19 != puVar21) {
            puVar19 = puVar19 + -2;
            puVar20 = puVar20 + -2;
            *(undefined8 *)puVar20 = *(undefined8 *)puVar19;
            puVar19[0] = 0xffffffff;
            puVar19[1] = 0xffffffff;
            __ptr = local_1b8;
          }
          local_1a8 = (uint *)(lVar26 + uVar13 * 8);
          local_1b0 = local_1b0 + 2;
          local_1b8 = puVar20;
          if (__ptr != (uint *)0x0) {
            free(__ptr);
          }
        }
        else {
          *local_1b0 = local_f0;
          local_1b0[1] = uVar7;
          local_1b0 = local_1b0 + 2;
        }
      }
      uVar16 = 4;
      if (4 < uVar11 + 1) {
        uVar16 = uVar11 + 1;
      }
      do {
        uVar11 = uVar11 + 1;
        uVar7 = uVar16;
        if (3 < uVar11) break;
        uVar7 = uVar11;
      } while (*(long *)(param_1 + (ulong)uVar11 * 0x30 + 0x18) == 0);
    } while (uVar7 != 4);
  }
  uStack_1d8 = 0;
  local_1e0 = (void *)0x0;
  local_1c8 = 0;
  local_1d0 = (undefined8 *)0x0;
  local_1c0 = 0x3f800000;
                    /* try { // try from 0098a7f8 to 0098a84b has its CatchHandler @ 0098bbd4 */
  uVar8 = FUN_016deb68(param_2[100]);
  plVar15 = (long *)param_2[0x6a];
  lVar26 = param_2[100];
  if (plVar15 == (long *)0x0) {
    local_120[0] = (uint *)0x0;
  }
  else if (param_2 + 0x66 == plVar15) {
    local_120[0] = &local_140;
    (**(code **)(*plVar15 + 0x18))(plVar15,&local_140);
  }
  else {
    local_120[0] = (uint *)(**(code **)(*plVar15 + 0x10))();
  }
  FUN_00901448(&local_f0,uVar8,lVar26,&local_140);
  if (&local_140 == local_120[0]) {
    pcVar18 = *(code **)(*(long *)local_120[0] + 0x20);
LAB_0098a888:
    (*pcVar18)();
  }
  else if (local_120[0] != (uint *)0x0) {
    pcVar18 = *(code **)(*(long *)local_120[0] + 0x28);
    goto LAB_0098a888;
  }
  local_140 = local_f0;
  uStack_13c = uStack_ec;
  local_138 = local_e8;
  local_130 = local_e0;
  if (local_b0 == (long *)0x0) {
    local_100 = (uint **)0x0;
  }
  else if (alStack_d0 == local_b0) {
    local_100 = local_120;
    (**(code **)(*local_b0 + 0x18))();
  }
  else {
                    /* try { // try from 0098a8c4 to 0098a8ef has its CatchHandler @ 0098bba8 */
    local_100 = (uint **)(**(code **)(*local_b0 + 0x10))();
  }
  pvVar6 = local_e0;
  uVar8 = *(undefined4 *)((long)local_e0 + 0x34);
  if (local_b0 == (long *)0x0) {
    local_80 = (long *)0x0;
  }
  else if (alStack_d0 == local_b0) {
    local_80 = &local_a0;
    (**(code **)(*local_b0 + 0x18))(local_b0,&local_a0);
  }
  else {
                    /* try { // try from 0098a918 to 0098a943 has its CatchHandler @ 0098bba4 */
    local_80 = (long *)(**(code **)(*local_b0 + 0x10))();
  }
  FUN_00901448(local_190,uVar8,pvVar6,&local_a0);
  if (&local_a0 == local_80) {
    pcVar18 = *(code **)(*local_80 + 0x20);
LAB_0098a980:
    (*pcVar18)();
  }
  else if (local_80 != (long *)0x0) {
    pcVar18 = *(code **)(*local_80 + 0x28);
    goto LAB_0098a980;
  }
  if (local_140 != local_190[0]) {
    plVar15 = param_2 + 0x56;
    iVar9 = local_138;
    uVar11 = uStack_13c;
    do {
      while( true ) {
        local_200 = CONCAT44(iVar9,uVar11);
                    /* try { // try from 0098a9fc to 0098aa87 has its CatchHandler @ 0098bcbc */
        iVar9 = (**(code **)(*plVar15 + 0x30))(plVar15,&local_200);
        lVar26 = param_2[0x6c];
        piVar2 = (int *)(lVar26 + (long)iVar9 * 0xc0 + 0x80);
        uVar13 = (**(code **)(*plVar15 + 0x30))(plVar15,piVar2);
        uVar11 = (uint)uVar13;
        if ((((int)uVar11 < 0) || (*(uint *)((long)param_2 + 0x2ec) <= uVar11)) ||
           (((*(ulong *)(param_2[0x5a] + (ulong)(uVar11 >> 6) * 8) >> (uVar13 & 0x3f) & 1) == 0 ||
            (*(int *)(param_2[0x5e] + (long)*piVar2 * 4) !=
             *(int *)(lVar26 + (long)iVar9 * 0xc0 + 0x84))))) break;
        iVar9 = (**(code **)(*plVar15 + 0x30))(plVar15,&local_200);
        lVar26 = param_2[0x6c] + (long)iVar9 * 0xc0;
        iVar9 = *(int *)(lVar26 + 0x84);
        uVar11 = *(uint *)(lVar26 + 0x80);
      }
      puVar21 = local_1b8;
      for (puVar19 = local_1b8;
          (puVar19 != local_1b0 &&
          ((*puVar19 != (uint)local_200 || (puVar21 = puVar19, puVar19[1] != local_200._4_4_))));
          puVar19 = puVar19 + 2) {
        puVar21 = local_1b0;
      }
      local_a0 = CONCAT71(local_a0._1_7_,puVar21 == local_1b0);
      local_a0 = CONCAT44((uint)local_200,(uint)local_a0);
      uStack_98 = CONCAT44(uStack_98._4_4_,local_200._4_4_);
      if (puVar21 == local_1b0) {
                    /* try { // try from 0098ab00 to 0098ab17 has its CatchHandler @ 0098bbd8 */
        local_200 = (ulong)&local_a0 | 4;
        lVar26 = FUN_00995708(&local_1e0,(ulong)&local_a0 | 4,"",&local_200,&local_198);
        *(int *)(lVar26 + 0x18) = *(int *)(lVar26 + 0x18) + 1;
      }
                    /* try { // try from 0098ab2c to 0098ab67 has its CatchHandler @ 0098bc94 */
      local_140 = FUN_016debec(local_130,local_140);
      if (local_140 < *(uint *)((long)local_130 + 0x34)) {
        local_200 = CONCAT44(local_200._4_4_,local_140);
        if (local_100 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0098bafc to 0098baff has its CatchHandler @ 0098bbe4 */
          FUN_0069f780();
        }
        (**(code **)(*local_100 + 0xc))(&local_a0,local_100,&local_200);
        uStack_13c = (uint)local_a0;
        local_138 = (int)(local_a0 >> 0x20);
      }
      iVar9 = local_138;
      uVar11 = uStack_13c;
    } while (local_140 != local_190[0]);
  }
  if (alStack_170 == local_150) {
    pcVar18 = *(code **)(*local_150 + 0x20);
LAB_0098ab80:
    (*pcVar18)();
  }
  else if (local_150 != (long *)0x0) {
    pcVar18 = *(code **)(*local_150 + 0x28);
    goto LAB_0098ab80;
  }
  if (local_120 == local_100) {
    pcVar18 = *(code **)(*local_100 + 8);
LAB_0098abb0:
    (*pcVar18)();
  }
  else if (local_100 != (uint **)0x0) {
    pcVar18 = *(code **)(*local_100 + 10);
    goto LAB_0098abb0;
  }
  if (alStack_d0 == local_b0) {
    pcVar18 = *(code **)(*local_b0 + 0x20);
LAB_0098abe0:
    (*pcVar18)();
  }
  else if (local_b0 != (long *)0x0) {
    pcVar18 = *(code **)(*local_b0 + 0x28);
    goto LAB_0098abe0;
  }
  if (local_1d0 != (undefined8 *)0x0) {
    plVar15 = param_2 + 0x56;
    puVar22 = local_1d0;
    do {
      puVar1 = puVar22 + 2;
      if ((PTR_PTR_0199b420[0x10] & 0xf) != 0) {
                    /* try { // try from 0098ac24 to 0098ac2f has its CatchHandler @ 0098bc78 */
        iVar9 = (**(code **)(*plVar15 + 0x30))(plVar15,puVar1);
        lVar26 = param_2[0x6c];
                    /* try { // try from 0098ac40 to 0098ac5f has its CatchHandler @ 0098bc98 */
        iVar10 = (**(code **)(*plVar15 + 0x30))(plVar15,puVar1);
        FUN_0071614c(&local_f0,param_2[0x6c] + (long)iVar10 * 0xc0);
                    /* try { // try from 0098ac60 to 0098ac77 has its CatchHandler @ 0098bc48 */
        FUN_01911fec(&local_140,&local_f0,0,8,&local_f0);
        if ((local_f0 & 1) != 0) {
          free(local_e0);
        }
        uVar13 = (ulong)((byte)local_140 >> 1);
        pvVar6 = (void *)((ulong)&local_140 | 1);
        if ((local_140 & 1) != 0) {
          uVar13 = CONCAT44(uStack_134,local_138);
          pvVar6 = local_130;
        }
                    /* try { // try from 0098acb0 to 0098acc7 has its CatchHandler @ 0098bc60 */
        FUN_0099597c(PTR_PTR_0199b420,1,"Found one dangling L{} root {} with {} nodes",0x2c,
                     (long)*(int *)(lVar26 + (long)iVar9 * 0xc0 + 0x90),pvVar6,uVar13,
                     (long)*(int *)(puVar22 + 3));
        if ((local_140 & 1) != 0) {
          free(local_130);
        }
      }
                    /* try { // try from 0098acd8 to 0098ace7 has its CatchHandler @ 0098bc88 */
      FUN_00af7ec8(param_2,puVar1,0);
      puVar22 = (undefined8 *)*puVar22;
    } while (puVar22 != (undefined8 *)0x0);
  }
                    /* try { // try from 0098acf4 to 0098ad4f has its CatchHandler @ 0098bbd0 */
  uVar8 = FUN_016deb68(param_2[0x4a]);
  puVar24 = PTR_PTR_0199b420;
  plVar15 = (long *)param_2[0x50];
  lVar26 = param_2[0x4a];
  if (plVar15 == (long *)0x0) {
    local_120[0] = (uint *)0x0;
  }
  else if (param_2 + 0x4c == plVar15) {
    local_120[0] = &local_140;
    (**(code **)(*plVar15 + 0x18))(plVar15,&local_140);
  }
  else {
    local_120[0] = (uint *)(**(code **)(*plVar15 + 0x10))();
  }
  FUN_007291b0(&local_f0,uVar8,lVar26,&local_140);
  if (&local_140 == local_120[0]) {
    pcVar18 = *(code **)(*(long *)local_120[0] + 0x20);
LAB_0098ad8c:
    (*pcVar18)();
  }
  else if (local_120[0] != (uint *)0x0) {
    pcVar18 = *(code **)(*(long *)local_120[0] + 0x28);
    goto LAB_0098ad8c;
  }
  local_140 = local_f0;
  uStack_13c = uStack_ec;
  local_138 = local_e8;
  local_130 = local_e0;
  if (local_b0 == (long *)0x0) {
    local_100 = (uint **)0x0;
  }
  else if (alStack_d0 == local_b0) {
    local_100 = local_120;
    (**(code **)(*local_b0 + 0x18))();
  }
  else {
                    /* try { // try from 0098adcc to 0098adf7 has its CatchHandler @ 0098bba0 */
    local_100 = (uint **)(**(code **)(*local_b0 + 0x10))();
  }
  pvVar6 = local_e0;
  uVar8 = *(undefined4 *)((long)local_e0 + 0x34);
  if (local_b0 == (long *)0x0) {
    local_80 = (long *)0x0;
  }
  else if (alStack_d0 == local_b0) {
    local_80 = &local_a0;
    (**(code **)(*local_b0 + 0x18))(local_b0,&local_a0);
  }
  else {
                    /* try { // try from 0098ae20 to 0098ae4b has its CatchHandler @ 0098bb9c */
    local_80 = (long *)(**(code **)(*local_b0 + 0x10))();
  }
  FUN_007291b0(local_190,uVar8,pvVar6,&local_a0);
  if (&local_a0 == local_80) {
    pcVar18 = *(code **)(*local_80 + 0x20);
LAB_0098ae88:
    (*pcVar18)();
  }
  else if (local_80 != (long *)0x0) {
    pcVar18 = *(code **)(*local_80 + 0x28);
    goto LAB_0098ae88;
  }
  if (local_140 == local_190[0]) {
    iVar9 = 0;
  }
  else {
    iVar9 = 0;
    plVar15 = param_2 + 0x3c;
    plVar27 = param_2 + 0x56;
    do {
      local_198 = CONCAT44(local_138,uStack_13c);
      local_1e8 = uStack_13c;
      iStack_1e4 = local_138;
                    /* try { // try from 0098af24 to 0098af57 has its CatchHandler @ 0098bcb8 */
      iVar10 = (**(code **)(*plVar15 + 0x30))(plVar15,&local_1e8);
      local_200 = *(ulong *)(param_2[0x52] + (long)iVar10 * 0x150 + 0x70);
      uVar13 = (**(code **)(*plVar27 + 0x30))(plVar27,&local_200);
      uVar11 = (uint)uVar13;
      if ((((int)uVar11 < 0) || (*(uint *)((long)param_2 + 0x2ec) <= uVar11)) ||
         ((*(ulong *)(param_2[0x5a] + (ulong)(uVar11 >> 6) * 8) >> (uVar13 & 0x3f) & 1) == 0)) {
LAB_0098b0b8:
        bVar3 = puVar24[0x10];
joined_r0x0098b278:
        if ((bVar3 & 0xf) != 0) {
                    /* try { // try from 0098b0cc to 0098b0eb has its CatchHandler @ 0098bc80 */
          iVar10 = (**(code **)(*plVar15 + 0x30))(plVar15,&local_198);
          FUN_0071614c(&local_a0,param_2[0x52] + (long)iVar10 * 0x150);
                    /* try { // try from 0098b0ec to 0098b103 has its CatchHandler @ 0098bc08 */
          FUN_01911fec(&local_200,&local_a0,0,8,&local_a0);
          if ((local_a0 & 1) != 0) {
            free(local_90);
          }
          uVar13 = local_200 >> 1 & 0x7f;
          pvVar6 = (void *)((ulong)&local_200 | 1);
          if ((local_200 & 1) != 0) {
            uVar13 = local_1f8;
            pvVar6 = local_1f0;
          }
                    /* try { // try from 0098b12c to 0098b13f has its CatchHandler @ 0098bbf8 */
          FUN_0069cf20(puVar24,1,"Found one dangling keyrig {}",0x1c,pvVar6,uVar13);
          if ((local_200 & 1) != 0) {
            free(local_1f0);
          }
        }
                    /* try { // try from 0098b150 to 0098b21b has its CatchHandler @ 0098bcb8 */
        FUN_00cbe06c(param_2,&local_198,1,1,0);
        FUN_00cbe60c(param_2,&local_198);
        iVar10 = (**(code **)(*plVar15 + 0x30))(plVar15,&local_198);
        puVar4 = (ulong *)(param_2[0x52] + (long)iVar10 * 0x150);
        uStack_98 = puVar4[1];
        local_a0 = *puVar4;
        uVar13 = (**(code **)(*plVar15 + 0x30))(plVar15,&local_198);
        uVar11 = (uint)uVar13;
        if (((-1 < (int)uVar11) && (uVar11 < *(uint *)((long)param_2 + 0x21c))) &&
           ((*(ulong *)(param_2[0x40] + (ulong)(uVar11 >> 6) * 8) >> (uVar13 & 0x3f) & 1) != 0)) {
          if (*(int *)(param_2[0x44] + (long)(int)local_198 * 4) == local_198._4_4_) {
            uVar8 = (**(code **)(*plVar15 + 0x30))(plVar15,&local_198);
            (**(code **)(*plVar15 + 0x18))(plVar15,uVar8);
          }
        }
        FUN_007da20c(param_2 + 0x148,&local_a0);
        iVar9 = iVar9 + 1;
      }
      else {
        iVar10 = *(int *)(param_2[0x5e] + (long)(int)(uint)local_200 * 4);
        if (iVar10 != local_200._4_4_) goto LAB_0098b0b8;
        local_a0 = local_200 & 0xffffffff;
        while( true ) {
          local_a0 = CONCAT44(iVar10,(uint)local_a0);
                    /* try { // try from 0098afb0 to 0098b03b has its CatchHandler @ 0098bcb0 */
          iVar10 = (**(code **)(*plVar27 + 0x30))(plVar27,&local_a0);
          lVar26 = param_2[0x6c];
          piVar2 = (int *)(lVar26 + (long)iVar10 * 0xc0 + 0x80);
          uVar13 = (**(code **)(*plVar27 + 0x30))(plVar27,piVar2);
          uVar11 = (uint)uVar13;
          if ((((int)uVar11 < 0) || (*(uint *)((long)param_2 + 0x2ec) <= uVar11)) ||
             (((*(ulong *)(param_2[0x5a] + (ulong)(uVar11 >> 6) * 8) >> (uVar13 & 0x3f) & 1) == 0 ||
              (*(int *)(param_2[0x5e] + (long)*piVar2 * 4) !=
               *(int *)(lVar26 + (long)iVar10 * 0xc0 + 0x84))))) break;
          iVar10 = (**(code **)(*plVar27 + 0x30))(plVar27,&local_a0);
          lVar26 = param_2[0x6c] + (long)iVar10 * 0xc0;
          local_a0 = (ulong)*(uint *)(lVar26 + 0x80);
          iVar10 = *(int *)(lVar26 + 0x84);
        }
        puVar19 = local_1b8;
        puVar24 = PTR_PTR_0199b420;
        if (local_1b8 != local_1b0) {
          do {
            if ((*puVar19 == (uint)local_a0) && (puVar19[1] == local_a0._4_4_))
            goto joined_r0x0098b0b4;
            puVar19 = puVar19 + 2;
          } while (local_1b0 != puVar19);
          bVar3 = PTR_PTR_0199b420[0x10];
          goto joined_r0x0098b278;
        }
joined_r0x0098b0b4:
        if (puVar19 == local_1b0) goto LAB_0098b0b8;
      }
                    /* try { // try from 0098b228 to 0098b263 has its CatchHandler @ 0098bc90 */
      local_140 = FUN_016debec(local_130,local_140);
      if (local_140 < *(uint *)((long)local_130 + 0x34)) {
        local_200 = CONCAT44(local_200._4_4_,local_140);
        if (local_100 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0098bb00 to 0098bb03 has its CatchHandler @ 0098bbe0 */
          FUN_0069f780();
        }
        (**(code **)(*local_100 + 0xc))(&local_a0,local_100,&local_200);
        uStack_13c = (uint)local_a0;
        local_138 = (int)(local_a0 >> 0x20);
      }
    } while (local_140 != local_190[0]);
  }
  if (alStack_170 == local_150) {
    pcVar18 = *(code **)(*local_150 + 0x20);
LAB_0098b2b0:
    (*pcVar18)();
  }
  else if (local_150 != (long *)0x0) {
    pcVar18 = *(code **)(*local_150 + 0x28);
    goto LAB_0098b2b0;
  }
  if (local_120 == local_100) {
    pcVar18 = *(code **)(*local_100 + 8);
LAB_0098b2e0:
    (*pcVar18)();
  }
  else if (local_100 != (uint **)0x0) {
    pcVar18 = *(code **)(*local_100 + 10);
    goto LAB_0098b2e0;
  }
  if (alStack_d0 == local_b0) {
    pcVar18 = *(code **)(*local_b0 + 0x20);
LAB_0098b310:
    (*pcVar18)();
  }
  else if (local_b0 != (long *)0x0) {
    pcVar18 = *(code **)(*local_b0 + 0x28);
    goto LAB_0098b310;
  }
                    /* try { // try from 0098b318 to 0098b36b has its CatchHandler @ 0098bbcc */
  uVar8 = FUN_016deb68(param_2[0xc]);
  plVar15 = (long *)param_2[0x12];
  lVar26 = param_2[0xc];
  if (plVar15 == (long *)0x0) {
    local_120[0] = (uint *)0x0;
  }
  else if (param_2 + 0xe == plVar15) {
    local_120[0] = &local_140;
    (**(code **)(*plVar15 + 0x18))(plVar15,&local_140);
  }
  else {
    local_120[0] = (uint *)(**(code **)(*plVar15 + 0x10))();
  }
  FUN_007da144(&local_f0,uVar8,lVar26,&local_140);
  if (&local_140 == local_120[0]) {
    pcVar18 = *(code **)(*(long *)local_120[0] + 0x20);
LAB_0098b3a8:
    (*pcVar18)();
  }
  else if (local_120[0] != (uint *)0x0) {
    pcVar18 = *(code **)(*(long *)local_120[0] + 0x28);
    goto LAB_0098b3a8;
  }
  local_140 = local_f0;
  uStack_13c = uStack_ec;
  local_138 = local_e8;
  local_130 = local_e0;
  if (local_b0 == (long *)0x0) {
    local_100 = (uint **)0x0;
  }
  else if (alStack_d0 == local_b0) {
    local_100 = local_120;
    (**(code **)(*local_b0 + 0x18))();
  }
  else {
                    /* try { // try from 0098b3e4 to 0098b40f has its CatchHandler @ 0098bb98 */
    local_100 = (uint **)(**(code **)(*local_b0 + 0x10))();
  }
  uVar8 = *(undefined4 *)((long)local_e0 + 0x34);
  if (local_b0 == (long *)0x0) {
    local_80 = (long *)0x0;
  }
  else if (alStack_d0 == local_b0) {
    local_80 = &local_a0;
    (**(code **)(*local_b0 + 0x18))(local_b0,&local_a0);
  }
  else {
                    /* try { // try from 0098b438 to 0098b463 has its CatchHandler @ 0098bb94 */
    local_80 = (long *)(**(code **)(*local_b0 + 0x10))();
  }
  FUN_007da144(local_190,uVar8,local_e0,&local_a0);
  if (&local_a0 == local_80) {
    pcVar18 = *(code **)(*local_80 + 0x20);
LAB_0098b4a0:
    (*pcVar18)();
  }
  else if (local_80 != (long *)0x0) {
    pcVar18 = *(code **)(*local_80 + 0x28);
    goto LAB_0098b4a0;
  }
  if (local_140 == local_190[0]) {
    iVar10 = 0;
  }
  else {
    iVar10 = 0;
    plVar15 = param_2 + 0x3c;
    plVar27 = param_2 + 0x56;
    do {
      local_208 = uStack_13c;
      iStack_204 = local_138;
      local_210 = uStack_13c;
      iStack_20c = local_138;
                    /* try { // try from 0098b53c to 0098b5eb has its CatchHandler @ 0098bcb4 */
      iVar12 = (**(code **)(*param_2 + 0x30))(param_2,&local_210);
      local_198 = *(undefined8 *)(param_2[0x14] + (long)iVar12 * 0xd0 + 0x80);
      uVar13 = (**(code **)(param_2[0x3c] + 0x30))(plVar15,&local_198);
      uVar11 = (uint)uVar13;
      if ((((int)uVar11 < 0) || (*(uint *)((long)param_2 + 0x21c) <= uVar11)) ||
         ((*(ulong *)(param_2[0x40] + (ulong)(uVar11 >> 6) * 8) >> (uVar13 & 0x3f) & 1) == 0)) {
LAB_0098b768:
        if ((puVar24[0x10] & 0xf) != 0) {
                    /* try { // try from 0098b77c to 0098b79b has its CatchHandler @ 0098bc84 */
          iVar12 = (**(code **)(*param_2 + 0x30))(param_2,&local_208);
          FUN_007369a0(&local_a0,param_2[0x14] + (long)iVar12 * 0xd0);
                    /* try { // try from 0098b79c to 0098b7b3 has its CatchHandler @ 0098bc30 */
          FUN_01911fec(&local_200,&local_a0,0,8,&local_a0);
          if ((local_a0 & 1) != 0) {
            free(local_90);
          }
          uVar13 = local_200 >> 1 & 0x7f;
          pvVar6 = (void *)((ulong)&local_200 | 1);
          if ((local_200 & 1) != 0) {
            uVar13 = local_1f8;
            pvVar6 = local_1f0;
          }
                    /* try { // try from 0098b7dc to 0098b7f3 has its CatchHandler @ 0098bc18 */
          FUN_0069cf20(puVar24,1,"Found one dangling anchor {}",0x1c,pvVar6,uVar13);
          if ((local_200 & 1) != 0) {
            free(local_1f0);
          }
        }
                    /* try { // try from 0098b80c to 0098b8ab has its CatchHandler @ 0098bcb4 */
        iVar12 = (**(code **)(*param_2 + 0x30))(param_2,&local_208);
        puVar4 = (ulong *)(param_2[0x14] + (long)iVar12 * 0xd0);
        uStack_98 = puVar4[1];
        local_a0 = *puVar4;
        uVar13 = (**(code **)(*param_2 + 0x30))(param_2,&local_208);
        uVar11 = (uint)uVar13;
        if (((-1 < (int)uVar11) && (uVar11 < *(uint *)((long)param_2 + 0x3c))) &&
           (((*(ulong *)(param_2[4] + (ulong)(uVar11 >> 6) * 8) >> (uVar13 & 0x3f) & 1) != 0 &&
            (*(int *)(param_2[8] + (long)(int)local_208 * 4) == iStack_204)))) {
          uVar8 = (**(code **)(*param_2 + 0x30))(param_2,&local_208);
          (**(code **)(*param_2 + 0x18))(param_2,uVar8);
        }
        FUN_007da20c(param_2 + 0x14b,&local_a0);
        iVar10 = iVar10 + 1;
      }
      else {
        iVar12 = *(int *)(param_2[0x44] + (long)(int)local_198 * 4);
        if (iVar12 != local_198._4_4_) goto LAB_0098b768;
        local_1a0 = (int)local_198;
        iStack_19c = iVar12;
        iVar12 = (**(code **)(*plVar15 + 0x30))(plVar15,&local_1a0);
        local_200 = *(ulong *)(param_2[0x52] + (long)iVar12 * 0x150 + 0x70);
        uVar13 = (**(code **)(*plVar27 + 0x30))(plVar27,&local_200);
        uVar11 = (uint)uVar13;
        if ((((int)uVar11 < 0) || (*(uint *)((long)param_2 + 0x2ec) <= uVar11)) ||
           ((*(ulong *)(param_2[0x5a] + (ulong)(uVar11 >> 6) * 8) >> (uVar13 & 0x3f) & 1) == 0))
        goto LAB_0098b768;
        iVar12 = *(int *)(param_2[0x5e] + (long)(int)(uint)local_200 * 4);
        if (iVar12 != local_200._4_4_) goto LAB_0098b768;
        local_a0 = local_200 & 0xffffffff;
        while( true ) {
          local_a0 = CONCAT44(iVar12,(uint)local_a0);
                    /* try { // try from 0098b638 to 0098b6cb has its CatchHandler @ 0098bc7c */
          iVar12 = (**(code **)(*plVar27 + 0x30))(plVar27,&local_a0);
          lVar26 = param_2[0x6c];
          piVar2 = (int *)(lVar26 + (long)iVar12 * 0xc0 + 0x80);
          uVar13 = (**(code **)(*plVar27 + 0x30))(plVar27,piVar2);
          uVar11 = (uint)uVar13;
          if (((((int)uVar11 < 0) || (*(uint *)((long)param_2 + 0x2ec) <= uVar11)) ||
              ((*(ulong *)(param_2[0x5a] + (ulong)(uVar11 >> 6) * 8) >> (uVar13 & 0x3f) & 1) == 0))
             || (*(int *)(param_2[0x5e] + (long)*piVar2 * 4) !=
                 *(int *)(lVar26 + (long)iVar12 * 0xc0 + 0x84))) break;
          iVar12 = (**(code **)(*plVar27 + 0x30))(plVar27,&local_a0);
          lVar26 = param_2[0x6c] + (long)iVar12 * 0xc0;
          local_a0 = (ulong)*(uint *)(lVar26 + 0x80);
          iVar12 = *(int *)(lVar26 + 0x84);
        }
        puVar24 = PTR_PTR_0199b420;
        if (local_1b8 != local_1b0) {
          puVar19 = local_1b8;
          do {
            if ((*puVar19 == (uint)local_a0) && (puVar19[1] == local_a0._4_4_)) {
              if (puVar19 != local_1b0) goto LAB_0098b8b0;
              break;
            }
            puVar19 = puVar19 + 2;
          } while (local_1b0 != puVar19);
          goto LAB_0098b768;
        }
        if (local_1b8 == local_1b0) goto LAB_0098b768;
      }
LAB_0098b8b0:
                    /* try { // try from 0098b8b8 to 0098b8f3 has its CatchHandler @ 0098bc8c */
      local_140 = FUN_016debec(local_130,local_140);
      if (local_140 < *(uint *)((long)local_130 + 0x34)) {
        local_200 = CONCAT44(local_200._4_4_,local_140);
        if (local_100 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0098bb04 to 0098bb07 has its CatchHandler @ 0098bbdc */
          FUN_0069f780();
        }
        (**(code **)(*local_100 + 0xc))(&local_a0,local_100,&local_200);
        uStack_13c = (uint)local_a0;
        local_138 = (int)(local_a0 >> 0x20);
      }
    } while (local_140 != local_190[0]);
  }
  if (alStack_170 == local_150) {
    (**(code **)(*local_150 + 0x20))();
  }
  else if (local_150 != (long *)0x0) {
    (**(code **)(*local_150 + 0x28))();
  }
  if (local_120 == local_100) {
    pcVar18 = *(code **)(*local_100 + 8);
LAB_0098b934:
    (*pcVar18)();
  }
  else if (local_100 != (uint **)0x0) {
    pcVar18 = *(code **)(*local_100 + 10);
    goto LAB_0098b934;
  }
  if (alStack_d0 == local_b0) {
    pcVar18 = *(code **)(*local_b0 + 0x20);
  }
  else {
    if (local_b0 == (long *)0x0) goto LAB_0098b968;
    pcVar18 = *(code **)(*local_b0 + 0x28);
  }
  (*pcVar18)();
LAB_0098b968:
  if (((iVar10 < 1) && (iVar9 < 1)) && (local_1c8 == 0)) {
    uVar23 = 1;
    pvVar6 = local_1e0;
    puVar22 = local_1d0;
  }
  else {
    if ((param_3 & 1) == 0) {
      if ((puVar24[0x10] & 0xf) != 0) {
                    /* try { // try from 0098bab4 to 0098bacf has its CatchHandler @ 0098bb88 */
        FUN_00995c6c(PTR_PTR_0199b420,1,
                     "Found dangling elems: {} root nodes, {} keyrigs, {} anchors",0x3b,local_1c8,
                     (long)iVar9,(long)iVar10);
      }
    }
    else {
      if ((PTR_PTR_01997190[0x10] & 0xf) == 0) goto LAB_0098bae4;
      if ((DAT_019bfe80 & 1) == 0) goto LAB_0098bb50;
      while( true ) {
        lVar14 = FUN_018f5418();
        lVar26 = DAT_019bfe90;
        if ((lVar14 < DAT_019bfe90) ||
           (lVar14 = FUN_0192a4f0(DAT_019bfe90,DAT_019bfe98 + lVar14), lVar14 != lVar26)) {
          FUN_0192a790(1,&DAT_019bfea0);
        }
        else {
          uVar8 = FUN_0192a640(0,&DAT_019bfea0);
                    /* try { // try from 0098ba70 to 0098ba9b has its CatchHandler @ 0098bb84 */
          FUN_00995a80(PTR_PTR_01997190,1,
                       "{}: {}Found dangling elems: {} root nodes, {} keyrigs, {} anchors",0x41,
                       "vegamapper.check_and_free_dangling_elements",0x2b,uVar8,local_1c8,
                       (long)iVar9,(long)iVar10);
        }
LAB_0098bae4:
                    /* try { // try from 0098bae4 to 0098bae7 has its CatchHandler @ 0098bb90 */
        uVar13 = FUN_018047fc();
        if ((uVar13 & 1) == 0) break;
                    /* try { // try from 0098bb34 to 0098bb4f has its CatchHandler @ 0098bb8c */
        FUN_00995ba0(0,"Fatal error","Found dangling elems: {} root nodes, {} keyrigs, {} anchors",
                     0x3b,local_1c8,(long)iVar9,(long)iVar10);
LAB_0098bb50:
        iVar12 = FUN_0192134c(&DAT_019bfe80);
        if (iVar12 != 0) {
          DAT_019bfea0 = 0;
          DAT_019bfe98 = _UNK_0040ef08;
          DAT_019bfe90 = _DAT_0040ef00;
          FUN_01921464(&DAT_019bfe80);
        }
      }
    }
    uVar23 = 0;
    pvVar6 = local_1e0;
    puVar22 = local_1d0;
  }
  while (puVar22 != (undefined8 *)0x0) {
    pvVar25 = (void *)*puVar22;
    local_1e0 = pvVar6;
    free(puVar22);
    pvVar6 = local_1e0;
    puVar22 = (undefined8 *)pvVar25;
  }
  local_1e0 = (void *)0x0;
  if (pvVar6 != (void *)0x0) {
    free(pvVar6);
  }
  if (local_1b8 != (uint *)0x0) {
    local_1b0 = local_1b8;
    free(local_1b8);
  }
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return uVar23;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0098bda0  FUN_0098bda0  size=544

void FUN_0098bda0(undefined8 *param_1,undefined8 param_2,long param_3,long param_4,long *param_5)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  code *pcVar5;
  long lVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  long *plVar10;
  long *plVar11;
  uint uVar12;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined **local_a0;
  long lStack_98;
  long *local_90;
  undefined8 uStack_88;
  undefined ***local_80;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
                    /* try { // try from 0098bde8 to 0098bdf3 has its CatchHandler @ 0098bfc0 */
  FUN_0098c04c(param_1,param_4);
  if (param_4 != 0) {
    plVar2 = param_5 + param_4 * 2;
    do {
      plVar10 = (long *)param_1[1];
      if (plVar10 < (long *)param_1[2]) {
        plVar11 = plVar10 + 6;
        plVar10[3] = 0;
        plVar10[2] = 0;
        plVar10[5] = 0;
        plVar10[4] = 0;
        plVar10[1] = 0;
        *plVar10 = 0;
        *(undefined4 *)(plVar10 + 5) = 0;
        plVar10[2] = -1;
        plVar10[3] = 0;
        *(undefined8 *)((long)plVar10 + 0x1d) = 0;
        param_1[1] = plVar11;
        lVar4 = *param_5;
        lVar6 = param_5[1];
        *plVar10 = lVar4;
        plVar10[1] = lVar6;
        if (*(long *)(param_3 + 0x18) == 0) goto LAB_0098be90;
LAB_0098be6c:
        uVar9 = 0;
LAB_0098bed0:
        do {
          iVar8 = (int)uVar9;
          plVar10 = *(long **)(param_3 + (long)iVar8 * 0x30 + 0x18);
          if ((*plVar10 == lVar4) && (plVar10[1] == lVar6)) {
            lVar4 = param_3 + (long)iVar8 * 0x30;
            plVar11[-4] = *(long *)(lVar4 + 0x10);
            *(undefined4 *)(plVar11 + -2) = *(undefined4 *)(lVar4 + 8);
            break;
          }
          uVar12 = 4;
          if (4 < iVar8 + 1U) {
            uVar12 = iVar8 + 1;
          }
          do {
            uVar1 = (int)uVar9 + 1;
            uVar9 = (ulong)uVar1;
            uVar7 = uVar12;
            if (3 < uVar1) break;
            uVar7 = uVar1;
          } while (*(long *)(param_3 + uVar9 * 0x30 + 0x18) == 0);
          uVar9 = (ulong)uVar7;
        } while (uVar7 != 4);
      }
      else {
                    /* try { // try from 0098be74 to 0098be7b has its CatchHandler @ 0098bfd0 */
        FUN_00995d70(param_1);
        plVar11 = (long *)param_1[1];
        lVar4 = *param_5;
        lVar6 = param_5[1];
        plVar11[-6] = lVar4;
        plVar11[-5] = lVar6;
        if (*(long *)(param_3 + 0x18) != 0) goto LAB_0098be6c;
LAB_0098be90:
        if (*(long *)(param_3 + 0x48) != 0) {
          uVar9 = 1;
          goto LAB_0098bed0;
        }
        if (*(long *)(param_3 + 0x78) != 0) {
          uVar9 = 2;
          goto LAB_0098bed0;
        }
        if (*(long *)(param_3 + 0xa8) != 0) {
          uVar9 = 3;
          goto LAB_0098bed0;
        }
      }
                    /* try { // try from 0098bf30 to 0098bf3f has its CatchHandler @ 0098c030 */
      FUN_00cb7e38(&local_a8,param_2,param_5);
      lStack_98 = (long)plVar11 + -0x14;
      local_90 = plVar11 + -3;
      local_a0 = &PTR_FUN_0193ad10;
      local_b0 = local_a8;
                    /* try { // try from 0098bf5c to 0098bf6b has its CatchHandler @ 0098bfe0 */
      uStack_88 = param_2;
      local_80 = &local_a0;
      FUN_00cbf7fc(param_2,&local_b0,&local_a0);
      if (&local_a0 == local_80) {
        pcVar5 = (code *)(*local_80)[4];
LAB_0098be20:
        (*pcVar5)();
      }
      else if (local_80 != (undefined ***)0x0) {
        pcVar5 = (code *)(*local_80)[5];
        goto LAB_0098be20;
      }
      param_5 = param_5 + 2;
    } while (param_5 != plVar2);
  }
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0098c04c  FUN_0098c04c  size=204

void FUN_0098c04c(undefined8 *param_1,ulong param_2)

{
  void *__dest;
  void *__src;
  size_t __n;
  
  __src = (void *)*param_1;
  if ((ulong)((param_1[2] - (long)__src >> 4) * -0x5555555555555555) < param_2) {
    if (0x555555555555555 < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    __n = param_1[1] - (long)__src;
    __dest = (void *)FUN_0068b3fc(param_2 * 0x30);
    if (0 < (long)__n) {
      memcpy(__dest,__src,__n);
    }
    *param_1 = __dest;
    param_1[1] = (long)__dest + __n;
    param_1[2] = (void *)((long)__dest + param_2 * 0x30);
    if (__src != (void *)0x0) {
      free(__src);
      return;
    }
  }
  return;
}


// ==== 0098c118  FUN_0098c118  size=260

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0098c118(undefined8 *param_1,byte *param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined *puVar8;
  int iVar9;
  char *pcVar10;
  
  uVar1 = (ulong)(*param_2 >> 1);
  if ((*param_2 & 1) != 0) {
    uVar1 = *(ulong *)(param_2 + 8);
  }
  if (uVar1 != 0) {
    FUN_01911874(param_1,param_2);
    return;
  }
  if ((*PTR_DAT_01997940 & 1) == 0) {
    iVar9 = FUN_0192134c(PTR_DAT_01997940);
    puVar8 = PTR_DAT_01997948;
    if (iVar9 != 0) {
      *(undefined8 *)PTR_DAT_01997948 = 0;
      *(undefined8 *)(puVar8 + 8) = 0;
      *(undefined8 *)(puVar8 + 0x10) = 0;
      __cxa_atexit(PTR_FUN_01997950,PTR_DAT_01997948,&PTR_LOOP_0192cc20);
      FUN_01921464(PTR_DAT_01997940);
    }
  }
  uVar1 = (ulong)((byte)*PTR_DAT_01997948 >> 1);
  if ((*PTR_DAT_01997948 & 1) != 0) {
    uVar1 = *(ulong *)(PTR_DAT_01997948 + 8);
  }
  if (uVar1 != 0) {
    FUN_01911874(param_1,PTR_DAT_01997948);
    return;
  }
  pcVar10 = (char *)FUN_0068b3fc(0x20);
  uVar7 = _UNK_0040ef28;
  uVar6 = _DAT_0040ef20;
  uVar5 = s__data_local_tmp_supervega_003ad295._17_8_;
  uVar4 = s__data_local_tmp_supervega_003ad295._0_8_;
  uVar3 = CONCAT17(s__data_local_tmp_supervega_003ad295[0x10],
                   s__data_local_tmp_supervega_003ad295._9_7_);
  uVar2 = CONCAT71(s__data_local_tmp_supervega_003ad295._9_7_,
                   s__data_local_tmp_supervega_003ad295[8]);
  param_1[2] = pcVar10;
  param_1[1] = uVar7;
  *param_1 = uVar6;
  *(undefined8 *)(pcVar10 + 0x11) = uVar5;
  *(undefined8 *)(pcVar10 + 9) = uVar3;
  *(undefined8 *)(pcVar10 + 8) = uVar2;
  *(undefined8 *)pcVar10 = uVar4;
  pcVar10[0x19] = '\0';
  return;
}


// ==== 0098c21c  FUN_0098c21c  size=660

void FUN_0098c21c(undefined8 *param_1)

{
  ulong uVar1;
  void *__ptr;
  undefined8 *puVar2;
  void *pvVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  void *__ptr_00;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  void *pvVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  __ptr = (void *)*param_1;
  pvVar3 = (void *)param_1[1];
  lVar7 = (long)pvVar3 - (long)__ptr >> 4;
  uVar1 = lVar7 * -0x71c71c71c71c71c7 + 1;
  if (0x1c71c71c71c71c7 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar8 = param_1[2] - (long)__ptr >> 4;
  uVar9 = lVar8 * 0x1c71c71c71c71c72;
  if (uVar1 <= uVar9) {
    uVar1 = uVar9;
  }
  if (0xe38e38e38e38e2 < (ulong)(lVar8 * -0x71c71c71c71c71c7)) {
    uVar1 = 0x1c71c71c71c71c7;
  }
  if (uVar1 == 0) {
    lVar8 = 0;
  }
  else {
    if (0x1c71c71c71c71c7 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar8 = FUN_0068b3fc(uVar1 * 0x90);
  }
  puVar12 = (undefined8 *)(lVar8 + lVar7 * 0x10);
  lVar8 = lVar8 + uVar1 * 0x90;
  puVar12[5] = 0;
  puVar12[4] = 0;
  puVar12[7] = 0;
  puVar12[6] = 0;
  puVar12[9] = 0;
  puVar12[8] = 0;
  puVar12[0xb] = 0;
  puVar12[10] = 0;
  puVar12[0xf] = 0;
  puVar12[0xe] = 0;
  puVar12[0x11] = 0;
  puVar12[0x10] = 0;
  puVar12[0xd] = 0;
  puVar12[0xc] = 0;
  puVar12[1] = 0;
  *puVar12 = 0;
  puVar12[3] = 0;
  puVar12[2] = 0;
  puVar12[0xc] = 0;
  puVar12[0xd] = 0xffffffffffffffff;
  puVar12[0xe] = 0xffffffffffffffff;
  puVar12[6] = 0;
  puVar12[7] = 0;
  puVar12[5] = 0x3ff0000000000000;
  puVar12[8] = 0;
  puVar12[10] = 0;
  puVar12[0xb] = 0;
  *(undefined8 *)((long)puVar12 + 0x7c) = 0xffffffffffffffff;
  if (pvVar3 == __ptr) {
    *param_1 = puVar12;
    param_1[1] = puVar12 + 0x12;
    param_1[2] = lVar8;
  }
  else {
    pvVar10 = pvVar3;
    lVar7 = 0;
    do {
      uVar6 = *(undefined8 *)((long)pvVar10 + -0x90);
      puVar12[lVar7 * 0x12 + -0x11] = *(undefined8 *)((long)pvVar10 + -0x88);
      puVar12[lVar7 * 0x12 + -0x12] = uVar6;
      uVar14 = *(undefined8 *)((long)pvVar10 + -0x80);
      uVar13 = *(undefined8 *)((long)pvVar10 + -0x68);
      uVar6 = *(undefined8 *)((long)pvVar10 + -0x70);
      puVar12[lVar7 * 0x12 + -0xf] = *(undefined8 *)((long)pvVar10 + -0x78);
      puVar12[lVar7 * 0x12 + -0x10] = uVar14;
      puVar12[lVar7 * 0x12 + -0xd] = uVar13;
      puVar12[lVar7 * 0x12 + -0xe] = uVar6;
      uVar6 = *(undefined8 *)((long)pvVar10 + -0x50);
      uVar14 = *(undefined8 *)((long)pvVar10 + -0x58);
      uVar13 = *(undefined8 *)((long)pvVar10 + -0x60);
      puVar12[lVar7 * 0x12 + -7] = 0;
      puVar12[lVar7 * 0x12 + -6] = 0;
      puVar12[lVar7 * 0x12 + -10] = uVar6;
      puVar12[lVar7 * 0x12 + -0xb] = uVar14;
      puVar12[lVar7 * 0x12 + -0xc] = uVar13;
      puVar12[lVar7 * 0x12 + -8] = 0;
      lVar11 = *(long *)((long)pvVar10 + -0x38) - *(long *)((long)pvVar10 + -0x40);
      if (lVar11 != 0) {
        if (lVar11 < 0) {
                    /* try { // try from 0098c494 to 0098c49b has its CatchHandler @ 0098c4b4 */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(puVar12 + lVar7 * 0x12 + -8);
        }
                    /* try { // try from 0098c3ac to 0098c3b3 has its CatchHandler @ 0098c4b0 */
        puVar5 = (undefined8 *)FUN_0068b3fc(lVar11);
        puVar12[lVar7 * 0x12 + -8] = puVar5;
        puVar12[lVar7 * 0x12 + -7] = puVar5;
        puVar12[lVar7 * 0x12 + -6] = puVar5 + (lVar11 >> 6) * 8;
        puVar4 = *(undefined8 **)((long)pvVar10 + -0x38);
        for (puVar2 = *(undefined8 **)((long)pvVar10 + -0x40); puVar2 != puVar4; puVar2 = puVar2 + 8
            ) {
          uVar14 = *puVar2;
          uVar13 = puVar2[3];
          uVar6 = puVar2[2];
          puVar5[1] = puVar2[1];
          *puVar5 = uVar14;
          puVar5[3] = uVar13;
          puVar5[2] = uVar6;
          uVar13 = puVar2[5];
          uVar6 = puVar2[4];
          puVar5[6] = puVar2[6];
          puVar5[5] = uVar13;
          puVar5[4] = uVar6;
          puVar5 = puVar5 + 8;
        }
        puVar12[lVar7 * 0x12 + -7] = puVar5;
      }
      uVar13 = *(undefined8 *)((long)pvVar10 + -0x20);
      uVar6 = *(undefined8 *)((long)pvVar10 + -0x28);
      puVar2 = (undefined8 *)((long)pvVar10 + -0x14);
      uVar14 = *(undefined8 *)((long)pvVar10 + -0x1c);
      pvVar10 = (void *)((long)pvVar10 + -0x90);
      lVar11 = lVar7 + -1;
      *(undefined8 *)((long)puVar12 + lVar7 * 0x90 + -0x14) = *puVar2;
      *(undefined8 *)((long)puVar12 + lVar7 * 0x90 + -0x1c) = uVar14;
      puVar12[lVar7 * 0x12 + -4] = uVar13;
      puVar12[lVar7 * 0x12 + -5] = uVar6;
      lVar7 = lVar11;
    } while (pvVar10 != __ptr);
    *param_1 = puVar12 + lVar11 * 0x12;
    param_1[1] = puVar12 + 0x12;
    param_1[2] = lVar8;
    while (pvVar10 = pvVar3, pvVar10 != __ptr) {
      __ptr_00 = *(void **)((long)pvVar10 + -0x40);
      pvVar3 = (void *)((long)pvVar10 + -0x90);
      if (__ptr_00 != (void *)0x0) {
        *(void **)((long)pvVar10 + -0x38) = __ptr_00;
        free(__ptr_00);
      }
    }
  }
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 0098c51c  FUN_0098c51c  size=404

void FUN_0098c51c(long *param_1)

{
  undefined4 *puVar1;
  ulong uVar2;
  undefined8 *puVar3;
  void *pvVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  void *__ptr;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  pvVar4 = (void *)*param_1;
  __ptr = (void *)param_1[1];
  lVar6 = (long)__ptr - (long)pvVar4 >> 3;
  uVar2 = lVar6 * 0x2e8ba2e8ba2e8ba3 + 1;
  if (0x2e8ba2e8ba2e8ba < uVar2) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar7 = param_1[2] - (long)pvVar4 >> 3;
  uVar8 = lVar7 * 0x5d1745d1745d1746;
  if (uVar2 <= uVar8) {
    uVar2 = uVar8;
  }
  if (0x1745d1745d1745c < (ulong)(lVar7 * 0x2e8ba2e8ba2e8ba3)) {
    uVar2 = 0x2e8ba2e8ba2e8ba;
  }
  if (uVar2 == 0) {
    lVar7 = 0;
  }
  else {
    if (0x2e8ba2e8ba2e8ba < uVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar7 = FUN_0068b3fc(uVar2 * 0x58);
  }
  puVar5 = (undefined8 *)(lVar7 + lVar6 * 8);
  puVar5[6] = 0;
  puVar5[5] = 0;
  puVar5[8] = 0;
  puVar5[7] = 0;
  puVar5[10] = 0;
  puVar5[9] = 0;
  puVar5[4] = 0;
  puVar5[3] = 0;
  *puVar5 = 0xffffffffffffffff;
  uVar9 = NEON_fmov(0xbf800000,4);
  puVar5[6] = 0xbf800000ffffffff;
  puVar5[7] = 0;
  puVar3 = puVar5 + 0xb;
  puVar5[1] = 0;
  puVar5[2] = 0;
  puVar5[8] = 0;
  *(undefined2 *)(puVar5 + 9) = 0;
  *(undefined8 *)((long)puVar5 + 0x4c) = uVar9;
  if (__ptr != pvVar4) {
    do {
      uVar10 = *(undefined8 *)((long)__ptr + -0x50);
      uVar9 = *(undefined8 *)((long)__ptr + -0x58);
      puVar5[-9] = *(undefined8 *)((long)__ptr + -0x48);
      puVar5[-10] = uVar10;
      puVar5[-0xb] = uVar9;
      uVar9 = *(undefined8 *)((long)__ptr + -0x40);
      *(undefined4 *)(puVar5 + -7) = *(undefined4 *)((long)__ptr + -0x38);
      puVar5[-8] = uVar9;
      uVar9 = *(undefined8 *)((long)__ptr + -0x34);
      *(undefined4 *)((long)puVar5 + -0x2c) = *(undefined4 *)((long)__ptr + -0x2c);
      *(undefined8 *)((long)puVar5 + -0x34) = uVar9;
      uVar10 = *(undefined8 *)((long)__ptr + -0x20);
      uVar9 = *(undefined8 *)((long)__ptr + -0x28);
      puVar1 = (undefined4 *)((long)__ptr + -8);
      uVar12 = *(undefined8 *)((long)__ptr + -0x10);
      uVar11 = *(undefined8 *)((long)__ptr + -0x18);
      __ptr = (void *)((long)__ptr + -0x58);
      *(undefined4 *)(puVar5 + -1) = *puVar1;
      puVar5[-2] = uVar12;
      puVar5[-3] = uVar11;
      puVar5[-4] = uVar10;
      puVar5[-5] = uVar9;
      puVar5 = puVar5 + -0xb;
    } while (pvVar4 != __ptr);
    __ptr = (void *)*param_1;
  }
  *param_1 = (long)puVar5;
  param_1[1] = (long)puVar3;
  param_1[2] = lVar7 + uVar2 * 0x58;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 0098c6b0  FUN_0098c6b0  size=228

void FUN_0098c6b0(undefined8 *param_1)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *__src;
  void *__dest;
  ulong uVar3;
  size_t __n;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  uVar1 = ((long)__n >> 3) + 1;
  if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar3 = param_1[2] - (long)__src >> 2;
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (0xffffffffffffffe < (ulong)(param_1[2] - (long)__src >> 3)) {
    uVar1 = 0x1fffffffffffffff;
  }
  if (uVar1 == 0) {
    __dest = (void *)0x0;
  }
  else {
    if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    __dest = (void *)FUN_0068b3fc(uVar1 << 3);
  }
  puVar2 = (undefined8 *)((long)__dest + ((long)__n >> 3) * 8);
  *puVar2 = 0xffffffffffffffff;
  if (0 < (long)__n) {
    memcpy(__dest,__src,__n);
  }
  *param_1 = __dest;
  param_1[1] = puVar2 + 1;
  param_1[2] = (void *)((long)__dest + uVar1 * 8);
  if (__src != (void *)0x0) {
    free(__src);
    return;
  }
  return;
}


// ==== 0098c794  FUN_0098c794  size=512

void FUN_0098c794(long *param_1,long *param_2)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  void *__ptr;
  long lVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined4 local_84;
  undefined4 uStack_80;
  
  lVar4 = tpidr_el0;
  lVar5 = *(long *)(lVar4 + 0x28);
  if (param_1 + 0x12 == param_2) {
    lVar8 = 1;
  }
  else {
    if (param_1[0x1f] < param_1[0xd]) {
      lVar8 = 0x188;
      do {
        lVar9 = lVar8;
        plVar6 = (long *)((long)param_1 + lVar9);
        plVar7 = plVar6 + -0xd;
        if (param_2 <= plVar7) break;
        lVar8 = lVar9 + 0x90;
      } while (*plVar6 < plVar6[-0x12]);
      if ((param_1 < plVar6 + -0x1f) && (lVar9 != 0x68)) {
        lVar8 = 0;
        lVar9 = lVar9 + -0x188;
        do {
          puVar3 = (undefined8 *)((long)param_1 + lVar8);
          uVar13 = puVar3[1];
          uVar11 = *puVar3;
          uVar22 = puVar3[0xe];
          uVar20 = puVar3[0xd];
          uVar24 = *(undefined8 *)((long)puVar3 + 0x7c);
          uVar14 = puVar3[3];
          uVar12 = puVar3[2];
          uVar16 = puVar3[5];
          uVar15 = puVar3[4];
          uVar18 = puVar3[7];
          uVar17 = puVar3[6];
          uVar19 = puVar3[8];
          uVar27 = puVar3[0xb];
          uVar26 = puVar3[10];
          uVar10 = puVar3[0xc];
          puVar3[10] = 0;
          puVar3[0xb] = 0;
          puVar3[0xc] = 0;
          uStack_80 = (undefined4)((ulong)*(undefined8 *)((long)puVar3 + 0x74) >> 0x20);
          local_84 = (undefined4)((ulong)uVar22 >> 0x20);
          uVar21 = *(undefined8 *)((long)param_1 + lVar9 + 0x90);
          puVar3[1] = *(undefined8 *)((long)param_1 + lVar9 + 0x98);
          *puVar3 = uVar21;
          uVar21 = *(undefined8 *)((long)param_1 + lVar9 + 0xa0);
          puVar3[3] = *(undefined8 *)((long)param_1 + lVar9 + 0xa8);
          puVar3[2] = uVar21;
          uVar21 = *(undefined8 *)((long)param_1 + lVar9 + 0xb0);
          puVar3[5] = *(undefined8 *)((long)param_1 + lVar9 + 0xb8);
          puVar3[4] = uVar21;
          uVar21 = *(undefined8 *)((long)param_1 + lVar9 + 0xc0);
          puVar3[7] = *(undefined8 *)((long)param_1 + lVar9 + 200);
          puVar3[6] = uVar21;
          puVar3[8] = *(undefined8 *)((long)param_1 + lVar9 + 0xd0);
          puVar3[10] = *(undefined8 *)((long)param_1 + lVar9 + 0xe0);
          puVar3[0xb] = *(undefined8 *)((long)param_1 + lVar9 + 0xe8);
          puVar3[0xc] = *(undefined8 *)((long)param_1 + lVar9 + 0xf0);
          *(undefined8 *)((long)param_1 + lVar9 + 0xe8) = 0;
          *(undefined8 *)((long)param_1 + lVar9 + 0xf0) = 0;
          *(undefined8 *)((long)param_1 + lVar9 + 0xe0) = 0;
          uVar21 = *(undefined8 *)((long)param_1 + lVar9 + 0x104);
          uVar25 = *(undefined8 *)((long)param_1 + lVar9 + 0x100);
          uVar23 = *(undefined8 *)((long)param_1 + lVar9 + 0xf8);
          *(undefined8 *)((long)puVar3 + 0x7c) = *(undefined8 *)((long)param_1 + lVar9 + 0x10c);
          *(undefined8 *)((long)puVar3 + 0x74) = uVar21;
          puVar3[0xe] = uVar25;
          puVar3[0xd] = uVar23;
          __ptr = *(void **)((long)param_1 + lVar9 + 0xe0);
          *(undefined8 *)((long)param_1 + lVar9 + 0xb8) = uVar16;
          *(undefined8 *)((long)param_1 + lVar9 + 0xb0) = uVar15;
          *(undefined8 *)((long)param_1 + lVar9 + 200) = uVar18;
          *(undefined8 *)((long)param_1 + lVar9 + 0xc0) = uVar17;
          *(undefined8 *)((long)param_1 + lVar9 + 0xd0) = uVar19;
          *(undefined8 *)((long)param_1 + lVar9 + 0x98) = uVar13;
          *(undefined8 *)((long)param_1 + lVar9 + 0x90) = uVar11;
          *(undefined8 *)((long)param_1 + lVar9 + 0xa8) = uVar14;
          *(undefined8 *)((long)param_1 + lVar9 + 0xa0) = uVar12;
          if (__ptr != (void *)0x0) {
            *(void **)((long)param_1 + lVar9 + 0xe8) = __ptr;
            free(__ptr);
          }
          *(undefined8 *)((long)param_1 + lVar9 + 0xe8) = uVar27;
          *(undefined8 *)((long)param_1 + lVar9 + 0xe0) = uVar26;
          *(undefined8 *)((long)param_1 + lVar9 + 0xf0) = uVar10;
          puVar2 = (undefined8 *)((long)param_1 + lVar9);
          lVar8 = lVar8 + 0x90;
          *(undefined8 *)((long)param_1 + lVar9 + 0x10c) = uVar24;
          *(ulong *)((long)param_1 + lVar9 + 0x104) = CONCAT44(uStack_80,local_84);
          *(undefined8 *)((long)param_1 + lVar9 + 0x100) = uVar22;
          *(undefined8 *)((long)param_1 + lVar9 + 0xf8) = uVar20;
          lVar9 = lVar9 + -0x90;
        } while (puVar3 + 0x12 < puVar2);
      }
    }
    else {
      plVar6 = param_1 + 0x31;
      do {
        plVar7 = plVar6 + -0xd;
        if (param_2 <= plVar7) break;
        lVar8 = *plVar6;
        plVar1 = plVar6 + -0x12;
        plVar6 = plVar6 + 0x12;
      } while (*plVar1 <= lVar8);
    }
    lVar8 = ((long)plVar7 - (long)param_1 >> 4) * -0x71c71c71c71c71c7;
  }
  if (*(long *)(lVar4 + 0x28) == lVar5) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(lVar8);
}


// ==== 0098c994  FUN_0098c994  size=460

void FUN_0098c994(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined4 uVar4;
  long lVar5;
  undefined8 *puVar6;
  void *__ptr;
  long lVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  
  lVar5 = tpidr_el0;
  lVar7 = *(long *)(lVar5 + 0x28);
  puVar6 = param_3 + 0x12;
  if (param_3 != param_1) {
    puVar6 = param_3;
  }
  do {
    if (param_2 <= puVar6) {
      if (*(long *)(lVar5 + 0x28) == lVar7) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    uVar16 = puVar6[1];
    uVar14 = *puVar6;
    uVar4 = *(undefined4 *)(puVar6 + 0x10);
    uVar17 = puVar6[3];
    uVar15 = puVar6[2];
    uVar19 = puVar6[5];
    uVar18 = puVar6[4];
    uVar21 = puVar6[7];
    uVar20 = puVar6[6];
    uVar22 = puVar6[8];
    uVar27 = puVar6[0xb];
    uVar26 = puVar6[10];
    uVar2 = puVar6[0xc];
    lVar3 = puVar6[0xd];
    uVar24 = puVar6[0xf];
    uVar23 = puVar6[0xe];
    puVar6[10] = 0;
    puVar6[0xb] = 0;
    puVar6[0xc] = 0;
    puVar13 = param_1;
    if ((long)puVar6 - (long)param_1 == 0) {
      puVar9 = puVar6;
      if (param_1 < puVar6) goto LAB_0098ca90;
    }
    else {
      uVar8 = ((long)puVar6 - (long)param_1 >> 4) * -0x71c71c71c71c71c7;
      do {
        uVar10 = uVar8 >> 1;
        uVar1 = uVar8 + ~uVar10;
        uVar8 = uVar10;
        if ((long)puVar13[uVar10 * 0x12 + 0xd] <= lVar3) {
          puVar13 = puVar13 + uVar10 * 0x12 + 0x12;
          uVar8 = uVar1;
        }
      } while (uVar8 != 0);
      puVar9 = puVar6;
      if (puVar13 < puVar6) {
LAB_0098ca90:
        do {
          uVar11 = puVar9[-6];
          puVar9[-6] = 0;
          puVar9[1] = puVar9[-0x11];
          *puVar9 = puVar9[-0x12];
          puVar9[3] = puVar9[-0xf];
          puVar9[2] = puVar9[-0x10];
          puVar9[0xc] = uVar11;
          puVar12 = puVar9 + -0x12;
          puVar9[8] = puVar9[-10];
          uVar25 = *(undefined8 *)((long)puVar9 - 0x14);
          uVar11 = *(undefined8 *)((long)puVar9 - 0x1c);
          puVar9[0xb] = puVar9[-7];
          puVar9[10] = puVar9[-8];
          puVar9[5] = puVar9[-0xd];
          puVar9[4] = puVar9[-0xe];
          puVar9[7] = puVar9[-0xb];
          puVar9[6] = puVar9[-0xc];
          puVar9[-8] = 0;
          puVar9[-7] = 0;
          *(undefined8 *)((long)puVar9 + 0x7c) = uVar25;
          *(undefined8 *)((long)puVar9 + 0x74) = uVar11;
          puVar9[0xe] = puVar9[-4];
          puVar9[0xd] = puVar9[-5];
          puVar9 = puVar12;
        } while (puVar13 < puVar12);
      }
    }
    puVar13[5] = uVar19;
    puVar13[4] = uVar18;
    puVar13[7] = uVar21;
    puVar13[6] = uVar20;
    puVar13[8] = uVar22;
    puVar13[1] = uVar16;
    *puVar13 = uVar14;
    puVar13[3] = uVar17;
    puVar13[2] = uVar15;
    __ptr = (void *)puVar13[10];
    if (__ptr != (void *)0x0) {
      puVar13[0xb] = __ptr;
      free(__ptr);
      puVar13[10] = 0;
      puVar13[0xb] = 0;
      puVar13[0xc] = 0;
    }
    puVar13[0xb] = uVar27;
    puVar13[10] = uVar26;
    puVar13[0xc] = uVar2;
    puVar13[0xd] = lVar3;
    *(undefined4 *)(puVar13 + 0x10) = uVar4;
    puVar13[0xf] = uVar24;
    puVar13[0xe] = uVar23;
    puVar6 = puVar6 + 0x12;
  } while( true );
}


// ==== 0098cb60  FUN_0098cb60  size=5648

void FUN_0098cb60(int *param_1,long param_2)

{
  long *plVar1;
  long *plVar2;
  ulong uVar3;
  void *pvVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  int iVar20;
  undefined8 *puVar21;
  undefined8 *puVar22;
  undefined8 *puVar23;
  undefined8 *puVar24;
  undefined8 *puVar25;
  long lVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  ulong local_68;
  
  lVar6 = **(long **)(param_1 + 4);
  lVar12 = (*(long **)(param_1 + 4))[1];
  plVar1 = (long *)(lVar6 + param_2 * 0x10);
  plVar2 = (long *)(lVar6 + (param_2 + 1) * 0x10);
  lVar26 = *plVar1;
  uVar13 = plVar1[1];
  puVar23 = (undefined8 *)*plVar2;
  uVar17 = plVar2[1];
  plVar1[1] = uVar17 + uVar13;
  if ((lVar12 - lVar6 >> 4) + -3 == param_2) {
    lVar6 = **(long **)(param_1 + 4) + param_2 * 0x10;
    uVar27 = *(undefined8 *)(lVar6 + 0x20);
    puVar22 = (undefined8 *)(**(long **)(param_1 + 4) + (param_2 + 1) * 0x10);
    puVar22[1] = *(undefined8 *)(lVar6 + 0x28);
    *puVar22 = uVar27;
  }
  *(long *)(*(long *)(param_1 + 4) + 8) = *(long *)(*(long *)(param_1 + 4) + 8) + -0x10;
  lVar6 = puVar23[0xd];
  if (lVar6 < *(long *)(lVar26 + 0x68)) {
    uVar11 = 0xffffffffffffffff;
    uVar18 = 0;
  }
  else {
    if (((long)uVar13 < 2) || (lVar6 < *(long *)(lVar26 + 0xf8))) {
      uVar11 = 0;
      uVar15 = 1;
    }
    else {
      uVar15 = 1;
      do {
        uVar11 = uVar15;
        uVar18 = uVar11 << 1 | 1;
        uVar15 = uVar13;
        if (0 < (long)uVar18) {
          uVar15 = uVar18;
        }
      } while (((long)uVar15 < (long)uVar13) && (*(long *)(lVar26 + uVar15 * 0x90 + 0x68) <= lVar6))
      ;
    }
    uVar18 = uVar13;
    if ((long)uVar15 <= (long)uVar13) {
      uVar18 = uVar15;
    }
  }
  puVar22 = (undefined8 *)(lVar26 + uVar11 * 0x90 + 0x90);
  lVar12 = (lVar26 + uVar18 * 0x90) - (long)puVar22;
  if (lVar12 != 0) {
    uVar15 = (lVar12 >> 4) * -0x71c71c71c71c71c7;
    do {
      uVar18 = uVar15 >> 1;
      uVar11 = uVar15 + ~uVar18;
      uVar15 = uVar18;
      if ((long)puVar22[uVar18 * 0x12 + 0xd] <= lVar6) {
        puVar22 = puVar22 + uVar18 * 0x12 + 0x12;
        uVar15 = uVar11;
      }
    } while (uVar15 != 0);
  }
  lVar6 = (long)puVar22 - lVar26 >> 4;
  uVar15 = uVar13 + lVar6 * 0x71c71c71c71c71c7;
  if (uVar15 == 0) {
    return;
  }
  uVar11 = uVar15 - 1;
  lVar12 = uVar17 - 1;
  lVar7 = puVar22[uVar11 * 0x12 + 0xd];
  if (lVar7 <= (long)puVar23[lVar12 * 0x12 + 0xd]) {
    if (((long)uVar17 < 2) || ((long)puVar23[uVar17 * 0x12 + -0x17] < lVar7)) {
      uVar16 = 0;
      uVar18 = 1;
    }
    else {
      uVar18 = 1;
      do {
        uVar16 = uVar18;
        uVar3 = uVar16 << 1 | 1;
        uVar18 = uVar17;
        if (0 < (long)uVar3) {
          uVar18 = uVar3;
        }
      } while (((long)uVar18 < (long)uVar17) &&
              (lVar7 <= (long)puVar23[(lVar12 - uVar18) * 0x12 + 0xd]));
    }
    uVar3 = uVar17;
    if ((long)uVar18 <= (long)uVar17) {
      uVar3 = uVar18;
    }
    uVar17 = lVar12 - uVar16;
    lVar12 = lVar12 - uVar3;
  }
  puVar21 = puVar23 + lVar12 * 0x12 + 0x12;
  lVar12 = (long)puVar23 + (uVar17 * 0x90 - (long)puVar21);
  if (lVar12 != 0) {
    uVar17 = (lVar12 >> 4) * -0x71c71c71c71c71c7;
    puVar25 = puVar21;
    do {
      uVar18 = uVar17 >> 1;
      puVar21 = puVar25 + uVar18 * 0x12 + 0x12;
      uVar17 = uVar17 + ~uVar18;
      if (lVar7 <= (long)puVar25[uVar18 * 0x12 + 0xd]) {
        puVar21 = puVar25;
        uVar17 = uVar18;
      }
      puVar25 = puVar21;
    } while (uVar17 != 0);
  }
  lVar12 = (long)puVar21 - (long)puVar23;
  if (lVar12 == 0) {
    return;
  }
  lVar7 = lVar12 >> 4;
  local_68 = lVar7 * -0x71c71c71c71c71c7;
  if ((long)uVar15 <= (long)local_68) {
    if (uVar15 == 1) goto LAB_0098d52c;
    if (lVar12 == 0x90) goto LAB_0098d598;
    FUN_0098e428(*(undefined8 *)(param_1 + 2),puVar22,lVar26 + uVar13 * 0x90);
    uVar27 = *puVar23;
    lVar12 = lVar26 + lVar6 * 0x10;
    puVar21 = (undefined8 *)**(long **)(param_1 + 2);
    puVar22[1] = puVar23[1];
    *puVar22 = uVar27;
    uVar27 = puVar23[2];
    puVar25 = (undefined8 *)(lVar12 + 0x50);
    pvVar4 = (void *)*puVar25;
    *(undefined8 *)(lVar12 + 0x18) = puVar23[3];
    *(undefined8 *)(lVar12 + 0x10) = uVar27;
    uVar27 = puVar23[4];
    *(undefined8 *)(lVar12 + 0x28) = puVar23[5];
    *(undefined8 *)(lVar12 + 0x20) = uVar27;
    uVar27 = puVar23[6];
    *(undefined8 *)(lVar12 + 0x38) = puVar23[7];
    *(undefined8 *)(lVar12 + 0x30) = uVar27;
    *(undefined8 *)(lVar12 + 0x40) = puVar23[8];
    if (pvVar4 != (void *)0x0) {
      *(void **)(lVar26 + lVar6 * 0x10 + 0x58) = pvVar4;
      free(pvVar4);
      *puVar25 = 0;
      *(undefined8 *)(lVar12 + 0x58) = 0;
      *(undefined8 *)(lVar12 + 0x60) = 0;
    }
    puVar22 = puVar22 + 0x12;
    *puVar25 = puVar23[10];
    lVar26 = lVar26 + lVar6 * 0x10;
    puVar25 = puVar23 + 0x12;
    *(undefined8 *)(lVar26 + 0x58) = puVar23[0xb];
    *(undefined8 *)(lVar26 + 0x60) = puVar23[0xc];
    puVar23[10] = 0;
    puVar23[0xb] = 0;
    puVar23[0xc] = 0;
    uVar27 = *(undefined8 *)((long)puVar23 + 0x74);
    uVar29 = puVar23[0xe];
    uVar28 = puVar23[0xd];
    *(undefined8 *)(lVar26 + 0x7c) = *(undefined8 *)((long)puVar23 + 0x7c);
    *(undefined8 *)(lVar26 + 0x74) = uVar27;
    *(undefined8 *)(lVar26 + 0x70) = uVar29;
    *(undefined8 *)(lVar26 + 0x68) = uVar28;
    uVar13 = local_68 - 1;
    iVar5 = *param_1;
LAB_0098d6bc:
    iVar20 = iVar5;
    lVar6 = 0;
    local_68 = 0;
    do {
      while (puVar23 = puVar22, (long)puVar21[0xd] <= (long)puVar25[0xd]) {
        uVar27 = *puVar21;
        puVar23[1] = puVar21[1];
        *puVar23 = uVar27;
        uVar27 = puVar21[2];
        puVar23[3] = puVar21[3];
        puVar23[2] = uVar27;
        uVar27 = puVar21[4];
        puVar23[5] = puVar21[5];
        puVar23[4] = uVar27;
        uVar27 = puVar21[6];
        puVar23[7] = puVar21[7];
        puVar23[6] = uVar27;
        puVar23[8] = puVar21[8];
        pvVar4 = (void *)puVar23[10];
        if (pvVar4 != (void *)0x0) {
          puVar23[0xb] = pvVar4;
          free(pvVar4);
          puVar23[10] = 0;
          puVar23[0xb] = 0;
          puVar23[0xc] = 0;
        }
        uVar15 = uVar15 - 1;
        puVar23[10] = puVar21[10];
        puVar23[0xb] = puVar21[0xb];
        puVar23[0xc] = puVar21[0xc];
        puVar21[10] = 0;
        puVar21[0xb] = 0;
        puVar21[0xc] = 0;
        puVar22 = (undefined8 *)((long)puVar21 + 0x7c);
        uVar27 = *(undefined8 *)((long)puVar21 + 0x74);
        uVar29 = puVar21[0xe];
        uVar28 = puVar21[0xd];
        puVar21 = puVar21 + 0x12;
        *(undefined8 *)((long)puVar23 + 0x7c) = *puVar22;
        *(undefined8 *)((long)puVar23 + 0x74) = uVar27;
        puVar23[0xe] = uVar29;
        puVar23[0xd] = uVar28;
        puVar22 = puVar23 + 0x12;
        puVar24 = puVar25;
        if (uVar15 == 1) goto LAB_0098dd28;
        lVar6 = 0;
        local_68 = local_68 + 1;
        if ((long)iVar20 <= (long)local_68) goto LAB_0098d818;
      }
      uVar27 = *puVar25;
      puVar23[1] = puVar25[1];
      *puVar23 = uVar27;
      uVar27 = puVar25[2];
      puVar23[3] = puVar25[3];
      puVar23[2] = uVar27;
      uVar27 = puVar25[4];
      puVar23[5] = puVar25[5];
      puVar23[4] = uVar27;
      uVar27 = puVar25[6];
      puVar23[7] = puVar25[7];
      puVar23[6] = uVar27;
      puVar23[8] = puVar25[8];
      pvVar4 = (void *)puVar23[10];
      if (pvVar4 != (void *)0x0) {
        puVar23[0xb] = pvVar4;
        free(pvVar4);
        puVar23[10] = 0;
        puVar23[0xb] = 0;
        puVar23[0xc] = 0;
      }
      local_68 = 0;
      uVar13 = uVar13 - 1;
      puVar23[10] = puVar25[10];
      puVar23[0xb] = puVar25[0xb];
      puVar23[0xc] = puVar25[0xc];
      puVar25[10] = 0;
      puVar25[0xb] = 0;
      puVar25[0xc] = 0;
      puVar22 = (undefined8 *)((long)puVar25 + 0x7c);
      uVar27 = *(undefined8 *)((long)puVar25 + 0x74);
      uVar29 = puVar25[0xe];
      uVar28 = puVar25[0xd];
      puVar25 = puVar25 + 0x12;
      *(undefined8 *)((long)puVar23 + 0x7c) = *puVar22;
      *(undefined8 *)((long)puVar23 + 0x74) = uVar27;
      puVar23[0xe] = uVar29;
      puVar23[0xd] = uVar28;
      puVar10 = puVar23 + 0x12;
      puVar24 = puVar25;
      if (uVar13 == 0) goto LAB_0098df78;
      lVar6 = lVar6 + 1;
      puVar22 = puVar10;
    } while (lVar6 < iVar20);
LAB_0098d818:
    puVar22 = puVar23 + 0x12;
    puVar24 = puVar25;
    puVar23 = puVar21;
    iVar5 = iVar20;
    local_68 = uVar13;
LAB_0098d81c:
    iVar20 = iVar5;
    lVar6 = puVar24[0xd];
    if (lVar6 < (long)puVar23[0xd]) {
      uVar17 = 0xffffffffffffffff;
      uVar11 = 0;
    }
    else {
      if (((long)uVar15 < 2) || (lVar6 < (long)puVar23[0x1f])) {
        uVar17 = 0;
        uVar13 = 1;
      }
      else {
        uVar13 = 1;
        do {
          uVar17 = uVar13;
          uVar11 = uVar17 << 1 | 1;
          uVar13 = uVar15;
          if (0 < (long)uVar11) {
            uVar13 = uVar11;
          }
        } while (((long)uVar13 < (long)uVar15) && ((long)puVar23[uVar13 * 0x12 + 0xd] <= lVar6));
      }
      uVar11 = uVar15;
      if ((long)uVar13 <= (long)uVar15) {
        uVar11 = uVar13;
      }
    }
    puVar21 = puVar23 + uVar17 * 0x12 + 0x12;
    lVar26 = (long)puVar23 + (uVar11 * 0x90 - (long)puVar21);
    if (lVar26 != 0) {
      uVar13 = (lVar26 >> 4) * -0x71c71c71c71c71c7;
      do {
        uVar11 = uVar13 >> 1;
        uVar17 = uVar13 + ~uVar11;
        uVar13 = uVar11;
        if ((long)puVar21[uVar11 * 0x12 + 0xd] <= lVar6) {
          puVar21 = puVar21 + uVar11 * 0x12 + 0x12;
          uVar13 = uVar17;
        }
      } while (uVar13 != 0);
    }
    lVar6 = (long)puVar21 - (long)puVar23;
    if (lVar6 != 0) {
      lVar12 = lVar6 >> 4;
      lVar7 = lVar12 * 0x10;
      lVar26 = 0;
      puVar21 = puVar23 + lVar12 * 2;
      puVar10 = puVar22 + lVar12 * 2;
      do {
        uVar27 = puVar23[lVar12 * 2 + -0x12];
        pvVar4 = (void *)puVar22[lVar12 * 2 + -8];
        puVar22[lVar12 * 2 + -0x11] = puVar23[lVar12 * 2 + -0x11];
        puVar22[lVar12 * 2 + -0x12] = uVar27;
        uVar27 = puVar23[lVar12 * 2 + -0x10];
        puVar22[lVar12 * 2 + -0xf] = puVar23[lVar12 * 2 + -0xf];
        puVar22[lVar12 * 2 + -0x10] = uVar27;
        uVar27 = puVar23[lVar12 * 2 + -0xe];
        puVar22[lVar12 * 2 + -0xd] = puVar23[lVar12 * 2 + -0xd];
        puVar22[lVar12 * 2 + -0xe] = uVar27;
        uVar27 = puVar23[lVar12 * 2 + -0xc];
        puVar22[lVar12 * 2 + -0xb] = puVar23[lVar12 * 2 + -0xb];
        puVar22[lVar12 * 2 + -0xc] = uVar27;
        puVar22[lVar12 * 2 + -10] = puVar23[lVar12 * 2 + -10];
        if (pvVar4 != (void *)0x0) {
          puVar22[lVar12 * 2 + -7] = pvVar4;
          free(pvVar4);
          puVar22[lVar12 * 2 + -8] = 0;
          puVar22[lVar12 * 2 + -7] = 0;
          puVar22[lVar12 * 2 + -6] = 0;
        }
        lVar26 = lVar26 + 0x90;
        puVar22[lVar12 * 2 + -8] = puVar23[lVar12 * 2 + -8];
        puVar22[lVar12 * 2 + -7] = puVar23[lVar12 * 2 + -7];
        puVar22[lVar12 * 2 + -6] = puVar23[lVar12 * 2 + -6];
        uVar28 = puVar23[lVar12 * 2 + -4];
        uVar27 = puVar23[lVar12 * 2 + -5];
        uVar30 = *(undefined8 *)((long)puVar23 + lVar7 + -0x14);
        uVar29 = *(undefined8 *)((long)puVar23 + lVar7 + -0x1c);
        puVar23[lVar12 * 2 + -8] = 0;
        puVar23[lVar12 * 2 + -7] = 0;
        puVar23[lVar12 * 2 + -6] = 0;
        *(undefined8 *)((long)puVar22 + lVar7 + -0x14) = uVar30;
        *(undefined8 *)((long)puVar22 + lVar7 + -0x1c) = uVar29;
        puVar22[lVar12 * 2 + -4] = uVar28;
        puVar22[lVar12 * 2 + -5] = uVar27;
        puVar22 = puVar22 + -0x12;
        puVar23 = puVar23 + -0x12;
      } while (lVar7 - lVar26 != 0);
      uVar15 = uVar15 + lVar12 * 0x71c71c71c71c71c7;
      puVar22 = puVar10;
      puVar23 = puVar21;
      if ((long)uVar15 < 2) goto LAB_0098df78;
    }
    uVar27 = *puVar24;
    puVar22[1] = puVar24[1];
    *puVar22 = uVar27;
    uVar27 = puVar24[2];
    puVar22[3] = puVar24[3];
    puVar22[2] = uVar27;
    uVar27 = puVar24[4];
    puVar22[5] = puVar24[5];
    puVar22[4] = uVar27;
    uVar27 = puVar24[6];
    puVar22[7] = puVar24[7];
    puVar22[6] = uVar27;
    puVar22[8] = puVar24[8];
    pvVar4 = (void *)puVar22[10];
    if (pvVar4 != (void *)0x0) {
      puVar22[0xb] = pvVar4;
      free(pvVar4);
      puVar22[10] = 0;
      puVar22[0xb] = 0;
      puVar22[0xc] = 0;
    }
    puVar25 = puVar24 + 0x12;
    uVar13 = local_68 - 1;
    puVar22[10] = puVar24[10];
    puVar10 = puVar22 + 0x12;
    puVar22[0xb] = puVar24[0xb];
    puVar22[0xc] = puVar24[0xc];
    puVar24[10] = 0;
    puVar24[0xb] = 0;
    puVar24[0xc] = 0;
    uVar27 = *(undefined8 *)((long)puVar24 + 0x74);
    uVar29 = puVar24[0xe];
    uVar28 = puVar24[0xd];
    *(undefined8 *)((long)puVar22 + 0x7c) = *(undefined8 *)((long)puVar24 + 0x7c);
    *(undefined8 *)((long)puVar22 + 0x74) = uVar27;
    puVar22[0xe] = uVar29;
    puVar22[0xd] = uVar28;
    puVar21 = puVar23;
    if (uVar13 != 0) {
      lVar26 = puVar23[0xd];
      if ((long)puVar24[0x1f] < lVar26) {
        if (((long)local_68 < 3) || (lVar26 <= (long)puVar24[0x31])) {
          uVar11 = 0;
          uVar17 = 1;
        }
        else {
          uVar17 = 1;
          do {
            uVar11 = uVar17;
            uVar18 = uVar11 << 1 | 1;
            uVar17 = uVar13;
            if (0 < (long)uVar18) {
              uVar17 = uVar18;
            }
          } while (((long)uVar17 < (long)uVar13) && ((long)puVar25[uVar17 * 0x12 + 0xd] < lVar26));
        }
        if ((long)local_68 <= (long)uVar17) {
          uVar17 = uVar13;
        }
      }
      else {
        uVar11 = 0xffffffffffffffff;
        uVar17 = 0;
      }
      puVar9 = puVar25 + uVar11 * 0x12 + 0x12;
      lVar12 = (long)puVar25 + (uVar17 * 0x90 - (long)puVar9);
      if (lVar12 != 0) {
        uVar17 = (lVar12 >> 4) * -0x71c71c71c71c71c7;
        puVar8 = puVar9;
        do {
          uVar11 = uVar17 >> 1;
          puVar9 = puVar8 + uVar11 * 0x12 + 0x12;
          uVar17 = uVar17 + ~uVar11;
          if (lVar26 <= (long)puVar8[uVar11 * 0x12 + 0xd]) {
            puVar9 = puVar8;
            uVar17 = uVar11;
          }
          puVar8 = puVar9;
        } while (uVar17 != 0);
      }
      lVar26 = (long)puVar9 - (long)puVar25;
      local_68 = uVar13;
      if (lVar26 != 0) {
        lVar12 = lVar26 >> 4;
        puVar24 = puVar24 + lVar12 * 2 + 0x12;
        puVar22 = puVar22 + 0x1d;
        do {
          uVar27 = *puVar25;
          pvVar4 = (void *)puVar22[-1];
          puVar22[-10] = puVar25[1];
          puVar22[-0xb] = uVar27;
          uVar27 = puVar25[2];
          puVar22[-8] = puVar25[3];
          puVar22[-9] = uVar27;
          uVar27 = puVar25[4];
          puVar22[-6] = puVar25[5];
          puVar22[-7] = uVar27;
          uVar27 = puVar25[6];
          puVar22[-4] = puVar25[7];
          puVar22[-5] = uVar27;
          puVar22[-3] = puVar25[8];
          if (pvVar4 != (void *)0x0) {
            *puVar22 = pvVar4;
            free(pvVar4);
            puVar22[-1] = 0;
            *puVar22 = 0;
            puVar22[1] = 0;
          }
          puVar22[-1] = puVar25[10];
          *puVar22 = puVar25[0xb];
          puVar22[1] = puVar25[0xc];
          puVar9 = (undefined8 *)((long)puVar25 + 0x7c);
          uVar27 = *(undefined8 *)((long)puVar25 + 0x74);
          uVar29 = puVar25[0xe];
          uVar28 = puVar25[0xd];
          puVar25[10] = 0;
          puVar25[0xb] = 0;
          puVar25[0xc] = 0;
          puVar25 = puVar25 + 0x12;
          *(undefined8 *)((long)puVar22 + 0x24) = *puVar9;
          *(undefined8 *)((long)puVar22 + 0x1c) = uVar27;
          puVar22[3] = uVar29;
          puVar22[2] = uVar28;
          puVar22 = puVar22 + 0x12;
        } while (puVar25 != puVar24);
        local_68 = uVar13 + lVar12 * 0x71c71c71c71c71c7;
        puVar10 = puVar10 + lVar12 * 2;
        puVar25 = puVar24;
        if (local_68 == 0) {
          local_68 = 0;
          goto LAB_0098df78;
        }
      }
      uVar27 = *puVar23;
      puVar10[1] = puVar23[1];
      *puVar10 = uVar27;
      uVar27 = puVar23[2];
      puVar10[3] = puVar23[3];
      puVar10[2] = uVar27;
      uVar27 = puVar23[4];
      puVar10[5] = puVar23[5];
      puVar10[4] = uVar27;
      uVar27 = puVar23[6];
      puVar10[7] = puVar23[7];
      puVar10[6] = uVar27;
      puVar10[8] = puVar23[8];
      pvVar4 = (void *)puVar10[10];
      if (pvVar4 != (void *)0x0) {
        puVar10[0xb] = pvVar4;
        free(pvVar4);
        puVar10[10] = 0;
        puVar10[0xb] = 0;
        puVar10[0xc] = 0;
      }
      uVar15 = uVar15 - 1;
      puVar21 = puVar23 + 0x12;
      puVar10[10] = puVar23[10];
      puVar10[0xb] = puVar23[0xb];
      puVar10[0xc] = puVar23[0xc];
      puVar23[10] = 0;
      puVar23[0xb] = 0;
      puVar23[0xc] = 0;
      uVar27 = *(undefined8 *)((long)puVar23 + 0x74);
      uVar29 = puVar23[0xe];
      uVar28 = puVar23[0xd];
      *(undefined8 *)((long)puVar10 + 0x7c) = *(undefined8 *)((long)puVar23 + 0x7c);
      *(undefined8 *)((long)puVar10 + 0x74) = uVar27;
      puVar10[0xe] = uVar29;
      puVar10[0xd] = uVar28;
      puVar22 = puVar10 + 0x12;
      puVar24 = puVar25;
      uVar13 = local_68;
      if (uVar15 == 1) goto LAB_0098dd28;
      puVar23 = puVar21;
      iVar5 = iVar20 + -1;
      if ((0x360 < lVar6) || (0x360 < lVar26)) goto LAB_0098d81c;
      iVar5 = 2;
      if (0 < iVar20) {
        iVar5 = iVar20 + 1;
      }
      goto LAB_0098d6bc;
    }
    local_68 = 0;
    puVar24 = puVar25;
LAB_0098df78:
    if (0 < iVar20) {
      iVar20 = 1;
    }
    *param_1 = iVar20;
    puVar22 = puVar10;
    if (uVar15 != 1) {
      if (uVar15 == 0) {
        return;
      }
      puVar22 = puVar21 + uVar15 * 0x12;
      puVar23 = puVar10 + 0xb;
      do {
        uVar27 = *puVar21;
        pvVar4 = (void *)puVar23[-1];
        puVar23[-10] = puVar21[1];
        puVar23[-0xb] = uVar27;
        uVar27 = puVar21[2];
        puVar23[-8] = puVar21[3];
        puVar23[-9] = uVar27;
        uVar27 = puVar21[4];
        puVar23[-6] = puVar21[5];
        puVar23[-7] = uVar27;
        uVar27 = puVar21[6];
        puVar23[-4] = puVar21[7];
        puVar23[-5] = uVar27;
        puVar23[-3] = puVar21[8];
        if (pvVar4 != (void *)0x0) {
          *puVar23 = pvVar4;
          free(pvVar4);
          puVar23[-1] = 0;
          *puVar23 = 0;
          puVar23[1] = 0;
        }
        puVar23[-1] = puVar21[10];
        *puVar23 = puVar21[0xb];
        puVar23[1] = puVar21[0xc];
        puVar25 = (undefined8 *)((long)puVar21 + 0x7c);
        uVar27 = *(undefined8 *)((long)puVar21 + 0x74);
        uVar29 = puVar21[0xe];
        uVar28 = puVar21[0xd];
        puVar21[10] = 0;
        puVar21[0xb] = 0;
        puVar21[0xc] = 0;
        puVar21 = puVar21 + 0x12;
        *(undefined8 *)((long)puVar23 + 0x24) = *puVar25;
        *(undefined8 *)((long)puVar23 + 0x1c) = uVar27;
        puVar23[3] = uVar29;
        puVar23[2] = uVar28;
        puVar23 = puVar23 + 0x12;
      } while (puVar21 != puVar22);
      return;
    }
    goto LAB_0098df8c;
  }
  if (uVar15 == 1) {
LAB_0098d52c:
    FUN_0098e170(puVar22,puVar23 + lVar7 * 2);
    return;
  }
  if (lVar12 == 0x90) {
LAB_0098d598:
    FUN_0098e2d8(puVar22,puVar23 + 0x12);
    return;
  }
  FUN_0098e428(*(undefined8 *)(param_1 + 2),puVar23,puVar23 + lVar7 * 2);
  puVar21 = (undefined8 *)(lVar26 + uVar13 * 0x90);
  uVar27 = puVar21[-0x12];
  puVar10 = puVar23 + lVar7 * 2 + -0x12;
  lVar6 = **(long **)(param_1 + 2);
  puVar10[1] = puVar21[-0x11];
  *puVar10 = uVar27;
  uVar27 = puVar21[-0x10];
  lVar26 = local_68 - 1;
  puVar25 = (undefined8 *)(lVar6 + lVar7 * 0x10 + -0x90);
  puVar10[3] = puVar21[-0xf];
  puVar10[2] = uVar27;
  uVar27 = puVar21[-0xe];
  puVar10[5] = puVar21[-0xd];
  puVar10[4] = uVar27;
  uVar27 = puVar21[-0xc];
  puVar10[7] = puVar21[-0xb];
  puVar10[6] = uVar27;
  puVar10[8] = puVar21[-10];
  puVar24 = puVar10 + 10;
  pvVar4 = (void *)*puVar24;
  if (pvVar4 != (void *)0x0) {
    puVar23[lVar26 * 0x12 + 0xb] = pvVar4;
    free(pvVar4);
    *puVar24 = 0;
    puVar10[0xb] = 0;
    puVar10[0xc] = 0;
  }
  *puVar24 = puVar21[-8];
  puVar10 = puVar10 + -0x12;
  puVar23[lVar26 * 0x12 + 0xb] = puVar21[-7];
  puVar23[lVar26 * 0x12 + 0xc] = puVar21[-6];
  puVar21[-8] = 0;
  puVar21[-7] = 0;
  puVar21[-6] = 0;
  uVar27 = *(undefined8 *)((long)puVar21 + -0x1c);
  uVar29 = puVar21[-4];
  uVar28 = puVar21[-5];
  *(undefined8 *)((long)puVar23 + lVar26 * 0x90 + 0x7c) = *(undefined8 *)((long)puVar21 + -0x14);
  *(undefined8 *)((long)puVar23 + lVar26 * 0x90 + 0x74) = uVar27;
  puVar23[lVar26 * 0x12 + 0xe] = uVar29;
  puVar23[lVar26 * 0x12 + 0xd] = uVar28;
  iVar5 = *param_1;
LAB_0098ce68:
  lVar26 = 0;
  lVar6 = 0;
  puVar23 = puVar21 + -0x24;
  do {
    while (puVar21 = puVar10, iVar20 = iVar5, (long)puVar23[0xd] <= (long)puVar25[0xd]) {
      uVar27 = *puVar25;
      puVar21[1] = puVar25[1];
      *puVar21 = uVar27;
      uVar27 = puVar25[2];
      puVar21[3] = puVar25[3];
      puVar21[2] = uVar27;
      uVar27 = puVar25[4];
      puVar21[5] = puVar25[5];
      puVar21[4] = uVar27;
      uVar27 = puVar25[6];
      puVar21[7] = puVar25[7];
      puVar21[6] = uVar27;
      puVar21[8] = puVar25[8];
      pvVar4 = (void *)puVar21[10];
      if (pvVar4 != (void *)0x0) {
        puVar21[0xb] = pvVar4;
        free(pvVar4);
        puVar21[10] = 0;
        puVar21[0xb] = 0;
        puVar21[0xc] = 0;
      }
      local_68 = local_68 - 1;
      puVar21[10] = puVar25[10];
      puVar21[0xb] = puVar25[0xb];
      puVar21[0xc] = puVar25[0xc];
      puVar25[10] = 0;
      puVar25[0xb] = 0;
      puVar25[0xc] = 0;
      puVar10 = (undefined8 *)((long)puVar25 + 0x7c);
      uVar27 = *(undefined8 *)((long)puVar25 + 0x74);
      uVar29 = puVar25[0xe];
      uVar28 = puVar25[0xd];
      puVar25 = puVar25 + -0x12;
      *(undefined8 *)((long)puVar21 + 0x7c) = *puVar10;
      *(undefined8 *)((long)puVar21 + 0x74) = uVar27;
      puVar21[0xe] = uVar29;
      puVar21[0xd] = uVar28;
      puVar10 = puVar21 + -0x12;
      if (local_68 == 1) {
        puVar21 = puVar23 + 0x12;
        goto LAB_0098dcf4;
      }
      lVar6 = 0;
      lVar26 = lVar26 + 1;
      if (iVar5 <= lVar26) goto LAB_0098cfd4;
    }
    uVar27 = *puVar23;
    puVar21[1] = puVar23[1];
    *puVar21 = uVar27;
    uVar27 = puVar23[2];
    puVar21[3] = puVar23[3];
    puVar21[2] = uVar27;
    uVar27 = puVar23[4];
    puVar21[5] = puVar23[5];
    puVar21[4] = uVar27;
    uVar27 = puVar23[6];
    puVar21[7] = puVar23[7];
    puVar21[6] = uVar27;
    puVar21[8] = puVar23[8];
    pvVar4 = (void *)puVar21[10];
    if (pvVar4 != (void *)0x0) {
      puVar21[0xb] = pvVar4;
      free(pvVar4);
      puVar21[10] = 0;
      puVar21[0xb] = 0;
      puVar21[0xc] = 0;
    }
    uVar11 = uVar11 - 1;
    puVar21[10] = puVar23[10];
    puVar21[0xb] = puVar23[0xb];
    puVar21[0xc] = puVar23[0xc];
    puVar23[10] = 0;
    puVar23[0xb] = 0;
    puVar23[0xc] = 0;
    uVar27 = *(undefined8 *)((long)puVar23 + 0x74);
    uVar29 = puVar23[0xe];
    uVar28 = puVar23[0xd];
    *(undefined8 *)((long)puVar21 + 0x7c) = *(undefined8 *)((long)puVar23 + 0x7c);
    *(undefined8 *)((long)puVar21 + 0x74) = uVar27;
    puVar21[0xe] = uVar29;
    puVar21[0xd] = uVar28;
    puVar10 = puVar21 + -0x12;
    if (uVar11 == 0) goto LAB_0098dd6c;
    lVar26 = 0;
    lVar6 = lVar6 + 1;
    puVar23 = puVar23 + -0x12;
  } while (lVar6 < iVar5);
LAB_0098cfd4:
  puVar10 = puVar21 + -0x12;
  puVar9 = puVar23 + 0x12;
  puVar24 = puVar25;
LAB_0098cff4:
  iVar20 = iVar5;
  lVar12 = uVar11 - 1;
  lVar26 = puVar24[0xd];
  lVar6 = lVar12;
  uVar13 = uVar11;
  if (lVar26 < (long)puVar22[lVar12 * 0x12 + 0xd]) {
    if (((long)uVar11 < 2) || ((long)puVar22[uVar11 * 0x12 + -0x17] <= lVar26)) {
      uVar13 = 0;
      uVar17 = 1;
    }
    else {
      uVar17 = 1;
      do {
        uVar13 = uVar17;
        uVar15 = uVar13 << 1 | 1;
        uVar17 = uVar11;
        if (0 < (long)uVar15) {
          uVar17 = uVar15;
        }
      } while (((long)uVar17 < (long)uVar11) &&
              (lVar26 < (long)puVar22[(lVar12 - uVar17) * 0x12 + 0xd]));
    }
    uVar15 = uVar11;
    if ((long)uVar17 <= (long)uVar11) {
      uVar15 = uVar17;
    }
    lVar6 = lVar12 - uVar15;
    uVar13 = lVar12 - uVar13;
  }
  puVar25 = puVar22 + lVar6 * 0x12 + 0x12;
  lVar6 = (long)puVar22 + (uVar13 * 0x90 - (long)puVar25);
  if (lVar6 != 0) {
    uVar13 = (lVar6 >> 4) * -0x71c71c71c71c71c7;
    do {
      uVar15 = uVar13 >> 1;
      uVar17 = uVar13 + ~uVar15;
      uVar13 = uVar15;
      if ((long)puVar25[uVar15 * 0x12 + 0xd] <= lVar26) {
        puVar25 = puVar25 + uVar15 * 0x12 + 0x12;
        uVar13 = uVar17;
      }
    } while (uVar13 != 0);
  }
  lVar26 = (long)puVar25 - (long)puVar22 >> 4;
  lVar6 = uVar11 + lVar26 * 0x71c71c71c71c71c7;
  puVar21 = puVar9;
  puVar8 = puVar10;
  if (lVar6 == 0) {
LAB_0098d1c8:
    uVar27 = *puVar24;
    puVar8[1] = puVar24[1];
    *puVar8 = uVar27;
    uVar27 = puVar24[2];
    puVar8[3] = puVar24[3];
    puVar8[2] = uVar27;
    uVar27 = puVar24[4];
    puVar8[5] = puVar24[5];
    puVar8[4] = uVar27;
    uVar27 = puVar24[6];
    puVar8[7] = puVar24[7];
    puVar8[6] = uVar27;
    puVar8[8] = puVar24[8];
    pvVar4 = (void *)puVar8[10];
    if (pvVar4 != (void *)0x0) {
      puVar8[0xb] = pvVar4;
      free(pvVar4);
      puVar8[10] = 0;
      puVar8[0xb] = 0;
      puVar8[0xc] = 0;
    }
    uVar13 = local_68 - 1;
    puVar25 = puVar24 + -0x12;
    puVar8[10] = puVar24[10];
    puVar10 = puVar8 + -0x12;
    puVar8[0xb] = puVar24[0xb];
    puVar8[0xc] = puVar24[0xc];
    puVar24[10] = 0;
    puVar24[0xb] = 0;
    puVar24[0xc] = 0;
    uVar27 = *(undefined8 *)((long)puVar24 + 0x74);
    uVar29 = puVar24[0xe];
    uVar28 = puVar24[0xd];
    *(undefined8 *)((long)puVar8 + 0x7c) = *(undefined8 *)((long)puVar24 + 0x7c);
    *(undefined8 *)((long)puVar8 + 0x74) = uVar27;
    puVar8[0xe] = uVar29;
    puVar8[0xd] = uVar28;
    if (uVar13 == 1) goto LAB_0098dcf4;
    lVar14 = local_68 - 2;
    lVar7 = puVar21[-5];
    lVar12 = **(long **)(param_1 + 2);
    uVar17 = uVar13;
    lVar26 = lVar14;
    if (lVar7 <= *(long *)(lVar12 + lVar14 * 0x90 + 0x68)) {
      if (((long)local_68 < 3) || (*(long *)(lVar12 + local_68 * 0x90 + -0x148) < lVar7)) {
        uVar17 = 0;
        uVar15 = 1;
      }
      else {
        uVar15 = 1;
        do {
          uVar17 = uVar15;
          uVar18 = uVar17 << 1 | 1;
          uVar15 = uVar13;
          if (0 < (long)uVar18) {
            uVar15 = uVar18;
          }
        } while (((long)uVar15 <= lVar14) &&
                (lVar7 <= *(long *)(lVar12 + (lVar14 - uVar15) * 0x90 + 0x68)));
      }
      if ((long)local_68 <= (long)uVar15) {
        uVar15 = uVar13;
      }
      lVar26 = lVar14 - uVar15;
      uVar17 = lVar14 - uVar17;
    }
    lVar26 = lVar12 + lVar26 * 0x90 + 0x90;
    lVar14 = (lVar12 + uVar17 * 0x90) - lVar26;
    if (lVar14 != 0) {
      uVar17 = (lVar14 >> 4) * -0x71c71c71c71c71c7;
      lVar14 = lVar26;
      do {
        uVar15 = uVar17 >> 1;
        lVar19 = lVar14 + uVar15 * 0x90;
        lVar26 = lVar19 + 0x90;
        uVar17 = uVar17 + ~uVar15;
        if (lVar7 <= *(long *)(lVar19 + 0x68)) {
          lVar26 = lVar14;
          uVar17 = uVar15;
        }
        lVar14 = lVar26;
      } while (uVar17 != 0);
    }
    lVar14 = lVar26 - lVar12 >> 4;
    lVar7 = uVar13 + lVar14 * 0x71c71c71c71c71c7;
    puVar9 = puVar10;
    if (lVar7 != 0) {
      puVar25 = puVar25 + lVar7 * -0x12;
      puVar24 = puVar24 + local_68 * -0x12;
      puVar10 = puVar10 + lVar7 * -0x12;
      puVar23 = puVar8 + local_68 * -0x12;
      do {
        puVar24 = puVar24 + 0x12;
        puVar9 = puVar24 + lVar14 * 2;
        uVar27 = *puVar9;
        pvVar4 = (void *)puVar23[lVar14 * 2 + 0x1c];
        puVar23[lVar14 * 2 + 0x13] = puVar9[1];
        puVar23[lVar14 * 2 + 0x12] = uVar27;
        uVar27 = puVar9[2];
        puVar23[lVar14 * 2 + 0x15] = puVar9[3];
        puVar23[lVar14 * 2 + 0x14] = uVar27;
        uVar27 = puVar9[4];
        puVar23[lVar14 * 2 + 0x17] = puVar9[5];
        puVar23[lVar14 * 2 + 0x16] = uVar27;
        uVar27 = puVar9[6];
        puVar23[lVar14 * 2 + 0x19] = puVar9[7];
        puVar23[lVar14 * 2 + 0x18] = uVar27;
        puVar23[lVar14 * 2 + 0x1a] = puVar9[8];
        if (pvVar4 != (void *)0x0) {
          puVar23[lVar14 * 2 + 0x1d] = pvVar4;
          free(pvVar4);
          puVar23[lVar14 * 2 + 0x1c] = 0;
          puVar23[lVar14 * 2 + 0x1d] = 0;
          puVar23[lVar14 * 2 + 0x1e] = 0;
        }
        puVar23[lVar14 * 2 + 0x1c] = puVar9[10];
        puVar23[lVar14 * 2 + 0x1d] = puVar9[0xb];
        puVar23[lVar14 * 2 + 0x1e] = puVar9[0xc];
        uVar28 = puVar9[0xe];
        uVar27 = puVar9[0xd];
        uVar29 = *(undefined8 *)((long)puVar9 + 0x74);
        puVar9[10] = 0;
        puVar9[0xb] = 0;
        puVar9[0xc] = 0;
        *(undefined8 *)((long)puVar23 + lVar14 * 0x10 + 0x10c) =
             *(undefined8 *)((long)puVar9 + 0x7c);
        *(undefined8 *)((long)puVar23 + lVar14 * 0x10 + 0x104) = uVar29;
        puVar23[lVar14 * 2 + 0x20] = uVar28;
        puVar23[lVar14 * 2 + 0x1f] = uVar27;
        puVar23 = puVar23 + 0x12;
      } while (puVar9 + 0x12 != puVar25 + lVar7 * 0x12 + 0x12);
      puVar23 = puVar21;
      puVar9 = puVar10;
      local_68 = lVar14 * -0x71c71c71c71c71c7;
      uVar13 = lVar14 * -0x71c71c71c71c71c7;
      if (lVar26 - lVar12 < 0x120) goto LAB_0098dd6c;
    }
    local_68 = uVar13;
    puVar23 = puVar21 + -0x12;
    uVar27 = *puVar23;
    puVar9[1] = puVar21[-0x11];
    *puVar9 = uVar27;
    uVar27 = puVar21[-0x10];
    puVar9[3] = puVar21[-0xf];
    puVar9[2] = uVar27;
    uVar27 = puVar21[-0xe];
    puVar9[5] = puVar21[-0xd];
    puVar9[4] = uVar27;
    uVar27 = puVar21[-0xc];
    puVar9[7] = puVar21[-0xb];
    puVar9[6] = uVar27;
    puVar9[8] = puVar21[-10];
    pvVar4 = (void *)puVar9[10];
    if (pvVar4 != (void *)0x0) {
      puVar9[0xb] = pvVar4;
      free(pvVar4);
      puVar9[10] = 0;
      puVar9[0xb] = 0;
      puVar9[0xc] = 0;
    }
    uVar11 = uVar11 - 1;
    puVar9[10] = puVar21[-8];
    puVar9[0xb] = puVar21[-7];
    puVar9[0xc] = puVar21[-6];
    puVar21[-8] = 0;
    puVar21[-7] = 0;
    puVar21[-6] = 0;
    uVar27 = *(undefined8 *)((long)puVar21 + -0x1c);
    uVar29 = puVar21[-4];
    uVar28 = puVar21[-5];
    puVar10 = puVar9 + -0x12;
    *(undefined8 *)((long)puVar9 + 0x7c) = *(undefined8 *)((long)puVar21 + -0x14);
    *(undefined8 *)((long)puVar9 + 0x74) = uVar27;
    puVar9[0xe] = uVar29;
    puVar9[0xd] = uVar28;
    if (uVar11 == 0) goto LAB_0098dd6c;
    puVar9 = puVar23;
    puVar24 = puVar25;
    iVar5 = iVar20 + -1;
    if ((6 < lVar6) || (6 < lVar7)) goto LAB_0098cff4;
    iVar5 = 2;
    if (0 < iVar20) {
      iVar5 = iVar20 + 1;
    }
    goto LAB_0098ce68;
  }
  puVar23 = puVar9 + lVar6 * -0x12;
  lVar12 = 0;
  do {
    uVar27 = *(undefined8 *)((long)puVar9 + lVar12 + -0x90);
    puVar21 = (undefined8 *)((long)puVar10 + lVar12);
    pvVar4 = (void *)puVar21[10];
    puVar21[1] = *(undefined8 *)((long)puVar9 + lVar12 + -0x88);
    *puVar21 = uVar27;
    uVar27 = *(undefined8 *)((long)puVar9 + lVar12 + -0x80);
    puVar21[3] = *(undefined8 *)((long)puVar9 + lVar12 + -0x78);
    puVar21[2] = uVar27;
    uVar27 = *(undefined8 *)((long)puVar9 + lVar12 + -0x70);
    puVar21[5] = *(undefined8 *)((long)puVar9 + lVar12 + -0x68);
    puVar21[4] = uVar27;
    uVar27 = *(undefined8 *)((long)puVar9 + lVar12 + -0x60);
    puVar21[7] = *(undefined8 *)((long)puVar9 + lVar12 + -0x58);
    puVar21[6] = uVar27;
    puVar21[8] = *(undefined8 *)((long)puVar9 + lVar12 + -0x50);
    if (pvVar4 != (void *)0x0) {
      puVar21[0xb] = pvVar4;
      free(pvVar4);
      puVar21[10] = 0;
      puVar21[0xb] = 0;
      puVar21[0xc] = 0;
    }
    lVar7 = lVar12 + -0x90;
    puVar21[10] = *(undefined8 *)((long)puVar9 + lVar12 + -0x40);
    puVar21[0xb] = *(undefined8 *)((long)puVar9 + lVar12 + -0x38);
    puVar21[0xc] = *(undefined8 *)((long)puVar9 + lVar12 + -0x30);
    uVar28 = *(undefined8 *)((long)puVar9 + lVar12 + -0x20);
    uVar27 = *(undefined8 *)((long)puVar9 + lVar12 + -0x28);
    uVar29 = *(undefined8 *)((long)puVar9 + lVar12 + -0x1c);
    *(undefined8 *)((long)puVar9 + lVar12 + -0x40) = 0;
    *(undefined8 *)((long)puVar9 + lVar12 + -0x38) = 0;
    *(undefined8 *)((long)puVar9 + lVar12 + -0x30) = 0;
    *(undefined8 *)((long)puVar21 + 0x7c) = *(undefined8 *)((long)puVar9 + lVar12 + -0x14);
    *(undefined8 *)((long)puVar21 + 0x74) = uVar29;
    puVar21[0xe] = uVar28;
    puVar21[0xd] = uVar27;
    lVar12 = lVar7;
  } while (uVar11 * -0x90 + lVar26 * 0x10 != lVar7);
  puVar10 = puVar10 + lVar6 * -0x12;
  puVar21 = puVar23;
  puVar8 = puVar10;
  uVar11 = lVar26 * -0x71c71c71c71c71c7;
  if ((long)puVar25 - (long)puVar22 != 0) goto LAB_0098d1c8;
  uVar11 = 0;
  puVar25 = puVar24;
LAB_0098dd6c:
  if (0 < iVar20) {
    iVar20 = 1;
  }
  *param_1 = iVar20;
  puVar21 = puVar23;
  if (local_68 != 1) {
    if (local_68 == 0) {
      return;
    }
    puVar23 = (undefined8 *)**(long **)(param_1 + 2);
    puVar21 = puVar23 + local_68 * 0x12;
    puVar22 = puVar10 + (1 - local_68) * 0x12 + 0xb;
    do {
      uVar27 = *puVar23;
      pvVar4 = (void *)puVar22[-1];
      puVar22[-10] = puVar23[1];
      puVar22[-0xb] = uVar27;
      uVar27 = puVar23[2];
      puVar22[-8] = puVar23[3];
      puVar22[-9] = uVar27;
      uVar27 = puVar23[4];
      puVar22[-6] = puVar23[5];
      puVar22[-7] = uVar27;
      uVar27 = puVar23[6];
      puVar22[-4] = puVar23[7];
      puVar22[-5] = uVar27;
      puVar22[-3] = puVar23[8];
      if (pvVar4 != (void *)0x0) {
        *puVar22 = pvVar4;
        free(pvVar4);
        puVar22[-1] = 0;
        *puVar22 = 0;
        puVar22[1] = 0;
      }
      puVar22[-1] = puVar23[10];
      *puVar22 = puVar23[0xb];
      puVar22[1] = puVar23[0xc];
      puVar25 = (undefined8 *)((long)puVar23 + 0x7c);
      uVar27 = *(undefined8 *)((long)puVar23 + 0x74);
      uVar29 = puVar23[0xe];
      uVar28 = puVar23[0xd];
      puVar23[10] = 0;
      puVar23[0xb] = 0;
      puVar23[0xc] = 0;
      puVar23 = puVar23 + 0x12;
      *(undefined8 *)((long)puVar22 + 0x24) = *puVar25;
      *(undefined8 *)((long)puVar22 + 0x1c) = uVar27;
      puVar22[3] = uVar29;
      puVar22[2] = uVar28;
      puVar22 = puVar22 + 0x12;
    } while (puVar23 != puVar21);
    return;
  }
LAB_0098dd80:
  if (uVar11 != 0) {
    lVar6 = 0;
    do {
      uVar27 = *(undefined8 *)((long)puVar21 + lVar6 + -0x90);
      puVar23 = (undefined8 *)((long)puVar10 + lVar6);
      pvVar4 = (void *)puVar23[10];
      puVar23[1] = *(undefined8 *)((long)puVar21 + lVar6 + -0x88);
      *puVar23 = uVar27;
      uVar27 = *(undefined8 *)((long)puVar21 + lVar6 + -0x80);
      puVar23[3] = *(undefined8 *)((long)puVar21 + lVar6 + -0x78);
      puVar23[2] = uVar27;
      uVar27 = *(undefined8 *)((long)puVar21 + lVar6 + -0x70);
      puVar23[5] = *(undefined8 *)((long)puVar21 + lVar6 + -0x68);
      puVar23[4] = uVar27;
      uVar27 = *(undefined8 *)((long)puVar21 + lVar6 + -0x60);
      puVar23[7] = *(undefined8 *)((long)puVar21 + lVar6 + -0x58);
      puVar23[6] = uVar27;
      puVar23[8] = *(undefined8 *)((long)puVar21 + lVar6 + -0x50);
      if (pvVar4 != (void *)0x0) {
        puVar23[0xb] = pvVar4;
        free(pvVar4);
        puVar23[10] = 0;
        puVar23[0xb] = 0;
        puVar23[0xc] = 0;
      }
      lVar26 = lVar6 + -0x90;
      puVar23[10] = *(undefined8 *)((long)puVar21 + lVar6 + -0x40);
      puVar23[0xb] = *(undefined8 *)((long)puVar21 + lVar6 + -0x38);
      puVar23[0xc] = *(undefined8 *)((long)puVar21 + lVar6 + -0x30);
      uVar28 = *(undefined8 *)((long)puVar21 + lVar6 + -0x20);
      uVar27 = *(undefined8 *)((long)puVar21 + lVar6 + -0x28);
      uVar29 = *(undefined8 *)((long)puVar21 + lVar6 + -0x1c);
      *(undefined8 *)((long)puVar21 + lVar6 + -0x40) = 0;
      *(undefined8 *)((long)puVar21 + lVar6 + -0x38) = 0;
      *(undefined8 *)((long)puVar21 + lVar6 + -0x30) = 0;
      *(undefined8 *)((long)puVar23 + 0x7c) = *(undefined8 *)((long)puVar21 + lVar6 + -0x14);
      *(undefined8 *)((long)puVar23 + 0x74) = uVar29;
      puVar23[0xe] = uVar28;
      puVar23[0xd] = uVar27;
      lVar6 = lVar26;
    } while (uVar11 * -0x90 - lVar26 != 0);
  }
  uVar27 = *puVar25;
  puVar23 = puVar10 + uVar11 * -0x12;
  puVar23[1] = puVar25[1];
  *puVar23 = uVar27;
  uVar27 = puVar25[2];
  puVar23[3] = puVar25[3];
  puVar23[2] = uVar27;
  uVar27 = puVar25[4];
  puVar23[5] = puVar25[5];
  puVar23[4] = uVar27;
  uVar27 = puVar25[6];
  puVar23[7] = puVar25[7];
  puVar23[6] = uVar27;
  puVar23[8] = puVar25[8];
  puVar22 = puVar23 + 10;
  pvVar4 = (void *)*puVar22;
  if (pvVar4 != (void *)0x0) {
    puVar10[uVar11 * -0x12 + 0xb] = pvVar4;
    free(pvVar4);
    *puVar22 = 0;
    puVar23[0xb] = 0;
    puVar23[0xc] = 0;
  }
  puVar10 = puVar10 + uVar11 * -0x12;
  *puVar22 = puVar25[10];
  puVar10[0xb] = puVar25[0xb];
  puVar10[0xc] = puVar25[0xc];
  puVar25[10] = 0;
  puVar25[0xb] = 0;
  puVar25[0xc] = 0;
  uVar28 = *(undefined8 *)((long)puVar25 + 0x7c);
  uVar27 = *(undefined8 *)((long)puVar25 + 0x74);
  uVar30 = puVar25[0xe];
  uVar29 = puVar25[0xd];
LAB_0098e0ac:
  *(undefined8 *)((long)puVar10 + 0x7c) = uVar28;
  *(undefined8 *)((long)puVar10 + 0x74) = uVar27;
  puVar10[0xe] = uVar30;
  puVar10[0xd] = uVar29;
  return;
LAB_0098dd28:
  local_68 = uVar13;
  if (0 < iVar20) {
    iVar20 = 1;
  }
  *param_1 = iVar20;
LAB_0098df8c:
  if (local_68 != 0) {
    puVar25 = puVar24 + local_68 * 0x12;
    puVar23 = puVar22 + 0xb;
    do {
      uVar27 = *puVar24;
      pvVar4 = (void *)puVar23[-1];
      puVar23[-10] = puVar24[1];
      puVar23[-0xb] = uVar27;
      uVar27 = puVar24[2];
      puVar23[-8] = puVar24[3];
      puVar23[-9] = uVar27;
      uVar27 = puVar24[4];
      puVar23[-6] = puVar24[5];
      puVar23[-7] = uVar27;
      uVar27 = puVar24[6];
      puVar23[-4] = puVar24[7];
      puVar23[-5] = uVar27;
      puVar23[-3] = puVar24[8];
      if (pvVar4 != (void *)0x0) {
        *puVar23 = pvVar4;
        free(pvVar4);
        puVar23[-1] = 0;
        *puVar23 = 0;
        puVar23[1] = 0;
      }
      puVar23[-1] = puVar24[10];
      *puVar23 = puVar24[0xb];
      puVar23[1] = puVar24[0xc];
      puVar10 = (undefined8 *)((long)puVar24 + 0x7c);
      uVar27 = *(undefined8 *)((long)puVar24 + 0x74);
      uVar29 = puVar24[0xe];
      uVar28 = puVar24[0xd];
      puVar24[10] = 0;
      puVar24[0xb] = 0;
      puVar24[0xc] = 0;
      puVar24 = puVar24 + 0x12;
      *(undefined8 *)((long)puVar23 + 0x24) = *puVar10;
      *(undefined8 *)((long)puVar23 + 0x1c) = uVar27;
      puVar23[3] = uVar29;
      puVar23[2] = uVar28;
      puVar23 = puVar23 + 0x12;
    } while (puVar24 != puVar25);
  }
  uVar27 = *puVar21;
  puVar23 = puVar22 + local_68 * 0x12;
  puVar23[1] = puVar21[1];
  *puVar23 = uVar27;
  uVar27 = puVar21[2];
  puVar23[3] = puVar21[3];
  puVar23[2] = uVar27;
  uVar27 = puVar21[4];
  puVar23[5] = puVar21[5];
  puVar23[4] = uVar27;
  uVar27 = puVar21[6];
  puVar23[7] = puVar21[7];
  puVar23[6] = uVar27;
  puVar23[8] = puVar21[8];
  puVar25 = puVar23 + 10;
  pvVar4 = (void *)*puVar25;
  if (pvVar4 != (void *)0x0) {
    puVar22[local_68 * 0x12 + 0xb] = pvVar4;
    free(pvVar4);
    *puVar25 = 0;
    puVar23[0xb] = 0;
    puVar23[0xc] = 0;
  }
  puVar10 = puVar22 + local_68 * 0x12;
  *puVar25 = puVar21[10];
  puVar10[0xb] = puVar21[0xb];
  puVar10[0xc] = puVar21[0xc];
  puVar21[10] = 0;
  puVar21[0xb] = 0;
  puVar21[0xc] = 0;
  uVar28 = *(undefined8 *)((long)puVar21 + 0x7c);
  uVar27 = *(undefined8 *)((long)puVar21 + 0x74);
  uVar30 = puVar21[0xe];
  uVar29 = puVar21[0xd];
  goto LAB_0098e0ac;
LAB_0098dcf4:
  if (0 < iVar20) {
    iVar20 = 1;
  }
  *param_1 = iVar20;
  goto LAB_0098dd80;
}


// ==== 0098e170  FUN_0098e170  size=360

/* WARNING: Removing unreachable block (ram,0x0098e244) */
/* WARNING: Removing unreachable block (ram,0x0098e280) */

void FUN_0098e170(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined4 local_64;
  undefined4 uStack_60;
  
  lVar2 = tpidr_el0;
  lVar3 = *(long *)(lVar2 + 0x28);
  uVar9 = param_1[1];
  uVar6 = *param_1;
  uVar14 = param_1[3];
  uVar13 = param_1[2];
  uVar18 = param_1[5];
  uVar17 = param_1[4];
  uVar16 = param_1[7];
  uVar15 = param_1[6];
  uVar21 = param_1[8];
  uVar20 = param_1[0xb];
  uVar19 = param_1[10];
  uVar5 = param_1[0xc];
  uVar10 = param_1[0xe];
  uVar7 = param_1[0xd];
  uVar12 = *(undefined8 *)((long)param_1 + 0x7c);
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  uStack_60 = (undefined4)((ulong)*(undefined8 *)((long)param_1 + 0x74) >> 0x20);
  local_64 = (undefined4)((ulong)uVar10 >> 0x20);
  puVar1 = param_1 + 0x12;
  while (puVar1 != param_2) {
    param_1[1] = param_1[0x13];
    *param_1 = param_1[0x12];
    param_1[3] = param_1[0x15];
    param_1[2] = param_1[0x14];
    param_1[5] = param_1[0x17];
    param_1[4] = param_1[0x16];
    param_1[7] = param_1[0x19];
    param_1[6] = param_1[0x18];
    param_1[8] = param_1[0x1a];
    uVar11 = param_1[0x1d];
    uVar8 = param_1[0x1c];
    uVar4 = param_1[0x1e];
    param_1[0x1c] = 0;
    param_1[0x1d] = 0;
    param_1[0x1e] = 0;
    param_1[0xb] = uVar11;
    param_1[10] = uVar8;
    param_1[0xc] = uVar4;
    param_1[0xe] = param_1[0x20];
    param_1[0xd] = param_1[0x1f];
    *(undefined8 *)((long)param_1 + 0x7c) = *(undefined8 *)((long)param_1 + 0x10c);
    *(undefined8 *)((long)param_1 + 0x74) = *(undefined8 *)((long)param_1 + 0x104);
    puVar1 = param_1 + 0x24;
    param_1 = param_1 + 0x12;
  }
  param_1[5] = uVar18;
  param_1[4] = uVar17;
  param_1[7] = uVar16;
  param_1[6] = uVar15;
  param_1[8] = uVar21;
  param_1[1] = uVar9;
  *param_1 = uVar6;
  param_1[3] = uVar14;
  param_1[2] = uVar13;
  param_1[0xc] = uVar5;
  param_1[0xb] = uVar20;
  param_1[10] = uVar19;
  *(undefined8 *)((long)param_1 + 0x7c) = uVar12;
  *(ulong *)((long)param_1 + 0x74) = CONCAT44(uStack_60,local_64);
  param_1[0xe] = uVar10;
  param_1[0xd] = uVar7;
  if (*(long *)(lVar2 + 0x28) != lVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0098e2d8  FUN_0098e2d8  size=336

void FUN_0098e2d8(undefined8 *param_1,long param_2)

{
  long lVar1;
  undefined8 *puVar2;
  void *pvVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined4 local_74;
  undefined4 uStack_70;
  
  lVar1 = tpidr_el0;
  lVar4 = *(long *)(lVar1 + 0x28);
  uVar12 = *(undefined8 *)(param_2 + -0x88);
  uVar7 = *(undefined8 *)(param_2 + -0x90);
  uVar18 = *(undefined8 *)(param_2 + -0x78);
  uVar17 = *(undefined8 *)(param_2 + -0x80);
  uVar13 = *(undefined8 *)(param_2 + -0x68);
  uVar8 = *(undefined8 *)(param_2 + -0x70);
  uVar22 = *(undefined8 *)(param_2 + -0x50);
  uVar21 = *(undefined8 *)(param_2 + -0x38);
  uVar20 = *(undefined8 *)(param_2 + -0x40);
  uVar14 = *(undefined8 *)(param_2 + -0x58);
  uVar9 = *(undefined8 *)(param_2 + -0x60);
  uVar6 = *(undefined8 *)(param_2 + -0x30);
  *(undefined8 *)(param_2 + -0x40) = 0;
  *(undefined8 *)(param_2 + -0x38) = 0;
  *(undefined8 *)(param_2 + -0x30) = 0;
  uVar15 = *(undefined8 *)(param_2 + -0x20);
  uVar10 = *(undefined8 *)(param_2 + -0x28);
  uVar19 = *(undefined8 *)(param_2 + -0x14);
  uStack_70 = (undefined4)((ulong)*(undefined8 *)(param_2 + -0x1c) >> 0x20);
  local_74 = (undefined4)((ulong)uVar15 >> 0x20);
  puVar2 = (undefined8 *)(param_2 + -0x90);
  while (puVar2 != param_1) {
    pvVar3 = (void *)puVar2[10];
    puVar2[1] = puVar2[-0x11];
    *puVar2 = puVar2[-0x12];
    puVar2[3] = puVar2[-0xf];
    puVar2[2] = puVar2[-0x10];
    puVar2[5] = puVar2[-0xd];
    puVar2[4] = puVar2[-0xe];
    puVar2[7] = puVar2[-0xb];
    puVar2[6] = puVar2[-0xc];
    puVar2[8] = puVar2[-10];
    if (pvVar3 != (void *)0x0) {
      puVar2[0xb] = pvVar3;
      free(pvVar3);
      puVar2[10] = 0;
      puVar2[0xb] = 0;
      puVar2[0xc] = 0;
    }
    uVar16 = puVar2[-7];
    uVar11 = puVar2[-8];
    uVar5 = puVar2[-6];
    puVar2[-8] = 0;
    puVar2[-7] = 0;
    puVar2[-6] = 0;
    puVar2[0xb] = uVar16;
    puVar2[10] = uVar11;
    puVar2[0xc] = uVar5;
    puVar2[0xe] = puVar2[-4];
    puVar2[0xd] = puVar2[-5];
    *(undefined8 *)((long)puVar2 + 0x7c) = *(undefined8 *)((long)puVar2 + -0x14);
    *(undefined8 *)((long)puVar2 + 0x74) = *(undefined8 *)((long)puVar2 + -0x1c);
    puVar2 = puVar2 + -0x12;
  }
  param_1[8] = uVar22;
  param_1[5] = uVar13;
  param_1[4] = uVar8;
  param_1[7] = uVar14;
  param_1[6] = uVar9;
  param_1[1] = uVar12;
  *param_1 = uVar7;
  param_1[3] = uVar18;
  param_1[2] = uVar17;
  pvVar3 = (void *)param_1[10];
  if (pvVar3 != (void *)0x0) {
    param_1[0xb] = pvVar3;
    free(pvVar3);
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
  }
  param_1[0xc] = uVar6;
  param_1[0xb] = uVar21;
  param_1[10] = uVar20;
  *(undefined8 *)((long)param_1 + 0x7c) = uVar19;
  *(ulong *)((long)param_1 + 0x74) = CONCAT44(uStack_70,local_74);
  param_1[0xe] = uVar15;
  param_1[0xd] = uVar10;
  if (*(long *)(lVar1 + 0x28) != lVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


