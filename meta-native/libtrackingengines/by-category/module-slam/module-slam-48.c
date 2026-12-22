// module-slam part 48 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0097a360  FUN_0097a360  [none]
//   0097b074  FUN_0097b074  [none]
//   0097b390  FUN_0097b390  [none]
//   0097b4cc  FUN_0097b4cc  [none]
//   0097b6e0  FUN_0097b6e0  [none]
//   0097b82c  FUN_0097b82c  [none]
//   0097b85c  FUN_0097b85c  [none]
//   0097b868  FUN_0097b868  [none]
//   0097ba8c  FUN_0097ba8c  [none]
//   0097bac0  FUN_0097bac0  [none]
//   0097bae0  FUN_0097bae0  [none]
//   0097bb1c  FUN_0097bb1c  [none]
//   0097bb64  FUN_0097bb64  [none]
//   0097bb70  FUN_0097bb70  [none]
//   0097bb9c  FUN_0097bb9c  [none]
//   0097bbb4  FUN_0097bbb4  [none]
//   0097bebc  FUN_0097bebc  [none]
//   0097bf04  FUN_0097bf04  [none]
//   0097bf10  FUN_0097bf10  [none]
//   0097c294  FUN_0097c294  [none]
//   0097c2c0  FUN_0097c2c0  [none]
//   0097c2d8  FUN_0097c2d8  [none]
//   0097c4d8  FUN_0097c4d8  [none]
//   0097c520  FUN_0097c520  [none]
//   0097c56c  FUN_0097c56c  [none]
//   0097e688  FUN_0097e688  [none]
//   0097e8f8  FUN_0097e8f8  [none]
//   0097ea38  FUN_0097ea38  [none]
//   0097eafc  FUN_0097eafc  [none]
//   0097ef70  FUN_0097ef70  [none]
//   0097f2d8  FUN_0097f2d8  [none]
//   0097f408  FUN_0097f408  [none]
//   0097fd28  FUN_0097fd28  [none]
//   0098055c  FUN_0098055c  [none]

// ==== 0097a360  FUN_0097a360  size=3260

void FUN_0097a360(long param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5
                 )

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined **ppuVar8;
  bool bVar9;
  uint uVar10;
  int iVar11;
  ulong uVar12;
  uint *puVar13;
  long *plVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  code *pcVar18;
  uint *puVar19;
  long lVar20;
  undefined **ppuVar21;
  ulong uVar22;
  uint *puVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  ulong uVar27;
  undefined **ppuVar28;
  char cVar29;
  char cVar30;
  char cVar31;
  char cVar32;
  undefined1 auVar33 [16];
  float fVar34;
  float fVar35;
  undefined8 local_1a8;
  undefined8 local_1a0;
  void *local_198;
  void *local_190;
  undefined8 local_188;
  undefined8 local_180;
  long local_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 uStack_158;
  undefined **local_150;
  undefined **local_148;
  double local_140;
  long *plStack_138;
  undefined ***local_130;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  int local_e8;
  undefined4 local_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  int iStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  undefined8 local_cc;
  float local_c4;
  float fStack_c0;
  undefined4 uStack_bc;
  float fStack_b8;
  undefined8 local_b4;
  undefined8 uStack_ac;
  undefined8 local_a4;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined8 uStack_8c;
  undefined8 local_84;
  undefined8 uStack_7c;
  int local_74;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  uVar12 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))(param_1 + 0x2b0,param_5);
  uVar10 = (uint)uVar12;
  if (((((int)uVar10 < 0) || (*(uint *)(param_1 + 0x2ec) <= uVar10)) ||
      ((*(ulong *)(*(long *)(param_1 + 0x2d0) + (ulong)(uVar10 >> 6) * 8) >> (uVar12 & 0x3f) & 1) ==
       0)) || (*(int *)(*(long *)(param_1 + 0x2f0) + (long)*param_5 * 4) != param_5[1])) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"map.isValid(rootHandle)","Require valid graph node handle.",0x20);
  }
  auVar33 = NEON_fmov(0xbf800000,4);
  local_110 = 0;
  uStack_108 = 0;
  uStack_f8 = 0xffffffffffffffff;
  local_100 = 0xffffffffffffffff;
  local_e8 = 0xffffffff;
  local_e4 = 0xffffffff;
  local_f0 = 0xffffffffffffffff;
  iStack_d8 = 0xffffffff;
  uStack_e0 = 0xffffffff;
  iStack_dc = 0xffffffff;
  local_cc = 0xffffffffffffffff;
  iStack_d4 = 0xffffffff;
  uStack_d0 = 0xffffffff;
  uStack_bc = auVar33._8_4_;
  fStack_b8 = auVar33._12_4_;
  local_c4 = auVar33._0_4_;
  fStack_c0 = auVar33._4_4_;
  uStack_ac = 0xffffffffffffffff;
  local_b4 = 0xffffffffffffffff;
  uStack_9c = 0xffffffff;
  uStack_98 = 0xffffffff;
  local_a4 = 0xffffffffffffffff;
  uStack_8c = 0xffffffffffffffff;
  uStack_94 = 0xffffffff;
  uStack_90 = 0xffffffff;
  uStack_7c = 0xffffffffffffffff;
  local_84 = 0xffffffffffffffff;
  local_74 = 0xffffffff;
  iVar11 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))(param_1 + 0x2b0,param_5);
  puVar4 = (undefined8 *)(*(long *)(param_1 + 0x360) + (long)iVar11 * 0xc0);
  uStack_108 = puVar4[1];
  local_110 = *puVar4;
  local_170 = 0;
  local_168 = 0;
  local_160 = 0;
  local_15c = 0;
  uStack_158 = 0;
  local_180 = *(undefined8 *)param_5;
  plStack_138 = &local_178;
  local_150 = &PTR_FUN_0193a860;
  local_148 = (undefined **)FUN_0097b074;
  local_140 = 0.0;
                    /* try { // try from 0097a484 to 0097a493 has its CatchHandler @ 0097a5e0 */
  local_178 = param_1;
  local_130 = &local_150;
  FUN_00cbfcf4(param_1,&local_180,&local_150);
  if (&local_150 == local_130) {
    pcVar18 = (code *)(*local_130)[4];
LAB_0097a4b8:
    (*pcVar18)();
  }
  else if (local_130 != (undefined ***)0x0) {
    pcVar18 = (code *)(*local_130)[5];
    goto LAB_0097a4b8;
  }
  uStack_f8 = CONCAT44(param_3,param_4);
  iVar11 = (int)local_168;
  if ((int)local_168 < 1) {
    iVar11 = -1;
  }
  local_f0 = CONCAT44(iVar11,0xffffffff);
  local_e8 = (int)local_170;
  if ((int)local_170 < 1) {
    local_e8 = -1;
  }
  iStack_dc = local_170._4_4_;
  if (local_170._4_4_ < 1) {
    iStack_dc = -1;
  }
  local_e4 = 0xffffffff;
  uStack_e0 = 0xffffffff;
  puVar13 = *(uint **)(param_1 + 8);
  puVar19 = *(uint **)(param_1 + 0x10);
  if (puVar13 == puVar19) {
    iStack_d8 = 0;
  }
  else {
    lVar20 = *(long *)(param_1 + 0x20);
    iVar11 = *(int *)(param_1 + 0x38);
    uVar12 = (ulong)((long)puVar19 + (-4 - (long)puVar13)) >> 2;
    uVar22 = *(long *)(param_1 + 0x28) - lVar20 >> 3;
    iStack_d8 = 0;
    if (uVar12 == 0) goto LAB_0097a618;
    uVar12 = uVar12 + 1;
    uVar27 = uVar12 & 0x7ffffffffffffffe;
    iVar24 = 0;
    puVar23 = puVar13 + uVar27;
    puVar13 = puVar13 + 1;
    uVar15 = uVar27;
    do {
      puVar1 = puVar13 + -1;
      uVar10 = *puVar13;
      puVar13 = puVar13 + 2;
      iVar25 = iVar11;
      if (uVar22 != *puVar1 + 1) {
        iVar25 = 0;
      }
      uVar16 = ~*(ulong *)(lVar20 + (ulong)*puVar1 * 8);
      cVar29 = POPCOUNT((char)(uVar16 >> 0x10));
      cVar31 = POPCOUNT((char)(uVar16 >> 0x18));
      uVar17 = ~*(ulong *)(lVar20 + (ulong)uVar10 * 8);
      uVar6 = NEON_uaddlv(CONCAT17(POPCOUNT((char)(uVar16 >> 0x38)),
                                   CONCAT16(POPCOUNT((char)(uVar16 >> 0x30)),
                                            CONCAT15(POPCOUNT((char)(uVar16 >> 0x28)),
                                                     CONCAT14(POPCOUNT((char)(uVar16 >> 0x20)),
                                                              CONCAT13(cVar31,CONCAT12(cVar29,
                                                  CONCAT11(POPCOUNT((char)(uVar16 >> 8)),
                                                           POPCOUNT((char)uVar16)))))))),1);
      cVar30 = POPCOUNT((char)(uVar17 >> 0x10));
      cVar32 = POPCOUNT((char)(uVar17 >> 0x18));
      uVar7 = NEON_uaddlv(CONCAT17(POPCOUNT((char)(uVar17 >> 0x38)),
                                   CONCAT16(POPCOUNT((char)(uVar17 >> 0x30)),
                                            CONCAT15(POPCOUNT((char)(uVar17 >> 0x28)),
                                                     CONCAT14(POPCOUNT((char)(uVar17 >> 0x20)),
                                                              CONCAT13(cVar32,CONCAT12(cVar30,
                                                  CONCAT11(POPCOUNT((char)(uVar17 >> 8)),
                                                           POPCOUNT((char)uVar17)))))))),1);
      iVar26 = iVar11;
      if (uVar22 != uVar10 + 1) {
        iVar26 = 0;
      }
      uVar15 = uVar15 - 2;
      iStack_d8 = (CONCAT13(cVar31,CONCAT12(cVar29,uVar6)) - iVar25) + iStack_d8;
      iVar24 = (CONCAT13(cVar32,CONCAT12(cVar30,uVar7)) - iVar26) + iVar24;
    } while (uVar15 != 0);
    bVar9 = uVar12 == uVar27;
    while (iStack_d8 = iVar24 + iStack_d8, puVar13 = puVar23, !bVar9) {
LAB_0097a618:
      puVar23 = puVar13 + 1;
      iVar24 = iVar11;
      if (uVar22 != *puVar13 + 1) {
        iVar24 = 0;
      }
      uVar12 = ~*(ulong *)(lVar20 + (ulong)*puVar13 * 8);
      cVar29 = POPCOUNT((char)(uVar12 >> 0x10));
      cVar30 = POPCOUNT((char)(uVar12 >> 0x18));
      uVar6 = NEON_uaddlv(CONCAT17(POPCOUNT((char)(uVar12 >> 0x38)),
                                   CONCAT16(POPCOUNT((char)(uVar12 >> 0x30)),
                                            CONCAT15(POPCOUNT((char)(uVar12 >> 0x28)),
                                                     CONCAT14(POPCOUNT((char)(uVar12 >> 0x20)),
                                                              CONCAT13(cVar30,CONCAT12(cVar29,
                                                  CONCAT11(POPCOUNT((char)(uVar12 >> 8)),
                                                           POPCOUNT((char)uVar12)))))))),1);
      iVar24 = CONCAT13(cVar30,CONCAT12(cVar29,uVar6)) - iVar24;
      bVar9 = puVar19 == puVar23;
    }
  }
  iStack_d8 = *(int *)(param_1 + 0x3c) - iStack_d8;
  iStack_d4 = local_168._4_4_;
  if (local_168._4_4_ < 1) {
    iStack_d4 = -1;
  }
  puVar13 = *(uint **)(param_1 + 0x7c8);
  puVar19 = *(uint **)(param_1 + 2000);
  if (puVar13 == puVar19) {
    iVar11 = 0;
  }
  else {
    lVar20 = *(long *)(param_1 + 0x7e0);
    iVar24 = *(int *)(param_1 + 0x7f8);
    uVar12 = (ulong)((long)puVar19 + (-4 - (long)puVar13)) >> 2;
    uVar22 = *(long *)(param_1 + 0x7e8) - lVar20 >> 3;
    iVar11 = 0;
    if (uVar12 == 0) goto LAB_0097a734;
    uVar12 = uVar12 + 1;
    uVar27 = uVar12 & 0x7ffffffffffffffe;
    iVar25 = 0;
    puVar23 = puVar13 + uVar27;
    puVar13 = puVar13 + 1;
    uVar15 = uVar27;
    do {
      puVar1 = puVar13 + -1;
      uVar10 = *puVar13;
      puVar13 = puVar13 + 2;
      iVar26 = iVar24;
      if (uVar22 != *puVar1 + 1) {
        iVar26 = 0;
      }
      uVar16 = ~*(ulong *)(lVar20 + (ulong)*puVar1 * 8);
      cVar29 = POPCOUNT((char)(uVar16 >> 0x10));
      cVar31 = POPCOUNT((char)(uVar16 >> 0x18));
      uVar17 = ~*(ulong *)(lVar20 + (ulong)uVar10 * 8);
      uVar6 = NEON_uaddlv(CONCAT17(POPCOUNT((char)(uVar16 >> 0x38)),
                                   CONCAT16(POPCOUNT((char)(uVar16 >> 0x30)),
                                            CONCAT15(POPCOUNT((char)(uVar16 >> 0x28)),
                                                     CONCAT14(POPCOUNT((char)(uVar16 >> 0x20)),
                                                              CONCAT13(cVar31,CONCAT12(cVar29,
                                                  CONCAT11(POPCOUNT((char)(uVar16 >> 8)),
                                                           POPCOUNT((char)uVar16)))))))),1);
      cVar30 = POPCOUNT((char)(uVar17 >> 0x10));
      cVar32 = POPCOUNT((char)(uVar17 >> 0x18));
      uVar7 = NEON_uaddlv(CONCAT17(POPCOUNT((char)(uVar17 >> 0x38)),
                                   CONCAT16(POPCOUNT((char)(uVar17 >> 0x30)),
                                            CONCAT15(POPCOUNT((char)(uVar17 >> 0x28)),
                                                     CONCAT14(POPCOUNT((char)(uVar17 >> 0x20)),
                                                              CONCAT13(cVar32,CONCAT12(cVar30,
                                                  CONCAT11(POPCOUNT((char)(uVar17 >> 8)),
                                                           POPCOUNT((char)uVar17)))))))),1);
      iVar2 = iVar24;
      if (uVar22 != uVar10 + 1) {
        iVar2 = 0;
      }
      uVar15 = uVar15 - 2;
      iVar11 = (CONCAT13(cVar31,CONCAT12(cVar29,uVar6)) - iVar26) + iVar11;
      iVar25 = (CONCAT13(cVar32,CONCAT12(cVar30,uVar7)) - iVar2) + iVar25;
    } while (uVar15 != 0);
    bVar9 = uVar12 == uVar27;
    while (iVar11 = iVar25 + iVar11, puVar13 = puVar23, !bVar9) {
LAB_0097a734:
      puVar23 = puVar13 + 1;
      iVar25 = iVar24;
      if (uVar22 != *puVar13 + 1) {
        iVar25 = 0;
      }
      uVar12 = ~*(ulong *)(lVar20 + (ulong)*puVar13 * 8);
      cVar29 = POPCOUNT((char)(uVar12 >> 0x10));
      cVar30 = POPCOUNT((char)(uVar12 >> 0x18));
      uVar6 = NEON_uaddlv(CONCAT17(POPCOUNT((char)(uVar12 >> 0x38)),
                                   CONCAT16(POPCOUNT((char)(uVar12 >> 0x30)),
                                            CONCAT15(POPCOUNT((char)(uVar12 >> 0x28)),
                                                     CONCAT14(POPCOUNT((char)(uVar12 >> 0x20)),
                                                              CONCAT13(cVar30,CONCAT12(cVar29,
                                                  CONCAT11(POPCOUNT((char)(uVar12 >> 8)),
                                                           POPCOUNT((char)uVar12)))))))),1);
      iVar25 = CONCAT13(cVar30,CONCAT12(cVar29,uVar6)) - iVar25;
      bVar9 = puVar19 == puVar23;
    }
  }
  local_198 = (void *)0x0;
  local_190 = (void *)0x0;
  local_cc = CONCAT44(0xffffffff,*(int *)(param_1 + 0x7fc) - iVar11);
  uStack_98 = local_15c;
  uStack_94 = uStack_158;
  uStack_90 = local_160;
  local_188 = 0;
  local_1a0 = *(undefined8 *)param_5;
                    /* try { // try from 0097a798 to 0097a7a7 has its CatchHandler @ 0097a964 */
  FUN_00a6fc60(param_1,&local_1a0,&local_198);
                    /* try { // try from 0097a7a8 to 0097a7b3 has its CatchHandler @ 0097a960 */
  FUN_0097b390(&local_150,&local_198);
  fStack_c0 = (float)local_140;
  fVar34 = (float)(double)plStack_138;
  fStack_b8 = (float)(double)local_130;
  uStack_bc = (undefined4)
              (CONCAT17((char)((uint)fVar34 >> 0x18),
                        CONCAT16((char)((uint)fVar34 >> 0x10),
                                 CONCAT15((char)((uint)fVar34 >> 8),
                                          CONCAT14(SUB41(fVar34,0),fStack_c0)))) >> 0x20);
  if (local_198 != (void *)0x0) {
    local_190 = local_198;
    free(local_198);
  }
  local_1a8 = *(undefined8 *)param_5;
  FUN_0097b4cc(param_1,&local_1a8,&local_110);
  FUN_00c3b650(&local_150,param_1);
  ppuVar8 = local_150;
  fVar34 = 0.0;
  fVar35 = 0.0;
  ppuVar21 = local_150;
  if (local_150 == local_148) {
    if (local_150 == (undefined **)0x0) goto LAB_0097a884;
  }
  else {
    do {
      ppuVar28 = ppuVar21 + 6;
      fVar35 = (float)(*(int *)((long)ppuVar21 + 0x1c) * *(int *)(ppuVar21 + 5)) + fVar34 * 1e-06;
      ppuVar21 = ppuVar28;
      fVar34 = fVar35;
    } while (local_148 != ppuVar28);
    ppuVar21 = local_148;
    if (local_150 == (undefined **)0x0) goto LAB_0097a884;
    do {
      ppuVar28 = ppuVar21 + -6;
      if (((ulong)*ppuVar28 & 1) != 0) {
        free(ppuVar21[-4]);
      }
      ppuVar21 = ppuVar28;
    } while (ppuVar8 != ppuVar28);
  }
  local_148 = ppuVar8;
  free(local_150);
LAB_0097a884:
  puVar13 = *(uint **)(param_1 + 0x2b8);
  puVar19 = *(uint **)(param_1 + 0x2c0);
  if (puVar13 == puVar19) {
    iVar11 = 0;
  }
  else {
    lVar20 = *(long *)(param_1 + 0x2d0);
    iVar24 = *(int *)(param_1 + 0x2e8);
    uVar12 = (ulong)((long)puVar19 + (-4 - (long)puVar13)) >> 2;
    uVar22 = *(long *)(param_1 + 0x2d8) - lVar20 >> 3;
    iVar11 = 0;
    if (uVar12 == 0) goto LAB_0097a980;
    uVar12 = uVar12 + 1;
    uVar27 = uVar12 & 0x7ffffffffffffffe;
    iVar25 = 0;
    puVar23 = puVar13 + uVar27;
    puVar13 = puVar13 + 1;
    uVar15 = uVar27;
    do {
      puVar1 = puVar13 + -1;
      uVar10 = *puVar13;
      puVar13 = puVar13 + 2;
      iVar26 = iVar24;
      if (uVar22 != *puVar1 + 1) {
        iVar26 = 0;
      }
      uVar16 = ~*(ulong *)(lVar20 + (ulong)*puVar1 * 8);
      cVar29 = POPCOUNT((char)(uVar16 >> 0x10));
      cVar31 = POPCOUNT((char)(uVar16 >> 0x18));
      uVar17 = ~*(ulong *)(lVar20 + (ulong)uVar10 * 8);
      uVar6 = NEON_uaddlv(CONCAT17(POPCOUNT((char)(uVar16 >> 0x38)),
                                   CONCAT16(POPCOUNT((char)(uVar16 >> 0x30)),
                                            CONCAT15(POPCOUNT((char)(uVar16 >> 0x28)),
                                                     CONCAT14(POPCOUNT((char)(uVar16 >> 0x20)),
                                                              CONCAT13(cVar31,CONCAT12(cVar29,
                                                  CONCAT11(POPCOUNT((char)(uVar16 >> 8)),
                                                           POPCOUNT((char)uVar16)))))))),1);
      cVar30 = POPCOUNT((char)(uVar17 >> 0x10));
      cVar32 = POPCOUNT((char)(uVar17 >> 0x18));
      uVar7 = NEON_uaddlv(CONCAT17(POPCOUNT((char)(uVar17 >> 0x38)),
                                   CONCAT16(POPCOUNT((char)(uVar17 >> 0x30)),
                                            CONCAT15(POPCOUNT((char)(uVar17 >> 0x28)),
                                                     CONCAT14(POPCOUNT((char)(uVar17 >> 0x20)),
                                                              CONCAT13(cVar32,CONCAT12(cVar30,
                                                  CONCAT11(POPCOUNT((char)(uVar17 >> 8)),
                                                           POPCOUNT((char)uVar17)))))))),1);
      iVar2 = iVar24;
      if (uVar22 != uVar10 + 1) {
        iVar2 = 0;
      }
      uVar15 = uVar15 - 2;
      iVar11 = (CONCAT13(cVar31,CONCAT12(cVar29,uVar6)) - iVar26) + iVar11;
      iVar25 = (CONCAT13(cVar32,CONCAT12(cVar30,uVar7)) - iVar2) + iVar25;
    } while (uVar15 != 0);
    bVar9 = uVar12 == uVar27;
    while (iVar11 = iVar25 + iVar11, puVar13 = puVar23, !bVar9) {
LAB_0097a980:
      puVar23 = puVar13 + 1;
      iVar25 = iVar24;
      if (uVar22 != *puVar13 + 1) {
        iVar25 = 0;
      }
      uVar12 = ~*(ulong *)(lVar20 + (ulong)*puVar13 * 8);
      cVar29 = POPCOUNT((char)(uVar12 >> 0x10));
      cVar30 = POPCOUNT((char)(uVar12 >> 0x18));
      uVar6 = NEON_uaddlv(CONCAT17(POPCOUNT((char)(uVar12 >> 0x38)),
                                   CONCAT16(POPCOUNT((char)(uVar12 >> 0x30)),
                                            CONCAT15(POPCOUNT((char)(uVar12 >> 0x28)),
                                                     CONCAT14(POPCOUNT((char)(uVar12 >> 0x20)),
                                                              CONCAT13(cVar30,CONCAT12(cVar29,
                                                  CONCAT11(POPCOUNT((char)(uVar12 >> 8)),
                                                           POPCOUNT((char)uVar12)))))))),1);
      iVar25 = CONCAT13(cVar30,CONCAT12(cVar29,uVar6)) - iVar25;
      bVar9 = puVar19 == puVar23;
    }
  }
  puVar13 = *(uint **)(param_1 + 0x388);
  puVar19 = *(uint **)(param_1 + 0x390);
  if (puVar13 == puVar19) {
    iVar24 = 0;
  }
  else {
    lVar20 = *(long *)(param_1 + 0x3a0);
    iVar25 = *(int *)(param_1 + 0x3b8);
    uVar12 = (ulong)((long)puVar19 + (-4 - (long)puVar13)) >> 2;
    uVar22 = *(long *)(param_1 + 0x3a8) - lVar20 >> 3;
    iVar24 = 0;
    if (uVar12 == 0) goto LAB_0097aa90;
    uVar12 = uVar12 + 1;
    uVar27 = uVar12 & 0x7ffffffffffffffe;
    iVar26 = 0;
    puVar23 = puVar13 + uVar27;
    puVar13 = puVar13 + 1;
    uVar15 = uVar27;
    do {
      puVar1 = puVar13 + -1;
      uVar10 = *puVar13;
      puVar13 = puVar13 + 2;
      iVar2 = iVar25;
      if (uVar22 != *puVar1 + 1) {
        iVar2 = 0;
      }
      uVar16 = ~*(ulong *)(lVar20 + (ulong)*puVar1 * 8);
      cVar29 = POPCOUNT((char)(uVar16 >> 0x10));
      cVar31 = POPCOUNT((char)(uVar16 >> 0x18));
      uVar17 = ~*(ulong *)(lVar20 + (ulong)uVar10 * 8);
      uVar6 = NEON_uaddlv(CONCAT17(POPCOUNT((char)(uVar16 >> 0x38)),
                                   CONCAT16(POPCOUNT((char)(uVar16 >> 0x30)),
                                            CONCAT15(POPCOUNT((char)(uVar16 >> 0x28)),
                                                     CONCAT14(POPCOUNT((char)(uVar16 >> 0x20)),
                                                              CONCAT13(cVar31,CONCAT12(cVar29,
                                                  CONCAT11(POPCOUNT((char)(uVar16 >> 8)),
                                                           POPCOUNT((char)uVar16)))))))),1);
      cVar30 = POPCOUNT((char)(uVar17 >> 0x10));
      cVar32 = POPCOUNT((char)(uVar17 >> 0x18));
      uVar7 = NEON_uaddlv(CONCAT17(POPCOUNT((char)(uVar17 >> 0x38)),
                                   CONCAT16(POPCOUNT((char)(uVar17 >> 0x30)),
                                            CONCAT15(POPCOUNT((char)(uVar17 >> 0x28)),
                                                     CONCAT14(POPCOUNT((char)(uVar17 >> 0x20)),
                                                              CONCAT13(cVar32,CONCAT12(cVar30,
                                                  CONCAT11(POPCOUNT((char)(uVar17 >> 8)),
                                                           POPCOUNT((char)uVar17)))))))),1);
      iVar3 = iVar25;
      if (uVar22 != uVar10 + 1) {
        iVar3 = 0;
      }
      uVar15 = uVar15 - 2;
      iVar24 = (CONCAT13(cVar31,CONCAT12(cVar29,uVar6)) - iVar2) + iVar24;
      iVar26 = (CONCAT13(cVar32,CONCAT12(cVar30,uVar7)) - iVar3) + iVar26;
    } while (uVar15 != 0);
    bVar9 = uVar12 == uVar27;
    while (iVar24 = iVar26 + iVar24, puVar13 = puVar23, !bVar9) {
LAB_0097aa90:
      puVar23 = puVar13 + 1;
      iVar26 = iVar25;
      if (uVar22 != *puVar13 + 1) {
        iVar26 = 0;
      }
      uVar12 = ~*(ulong *)(lVar20 + (ulong)*puVar13 * 8);
      cVar29 = POPCOUNT((char)(uVar12 >> 0x10));
      cVar30 = POPCOUNT((char)(uVar12 >> 0x18));
      uVar6 = NEON_uaddlv(CONCAT17(POPCOUNT((char)(uVar12 >> 0x38)),
                                   CONCAT16(POPCOUNT((char)(uVar12 >> 0x30)),
                                            CONCAT15(POPCOUNT((char)(uVar12 >> 0x28)),
                                                     CONCAT14(POPCOUNT((char)(uVar12 >> 0x20)),
                                                              CONCAT13(cVar30,CONCAT12(cVar29,
                                                  CONCAT11(POPCOUNT((char)(uVar12 >> 8)),
                                                           POPCOUNT((char)uVar12)))))))),1);
      iVar26 = CONCAT13(cVar30,CONCAT12(cVar29,uVar6)) - iVar26;
      bVar9 = puVar19 == puVar23;
    }
  }
  uStack_8c = CONCAT44(*(int *)(param_1 + 0x3bc) - iVar24,*(int *)(param_1 + 0x2ec) - iVar11);
  puVar13 = *(uint **)(param_1 + 0x820);
  puVar19 = *(uint **)(param_1 + 0x828);
  if (puVar13 == puVar19) {
    iVar11 = 0;
  }
  else {
    lVar20 = *(long *)(param_1 + 0x838);
    iVar24 = *(int *)(param_1 + 0x850);
    uVar12 = (ulong)((long)puVar19 + (-4 - (long)puVar13)) >> 2;
    uVar22 = *(long *)(param_1 + 0x840) - lVar20 >> 3;
    iVar11 = 0;
    if (uVar12 == 0) goto LAB_0097aba0;
    uVar12 = uVar12 + 1;
    uVar27 = uVar12 & 0x7ffffffffffffffe;
    iVar25 = 0;
    puVar23 = puVar13 + uVar27;
    puVar13 = puVar13 + 1;
    uVar15 = uVar27;
    do {
      puVar1 = puVar13 + -1;
      uVar10 = *puVar13;
      puVar13 = puVar13 + 2;
      iVar26 = iVar24;
      if (uVar22 != *puVar1 + 1) {
        iVar26 = 0;
      }
      uVar16 = ~*(ulong *)(lVar20 + (ulong)*puVar1 * 8);
      cVar29 = POPCOUNT((char)(uVar16 >> 0x10));
      cVar31 = POPCOUNT((char)(uVar16 >> 0x18));
      uVar17 = ~*(ulong *)(lVar20 + (ulong)uVar10 * 8);
      uVar6 = NEON_uaddlv(CONCAT17(POPCOUNT((char)(uVar16 >> 0x38)),
                                   CONCAT16(POPCOUNT((char)(uVar16 >> 0x30)),
                                            CONCAT15(POPCOUNT((char)(uVar16 >> 0x28)),
                                                     CONCAT14(POPCOUNT((char)(uVar16 >> 0x20)),
                                                              CONCAT13(cVar31,CONCAT12(cVar29,
                                                  CONCAT11(POPCOUNT((char)(uVar16 >> 8)),
                                                           POPCOUNT((char)uVar16)))))))),1);
      cVar30 = POPCOUNT((char)(uVar17 >> 0x10));
      cVar32 = POPCOUNT((char)(uVar17 >> 0x18));
      uVar7 = NEON_uaddlv(CONCAT17(POPCOUNT((char)(uVar17 >> 0x38)),
                                   CONCAT16(POPCOUNT((char)(uVar17 >> 0x30)),
                                            CONCAT15(POPCOUNT((char)(uVar17 >> 0x28)),
                                                     CONCAT14(POPCOUNT((char)(uVar17 >> 0x20)),
                                                              CONCAT13(cVar32,CONCAT12(cVar30,
                                                  CONCAT11(POPCOUNT((char)(uVar17 >> 8)),
                                                           POPCOUNT((char)uVar17)))))))),1);
      iVar2 = iVar24;
      if (uVar22 != uVar10 + 1) {
        iVar2 = 0;
      }
      uVar15 = uVar15 - 2;
      iVar11 = (CONCAT13(cVar31,CONCAT12(cVar29,uVar6)) - iVar26) + iVar11;
      iVar25 = (CONCAT13(cVar32,CONCAT12(cVar30,uVar7)) - iVar2) + iVar25;
    } while (uVar15 != 0);
    bVar9 = uVar12 == uVar27;
    while (iVar11 = iVar25 + iVar11, puVar13 = puVar23, !bVar9) {
LAB_0097aba0:
      puVar23 = puVar13 + 1;
      iVar25 = iVar24;
      if (uVar22 != *puVar13 + 1) {
        iVar25 = 0;
      }
      uVar12 = ~*(ulong *)(lVar20 + (ulong)*puVar13 * 8);
      cVar29 = POPCOUNT((char)(uVar12 >> 0x10));
      cVar30 = POPCOUNT((char)(uVar12 >> 0x18));
      uVar6 = NEON_uaddlv(CONCAT17(POPCOUNT((char)(uVar12 >> 0x38)),
                                   CONCAT16(POPCOUNT((char)(uVar12 >> 0x30)),
                                            CONCAT15(POPCOUNT((char)(uVar12 >> 0x28)),
                                                     CONCAT14(POPCOUNT((char)(uVar12 >> 0x20)),
                                                              CONCAT13(cVar30,CONCAT12(cVar29,
                                                  CONCAT11(POPCOUNT((char)(uVar12 >> 8)),
                                                           POPCOUNT((char)uVar12)))))))),1);
      iVar25 = CONCAT13(cVar30,CONCAT12(cVar29,uVar6)) - iVar25;
      bVar9 = puVar19 == puVar23;
    }
  }
  puVar13 = *(uint **)(param_1 + 0x890);
  puVar19 = *(uint **)(param_1 + 0x898);
  if (puVar13 == puVar19) {
    iVar24 = 0;
  }
  else {
    lVar20 = *(long *)(param_1 + 0x8a8);
    iVar25 = *(int *)(param_1 + 0x8c0);
    uVar12 = (ulong)((long)puVar19 + (-4 - (long)puVar13)) >> 2;
    uVar22 = *(long *)(param_1 + 0x8b0) - lVar20 >> 3;
    iVar24 = 0;
    if (uVar12 == 0) goto LAB_0097acb0;
    uVar12 = uVar12 + 1;
    uVar27 = uVar12 & 0x7ffffffffffffffe;
    iVar26 = 0;
    puVar23 = puVar13 + uVar27;
    puVar13 = puVar13 + 1;
    uVar15 = uVar27;
    do {
      puVar1 = puVar13 + -1;
      uVar10 = *puVar13;
      puVar13 = puVar13 + 2;
      iVar2 = iVar25;
      if (uVar22 != *puVar1 + 1) {
        iVar2 = 0;
      }
      uVar16 = ~*(ulong *)(lVar20 + (ulong)*puVar1 * 8);
      cVar29 = POPCOUNT((char)(uVar16 >> 0x10));
      cVar31 = POPCOUNT((char)(uVar16 >> 0x18));
      uVar17 = ~*(ulong *)(lVar20 + (ulong)uVar10 * 8);
      uVar6 = NEON_uaddlv(CONCAT17(POPCOUNT((char)(uVar16 >> 0x38)),
                                   CONCAT16(POPCOUNT((char)(uVar16 >> 0x30)),
                                            CONCAT15(POPCOUNT((char)(uVar16 >> 0x28)),
                                                     CONCAT14(POPCOUNT((char)(uVar16 >> 0x20)),
                                                              CONCAT13(cVar31,CONCAT12(cVar29,
                                                  CONCAT11(POPCOUNT((char)(uVar16 >> 8)),
                                                           POPCOUNT((char)uVar16)))))))),1);
      cVar30 = POPCOUNT((char)(uVar17 >> 0x10));
      cVar32 = POPCOUNT((char)(uVar17 >> 0x18));
      uVar7 = NEON_uaddlv(CONCAT17(POPCOUNT((char)(uVar17 >> 0x38)),
                                   CONCAT16(POPCOUNT((char)(uVar17 >> 0x30)),
                                            CONCAT15(POPCOUNT((char)(uVar17 >> 0x28)),
                                                     CONCAT14(POPCOUNT((char)(uVar17 >> 0x20)),
                                                              CONCAT13(cVar32,CONCAT12(cVar30,
                                                  CONCAT11(POPCOUNT((char)(uVar17 >> 8)),
                                                           POPCOUNT((char)uVar17)))))))),1);
      iVar3 = iVar25;
      if (uVar22 != uVar10 + 1) {
        iVar3 = 0;
      }
      uVar15 = uVar15 - 2;
      iVar24 = (CONCAT13(cVar31,CONCAT12(cVar29,uVar6)) - iVar2) + iVar24;
      iVar26 = (CONCAT13(cVar32,CONCAT12(cVar30,uVar7)) - iVar3) + iVar26;
    } while (uVar15 != 0);
    bVar9 = uVar12 == uVar27;
    while (iVar24 = iVar26 + iVar24, puVar13 = puVar23, !bVar9) {
LAB_0097acb0:
      puVar23 = puVar13 + 1;
      iVar26 = iVar25;
      if (uVar22 != *puVar13 + 1) {
        iVar26 = 0;
      }
      uVar12 = ~*(ulong *)(lVar20 + (ulong)*puVar13 * 8);
      cVar29 = POPCOUNT((char)(uVar12 >> 0x10));
      cVar30 = POPCOUNT((char)(uVar12 >> 0x18));
      uVar6 = NEON_uaddlv(CONCAT17(POPCOUNT((char)(uVar12 >> 0x38)),
                                   CONCAT16(POPCOUNT((char)(uVar12 >> 0x30)),
                                            CONCAT15(POPCOUNT((char)(uVar12 >> 0x28)),
                                                     CONCAT14(POPCOUNT((char)(uVar12 >> 0x20)),
                                                              CONCAT13(cVar30,CONCAT12(cVar29,
                                                  CONCAT11(POPCOUNT((char)(uVar12 >> 8)),
                                                           POPCOUNT((char)uVar12)))))))),1);
      iVar26 = CONCAT13(cVar30,CONCAT12(cVar29,uVar6)) - iVar26;
      bVar9 = puVar19 == puVar23;
    }
  }
  local_84 = CONCAT44(*(int *)(param_1 + 0x8c4) - iVar24,*(int *)(param_1 + 0x854) - iVar11);
  puVar13 = *(uint **)(param_1 + 0x900);
  puVar19 = *(uint **)(param_1 + 0x908);
  if (puVar13 == puVar19) {
    iVar11 = 0;
  }
  else {
    lVar20 = *(long *)(param_1 + 0x918);
    iVar24 = *(int *)(param_1 + 0x930);
    uVar12 = (ulong)((long)puVar19 + (-4 - (long)puVar13)) >> 2;
    uVar22 = *(long *)(param_1 + 0x920) - lVar20 >> 3;
    iVar11 = 0;
    if (uVar12 == 0) goto LAB_0097adc0;
    uVar12 = uVar12 + 1;
    uVar27 = uVar12 & 0x7ffffffffffffffe;
    iVar25 = 0;
    puVar23 = puVar13 + uVar27;
    puVar13 = puVar13 + 1;
    uVar15 = uVar27;
    do {
      puVar1 = puVar13 + -1;
      uVar10 = *puVar13;
      puVar13 = puVar13 + 2;
      iVar26 = iVar24;
      if (uVar22 != *puVar1 + 1) {
        iVar26 = 0;
      }
      uVar16 = ~*(ulong *)(lVar20 + (ulong)*puVar1 * 8);
      cVar29 = POPCOUNT((char)(uVar16 >> 0x10));
      cVar31 = POPCOUNT((char)(uVar16 >> 0x18));
      uVar17 = ~*(ulong *)(lVar20 + (ulong)uVar10 * 8);
      uVar6 = NEON_uaddlv(CONCAT17(POPCOUNT((char)(uVar16 >> 0x38)),
                                   CONCAT16(POPCOUNT((char)(uVar16 >> 0x30)),
                                            CONCAT15(POPCOUNT((char)(uVar16 >> 0x28)),
                                                     CONCAT14(POPCOUNT((char)(uVar16 >> 0x20)),
                                                              CONCAT13(cVar31,CONCAT12(cVar29,
                                                  CONCAT11(POPCOUNT((char)(uVar16 >> 8)),
                                                           POPCOUNT((char)uVar16)))))))),1);
      cVar30 = POPCOUNT((char)(uVar17 >> 0x10));
      cVar32 = POPCOUNT((char)(uVar17 >> 0x18));
      uVar7 = NEON_uaddlv(CONCAT17(POPCOUNT((char)(uVar17 >> 0x38)),
                                   CONCAT16(POPCOUNT((char)(uVar17 >> 0x30)),
                                            CONCAT15(POPCOUNT((char)(uVar17 >> 0x28)),
                                                     CONCAT14(POPCOUNT((char)(uVar17 >> 0x20)),
                                                              CONCAT13(cVar32,CONCAT12(cVar30,
                                                  CONCAT11(POPCOUNT((char)(uVar17 >> 8)),
                                                           POPCOUNT((char)uVar17)))))))),1);
      iVar2 = iVar24;
      if (uVar22 != uVar10 + 1) {
        iVar2 = 0;
      }
      uVar15 = uVar15 - 2;
      iVar11 = (CONCAT13(cVar31,CONCAT12(cVar29,uVar6)) - iVar26) + iVar11;
      iVar25 = (CONCAT13(cVar32,CONCAT12(cVar30,uVar7)) - iVar2) + iVar25;
    } while (uVar15 != 0);
    bVar9 = uVar12 == uVar27;
    while (iVar11 = iVar25 + iVar11, puVar13 = puVar23, !bVar9) {
LAB_0097adc0:
      puVar23 = puVar13 + 1;
      iVar25 = iVar24;
      if (uVar22 != *puVar13 + 1) {
        iVar25 = 0;
      }
      uVar12 = ~*(ulong *)(lVar20 + (ulong)*puVar13 * 8);
      cVar29 = POPCOUNT((char)(uVar12 >> 0x10));
      cVar30 = POPCOUNT((char)(uVar12 >> 0x18));
      uVar6 = NEON_uaddlv(CONCAT17(POPCOUNT((char)(uVar12 >> 0x38)),
                                   CONCAT16(POPCOUNT((char)(uVar12 >> 0x30)),
                                            CONCAT15(POPCOUNT((char)(uVar12 >> 0x28)),
                                                     CONCAT14(POPCOUNT((char)(uVar12 >> 0x20)),
                                                              CONCAT13(cVar30,CONCAT12(cVar29,
                                                  CONCAT11(POPCOUNT((char)(uVar12 >> 8)),
                                                           POPCOUNT((char)uVar12)))))))),1);
      iVar25 = CONCAT13(cVar30,CONCAT12(cVar29,uVar6)) - iVar25;
      bVar9 = puVar19 == puVar23;
    }
  }
  puVar13 = *(uint **)(param_1 + 0x480);
  puVar19 = *(uint **)(param_1 + 0x488);
  if (puVar13 == puVar19) {
    iVar24 = 0;
  }
  else {
    lVar20 = *(long *)(param_1 + 0x498);
    iVar25 = *(int *)(param_1 + 0x4b0);
    uVar12 = (ulong)((long)puVar19 + (-4 - (long)puVar13)) >> 2;
    uVar22 = *(long *)(param_1 + 0x4a0) - lVar20 >> 3;
    iVar24 = 0;
    if (uVar12 == 0) goto LAB_0097aed0;
    uVar12 = uVar12 + 1;
    uVar27 = uVar12 & 0x7ffffffffffffffe;
    iVar26 = 0;
    puVar23 = puVar13 + uVar27;
    puVar13 = puVar13 + 1;
    uVar15 = uVar27;
    do {
      puVar1 = puVar13 + -1;
      uVar10 = *puVar13;
      puVar13 = puVar13 + 2;
      iVar2 = iVar25;
      if (uVar22 != *puVar1 + 1) {
        iVar2 = 0;
      }
      uVar16 = ~*(ulong *)(lVar20 + (ulong)*puVar1 * 8);
      cVar29 = POPCOUNT((char)(uVar16 >> 0x10));
      cVar31 = POPCOUNT((char)(uVar16 >> 0x18));
      uVar17 = ~*(ulong *)(lVar20 + (ulong)uVar10 * 8);
      uVar6 = NEON_uaddlv(CONCAT17(POPCOUNT((char)(uVar16 >> 0x38)),
                                   CONCAT16(POPCOUNT((char)(uVar16 >> 0x30)),
                                            CONCAT15(POPCOUNT((char)(uVar16 >> 0x28)),
                                                     CONCAT14(POPCOUNT((char)(uVar16 >> 0x20)),
                                                              CONCAT13(cVar31,CONCAT12(cVar29,
                                                  CONCAT11(POPCOUNT((char)(uVar16 >> 8)),
                                                           POPCOUNT((char)uVar16)))))))),1);
      cVar30 = POPCOUNT((char)(uVar17 >> 0x10));
      cVar32 = POPCOUNT((char)(uVar17 >> 0x18));
      uVar7 = NEON_uaddlv(CONCAT17(POPCOUNT((char)(uVar17 >> 0x38)),
                                   CONCAT16(POPCOUNT((char)(uVar17 >> 0x30)),
                                            CONCAT15(POPCOUNT((char)(uVar17 >> 0x28)),
                                                     CONCAT14(POPCOUNT((char)(uVar17 >> 0x20)),
                                                              CONCAT13(cVar32,CONCAT12(cVar30,
                                                  CONCAT11(POPCOUNT((char)(uVar17 >> 8)),
                                                           POPCOUNT((char)uVar17)))))))),1);
      iVar3 = iVar25;
      if (uVar22 != uVar10 + 1) {
        iVar3 = 0;
      }
      uVar15 = uVar15 - 2;
      iVar24 = (CONCAT13(cVar31,CONCAT12(cVar29,uVar6)) - iVar2) + iVar24;
      iVar26 = (CONCAT13(cVar32,CONCAT12(cVar30,uVar7)) - iVar3) + iVar26;
    } while (uVar15 != 0);
    bVar9 = uVar12 == uVar27;
    while (iVar24 = iVar26 + iVar24, puVar13 = puVar23, !bVar9) {
LAB_0097aed0:
      puVar23 = puVar13 + 1;
      iVar26 = iVar25;
      if (uVar22 != *puVar13 + 1) {
        iVar26 = 0;
      }
      uVar12 = ~*(ulong *)(lVar20 + (ulong)*puVar13 * 8);
      cVar29 = POPCOUNT((char)(uVar12 >> 0x10));
      cVar30 = POPCOUNT((char)(uVar12 >> 0x18));
      uVar6 = NEON_uaddlv(CONCAT17(POPCOUNT((char)(uVar12 >> 0x38)),
                                   CONCAT16(POPCOUNT((char)(uVar12 >> 0x30)),
                                            CONCAT15(POPCOUNT((char)(uVar12 >> 0x28)),
                                                     CONCAT14(POPCOUNT((char)(uVar12 >> 0x20)),
                                                              CONCAT13(cVar30,CONCAT12(cVar29,
                                                  CONCAT11(POPCOUNT((char)(uVar12 >> 8)),
                                                           POPCOUNT((char)uVar12)))))))),1);
      iVar26 = CONCAT13(cVar30,CONCAT12(cVar29,uVar6)) - iVar26;
      bVar9 = puVar19 == puVar23;
    }
  }
  uStack_7c = CONCAT44(*(int *)(param_1 + 0x4b4) - iVar24,*(int *)(param_1 + 0x934) - iVar11);
  puVar13 = *(uint **)(param_1 + 0x4d8);
  puVar19 = *(uint **)(param_1 + 0x4e0);
  if (puVar13 == puVar19) {
    local_74 = 0;
  }
  else {
    lVar20 = *(long *)(param_1 + 0x4f0);
    iVar11 = *(int *)(param_1 + 0x508);
    uVar12 = (ulong)((long)puVar19 + (-4 - (long)puVar13)) >> 2;
    uVar22 = *(long *)(param_1 + 0x4f8) - lVar20 >> 3;
    local_74 = 0;
    if (uVar12 == 0) goto LAB_0097afe0;
    uVar12 = uVar12 + 1;
    uVar27 = uVar12 & 0x7ffffffffffffffe;
    iVar24 = 0;
    puVar23 = puVar13 + uVar27;
    puVar13 = puVar13 + 1;
    uVar15 = uVar27;
    do {
      puVar1 = puVar13 + -1;
      uVar10 = *puVar13;
      puVar13 = puVar13 + 2;
      iVar25 = iVar11;
      if (uVar22 != *puVar1 + 1) {
        iVar25 = 0;
      }
      uVar16 = ~*(ulong *)(lVar20 + (ulong)*puVar1 * 8);
      cVar29 = POPCOUNT((char)(uVar16 >> 0x10));
      cVar31 = POPCOUNT((char)(uVar16 >> 0x18));
      uVar17 = ~*(ulong *)(lVar20 + (ulong)uVar10 * 8);
      uVar6 = NEON_uaddlv(CONCAT17(POPCOUNT((char)(uVar16 >> 0x38)),
                                   CONCAT16(POPCOUNT((char)(uVar16 >> 0x30)),
                                            CONCAT15(POPCOUNT((char)(uVar16 >> 0x28)),
                                                     CONCAT14(POPCOUNT((char)(uVar16 >> 0x20)),
                                                              CONCAT13(cVar31,CONCAT12(cVar29,
                                                  CONCAT11(POPCOUNT((char)(uVar16 >> 8)),
                                                           POPCOUNT((char)uVar16)))))))),1);
      cVar30 = POPCOUNT((char)(uVar17 >> 0x10));
      cVar32 = POPCOUNT((char)(uVar17 >> 0x18));
      uVar7 = NEON_uaddlv(CONCAT17(POPCOUNT((char)(uVar17 >> 0x38)),
                                   CONCAT16(POPCOUNT((char)(uVar17 >> 0x30)),
                                            CONCAT15(POPCOUNT((char)(uVar17 >> 0x28)),
                                                     CONCAT14(POPCOUNT((char)(uVar17 >> 0x20)),
                                                              CONCAT13(cVar32,CONCAT12(cVar30,
                                                  CONCAT11(POPCOUNT((char)(uVar17 >> 8)),
                                                           POPCOUNT((char)uVar17)))))))),1);
      iVar26 = iVar11;
      if (uVar22 != uVar10 + 1) {
        iVar26 = 0;
      }
      uVar15 = uVar15 - 2;
      local_74 = (CONCAT13(cVar31,CONCAT12(cVar29,uVar6)) - iVar25) + local_74;
      iVar24 = (CONCAT13(cVar32,CONCAT12(cVar30,uVar7)) - iVar26) + iVar24;
    } while (uVar15 != 0);
    bVar9 = uVar12 == uVar27;
    while (local_74 = iVar24 + local_74, puVar13 = puVar23, !bVar9) {
LAB_0097afe0:
      puVar23 = puVar13 + 1;
      iVar24 = iVar11;
      if (uVar22 != *puVar13 + 1) {
        iVar24 = 0;
      }
      uVar12 = ~*(ulong *)(lVar20 + (ulong)*puVar13 * 8);
      cVar29 = POPCOUNT((char)(uVar12 >> 0x10));
      cVar30 = POPCOUNT((char)(uVar12 >> 0x18));
      uVar6 = NEON_uaddlv(CONCAT17(POPCOUNT((char)(uVar12 >> 0x38)),
                                   CONCAT16(POPCOUNT((char)(uVar12 >> 0x30)),
                                            CONCAT15(POPCOUNT((char)(uVar12 >> 0x28)),
                                                     CONCAT14(POPCOUNT((char)(uVar12 >> 0x20)),
                                                              CONCAT13(cVar30,CONCAT12(cVar29,
                                                  CONCAT11(POPCOUNT((char)(uVar12 >> 8)),
                                                           POPCOUNT((char)uVar12)))))))),1);
      iVar24 = CONCAT13(cVar30,CONCAT12(cVar29,uVar6)) - iVar24;
      bVar9 = puVar19 == puVar23;
    }
  }
  local_74 = *(int *)(param_1 + 0x50c) - local_74;
  plVar14 = *(long **)PTR_DAT_01997910;
  local_c4 = fVar35;
  uStack_9c = param_2;
  if (plVar14 != (long *)0x0) {
    (**(code **)(*plVar14 + 0xc0))(plVar14,&local_110);
  }
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0097b074  FUN_0097b074  size=796

void FUN_0097b074(long *param_1)

{
  int *piVar1;
  byte *pbVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  int *piVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  uint *puVar12;
  int *piVar13;
  int local_78 [2];
  uint local_70 [2];
  int local_68;
  int iStack_64;
  
  lVar10 = *param_1;
  iVar4 = (**(code **)(*(long *)(lVar10 + 0x2b0) + 0x38))(lVar10 + 0x2b0);
  iVar5 = *(int *)(*(long *)(lVar10 + 0x360) + (long)iVar4 * 0xc0 + 0x90);
  if (iVar5 == 2) {
    *(int *)(param_1 + 4) = (int)param_1[4] + 1;
  }
  else if (iVar5 == 1) {
    lVar7 = *param_1;
    *(int *)((long)param_1 + 0x1c) = *(int *)((long)param_1 + 0x1c) + 1;
    piVar8 = (int *)PTR_DAT_0199a7d8;
    piVar13 = (int *)(*(long *)(lVar10 + 0x360) + (long)iVar4 * 0xc0 + 0x9c);
    piVar1 = (int *)PTR_DAT_0199ad30;
    pbVar2 = PTR_DAT_0199ad28;
    puVar3 = (uint *)PTR_DAT_01999788;
    if (((*PTR_DAT_0199a7f0 & 1) == 0) &&
       (iVar5 = FUN_0192134c(PTR_DAT_0199a7f0), piVar1 = (int *)PTR_DAT_0199ad30,
       pbVar2 = PTR_DAT_0199ad28, puVar3 = (uint *)PTR_DAT_01999788, iVar5 != 0)) {
      *(undefined8 *)piVar8 = 0xffffffffffffffff;
      FUN_01921464(PTR_DAT_0199a7f0);
      piVar1 = (int *)PTR_DAT_0199ad30;
      pbVar2 = PTR_DAT_0199ad28;
      puVar3 = (uint *)PTR_DAT_01999788;
    }
    while( true ) {
      local_68 = *piVar13;
      iStack_64 = piVar13[1];
      if ((local_68 == *piVar8) && (iStack_64 == piVar8[1])) break;
      lVar10 = *param_1;
      iVar5 = (**(code **)(*(long *)(lVar10 + 0x1e0) + 0x38))(lVar10 + 0x1e0,&local_68);
      *(int *)(param_1 + 1) =
           (int)param_1[1] + *(int *)(*(long *)(lVar10 + 0x290) + (long)iVar5 * 0x150 + 0xa8);
      *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + 1;
      lVar9 = *param_1;
      *(int *)(param_1 + 2) =
           (int)param_1[2] + *(int *)(*(long *)(lVar10 + 0x290) + (long)iVar5 * 0x150 + 0xa0);
      iVar5 = (**(code **)(*(long *)(lVar9 + 0x1e0) + 0x38))(lVar9 + 0x1e0,&local_68);
      lVar10 = *(long *)(lVar9 + 0x290);
      if (((*PTR_DAT_01999780 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_01999780), iVar4 != 0)) {
        *puVar3 = *puVar3 | 0x7fffffff;
        FUN_01921464(PTR_DAT_01999780);
      }
      for (puVar12 = (uint *)(lVar10 + (long)iVar5 * 0x150 + 0xa4);
          ((*puVar3 ^ *puVar12) & 0x7fffffff) != 0;
          puVar12 = (uint *)(*(long *)(lVar9 + 0x648) + ((ulong)*puVar12 & 0x1fffff) * 4)) {
        local_70[0] = *puVar12 & 0x7fffffff;
        lVar10 = *param_1;
        iVar5 = (**(code **)(*(long *)(lVar10 + 0x5f0) + 0x38))(lVar10 + 0x5f0,local_70);
        lVar11 = *param_1;
        *(int *)(param_1 + 3) =
             (int)param_1[3] + *(int *)(*(long *)(lVar10 + 0x668) + (long)iVar5 * 0xb0 + 0x98);
        iVar5 = (**(code **)(*(long *)(lVar11 + 0x5f0) + 0x38))(lVar11 + 0x5f0,local_70);
        lVar10 = *(long *)(lVar11 + 0x668);
        if (((*pbVar2 & 1) == 0) && (iVar4 = FUN_0192134c(pbVar2), iVar4 != 0)) {
          *piVar1 = -1;
          FUN_01921464(pbVar2);
        }
        for (piVar8 = (int *)(lVar10 + (long)iVar5 * 0xb0 + 0x90); *piVar8 != *piVar1;
            piVar8 = (int *)(*(long *)(lVar11 + 0x730) + (long)*piVar8 * 4)) {
          lVar10 = *param_1;
          local_78[0] = *piVar8;
          uVar6 = (**(code **)(*(long *)(lVar10 + 0x6f0) + 0x38))(lVar10 + 0x6f0,local_78);
          if (*(int *)(*(long *)(lVar10 + 0x7a8) +
                      (-(uVar6 >> 0x1f & 1) & 0xfffffff800000000 | (uVar6 & 0xffffffff) << 3)) != -1
             ) {
            *(int *)((long)param_1 + 0x14) = *(int *)((long)param_1 + 0x14) + 1;
          }
        }
      }
      piVar13 = (int *)(*(long *)(lVar7 + 0x238) + (long)*piVar13 * 8);
      piVar8 = (int *)PTR_DAT_0199a7d8;
    }
  }
  return;
}


// ==== 0097b390  FUN_0097b390  size=316

void FUN_0097b390(double *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  float *pfVar4;
  double dVar5;
  double dVar6;
  undefined1 auStack_28 [8];
  
  param_1[6] = NAN;
  param_1[1] = NAN;
  *param_1 = NAN;
  param_1[3] = NAN;
  param_1[2] = NAN;
  param_1[5] = NAN;
  param_1[4] = NAN;
  lVar1 = *param_2;
  lVar2 = param_2[1];
  if (lVar1 != lVar2) {
    uVar3 = FUN_016ec6a0();
    if ((uVar3 & 1) == 0) {
      FUN_018f4588(lVar1,lVar2,auStack_28);
    }
    else {
      FUN_00753ce4(lVar1,lVar2);
    }
    *param_1 = (double)*(float *)*param_2;
    param_1[1] = (double)*(float *)(param_2[1] + -4);
    dVar6 = (double)(ulong)(param_2[1] - *param_2 >> 2) + -1.0;
    param_1[2] = (double)*(float *)(*param_2 + (long)(dVar6 * DAT_00418a30) * 4);
    dVar5 = DAT_00417ea0;
    param_1[3] = (double)*(float *)(*param_2 + (long)(dVar6 * 0.5) * 4);
    param_1[4] = (double)*(float *)(*param_2 + (long)(dVar6 * dVar5) * 4);
    dVar5 = 0.0;
    for (pfVar4 = (float *)*param_2; pfVar4 != (float *)param_2[1]; pfVar4 = pfVar4 + 1) {
      dVar5 = dVar5 + (double)*pfVar4;
    }
    param_1[5] = dVar5;
    param_1[6] = dVar5 / (double)(ulong)(param_2[1] - *param_2 >> 2);
  }
  return;
}


// ==== 0097b4cc  FUN_0097b4cc  size=432

void FUN_0097b4cc(long param_1,int *param_2,long param_3)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  code *pcVar4;
  undefined1 auVar5 [12];
  undefined8 local_98;
  int local_90;
  int iStack_8c;
  void *local_88;
  void *local_80;
  undefined8 local_78;
  undefined **local_70;
  void **local_68;
  long local_60;
  undefined ***local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar3 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))(param_1 + 0x2b0);
  uVar2 = (uint)uVar3;
  if ((((int)uVar2 < 0) || (*(uint *)(param_1 + 0x2ec) <= uVar2)) ||
     ((*(ulong *)(*(long *)(param_1 + 0x2d0) + (ulong)(uVar2 >> 6) * 8) >> (uVar3 & 0x3f) & 1) == 0)
     ) {
LAB_0097b65c:
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"map.isValid(rootHandle)","Require valid graph node handle.",0x20);
  }
  local_90 = *param_2;
  iStack_8c = *(int *)(*(long *)(param_1 + 0x2f0) + (long)local_90 * 4);
  if (iStack_8c != param_2[1]) goto LAB_0097b65c;
  local_68 = &local_88;
  local_88 = (void *)0x0;
  local_80 = (void *)0x0;
  local_78 = 0;
  local_70 = &PTR_FUN_0193a910;
                    /* try { // try from 0097b564 to 0097b573 has its CatchHandler @ 0097b6a8 */
  local_60 = param_1;
  local_50 = &local_70;
  FUN_00cbfcf4(param_1,&local_90,&local_70);
  if (&local_70 == local_50) {
    pcVar4 = (code *)(*local_50)[4];
LAB_0097b598:
    (*pcVar4)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar4 = (code *)(*local_50)[5];
    goto LAB_0097b598;
  }
                    /* try { // try from 0097b59c to 0097b5a7 has its CatchHandler @ 0097b6a0 */
  auVar5 = FUN_0097b6e0(&local_88);
  *(int *)(param_3 + 0x6c) = auVar5._4_4_;
  *(int *)(param_3 + 0x70) = auVar5._8_4_;
  *(int *)(param_3 + 0x68) = auVar5._0_4_;
  local_80 = local_88;
  local_98 = *(undefined8 *)param_2;
  local_70 = &PTR_FUN_0193a990;
                    /* try { // try from 0097b5dc to 0097b5eb has its CatchHandler @ 0097b680 */
  local_68 = &local_88;
  local_60 = param_1;
  local_50 = &local_70;
  FUN_00cbfcf4(param_1,&local_98,&local_70);
  if (&local_70 == local_50) {
    pcVar4 = (code *)(*local_50)[4];
  }
  else {
    if (local_50 == (undefined ***)0x0) goto LAB_0097b614;
    pcVar4 = (code *)(*local_50)[5];
  }
  (*pcVar4)();
LAB_0097b614:
                    /* try { // try from 0097b614 to 0097b61b has its CatchHandler @ 0097b67c */
  auVar5 = FUN_0097b6e0(&local_88);
  *(int *)(param_3 + 0x5c) = auVar5._0_4_;
  *(int *)(param_3 + 0x60) = auVar5._4_4_;
  *(int *)(param_3 + 100) = auVar5._8_4_;
  if (local_88 != (void *)0x0) {
    local_80 = local_88;
    free(local_88);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0097b6e0  FUN_0097b6e0  size=332

undefined1  [16] FUN_0097b6e0(long *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  int iVar7;
  uint *puVar8;
  long lVar9;
  undefined1 auVar10 [16];
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [8];
  undefined1 auStack_48 [8];
  
  lVar3 = *param_1;
  lVar9 = param_1[1];
  if (lVar3 == lVar9) {
    uVar6 = 0xffffffffffffffff;
    uVar5 = 0xffffffff;
    goto LAB_0097b80c;
  }
  iVar7 = (int)((ulong)(lVar9 - lVar3) >> 2);
  iVar4 = iVar7 + -1;
  if (-1 < iVar4) {
    iVar7 = iVar4;
  }
  puVar1 = (undefined4 *)(lVar3 + (long)(iVar7 >> 1) * 4);
  uVar5 = FUN_016ec6a0();
  if ((uVar5 & 1) == 0) {
    FUN_0097bf10(lVar3,puVar1,lVar9,auStack_48);
  }
  else {
    FUN_00759630(lVar3,lVar9);
  }
  lVar9 = *param_1;
  iVar7 = (iVar4 * 9) / 10;
  puVar2 = (undefined4 *)(lVar3 + (long)(iVar4 / 10) * 4);
  uVar5 = FUN_016ec6a0();
  if ((uVar5 & 1) == 0) {
    FUN_0097bf10(lVar9,puVar2,puVar1,auStack_58);
    lVar9 = param_1[1];
    puVar8 = (uint *)(lVar3 + (long)iVar7 * 4);
    uVar5 = FUN_016ec6a0();
    if ((uVar5 & 1) != 0) goto LAB_0097b7f0;
LAB_0097b7b4:
    FUN_0097bf10(puVar1,puVar8,lVar9,auStack_60);
  }
  else {
    FUN_00759630(lVar9,puVar1);
    lVar9 = param_1[1];
    puVar8 = (uint *)(lVar3 + (long)iVar7 * 4);
    uVar5 = FUN_016ec6a0();
    if ((uVar5 & 1) == 0) goto LAB_0097b7b4;
LAB_0097b7f0:
    FUN_00759630(puVar1,lVar9);
  }
  uVar5 = (ulong)*puVar8;
  uVar6 = CONCAT44(*puVar1,*puVar2);
LAB_0097b80c:
  auVar10._8_8_ = uVar5;
  auVar10._0_8_ = uVar6;
  return auVar10;
}


// ==== 0097b82c  FUN_0097b82c  size=48

void FUN_0097b82c(undefined8 param_1)

{
  long *plVar1;
  undefined8 local_8;
  
  plVar1 = *(long **)PTR_DAT_01997910;
  if (plVar1 != (long *)0x0) {
    local_8 = param_1;
    (**(code **)(*plVar1 + 0xe0))(plVar1,&local_8);
  }
  return;
}


// ==== 0097b85c  FUN_0097b85c  size=12

void FUN_0097b85c(undefined8 *param_1)

{
  *param_1 = 0xffffffffffffffff;
  return;
}


// ==== 0097b868  FUN_0097b868  size=548

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0097b868(long *param_1,long param_2,long param_3,ulong param_4,long param_5)

{
  long lVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  undefined1 local_48 [8];
  undefined1 local_40 [16];
  int local_28;
  int iStack_24;
  
  if (((*param_1 < 0) || ((double)(param_5 - *param_1) / 1000000000.0 < 60.0)) &&
     ((param_4 & 1) == 0)) {
    return 0;
  }
  local_40 = FUN_00b94a00(param_3);
  if (local_40._0_8_ == 0 && local_40._8_8_ == 0) {
    return 0;
  }
  FUN_00cb7e38(&local_28,param_2,local_40);
  uVar5 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(param_2 + 0x2b0,&local_28);
  uVar2 = (uint)uVar5;
  if (((-1 < (int)uVar2) && (uVar2 < *(uint *)(param_2 + 0x2ec))) &&
     (((*(ulong *)(*(long *)(param_2 + 0x2d0) + (ulong)(uVar2 >> 6) * 8) >> (uVar5 & 0x3f) & 1) != 0
      && (*(int *)(*(long *)(param_2 + 0x2f0) + (long)local_28 * 4) == iStack_24)))) {
    uVar5 = FUN_00b94c98(param_3,local_40._0_8_,local_40._8_8_);
    FUN_0097a360(param_2,*(undefined4 *)(param_3 + 0xcc),uVar5,uVar5 >> 0x20,local_48);
    *param_1 = param_5;
    return 1;
  }
  if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
    if ((DAT_019bfde0 & 1) == 0) {
      iVar4 = FUN_0192134c(&DAT_019bfde0);
      if (iVar4 != 0) {
        DAT_019bfe00 = 0;
        DAT_019bfdf8 = _UNK_0040ef08;
        DAT_019bfdf0 = _DAT_0040ef00;
        FUN_01921464(&DAT_019bfde0);
      }
    }
    lVar6 = FUN_018f5418();
    lVar1 = DAT_019bfdf0;
    if (DAT_019bfdf0 <= lVar6) {
      lVar6 = FUN_0192a4f0(DAT_019bfdf0,DAT_019bfdf8 + lVar6);
      if (lVar6 == lVar1) {
        uVar3 = FUN_0192a640(0,&DAT_019bfe00);
        FUN_0073cb3c(PTR_PTR_01997190,1,"{}: {}Cannot find a valid root node handle",0x2a,
                     "vegamapper.map_stats_telemetry_sender",0x25,uVar3);
        goto LAB_0097ba20;
      }
    }
    FUN_0192a790(1,&DAT_019bfe00);
  }
LAB_0097ba20:
  uVar5 = FUN_018047fc();
  if ((uVar5 & 1) == 0) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(0,"Fatal error","Cannot find a valid root node handle",0x24);
}


// ==== 0097ba8c  FUN_0097ba8c  size=52

void FUN_0097ba8c(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x20);
  *puVar1 = &PTR_FUN_0193a860;
  uVar3 = *(undefined8 *)(param_1 + 8);
  uVar2 = *(undefined8 *)(param_1 + 0x18);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar3;
  puVar1[3] = uVar2;
  return;
}


// ==== 0097bac0  FUN_0097bac0  size=32

void FUN_0097bac0(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *param_2 = &PTR_FUN_0193a860;
  uVar2 = *(undefined8 *)(param_1 + 0x10);
  uVar1 = *(undefined8 *)(param_1 + 8);
  param_2[3] = *(undefined8 *)(param_1 + 0x18);
  param_2[2] = uVar2;
  param_2[1] = uVar1;
  return;
}


// ==== 0097bae0  FUN_0097bae0  size=60

void FUN_0097bae0(long param_1,undefined8 *param_2)

{
  long *plVar1;
  code *pcVar2;
  undefined8 local_8;
  
  pcVar2 = *(code **)(param_1 + 8);
  plVar1 = (long *)(*(long *)(param_1 + 0x18) + ((long)*(ulong *)(param_1 + 0x10) >> 1));
  if ((*(ulong *)(param_1 + 0x10) & 1) != 0) {
    pcVar2 = *(code **)(pcVar2 + *plVar1);
  }
  local_8 = *param_2;
  *param_2 = 0xffffffffffffffff;
  (*pcVar2)(plVar1,&local_8);
  return;
}


// ==== 0097bb1c  FUN_0097bb1c  size=72

long FUN_0097bb1c(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "NSt6__ndk16__bindIMZN5viper16sendMapTelemetryERKN10perception6mapper7VegaMapEiiiNS2_19VersionedHandleImplINS3_12GraphNodeSoAELb0EEEE7VisitorFvNS7_IS8_Lb1EEEEJPSA_RKNS_12placeholders4__phILi1EEEEEE"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "NSt6__ndk16__bindIMZN5viper16sendMapTelemetryERKN10perception6mapper7VegaMapEiiiNS2_19VersionedHandleImplINS3_12GraphNodeSoAELb0EEEE7VisitorFvNS7_IS8_Lb1EEEEJPSA_RKNS_12placeholders4__phILi1EEEEEE"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 0097bb64  FUN_0097bb64  size=12

undefined * FUN_0097bb64(void)

{
  return &DAT_0193a8e8;
}


// ==== 0097bb70  FUN_0097bb70  size=44

void FUN_0097bb70(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x18);
  *puVar1 = &PTR_FUN_0193a910;
  uVar2 = *(undefined8 *)(param_1 + 8);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar2;
  return;
}


// ==== 0097bb9c  FUN_0097bb9c  size=24

void FUN_0097bb9c(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  *param_2 = &PTR_FUN_0193a910;
  uVar1 = *(undefined8 *)(param_1 + 8);
  param_2[2] = *(undefined8 *)(param_1 + 0x10);
  param_2[1] = uVar1;
  return;
}


// ==== 0097bbb4  FUN_0097bbb4  size=776

void FUN_0097bbb4(long param_1,undefined8 *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  byte *pbVar3;
  undefined *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  int *piVar13;
  long lVar14;
  undefined4 *puVar15;
  int *piVar16;
  undefined8 local_80;
  int local_78 [2];
  int local_70;
  int iStack_6c;
  int local_68;
  int iStack_64;
  
  local_80 = *param_2;
  *param_2 = 0xffffffffffffffff;
  lVar10 = *(long *)(param_1 + 0x10);
  iVar6 = (**(code **)(*(long *)(lVar10 + 0x2b0) + 0x38))(lVar10 + 0x2b0,&local_80);
  lVar11 = *(long *)(param_1 + 0x10);
  iVar7 = (**(code **)(*(long *)(lVar11 + 0x2b0) + 0x38))(lVar11 + 0x2b0,&local_80);
  lVar11 = *(long *)(lVar11 + 0x360) + (long)iVar7 * 0xc0;
  local_70 = *(int *)(lVar11 + 0xa8);
  iStack_6c = *(int *)(lVar11 + 0xac);
  local_68 = local_70;
  iStack_64 = iStack_6c;
  uVar9 = FUN_00cb84e0(*(undefined8 *)(param_1 + 0x10),&local_70);
  FUN_00cb8418(&local_70,*(undefined8 *)(param_1 + 0x10),&local_68);
  iVar5 = local_70;
  puVar4 = PTR_DAT_0199a7d8;
  iVar7 = *(int *)(*(long *)(lVar10 + 0x360) + (long)iVar6 * 0xc0 + 0x90);
  if (((uVar9 & 1) != 0) && (iVar7 == 1)) {
    lVar11 = *(long *)(param_1 + 0x10);
    piVar16 = (int *)(*(long *)(lVar10 + 0x360) + (long)iVar6 * 0xc0 + 0x9c);
    piVar2 = (int *)PTR_DAT_0199a4c0;
    pbVar3 = PTR_DAT_0199a4b8;
    if (((*PTR_DAT_0199a7f0 & 1) == 0) &&
       (iVar7 = FUN_0192134c(PTR_DAT_0199a7f0), piVar2 = (int *)PTR_DAT_0199a4c0,
       pbVar3 = PTR_DAT_0199a4b8, iVar7 != 0)) {
      *(undefined8 *)puVar4 = 0xffffffffffffffff;
      FUN_01921464(PTR_DAT_0199a7f0);
      piVar2 = (int *)PTR_DAT_0199a4c0;
      pbVar3 = PTR_DAT_0199a4b8;
    }
    while( true ) {
      local_70 = *piVar16;
      iVar7 = piVar16[1];
      if ((local_70 == *(int *)puVar4) && (iVar7 == *(int *)(puVar4 + 4))) break;
      lVar12 = *(long *)(param_1 + 8);
      local_78[0] = 0;
      puVar1 = *(undefined4 **)(lVar12 + 8);
      iStack_6c = iVar7;
      if (puVar1 < *(undefined4 **)(lVar12 + 0x10)) {
        puVar15 = puVar1 + 1;
        *puVar1 = 0;
        *(undefined4 **)(lVar12 + 8) = puVar15;
      }
      else {
        FUN_006c160c(lVar12,local_78);
        puVar15 = *(undefined4 **)(lVar12 + 8);
      }
      lVar14 = *(long *)(param_1 + 0x10);
      iVar7 = (**(code **)(*(long *)(lVar14 + 0x1e0) + 0x38))(lVar14 + 0x1e0,&local_70);
      lVar12 = *(long *)(lVar14 + 0x290);
      if (((*pbVar3 & 1) == 0) && (iVar8 = FUN_0192134c(pbVar3), iVar8 != 0)) {
        *piVar2 = -1;
        FUN_01921464(pbVar3);
      }
      piVar13 = (int *)(lVar12 + (long)iVar7 * 0x150 + 0xac);
      iVar7 = *piVar13;
      if (iVar7 != *piVar2) {
        do {
          lVar12 = *(long *)(param_1 + 0x10);
          local_78[0] = iVar7;
          iVar7 = (**(code **)(*(long *)(lVar12 + 0x680) + 0x38))(lVar12 + 0x680,local_78);
          puVar15[-1] = puVar15[-1] +
                        (uint)*(byte *)(*(long *)(lVar12 + 0x6d8) + (long)iVar7 * 8 + 4);
          piVar13 = (int *)(*(long *)(lVar14 + 0x6c0) + (long)*piVar13 * 4);
          iVar7 = *piVar13;
        } while (iVar7 != *piVar2);
      }
      lVar12 = *(long *)(param_1 + 0x10);
      iVar7 = (**(code **)(*(long *)(lVar12 + 0x1e0) + 0x38))(lVar12 + 0x1e0,&local_70);
      iVar7 = *(int *)(*(long *)(lVar12 + 0x290) + (long)iVar7 * 0x150 + 0xa0);
      iVar8 = 0;
      if (iVar7 != 0) {
        iVar8 = (int)puVar15[-1] / iVar7;
      }
      puVar15[-1] = iVar8;
      piVar16 = (int *)(*(long *)(lVar11 + 0x238) + (long)*piVar16 * 8);
    }
    iVar7 = *(int *)(*(long *)(lVar10 + 0x360) + (long)iVar6 * 0xc0 + 0x90);
  }
  if ((iVar5 == -1) && (iVar7 == 1)) {
    lVar11 = *(long *)(param_1 + 8);
    local_70 = 0;
    puVar1 = *(undefined4 **)(lVar11 + 8);
    if (puVar1 < *(undefined4 **)(lVar11 + 0x10)) {
      puVar15 = puVar1 + 1;
      *puVar1 = 0;
      *(undefined4 **)(lVar11 + 8) = puVar15;
    }
    else {
      FUN_006c160c(lVar11,&local_70);
      puVar15 = *(undefined4 **)(lVar11 + 8);
    }
    puVar15[-1] = 0;
  }
  return;
}


// ==== 0097bebc  FUN_0097bebc  size=72

long FUN_0097bebc(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN5viper24fillObservationHistogramERKN10perception6mapper7VegaMapENS0_19VersionedHandleImplINS1_12GraphNodeSoAELb0EEERNS_21MapTelemetryLogSampleEE3$_4"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN5viper24fillObservationHistogramERKN10perception6mapper7VegaMapENS0_19VersionedHandleImplINS1_12GraphNodeSoAELb0EEERNS_21MapTelemetryLogSampleEE3$_4"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 0097bf04  FUN_0097bf04  size=12

undefined ** FUN_0097bf04(void)

{
  return &PTR_PTR_0193a970;
}


// ==== 0097bf10  FUN_0097bf10  size=900

void FUN_0097bf10(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  ulong uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  
code_r0x0097bf10:
  piVar1 = param_3;
  piVar2 = piVar1 + -1;
  piVar3 = piVar1 + -2;
  do {
    if (piVar1 == param_2) {
      return;
    }
    uVar4 = (long)piVar1 - (long)param_1 >> 2;
    if (uVar4 < 2) {
      return;
    }
    if (uVar4 == 3) {
      iVar7 = *param_1;
      iVar10 = param_1[1];
      iVar11 = piVar1[-1];
      if (iVar7 <= iVar10) {
        if (iVar10 <= iVar11) {
          return;
        }
        param_1[1] = iVar11;
        piVar1[-1] = iVar10;
        iVar7 = *param_1;
        if (iVar7 <= param_1[1]) {
          return;
        }
        *param_1 = param_1[1];
        param_1[1] = iVar7;
        return;
      }
      if (iVar11 < iVar10) {
        *param_1 = iVar11;
        piVar1[-1] = iVar7;
        return;
      }
      *param_1 = iVar10;
      param_1[1] = iVar7;
      if (iVar7 <= piVar1[-1]) {
        return;
      }
      param_1[1] = piVar1[-1];
      piVar1[-1] = iVar7;
      return;
    }
    if (uVar4 == 2) {
      iVar7 = *param_1;
      if (iVar7 <= piVar1[-1]) {
        return;
      }
      *param_1 = piVar1[-1];
      piVar1[-1] = iVar7;
      return;
    }
    if ((long)piVar1 - (long)param_1 < 0x20) {
      while (piVar3 = param_1, piVar2 != piVar3) {
        param_1 = piVar3 + 1;
        if ((piVar3 != piVar1) && (piVar5 = piVar3, piVar8 = param_1, param_1 != piVar1)) {
          do {
            piVar9 = piVar8 + 1;
            piVar6 = piVar8;
            if (*piVar5 <= *piVar8) {
              piVar6 = piVar5;
            }
            piVar5 = piVar6;
            piVar8 = piVar9;
          } while (piVar1 != piVar9);
          if (piVar6 != piVar3) {
            iVar7 = *piVar3;
            *piVar3 = *piVar6;
            *piVar6 = iVar7;
          }
        }
      }
      return;
    }
    piVar5 = (int *)((long)param_1 + (uVar4 & 0x7ffffffffffffffe) * 2);
    iVar7 = *piVar5;
    iVar10 = *param_1;
    iVar11 = *piVar2;
    piVar8 = piVar3;
    if (iVar7 < iVar10) {
      if (iVar11 < iVar7) {
        *param_1 = iVar11;
        *piVar2 = iVar10;
      }
      else {
        *param_1 = iVar7;
        *piVar5 = iVar10;
        if (*piVar2 < iVar10) {
          *piVar5 = *piVar2;
          *piVar2 = iVar10;
LAB_0097bfc4:
          iVar7 = 2;
          iVar10 = *param_1;
          iVar11 = *piVar5;
          if (iVar11 <= iVar10) goto LAB_0097c00c;
          break;
        }
      }
LAB_0097bfdc:
      iVar7 = 1;
      iVar10 = *param_1;
      iVar11 = *piVar5;
      if (iVar10 < iVar11) break;
    }
    else {
      if (iVar11 < iVar7) {
        *piVar5 = iVar11;
        *piVar2 = iVar7;
        iVar7 = *param_1;
        if (*piVar5 < iVar7) {
          *param_1 = *piVar5;
          *piVar5 = iVar7;
          goto LAB_0097bfc4;
        }
        goto LAB_0097bfdc;
      }
      iVar7 = 0;
      iVar10 = *param_1;
      iVar11 = *piVar5;
      if (iVar10 < iVar11) break;
    }
LAB_0097c00c:
    while (piVar6 = piVar8, param_1 != piVar6) {
      piVar8 = piVar6 + -1;
      if (*piVar6 < iVar11) {
        *param_1 = *piVar6;
        *piVar6 = iVar10;
        iVar7 = iVar7 + 1;
        piVar2 = piVar6;
        goto LAB_0097c0c4;
      }
    }
    piVar5 = param_1 + 1;
    if (*piVar2 <= iVar10) {
      if (piVar5 == piVar2) {
        return;
      }
      piVar5 = param_1 + 2;
      while (iVar7 = piVar5[-1], iVar7 <= iVar10) {
        piVar5 = piVar5 + 1;
        if (piVar1 == piVar5) {
          return;
        }
      }
      piVar5[-1] = *piVar2;
      *piVar2 = iVar7;
    }
    piVar8 = piVar2;
    if (piVar5 == piVar2) {
      return;
    }
    while( true ) {
      do {
        piVar6 = piVar5;
        piVar5 = piVar6 + 1;
        iVar7 = *piVar6;
      } while (iVar7 <= *param_1);
      do {
        piVar8 = piVar8 + -1;
      } while (*param_1 < *piVar8);
      if (piVar8 <= piVar6) break;
      *piVar6 = *piVar8;
      *piVar8 = iVar7;
    }
    param_1 = piVar6;
    if (param_2 < piVar6) {
      return;
    }
  } while( true );
LAB_0097c0c4:
  piVar3 = param_1 + 1;
  piVar6 = piVar5;
  param_3 = piVar3;
  piVar8 = piVar3;
  if (piVar3 < piVar2) {
    while( true ) {
      piVar5 = piVar6;
      param_3 = piVar8 + -1;
      do {
        piVar8 = param_3;
        param_3 = piVar8 + 1;
        iVar10 = *param_3;
      } while (iVar10 < *piVar5);
      piVar8 = piVar8 + 2;
      do {
        piVar2 = piVar2 + -1;
      } while (*piVar5 <= *piVar2);
      if (piVar2 <= param_3) break;
      *param_3 = *piVar2;
      *piVar2 = iVar10;
      iVar7 = iVar7 + 1;
      piVar6 = piVar2;
      if (piVar5 != param_3) {
        piVar6 = piVar5;
      }
    }
  }
  if (param_3 != piVar5) {
    iVar10 = *param_3;
    if (*piVar5 < iVar10) {
      iVar7 = iVar7 + 1;
      *param_3 = *piVar5;
      *piVar5 = iVar10;
    }
  }
  if (param_3 == param_2) {
    return;
  }
  if (iVar7 == 0) {
    piVar2 = param_3;
    if (param_2 < param_3) {
      do {
        if (param_3 == piVar3) {
          return;
        }
        piVar2 = piVar3 + -1;
        iVar7 = *piVar3;
        piVar3 = piVar3 + 1;
      } while (*piVar2 <= iVar7);
    }
    else {
      do {
        piVar3 = piVar2 + 1;
        if (piVar1 == piVar3) {
          return;
        }
        iVar7 = *piVar2;
        piVar2 = piVar3;
      } while (iVar7 <= *piVar3);
    }
  }
  if (param_3 <= param_2) {
    param_1 = param_3 + 1;
    param_3 = piVar1;
  }
  goto code_r0x0097bf10;
}


// ==== 0097c294  FUN_0097c294  size=44

void FUN_0097c294(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x18);
  *puVar1 = &PTR_FUN_0193a990;
  uVar2 = *(undefined8 *)(param_1 + 8);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar2;
  return;
}


// ==== 0097c2c0  FUN_0097c2c0  size=24

void FUN_0097c2c0(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  *param_2 = &PTR_FUN_0193a990;
  uVar1 = *(undefined8 *)(param_1 + 8);
  param_2[2] = *(undefined8 *)(param_1 + 0x10);
  param_2[1] = uVar1;
  return;
}


// ==== 0097c2d8  FUN_0097c2d8  size=512

void FUN_0097c2d8(long param_1,undefined8 *param_2)

{
  undefined4 *puVar1;
  uint *puVar2;
  byte *pbVar3;
  undefined *puVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  int *piVar9;
  long lVar10;
  uint *puVar11;
  long lVar12;
  undefined8 local_78;
  uint local_70 [2];
  int local_68;
  int iStack_64;
  
  local_78 = *param_2;
  *param_2 = 0xffffffffffffffff;
  lVar7 = *(long *)(param_1 + 0x10);
  iVar5 = (**(code **)(*(long *)(lVar7 + 0x2b0) + 0x38))(lVar7 + 0x2b0,&local_78);
  puVar4 = PTR_DAT_0199a7d8;
  if (*(int *)(*(long *)(lVar7 + 0x360) + (long)iVar5 * 0xc0 + 0x90) == 1) {
    lVar8 = *(long *)(param_1 + 0x10);
    piVar9 = (int *)(*(long *)(lVar7 + 0x360) + (long)iVar5 * 0xc0 + 0x9c);
    puVar2 = (uint *)PTR_DAT_01999788;
    pbVar3 = PTR_DAT_01999780;
    if (((*PTR_DAT_0199a7f0 & 1) == 0) &&
       (iVar5 = FUN_0192134c(PTR_DAT_0199a7f0), puVar2 = (uint *)PTR_DAT_01999788,
       pbVar3 = PTR_DAT_01999780, iVar5 != 0)) {
      *(undefined8 *)puVar4 = 0xffffffffffffffff;
      FUN_01921464(PTR_DAT_0199a7f0);
      puVar2 = (uint *)PTR_DAT_01999788;
      pbVar3 = PTR_DAT_01999780;
    }
    while( true ) {
      local_68 = *piVar9;
      iStack_64 = piVar9[1];
      if ((local_68 == *(int *)puVar4) && (iStack_64 == *(int *)(puVar4 + 4))) break;
      lVar7 = *(long *)(param_1 + 0x10);
      iVar5 = (**(code **)(*(long *)(lVar7 + 0x1e0) + 0x38))(lVar7 + 0x1e0,&local_68);
      lVar10 = *(long *)(lVar7 + 0x290);
      if (((*pbVar3 & 1) == 0) && (iVar6 = FUN_0192134c(pbVar3), iVar6 != 0)) {
        *puVar2 = *puVar2 | 0x7fffffff;
        FUN_01921464(pbVar3);
      }
      for (puVar11 = (uint *)(lVar10 + (long)iVar5 * 0x150 + 0xa4);
          ((*puVar2 ^ *puVar11) & 0x7fffffff) != 0;
          puVar11 = (uint *)(*(long *)(lVar7 + 0x648) + ((ulong)*puVar11 & 0x1fffff) * 4)) {
        local_70[0] = *puVar11 & 0x7fffffff;
        lVar12 = *(long *)(param_1 + 0x10);
        iVar5 = (**(code **)(*(long *)(lVar12 + 0x5f0) + 0x38))(lVar12 + 0x5f0,local_70);
        lVar10 = *(long *)(param_1 + 8);
        puVar1 = *(undefined4 **)(lVar10 + 8);
        if (puVar1 < *(undefined4 **)(lVar10 + 0x10)) {
          *puVar1 = *(undefined4 *)(*(long *)(lVar12 + 0x668) + (long)iVar5 * 0xb0 + 0x9c);
          *(undefined4 **)(lVar10 + 8) = puVar1 + 1;
        }
        else {
          FUN_006c160c();
        }
      }
      piVar9 = (int *)(*(long *)(lVar8 + 0x238) + (long)*piVar9 * 8);
    }
  }
  return;
}


// ==== 0097c4d8  FUN_0097c4d8  size=72

long FUN_0097c4d8(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN5viper24fillObservationHistogramERKN10perception6mapper7VegaMapENS0_19VersionedHandleImplINS1_12GraphNodeSoAELb0EEERNS_21MapTelemetryLogSampleEE3$_5"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN5viper24fillObservationHistogramERKN10perception6mapper7VegaMapENS0_19VersionedHandleImplINS1_12GraphNodeSoAELb0EEERNS_21MapTelemetryLogSampleEE3$_5"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 0097c520  FUN_0097c520  size=12

undefined ** FUN_0097c520(void)

{
  return &PTR_PTR_0193a9f0;
}


// ==== 0097c56c  FUN_0097c56c  size=7584

void FUN_0097c56c(int *param_1,long param_2,undefined8 param_3,long param_4)

{
  double *pdVar1;
  uint *puVar2;
  long *plVar3;
  double *pdVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  long lVar8;
  undefined *puVar9;
  bool bVar10;
  ushort uVar11;
  int iVar12;
  undefined4 uVar13;
  uint uVar14;
  int iVar15;
  uint *puVar16;
  long *plVar17;
  void *__ptr;
  ulong uVar18;
  code *pcVar19;
  long lVar20;
  undefined8 *puVar21;
  double *pdVar22;
  long lVar23;
  undefined8 *puVar24;
  ulong uVar25;
  long lVar26;
  ulong *puVar27;
  long lVar28;
  ulong uVar29;
  long lVar30;
  ulong uVar31;
  uint *puVar32;
  long lVar33;
  int iVar34;
  ulong uVar35;
  int *piVar36;
  undefined8 *puVar37;
  undefined8 *puVar38;
  int *piVar39;
  void *pvVar40;
  void *pvVar41;
  void *pvVar42;
  double *pdVar43;
  ulong *puVar44;
  void **ppvVar45;
  undefined8 *puVar46;
  undefined8 *puVar47;
  undefined *puVar48;
  undefined8 uVar49;
  void **ppvVar50;
  ulong unaff_x28;
  double *__ptr_00;
  long *plVar51;
  undefined2 uVar52;
  undefined2 uVar53;
  double dVar54;
  double dVar55;
  undefined8 uVar56;
  double dVar57;
  undefined8 uVar58;
  float fVar59;
  double dVar60;
  float fVar61;
  double dVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  double dVar66;
  float fVar67;
  float fVar68;
  double dVar69;
  float fVar70;
  double dVar71;
  double dVar72;
  float fVar73;
  float fVar74;
  float fVar75;
  float fVar76;
  float fVar77;
  double dVar78;
  int local_294;
  int local_290 [2];
  undefined8 local_288;
  undefined8 local_280;
  ulong uStack_278;
  undefined8 *local_270;
  undefined8 uStack_268;
  undefined4 local_260;
  undefined1 local_258 [8];
  void *local_250;
  void *local_248;
  undefined8 local_240;
  int local_238;
  undefined4 uStack_234;
  undefined8 local_230;
  undefined8 local_220;
  undefined8 uStack_218;
  long *local_210;
  void *local_1f0;
  void *local_1e8;
  undefined8 local_1e0;
  long alStack_1d0 [4];
  long *local_1b0;
  uint local_1a0;
  undefined4 uStack_19c;
  uint local_198;
  undefined4 uStack_194;
  void **local_190;
  uint *local_180 [4];
  uint **local_160;
  uint local_150;
  undefined4 uStack_14c;
  uint *local_148;
  void **local_140;
  long alStack_130 [4];
  long *local_110;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e0;
  ulong uStack_d8;
  long *local_c0;
  long local_a8;
  
  lVar8 = tpidr_el0;
  local_a8 = *(long *)(lVar8 + 0x28);
  *param_1 = -1;
  piVar36 = param_1 + 2;
  piVar36[0] = 0;
  piVar36[1] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  piVar39 = param_1 + 10;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  piVar39[0] = 0;
  piVar39[1] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0x7ff80000;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0x7ff80000;
  param_1[0x20] = 0;
  param_1[0x21] = 0x7ff80000;
  *(undefined1 *)(param_1 + 0x22) = 0;
  puVar27 = (ulong *)(param_1 + 0x26);
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  *puVar27 = 0;
  param_1[6] = DAT_019bfe18;
  param_1[7] = -1;
  DAT_019bfe18 = DAT_019bfe18 + 1;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  *(undefined1 *)(param_1 + 0x32) = 0;
                    /* try { // try from 0097c624 to 0097c62b has its CatchHandler @ 0097c784 */
  FUN_00cb7e38(&local_238);
  if (local_238 == -1) goto LAB_0097e268;
  plVar3 = (long *)(param_2 + 0x2b0);
                    /* try { // try from 0097c648 to 0097c667 has its CatchHandler @ 0097c788 */
  iVar12 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(plVar3,&local_238);
  FUN_0071614c(&local_150,*(long *)(param_2 + 0x360) + (long)iVar12 * 0xc0);
                    /* try { // try from 0097c66c to 0097c677 has its CatchHandler @ 0097c770 */
  FUN_007a501c(&local_f8,&local_150);
  if ((local_150 & 1) != 0) {
    free(local_140);
  }
  *(undefined8 *)(param_1 + 4) = uStack_f0;
  *(undefined8 *)piVar36 = local_f8;
  *param_1 = local_238;
  puVar16 = *(uint **)(param_2 + 0x1e8);
  puVar7 = *(uint **)(param_2 + 0x1f0);
  if (puVar16 == puVar7) {
    iVar12 = 0;
  }
  else {
    lVar26 = *(long *)(param_2 + 0x200);
    iVar15 = *(int *)(param_2 + 0x218);
    uVar31 = (ulong)((long)puVar7 + (-4 - (long)puVar16)) >> 2;
    uVar29 = *(long *)(param_2 + 0x208) - lVar26 >> 3;
    iVar12 = 0;
    if (uVar31 == 0) goto LAB_0097c7a0;
    uVar31 = uVar31 + 1;
    uVar35 = uVar31 & 0x7ffffffffffffffe;
    iVar34 = 0;
    puVar32 = puVar16 + uVar35;
    puVar16 = puVar16 + 1;
    uVar25 = uVar35;
    do {
      puVar2 = puVar16 + -1;
      uVar14 = *puVar16;
      puVar16 = puVar16 + 2;
      iVar5 = iVar15;
      if (uVar29 != *puVar2 + 1) {
        iVar5 = 0;
      }
      uVar18 = ~*(ulong *)(lVar26 + (ulong)*puVar2 * 8);
      uVar49 = CONCAT17(POPCOUNT((char)(uVar18 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar18 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar18 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar18 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar18 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar18 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar18
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar18)
                                                                             )))))));
      uVar18 = ~*(ulong *)(lVar26 + (ulong)uVar14 * 8);
      uVar52 = NEON_uaddlv(uVar49,1);
      uVar56 = CONCAT17(POPCOUNT((char)(uVar18 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar18 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar18 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar18 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar18 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar18 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar18
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar18)
                                                                             )))))));
      uVar53 = NEON_uaddlv(uVar56,1);
      iVar6 = iVar15;
      if (uVar29 != uVar14 + 1) {
        iVar6 = 0;
      }
      uVar25 = uVar25 - 2;
      iVar12 = ((int)CONCAT62((int6)((ulong)uVar49 >> 0x10),uVar52) - iVar5) + iVar12;
      iVar34 = ((int)CONCAT62((int6)((ulong)uVar56 >> 0x10),uVar53) - iVar6) + iVar34;
    } while (uVar25 != 0);
    bVar10 = uVar31 == uVar35;
    while (iVar12 = iVar34 + iVar12, puVar16 = puVar32, !bVar10) {
LAB_0097c7a0:
      puVar32 = puVar16 + 1;
      iVar34 = iVar15;
      if (uVar29 != *puVar16 + 1) {
        iVar34 = 0;
      }
      uVar31 = ~*(ulong *)(lVar26 + (ulong)*puVar16 * 8);
      uVar49 = CONCAT17(POPCOUNT((char)(uVar31 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar31 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar31 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar31 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar31 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar31 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar31
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar31)
                                                                             )))))));
      uVar52 = NEON_uaddlv(uVar49,1);
      iVar34 = (int)CONCAT62((int6)((ulong)uVar49 >> 0x10),uVar52) - iVar34;
      bVar10 = puVar7 == puVar32;
    }
  }
                    /* try { // try from 0097c7e0 to 0097c7e7 has its CatchHandler @ 0097e368 */
  FUN_0097e688(piVar39,(long)(*(int *)(param_2 + 0x21c) - iVar12));
                    /* try { // try from 0097c7f0 to 0097c847 has its CatchHandler @ 0097e37c */
  uVar13 = FUN_016deb68(*(undefined8 *)(param_2 + 0x250));
  plVar17 = *(long **)(param_2 + 0x280);
  uVar49 = *(undefined8 *)(param_2 + 0x250);
  if (plVar17 == (long *)0x0) {
    local_180[0] = (uint *)0x0;
  }
  else if ((long *)(param_2 + 0x260) == plVar17) {
    local_180[0] = &local_1a0;
    (**(code **)(*plVar17 + 0x18))(plVar17,&local_1a0);
  }
  else {
    local_180[0] = (uint *)(**(code **)(*plVar17 + 0x10))();
  }
  FUN_007291b0(&local_150,uVar13,uVar49,&local_1a0);
  if (&local_1a0 == local_180[0]) {
    pcVar19 = *(code **)(*(long *)local_180[0] + 0x20);
LAB_0097c884:
    (*pcVar19)();
  }
  else if (local_180[0] != (uint *)0x0) {
    pcVar19 = *(code **)(*(long *)local_180[0] + 0x28);
    goto LAB_0097c884;
  }
  local_1a0 = local_150;
  uStack_19c = uStack_14c;
  local_198 = (uint)local_148;
  local_190 = local_140;
  if (local_110 == (long *)0x0) {
    local_160 = (uint **)0x0;
  }
  else if (alStack_130 == local_110) {
    local_160 = local_180;
    (**(code **)(*local_110 + 0x18))();
  }
  else {
                    /* try { // try from 0097c8c4 to 0097c8f7 has its CatchHandler @ 0097e35c */
    local_160 = (uint **)(**(code **)(*local_110 + 0x10))();
  }
  ppvVar45 = local_140;
  plVar17 = (long *)(ulong)*(uint *)((long)local_140 + 0x34);
  if (local_110 == (long *)0x0) {
    local_210 = (long *)0x0;
  }
  else if (alStack_130 == local_110) {
    local_210 = &local_230;
    (**(code **)(*local_110 + 0x18))(local_110,&local_230);
  }
  else {
                    /* try { // try from 0097c920 to 0097c953 has its CatchHandler @ 0097e358 */
    local_210 = (long *)(**(code **)(*local_110 + 0x10))();
  }
  FUN_007291b0(&local_1f0,plVar17,ppvVar45,&local_230);
  if (&local_230 == local_210) {
    (**(code **)(*local_210 + 0x20))();
  }
  else if (local_210 != (long *)0x0) {
    (**(code **)(*local_210 + 0x28))();
  }
  if (local_1a0 != (uint)local_1f0) {
    plVar17 = (long *)(param_2 + 0x1e0);
    plVar51 = (long *)(param_2 + 0x7c0);
    do {
      local_e0 = (undefined *)CONCAT44(local_198,uStack_19c);
      local_280 = (undefined *)CONCAT44(local_198,uStack_19c);
                    /* try { // try from 0097ca34 to 0097ca3f has its CatchHandler @ 0097e3f8 */
      iVar12 = (**(code **)(*plVar17 + 0x38))(plVar17,&local_280);
      local_250 = (void *)CONCAT44(uStack_234,local_238);
      local_230 = *(undefined **)(*(long *)(param_2 + 0x290) + (long)iVar12 * 0x150 + 0x70);
                    /* try { // try from 0097ca5c to 0097ca6b has its CatchHandler @ 0097e3fc */
      uVar31 = FUN_00cbad20(param_2,&local_230,&local_250);
      if ((uVar31 & 1) != 0) {
                    /* try { // try from 0097ca78 to 0097ca83 has its CatchHandler @ 0097e3e4 */
        iVar12 = (**(code **)(*plVar17 + 0x30))(plVar17,&local_e0);
        puVar47 = *(undefined8 **)(param_1 + 0xc);
        if (puVar47 < *(undefined8 **)(param_1 + 0xe)) {
          puVar47[5] = 0;
          puVar47[4] = 0;
          puVar47[7] = 0;
          puVar47[6] = 0;
          puVar47[9] = 0;
          puVar47[8] = 0;
          puVar47[0xb] = 0;
          puVar47[10] = 0;
          puVar47[0xf] = 0;
          puVar47[0xe] = 0;
          puVar47[0x11] = 0;
          puVar47[0x10] = 0;
          puVar47[0xd] = 0;
          puVar47[0xc] = 0;
          puVar47[1] = 0;
          *puVar47 = 0;
          puVar47[3] = 0;
          puVar47[2] = 0;
          puVar47[5] = 0x3ff0000000000000;
          puVar38 = puVar47 + 0x12;
          puVar47[6] = 0;
          puVar47[7] = 0;
          puVar47[8] = 0;
          puVar47[10] = 0;
          puVar47[0xb] = 0;
          *(undefined8 *)((long)puVar47 + 0x7c) = 0xffffffffffffffff;
          puVar47[0xc] = 0;
          puVar47[0xd] = 0xffffffffffffffff;
          puVar47[0xe] = 0xffffffffffffffff;
          *(undefined8 **)(param_1 + 0xc) = puVar38;
        }
        else {
                    /* try { // try from 0097cae0 to 0097cae7 has its CatchHandler @ 0097e3bc */
          FUN_0098c21c(piVar39);
          puVar38 = *(undefined8 **)(param_1 + 0xc);
        }
        if (*(char *)(*(long *)(param_2 + 0x290) + (long)iVar12 * 0x150 + 0x10) == '\0') {
                    /* try { // try from 0097e2c4 to 0097e2d3 has its CatchHandler @ 0097e3e0 */
          FUN_0191138c(&local_230,
                       "Attempted to access the value of an uninitialized optional object.");
          local_230 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 0097e2e4 to 0097e2eb has its CatchHandler @ 0097e3a8 */
          FUN_006be334(&local_230);
          goto LAB_0097e2ec;
        }
        unaff_x28 = (ulong)iVar12;
        lVar26 = *(long *)(param_2 + 0x290) + unaff_x28 * 0x150;
        fVar75 = *(float *)(lVar26 + 0x28);
        fVar76 = *(float *)(lVar26 + 0x2c);
        fVar73 = *(float *)(lVar26 + 0x20);
        fVar74 = *(float *)(lVar26 + 0x24);
        fVar63 = *(float *)(lVar26 + 0x30);
        fVar67 = *(float *)(lVar26 + 0x34);
        fVar70 = *(float *)(lVar26 + 0x38);
        dVar60 = (double)fVar75;
        dVar62 = (double)fVar76;
        dVar54 = (double)fVar73;
        dVar57 = (double)fVar74;
        dVar55 = SQRT(dVar60 * dVar60 + dVar54 * dVar54 + dVar62 * dVar62 + dVar57 * dVar57);
        dVar62 = dVar62 / dVar55;
        dVar54 = -dVar54 / dVar55;
        dVar57 = -dVar57 / dVar55;
        dVar55 = -(dVar60 / dVar55);
        dVar60 = SQRT(dVar54 * dVar54 + dVar55 * dVar55 + dVar57 * dVar57 + dVar62 * dVar62);
        puVar44 = puVar38 + -8;
        pvVar40 = (void *)*puVar44;
        dVar69 = (double)fVar67;
        dVar71 = (double)fVar70;
        dVar54 = dVar54 / dVar60;
        dVar57 = dVar57 / dVar60;
        dVar55 = dVar55 / dVar60;
        dVar62 = dVar62 / dVar60;
        dVar66 = (double)fVar63;
        dVar72 = dVar71 * dVar54 - dVar66 * dVar55;
        dVar60 = dVar69 * dVar55 - dVar71 * dVar57;
        dVar78 = dVar66 * dVar57 - dVar69 * dVar54;
        dVar78 = dVar78 + dVar78;
        dVar60 = dVar60 + dVar60;
        dVar72 = dVar72 + dVar72;
        puVar38[-0xf] = dVar57;
        puVar38[-0x10] = dVar54;
        puVar38[-0xd] = dVar62;
        puVar38[-0xe] = dVar55;
        puVar38[-10] = (dVar78 * dVar62 - dVar71) + (dVar54 * dVar72 - dVar57 * dVar60);
        puVar38[-0xb] = -dVar69 + dVar72 * dVar62 + (dVar55 * dVar60 - dVar78 * dVar54);
        puVar38[-0xc] = -dVar66 + dVar60 * dVar62 + (dVar78 * dVar57 - dVar55 * dVar72);
        iVar12 = *(int *)(*(long *)(param_2 + 0x290) + unaff_x28 * 0x150 + 0xa0);
        uVar31 = (ulong)iVar12;
        if ((ulong)(puVar38[-6] - (long)pvVar40 >> 6) < uVar31) {
          if (iVar12 < 0) goto LAB_0097e318;
          pvVar41 = (void *)puVar38[-7];
                    /* try { // try from 0097cc28 to 0097cc2b has its CatchHandler @ 0097e3b8 */
          lVar28 = FUN_0068b3fc(uVar31 << 6);
          lVar26 = lVar28 + ((long)pvVar41 - (long)pvVar40);
          lVar23 = lVar26;
          lVar20 = lVar26;
          if ((long)pvVar41 - (long)pvVar40 != 0) {
            do {
              uVar58 = *(undefined8 *)((long)pvVar41 + -0x40);
              uVar56 = *(undefined8 *)((long)pvVar41 + -0x28);
              uVar49 = *(undefined8 *)((long)pvVar41 + -0x30);
              lVar20 = lVar23 + -0x40;
              *(undefined8 *)(lVar23 + -0x38) = *(undefined8 *)((long)pvVar41 + -0x38);
              *(undefined8 *)(lVar23 + -0x40) = uVar58;
              *(undefined8 *)(lVar23 + -0x28) = uVar56;
              *(undefined8 *)(lVar23 + -0x30) = uVar49;
              puVar47 = (undefined8 *)((long)pvVar41 + -0x10);
              uVar56 = *(undefined8 *)((long)pvVar41 + -0x18);
              uVar49 = *(undefined8 *)((long)pvVar41 + -0x20);
              pvVar41 = (void *)((long)pvVar41 + -0x40);
              *(undefined8 *)(lVar23 + -0x10) = *puVar47;
              *(undefined8 *)(lVar23 + -0x18) = uVar56;
              *(undefined8 *)(lVar23 + -0x20) = uVar49;
              lVar23 = lVar20;
            } while (pvVar40 != pvVar41);
          }
          puVar38[-8] = lVar20;
          puVar38[-7] = lVar26;
          puVar38[-6] = lVar28 + uVar31 * 0x40;
          if (pvVar40 != (void *)0x0) {
            free(pvVar40);
          }
        }
        lVar26 = 0;
        do {
                    /* try { // try from 0097cccc to 0097ccd3 has its CatchHandler @ 0097e5d4 */
          uVar31 = (**(code **)(*plVar51 + 0x30))
                             (plVar51,*(long *)(param_2 + 0x290) + unaff_x28 * 0x150 + lVar26 * 4 +
                                      0x80);
          uVar14 = (uint)uVar31;
          if (((-1 < (int)uVar14) && (uVar14 < *(uint *)(param_2 + 0x7fc))) &&
             ((*(ulong *)(*(long *)(param_2 + 0x7e0) + (ulong)(uVar14 >> 6) * 8) >> (uVar31 & 0x3f)
              & 1) != 0)) {
                    /* try { // try from 0097cd14 to 0097cd1b has its CatchHandler @ 0097e5c8 */
            iVar12 = (**(code **)(*plVar51 + 0x30))
                               (plVar51,*(long *)(param_2 + 0x290) + unaff_x28 * 0x150 + lVar26 * 4
                                        + 0x80);
            puVar47 = (undefined8 *)(*(long *)(param_2 + 0x800) + (long)iVar12 * 0x30);
            fVar59 = *(float *)(puVar47 + 2);
            fVar61 = *(float *)((long)puVar47 + 0x14);
            __ptr_00 = (double *)puVar38[-7];
            fVar64 = *(float *)(puVar47 + 3);
            dVar57 = (double)(float)puVar47[1];
            dVar62 = (double)(float)((ulong)puVar47[1] >> 0x20);
            dVar54 = (double)(float)*puVar47;
            dVar55 = (double)(float)((ulong)*puVar47 >> 0x20);
            dVar60 = SQRT(dVar57 * dVar57 + dVar54 * dVar54 + dVar62 * dVar62 + dVar55 * dVar55);
            if (__ptr_00 < (double *)puVar38[-6]) {
              __ptr_00[1] = dVar55 / dVar60;
              *__ptr_00 = dVar54 / dVar60;
              __ptr_00[3] = dVar62 / dVar60;
              __ptr_00[2] = dVar57 / dVar60;
              __ptr_00[4] = (double)fVar59;
              __ptr_00[5] = (double)fVar61;
              __ptr_00[6] = (double)fVar64;
              puVar38[-7] = __ptr_00 + 8;
            }
            else {
              pdVar43 = (double *)*puVar44;
              lVar23 = (long)__ptr_00 - (long)pdVar43 >> 6;
              uVar31 = lVar23 + 1;
              if (uVar31 >> 0x3a != 0) {
                    /* try { // try from 0097e2a8 to 0097e2bb has its CatchHandler @ 0097e5bc */
                    /* WARNING: Subroutine does not return */
                FUN_01914ba8(puVar44);
              }
              lVar20 = (long)puVar38[-6] - (long)pdVar43;
              uVar29 = lVar20 >> 5;
              if (uVar31 <= uVar29) {
                uVar31 = uVar29;
              }
              if (0x1fffffffffffffe < (ulong)(lVar20 >> 6)) {
                uVar31 = 0x3ffffffffffffff;
              }
              if (uVar31 == 0) {
                lVar20 = 0;
              }
              else {
                if (uVar31 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_0068f970(
                              "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                              );
                }
                    /* try { // try from 0097cdbc to 0097cdbf has its CatchHandler @ 0097e548 */
                lVar20 = FUN_0068b3fc(uVar31 << 6);
              }
              pdVar4 = (double *)(lVar20 + lVar23 * 0x40);
              pdVar4[1] = dVar55 / dVar60;
              *pdVar4 = dVar54 / dVar60;
              pdVar4[3] = dVar62 / dVar60;
              pdVar4[2] = dVar57 / dVar60;
              pdVar4[4] = (double)fVar59;
              pdVar4[5] = (double)fVar61;
              pdVar4[6] = (double)fVar64;
              pdVar22 = pdVar4;
              if (__ptr_00 != pdVar43) {
                do {
                  dVar57 = __ptr_00[-8];
                  dVar55 = __ptr_00[-5];
                  dVar54 = __ptr_00[-6];
                  pdVar22[-7] = __ptr_00[-7];
                  pdVar22[-8] = dVar57;
                  pdVar22[-5] = dVar55;
                  pdVar22[-6] = dVar54;
                  pdVar1 = __ptr_00 + -2;
                  dVar55 = __ptr_00[-3];
                  dVar54 = __ptr_00[-4];
                  __ptr_00 = __ptr_00 + -8;
                  pdVar22[-2] = *pdVar1;
                  pdVar22[-3] = dVar55;
                  pdVar22[-4] = dVar54;
                  pdVar22 = pdVar22 + -8;
                } while (pdVar43 != __ptr_00);
                __ptr_00 = (double *)*puVar44;
              }
              puVar38[-8] = pdVar22;
              puVar38[-7] = pdVar4 + 8;
              puVar38[-6] = lVar20 + uVar31 * 0x40;
              if (__ptr_00 != (double *)0x0) {
                free(__ptr_00);
              }
            }
          }
          lVar26 = lVar26 + 1;
        } while (lVar26 != 8);
                    /* try { // try from 0097ce50 to 0097ce5b has its CatchHandler @ 0097e3dc */
        iVar12 = (**(code **)(*plVar17 + 0x30))(plVar17,&local_e0);
        dVar54 = (double)NEON_ucvtf(*(undefined8 *)
                                     (*(long *)(param_2 + 0x290) + (long)iVar12 * 0x150 + 0x138));
        *(undefined1 *)(puVar38 + -3) = 0;
        puVar38[-5] = (long)((dVar54 / 1000000.0) * 1000000000.0);
        puVar38[-4] = 0xffffffffffffffff;
        local_280 = local_e0;
                    /* try { // try from 0097ceb8 to 0097ceef has its CatchHandler @ 0097e3f4 */
        iVar12 = (**(code **)(*plVar17 + 0x38))(plVar17,&local_280);
        ppvVar45 = (void **)0x0;
        local_230 = *(undefined **)(*(long *)(param_2 + 0x290) + (long)iVar12 * 0x150 + 0x70);
        iVar12 = (**(code **)(*plVar3 + 0x30))(plVar3,&local_230);
        puVar47 = (undefined8 *)(*(long *)(param_2 + 0x360) + (long)iVar12 * 0xc0);
        uVar49 = *puVar47;
        puVar38[-0x11] = puVar47[1];
        puVar38[-0x12] = uVar49;
        *(undefined4 *)((long)puVar38 + -0x14) =
             *(undefined4 *)(*(long *)(param_2 + 0x290) + unaff_x28 * 0x150 + 0xb0);
        uVar14 = *(uint *)(param_4 + 4);
        if (*(int *)(param_4 + 0xc) == 0) {
          uVar31 = (ulong)(uVar14 + 1);
LAB_0097cf68:
          if (uVar14 + 1 != (int)uVar31) goto LAB_0097cf74;
        }
        else if ((int)uVar14 < 1) {
          uVar31 = 0;
          if (uVar14 != 0xffffffff) goto LAB_0097cf74;
        }
        else {
          uVar31 = 0;
          do {
            if (-1 < *(int *)(*(long *)(param_4 + 0x10) + uVar31 * 4)) goto LAB_0097cf68;
            uVar31 = uVar31 + 1;
          } while (uVar14 != uVar31);
          uVar31 = (ulong)uVar14;
          if (uVar14 + 1 != uVar14) {
LAB_0097cf74:
            uVar31 = uVar31 & 0xffffffff;
            lVar26 = (long)(int)uVar14;
            do {
              lVar23 = (long)(int)uVar31;
              piVar36 = (int *)(*(long *)(param_4 + 0x5b8) + (long)(int)uVar31 * 0x1e0);
              if ((*piVar36 == (int)local_e0) && (piVar36[1] == local_e0._4_4_)) {
                puVar38[-4] = uVar31 | (ulong)*(uint *)(*(long *)(param_4 + 0x10) + lVar23 * 4) <<
                                       0x20;
                break;
              }
              lVar20 = lVar26;
              if (lVar26 <= lVar23) {
                lVar20 = lVar23;
              }
              do {
                lVar28 = lVar23;
                lVar23 = lVar20 + 1;
                if (lVar26 <= lVar28) break;
                lVar23 = lVar28 + 1;
              } while (*(int *)(*(long *)(param_4 + 0x10) + 4 + lVar28 * 4) < 0);
              uVar31 = (ulong)((int)lVar28 + 1);
            } while (uVar14 + 1 != (int)lVar23);
          }
        }
        *(undefined4 *)(puVar38 + -2) = 0;
        lVar26 = *(long *)(param_2 + 0x290);
        if (((*PTR_DAT_01999780 & 1) == 0) && (iVar12 = FUN_0192134c(PTR_DAT_01999780), iVar12 != 0)
           ) {
          *(uint *)PTR_DAT_01999788 = *(uint *)PTR_DAT_01999788 | 0x7fffffff;
          FUN_01921464(PTR_DAT_01999780);
        }
        puVar16 = (uint *)(lVar26 + unaff_x28 * 0x150 + 0xa4);
        uVar14 = *puVar16;
        if (((*(uint *)PTR_DAT_01999788 ^ uVar14) & 0x7fffffff) != 0) {
          do {
            local_230 = (undefined *)(CONCAT44(local_230._4_4_,uVar14) & 0xffffffff7fffffff);
                    /* try { // try from 0097d098 to 0097d0a3 has its CatchHandler @ 0097e5cc */
            uVar14 = (**(code **)(*(long *)(param_2 + 0x5f0) + 0x38))
                               ((long *)(param_2 + 0x5f0),&local_230);
            puVar47 = *(undefined8 **)(param_1 + 0x12);
            ppvVar45 = (void **)(ulong)uVar14;
            lVar26 = *(long *)(param_2 + 0x668) + (long)(int)uVar14 * 0xb0;
            fVar77 = *(float *)(lVar26 + 0x68);
            fVar59 = *(float *)(lVar26 + 0x54);
            fVar61 = *(float *)(lVar26 + 0x58);
            fVar64 = *(float *)(lVar26 + 0x5c);
            if (puVar47 < *(undefined8 **)(param_1 + 0x14)) {
              puVar47[6] = 0;
              puVar47[5] = 0;
              puVar47[8] = 0;
              puVar47[7] = 0;
              puVar47[10] = 0;
              puVar47[9] = 0;
              puVar47[4] = 0;
              puVar47[3] = 0;
              *puVar47 = 0xffffffffffffffff;
              uVar49 = NEON_fmov(0xbf800000,4);
              puVar37 = puVar47 + 0xb;
              puVar47[1] = 0;
              puVar47[2] = 0;
              puVar47[6] = 0xbf800000ffffffff;
              puVar47[7] = 0;
              puVar47[8] = 0;
              *(undefined2 *)(puVar47 + 9) = 0;
              *(undefined8 *)((long)puVar47 + 0x4c) = uVar49;
              *(undefined8 **)(param_1 + 0x12) = puVar37;
            }
            else {
                    /* try { // try from 0097d114 to 0097d203 has its CatchHandler @ 0097e5d0 */
              FUN_0098c51c(param_1 + 0x10);
              puVar37 = *(undefined8 **)(param_1 + 0x12);
            }
            fVar59 = fVar59 / fVar77;
            fVar61 = fVar61 / fVar77;
            fVar64 = fVar64 / fVar77;
            fVar68 = fVar73 * fVar61 - fVar74 * fVar59;
            fVar77 = fVar74 * fVar64 - fVar75 * fVar61;
            fVar65 = fVar75 * fVar59 - fVar73 * fVar64;
            fVar68 = fVar68 + fVar68;
            fVar77 = fVar77 + fVar77;
            fVar65 = fVar65 + fVar65;
            lVar26 = (long)(int)uVar14 * 0xb0;
            *(undefined4 *)(puVar37 + -0xb) =
                 *(undefined4 *)(*(long *)(param_2 + 0x668) + lVar26 + 0x94);
            *(undefined4 *)((long)puVar37 + -0x54) = *(undefined4 *)(puVar38 + -4);
            uVar56 = puVar38[-0x11];
            uVar49 = puVar38[-0x12];
            *(float *)(puVar37 + -8) =
                 fVar63 + fVar76 + fVar77 * fVar59 + (fVar74 * fVar68 - fVar75 * fVar65);
            *(float *)((long)puVar37 + -0x3c) =
                 fVar67 + fVar76 + fVar65 * fVar61 + (fVar75 * fVar77 - fVar73 * fVar68);
            *(float *)(puVar37 + -7) =
                 fVar70 + fVar76 + fVar68 * fVar64 + (fVar73 * fVar65 - fVar74 * fVar77);
            *(undefined8 *)((long)puVar37 + -0x34) = 0;
            *(undefined4 *)((long)puVar37 + -0x2c) = 0;
            puVar37[-9] = uVar56;
            puVar37[-10] = uVar49;
            *(undefined4 *)(puVar37 + -5) =
                 *(undefined4 *)(*(long *)(param_2 + 0x668) + lVar26 + 0x9c);
            *(int *)(puVar38 + -2) =
                 *(int *)(puVar38 + -2) + *(int *)(*(long *)(param_2 + 0x668) + lVar26 + 0x98);
            lVar26 = FUN_00cb5624(param_2);
            if (*(char *)(lVar26 + 0x60) != '\0') {
              *(undefined1 *)(param_1 + 0x32) = 1;
              puVar47 = *(undefined8 **)(param_2 + 0x660);
              if (puVar47 == (undefined8 *)0x0) {
                ppvVar45 = (void **)0x0;
              }
              else {
                    /* try { // try from 0097d224 to 0097d2a3 has its CatchHandler @ 0097e5d8 */
                ppvVar45 = (void **)(**(code **)*puVar47)(puVar47,uVar14);
              }
              uVar13 = FUN_007ab3cc(ppvVar45);
              *(undefined4 *)((long)puVar37 + -0x24) = uVar13;
              uVar13 = FUN_00d1e03c(ppvVar45);
              *(undefined4 *)(puVar37 + -4) = uVar13;
              uVar13 = FUN_00d1e04c(ppvVar45);
              *(undefined4 *)((long)puVar37 + -0x1c) = uVar13;
              uVar13 = FUN_00d1e044(ppvVar45);
              *(undefined4 *)(puVar37 + -3) = uVar13;
              uVar11 = FUN_00d1e08c(ppvVar45);
              *(ushort *)((long)puVar37 + -0x14) = uVar11 & 0xff;
              uVar52 = FUN_00d1e054(ppvVar45);
              *(undefined2 *)((long)puVar37 + -0x12) = uVar52;
              uVar52 = FUN_00d1e330(ppvVar45);
              *(undefined2 *)(puVar37 + -2) = uVar52;
              uVar13 = FUN_00d1dff8(ppvVar45);
              *(undefined4 *)((long)puVar37 + -0xc) = uVar13;
              uVar13 = FUN_00d1dfb8(ppvVar45);
              *(undefined4 *)(puVar37 + -1) = uVar13;
            }
            puVar16 = (uint *)(*(long *)(param_2 + 0x648) + ((ulong)*puVar16 & 0x1fffff) * 4);
            uVar14 = *puVar16;
          } while (((*(uint *)PTR_DAT_01999788 ^ uVar14) & 0x7fffffff) != 0);
        }
        if (0 < *(int *)(*(long *)(param_2 + 0x290) + unaff_x28 * 0x150 + 0xa8)) {
          puVar47 = *(undefined8 **)(param_1 + 0x18);
          local_230 = *(undefined **)(*(long *)(param_2 + 0x290) + unaff_x28 * 0x150 + 0x70);
          if (puVar47 < *(undefined8 **)(param_1 + 0x1a)) {
            puVar38 = puVar47 + 1;
            *puVar47 = 0xffffffffffffffff;
            *(undefined8 **)(param_1 + 0x18) = puVar38;
          }
          else {
                    /* try { // try from 0097d2f0 to 0097d2f7 has its CatchHandler @ 0097e38c */
            FUN_0098c6b0(param_1 + 0x16);
            puVar38 = *(undefined8 **)(param_1 + 0x18);
          }
          *(undefined4 *)(puVar38 + -1) =
               *(undefined4 *)(*(long *)(param_2 + 0x290) + unaff_x28 * 0x150 + 0xa8);
                    /* try { // try from 0097d318 to 0097d323 has its CatchHandler @ 0097e3c4 */
          iVar12 = (**(code **)(*plVar3 + 0x30))(plVar3,&local_230);
          *(undefined4 *)((long)puVar38 + -4) =
               *(undefined4 *)(*(long *)(param_2 + 0x360) + (long)iVar12 * 0xc0 + 0xa4);
        }
      }
                    /* try { // try from 0097d344 to 0097d383 has its CatchHandler @ 0097e408 */
      local_1a0 = FUN_016debec(local_190,local_1a0);
      if (local_1a0 < *(uint *)((long)local_190 + 0x34)) {
        local_e0 = (undefined *)CONCAT44(local_e0._4_4_,local_1a0);
        if (local_160 == (uint **)0x0) {
LAB_0097e2ec:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0097e2ec to 0097e2ef has its CatchHandler @ 0097e3d8 */
          FUN_0069f780();
        }
        (**(code **)(*local_160 + 0xc))(&local_230,local_160,&local_e0);
        uStack_19c = SUB84(local_230,0);
        local_198 = (uint)((ulong)local_230 >> 0x20);
      }
    } while (local_1a0 != (uint)local_1f0);
  }
  if (alStack_1d0 == local_1b0) {
    (**(code **)(*local_1b0 + 0x20))();
  }
  else if (local_1b0 != (long *)0x0) {
    (**(code **)(*local_1b0 + 0x28))();
  }
  if (local_180 == local_160) {
    pcVar19 = *(code **)(*local_160 + 8);
LAB_0097d408:
    (*pcVar19)();
  }
  else if (local_160 != (uint **)0x0) {
    pcVar19 = *(code **)(*local_160 + 10);
    goto LAB_0097d408;
  }
  if (alStack_130 == local_110) {
    pcVar19 = *(code **)(*local_110 + 0x20);
LAB_0097d438:
    (*pcVar19)();
  }
  else if (local_110 != (long *)0x0) {
    pcVar19 = *(code **)(*local_110 + 0x28);
    goto LAB_0097d438;
  }
  local_250 = (void *)0x0;
  local_248 = (void *)0x0;
  local_240 = 0;
                    /* try { // try from 0097d450 to 0097d45f has its CatchHandler @ 0097e360 */
  FUN_00a6fc60(param_2,local_258,&local_250);
                    /* try { // try from 0097d460 to 0097d487 has its CatchHandler @ 0097e3a0 */
  FUN_0097e8f8(&local_230,&local_250);
  puVar48 = *(undefined **)(param_1 + 10);
  lVar26 = *(long *)(param_1 + 0xc);
  *(undefined8 *)(param_1 + 0x1e) = uStack_218;
  *(undefined8 *)(param_1 + 0x1c) = local_220;
  *(long **)(param_1 + 0x20) = local_210;
  uVar31 = FUN_016ec6a0();
  if ((uVar31 & 1) == 0) {
                    /* try { // try from 0097d4f0 to 0097d4fb has its CatchHandler @ 0097e3a0 */
    FUN_0098e740(puVar48,lVar26);
  }
  else {
    lVar23 = lVar26 - (long)puVar48;
    local_1a0 = 0;
    uStack_19c = 0;
    local_198 = 0;
    uStack_194 = 0;
    local_190 = (void **)0x0;
    local_1f0 = (void *)0x0;
    local_1e8 = (void *)0x0;
    local_1e0 = 0;
    if (0x11f < lVar23) {
      if (lVar23 < 0x1200) {
        lVar23 = FUN_0098c794(puVar48,lVar26,0);
                    /* try { // try from 0097d4dc to 0097d4eb has its CatchHandler @ 0097e340 */
        FUN_0098c994(puVar48,lVar26,puVar48 + lVar23 * 0x90,0);
      }
      else {
        local_148 = &local_1a0;
        local_140 = &local_1f0;
        uVar29 = (lVar23 >> 4) * -0x71c71c71c71c71c7;
        uVar31 = 0;
        local_150 = 7;
        uVar25 = uVar29;
        do {
          uVar35 = uVar25 >> 1;
          uVar31 = uVar25 & 1 | uVar31;
          bVar10 = 0x3f < uVar25;
          uVar25 = uVar35;
        } while (bVar10);
        uVar31 = uVar31 + uVar35;
        ppvVar50 = &local_1f0;
        do {
          ppvVar45 = (void **)((ulong)ppvVar45 & 0xffffffffffff0000);
          uVar25 = FUN_0098c794(puVar48,lVar26,ppvVar45);
          if ((long)uVar25 < (long)uVar31) {
            lVar23 = uVar25 * 0x90;
            uVar25 = uVar31;
            if ((long)uVar29 <= (long)uVar31) {
              uVar25 = uVar29;
            }
            plVar17 = (long *)((ulong)plVar17 & 0xffffffffffff0000);
                    /* try { // try from 0097d5b0 to 0097d5ef has its CatchHandler @ 0097e3c0 */
            FUN_0098c994(puVar48,puVar48 + uVar25 * 0x90,puVar48 + lVar23,plVar17);
          }
          local_e0 = puVar48;
          uStack_d8 = uVar25;
          puVar47 = (undefined8 *)ppvVar50[1];
          if (puVar47 < ppvVar50[2]) {
            puVar47[1] = uVar25;
            *puVar47 = puVar48;
            ppvVar50[1] = puVar47 + 2;
          }
          else {
            FUN_00732258(ppvVar50,&local_e0);
          }
          pvVar40 = *ppvVar50;
          lVar23 = (long)ppvVar50[1] - (long)pvVar40;
          plVar51 = plVar3;
          while (uVar35 = lVar23 >> 4, 1 < uVar35) {
            lVar20 = uVar35 - 2;
            if (lVar23 < 0x21) {
              lVar30 = *(long *)((long)pvVar40 + lVar20 * 0x10 + 8);
              lVar28 = *(long *)((long)pvVar40 + uVar35 * 0x10 + -8);
LAB_0097d69c:
              if (lVar28 < lVar30) break;
              unaff_x28 = unaff_x28 & 0xffffffffffff0000;
              FUN_0098cb60(&local_150,lVar20,unaff_x28);
            }
            else {
              lVar30 = *(long *)((long)pvVar40 + lVar20 * 0x10 + 8);
              lVar28 = *(long *)((long)pvVar40 + uVar35 * 0x10 + -8);
              lVar33 = *(long *)((long)pvVar40 + (uVar35 - 3) * 0x10 + 8);
              if ((lVar28 + lVar30 < lVar33) &&
                 ((lVar23 < 0x31 ||
                  (lVar30 + lVar33 < *(long *)((long)pvVar40 + uVar35 * 0x10 + -0x38)))))
              goto LAB_0097d69c;
              lVar23 = uVar35 - 3;
              if (lVar28 <= lVar33) {
                lVar23 = lVar20;
              }
              plVar51 = (long *)((ulong)plVar51 & 0xffffffffffff0000);
                    /* try { // try from 0097d614 to 0097d6b3 has its CatchHandler @ 0097e54c */
              FUN_0098cb60(&local_150,lVar23,plVar51);
            }
            pvVar40 = *local_140;
            ppvVar50 = local_140;
            lVar23 = (long)local_140[1] - (long)pvVar40;
          }
          uVar29 = uVar29 - uVar25;
          puVar48 = puVar48 + uVar25 * 0x90;
        } while (uVar29 != 0);
        pvVar40 = *ppvVar50;
        lVar26 = (long)ppvVar50[1] - (long)pvVar40;
        while (uVar31 = lVar26 >> 4, 1 < uVar31) {
          lVar23 = uVar31 - 2;
          if ((0x20 < lVar26) &&
             (lVar23 = uVar31 - 3,
             *(long *)((long)pvVar40 + uVar31 * 0x10 + -8) <=
             *(long *)((long)pvVar40 + (uVar31 - 3) * 0x10 + 8))) {
            lVar23 = uVar31 - 2;
          }
                    /* try { // try from 0097d700 to 0097d70b has its CatchHandler @ 0097e384 */
          FUN_0098cb60(&local_150,lVar23,ppvVar45);
          pvVar40 = *local_140;
          lVar26 = (long)local_140[1] - (long)pvVar40;
        }
      }
    }
    if (local_1f0 != (void *)0x0) {
      local_1e8 = local_1f0;
      free(local_1f0);
    }
    uVar13 = uStack_19c;
    uVar14 = local_1a0;
    pvVar40 = (void *)CONCAT44(uStack_19c,local_1a0);
    if (pvVar40 != (void *)0x0) {
      pvVar41 = (void *)CONCAT44(uStack_194,local_198);
      if ((void *)CONCAT44(uStack_194,local_198) != pvVar40) {
        do {
          __ptr = *(void **)((long)pvVar41 + -0x40);
          pvVar42 = (void *)((long)pvVar41 + -0x90);
          if (__ptr != (void *)0x0) {
            *(void **)((long)pvVar41 + -0x38) = __ptr;
            free(__ptr);
          }
          pvVar41 = pvVar42;
        } while (pvVar40 != pvVar42);
        pvVar40 = (void *)CONCAT44(uStack_19c,local_1a0);
      }
      local_198 = uVar14;
      uStack_194 = uVar13;
      free(pvVar40);
    }
  }
  uStack_278 = 0;
  local_280 = (undefined *)0x0;
  uStack_268 = 0;
  local_270 = (undefined8 *)0x0;
  local_260 = 0x3f800000;
                    /* try { // try from 0097d7a4 to 0097d7f7 has its CatchHandler @ 0097e374 */
  uVar13 = FUN_016deb68(*(undefined8 *)(param_2 + 800));
  plVar17 = *(long **)(param_2 + 0x350);
  uVar49 = *(undefined8 *)(param_2 + 800);
  if (plVar17 == (long *)0x0) {
    local_180[0] = (uint *)0x0;
  }
  else if ((long *)(param_2 + 0x330) == plVar17) {
    local_180[0] = &local_1a0;
    (**(code **)(*plVar17 + 0x18))(plVar17,&local_1a0);
  }
  else {
    local_180[0] = (uint *)(**(code **)(*plVar17 + 0x10))();
  }
  FUN_0091f62c(&local_150,uVar13,uVar49,&local_1a0);
  if (&local_1a0 == local_180[0]) {
    pcVar19 = *(code **)(*(long *)local_180[0] + 0x20);
LAB_0097d838:
    (*pcVar19)();
  }
  else if (local_180[0] != (uint *)0x0) {
    pcVar19 = *(code **)(*(long *)local_180[0] + 0x28);
    goto LAB_0097d838;
  }
  local_1a0 = local_150;
  uStack_19c = uStack_14c;
  local_198 = (uint)local_148;
  local_190 = local_140;
  if (local_110 == (long *)0x0) {
    local_160 = (uint **)0x0;
  }
  else if (alStack_130 == local_110) {
    local_160 = local_180;
    (**(code **)(*local_110 + 0x18))();
  }
  else {
                    /* try { // try from 0097d874 to 0097d89f has its CatchHandler @ 0097e354 */
    local_160 = (uint **)(**(code **)(*local_110 + 0x10))();
  }
  ppvVar45 = local_140;
  uVar13 = *(undefined4 *)((long)local_140 + 0x34);
  if (local_110 == (long *)0x0) {
    local_c0 = (long *)0x0;
  }
  else if (alStack_130 == local_110) {
    local_c0 = &local_e0;
    (**(code **)(*local_110 + 0x18))(local_110,&local_e0);
  }
  else {
                    /* try { // try from 0097d8cc to 0097d8f7 has its CatchHandler @ 0097e350 */
    local_c0 = (long *)(**(code **)(*local_110 + 0x10))();
  }
  FUN_0091f62c(&local_1f0,uVar13,ppvVar45,&local_e0);
  if (&local_e0 == local_c0) {
    pcVar19 = *(code **)(*local_c0 + 0x20);
LAB_0097d938:
    (*pcVar19)();
  }
  else if (local_c0 != (long *)0x0) {
    pcVar19 = *(code **)(*local_c0 + 0x28);
    goto LAB_0097d938;
  }
  if (local_1a0 != (uint)local_1f0) {
    do {
      local_288 = CONCAT44(local_198,uStack_19c);
                    /* try { // try from 0097d9b4 to 0097d9bf has its CatchHandler @ 0097e404 */
      iVar12 = (**(code **)(*plVar3 + 0x38))(plVar3,&local_288);
                    /* try { // try from 0097d9e0 to 0097d9eb has its CatchHandler @ 0097e3ec */
      if ((*(int *)(*(long *)(param_2 + 0x360) + (long)iVar12 * 0xc0 + 0x90) == 1) &&
         (iVar12 = (**(code **)(*plVar3 + 0x38))(plVar3,&local_288),
         *(char *)(*(long *)(param_2 + 0x360) + (long)iVar12 * 0xc0 + 0x10) != '\0')) {
        local_e0 = (undefined *)
                   ((*(long *)(param_1 + 0x28) - *(long *)(param_1 + 0x26) >> 2) *
                   -0x5555555555555555);
                    /* try { // try from 0097da18 to 0097da2b has its CatchHandler @ 0097e3c8 */
        FUN_00990114(&local_280,&local_288,&local_288,&local_e0);
                    /* try { // try from 0097da34 to 0097daeb has its CatchHandler @ 0097e3cc */
        iVar12 = (**(code **)(*plVar3 + 0x38))(plVar3,&local_288);
        if (*(char *)(*(long *)(param_2 + 0x360) + (long)iVar12 * 0xc0 + 0x10) == '\0') {
                    /* try { // try from 0097e2f0 to 0097e2ff has its CatchHandler @ 0097e3d0 */
          FUN_0191138c(&local_e0,
                       "Attempted to access the value of an uninitialized optional object.");
          local_e0 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 0097e310 to 0097e317 has its CatchHandler @ 0097e390 */
          FUN_006be334(&local_e0);
LAB_0097e318:
                    /* try { // try from 0097e318 to 0097e323 has its CatchHandler @ 0097e3e0 */
                    /* WARNING: Subroutine does not return */
          FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
        lVar26 = *(long *)(param_2 + 0x360) + (long)iVar12 * 0xc0;
        puVar47 = *(undefined8 **)(param_1 + 0x28);
        if (puVar47 < *(undefined8 **)(param_1 + 0x2a)) {
          uVar49 = *(undefined8 *)(lVar26 + 0x30);
          *(undefined4 *)(puVar47 + 1) = *(undefined4 *)(lVar26 + 0x38);
          *puVar47 = uVar49;
          *(ulong *)(param_1 + 0x28) = (long)puVar47 + 0xc;
        }
        else {
          puVar38 = (undefined8 *)*puVar27;
          lVar23 = (long)puVar47 - (long)puVar38 >> 2;
          uVar31 = lVar23 * -0x5555555555555555 + 1;
          if (0x1555555555555555 < uVar31) {
                    /* try { // try from 0097e324 to 0097e337 has its CatchHandler @ 0097e3d0 */
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(puVar27);
          }
          lVar20 = (long)*(undefined8 **)(param_1 + 0x2a) - (long)puVar38 >> 2;
          uVar29 = lVar20 * 0x5555555555555556;
          if (uVar31 <= uVar29) {
            uVar31 = uVar29;
          }
          if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar20 * -0x5555555555555555)) {
            uVar31 = 0x1555555555555555;
          }
          if (uVar31 == 0) {
            lVar20 = 0;
          }
          else {
            if (0x1555555555555555 < uVar31) {
                    /* WARNING: Subroutine does not return */
              FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
            lVar20 = FUN_0068b3fc(uVar31 * 0xc);
          }
          uVar49 = *(undefined8 *)(lVar26 + 0x30);
          puVar21 = (undefined8 *)(lVar20 + lVar23 * 4);
          *(undefined4 *)(puVar21 + 1) = *(undefined4 *)(lVar26 + 0x38);
          *puVar21 = uVar49;
          puVar37 = puVar21;
          puVar24 = puVar21;
          if (puVar47 != puVar38) {
            do {
              puVar46 = (undefined8 *)((long)puVar47 - 0xc);
              uVar13 = *(undefined4 *)((long)puVar47 - 4);
              puVar24 = (undefined8 *)((long)puVar37 + -0xc);
              *puVar24 = *puVar46;
              *(undefined4 *)((long)puVar37 + -4) = uVar13;
              puVar37 = puVar24;
              puVar47 = puVar46;
            } while (puVar38 != puVar46);
            puVar47 = (undefined8 *)*puVar27;
          }
          *(undefined8 **)(param_1 + 0x26) = puVar24;
          *(long *)(param_1 + 0x28) = (long)puVar21 + 0xc;
          *(ulong *)(param_1 + 0x2a) = lVar20 + uVar31 * 0xc;
          if (puVar47 != (undefined8 *)0x0) {
            free(puVar47);
          }
        }
      }
                    /* try { // try from 0097db74 to 0097dbb7 has its CatchHandler @ 0097e498 */
      local_1a0 = FUN_016debec(local_190,local_1a0);
      if (local_1a0 < *(uint *)((long)local_190 + 0x34)) {
        local_288 = CONCAT44(local_288._4_4_,local_1a0);
        if (local_160 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0097e2bc to 0097e2bf has its CatchHandler @ 0097e3f0 */
          FUN_0069f780();
        }
        (**(code **)(*local_160 + 0xc))(&local_e0,local_160,&local_288);
        uStack_19c = SUB84(local_e0,0);
        local_198 = (uint)((ulong)local_e0 >> 0x20);
      }
    } while (local_1a0 != (uint)local_1f0);
  }
  if (alStack_1d0 == local_1b0) {
    (**(code **)(*local_1b0 + 0x20))();
  }
  else if (local_1b0 != (long *)0x0) {
    (**(code **)(*local_1b0 + 0x28))();
  }
  if (local_180 == local_160) {
    (**(code **)(*local_160 + 8))();
  }
  else if (local_160 != (uint **)0x0) {
    (**(code **)(*local_160 + 10))();
  }
  if (alStack_130 == local_110) {
    pcVar19 = *(code **)(*local_110 + 0x20);
LAB_0097dc48:
    (*pcVar19)();
  }
  else if (local_110 != (long *)0x0) {
    pcVar19 = *(code **)(*local_110 + 0x28);
    goto LAB_0097dc48;
  }
                    /* try { // try from 0097dc50 to 0097dca3 has its CatchHandler @ 0097e36c */
  uVar13 = FUN_016deb68(*(undefined8 *)(param_2 + 800));
  plVar17 = *(long **)(param_2 + 0x350);
  uVar49 = *(undefined8 *)(param_2 + 800);
  if (plVar17 == (long *)0x0) {
    local_180[0] = (uint *)0x0;
  }
  else if ((long *)(param_2 + 0x330) == plVar17) {
    local_180[0] = &local_1a0;
    (**(code **)(*plVar17 + 0x18))(plVar17,&local_1a0);
  }
  else {
    local_180[0] = (uint *)(**(code **)(*plVar17 + 0x10))();
  }
  FUN_0091f62c(&local_150,uVar13,uVar49,&local_1a0);
  if (&local_1a0 == local_180[0]) {
    pcVar19 = *(code **)(*(long *)local_180[0] + 0x20);
LAB_0097dce4:
    (*pcVar19)();
  }
  else if (local_180[0] != (uint *)0x0) {
    pcVar19 = *(code **)(*(long *)local_180[0] + 0x28);
    goto LAB_0097dce4;
  }
  local_1a0 = local_150;
  uStack_19c = uStack_14c;
  local_198 = (uint)local_148;
  local_190 = local_140;
  if (local_110 == (long *)0x0) {
    local_160 = (uint **)0x0;
  }
  else if (alStack_130 == local_110) {
    local_160 = local_180;
    (**(code **)(*local_110 + 0x18))();
  }
  else {
                    /* try { // try from 0097dd20 to 0097dd4b has its CatchHandler @ 0097e34c */
    local_160 = (uint **)(**(code **)(*local_110 + 0x10))();
  }
  ppvVar45 = local_140;
  uVar13 = *(undefined4 *)((long)local_140 + 0x34);
  if (local_110 == (long *)0x0) {
    local_c0 = (long *)0x0;
  }
  else if (alStack_130 == local_110) {
    local_c0 = &local_e0;
    (**(code **)(*local_110 + 0x18))(local_110,&local_e0);
  }
  else {
                    /* try { // try from 0097dd7c to 0097ddab has its CatchHandler @ 0097e348 */
    local_c0 = (long *)(**(code **)(*local_110 + 0x10))();
  }
  FUN_0091f62c(&local_1f0,uVar13,ppvVar45,&local_e0);
  if (&local_e0 == local_c0) {
    pcVar19 = *(code **)(*local_c0 + 0x20);
LAB_0097dde8:
    (*pcVar19)();
  }
  else if (local_c0 != (long *)0x0) {
    pcVar19 = *(code **)(*local_c0 + 0x28);
    goto LAB_0097dde8;
  }
  puVar9 = PTR_DAT_01999798;
  puVar48 = PTR_DAT_01999790;
  if (local_1a0 != (uint)local_1f0) {
LAB_0097de60:
    local_e0 = (undefined *)CONCAT44(local_198,uStack_19c);
                    /* try { // try from 0097de70 to 0097de7b has its CatchHandler @ 0097e400 */
    iVar12 = (**(code **)(*plVar3 + 0x38))(plVar3,&local_e0);
    if ((*(int *)(*(long *)(param_2 + 0x360) + (long)iVar12 * 0xc0 + 0x90) == 1) &&
       (uStack_278 != 0)) {
      uVar31 = (ulong)(int)local_e0;
      uVar49 = CONCAT17(POPCOUNT((char)(uStack_278 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uStack_278 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uStack_278 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uStack_278 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uStack_278 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uStack_278 >>
                                                                                    0x10)),
                                                                     CONCAT11(POPCOUNT((char)(
                                                  uStack_278 >> 8)),POPCOUNT((char)uStack_278)))))))
                       );
      uVar52 = NEON_uaddlv(uVar49,1);
      uVar29 = CONCAT62((int6)((ulong)uVar49 >> 0x10),uVar52) & 0xffffffff;
      if (uVar29 < 2) {
        uVar25 = uStack_278 - 1 & uVar31;
      }
      else {
        uVar25 = uVar31;
        if (uStack_278 <= uVar31) {
          uVar25 = 0;
          if (uStack_278 != 0) {
            uVar25 = uVar31 / uStack_278;
          }
          uVar25 = uVar31 - uVar25 * uStack_278;
        }
      }
      if ((*(long **)(local_280 + uVar25 * 8) != (long *)0x0) &&
         (plVar17 = (long *)**(long **)(local_280 + uVar25 * 8), plVar17 != (long *)0x0)) {
        if (uVar29 < 2) {
          do {
            if (plVar17[1] == uVar31) {
              if (((int)plVar17[2] == (int)local_e0) &&
                 (*(int *)((long)plVar17 + 0x14) == local_e0._4_4_)) goto LAB_0097df84;
            }
            else if ((plVar17[1] & uStack_278 - 1) != uVar25) break;
            plVar17 = (long *)*plVar17;
          } while (plVar17 != (long *)0x0);
        }
        else {
          do {
            uVar29 = plVar17[1];
            if (uVar29 == uVar31) {
              if (((int)plVar17[2] == (int)local_e0) &&
                 (*(int *)((long)plVar17 + 0x14) == local_e0._4_4_)) goto LAB_0097df84;
            }
            else {
              if (uStack_278 <= uVar29) {
                uVar35 = 0;
                if (uStack_278 != 0) {
                  uVar35 = uVar29 / uStack_278;
                }
                uVar29 = uVar29 - uVar35 * uStack_278;
              }
              if (uVar29 != uVar25) break;
            }
            plVar17 = (long *)*plVar17;
          } while (plVar17 != (long *)0x0);
        }
      }
    }
    goto LAB_0097dfcc;
  }
LAB_0097ddfc:
  if (alStack_1d0 == local_1b0) {
    (**(code **)(*local_1b0 + 0x20))();
  }
  else if (local_1b0 != (long *)0x0) {
    (**(code **)(*local_1b0 + 0x28))();
  }
  if (local_180 == local_160) {
    pcVar19 = *(code **)(*local_160 + 8);
LAB_0097e1fc:
    (*pcVar19)();
  }
  else if (local_160 != (uint **)0x0) {
    pcVar19 = *(code **)(*local_160 + 10);
    goto LAB_0097e1fc;
  }
  if (alStack_130 == local_110) {
    pcVar19 = *(code **)(*local_110 + 0x20);
LAB_0097e22c:
    (*pcVar19)();
    puVar48 = local_280;
    puVar47 = local_270;
  }
  else {
    puVar48 = local_280;
    puVar47 = local_270;
    if (local_110 != (long *)0x0) {
      pcVar19 = *(code **)(*local_110 + 0x28);
      goto LAB_0097e22c;
    }
  }
  while (puVar47 != (undefined8 *)0x0) {
    pvVar40 = (void *)*puVar47;
    local_280 = puVar48;
    free(puVar47);
    puVar48 = local_280;
    puVar47 = (undefined8 *)pvVar40;
  }
  local_280 = (undefined *)0x0;
  if (puVar48 != (undefined *)0x0) {
    free(puVar48);
  }
  if (local_250 != (void *)0x0) {
    local_248 = local_250;
    free(local_250);
  }
LAB_0097e268:
  if (*(long *)(lVar8 + 0x28) != local_a8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
LAB_0097df84:
  local_288 = CONCAT44(local_288._4_4_,(int)plVar17[3]);
                    /* try { // try from 0097df94 to 0097df9f has its CatchHandler @ 0097e344 */
  iVar12 = (**(code **)(*plVar3 + 0x38))(plVar3,&local_e0);
  lVar26 = *(long *)(param_2 + 0x360);
  if (((*puVar48 & 1) == 0) && (iVar15 = FUN_0192134c(puVar48), iVar15 != 0)) {
    *(undefined4 *)puVar9 = 0xffffffff;
    FUN_01921464(puVar48);
  }
  piVar39 = (int *)(lVar26 + (long)iVar12 * 0xc0 + 0x40);
  iVar12 = *piVar39;
  if (*piVar39 != *(int *)puVar9) {
LAB_0097e058:
    local_290[0] = iVar12;
                    /* try { // try from 0097e064 to 0097e06f has its CatchHandler @ 0097e3d4 */
    iVar12 = (**(code **)(*(long *)(param_2 + 0x380) + 0x38))((long *)(param_2 + 0x380),local_290);
    if (uStack_278 != 0) {
      uVar49 = CONCAT17(POPCOUNT((char)(uStack_278 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uStack_278 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uStack_278 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uStack_278 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uStack_278 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uStack_278 >>
                                                                                    0x10)),
                                                                     CONCAT11(POPCOUNT((char)(
                                                  uStack_278 >> 8)),POPCOUNT((char)uStack_278)))))))
                       );
      lVar26 = *(long *)(param_2 + 0x3d8) + (long)iVar12 * 0x40;
      iVar12 = *(int *)(lVar26 + 0x30);
      uVar31 = (ulong)iVar12;
      uVar52 = NEON_uaddlv(uVar49,1);
      uVar29 = CONCAT62((int6)((ulong)uVar49 >> 0x10),uVar52) & 0xffffffff;
      if (uVar29 < 2) {
        uVar25 = uStack_278 - 1 & uVar31;
      }
      else {
        uVar25 = uVar31;
        if (uStack_278 <= uVar31) {
          uVar25 = 0;
          if (uStack_278 != 0) {
            uVar25 = uVar31 / uStack_278;
          }
          uVar25 = uVar31 - uVar25 * uStack_278;
        }
      }
      if ((*(long **)(local_280 + uVar25 * 8) != (long *)0x0) &&
         (plVar17 = (long *)**(long **)(local_280 + uVar25 * 8), plVar17 != (long *)0x0)) {
        iVar15 = *(int *)(lVar26 + 0x34);
        if (uVar29 < 2) {
          do {
            if (plVar17[1] == uVar31) {
              if (((int)plVar17[2] == iVar12) && (*(int *)((long)plVar17 + 0x14) == iVar15))
              goto LAB_0097e16c;
            }
            else if ((plVar17[1] & uStack_278 - 1) != uVar25) break;
            plVar17 = (long *)*plVar17;
          } while (plVar17 != (long *)0x0);
        }
        else {
          do {
            uVar29 = plVar17[1];
            if (uVar29 == uVar31) {
              if (((int)plVar17[2] == iVar12) && (*(int *)((long)plVar17 + 0x14) == iVar15))
              goto LAB_0097e16c;
            }
            else {
              if (uStack_278 <= uVar29) {
                uVar35 = 0;
                if (uStack_278 != 0) {
                  uVar35 = uVar29 / uStack_278;
                }
                uVar29 = uVar29 - uVar35 * uStack_278;
              }
              if (uVar29 != uVar25) break;
            }
            plVar17 = (long *)*plVar17;
          } while (plVar17 != (long *)0x0);
        }
      }
    }
    goto LAB_0097e03c;
  }
LAB_0097dfcc:
                    /* try { // try from 0097dfd8 to 0097e01b has its CatchHandler @ 0097e40c */
  local_1a0 = FUN_016debec(local_190,local_1a0);
  if (local_1a0 < *(uint *)((long)local_190 + 0x34)) {
    local_288 = CONCAT44(local_288._4_4_,local_1a0);
    if (local_160 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0097e2c0 to 0097e2c3 has its CatchHandler @ 0097e3e8 */
      FUN_0069f780();
    }
    (**(code **)(*local_160 + 0xc))(&local_e0,local_160,&local_288);
    uStack_19c = SUB84(local_e0,0);
    local_198 = (uint)((ulong)local_e0 >> 0x20);
  }
  if (local_1a0 == (uint)local_1f0) goto LAB_0097ddfc;
  goto LAB_0097de60;
LAB_0097e16c:
  local_294 = (int)plVar17[3];
  if ((int)local_288 <= local_294) {
    piVar36 = *(int **)(param_1 + 0x2e);
    if (piVar36 < *(int **)(param_1 + 0x30)) {
      *piVar36 = (int)local_288;
      piVar36[1] = local_294;
      *(int **)(param_1 + 0x2e) = piVar36 + 2;
    }
    else {
                    /* try { // try from 0097e190 to 0097e19f has its CatchHandler @ 0097e33c */
      FUN_0099038c(param_1 + 0x2c,&local_288,&local_294);
    }
  }
LAB_0097e03c:
  piVar39 = (int *)(*(long *)(param_2 + 0x3c0) + (long)*piVar39 * 4);
  iVar12 = *piVar39;
  if (*piVar39 == *(int *)puVar9) goto LAB_0097dfcc;
  goto LAB_0097e058;
}


// ==== 0097e688  FUN_0097e688  size=524

void FUN_0097e688(long *param_1,ulong param_2)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 uVar7;
  void *__ptr;
  void *pvVar8;
  void *pvVar9;
  void *pvVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  __ptr = (void *)*param_1;
  if ((ulong)((param_1[2] - (long)__ptr >> 4) * -0x71c71c71c71c71c7) < param_2) {
    if (0x1c71c71c71c71c7 < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    pvVar8 = (void *)param_1[1];
    lVar4 = FUN_0068b3fc(param_2 * 0x90);
    lVar1 = lVar4 + ((long)pvVar8 - (long)__ptr);
    lVar4 = lVar4 + param_2 * 0x90;
    pvVar10 = pvVar8;
    lVar11 = lVar1;
    if ((long)pvVar8 - (long)__ptr == 0) {
      *param_1 = lVar1;
      param_1[1] = lVar1;
      param_1[2] = lVar4;
    }
    else {
      do {
        uVar7 = *(undefined8 *)((long)pvVar10 + -0x90);
        *(undefined8 *)(lVar11 + -0x88) = *(undefined8 *)((long)pvVar10 + -0x88);
        *(undefined8 *)(lVar11 + -0x90) = uVar7;
        uVar13 = *(undefined8 *)((long)pvVar10 + -0x80);
        uVar12 = *(undefined8 *)((long)pvVar10 + -0x68);
        uVar7 = *(undefined8 *)((long)pvVar10 + -0x70);
        *(undefined8 *)(lVar11 + -0x78) = *(undefined8 *)((long)pvVar10 + -0x78);
        *(undefined8 *)(lVar11 + -0x80) = uVar13;
        *(undefined8 *)(lVar11 + -0x68) = uVar12;
        *(undefined8 *)(lVar11 + -0x70) = uVar7;
        uVar13 = *(undefined8 *)((long)pvVar10 + -0x58);
        uVar12 = *(undefined8 *)((long)pvVar10 + -0x60);
        uVar7 = *(undefined8 *)((long)pvVar10 + -0x50);
        *(undefined8 *)(lVar11 + -0x40) = 0;
        *(undefined8 *)(lVar11 + -0x38) = 0;
        *(undefined8 *)(lVar11 + -0x30) = 0;
        *(undefined8 *)(lVar11 + -0x58) = uVar13;
        *(undefined8 *)(lVar11 + -0x60) = uVar12;
        *(undefined8 *)(lVar11 + -0x50) = uVar7;
        lVar6 = *(long *)((long)pvVar10 + -0x38) - *(long *)((long)pvVar10 + -0x40);
        if (lVar6 != 0) {
          if (lVar6 < 0) {
                    /* try { // try from 0097e880 to 0097e887 has its CatchHandler @ 0097e898 */
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8((undefined8 *)(lVar11 + -0x40));
          }
                    /* try { // try from 0097e7a8 to 0097e7af has its CatchHandler @ 0097e894 */
          puVar5 = (undefined8 *)FUN_0068b3fc(lVar6);
          *(undefined8 **)(lVar11 + -0x40) = puVar5;
          *(undefined8 **)(lVar11 + -0x38) = puVar5;
          *(undefined8 **)(lVar11 + -0x30) = puVar5 + (lVar6 >> 6) * 8;
          puVar3 = *(undefined8 **)((long)pvVar10 + -0x38);
          for (puVar2 = *(undefined8 **)((long)pvVar10 + -0x40); puVar2 != puVar3;
              puVar2 = puVar2 + 8) {
            uVar13 = *puVar2;
            uVar12 = puVar2[3];
            uVar7 = puVar2[2];
            puVar5[1] = puVar2[1];
            *puVar5 = uVar13;
            puVar5[3] = uVar12;
            puVar5[2] = uVar7;
            uVar12 = puVar2[5];
            uVar7 = puVar2[4];
            puVar5[6] = puVar2[6];
            puVar5[5] = uVar12;
            puVar5[4] = uVar7;
            puVar5 = puVar5 + 8;
          }
          *(undefined8 **)(lVar11 + -0x38) = puVar5;
        }
        uVar12 = *(undefined8 *)((long)pvVar10 + -0x20);
        uVar7 = *(undefined8 *)((long)pvVar10 + -0x28);
        uVar13 = *(undefined8 *)((long)pvVar10 + -0x1c);
        pvVar9 = (void *)((long)pvVar10 + -0x90);
        lVar6 = lVar11 + -0x90;
        *(undefined8 *)(lVar11 + -0x14) = *(undefined8 *)((long)pvVar10 + -0x14);
        *(undefined8 *)(lVar11 + -0x1c) = uVar13;
        *(undefined8 *)(lVar11 + -0x20) = uVar12;
        *(undefined8 *)(lVar11 + -0x28) = uVar7;
        pvVar10 = pvVar9;
        lVar11 = lVar6;
      } while (pvVar9 != __ptr);
      *param_1 = lVar6;
      param_1[1] = lVar1;
      param_1[2] = lVar4;
      while (pvVar10 = pvVar8, pvVar10 != __ptr) {
        pvVar9 = *(void **)((long)pvVar10 + -0x40);
        pvVar8 = (void *)((long)pvVar10 + -0x90);
        if (pvVar9 != (void *)0x0) {
          *(void **)((long)pvVar10 + -0x38) = pvVar9;
          free(pvVar9);
        }
      }
    }
    if (__ptr != (void *)0x0) {
      free(__ptr);
      return;
    }
  }
  return;
}


// ==== 0097e8f8  FUN_0097e8f8  size=320

void FUN_0097e8f8(double *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  float *pfVar4;
  double dVar5;
  undefined1 auStack_28 [8];
  
  param_1[6] = NAN;
  param_1[1] = NAN;
  *param_1 = NAN;
  param_1[3] = NAN;
  param_1[2] = NAN;
  param_1[5] = NAN;
  param_1[4] = NAN;
  lVar1 = *param_2;
  lVar2 = param_2[1];
  if (lVar1 != lVar2) {
    uVar3 = FUN_016ec6a0();
    if ((uVar3 & 1) == 0) {
      FUN_018f4588(lVar1,lVar2,auStack_28);
    }
    else {
      FUN_00753ce4(lVar1,lVar2);
    }
    *param_1 = (double)*(float *)*param_2;
    param_1[1] = (double)*(float *)(param_2[1] + -4);
    dVar5 = (double)(ulong)(param_2[1] - *param_2 >> 2) + -1.0;
    param_1[2] = (double)*(float *)(*param_2 + (long)(dVar5 * DAT_00418a40) * 4);
    param_1[3] = (double)*(float *)(*param_2 + (long)(dVar5 * 0.5) * 4);
    param_1[4] = (double)*(float *)(*param_2 + (long)(dVar5 * 0.95) * 4);
    dVar5 = 0.0;
    for (pfVar4 = (float *)*param_2; pfVar4 != (float *)param_2[1]; pfVar4 = pfVar4 + 1) {
      dVar5 = dVar5 + (double)*pfVar4;
    }
    param_1[5] = dVar5;
    param_1[6] = dVar5 / (double)(ulong)(param_2[1] - *param_2 >> 2);
  }
  return;
}


// ==== 0097ea38  FUN_0097ea38  size=196

void FUN_0097ea38(long param_1)

{
  void *pvVar1;
  void *__ptr;
  void *pvVar2;
  void *pvVar3;
  
  pvVar1 = *(void **)(param_1 + 0xb0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0xb8) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x98);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0xa0) = pvVar1;
    free(pvVar1);
  }
  if (*(char *)(param_1 + 0x88) != '\0') {
    *(undefined1 *)(param_1 + 0x88) = 0;
  }
  pvVar1 = *(void **)(param_1 + 0x58);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x60) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x40);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x48) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x28);
  if (pvVar1 != (void *)0x0) {
    pvVar2 = *(void **)(param_1 + 0x30);
    if (*(void **)(param_1 + 0x30) == pvVar1) {
      *(void **)(param_1 + 0x30) = pvVar1;
      free(pvVar1);
      return;
    }
    do {
      __ptr = *(void **)((long)pvVar2 + -0x40);
      pvVar3 = (void *)((long)pvVar2 + -0x90);
      if (__ptr != (void *)0x0) {
        *(void **)((long)pvVar2 + -0x38) = __ptr;
        free(__ptr);
      }
      pvVar2 = pvVar3;
    } while (pvVar1 != pvVar3);
    *(void **)(param_1 + 0x30) = pvVar1;
    free(*(void **)(param_1 + 0x28));
    return;
  }
  return;
}


// ==== 0097eafc  FUN_0097eafc  size=968

undefined4 FUN_0097eafc(long *param_1,int *param_2)

{
  long lVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  ulong uVar5;
  long *plVar6;
  code *pcVar7;
  long lVar8;
  uint local_184;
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
  long local_90 [4];
  long *local_70;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uVar5 = (**(code **)(param_1[0x3c] + 0x30))(param_1 + 0x3c);
  uVar2 = (uint)uVar5;
  if (((((int)uVar2 < 0) || (*(uint *)((long)param_1 + 0x21c) <= uVar2)) ||
      ((*(ulong *)(param_1[0x40] + (ulong)(uVar2 >> 6) * 8) >> (uVar5 & 0x3f) & 1) == 0)) ||
     (*(int *)(param_1[0x44] + (long)*param_2 * 4) != param_2[1])) {
    if (*(long *)(lVar1 + 0x28) == local_58) {
      return 0;
    }
    goto LAB_0097eec0;
  }
  uVar3 = FUN_016deb68(param_1[0xc]);
  plVar6 = (long *)param_1[0x12];
  lVar8 = param_1[0xc];
  if (plVar6 == (long *)0x0) {
    local_110[0] = (uint *)0x0;
  }
  else if (param_1 + 0xe == plVar6) {
    local_110[0] = &local_130;
    (**(code **)(*plVar6 + 0x18))(plVar6,&local_130);
  }
  else {
    local_110[0] = (uint *)(**(code **)(*plVar6 + 0x10))(plVar6);
  }
  FUN_007da144(local_e0,uVar3,lVar8,&local_130);
  if (&local_130 == local_110[0]) {
    pcVar7 = *(code **)(*(long *)local_110[0] + 0x20);
LAB_0097ec44:
    (*pcVar7)();
  }
  else if (local_110[0] != (uint *)0x0) {
    pcVar7 = *(code **)(*(long *)local_110[0] + 0x28);
    goto LAB_0097ec44;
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
                    /* try { // try from 0097ec80 to 0097ecab has its CatchHandler @ 0097eec8 */
    local_f0 = (uint **)(**(code **)(*local_a0 + 0x10))();
  }
  uVar3 = *(undefined4 *)(local_d0 + 0x34);
  if (local_a0 == (long *)0x0) {
    local_70 = (long *)0x0;
  }
  else if (alStack_c0 == local_a0) {
    local_70 = local_90;
    (**(code **)(*local_a0 + 0x18))(local_a0,local_90);
  }
  else {
                    /* try { // try from 0097ecd4 to 0097ecff has its CatchHandler @ 0097eec4 */
    local_70 = (long *)(**(code **)(*local_a0 + 0x10))();
  }
  FUN_007da144(local_180,uVar3,local_d0,local_90);
  if (local_90 == local_70) {
    pcVar7 = *(code **)(*local_70 + 0x20);
LAB_0097ed3c:
    (*pcVar7)();
  }
  else if (local_70 != (long *)0x0) {
    pcVar7 = *(code **)(*local_70 + 0x28);
    goto LAB_0097ed3c;
  }
  if (local_130 != local_180[0]) {
    do {
      local_90[0] = CONCAT44(local_128,uStack_12c);
                    /* try { // try from 0097eda8 to 0097edb3 has its CatchHandler @ 0097eed0 */
      iVar4 = (**(code **)(*param_1 + 0x30))(param_1,local_90);
      if ((*(int *)(param_1[0x14] + (long)iVar4 * 0xd0 + 0x80) == *param_2) &&
         (*(int *)(param_1[0x14] + (long)iVar4 * 0xd0 + 0x84) == param_2[1])) {
        uVar3 = 1;
        goto LAB_0097ed54;
      }
                    /* try { // try from 0097edf0 to 0097ee2b has its CatchHandler @ 0097eed4 */
      local_130 = FUN_016debec(local_120,local_130);
      if (local_130 < *(uint *)(local_120 + 0x34)) {
        local_184 = local_130;
        if (local_f0 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0097eebc to 0097eebf has its CatchHandler @ 0097eecc */
          FUN_0069f780();
        }
        (**(code **)(*local_f0 + 0xc))(local_90,local_f0,&local_184);
        uStack_12c = (undefined4)local_90[0];
        local_128 = (undefined4)((ulong)local_90[0] >> 0x20);
      }
    } while (local_130 != local_180[0]);
  }
  uVar3 = 0;
LAB_0097ed54:
  if (alStack_160 == local_140) {
    pcVar7 = *(code **)(*local_140 + 0x20);
LAB_0097ee38:
    (*pcVar7)();
  }
  else if (local_140 != (long *)0x0) {
    pcVar7 = *(code **)(*local_140 + 0x28);
    goto LAB_0097ee38;
  }
  if (local_110 == local_f0) {
    pcVar7 = *(code **)(*local_f0 + 8);
LAB_0097ee68:
    (*pcVar7)();
  }
  else if (local_f0 != (uint **)0x0) {
    pcVar7 = *(code **)(*local_f0 + 10);
    goto LAB_0097ee68;
  }
  if (alStack_c0 == local_a0) {
    pcVar7 = *(code **)(*local_a0 + 0x20);
LAB_0097ee98:
    (*pcVar7)();
  }
  else if (local_a0 != (long *)0x0) {
    pcVar7 = *(code **)(*local_a0 + 0x28);
    goto LAB_0097ee98;
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return uVar3;
  }
LAB_0097eec0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0097ef70  FUN_0097ef70  size=872

int FUN_0097ef70(long param_1,int *param_2,int param_3)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  undefined *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  undefined8 *puVar10;
  long lVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  uint local_80 [2];
  int local_78 [2];
  undefined8 local_70;
  int local_68 [2];
  
  iVar5 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x30))(param_1 + 0x1e0);
  piVar13 = (int *)PTR_DAT_0199a4c0;
  piVar14 = (int *)(*(long *)(param_1 + 0x290) + (long)iVar5 * 0x150 + 0xac);
  if (((*PTR_DAT_0199a4b8 & 1) == 0) && (iVar5 = FUN_0192134c(PTR_DAT_0199a4b8), iVar5 != 0)) {
    *piVar13 = 0xffffffff;
    FUN_01921464(PTR_DAT_0199a4b8);
  }
  puVar4 = PTR_DAT_0199ad30;
  local_78[0] = *piVar14;
  if (local_78[0] == *piVar13) {
    iVar5 = 0;
  }
  else {
    iVar5 = 0;
    plVar1 = (long *)(param_1 + 0x5f0);
    plVar2 = (long *)(param_1 + 0x6f0);
    plVar3 = (long *)(param_1 + 0x3f0);
    do {
      uVar9 = (**(code **)(*(long *)(param_1 + 0x680) + 0x38))((long *)(param_1 + 0x680),local_78);
      local_80[0] = local_80[0] & 0x80000000 |
                    *(uint *)(*(long *)(param_1 + 0x6d8) +
                             (-(uVar9 >> 0x1f & 1) & 0xfffffff800000000 | (uVar9 & 0xffffffff) << 3)
                             ) & 0x7fffffff;
      iVar6 = (**(code **)(*plVar1 + 0x38))(plVar1,local_80);
      lVar11 = *(long *)(param_1 + 0x668);
      if (((*PTR_DAT_0199ad28 & 1) == 0) && (iVar8 = FUN_0192134c(PTR_DAT_0199ad28), iVar8 != 0)) {
        *(undefined4 *)puVar4 = 0xffffffff;
        FUN_01921464(PTR_DAT_0199ad28);
      }
      piVar12 = (int *)(lVar11 + (long)iVar6 * 0xb0 + 0x90);
      iVar6 = *piVar12;
      if (iVar6 == *(int *)puVar4) {
        iVar6 = 0;
      }
      else {
        iVar8 = 0;
        do {
          local_68[0] = iVar6;
          iVar6 = (**(code **)(*(long *)(param_1 + 0x6f0) + 0x38))(plVar2,local_68);
          lVar11 = *(long *)(param_1 + 0x790);
          piVar13 = (int *)(lVar11 + (long)iVar6 * 0x40 + 0x34);
          uVar9 = (**(code **)(*(long *)(param_1 + 0x3f0) + 0x30))(plVar3,piVar13);
          uVar7 = (uint)uVar9;
          if (((((int)uVar7 < 0) || (*(uint *)(param_1 + 0x42c) <= uVar7)) ||
              ((*(ulong *)(*(long *)(param_1 + 0x410) + (ulong)(uVar7 >> 6) * 8) >> (uVar9 & 0x3f) &
               1) == 0)) ||
             (*(int *)(*(long *)(param_1 + 0x430) + (long)*piVar13 * 4) !=
              *(int *)(lVar11 + (long)iVar6 * 0x40 + 0x38))) {
            iVar6 = (**(code **)(*plVar1 + 0x38))(plVar1,local_80);
            puVar10 = (undefined8 *)(*(long *)(param_1 + 0x668) + (long)iVar6 * 0xb0 + 0x84);
          }
          else {
            iVar6 = (**(code **)(*plVar2 + 0x38))(plVar2,local_68);
            iVar6 = (**(code **)(*plVar3 + 0x30))
                              (plVar3,*(long *)(param_1 + 0x790) + (long)iVar6 * 0x40 + 0x34);
            puVar10 = (undefined8 *)(*(long *)(param_1 + 0x460) + (long)iVar6 * 0x120 + 0x30);
          }
          local_70 = *puVar10;
          uVar9 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x30))(param_1 + 0x1e0,&local_70);
          uVar7 = (uint)uVar9;
          piVar13 = (int *)PTR_DAT_0199a4c0;
          if (((-1 < (int)uVar7) && (uVar7 < *(uint *)(param_1 + 0x21c))) &&
             ((*(ulong *)(*(long *)(param_1 + 0x200) + (ulong)(uVar7 >> 6) * 8) >> (uVar9 & 0x3f) &
              1) != 0)) {
            iVar6 = *(int *)(*(long *)(param_1 + 0x220) + (long)(int)local_70 * 4);
            if (((iVar6 == local_70._4_4_) && (((int)local_70 != *param_2 || (iVar6 != param_2[1])))
                ) && (iVar8 = iVar8 + 1, param_3 <= iVar8)) {
              iVar6 = 1;
              goto LAB_0097f030;
            }
          }
          piVar12 = (int *)(*(long *)(param_1 + 0x730) + (long)*piVar12 * 4);
          iVar6 = *piVar12;
        } while (iVar6 != *(int *)puVar4);
        iVar6 = 0;
      }
LAB_0097f030:
      piVar14 = (int *)(*(long *)(param_1 + 0x6c0) + (long)*piVar14 * 4);
      local_78[0] = *piVar14;
      iVar5 = iVar6 + iVar5;
    } while (local_78[0] != *piVar13);
  }
  return iVar5;
}


// ==== 0097f2d8  FUN_0097f2d8  size=248

void FUN_0097f2d8(long param_1,undefined8 param_2,int param_3,int param_4)

{
  undefined ***pppuVar1;
  undefined ***pppuVar2;
  int iVar3;
  long lVar4;
  code *pcVar5;
  undefined8 local_90;
  int local_84;
  undefined8 local_80;
  int local_78;
  int iStack_74;
  undefined **local_70;
  int *piStack_68;
  long local_60;
  undefined ***local_50;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  local_80 = 0xffffffffffffffff;
  local_78 = param_4;
  iStack_74 = param_3;
  FUN_00cba09c(param_1,param_2,&local_80);
  piStack_68 = &local_84;
  local_84 = 0;
  local_70 = &PTR_FUN_0193aa10;
  local_90 = local_80;
                    /* try { // try from 0097f33c to 0097f34b has its CatchHandler @ 0097f3d0 */
  local_60 = param_1;
  local_50 = &local_70;
  FUN_00cbfcf4(param_1,&local_90,&local_70);
  if (&local_70 == local_50) {
    pcVar5 = (code *)(*local_50)[4];
  }
  else {
    if (local_50 == (undefined ***)0x0) goto LAB_0097f374;
    pcVar5 = (code *)(*local_50)[5];
  }
  (*pcVar5)();
LAB_0097f374:
  iVar3 = 0;
  if ((long)local_84 != 0) {
    iVar3 = (int)((ulong)(*(uint *)(param_1 + 0x21c) >> 2) / (ulong)(long)local_84);
  }
  pppuVar1 = (undefined ***)&local_78;
  if (iVar3 <= param_4) {
    pppuVar1 = &local_70;
  }
  local_70 = (undefined **)CONCAT44(local_70._4_4_,iVar3);
  pppuVar2 = (undefined ***)&iStack_74;
  if (param_3 <= iVar3) {
    pppuVar2 = pppuVar1;
  }
  if (*(long *)(lVar4 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(*(int *)pppuVar2);
}


// ==== 0097f408  FUN_0097f408  size=2236

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0097f408(undefined8 *param_1,long param_2,int *param_3)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  int *piVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  int iVar8;
  bool bVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  undefined8 *puVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  ulong uVar21;
  long lVar22;
  undefined8 *puVar23;
  undefined8 *puVar24;
  undefined8 *puVar25;
  int *piVar26;
  int local_88;
  int iStack_84;
  undefined8 local_80;
  undefined8 *local_78;
  undefined8 *local_70;
  undefined8 local_68;
  
  plVar1 = (long *)(param_2 + 0x1e0);
  uVar14 = (**(code **)(*(long *)(param_2 + 0x1e0) + 0x30))(plVar1);
  uVar11 = (uint)uVar14;
  if (((-1 < (int)uVar11) && (uVar11 < *(uint *)(param_2 + 0x21c))) &&
     ((*(ulong *)(*(long *)(param_2 + 0x200) + (ulong)(uVar11 >> 6) * 8) >> (uVar14 & 0x3f) & 1) !=
      0)) {
    iVar12 = *(int *)(*(long *)(param_2 + 0x220) + (long)*param_3 * 4);
    if (iVar12 == param_3[1]) {
      local_80 = (undefined8 *)CONCAT44(iVar12,*param_3);
      plVar2 = (long *)(param_2 + 0x1e0);
      iVar12 = (**(code **)(*(long *)(param_2 + 0x1e0) + 0x38))(plVar2,&local_80);
      local_68 = *(undefined8 *)(*(long *)(param_2 + 0x290) + (long)iVar12 * 0x150 + 0x70);
      local_80 = (undefined8 *)0x0;
      local_78 = (undefined8 *)0x0;
      local_70 = (undefined8 *)0x0;
                    /* try { // try from 0097f4cc to 0097f4d7 has its CatchHandler @ 0097fcd0 */
      iVar12 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(param_2 + 0x2b0,&local_68);
      piVar26 = (int *)(*(long *)(param_2 + 0x360) + (long)iVar12 * 0xc0 + 0x9c);
      if (((*PTR_DAT_0199ab28 & 1) == 0) && (iVar12 = FUN_0192134c(PTR_DAT_0199ab28), iVar12 != 0))
      {
        *(undefined8 *)PTR_DAT_0199ab30 = 0xffffffffffffffff;
        FUN_01921464(PTR_DAT_0199ab28);
      }
      lVar15 = _UNK_00414578;
      lVar16 = _DAT_00414570;
      plVar3 = (long *)(param_2 + 0x478);
LAB_0097f520:
      if ((*piVar26 != *(int *)PTR_DAT_0199ab30) || (piVar26[1] != *(int *)(PTR_DAT_0199ab30 + 4)))
      {
                    /* try { // try from 0097f550 to 0097f55b has its CatchHandler @ 0097fce0 */
        local_88 = *piVar26;
        iStack_84 = piVar26[1];
        iVar12 = (**(code **)(*plVar2 + 0x30))(plVar2,&local_88);
        if (*(int *)(*(long *)(param_2 + 0x290) + (long)iVar12 * 0x150 + 0x11c) != -1) {
                    /* try { // try from 0097f57c to 0097f5d7 has its CatchHandler @ 0097fce4 */
          iVar12 = (**(code **)(*plVar2 + 0x30))(plVar2,&local_88);
          iVar13 = (**(code **)(*plVar3 + 0x30))
                             (plVar3,*(long *)(param_2 + 0x290) + (long)iVar12 * 0x150 + 0x11c);
          lVar22 = *(long *)(param_2 + 0x4b8);
          piVar4 = (int *)(lVar22 + (long)iVar13 * 400 + 0x30);
          uVar14 = (**(code **)(*plVar1 + 0x30))(plVar1,piVar4);
          iVar10 = iStack_84;
          iVar12 = local_88;
          uVar11 = (uint)uVar14;
          if (((((int)uVar11 < 0) || (*(uint *)(param_2 + 0x21c) <= uVar11)) ||
              ((*(ulong *)(*(long *)(param_2 + 0x200) + (ulong)(uVar11 >> 6) * 8) >> (uVar14 & 0x3f)
               & 1) == 0)) ||
             (*(int *)(*(long *)(param_2 + 0x220) + (long)*piVar4 * 4) !=
              *(int *)(lVar22 + (long)iVar13 * 400 + 0x34))) goto LAB_0097f6d8;
                    /* try { // try from 0097f62c to 0097f65b has its CatchHandler @ 0097fcd8 */
          iVar13 = (**(code **)(*plVar2 + 0x30))(plVar2,&local_88);
          iVar13 = (**(code **)(*plVar3 + 0x30))
                             (plVar3,*(long *)(param_2 + 0x290) + (long)iVar13 * 0x150 + 0x11c);
          lVar22 = *(long *)(param_2 + 0x4b8) + (long)iVar13 * 400;
          iVar13 = *(int *)(lVar22 + 0x30);
          iVar8 = *(int *)(lVar22 + 0x34);
          puVar17 = local_80;
          puVar24 = local_80;
          if (local_80 != local_78) {
            do {
              lVar22 = *(long *)(puVar24[1] + ((ulong)puVar24[4] >> 6 & 0x3fffffffffffff8));
              uVar14 = puVar24[4] & 0x1ff;
              if ((*(int *)(lVar22 + uVar14 * 8) == iVar13) &&
                 (*(int *)(lVar22 + uVar14 * 8 + 4) == iVar8)) {
                bVar9 = false;
                goto joined_r0x0097f6d0;
              }
              puVar24 = puVar24 + 6;
            } while (local_78 != puVar24);
            bVar9 = true;
            puVar24 = local_78;
joined_r0x0097f6d0:
            do {
              if (puVar17 == local_78) goto LAB_0097f7dc;
              lVar22 = puVar17[4];
              lVar19 = puVar17[5];
              lVar18 = puVar17[1];
              uVar14 = (lVar19 + lVar22) - 1;
              lVar20 = *(long *)(lVar18 + (uVar14 >> 6 & 0x3fffffffffffff8));
              uVar14 = uVar14 & 0x1ff;
              if ((*(int *)(lVar20 + uVar14 * 8) == iVar12) &&
                 (*(int *)(lVar20 + uVar14 * 8 + 4) == iVar10)) {
                if (bVar9) {
                  uVar14 = 0;
                  if (puVar17[2] - lVar18 != 0) {
                    uVar14 = (puVar17[2] - lVar18) * 0x40 - 1;
                  }
                  uVar21 = lVar19 + lVar22;
                  if (uVar14 == uVar21) {
                    FUN_00990700(puVar17);
                    lVar18 = puVar17[1];
                    uVar21 = puVar17[4] + puVar17[5];
                  }
                  piVar4 = (int *)(*(long *)(lVar18 + (uVar21 >> 6 & 0x3fffffffffffff8)) +
                                  (uVar21 & 0x1ff) * 8);
                  *piVar4 = iVar13;
                  piVar4[1] = iVar8;
                  puVar17[5] = puVar17[5] + 1;
                  puVar24 = local_78;
                  goto LAB_0097f514;
                }
                plVar5 = (long *)(lVar18 + ((ulong)(lVar22 + lVar19) >> 6 & 0x3fffffffffffff8));
                if (puVar17[2] == lVar18) {
                  lVar22 = 0;
                }
                else {
                  lVar22 = *plVar5 + (lVar22 + lVar19 & 0x1ffU) * 8;
                }
                uVar14 = puVar24[4];
                lVar19 = puVar24[1];
                plVar6 = (long *)(lVar19 + (uVar14 >> 6 & 0x3fffffffffffff8));
                if (puVar24[2] == lVar19) {
                  lVar18 = 0;
                }
                else {
                  lVar18 = *plVar6 + (uVar14 & 0x1ff) * 8;
                }
                plVar7 = (long *)(lVar19 + (puVar24[5] + uVar14 >> 6 & 0x3fffffffffffff8));
                if (puVar24[2] == lVar19) {
                  lVar19 = 0;
                }
                else {
                  lVar19 = *plVar7 + (puVar24[5] + uVar14 & 0x1ff) * 8;
                }
                    /* try { // try from 0097fa64 to 0097fa6f has its CatchHandler @ 0097fcc4 */
                FUN_0097fd28(puVar17,plVar5,lVar22,plVar6,lVar18,plVar7,lVar19,0);
                puVar17 = local_78;
                puVar23 = puVar24;
                puVar25 = puVar24 + 6;
                if (puVar24 + 6 != local_78) goto LAB_0097fa80;
                goto LAB_0097fab0;
              }
              puVar17 = puVar17 + 6;
            } while( true );
          }
          goto LAB_0097f8f0;
        }
LAB_0097f6d8:
        puVar17 = local_80;
        if (local_80 != local_78) {
          do {
            uVar14 = (puVar17[4] + puVar17[5]) - 1;
            lVar22 = *(long *)(puVar17[1] + (uVar14 >> 6 & 0x3fffffffffffff8));
            uVar14 = uVar14 & 0x1ff;
            if ((*(int *)(lVar22 + uVar14 * 8) == local_88) &&
               (*(int *)(lVar22 + uVar14 * 8 + 4) == iStack_84)) goto LAB_0097f50c;
            puVar17 = puVar17 + 6;
          } while (local_78 != puVar17);
LAB_0097f73c:
          if (local_78 < local_70) {
            local_78[3] = 0;
            local_78[2] = 0;
            local_78[5] = 0;
            local_78[4] = 0;
            local_78[1] = 0;
            *local_78 = 0;
            local_78 = local_78 + 6;
          }
          else {
                    /* try { // try from 0097f760 to 0097f797 has its CatchHandler @ 0097fcdc */
            FUN_0099058c(&local_80);
          }
          puVar17 = local_78;
          lVar22 = local_78[-5];
          uVar14 = 0;
          if (local_78[-4] - lVar22 != 0) {
            uVar14 = (local_78[-4] - lVar22) * 0x40 - 1;
          }
          uVar21 = local_78[-1] + local_78[-2];
          if (uVar14 == uVar21) {
            FUN_00990700(local_78 + -6);
            lVar22 = puVar17[-5];
            uVar21 = puVar17[-2] + puVar17[-1];
          }
          *(ulong *)(*(long *)(lVar22 + (uVar21 >> 6 & 0x3fffffffffffff8)) + (uVar21 & 0x1ff) * 8) =
               CONCAT44(iStack_84,local_88);
          goto LAB_0097f7bc;
        }
LAB_0097f50c:
        puVar24 = local_78;
        if (puVar17 == local_78) goto LAB_0097f73c;
        goto LAB_0097f514;
      }
      if ((long)local_78 - (long)local_80 == 0x30) {
        uVar14 = local_80[4];
        lVar16 = local_80[1];
        plVar1 = (long *)(lVar16 + (uVar14 >> 6 & 0x3fffffffffffff8));
        if (local_80[2] == lVar16) {
          lVar15 = 0;
        }
        else {
          lVar15 = *plVar1 + (uVar14 & 0x1ff) * 8;
        }
        plVar2 = (long *)(lVar16 + (local_80[5] + uVar14 >> 6 & 0x3fffffffffffff8));
        if (local_80[2] == lVar16) {
          lVar16 = 0;
        }
        else {
          lVar16 = *plVar2 + (local_80[5] + uVar14 & 0x1ff) * 8;
        }
                    /* try { // try from 0097fc14 to 0097fc17 has its CatchHandler @ 0097fccc */
        FUN_0098055c(param_1,plVar1,lVar15,plVar2,lVar16);
      }
      else if (local_80 == local_78) {
        *param_1 = 0;
        param_1[1] = 0;
        param_1[2] = 0;
      }
      else {
        puVar17 = local_80;
        do {
          uVar14 = puVar17[4];
          lVar16 = puVar17[1];
          uVar21 = (puVar17[5] + uVar14) - 1;
          lVar15 = *(long *)(lVar16 + (uVar21 >> 6 & 0x3fffffffffffff8));
          uVar21 = uVar21 & 0x1ff;
          if ((*(int *)(lVar15 + uVar21 * 8) == *param_3) &&
             (*(int *)(lVar15 + uVar21 * 8 + 4) == param_3[1])) goto LAB_0097fbac;
          puVar17 = puVar17 + 6;
        } while (local_78 != puVar17);
        lVar16 = local_80[1];
        uVar14 = local_80[4];
        puVar17 = local_80;
LAB_0097fbac:
        plVar1 = (long *)(lVar16 + (uVar14 >> 6 & 0x3fffffffffffff8));
        if (puVar17[2] == lVar16) {
          lVar15 = 0;
        }
        else {
          lVar15 = *plVar1 + (uVar14 & 0x1ff) * 8;
        }
        plVar2 = (long *)(lVar16 + (puVar17[5] + uVar14 >> 6 & 0x3fffffffffffff8));
        if (puVar17[2] == lVar16) {
          lVar16 = 0;
        }
        else {
          lVar16 = *plVar2 + (puVar17[5] + uVar14 & 0x1ff) * 8;
        }
                    /* try { // try from 0097fc50 to 0097fc53 has its CatchHandler @ 0097fcc8 */
        FUN_0098055c(param_1,plVar1,lVar15,plVar2,lVar16);
      }
      puVar24 = local_80;
      puVar17 = local_78;
      if (local_80 == (undefined8 *)0x0) {
        return;
      }
      while (puVar17 != puVar24) {
        FUN_00962e5c(puVar17 + -6);
        puVar17 = puVar17 + -6;
      }
      local_78 = puVar24;
      free(local_80);
      return;
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
LAB_0097f7dc:
  puVar17 = local_78;
  if (bVar9) {
LAB_0097f8f0:
    if (puVar17 < local_70) {
      local_78 = puVar17 + 6;
      puVar17[3] = 0;
      puVar17[2] = 0;
      puVar17[5] = 0;
      puVar17[4] = 0;
      puVar17[1] = 0;
      *puVar17 = 0;
    }
    else {
      FUN_0099058c(&local_80);
    }
    puVar24 = local_78;
    lVar22 = local_78[-5];
    uVar14 = 0;
    if (local_78[-4] - lVar22 != 0) {
      uVar14 = (local_78[-4] - lVar22) * 0x40 - 1;
    }
    uVar21 = local_78[-1] + local_78[-2];
    if (uVar14 == uVar21) {
      FUN_00990700(local_78 + -6);
      lVar22 = puVar24[-5];
      uVar21 = puVar24[-2] + puVar24[-1];
    }
    puVar17 = local_78;
    piVar4 = (int *)(*(long *)(lVar22 + (uVar21 >> 6 & 0x3fffffffffffff8)) + (uVar21 & 0x1ff) * 8);
    *piVar4 = iVar12;
    piVar4[1] = iVar10;
    puVar24[-1] = puVar24[-1] + 1;
    lVar22 = local_78[-5];
    uVar14 = 0;
    if (local_78[-4] - lVar22 != 0) {
      uVar14 = (local_78[-4] - lVar22) * 0x40 - 1;
    }
    uVar21 = local_78[-1] + local_78[-2];
    if (uVar14 == uVar21) {
      FUN_00990700(local_78 + -6);
      lVar22 = puVar17[-5];
      uVar21 = puVar17[-2] + puVar17[-1];
    }
    piVar4 = (int *)(*(long *)(lVar22 + (uVar21 >> 6 & 0x3fffffffffffff8)) + (uVar21 & 0x1ff) * 8);
    *piVar4 = iVar13;
    piVar4[1] = iVar8;
LAB_0097f7bc:
    puVar17[-1] = puVar17[-1] + 1;
    puVar24 = local_78;
  }
  else {
    uVar14 = puVar24[4];
    if (uVar14 == 0) {
                    /* try { // try from 0097f7e8 to 0097f9ab has its CatchHandler @ 0097fcd4 */
      FUN_00992124(puVar24);
      uVar14 = puVar24[4];
    }
    plVar5 = (long *)(puVar24[1] + (uVar14 >> 6 & 0x3fffffffffffff8));
    lVar19 = *plVar5;
    lVar22 = 0;
    if (puVar24[2] != puVar24[1]) {
      lVar22 = lVar19 + (uVar14 & 0x1ff) * 8;
    }
    if (lVar22 == lVar19) {
      lVar22 = plVar5[-1] + 0x1000;
    }
    *(int *)(lVar22 + -8) = iVar12;
    *(int *)(lVar22 + -4) = iVar10;
    puVar24[5] = puVar24[5] + lVar15;
    puVar24[4] = puVar24[4] + lVar16;
    puVar24 = local_78;
  }
LAB_0097f514:
  local_78 = puVar24;
  piVar26 = (int *)(*(long *)(param_2 + 0x238) + (long)*piVar26 * 8);
  goto LAB_0097f520;
LAB_0097fa80:
  do {
    puVar24 = puVar23 + 6;
    FUN_00991ddc(puVar23,puVar24);
    puVar25 = puVar23 + 0xc;
    puVar23 = puVar24;
  } while (puVar25 != puVar17);
  puVar25 = local_78;
  if (local_78 != puVar24) {
LAB_0097fab0:
    do {
      puVar25 = puVar25 + -6;
      FUN_00962e5c(puVar25);
    } while (puVar24 != puVar25);
  }
  goto LAB_0097f514;
}


// ==== 0097fd28  FUN_0097fd28  size=2100

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0097fd28(long param_1,long *param_2,long param_3,long *param_4,undefined8 *param_5,
                 long *param_6,undefined8 *param_7)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar5;
  long *plVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long *plVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  ulong uVar16;
  ulong uVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  long *plVar3;
  long lVar4;
  
  if (param_7 == param_5) {
    uVar17 = 0;
  }
  else {
    uVar17 = (((long)param_7 - *param_6 >> 3) + ((long)param_6 - (long)param_4) * 0x40) -
             ((long)param_5 - *param_4 >> 3);
  }
  uVar9 = *(ulong *)(param_1 + 0x20);
  lVar4 = *(long *)(param_1 + 8);
  lVar7 = *(long *)(param_1 + 0x10);
  uVar11 = uVar9 >> 9;
  lVar2 = lVar7 - lVar4;
  plVar3 = (long *)(lVar4 + uVar11 * 8);
  if (lVar2 == 0) {
    lVar13 = 0;
    if (param_3 != 0) goto LAB_0097fda8;
LAB_0097fe54:
    uVar16 = 0;
    lVar13 = *(long *)(param_1 + 0x28);
    if (lVar13 == 0) {
LAB_0097fe68:
      lVar1 = 0;
      if (lVar2 != 0) {
        lVar1 = lVar2 * 0x40 + -1;
      }
      uVar9 = lVar13 + uVar9;
      lVar2 = uVar17 - (lVar1 - uVar9);
      if (lVar1 - uVar9 <= uVar17 && lVar2 != 0) {
        FUN_0099147c(param_1,lVar2);
        lVar13 = *(long *)(param_1 + 0x28);
        lVar4 = *(long *)(param_1 + 8);
        lVar7 = *(long *)(param_1 + 0x10);
        uVar9 = *(long *)(param_1 + 0x20) + lVar13;
      }
      plVar3 = (long *)(lVar4 + (uVar9 >> 6 & 0x3fffffffffffff8));
      if (lVar7 == lVar4) {
        puVar5 = (undefined8 *)0x0;
      }
      else {
        puVar5 = (undefined8 *)(*plVar3 + (uVar9 & 0x1ff) * 8);
      }
      uVar16 = lVar13 - uVar16;
      plVar6 = plVar3;
      puVar10 = puVar5;
      uVar9 = uVar17;
      puVar8 = param_7;
      if (uVar17 <= uVar16) goto joined_r0x0097ff2c;
      uVar9 = uVar16;
      if (uVar16 < uVar17 >> 1) {
        if (uVar16 == 0) {
          puVar14 = puVar5;
          plVar12 = param_4;
          puVar15 = param_5;
          param_6 = param_4;
          puVar8 = param_5;
          if (param_5 != param_7) goto LAB_00980524;
          goto joined_r0x0097ff2c;
        }
        uVar17 = uVar16 + ((long)param_5 - *param_4 >> 3);
        if (0 < (long)uVar17) {
          plVar12 = (long *)((long)param_4 + (uVar17 >> 6 & 0x3fffffffffffff8));
          goto LAB_0097ffa0;
        }
        uVar11 = 0x1ff - uVar17;
        uVar17 = 0x3fe - uVar17;
        if (-1 < (long)uVar11) {
          uVar17 = uVar11;
        }
        plVar12 = param_4 + -((long)uVar17 >> 9);
LAB_009804e0:
        puVar15 = (undefined8 *)(*plVar12 + ((uVar17 & 0x1ffffffffffffe00) - uVar11) * 8 + 0xff8);
        puVar8 = puVar15;
        param_6 = plVar12;
      }
      else {
        if (uVar17 - uVar16 == 0) goto joined_r0x0097ff2c;
        uVar17 = ((long)param_7 - *param_6 >> 3) - (uVar17 - uVar16);
        if ((long)uVar17 < 1) {
          uVar11 = 0x1ff - uVar17;
          uVar17 = 0x3fe - uVar17;
          if (-1 < (long)uVar11) {
            uVar17 = uVar11;
          }
          plVar12 = param_6 + -((long)uVar17 >> 9);
          goto LAB_009804e0;
        }
        plVar12 = (long *)((long)param_6 + (uVar17 >> 6 & 0x3fffffffffffff8));
LAB_0097ffa0:
        puVar15 = (undefined8 *)(*plVar12 + (uVar17 & 0x1ff) * 8);
        puVar8 = puVar15;
        param_6 = plVar12;
      }
      while (puVar14 = puVar10, puVar15 != param_7) {
LAB_00980524:
        puVar10 = puVar14 + 1;
        *puVar14 = *puVar15;
        if ((long)puVar10 - *plVar6 == 0x1000) {
          plVar6 = plVar6 + 1;
          puVar10 = (undefined8 *)*plVar6;
        }
        puVar15 = puVar15 + 1;
        if ((long)puVar15 - *plVar12 == 0x1000) {
          plVar12 = plVar12 + 1;
          puVar15 = (undefined8 *)*plVar12;
        }
        *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 1;
      }
joined_r0x0097ff2c:
      if (uVar9 == 0) {
        return;
      }
      auVar19._8_8_ = puVar5;
      auVar19._0_8_ = plVar3;
      uVar17 = ((long)puVar5 - *plVar3 >> 3) - uVar9;
      if ((long)uVar17 < 1) {
        uVar11 = 0x1ff - uVar17;
        uVar17 = 0x3fe - uVar17;
        if (-1 < (long)uVar11) {
          uVar17 = uVar11;
        }
        plVar12 = plVar3 + -((long)uVar17 >> 9);
        puVar15 = (undefined8 *)(*plVar12 + ((uVar17 & 0x1ffffffffffffe00) - uVar11) * 8 + 0xff8);
      }
      else {
        plVar12 = (long *)((long)plVar3 + (uVar17 >> 6 & 0x3fffffffffffff8));
        puVar15 = (undefined8 *)(*plVar12 + (uVar17 & 0x1ff) * 8);
      }
      while (puVar15 != puVar5) {
        puVar14 = puVar10 + 1;
        *puVar10 = *puVar15;
        *puVar15 = 0xffffffffffffffff;
        if ((long)puVar14 - *plVar6 == 0x1000) {
          plVar6 = plVar6 + 1;
          puVar14 = (undefined8 *)*plVar6;
        }
        puVar15 = puVar15 + 1;
        if ((long)puVar15 - *plVar12 == 0x1000) {
          plVar12 = plVar12 + 1;
          puVar15 = (undefined8 *)*plVar12;
        }
        *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 1;
        puVar10 = puVar14;
      }
      if (uVar9 < uVar16) {
        uVar16 = ((long)puVar5 - *plVar3 >> 3) - uVar16;
        if ((long)uVar16 < 1) {
          uVar9 = 0x1ff - uVar16;
          uVar17 = 0x3fe - uVar16;
          if (-1 < (long)uVar9) {
            uVar17 = uVar9;
          }
          plVar3 = plVar3 + -((long)uVar17 >> 9);
          lVar4 = *plVar3 + ((uVar17 & 0x1ffffffffffffe00) - uVar9) * 8 + 0xff8;
        }
        else {
          plVar3 = (long *)((long)plVar3 + (uVar16 >> 6 & 0x3fffffffffffff8));
          lVar4 = *plVar3 + (uVar16 & 0x1ff) * 8;
        }
        auVar19 = FUN_009919a4(plVar3,lVar4);
      }
      FUN_00991bc4(param_4,param_5,param_6,puVar8,auVar19._0_8_,auVar19._8_8_);
      return;
    }
  }
  else {
    lVar13 = *plVar3 + (uVar9 & 0x1ff) * 8;
    if (param_3 == lVar13) goto LAB_0097fe54;
LAB_0097fda8:
    uVar16 = ((param_3 - *param_2 >> 3) + ((long)param_2 - (long)plVar3) * 0x40) -
             (lVar13 - *plVar3 >> 3);
    lVar13 = *(long *)(param_1 + 0x28);
    if (lVar13 - uVar16 <= uVar16) goto LAB_0097fe68;
  }
  if (uVar9 <= uVar17 && uVar17 - uVar9 != 0) {
    FUN_009908fc(param_1,uVar17 - uVar9);
    uVar9 = *(ulong *)(param_1 + 0x20);
    lVar4 = *(long *)(param_1 + 8);
    lVar7 = *(long *)(param_1 + 0x10);
    uVar11 = uVar9 >> 9;
  }
  lVar13 = _UNK_00414578;
  lVar2 = _DAT_00414570;
  plVar3 = (long *)(lVar4 + uVar11 * 8);
  if (lVar7 == lVar4) {
    puVar5 = (undefined8 *)0x0;
  }
  else {
    puVar5 = (undefined8 *)(*plVar3 + (uVar9 & 0x1ff) * 8);
  }
  plVar6 = plVar3;
  puVar8 = puVar5;
  uVar9 = uVar17;
  puVar10 = param_5;
  lVar4 = _DAT_00414570;
  lVar7 = _UNK_00414578;
  if (uVar17 <= uVar16) goto joined_r0x009803a4;
  uVar9 = uVar16;
  if (uVar16 < uVar17 >> 1) {
    if (uVar16 == 0) {
      plVar12 = param_6;
      puVar15 = param_7;
      param_4 = param_6;
      puVar10 = param_7;
      if (param_7 != param_5) goto LAB_0098047c;
      goto joined_r0x009803a4;
    }
    uVar17 = ((long)param_7 - *param_6 >> 3) - uVar16;
    if (0 < (long)uVar17) {
      plVar12 = (long *)((long)param_6 + (uVar17 >> 6 & 0x3fffffffffffff8));
      goto LAB_0097ff5c;
    }
    uVar11 = 0x1ff - uVar17;
    uVar17 = 0x3fe - uVar17;
    if (-1 < (long)uVar11) {
      uVar17 = uVar11;
    }
    plVar12 = param_6 + -((long)uVar17 >> 9);
LAB_00980428:
    puVar15 = (undefined8 *)(*plVar12 + ((uVar17 & 0x1ffffffffffffe00) - uVar11) * 8 + 0xff8);
    puVar10 = puVar15;
    param_4 = plVar12;
  }
  else {
    if (uVar17 - uVar16 == 0) goto joined_r0x009803a4;
    uVar17 = (uVar17 - uVar16) + ((long)param_5 - *param_4 >> 3);
    if ((long)uVar17 < 1) {
      uVar11 = 0x1ff - uVar17;
      uVar17 = 0x3fe - uVar17;
      if (-1 < (long)uVar11) {
        uVar17 = uVar11;
      }
      plVar12 = param_4 + -((long)uVar17 >> 9);
      goto LAB_00980428;
    }
    plVar12 = (long *)((long)param_4 + (uVar17 >> 6 & 0x3fffffffffffff8));
LAB_0097ff5c:
    puVar15 = (undefined8 *)(*plVar12 + (uVar17 & 0x1ff) * 8);
    puVar10 = puVar15;
    param_4 = plVar12;
  }
  while (lVar4 = _DAT_00414570, lVar7 = _UNK_00414578, puVar15 != param_5) {
LAB_0098047c:
    if (puVar8 == (undefined8 *)*plVar6) {
      plVar6 = plVar6 + -1;
      puVar14 = (undefined8 *)*plVar12;
      puVar8 = (undefined8 *)(*plVar6 + 0xff8);
    }
    else {
      puVar14 = (undefined8 *)*plVar12;
      puVar8 = puVar8 + -1;
    }
    if (puVar15 == puVar14) {
      plVar12 = plVar12 + -1;
      puVar15 = (undefined8 *)(*plVar12 + 0x1000);
    }
    puVar15 = puVar15 + -1;
    *puVar8 = *puVar15;
    *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + lVar13;
    *(long *)(param_1 + 0x20) = *(long *)(param_1 + 0x20) + lVar2;
  }
joined_r0x009803a4:
  _DAT_00414570 = lVar4;
  _UNK_00414578 = lVar7;
  if (uVar9 != 0) {
    auVar18._8_8_ = puVar5;
    auVar18._0_8_ = plVar3;
    uVar17 = uVar9 + ((long)puVar5 - *plVar3 >> 3);
    if ((long)uVar17 < 1) {
      uVar11 = 0x1ff - uVar17;
      uVar17 = 0x3fe - uVar17;
      if (-1 < (long)uVar11) {
        uVar17 = uVar11;
      }
      plVar3 = plVar3 + -((long)uVar17 >> 9);
      puVar15 = (undefined8 *)(*plVar3 + ((uVar17 & 0x1ffffffffffffe00) - uVar11) * 8 + 0xff8);
    }
    else {
      plVar3 = (long *)((long)plVar3 + (uVar17 >> 6 & 0x3fffffffffffff8));
      puVar15 = (undefined8 *)(*plVar3 + (uVar17 & 0x1ff) * 8);
    }
    while (puVar15 != puVar5) {
      if (puVar8 == (undefined8 *)*plVar6) {
        plVar6 = plVar6 + -1;
        puVar14 = (undefined8 *)*plVar3;
        puVar8 = (undefined8 *)(*plVar6 + 0xff8);
      }
      else {
        puVar14 = (undefined8 *)*plVar3;
        puVar8 = puVar8 + -1;
      }
      if (puVar15 == puVar14) {
        plVar3 = plVar3 + -1;
        puVar15 = (undefined8 *)(*plVar3 + 0x1000);
      }
      puVar15 = puVar15 + -1;
      *puVar8 = *puVar15;
      *puVar15 = 0xffffffffffffffff;
      *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + lVar7;
      *(long *)(param_1 + 0x20) = *(long *)(param_1 + 0x20) + lVar4;
    }
    if (uVar9 < uVar16) {
      auVar18 = FUN_00991028();
    }
    FUN_00991258(param_4,puVar10,param_6,param_7,auVar18._0_8_,auVar18._8_8_);
  }
  return;
}


// ==== 0098055c  FUN_0098055c  size=184

void FUN_0098055c(long *param_1,long *param_2,undefined8 *param_3,long *param_4,undefined8 *param_5)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if ((param_5 != param_3) &&
     (uVar1 = (((long)param_5 - *param_4 >> 3) + ((long)param_4 - (long)param_2) * 0x40) -
              ((long)param_3 - *param_2 >> 3), uVar1 != 0)) {
    if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 009805b8 to 00980613 has its CatchHandler @ 00980614 */
    puVar2 = (undefined8 *)FUN_0068b3fc(uVar1 * 8);
    *param_1 = (long)puVar2;
    param_1[1] = (long)puVar2;
    param_1[2] = (long)(puVar2 + uVar1);
    do {
      puVar3 = param_3 + 1;
      *puVar2 = *param_3;
      if ((long)puVar3 - *param_2 == 0x1000) {
        param_2 = param_2 + 1;
        puVar3 = (undefined8 *)*param_2;
      }
      puVar2 = puVar2 + 1;
      param_3 = puVar3;
    } while (puVar3 != param_5);
    param_1[1] = (long)puVar2;
  }
  return;
}


