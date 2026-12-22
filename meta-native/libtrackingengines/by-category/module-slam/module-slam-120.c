// module-slam part 120 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00c3b650  FUN_00c3b650  [none]
//   00c3da68  FUN_00c3da68  [none]
//   00c3dcb4  FUN_00c3dcb4  [none]
//   00c3de40  FUN_00c3de40  [none]
//   00c3e690  FUN_00c3e690  [none]
//   00c3ea18  FUN_00c3ea18  [none]
//   00c3eca4  FUN_00c3eca4  [none]
//   00c3f00c  FUN_00c3f00c  [none]
//   00c3f364  FUN_00c3f364  [none]

// ==== 00c3b650  FUN_00c3b650  size=8728

void FUN_00c3b650(long *param_1,long param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  uint *puVar8;
  ulong *puVar9;
  ulong uVar10;
  ulong uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  ulong uVar17;
  uint *puVar18;
  uint *puVar19;
  undefined2 uVar20;
  undefined2 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  byte local_88;
  undefined4 local_87;
  char cStack_83;
  char cStack_82;
  char cStack_81;
  char cStack_80;
  char cStack_7f;
  char cStack_7e;
  char cStack_7d;
  undefined2 uStack_7c;
  char cStack_7a;
  char cStack_79;
  char cStack_78;
  undefined1 uStack_77;
  undefined6 uStack_76;
  ulong local_70;
  ulong uStack_68;
  void *local_60;
  int local_58;
  int iStack_54;
  ulong uStack_50;
  int local_48;
  float fStack_44;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
                    /* try { // try from 00c3b674 to 00c3b67b has its CatchHandler @ 00c3da58 */
  lVar5 = FUN_0068b3fc(0x2d0);
  *param_1 = lVar5;
  param_1[1] = lVar5;
  cStack_81 = 0;
  param_1[2] = lVar5 + 0x2d0;
  local_88 = 0xc;
  local_87 = 0x68636e41;
  cStack_83 = 0x6f;
  cStack_82 = 0x72;
  puVar18 = *(uint **)(param_2 + 8);
  puVar8 = *(uint **)(param_2 + 0x10);
  local_58 = *(int *)(param_2 + 0x3c);
  if (puVar18 == puVar8) {
    iVar15 = 0;
  }
  else {
    lVar5 = *(long *)(param_2 + 0x20);
    iVar16 = *(int *)(param_2 + 0x38);
    uVar11 = (ulong)((long)puVar8 + (-4 - (long)puVar18)) >> 2;
    uVar10 = *(long *)(param_2 + 0x28) - lVar5 >> 3;
    if (uVar11 == 0) {
      iVar15 = 0;
    }
    else {
      uVar11 = uVar11 + 1;
      uVar17 = uVar11 & 0x7ffffffffffffffe;
      iVar12 = 0;
      iVar15 = 0;
      puVar19 = puVar18 + 1;
      uVar6 = uVar17;
      do {
        puVar1 = puVar19 + -1;
        uVar4 = *puVar19;
        puVar19 = puVar19 + 2;
        iVar13 = iVar16;
        if (uVar10 != *puVar1 + 1) {
          iVar13 = 0;
        }
        uVar7 = ~*(ulong *)(lVar5 + (ulong)*puVar1 * 8);
        uVar22 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar7 >> 0x10
                                                                                      )),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar7 >> 8)),POPCOUNT((char)uVar7))))))));
        uVar7 = ~*(ulong *)(lVar5 + (ulong)uVar4 * 8);
        uVar20 = NEON_uaddlv(uVar22,1);
        uVar23 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar7 >> 0x10
                                                                                      )),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar7 >> 8)),POPCOUNT((char)uVar7))))))));
        uVar21 = NEON_uaddlv(uVar23,1);
        iVar14 = iVar16;
        if (uVar10 != uVar4 + 1) {
          iVar14 = 0;
        }
        uVar6 = uVar6 - 2;
        iVar12 = ((int)CONCAT62((int6)((ulong)uVar22 >> 0x10),uVar20) - iVar13) + iVar12;
        iVar15 = ((int)CONCAT62((int6)((ulong)uVar23 >> 0x10),uVar21) - iVar14) + iVar15;
      } while (uVar6 != 0);
      iVar15 = iVar15 + iVar12;
      puVar18 = puVar18 + uVar17;
      if (uVar11 == uVar17) goto LAB_00c3b7b4;
    }
    do {
      puVar19 = puVar18 + 1;
      iVar12 = iVar16;
      if (uVar10 != *puVar18 + 1) {
        iVar12 = 0;
      }
      uVar11 = ~*(ulong *)(lVar5 + (ulong)*puVar18 * 8);
      uVar22 = CONCAT17(POPCOUNT((char)(uVar11 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar11 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar11 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar11 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar11 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar11 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar11
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar11)
                                                                             )))))));
      uVar20 = NEON_uaddlv(uVar22,1);
      iVar15 = ((int)CONCAT62((int6)((ulong)uVar22 >> 0x10),uVar20) - iVar12) + iVar15;
      puVar18 = puVar19;
    } while (puVar8 != puVar19);
  }
LAB_00c3b7b4:
                    /* try { // try from 00c3b7b4 to 00c3b7c3 has its CatchHandler @ 00c3d9f0 */
  FUN_01911874(&local_70,&local_88);
  local_48 = local_58 - iVar15;
  uStack_50 = (long)local_58 * 0xd0;
  iStack_54 = 0xd0;
  if (local_58 == 0) {
    puVar9 = (ulong *)param_1[1];
    fStack_44 = 0.0;
    if (puVar9 < (ulong *)param_1[2]) goto LAB_00c3b800;
LAB_00c3b84c:
                    /* try { // try from 00c3b84c to 00c3b857 has its CatchHandler @ 00c3d8a8 */
    FUN_00c3dcb4(param_1,&local_70);
    if ((local_70 & 1) != 0) {
      free(local_60);
    }
  }
  else {
    fStack_44 = (float)local_48 / (float)local_58;
    puVar9 = (ulong *)param_1[1];
    if ((ulong *)param_1[2] <= puVar9) goto LAB_00c3b84c;
LAB_00c3b800:
    puVar9[2] = (ulong)local_60;
    puVar9[1] = uStack_68;
    *puVar9 = local_70;
    uStack_68 = 0;
    local_60 = (void *)0x0;
    local_70 = 0;
    puVar9[5] = CONCAT44(fStack_44,local_48);
    puVar9[4] = uStack_50;
    puVar9[3] = CONCAT44(0xd0,local_58);
    param_1[1] = (long)(puVar9 + 6);
  }
  if ((local_88 & 1) != 0) {
    free((void *)CONCAT62(uStack_76,CONCAT11(uStack_77,cStack_78)));
  }
  cStack_81 = 0;
  local_88 = 0xc;
  local_87 = 0x5279654b;
  cStack_83 = 0x69;
  cStack_82 = 0x67;
  puVar18 = *(uint **)(param_2 + 0x1e8);
  puVar8 = *(uint **)(param_2 + 0x1f0);
  iVar15 = *(int *)(param_2 + 0x21c);
  if (puVar18 == puVar8) {
    iVar16 = 0;
  }
  else {
    lVar5 = *(long *)(param_2 + 0x200);
    iVar12 = *(int *)(param_2 + 0x218);
    uVar11 = (ulong)((long)puVar8 + (-4 - (long)puVar18)) >> 2;
    uVar10 = *(long *)(param_2 + 0x208) - lVar5 >> 3;
    if (uVar11 == 0) {
      iVar16 = 0;
    }
    else {
      uVar11 = uVar11 + 1;
      uVar17 = uVar11 & 0x7ffffffffffffffe;
      iVar13 = 0;
      iVar16 = 0;
      puVar19 = puVar18 + 1;
      uVar6 = uVar17;
      do {
        puVar1 = puVar19 + -1;
        uVar4 = *puVar19;
        puVar19 = puVar19 + 2;
        iVar14 = iVar12;
        if (uVar10 != *puVar1 + 1) {
          iVar14 = 0;
        }
        uVar7 = ~*(ulong *)(lVar5 + (ulong)*puVar1 * 8);
        uVar22 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar7 >> 0x10
                                                                                      )),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar7 >> 8)),POPCOUNT((char)uVar7))))))));
        uVar7 = ~*(ulong *)(lVar5 + (ulong)uVar4 * 8);
        uVar20 = NEON_uaddlv(uVar22,1);
        uVar23 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar7 >> 0x10
                                                                                      )),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar7 >> 8)),POPCOUNT((char)uVar7))))))));
        uVar21 = NEON_uaddlv(uVar23,1);
        iVar2 = iVar12;
        if (uVar10 != uVar4 + 1) {
          iVar2 = 0;
        }
        uVar6 = uVar6 - 2;
        iVar13 = ((int)CONCAT62((int6)((ulong)uVar22 >> 0x10),uVar20) - iVar14) + iVar13;
        iVar16 = ((int)CONCAT62((int6)((ulong)uVar23 >> 0x10),uVar21) - iVar2) + iVar16;
      } while (uVar6 != 0);
      iVar16 = iVar16 + iVar13;
      puVar18 = puVar18 + uVar17;
      if (uVar11 == uVar17) goto LAB_00c3b9a8;
    }
    do {
      puVar19 = puVar18 + 1;
      iVar13 = iVar12;
      if (uVar10 != *puVar18 + 1) {
        iVar13 = 0;
      }
      uVar11 = ~*(ulong *)(lVar5 + (ulong)*puVar18 * 8);
      uVar22 = CONCAT17(POPCOUNT((char)(uVar11 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar11 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar11 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar11 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar11 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar11 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar11
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar11)
                                                                             )))))));
      uVar20 = NEON_uaddlv(uVar22,1);
      iVar16 = ((int)CONCAT62((int6)((ulong)uVar22 >> 0x10),uVar20) - iVar13) + iVar16;
      puVar18 = puVar19;
    } while (puVar8 != puVar19);
  }
LAB_00c3b9a8:
                    /* try { // try from 00c3b9a8 to 00c3b9b7 has its CatchHandler @ 00c3d9e0 */
  FUN_01911874(&local_70,&local_88);
  local_48 = iVar15 - iVar16;
  uStack_50 = (long)iVar15 * 0x150;
  iStack_54 = 0x150;
  local_58 = iVar15;
  if (iVar15 == 0) {
    puVar9 = (ulong *)param_1[1];
    fStack_44 = 0.0;
    if (puVar9 < (ulong *)param_1[2]) goto LAB_00c3b9f4;
LAB_00c3ba40:
                    /* try { // try from 00c3ba40 to 00c3ba4b has its CatchHandler @ 00c3d8a4 */
    FUN_00c3dcb4(param_1,&local_70);
    if ((local_70 & 1) != 0) {
      free(local_60);
    }
  }
  else {
    fStack_44 = (float)local_48 / (float)iVar15;
    puVar9 = (ulong *)param_1[1];
    if ((ulong *)param_1[2] <= puVar9) goto LAB_00c3ba40;
LAB_00c3b9f4:
    puVar9[2] = (ulong)local_60;
    puVar9[1] = uStack_68;
    *puVar9 = local_70;
    uStack_68 = 0;
    local_60 = (void *)0x0;
    local_70 = 0;
    puVar9[5] = CONCAT44(fStack_44,local_48);
    puVar9[4] = uStack_50;
    puVar9[3] = CONCAT44(0x150,iVar15);
    param_1[1] = (long)(puVar9 + 6);
  }
  if ((local_88 & 1) != 0) {
    free((void *)CONCAT62(uStack_76,CONCAT11(uStack_77,cStack_78)));
  }
  local_88 = 0x12;
  cStack_7f = 0x65;
  cStack_7e = 0;
  local_87 = (undefined4)s_GraphNode_003a4299._0_8_;
  cStack_83 = SUB81(s_GraphNode_003a4299._0_8_,4);
  cStack_82 = SUB81(s_GraphNode_003a4299._0_8_,5);
  cStack_81 = SUB81(s_GraphNode_003a4299._0_8_,6);
  cStack_80 = SUB81(s_GraphNode_003a4299._0_8_,7);
  puVar18 = *(uint **)(param_2 + 0x2b8);
  puVar8 = *(uint **)(param_2 + 0x2c0);
  iVar15 = *(int *)(param_2 + 0x2ec);
  if (puVar18 == puVar8) {
    iVar16 = 0;
  }
  else {
    lVar5 = *(long *)(param_2 + 0x2d0);
    iVar12 = *(int *)(param_2 + 0x2e8);
    uVar11 = (ulong)((long)puVar8 + (-4 - (long)puVar18)) >> 2;
    uVar10 = *(long *)(param_2 + 0x2d8) - lVar5 >> 3;
    if (uVar11 == 0) {
      iVar16 = 0;
    }
    else {
      uVar11 = uVar11 + 1;
      uVar17 = uVar11 & 0x7ffffffffffffffe;
      iVar13 = 0;
      iVar16 = 0;
      puVar19 = puVar18 + 1;
      uVar6 = uVar17;
      do {
        puVar1 = puVar19 + -1;
        uVar4 = *puVar19;
        puVar19 = puVar19 + 2;
        iVar14 = iVar12;
        if (uVar10 != *puVar1 + 1) {
          iVar14 = 0;
        }
        uVar7 = ~*(ulong *)(lVar5 + (ulong)*puVar1 * 8);
        uVar22 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar7 >> 0x10
                                                                                      )),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar7 >> 8)),POPCOUNT((char)uVar7))))))));
        uVar7 = ~*(ulong *)(lVar5 + (ulong)uVar4 * 8);
        uVar20 = NEON_uaddlv(uVar22,1);
        uVar23 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar7 >> 0x10
                                                                                      )),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar7 >> 8)),POPCOUNT((char)uVar7))))))));
        uVar21 = NEON_uaddlv(uVar23,1);
        iVar2 = iVar12;
        if (uVar10 != uVar4 + 1) {
          iVar2 = 0;
        }
        uVar6 = uVar6 - 2;
        iVar13 = ((int)CONCAT62((int6)((ulong)uVar22 >> 0x10),uVar20) - iVar14) + iVar13;
        iVar16 = ((int)CONCAT62((int6)((ulong)uVar23 >> 0x10),uVar21) - iVar2) + iVar16;
      } while (uVar6 != 0);
      iVar16 = iVar16 + iVar13;
      puVar18 = puVar18 + uVar17;
      if (uVar11 == uVar17) goto LAB_00c3bba0;
    }
    do {
      puVar19 = puVar18 + 1;
      iVar13 = iVar12;
      if (uVar10 != *puVar18 + 1) {
        iVar13 = 0;
      }
      uVar11 = ~*(ulong *)(lVar5 + (ulong)*puVar18 * 8);
      uVar22 = CONCAT17(POPCOUNT((char)(uVar11 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar11 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar11 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar11 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar11 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar11 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar11
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar11)
                                                                             )))))));
      uVar20 = NEON_uaddlv(uVar22,1);
      iVar16 = ((int)CONCAT62((int6)((ulong)uVar22 >> 0x10),uVar20) - iVar13) + iVar16;
      puVar18 = puVar19;
    } while (puVar8 != puVar19);
  }
LAB_00c3bba0:
                    /* try { // try from 00c3bba0 to 00c3bbaf has its CatchHandler @ 00c3d9d0 */
  FUN_01911874(&local_70,&local_88);
  local_48 = iVar15 - iVar16;
  uStack_50 = (long)iVar15 * 0xc0;
  iStack_54 = 0xc0;
  local_58 = iVar15;
  if (iVar15 == 0) {
    puVar9 = (ulong *)param_1[1];
    fStack_44 = 0.0;
    if (puVar9 < (ulong *)param_1[2]) goto LAB_00c3bbf0;
LAB_00c3bc3c:
                    /* try { // try from 00c3bc3c to 00c3bc47 has its CatchHandler @ 00c3d8a0 */
    FUN_00c3dcb4(param_1,&local_70);
    if ((local_70 & 1) != 0) {
      free(local_60);
    }
  }
  else {
    fStack_44 = (float)local_48 / (float)iVar15;
    puVar9 = (ulong *)param_1[1];
    if ((ulong *)param_1[2] <= puVar9) goto LAB_00c3bc3c;
LAB_00c3bbf0:
    puVar9[2] = (ulong)local_60;
    puVar9[1] = uStack_68;
    *puVar9 = local_70;
    uStack_68 = 0;
    local_60 = (void *)0x0;
    local_70 = 0;
    puVar9[5] = CONCAT44(fStack_44,local_48);
    puVar9[4] = uStack_50;
    puVar9[3] = CONCAT44(0xc0,iVar15);
    param_1[1] = (long)(puVar9 + 6);
  }
  if ((local_88 & 1) != 0) {
    free((void *)CONCAT62(uStack_76,CONCAT11(uStack_77,cStack_78)));
  }
  local_88 = 0x12;
  cStack_7f = 0x65;
  cStack_7e = 0;
  local_87 = (undefined4)s_GraphEdge_003a366f._0_8_;
  cStack_83 = SUB81(s_GraphEdge_003a366f._0_8_,4);
  cStack_82 = SUB81(s_GraphEdge_003a366f._0_8_,5);
  cStack_81 = SUB81(s_GraphEdge_003a366f._0_8_,6);
  cStack_80 = SUB81(s_GraphEdge_003a366f._0_8_,7);
  puVar18 = *(uint **)(param_2 + 0x388);
  puVar8 = *(uint **)(param_2 + 0x390);
  iVar15 = *(int *)(param_2 + 0x3bc);
  if (puVar18 == puVar8) {
    iVar16 = 0;
  }
  else {
    lVar5 = *(long *)(param_2 + 0x3a0);
    iVar12 = *(int *)(param_2 + 0x3b8);
    uVar11 = (ulong)((long)puVar8 + (-4 - (long)puVar18)) >> 2;
    uVar10 = *(long *)(param_2 + 0x3a8) - lVar5 >> 3;
    if (uVar11 == 0) {
      iVar16 = 0;
    }
    else {
      uVar11 = uVar11 + 1;
      uVar17 = uVar11 & 0x7ffffffffffffffe;
      iVar13 = 0;
      iVar16 = 0;
      puVar19 = puVar18 + 1;
      uVar6 = uVar17;
      do {
        puVar1 = puVar19 + -1;
        uVar4 = *puVar19;
        puVar19 = puVar19 + 2;
        iVar14 = iVar12;
        if (uVar10 != *puVar1 + 1) {
          iVar14 = 0;
        }
        uVar7 = ~*(ulong *)(lVar5 + (ulong)*puVar1 * 8);
        uVar22 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar7 >> 0x10
                                                                                      )),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar7 >> 8)),POPCOUNT((char)uVar7))))))));
        uVar7 = ~*(ulong *)(lVar5 + (ulong)uVar4 * 8);
        uVar20 = NEON_uaddlv(uVar22,1);
        uVar23 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar7 >> 0x10
                                                                                      )),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar7 >> 8)),POPCOUNT((char)uVar7))))))));
        uVar21 = NEON_uaddlv(uVar23,1);
        iVar2 = iVar12;
        if (uVar10 != uVar4 + 1) {
          iVar2 = 0;
        }
        uVar6 = uVar6 - 2;
        iVar13 = ((int)CONCAT62((int6)((ulong)uVar22 >> 0x10),uVar20) - iVar14) + iVar13;
        iVar16 = ((int)CONCAT62((int6)((ulong)uVar23 >> 0x10),uVar21) - iVar2) + iVar16;
      } while (uVar6 != 0);
      iVar16 = iVar16 + iVar13;
      puVar18 = puVar18 + uVar17;
      if (uVar11 == uVar17) goto LAB_00c3bd9c;
    }
    do {
      puVar19 = puVar18 + 1;
      iVar13 = iVar12;
      if (uVar10 != *puVar18 + 1) {
        iVar13 = 0;
      }
      uVar11 = ~*(ulong *)(lVar5 + (ulong)*puVar18 * 8);
      uVar22 = CONCAT17(POPCOUNT((char)(uVar11 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar11 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar11 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar11 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar11 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar11 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar11
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar11)
                                                                             )))))));
      uVar20 = NEON_uaddlv(uVar22,1);
      iVar16 = ((int)CONCAT62((int6)((ulong)uVar22 >> 0x10),uVar20) - iVar13) + iVar16;
      puVar18 = puVar19;
    } while (puVar8 != puVar19);
  }
LAB_00c3bd9c:
                    /* try { // try from 00c3bd9c to 00c3bdab has its CatchHandler @ 00c3d9c0 */
  FUN_01911874(&local_70,&local_88);
  local_48 = iVar15 - iVar16;
  uStack_50 = (long)iVar15 << 6;
  iStack_54 = 0x40;
  local_58 = iVar15;
  if (iVar15 == 0) {
    puVar9 = (ulong *)param_1[1];
    fStack_44 = 0.0;
    if (puVar9 < (ulong *)param_1[2]) goto LAB_00c3bde8;
LAB_00c3be34:
                    /* try { // try from 00c3be34 to 00c3be3f has its CatchHandler @ 00c3d89c */
    FUN_00c3dcb4(param_1,&local_70);
    if ((local_70 & 1) != 0) {
      free(local_60);
    }
  }
  else {
    fStack_44 = (float)local_48 / (float)iVar15;
    puVar9 = (ulong *)param_1[1];
    if ((ulong *)param_1[2] <= puVar9) goto LAB_00c3be34;
LAB_00c3bde8:
    puVar9[2] = (ulong)local_60;
    puVar9[1] = uStack_68;
    *puVar9 = local_70;
    uStack_68 = 0;
    local_60 = (void *)0x0;
    local_70 = 0;
    puVar9[5] = CONCAT44(fStack_44,local_48);
    puVar9[4] = uStack_50;
    puVar9[3] = CONCAT44(0x40,iVar15);
    param_1[1] = (long)(puVar9 + 6);
  }
  if ((local_88 & 1) != 0) {
    free((void *)CONCAT62(uStack_76,CONCAT11(uStack_77,cStack_78)));
  }
  cStack_7d = 0;
  local_88 = 0x14;
  cStack_7f = 0x67;
  cStack_7e = 0x65;
  local_87 = (undefined4)CONCAT32(s_IMUEnergyEdge_003a3661._5_3_,s_IMUEnergyEdge_003a3661._3_2_);
  cStack_83 = SUB31(s_IMUEnergyEdge_003a3661._5_3_,2);
  cStack_82 = (char)s_IMUEnergyEdge_003a3661._8_3_;
  cStack_81 = SUB31(s_IMUEnergyEdge_003a3661._8_3_,1);
  cStack_80 = SUB31(s_IMUEnergyEdge_003a3661._8_3_,2);
  puVar18 = *(uint **)(param_2 + 0x3f8);
  puVar8 = *(uint **)(param_2 + 0x400);
  iVar15 = *(int *)(param_2 + 0x42c);
  if (puVar18 == puVar8) {
    iVar16 = 0;
  }
  else {
    lVar5 = *(long *)(param_2 + 0x410);
    iVar12 = *(int *)(param_2 + 0x428);
    uVar11 = (ulong)((long)puVar8 + (-4 - (long)puVar18)) >> 2;
    uVar10 = *(long *)(param_2 + 0x418) - lVar5 >> 3;
    if (uVar11 == 0) {
      iVar16 = 0;
    }
    else {
      uVar11 = uVar11 + 1;
      uVar17 = uVar11 & 0x7ffffffffffffffe;
      iVar13 = 0;
      iVar16 = 0;
      puVar19 = puVar18 + 1;
      uVar6 = uVar17;
      do {
        puVar1 = puVar19 + -1;
        uVar4 = *puVar19;
        puVar19 = puVar19 + 2;
        iVar14 = iVar12;
        if (uVar10 != *puVar1 + 1) {
          iVar14 = 0;
        }
        uVar7 = ~*(ulong *)(lVar5 + (ulong)*puVar1 * 8);
        uVar22 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar7 >> 0x10
                                                                                      )),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar7 >> 8)),POPCOUNT((char)uVar7))))))));
        uVar7 = ~*(ulong *)(lVar5 + (ulong)uVar4 * 8);
        uVar20 = NEON_uaddlv(uVar22,1);
        uVar23 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar7 >> 0x10
                                                                                      )),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar7 >> 8)),POPCOUNT((char)uVar7))))))));
        uVar21 = NEON_uaddlv(uVar23,1);
        iVar2 = iVar12;
        if (uVar10 != uVar4 + 1) {
          iVar2 = 0;
        }
        uVar6 = uVar6 - 2;
        iVar13 = ((int)CONCAT62((int6)((ulong)uVar22 >> 0x10),uVar20) - iVar14) + iVar13;
        iVar16 = ((int)CONCAT62((int6)((ulong)uVar23 >> 0x10),uVar21) - iVar2) + iVar16;
      } while (uVar6 != 0);
      iVar16 = iVar16 + iVar13;
      puVar18 = puVar18 + uVar17;
      if (uVar11 == uVar17) goto LAB_00c3bf98;
    }
    do {
      puVar19 = puVar18 + 1;
      iVar13 = iVar12;
      if (uVar10 != *puVar18 + 1) {
        iVar13 = 0;
      }
      uVar11 = ~*(ulong *)(lVar5 + (ulong)*puVar18 * 8);
      uVar22 = CONCAT17(POPCOUNT((char)(uVar11 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar11 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar11 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar11 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar11 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar11 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar11
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar11)
                                                                             )))))));
      uVar20 = NEON_uaddlv(uVar22,1);
      iVar16 = ((int)CONCAT62((int6)((ulong)uVar22 >> 0x10),uVar20) - iVar13) + iVar16;
      puVar18 = puVar19;
    } while (puVar8 != puVar19);
  }
LAB_00c3bf98:
                    /* try { // try from 00c3bf98 to 00c3bfa7 has its CatchHandler @ 00c3d9b0 */
  FUN_01911874(&local_70,&local_88);
  local_48 = iVar15 - iVar16;
  uStack_50 = (long)iVar15 * 0x120;
  iStack_54 = 0x120;
  local_58 = iVar15;
  if (iVar15 == 0) {
    puVar9 = (ulong *)param_1[1];
    fStack_44 = 0.0;
    if (puVar9 < (ulong *)param_1[2]) goto LAB_00c3bfe8;
LAB_00c3c034:
                    /* try { // try from 00c3c034 to 00c3c03f has its CatchHandler @ 00c3d898 */
    FUN_00c3dcb4(param_1,&local_70);
    if ((local_70 & 1) != 0) {
      free(local_60);
    }
  }
  else {
    fStack_44 = (float)local_48 / (float)iVar15;
    puVar9 = (ulong *)param_1[1];
    if ((ulong *)param_1[2] <= puVar9) goto LAB_00c3c034;
LAB_00c3bfe8:
    puVar9[2] = (ulong)local_60;
    puVar9[1] = uStack_68;
    *puVar9 = local_70;
    uStack_68 = 0;
    local_60 = (void *)0x0;
    local_70 = 0;
    puVar9[5] = CONCAT44(fStack_44,local_48);
    puVar9[4] = uStack_50;
    puVar9[3] = CONCAT44(0x120,iVar15);
    param_1[1] = (long)(puVar9 + 6);
  }
  if ((local_88 & 1) != 0) {
    free((void *)CONCAT62(uStack_76,CONCAT11(uStack_77,cStack_78)));
  }
  cStack_7a = 0;
  local_88 = 0x1a;
  local_87 = (undefined4)CONCAT23(s_IMUEnergyEdge_003a3661._3_2_,s_IMUEnergyEdge_003a3661._0_3_);
  cStack_83 = SUB21(s_IMUEnergyEdge_003a3661._3_2_,1);
  cStack_82 = (char)s_IMUEnergyEdge_003a3661._5_3_;
  cStack_81 = SUB31(s_IMUEnergyEdge_003a3661._5_3_,1);
  cStack_80 = SUB31(s_IMUEnergyEdge_003a3661._5_3_,2);
  cStack_7f = (char)s_IMUEnergyEdge_003a3661._8_3_;
  cStack_7e = SUB31(s_IMUEnergyEdge_003a3661._8_3_,1);
  cStack_7d = SUB31(s_IMUEnergyEdge_003a3661._8_3_,2);
  uStack_7c._0_1_ = s_IMUEnergyEdge_003a3661[0xb];
  uStack_7c._1_1_ = s_IMUEnergyEdge_003a3661[0xc];
  puVar18 = *(uint **)(param_2 + 0x480);
  puVar8 = *(uint **)(param_2 + 0x488);
  iVar15 = *(int *)(param_2 + 0x4b4);
  if (puVar18 == puVar8) {
    iVar16 = 0;
  }
  else {
    lVar5 = *(long *)(param_2 + 0x498);
    iVar12 = *(int *)(param_2 + 0x4b0);
    uVar11 = (ulong)((long)puVar8 + (-4 - (long)puVar18)) >> 2;
    uVar10 = *(long *)(param_2 + 0x4a0) - lVar5 >> 3;
    if (uVar11 == 0) {
      iVar16 = 0;
    }
    else {
      uVar11 = uVar11 + 1;
      uVar17 = uVar11 & 0x7ffffffffffffffe;
      iVar13 = 0;
      iVar16 = 0;
      puVar19 = puVar18 + 1;
      uVar6 = uVar17;
      do {
        puVar1 = puVar19 + -1;
        uVar4 = *puVar19;
        puVar19 = puVar19 + 2;
        iVar14 = iVar12;
        if (uVar10 != *puVar1 + 1) {
          iVar14 = 0;
        }
        uVar7 = ~*(ulong *)(lVar5 + (ulong)*puVar1 * 8);
        uVar22 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar7 >> 0x10
                                                                                      )),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar7 >> 8)),POPCOUNT((char)uVar7))))))));
        uVar7 = ~*(ulong *)(lVar5 + (ulong)uVar4 * 8);
        uVar20 = NEON_uaddlv(uVar22,1);
        uVar23 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar7 >> 0x10
                                                                                      )),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar7 >> 8)),POPCOUNT((char)uVar7))))))));
        uVar21 = NEON_uaddlv(uVar23,1);
        iVar2 = iVar12;
        if (uVar10 != uVar4 + 1) {
          iVar2 = 0;
        }
        uVar6 = uVar6 - 2;
        iVar13 = ((int)CONCAT62((int6)((ulong)uVar22 >> 0x10),uVar20) - iVar14) + iVar13;
        iVar16 = ((int)CONCAT62((int6)((ulong)uVar23 >> 0x10),uVar21) - iVar2) + iVar16;
      } while (uVar6 != 0);
      iVar16 = iVar16 + iVar13;
      puVar18 = puVar18 + uVar17;
      if (uVar11 == uVar17) goto LAB_00c3c198;
    }
    do {
      puVar19 = puVar18 + 1;
      iVar13 = iVar12;
      if (uVar10 != *puVar18 + 1) {
        iVar13 = 0;
      }
      uVar11 = ~*(ulong *)(lVar5 + (ulong)*puVar18 * 8);
      uVar22 = CONCAT17(POPCOUNT((char)(uVar11 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar11 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar11 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar11 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar11 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar11 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar11
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar11)
                                                                             )))))));
      uVar20 = NEON_uaddlv(uVar22,1);
      iVar16 = ((int)CONCAT62((int6)((ulong)uVar22 >> 0x10),uVar20) - iVar13) + iVar16;
      puVar18 = puVar19;
    } while (puVar8 != puVar19);
  }
LAB_00c3c198:
                    /* try { // try from 00c3c198 to 00c3c1a7 has its CatchHandler @ 00c3d9a0 */
  FUN_01911874(&local_70,&local_88);
  local_48 = iVar15 - iVar16;
  uStack_50 = (long)iVar15 * 400;
  iStack_54 = 400;
  local_58 = iVar15;
  if (iVar15 == 0) {
    puVar9 = (ulong *)param_1[1];
    fStack_44 = 0.0;
    if (puVar9 < (ulong *)param_1[2]) goto LAB_00c3c1e4;
LAB_00c3c230:
                    /* try { // try from 00c3c230 to 00c3c23b has its CatchHandler @ 00c3d894 */
    FUN_00c3dcb4(param_1,&local_70);
    if ((local_70 & 1) != 0) {
      free(local_60);
    }
  }
  else {
    fStack_44 = (float)local_48 / (float)iVar15;
    puVar9 = (ulong *)param_1[1];
    if ((ulong *)param_1[2] <= puVar9) goto LAB_00c3c230;
LAB_00c3c1e4:
    puVar9[2] = (ulong)local_60;
    puVar9[1] = uStack_68;
    *puVar9 = local_70;
    uStack_68 = 0;
    local_60 = (void *)0x0;
    local_70 = 0;
    puVar9[5] = CONCAT44(fStack_44,local_48);
    puVar9[4] = uStack_50;
    puVar9[3] = CONCAT44(400,iVar15);
    param_1[1] = (long)(puVar9 + 6);
  }
  if ((local_88 & 1) != 0) {
    free((void *)CONCAT62(uStack_76,CONCAT11(uStack_77,cStack_78)));
  }
  cStack_79 = 0;
  local_88 = 0x1c;
  local_87 = (undefined4)s_MargEnergyEdge_003a3652._0_6_;
  cStack_83 = SUB61(s_MargEnergyEdge_003a3652._0_6_,4);
  cStack_82 = SUB61(s_MargEnergyEdge_003a3652._0_6_,5);
  cStack_81 = (char)s_MargEnergyEdge_003a3652._6_2_;
  cStack_80 = SUB21(s_MargEnergyEdge_003a3652._6_2_,1);
  cStack_7f = (char)s_MargEnergyEdge_003a3652._8_6_;
  cStack_7e = SUB61(s_MargEnergyEdge_003a3652._8_6_,1);
  cStack_7d = SUB61(s_MargEnergyEdge_003a3652._8_6_,2);
  uStack_7c = SUB62(s_MargEnergyEdge_003a3652._8_6_,3);
  cStack_7a = SUB61(s_MargEnergyEdge_003a3652._8_6_,5);
  puVar18 = *(uint **)(param_2 + 0x4d8);
  puVar8 = *(uint **)(param_2 + 0x4e0);
  iVar15 = *(int *)(param_2 + 0x50c);
  if (puVar18 == puVar8) {
    iVar16 = 0;
  }
  else {
    lVar5 = *(long *)(param_2 + 0x4f0);
    iVar12 = *(int *)(param_2 + 0x508);
    uVar11 = (ulong)((long)puVar8 + (-4 - (long)puVar18)) >> 2;
    uVar10 = *(long *)(param_2 + 0x4f8) - lVar5 >> 3;
    if (uVar11 == 0) {
      iVar16 = 0;
    }
    else {
      uVar11 = uVar11 + 1;
      uVar17 = uVar11 & 0x7ffffffffffffffe;
      iVar13 = 0;
      iVar16 = 0;
      puVar19 = puVar18 + 1;
      uVar6 = uVar17;
      do {
        puVar1 = puVar19 + -1;
        uVar4 = *puVar19;
        puVar19 = puVar19 + 2;
        iVar14 = iVar12;
        if (uVar10 != *puVar1 + 1) {
          iVar14 = 0;
        }
        uVar7 = ~*(ulong *)(lVar5 + (ulong)*puVar1 * 8);
        uVar22 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar7 >> 0x10
                                                                                      )),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar7 >> 8)),POPCOUNT((char)uVar7))))))));
        uVar7 = ~*(ulong *)(lVar5 + (ulong)uVar4 * 8);
        uVar20 = NEON_uaddlv(uVar22,1);
        uVar23 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar7 >> 0x10
                                                                                      )),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar7 >> 8)),POPCOUNT((char)uVar7))))))));
        uVar21 = NEON_uaddlv(uVar23,1);
        iVar2 = iVar12;
        if (uVar10 != uVar4 + 1) {
          iVar2 = 0;
        }
        uVar6 = uVar6 - 2;
        iVar13 = ((int)CONCAT62((int6)((ulong)uVar22 >> 0x10),uVar20) - iVar14) + iVar13;
        iVar16 = ((int)CONCAT62((int6)((ulong)uVar23 >> 0x10),uVar21) - iVar2) + iVar16;
      } while (uVar6 != 0);
      iVar16 = iVar16 + iVar13;
      puVar18 = puVar18 + uVar17;
      if (uVar11 == uVar17) goto LAB_00c3c394;
    }
    do {
      puVar19 = puVar18 + 1;
      iVar13 = iVar12;
      if (uVar10 != *puVar18 + 1) {
        iVar13 = 0;
      }
      uVar11 = ~*(ulong *)(lVar5 + (ulong)*puVar18 * 8);
      uVar22 = CONCAT17(POPCOUNT((char)(uVar11 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar11 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar11 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar11 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar11 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar11 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar11
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar11)
                                                                             )))))));
      uVar20 = NEON_uaddlv(uVar22,1);
      iVar16 = ((int)CONCAT62((int6)((ulong)uVar22 >> 0x10),uVar20) - iVar13) + iVar16;
      puVar18 = puVar19;
    } while (puVar8 != puVar19);
  }
LAB_00c3c394:
                    /* try { // try from 00c3c394 to 00c3c3a3 has its CatchHandler @ 00c3d990 */
  FUN_01911874(&local_70,&local_88);
  local_48 = iVar15 - iVar16;
  uStack_50 = (long)iVar15 * 0x130;
  iStack_54 = 0x130;
  local_58 = iVar15;
  if (iVar15 == 0) {
    puVar9 = (ulong *)param_1[1];
    fStack_44 = 0.0;
    if (puVar9 < (ulong *)param_1[2]) goto LAB_00c3c3e0;
LAB_00c3c42c:
                    /* try { // try from 00c3c42c to 00c3c437 has its CatchHandler @ 00c3d890 */
    FUN_00c3dcb4(param_1,&local_70);
    if ((local_70 & 1) != 0) {
      free(local_60);
    }
  }
  else {
    fStack_44 = (float)local_48 / (float)iVar15;
    puVar9 = (ulong *)param_1[1];
    if ((ulong *)param_1[2] <= puVar9) goto LAB_00c3c42c;
LAB_00c3c3e0:
    puVar9[2] = (ulong)local_60;
    puVar9[1] = uStack_68;
    *puVar9 = local_70;
    uStack_68 = 0;
    local_60 = (void *)0x0;
    local_70 = 0;
    puVar9[5] = CONCAT44(fStack_44,local_48);
    puVar9[4] = uStack_50;
    puVar9[3] = CONCAT44(0x130,iVar15);
    param_1[1] = (long)(puVar9 + 6);
  }
  if ((local_88 & 1) != 0) {
    free((void *)CONCAT62(uStack_76,CONCAT11(uStack_77,cStack_78)));
  }
  cStack_7f = 0;
  local_88 = 0x10;
  local_87 = 0x5070614d;
  cStack_83 = 0x6f;
  cStack_82 = 0x69;
  cStack_81 = 0x6e;
  cStack_80 = 0x74;
  puVar18 = *(uint **)(param_2 + 0x5f8);
  puVar8 = *(uint **)(param_2 + 0x600);
  iVar15 = *(int *)(param_2 + 0x62c);
  if (puVar18 == puVar8) {
    iVar16 = 0;
  }
  else {
    lVar5 = *(long *)(param_2 + 0x610);
    iVar12 = *(int *)(param_2 + 0x628);
    uVar11 = (ulong)((long)puVar8 + (-4 - (long)puVar18)) >> 2;
    uVar10 = *(long *)(param_2 + 0x618) - lVar5 >> 3;
    if (uVar11 == 0) {
      iVar16 = 0;
    }
    else {
      uVar11 = uVar11 + 1;
      uVar17 = uVar11 & 0x7ffffffffffffffe;
      iVar13 = 0;
      iVar16 = 0;
      puVar19 = puVar18 + 1;
      uVar6 = uVar17;
      do {
        puVar1 = puVar19 + -1;
        uVar4 = *puVar19;
        puVar19 = puVar19 + 2;
        iVar14 = iVar12;
        if (uVar10 != *puVar1 + 1) {
          iVar14 = 0;
        }
        uVar7 = ~*(ulong *)(lVar5 + (ulong)*puVar1 * 8);
        uVar22 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar7 >> 0x10
                                                                                      )),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar7 >> 8)),POPCOUNT((char)uVar7))))))));
        uVar7 = ~*(ulong *)(lVar5 + (ulong)uVar4 * 8);
        uVar20 = NEON_uaddlv(uVar22,1);
        uVar23 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar7 >> 0x10
                                                                                      )),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar7 >> 8)),POPCOUNT((char)uVar7))))))));
        uVar21 = NEON_uaddlv(uVar23,1);
        iVar2 = iVar12;
        if (uVar10 != uVar4 + 1) {
          iVar2 = 0;
        }
        uVar6 = uVar6 - 2;
        iVar13 = ((int)CONCAT62((int6)((ulong)uVar22 >> 0x10),uVar20) - iVar14) + iVar13;
        iVar16 = ((int)CONCAT62((int6)((ulong)uVar23 >> 0x10),uVar21) - iVar2) + iVar16;
      } while (uVar6 != 0);
      iVar16 = iVar16 + iVar13;
      puVar18 = puVar18 + uVar17;
      if (uVar11 == uVar17) goto LAB_00c3c58c;
    }
    do {
      puVar19 = puVar18 + 1;
      iVar13 = iVar12;
      if (uVar10 != *puVar18 + 1) {
        iVar13 = 0;
      }
      uVar11 = ~*(ulong *)(lVar5 + (ulong)*puVar18 * 8);
      uVar22 = CONCAT17(POPCOUNT((char)(uVar11 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar11 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar11 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar11 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar11 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar11 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar11
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar11)
                                                                             )))))));
      uVar20 = NEON_uaddlv(uVar22,1);
      iVar16 = ((int)CONCAT62((int6)((ulong)uVar22 >> 0x10),uVar20) - iVar13) + iVar16;
      puVar18 = puVar19;
    } while (puVar8 != puVar19);
  }
LAB_00c3c58c:
                    /* try { // try from 00c3c58c to 00c3c59b has its CatchHandler @ 00c3d980 */
  FUN_01911874(&local_70,&local_88);
  local_48 = iVar15 - iVar16;
  uStack_50 = (long)iVar15 * 0xb0;
  iStack_54 = 0xb0;
  local_58 = iVar15;
  if (iVar15 == 0) {
    puVar9 = (ulong *)param_1[1];
    fStack_44 = 0.0;
    if (puVar9 < (ulong *)param_1[2]) goto LAB_00c3c5d8;
LAB_00c3c624:
                    /* try { // try from 00c3c624 to 00c3c62f has its CatchHandler @ 00c3d88c */
    FUN_00c3dcb4(param_1,&local_70);
    if ((local_70 & 1) != 0) {
      free(local_60);
    }
  }
  else {
    fStack_44 = (float)local_48 / (float)iVar15;
    puVar9 = (ulong *)param_1[1];
    if ((ulong *)param_1[2] <= puVar9) goto LAB_00c3c624;
LAB_00c3c5d8:
    puVar9[2] = (ulong)local_60;
    puVar9[1] = uStack_68;
    *puVar9 = local_70;
    uStack_68 = 0;
    local_60 = (void *)0x0;
    local_70 = 0;
    puVar9[5] = CONCAT44(fStack_44,local_48);
    puVar9[4] = uStack_50;
    puVar9[3] = CONCAT44(0xb0,iVar15);
    param_1[1] = (long)(puVar9 + 6);
  }
  if ((local_88 & 1) != 0) {
    free((void *)CONCAT62(uStack_76,CONCAT11(uStack_77,cStack_78)));
  }
  uStack_77 = 0;
  local_88 = 0x20;
  cStack_7f = (char)s_PointObservation_0038fddf._8_8_;
  cStack_7e = SUB81(s_PointObservation_0038fddf._8_8_,1);
  cStack_7d = SUB81(s_PointObservation_0038fddf._8_8_,2);
  uStack_7c = SUB82(s_PointObservation_0038fddf._8_8_,3);
  cStack_7a = SUB81(s_PointObservation_0038fddf._8_8_,5);
  cStack_79 = SUB81(s_PointObservation_0038fddf._8_8_,6);
  cStack_78 = SUB81(s_PointObservation_0038fddf._8_8_,7);
  local_87 = (undefined4)s_PointObservation_0038fddf._0_8_;
  cStack_83 = SUB81(s_PointObservation_0038fddf._0_8_,4);
  cStack_82 = SUB81(s_PointObservation_0038fddf._0_8_,5);
  cStack_81 = SUB81(s_PointObservation_0038fddf._0_8_,6);
  cStack_80 = SUB81(s_PointObservation_0038fddf._0_8_,7);
  puVar18 = *(uint **)(param_2 + 0x688);
  puVar8 = *(uint **)(param_2 + 0x690);
  iVar15 = *(int *)(param_2 + 0x6bc);
  if (puVar18 == puVar8) {
    iVar16 = 0;
  }
  else {
    lVar5 = *(long *)(param_2 + 0x6a0);
    iVar12 = *(int *)(param_2 + 0x6b8);
    uVar11 = (ulong)((long)puVar8 + (-4 - (long)puVar18)) >> 2;
    uVar10 = *(long *)(param_2 + 0x6a8) - lVar5 >> 3;
    if (uVar11 == 0) {
      iVar16 = 0;
    }
    else {
      uVar11 = uVar11 + 1;
      uVar17 = uVar11 & 0x7ffffffffffffffe;
      iVar13 = 0;
      iVar16 = 0;
      puVar19 = puVar18 + 1;
      uVar6 = uVar17;
      do {
        puVar1 = puVar19 + -1;
        uVar4 = *puVar19;
        puVar19 = puVar19 + 2;
        iVar14 = iVar12;
        if (uVar10 != *puVar1 + 1) {
          iVar14 = 0;
        }
        uVar7 = ~*(ulong *)(lVar5 + (ulong)*puVar1 * 8);
        uVar22 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar7 >> 0x10
                                                                                      )),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar7 >> 8)),POPCOUNT((char)uVar7))))))));
        uVar7 = ~*(ulong *)(lVar5 + (ulong)uVar4 * 8);
        uVar20 = NEON_uaddlv(uVar22,1);
        uVar23 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar7 >> 0x10
                                                                                      )),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar7 >> 8)),POPCOUNT((char)uVar7))))))));
        uVar21 = NEON_uaddlv(uVar23,1);
        iVar2 = iVar12;
        if (uVar10 != uVar4 + 1) {
          iVar2 = 0;
        }
        uVar6 = uVar6 - 2;
        iVar13 = ((int)CONCAT62((int6)((ulong)uVar22 >> 0x10),uVar20) - iVar14) + iVar13;
        iVar16 = ((int)CONCAT62((int6)((ulong)uVar23 >> 0x10),uVar21) - iVar2) + iVar16;
      } while (uVar6 != 0);
      iVar16 = iVar16 + iVar13;
      puVar18 = puVar18 + uVar17;
      if (uVar11 == uVar17) goto LAB_00c3c780;
    }
    do {
      puVar19 = puVar18 + 1;
      iVar13 = iVar12;
      if (uVar10 != *puVar18 + 1) {
        iVar13 = 0;
      }
      uVar11 = ~*(ulong *)(lVar5 + (ulong)*puVar18 * 8);
      uVar22 = CONCAT17(POPCOUNT((char)(uVar11 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar11 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar11 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar11 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar11 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar11 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar11
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar11)
                                                                             )))))));
      uVar20 = NEON_uaddlv(uVar22,1);
      iVar16 = ((int)CONCAT62((int6)((ulong)uVar22 >> 0x10),uVar20) - iVar13) + iVar16;
      puVar18 = puVar19;
    } while (puVar8 != puVar19);
  }
LAB_00c3c780:
                    /* try { // try from 00c3c780 to 00c3c78f has its CatchHandler @ 00c3d970 */
  FUN_01911874(&local_70,&local_88);
  local_48 = iVar15 - iVar16;
  uStack_50 = (long)iVar15 << 3;
  iStack_54 = 8;
  local_58 = iVar15;
  if (iVar15 == 0) {
    puVar9 = (ulong *)param_1[1];
    fStack_44 = 0.0;
    if (puVar9 < (ulong *)param_1[2]) goto LAB_00c3c7cc;
LAB_00c3c818:
                    /* try { // try from 00c3c818 to 00c3c823 has its CatchHandler @ 00c3d888 */
    FUN_00c3dcb4(param_1,&local_70);
    if ((local_70 & 1) != 0) {
      free(local_60);
    }
  }
  else {
    fStack_44 = (float)local_48 / (float)iVar15;
    puVar9 = (ulong *)param_1[1];
    if ((ulong *)param_1[2] <= puVar9) goto LAB_00c3c818;
LAB_00c3c7cc:
    puVar9[2] = (ulong)local_60;
    puVar9[1] = uStack_68;
    *puVar9 = local_70;
    uStack_68 = 0;
    local_60 = (void *)0x0;
    local_70 = 0;
    puVar9[5] = CONCAT44(fStack_44,local_48);
    puVar9[4] = uStack_50;
    puVar9[3] = CONCAT44(8,iVar15);
    param_1[1] = (long)(puVar9 + 6);
  }
  if ((local_88 & 1) != 0) {
    free((void *)CONCAT62(uStack_76,CONCAT11(uStack_77,cStack_78)));
  }
  cStack_7a = 0;
  local_88 = 0x1a;
  local_87 = (undefined4)s_PointResidual_00394e00._0_5_;
  cStack_83 = SUB51(s_PointResidual_00394e00._0_5_,4);
  cStack_82 = (char)s_PointResidual_00394e00._5_3_;
  cStack_81 = SUB31(s_PointResidual_00394e00._5_3_,1);
  cStack_80 = SUB31(s_PointResidual_00394e00._5_3_,2);
  cStack_7f = (char)s_PointResidual_00394e00._8_5_;
  cStack_7e = SUB51(s_PointResidual_00394e00._8_5_,1);
  cStack_7d = SUB51(s_PointResidual_00394e00._8_5_,2);
  uStack_7c = SUB52(s_PointResidual_00394e00._8_5_,3);
  puVar18 = *(uint **)(param_2 + 0x6f8);
  puVar8 = *(uint **)(param_2 + 0x700);
  iVar15 = *(int *)(param_2 + 0x72c);
  if (puVar18 == puVar8) {
    iVar16 = 0;
  }
  else {
    lVar5 = *(long *)(param_2 + 0x710);
    iVar12 = *(int *)(param_2 + 0x728);
    uVar11 = (ulong)((long)puVar8 + (-4 - (long)puVar18)) >> 2;
    uVar10 = *(long *)(param_2 + 0x718) - lVar5 >> 3;
    if (uVar11 == 0) {
      iVar16 = 0;
    }
    else {
      uVar11 = uVar11 + 1;
      uVar17 = uVar11 & 0x7ffffffffffffffe;
      iVar13 = 0;
      iVar16 = 0;
      puVar19 = puVar18 + 1;
      uVar6 = uVar17;
      do {
        puVar1 = puVar19 + -1;
        uVar4 = *puVar19;
        puVar19 = puVar19 + 2;
        iVar14 = iVar12;
        if (uVar10 != *puVar1 + 1) {
          iVar14 = 0;
        }
        uVar7 = ~*(ulong *)(lVar5 + (ulong)*puVar1 * 8);
        uVar22 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar7 >> 0x10
                                                                                      )),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar7 >> 8)),POPCOUNT((char)uVar7))))))));
        uVar7 = ~*(ulong *)(lVar5 + (ulong)uVar4 * 8);
        uVar20 = NEON_uaddlv(uVar22,1);
        uVar23 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar7 >> 0x10
                                                                                      )),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar7 >> 8)),POPCOUNT((char)uVar7))))))));
        uVar21 = NEON_uaddlv(uVar23,1);
        iVar2 = iVar12;
        if (uVar10 != uVar4 + 1) {
          iVar2 = 0;
        }
        uVar6 = uVar6 - 2;
        iVar13 = ((int)CONCAT62((int6)((ulong)uVar22 >> 0x10),uVar20) - iVar14) + iVar13;
        iVar16 = ((int)CONCAT62((int6)((ulong)uVar23 >> 0x10),uVar21) - iVar2) + iVar16;
      } while (uVar6 != 0);
      iVar16 = iVar16 + iVar13;
      puVar18 = puVar18 + uVar17;
      if (uVar11 == uVar17) goto LAB_00c3c97c;
    }
    do {
      puVar19 = puVar18 + 1;
      iVar13 = iVar12;
      if (uVar10 != *puVar18 + 1) {
        iVar13 = 0;
      }
      uVar11 = ~*(ulong *)(lVar5 + (ulong)*puVar18 * 8);
      uVar22 = CONCAT17(POPCOUNT((char)(uVar11 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar11 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar11 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar11 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar11 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar11 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar11
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar11)
                                                                             )))))));
      uVar20 = NEON_uaddlv(uVar22,1);
      iVar16 = ((int)CONCAT62((int6)((ulong)uVar22 >> 0x10),uVar20) - iVar13) + iVar16;
      puVar18 = puVar19;
    } while (puVar8 != puVar19);
  }
LAB_00c3c97c:
                    /* try { // try from 00c3c97c to 00c3c98b has its CatchHandler @ 00c3d960 */
  FUN_01911874(&local_70,&local_88);
  local_48 = iVar15 - iVar16;
  uStack_50 = (long)iVar15 << 6;
  iStack_54 = 0x40;
  local_58 = iVar15;
  if (iVar15 == 0) {
    puVar9 = (ulong *)param_1[1];
    fStack_44 = 0.0;
    if (puVar9 < (ulong *)param_1[2]) goto LAB_00c3c9c8;
LAB_00c3ca14:
                    /* try { // try from 00c3ca14 to 00c3ca1f has its CatchHandler @ 00c3d884 */
    FUN_00c3dcb4(param_1,&local_70);
    if ((local_70 & 1) != 0) {
      free(local_60);
    }
  }
  else {
    fStack_44 = (float)local_48 / (float)iVar15;
    puVar9 = (ulong *)param_1[1];
    if ((ulong *)param_1[2] <= puVar9) goto LAB_00c3ca14;
LAB_00c3c9c8:
    puVar9[2] = (ulong)local_60;
    puVar9[1] = uStack_68;
    *puVar9 = local_70;
    uStack_68 = 0;
    local_60 = (void *)0x0;
    local_70 = 0;
    puVar9[5] = CONCAT44(fStack_44,local_48);
    puVar9[4] = uStack_50;
    puVar9[3] = CONCAT44(0x40,iVar15);
    param_1[1] = (long)(puVar9 + 6);
  }
  if ((local_88 & 1) != 0) {
    free((void *)CONCAT62(uStack_76,CONCAT11(uStack_77,cStack_78)));
  }
  cStack_7f = 0;
  local_88 = 0x10;
  local_87 = 0x4979654b;
  cStack_83 = 0x6d;
  cStack_82 = 0x61;
  cStack_81 = 0x67;
  cStack_80 = 0x65;
  puVar18 = *(uint **)(param_2 + 0x7c8);
  puVar8 = *(uint **)(param_2 + 2000);
  iVar15 = *(int *)(param_2 + 0x7fc);
  if (puVar18 == puVar8) {
    iVar16 = 0;
  }
  else {
    lVar5 = *(long *)(param_2 + 0x7e0);
    iVar12 = *(int *)(param_2 + 0x7f8);
    uVar11 = (ulong)((long)puVar8 + (-4 - (long)puVar18)) >> 2;
    uVar10 = *(long *)(param_2 + 0x7e8) - lVar5 >> 3;
    if (uVar11 == 0) {
      iVar16 = 0;
    }
    else {
      uVar11 = uVar11 + 1;
      uVar17 = uVar11 & 0x7ffffffffffffffe;
      iVar13 = 0;
      iVar16 = 0;
      puVar19 = puVar18 + 1;
      uVar6 = uVar17;
      do {
        puVar1 = puVar19 + -1;
        uVar4 = *puVar19;
        puVar19 = puVar19 + 2;
        iVar14 = iVar12;
        if (uVar10 != *puVar1 + 1) {
          iVar14 = 0;
        }
        uVar7 = ~*(ulong *)(lVar5 + (ulong)*puVar1 * 8);
        uVar22 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar7 >> 0x10
                                                                                      )),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar7 >> 8)),POPCOUNT((char)uVar7))))))));
        uVar7 = ~*(ulong *)(lVar5 + (ulong)uVar4 * 8);
        uVar20 = NEON_uaddlv(uVar22,1);
        uVar23 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar7 >> 0x10
                                                                                      )),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar7 >> 8)),POPCOUNT((char)uVar7))))))));
        uVar21 = NEON_uaddlv(uVar23,1);
        iVar2 = iVar12;
        if (uVar10 != uVar4 + 1) {
          iVar2 = 0;
        }
        uVar6 = uVar6 - 2;
        iVar13 = ((int)CONCAT62((int6)((ulong)uVar22 >> 0x10),uVar20) - iVar14) + iVar13;
        iVar16 = ((int)CONCAT62((int6)((ulong)uVar23 >> 0x10),uVar21) - iVar2) + iVar16;
      } while (uVar6 != 0);
      iVar16 = iVar16 + iVar13;
      puVar18 = puVar18 + uVar17;
      if (uVar11 == uVar17) goto LAB_00c3cb74;
    }
    do {
      puVar19 = puVar18 + 1;
      iVar13 = iVar12;
      if (uVar10 != *puVar18 + 1) {
        iVar13 = 0;
      }
      uVar11 = ~*(ulong *)(lVar5 + (ulong)*puVar18 * 8);
      uVar22 = CONCAT17(POPCOUNT((char)(uVar11 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar11 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar11 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar11 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar11 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar11 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar11
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar11)
                                                                             )))))));
      uVar20 = NEON_uaddlv(uVar22,1);
      iVar16 = ((int)CONCAT62((int6)((ulong)uVar22 >> 0x10),uVar20) - iVar13) + iVar16;
      puVar18 = puVar19;
    } while (puVar8 != puVar19);
  }
LAB_00c3cb74:
                    /* try { // try from 00c3cb74 to 00c3cb83 has its CatchHandler @ 00c3d950 */
  FUN_01911874(&local_70,&local_88);
  local_48 = iVar15 - iVar16;
  uStack_50 = (long)iVar15 * 0x30;
  iStack_54 = 0x30;
  local_58 = iVar15;
  if (iVar15 == 0) {
    puVar9 = (ulong *)param_1[1];
    fStack_44 = 0.0;
    if (puVar9 < (ulong *)param_1[2]) goto LAB_00c3cbc4;
LAB_00c3cc10:
                    /* try { // try from 00c3cc10 to 00c3cc1b has its CatchHandler @ 00c3d880 */
    FUN_00c3dcb4(param_1,&local_70);
    if ((local_70 & 1) != 0) {
      free(local_60);
    }
  }
  else {
    fStack_44 = (float)local_48 / (float)iVar15;
    puVar9 = (ulong *)param_1[1];
    if ((ulong *)param_1[2] <= puVar9) goto LAB_00c3cc10;
LAB_00c3cbc4:
    puVar9[2] = (ulong)local_60;
    puVar9[1] = uStack_68;
    *puVar9 = local_70;
    uStack_68 = 0;
    local_60 = (void *)0x0;
    local_70 = 0;
    puVar9[5] = CONCAT44(fStack_44,local_48);
    puVar9[4] = uStack_50;
    puVar9[3] = CONCAT44(0x30,iVar15);
    param_1[1] = (long)(puVar9 + 6);
  }
  if ((local_88 & 1) != 0) {
    free((void *)CONCAT62(uStack_76,CONCAT11(uStack_77,cStack_78)));
  }
  cStack_80 = 0;
  local_88 = 0xe;
  local_87 = 0x496f6547;
  cStack_83 = 0x6e;
  cStack_82 = 0x66;
  cStack_81 = 0x6f;
  puVar18 = *(uint **)(param_2 + 0x820);
  puVar8 = *(uint **)(param_2 + 0x828);
  iVar15 = *(int *)(param_2 + 0x854);
  if (puVar18 == puVar8) {
    iVar16 = 0;
  }
  else {
    lVar5 = *(long *)(param_2 + 0x838);
    iVar12 = *(int *)(param_2 + 0x850);
    uVar11 = (ulong)((long)puVar8 + (-4 - (long)puVar18)) >> 2;
    uVar10 = *(long *)(param_2 + 0x840) - lVar5 >> 3;
    if (uVar11 == 0) {
      iVar16 = 0;
    }
    else {
      uVar11 = uVar11 + 1;
      uVar17 = uVar11 & 0x7ffffffffffffffe;
      iVar13 = 0;
      iVar16 = 0;
      puVar19 = puVar18 + 1;
      uVar6 = uVar17;
      do {
        puVar1 = puVar19 + -1;
        uVar4 = *puVar19;
        puVar19 = puVar19 + 2;
        iVar14 = iVar12;
        if (uVar10 != *puVar1 + 1) {
          iVar14 = 0;
        }
        uVar7 = ~*(ulong *)(lVar5 + (ulong)*puVar1 * 8);
        uVar22 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar7 >> 0x10
                                                                                      )),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar7 >> 8)),POPCOUNT((char)uVar7))))))));
        uVar7 = ~*(ulong *)(lVar5 + (ulong)uVar4 * 8);
        uVar20 = NEON_uaddlv(uVar22,1);
        uVar23 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar7 >> 0x10
                                                                                      )),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar7 >> 8)),POPCOUNT((char)uVar7))))))));
        uVar21 = NEON_uaddlv(uVar23,1);
        iVar2 = iVar12;
        if (uVar10 != uVar4 + 1) {
          iVar2 = 0;
        }
        uVar6 = uVar6 - 2;
        iVar13 = ((int)CONCAT62((int6)((ulong)uVar22 >> 0x10),uVar20) - iVar14) + iVar13;
        iVar16 = ((int)CONCAT62((int6)((ulong)uVar23 >> 0x10),uVar21) - iVar2) + iVar16;
      } while (uVar6 != 0);
      iVar16 = iVar16 + iVar13;
      puVar18 = puVar18 + uVar17;
      if (uVar11 == uVar17) goto LAB_00c3cd74;
    }
    do {
      puVar19 = puVar18 + 1;
      iVar13 = iVar12;
      if (uVar10 != *puVar18 + 1) {
        iVar13 = 0;
      }
      uVar11 = ~*(ulong *)(lVar5 + (ulong)*puVar18 * 8);
      uVar22 = CONCAT17(POPCOUNT((char)(uVar11 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar11 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar11 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar11 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar11 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar11 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar11
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar11)
                                                                             )))))));
      uVar20 = NEON_uaddlv(uVar22,1);
      iVar16 = ((int)CONCAT62((int6)((ulong)uVar22 >> 0x10),uVar20) - iVar13) + iVar16;
      puVar18 = puVar19;
    } while (puVar8 != puVar19);
  }
LAB_00c3cd74:
                    /* try { // try from 00c3cd74 to 00c3cd83 has its CatchHandler @ 00c3d940 */
  FUN_01911874(&local_70,&local_88);
  local_48 = iVar15 - iVar16;
  uStack_50 = (long)iVar15 * 0x38;
  iStack_54 = 0x38;
  local_58 = iVar15;
  if (iVar15 == 0) {
    puVar9 = (ulong *)param_1[1];
    fStack_44 = 0.0;
    if (puVar9 < (ulong *)param_1[2]) goto LAB_00c3cdc0;
LAB_00c3ce0c:
                    /* try { // try from 00c3ce0c to 00c3ce17 has its CatchHandler @ 00c3d87c */
    FUN_00c3dcb4(param_1,&local_70);
    if ((local_70 & 1) != 0) {
      free(local_60);
    }
  }
  else {
    fStack_44 = (float)local_48 / (float)iVar15;
    puVar9 = (ulong *)param_1[1];
    if ((ulong *)param_1[2] <= puVar9) goto LAB_00c3ce0c;
LAB_00c3cdc0:
    puVar9[2] = (ulong)local_60;
    puVar9[1] = uStack_68;
    *puVar9 = local_70;
    uStack_68 = 0;
    local_60 = (void *)0x0;
    local_70 = 0;
    puVar9[5] = CONCAT44(fStack_44,local_48);
    puVar9[4] = uStack_50;
    puVar9[3] = CONCAT44(0x38,iVar15);
    param_1[1] = (long)(puVar9 + 6);
  }
  if ((local_88 & 1) != 0) {
    free((void *)CONCAT62(uStack_76,CONCAT11(uStack_77,cStack_78)));
  }
  cStack_81 = 0;
  local_88 = 0xc;
  local_87 = 0x69666957;
  cStack_83 = 0x41;
  cStack_82 = 0x70;
  puVar18 = *(uint **)(param_2 + 0x890);
  puVar8 = *(uint **)(param_2 + 0x898);
  iVar15 = *(int *)(param_2 + 0x8c4);
  if (puVar18 == puVar8) {
    iVar16 = 0;
  }
  else {
    lVar5 = *(long *)(param_2 + 0x8a8);
    iVar12 = *(int *)(param_2 + 0x8c0);
    uVar11 = (ulong)((long)puVar8 + (-4 - (long)puVar18)) >> 2;
    uVar10 = *(long *)(param_2 + 0x8b0) - lVar5 >> 3;
    if (uVar11 == 0) {
      iVar16 = 0;
    }
    else {
      uVar11 = uVar11 + 1;
      uVar17 = uVar11 & 0x7ffffffffffffffe;
      iVar13 = 0;
      iVar16 = 0;
      puVar19 = puVar18 + 1;
      uVar6 = uVar17;
      do {
        puVar1 = puVar19 + -1;
        uVar4 = *puVar19;
        puVar19 = puVar19 + 2;
        iVar14 = iVar12;
        if (uVar10 != *puVar1 + 1) {
          iVar14 = 0;
        }
        uVar7 = ~*(ulong *)(lVar5 + (ulong)*puVar1 * 8);
        uVar22 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar7 >> 0x10
                                                                                      )),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar7 >> 8)),POPCOUNT((char)uVar7))))))));
        uVar7 = ~*(ulong *)(lVar5 + (ulong)uVar4 * 8);
        uVar20 = NEON_uaddlv(uVar22,1);
        uVar23 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar7 >> 0x10
                                                                                      )),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar7 >> 8)),POPCOUNT((char)uVar7))))))));
        uVar21 = NEON_uaddlv(uVar23,1);
        iVar2 = iVar12;
        if (uVar10 != uVar4 + 1) {
          iVar2 = 0;
        }
        uVar6 = uVar6 - 2;
        iVar13 = ((int)CONCAT62((int6)((ulong)uVar22 >> 0x10),uVar20) - iVar14) + iVar13;
        iVar16 = ((int)CONCAT62((int6)((ulong)uVar23 >> 0x10),uVar21) - iVar2) + iVar16;
      } while (uVar6 != 0);
      iVar16 = iVar16 + iVar13;
      puVar18 = puVar18 + uVar17;
      if (uVar11 == uVar17) goto LAB_00c3cf6c;
    }
    do {
      puVar19 = puVar18 + 1;
      iVar13 = iVar12;
      if (uVar10 != *puVar18 + 1) {
        iVar13 = 0;
      }
      uVar11 = ~*(ulong *)(lVar5 + (ulong)*puVar18 * 8);
      uVar22 = CONCAT17(POPCOUNT((char)(uVar11 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar11 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar11 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar11 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar11 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar11 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar11
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar11)
                                                                             )))))));
      uVar20 = NEON_uaddlv(uVar22,1);
      iVar16 = ((int)CONCAT62((int6)((ulong)uVar22 >> 0x10),uVar20) - iVar13) + iVar16;
      puVar18 = puVar19;
    } while (puVar8 != puVar19);
  }
LAB_00c3cf6c:
                    /* try { // try from 00c3cf6c to 00c3cf7b has its CatchHandler @ 00c3d930 */
  FUN_01911874(&local_70,&local_88);
  local_48 = iVar15 - iVar16;
  uStack_50 = (long)iVar15 * 0x18;
  iStack_54 = 0x18;
  local_58 = iVar15;
  if (iVar15 == 0) {
    puVar9 = (ulong *)param_1[1];
    fStack_44 = 0.0;
    if (puVar9 < (ulong *)param_1[2]) goto LAB_00c3cfbc;
LAB_00c3d008:
                    /* try { // try from 00c3d008 to 00c3d013 has its CatchHandler @ 00c3d878 */
    FUN_00c3dcb4(param_1,&local_70);
    if ((local_70 & 1) != 0) {
      free(local_60);
    }
  }
  else {
    fStack_44 = (float)local_48 / (float)iVar15;
    puVar9 = (ulong *)param_1[1];
    if ((ulong *)param_1[2] <= puVar9) goto LAB_00c3d008;
LAB_00c3cfbc:
    puVar9[2] = (ulong)local_60;
    puVar9[1] = uStack_68;
    *puVar9 = local_70;
    uStack_68 = 0;
    local_60 = (void *)0x0;
    local_70 = 0;
    puVar9[5] = CONCAT44(fStack_44,local_48);
    puVar9[4] = uStack_50;
    puVar9[3] = CONCAT44(0x18,iVar15);
    param_1[1] = (long)(puVar9 + 6);
  }
  if ((local_88 & 1) != 0) {
    free((void *)CONCAT62(uStack_76,CONCAT11(uStack_77,cStack_78)));
  }
  cStack_78 = 0;
  local_88 = 0x1e;
  local_87 = (undefined4)s_WifiMeasurement_00375d0f._0_7_;
  cStack_83 = SUB71(s_WifiMeasurement_00375d0f._0_7_,4);
  cStack_82 = SUB71(s_WifiMeasurement_00375d0f._0_7_,5);
  cStack_81 = SUB71(s_WifiMeasurement_00375d0f._0_7_,6);
  cStack_80 = s_WifiMeasurement_00375d0f[7];
  cStack_7f = (char)s_WifiMeasurement_00375d0f._8_7_;
  cStack_7e = SUB71(s_WifiMeasurement_00375d0f._8_7_,1);
  cStack_7d = SUB71(s_WifiMeasurement_00375d0f._8_7_,2);
  uStack_7c = SUB72(s_WifiMeasurement_00375d0f._8_7_,3);
  cStack_7a = SUB71(s_WifiMeasurement_00375d0f._8_7_,5);
  cStack_79 = SUB71(s_WifiMeasurement_00375d0f._8_7_,6);
  puVar18 = *(uint **)(param_2 + 0x900);
  puVar8 = *(uint **)(param_2 + 0x908);
  iVar15 = *(int *)(param_2 + 0x934);
  if (puVar18 == puVar8) {
    iVar16 = 0;
  }
  else {
    lVar5 = *(long *)(param_2 + 0x918);
    iVar12 = *(int *)(param_2 + 0x930);
    uVar11 = (ulong)((long)puVar8 + (-4 - (long)puVar18)) >> 2;
    uVar10 = *(long *)(param_2 + 0x920) - lVar5 >> 3;
    if (uVar11 == 0) {
      iVar16 = 0;
    }
    else {
      uVar11 = uVar11 + 1;
      uVar17 = uVar11 & 0x7ffffffffffffffe;
      iVar13 = 0;
      iVar16 = 0;
      puVar19 = puVar18 + 1;
      uVar6 = uVar17;
      do {
        puVar1 = puVar19 + -1;
        uVar4 = *puVar19;
        puVar19 = puVar19 + 2;
        iVar14 = iVar12;
        if (uVar10 != *puVar1 + 1) {
          iVar14 = 0;
        }
        uVar7 = ~*(ulong *)(lVar5 + (ulong)*puVar1 * 8);
        uVar22 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar7 >> 0x10
                                                                                      )),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar7 >> 8)),POPCOUNT((char)uVar7))))))));
        uVar7 = ~*(ulong *)(lVar5 + (ulong)uVar4 * 8);
        uVar20 = NEON_uaddlv(uVar22,1);
        uVar23 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar7 >> 0x10
                                                                                      )),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar7 >> 8)),POPCOUNT((char)uVar7))))))));
        uVar21 = NEON_uaddlv(uVar23,1);
        iVar2 = iVar12;
        if (uVar10 != uVar4 + 1) {
          iVar2 = 0;
        }
        uVar6 = uVar6 - 2;
        iVar13 = ((int)CONCAT62((int6)((ulong)uVar22 >> 0x10),uVar20) - iVar14) + iVar13;
        iVar16 = ((int)CONCAT62((int6)((ulong)uVar23 >> 0x10),uVar21) - iVar2) + iVar16;
      } while (uVar6 != 0);
      iVar16 = iVar16 + iVar13;
      puVar18 = puVar18 + uVar17;
      if (uVar11 == uVar17) goto LAB_00c3d16c;
    }
    do {
      puVar19 = puVar18 + 1;
      iVar13 = iVar12;
      if (uVar10 != *puVar18 + 1) {
        iVar13 = 0;
      }
      uVar11 = ~*(ulong *)(lVar5 + (ulong)*puVar18 * 8);
      uVar22 = CONCAT17(POPCOUNT((char)(uVar11 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar11 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar11 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar11 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar11 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar11 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar11
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar11)
                                                                             )))))));
      uVar20 = NEON_uaddlv(uVar22,1);
      iVar16 = ((int)CONCAT62((int6)((ulong)uVar22 >> 0x10),uVar20) - iVar13) + iVar16;
      puVar18 = puVar19;
    } while (puVar8 != puVar19);
  }
LAB_00c3d16c:
                    /* try { // try from 00c3d16c to 00c3d17b has its CatchHandler @ 00c3d920 */
  FUN_01911874(&local_70,&local_88);
  local_48 = iVar15 - iVar16;
  uStack_50 = (long)iVar15 << 4;
  iStack_54 = 0x10;
  local_58 = iVar15;
  if (iVar15 == 0) {
    puVar9 = (ulong *)param_1[1];
    fStack_44 = 0.0;
    if (puVar9 < (ulong *)param_1[2]) goto LAB_00c3d1b8;
LAB_00c3d204:
                    /* try { // try from 00c3d204 to 00c3d20f has its CatchHandler @ 00c3d874 */
    FUN_00c3dcb4(param_1,&local_70);
    if ((local_70 & 1) != 0) {
      free(local_60);
    }
  }
  else {
    fStack_44 = (float)local_48 / (float)iVar15;
    puVar9 = (ulong *)param_1[1];
    if ((ulong *)param_1[2] <= puVar9) goto LAB_00c3d204;
LAB_00c3d1b8:
    puVar9[2] = (ulong)local_60;
    puVar9[1] = uStack_68;
    *puVar9 = local_70;
    uStack_68 = 0;
    local_60 = (void *)0x0;
    local_70 = 0;
    puVar9[5] = CONCAT44(fStack_44,local_48);
    puVar9[4] = uStack_50;
    puVar9[3] = CONCAT44(0x10,iVar15);
    param_1[1] = (long)(puVar9 + 6);
  }
  if ((local_88 & 1) != 0) {
    free((void *)CONCAT62(uStack_76,CONCAT11(uStack_77,cStack_78)));
  }
                    /* try { // try from 00c3d230 to 00c3d237 has its CatchHandler @ 00c3d910 */
  lVar5 = FUN_00cb5624(param_2);
  if (*(long *)(lVar5 + 0x48) == *(long *)(lVar5 + 0x50)) {
    iVar15 = 0x76;
  }
  else {
    iVar15 = *(int *)(*(long *)(lVar5 + 0x48) + 4) + 7;
  }
  cStack_7d = 0;
  local_88 = 0x14;
  cStack_7f = 0x6f;
  cStack_7e = 0x72;
  local_87 = (undefined4)s_OrbDescriptor_00381271._3_8_;
  cStack_83 = SUB81(s_OrbDescriptor_00381271._3_8_,4);
  cStack_82 = SUB81(s_OrbDescriptor_00381271._3_8_,5);
  cStack_81 = SUB81(s_OrbDescriptor_00381271._3_8_,6);
  cStack_80 = SUB81(s_OrbDescriptor_00381271._3_8_,7);
  puVar18 = *(uint **)(param_2 + 200);
  puVar8 = *(uint **)(param_2 + 0xd0);
  iVar16 = *(int *)(param_2 + 0xfc);
  if (puVar18 == puVar8) {
    iVar12 = 0;
  }
  else {
    lVar5 = *(long *)(param_2 + 0xe0);
    iVar13 = *(int *)(param_2 + 0xf8);
    uVar11 = (ulong)((long)puVar8 + (-4 - (long)puVar18)) >> 2;
    uVar10 = *(long *)(param_2 + 0xe8) - lVar5 >> 3;
    if (uVar11 == 0) {
      iVar12 = 0;
    }
    else {
      uVar11 = uVar11 + 1;
      uVar17 = uVar11 & 0x7ffffffffffffffe;
      iVar14 = 0;
      iVar12 = 0;
      puVar19 = puVar18 + 1;
      uVar6 = uVar17;
      do {
        puVar1 = puVar19 + -1;
        uVar4 = *puVar19;
        puVar19 = puVar19 + 2;
        iVar2 = iVar13;
        if (uVar10 != *puVar1 + 1) {
          iVar2 = 0;
        }
        uVar7 = ~*(ulong *)(lVar5 + (ulong)*puVar1 * 8);
        uVar22 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar7 >> 0x10
                                                                                      )),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar7 >> 8)),POPCOUNT((char)uVar7))))))));
        uVar7 = ~*(ulong *)(lVar5 + (ulong)uVar4 * 8);
        uVar20 = NEON_uaddlv(uVar22,1);
        uVar23 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar7 >> 0x10
                                                                                      )),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar7 >> 8)),POPCOUNT((char)uVar7))))))));
        uVar21 = NEON_uaddlv(uVar23,1);
        iVar3 = iVar13;
        if (uVar10 != uVar4 + 1) {
          iVar3 = 0;
        }
        uVar6 = uVar6 - 2;
        iVar14 = ((int)CONCAT62((int6)((ulong)uVar22 >> 0x10),uVar20) - iVar2) + iVar14;
        iVar12 = ((int)CONCAT62((int6)((ulong)uVar23 >> 0x10),uVar21) - iVar3) + iVar12;
      } while (uVar6 != 0);
      iVar12 = iVar12 + iVar14;
      puVar18 = puVar18 + uVar17;
      if (uVar11 == uVar17) goto LAB_00c3d384;
    }
    do {
      puVar19 = puVar18 + 1;
      iVar14 = iVar13;
      if (uVar10 != *puVar18 + 1) {
        iVar14 = 0;
      }
      uVar11 = ~*(ulong *)(lVar5 + (ulong)*puVar18 * 8);
      uVar22 = CONCAT17(POPCOUNT((char)(uVar11 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar11 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar11 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar11 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar11 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar11 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar11
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar11)
                                                                             )))))));
      uVar20 = NEON_uaddlv(uVar22,1);
      iVar12 = ((int)CONCAT62((int6)((ulong)uVar22 >> 0x10),uVar20) - iVar14) + iVar12;
      puVar18 = puVar19;
    } while (puVar8 != puVar19);
  }
LAB_00c3d384:
                    /* try { // try from 00c3d384 to 00c3d393 has its CatchHandler @ 00c3d900 */
  FUN_01911874(&local_70,&local_88);
  local_48 = iVar16 - iVar12;
  uStack_50 = (long)iVar16 * (long)iVar15;
  local_58 = iVar16;
  iStack_54 = iVar15;
  if (iVar16 == 0) {
    puVar9 = (ulong *)param_1[1];
    fStack_44 = 0.0;
    if (puVar9 < (ulong *)param_1[2]) goto LAB_00c3d3d0;
LAB_00c3d41c:
                    /* try { // try from 00c3d41c to 00c3d427 has its CatchHandler @ 00c3d870 */
    FUN_00c3dcb4(param_1,&local_70);
    if ((local_70 & 1) != 0) {
      free(local_60);
    }
  }
  else {
    fStack_44 = (float)local_48 / (float)iVar16;
    puVar9 = (ulong *)param_1[1];
    if ((ulong *)param_1[2] <= puVar9) goto LAB_00c3d41c;
LAB_00c3d3d0:
    puVar9[2] = (ulong)local_60;
    puVar9[1] = uStack_68;
    *puVar9 = local_70;
    uStack_68 = 0;
    local_60 = (void *)0x0;
    local_70 = 0;
    puVar9[5] = CONCAT44(fStack_44,local_48);
    puVar9[4] = uStack_50;
    puVar9[3] = CONCAT44(iVar15,iVar16);
    param_1[1] = (long)(puVar9 + 6);
  }
  if ((local_88 & 1) != 0) {
    free((void *)CONCAT62(uStack_76,CONCAT11(uStack_77,cStack_78)));
  }
  cStack_78 = 0;
  local_88 = 0x1e;
  local_87 = (undefined4)s_PlaceDescriptor_0038123c._0_7_;
  cStack_83 = SUB71(s_PlaceDescriptor_0038123c._0_7_,4);
  cStack_82 = SUB71(s_PlaceDescriptor_0038123c._0_7_,5);
  cStack_81 = SUB71(s_PlaceDescriptor_0038123c._0_7_,6);
  cStack_80 = s_PlaceDescriptor_0038123c[7];
  cStack_7f = (char)s_PlaceDescriptor_0038123c._8_7_;
  cStack_7e = SUB71(s_PlaceDescriptor_0038123c._8_7_,1);
  cStack_7d = SUB71(s_PlaceDescriptor_0038123c._8_7_,2);
  uStack_7c = SUB72(s_PlaceDescriptor_0038123c._8_7_,3);
  cStack_7a = SUB71(s_PlaceDescriptor_0038123c._8_7_,5);
  cStack_79 = SUB71(s_PlaceDescriptor_0038123c._8_7_,6);
  puVar18 = *(uint **)(param_2 + 0x970);
  puVar8 = *(uint **)(param_2 + 0x978);
  iVar15 = *(int *)(param_2 + 0x9a4);
  if (puVar18 == puVar8) {
    iVar16 = 0;
  }
  else {
    lVar5 = *(long *)(param_2 + 0x988);
    iVar12 = *(int *)(param_2 + 0x9a0);
    uVar11 = (ulong)((long)puVar8 + (-4 - (long)puVar18)) >> 2;
    uVar10 = *(long *)(param_2 + 0x990) - lVar5 >> 3;
    if (uVar11 == 0) {
      iVar16 = 0;
    }
    else {
      uVar11 = uVar11 + 1;
      uVar17 = uVar11 & 0x7ffffffffffffffe;
      iVar13 = 0;
      iVar16 = 0;
      puVar19 = puVar18 + 1;
      uVar6 = uVar17;
      do {
        puVar1 = puVar19 + -1;
        uVar4 = *puVar19;
        puVar19 = puVar19 + 2;
        iVar14 = iVar12;
        if (uVar10 != *puVar1 + 1) {
          iVar14 = 0;
        }
        uVar7 = ~*(ulong *)(lVar5 + (ulong)*puVar1 * 8);
        uVar22 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar7 >> 0x10
                                                                                      )),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar7 >> 8)),POPCOUNT((char)uVar7))))))));
        uVar7 = ~*(ulong *)(lVar5 + (ulong)uVar4 * 8);
        uVar20 = NEON_uaddlv(uVar22,1);
        uVar23 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar7 >> 0x10
                                                                                      )),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar7 >> 8)),POPCOUNT((char)uVar7))))))));
        uVar21 = NEON_uaddlv(uVar23,1);
        iVar2 = iVar12;
        if (uVar10 != uVar4 + 1) {
          iVar2 = 0;
        }
        uVar6 = uVar6 - 2;
        iVar13 = ((int)CONCAT62((int6)((ulong)uVar22 >> 0x10),uVar20) - iVar14) + iVar13;
        iVar16 = ((int)CONCAT62((int6)((ulong)uVar23 >> 0x10),uVar21) - iVar2) + iVar16;
      } while (uVar6 != 0);
      iVar16 = iVar16 + iVar13;
      puVar18 = puVar18 + uVar17;
      if (uVar11 == uVar17) goto LAB_00c3d580;
    }
    do {
      puVar19 = puVar18 + 1;
      iVar13 = iVar12;
      if (uVar10 != *puVar18 + 1) {
        iVar13 = 0;
      }
      uVar11 = ~*(ulong *)(lVar5 + (ulong)*puVar18 * 8);
      uVar22 = CONCAT17(POPCOUNT((char)(uVar11 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar11 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar11 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar11 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar11 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar11 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar11
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar11)
                                                                             )))))));
      uVar20 = NEON_uaddlv(uVar22,1);
      iVar16 = ((int)CONCAT62((int6)((ulong)uVar22 >> 0x10),uVar20) - iVar13) + iVar16;
      puVar18 = puVar19;
    } while (puVar8 != puVar19);
  }
LAB_00c3d580:
                    /* try { // try from 00c3d580 to 00c3d58f has its CatchHandler @ 00c3d8f0 */
  FUN_01911874(&local_70,&local_88);
  local_48 = iVar15 - iVar16;
  uStack_50 = (long)iVar15 * 0x408;
  iStack_54 = 0x408;
  local_58 = iVar15;
  if (iVar15 == 0) {
    puVar9 = (ulong *)param_1[1];
    fStack_44 = 0.0;
    if (puVar9 < (ulong *)param_1[2]) goto LAB_00c3d5d0;
LAB_00c3d61c:
                    /* try { // try from 00c3d61c to 00c3d627 has its CatchHandler @ 00c3d86c */
    FUN_00c3dcb4(param_1,&local_70);
    if ((local_70 & 1) != 0) {
      free(local_60);
    }
  }
  else {
    fStack_44 = (float)local_48 / (float)iVar15;
    puVar9 = (ulong *)param_1[1];
    if ((ulong *)param_1[2] <= puVar9) goto LAB_00c3d61c;
LAB_00c3d5d0:
    puVar9[2] = (ulong)local_60;
    puVar9[1] = uStack_68;
    *puVar9 = local_70;
    uStack_68 = 0;
    local_60 = (void *)0x0;
    local_70 = 0;
    puVar9[5] = CONCAT44(fStack_44,local_48);
    puVar9[4] = uStack_50;
    puVar9[3] = CONCAT44(0x408,iVar15);
    param_1[1] = (long)(puVar9 + 6);
  }
  if ((local_88 & 1) != 0) {
    free((void *)CONCAT62(uStack_76,CONCAT11(uStack_77,cStack_78)));
  }
  iVar15 = *(int *)(param_2 + 0x5e8);
  cStack_7d = 0;
  local_88 = 0x14;
  cStack_7f = 99;
  cStack_7e = 0x68;
  local_87 = (undefined4)s_ImagePatch_003969b3._0_8_;
  cStack_83 = SUB81(s_ImagePatch_003969b3._0_8_,4);
  cStack_82 = SUB81(s_ImagePatch_003969b3._0_8_,5);
  cStack_81 = SUB81(s_ImagePatch_003969b3._0_8_,6);
  cStack_80 = SUB81(s_ImagePatch_003969b3._0_8_,7);
  puVar18 = *(uint **)(param_2 + 0x548);
  puVar8 = *(uint **)(param_2 + 0x550);
  iVar16 = *(int *)(param_2 + 0x57c);
  if (puVar18 == puVar8) {
    iVar12 = 0;
  }
  else {
    lVar5 = *(long *)(param_2 + 0x560);
    iVar13 = *(int *)(param_2 + 0x578);
    uVar11 = (ulong)((long)puVar8 + (-4 - (long)puVar18)) >> 2;
    uVar10 = *(long *)(param_2 + 0x568) - lVar5 >> 3;
    if (uVar11 == 0) {
      iVar12 = 0;
    }
    else {
      uVar11 = uVar11 + 1;
      uVar17 = uVar11 & 0x7ffffffffffffffe;
      iVar14 = 0;
      iVar12 = 0;
      puVar19 = puVar18 + 1;
      uVar6 = uVar17;
      do {
        puVar1 = puVar19 + -1;
        uVar4 = *puVar19;
        puVar19 = puVar19 + 2;
        iVar2 = iVar13;
        if (uVar10 != *puVar1 + 1) {
          iVar2 = 0;
        }
        uVar7 = ~*(ulong *)(lVar5 + (ulong)*puVar1 * 8);
        uVar22 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar7 >> 0x10
                                                                                      )),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar7 >> 8)),POPCOUNT((char)uVar7))))))));
        uVar7 = ~*(ulong *)(lVar5 + (ulong)uVar4 * 8);
        uVar20 = NEON_uaddlv(uVar22,1);
        uVar23 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar7 >> 0x10
                                                                                      )),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar7 >> 8)),POPCOUNT((char)uVar7))))))));
        uVar21 = NEON_uaddlv(uVar23,1);
        iVar3 = iVar13;
        if (uVar10 != uVar4 + 1) {
          iVar3 = 0;
        }
        uVar6 = uVar6 - 2;
        iVar14 = ((int)CONCAT62((int6)((ulong)uVar22 >> 0x10),uVar20) - iVar2) + iVar14;
        iVar12 = ((int)CONCAT62((int6)((ulong)uVar23 >> 0x10),uVar21) - iVar3) + iVar12;
      } while (uVar6 != 0);
      iVar12 = iVar12 + iVar14;
      puVar18 = puVar18 + uVar17;
      if (uVar11 == uVar17) goto LAB_00c3d784;
    }
    do {
      puVar19 = puVar18 + 1;
      iVar14 = iVar13;
      if (uVar10 != *puVar18 + 1) {
        iVar14 = 0;
      }
      uVar11 = ~*(ulong *)(lVar5 + (ulong)*puVar18 * 8);
      uVar22 = CONCAT17(POPCOUNT((char)(uVar11 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar11 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar11 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar11 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar11 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar11 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar11
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar11)
                                                                             )))))));
      uVar20 = NEON_uaddlv(uVar22,1);
      iVar12 = ((int)CONCAT62((int6)((ulong)uVar22 >> 0x10),uVar20) - iVar14) + iVar12;
      puVar18 = puVar19;
    } while (puVar8 != puVar19);
  }
LAB_00c3d784:
                    /* try { // try from 00c3d784 to 00c3d793 has its CatchHandler @ 00c3d8e0 */
  FUN_01911874(&local_70,&local_88);
  iStack_54 = iVar15 * iVar15 + 9;
  local_48 = iVar16 - iVar12;
  uStack_50 = (long)iVar16 * (long)iStack_54;
  local_58 = iVar16;
  if (iVar16 == 0) {
    puVar9 = (ulong *)param_1[1];
    fStack_44 = 0.0;
    if ((ulong *)param_1[2] <= puVar9) goto LAB_00c3d824;
  }
  else {
    fStack_44 = (float)local_48 / (float)iVar16;
    puVar9 = (ulong *)param_1[1];
    if ((ulong *)param_1[2] <= puVar9) {
LAB_00c3d824:
                    /* try { // try from 00c3d824 to 00c3d82f has its CatchHandler @ 00c3d868 */
      FUN_00c3dcb4(param_1,&local_70);
      if ((local_70 & 1) != 0) {
        free(local_60);
      }
      goto LAB_00c3d840;
    }
  }
  puVar9[2] = (ulong)local_60;
  puVar9[1] = uStack_68;
  *puVar9 = local_70;
  uStack_68 = 0;
  local_60 = (void *)0x0;
  local_70 = 0;
  puVar9[5] = CONCAT44(fStack_44,local_48);
  puVar9[4] = uStack_50;
  puVar9[3] = CONCAT44(iStack_54,iVar16);
  param_1[1] = (long)(puVar9 + 6);
LAB_00c3d840:
  if ((local_88 & 1) != 0) {
    free((void *)CONCAT62(uStack_76,CONCAT11(uStack_77,cStack_78)));
  }
  return;
}


// ==== 00c3da68  FUN_00c3da68  size=492

void FUN_00c3da68(undefined8 param_1,long param_2)

{
  byte *pbVar1;
  undefined *puVar2;
  byte *pbVar3;
  bool bVar4;
  byte *pbVar5;
  int iVar6;
  double dVar7;
  byte *local_e8;
  byte *local_e0;
  byte *local_d0;
  ulong uStack_c8;
  ulong local_c0;
  undefined8 uStack_b8;
  ulong local_b0;
  undefined8 uStack_a8;
  ulong local_a0;
  undefined8 uStack_98;
  ulong local_90;
  undefined8 uStack_88;
  undefined *local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_60;
  
  FUN_00c3b650(&local_e8);
  FUN_00c3de40(local_e8,local_e0);
  puVar2 = PTR_DAT_01997928;
  local_c0 = *(undefined8 *)(param_2 + 0x10);
  local_d0 = PTR_DAT_01997928 + 0x10;
                    /* try { // try from 00c3dab0 to 00c3dacf has its CatchHandler @ 00c3dc58 */
  uStack_b8 = local_c0;
  local_b0 = param_2;
  FUN_0068fde8(&local_d0,
               "======= VegaMap SoA stats: =======\nSoA name         | occupied | elem | capacity |    SoA\n                 | ratio(%) |  (B) |          |    (kB)\n"
               ,0x92,0,&local_80,0);
  pbVar3 = local_e0;
  if (local_e8 == local_e0) {
    dVar7 = 0.0;
  }
  else {
    iVar6 = 0;
    pbVar5 = local_e8;
    do {
      local_d0 = *(byte **)(pbVar5 + 0x10);
      local_a0 = (ulong)*(uint *)(pbVar5 + 0x18);
      local_b0 = (ulong)*(uint *)(pbVar5 + 0x1c);
      bVar4 = (*pbVar5 & 1) == 0;
      if (bVar4) {
        local_d0 = pbVar5 + 1;
      }
      local_c0 = (ulong)(uint)(*(float *)(pbVar5 + 0x2c) * 100.0);
      uStack_c8 = (ulong)(*pbVar5 >> 1);
      if (!bVar4) {
        uStack_c8 = *(ulong *)(pbVar5 + 8);
      }
      uStack_b8 = 0;
      local_90 = (ulong)(uint)((float)*(ulong *)(pbVar5 + 0x20) / 1000.0);
      uStack_a8 = 0;
      uStack_98 = 0;
      uStack_88 = 0;
      local_70 = *(undefined8 *)(param_2 + 0x10);
                    /* try { // try from 00c3db58 to 00c3db77 has its CatchHandler @ 00c3dc5c */
      local_80 = puVar2 + 0x10;
      uStack_68 = local_70;
      local_60 = param_2;
      FUN_0068fde8(&local_80,"{:<16} | {:>8.2f} | {:>4} | {:>8} | {:>8.2f}\n",0x2d,0x9119d,&local_d0
                   ,0);
      pbVar1 = pbVar5 + 0x20;
      pbVar5 = pbVar5 + 0x30;
      iVar6 = iVar6 + *(int *)pbVar1;
    } while (pbVar3 != pbVar5);
    dVar7 = (double)iVar6;
  }
  local_80 = (undefined *)(dVar7 / 1000000.0);
  local_78 = 0;
  local_c0 = *(undefined8 *)(param_2 + 0x10);
  local_d0 = puVar2 + 0x10;
                    /* try { // try from 00c3dbc8 to 00c3dbe7 has its CatchHandler @ 00c3dc54 */
  uStack_b8 = local_c0;
  local_b0 = param_2;
  FUN_0068fde8(&local_d0,"Total VegaMap takes {:.2f} MB\n",0x1e,10,&local_80,0);
  pbVar3 = local_e8;
  if (local_e8 != (byte *)0x0) {
    while (pbVar5 = local_e0, pbVar5 != pbVar3) {
      local_e0 = pbVar5 + -0x30;
      if ((*local_e0 & 1) != 0) {
        free(*(void **)(pbVar5 + -0x20));
      }
    }
    local_e0 = pbVar3;
    free(local_e8);
  }
  return;
}


// ==== 00c3dcb4  FUN_00c3dcb4  size=396

void FUN_00c3dcb4(long *param_1,undefined8 *param_2)

{
  byte *pbVar1;
  ulong uVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long lVar7;
  byte *pbVar8;
  byte *__ptr;
  undefined8 uVar9;
  undefined8 uVar10;
  
  lVar7 = param_1[1] - *param_1 >> 4;
  uVar2 = lVar7 * -0x5555555555555555 + 1;
  if (0x555555555555555 < uVar2) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar4 = param_1[2] - *param_1 >> 4;
  uVar5 = lVar4 * 0x5555555555555556;
  if (uVar2 <= uVar5) {
    uVar2 = uVar5;
  }
  if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar4 * -0x5555555555555555)) {
    uVar2 = 0x555555555555555;
  }
  if (uVar2 == 0) {
    lVar4 = 0;
  }
  else {
    if (0x555555555555555 < uVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar4 = FUN_0068b3fc(uVar2 * 0x30);
  }
  uVar10 = param_2[1];
  uVar9 = *param_2;
  puVar6 = (undefined8 *)(lVar4 + lVar7 * 0x10);
  puVar6[2] = param_2[2];
  puVar6[1] = uVar10;
  *puVar6 = uVar9;
  uVar10 = param_2[4];
  uVar9 = param_2[3];
  param_2[1] = 0;
  param_2[2] = 0;
  *param_2 = 0;
  puVar6[5] = param_2[5];
  puVar6[4] = uVar10;
  puVar6[3] = uVar9;
  __ptr = (byte *)*param_1;
  pbVar8 = (byte *)param_1[1];
  lVar4 = lVar4 + uVar2 * 0x30;
  puVar3 = puVar6 + 6;
  if (pbVar8 == __ptr) {
    *param_1 = (long)puVar6;
    param_1[1] = (long)puVar3;
    param_1[2] = lVar4;
  }
  else {
    do {
      uVar10 = *(undefined8 *)(pbVar8 + -0x28);
      uVar9 = *(undefined8 *)(pbVar8 + -0x30);
      puVar6[-4] = *(undefined8 *)(pbVar8 + -0x20);
      puVar6[-5] = uVar10;
      puVar6[-6] = uVar9;
      pbVar1 = pbVar8 + -8;
      uVar10 = *(undefined8 *)(pbVar8 + -0x10);
      uVar9 = *(undefined8 *)(pbVar8 + -0x18);
      pbVar8[-0x28] = 0;
      pbVar8[-0x27] = 0;
      pbVar8[-0x26] = 0;
      pbVar8[-0x25] = 0;
      pbVar8[-0x24] = 0;
      pbVar8[-0x23] = 0;
      pbVar8[-0x22] = 0;
      pbVar8[-0x21] = 0;
      pbVar8[-0x20] = 0;
      pbVar8[-0x1f] = 0;
      pbVar8[-0x1e] = 0;
      pbVar8[-0x1d] = 0;
      pbVar8[-0x1c] = 0;
      pbVar8[-0x1b] = 0;
      pbVar8[-0x1a] = 0;
      pbVar8[-0x19] = 0;
      pbVar8[-0x30] = 0;
      pbVar8[-0x2f] = 0;
      pbVar8[-0x2e] = 0;
      pbVar8[-0x2d] = 0;
      pbVar8[-0x2c] = 0;
      pbVar8[-0x2b] = 0;
      pbVar8[-0x2a] = 0;
      pbVar8[-0x29] = 0;
      pbVar8 = pbVar8 + -0x30;
      puVar6[-1] = *(undefined8 *)pbVar1;
      puVar6[-2] = uVar10;
      puVar6[-3] = uVar9;
      puVar6 = puVar6 + -6;
    } while (__ptr != pbVar8);
    __ptr = (byte *)*param_1;
    pbVar8 = (byte *)param_1[1];
    *param_1 = (long)puVar6;
    param_1[1] = (long)puVar3;
    param_1[2] = lVar4;
    while (pbVar1 = pbVar8, pbVar1 != __ptr) {
      pbVar8 = pbVar1 + -0x30;
      if ((*pbVar8 & 1) != 0) {
        free(*(void **)(pbVar1 + -0x20));
      }
    }
  }
  if (__ptr == (byte *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00c3de40  FUN_00c3de40  size=2128

void FUN_00c3de40(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  byte *pbVar12;
  undefined8 uVar13;
  byte *pbVar14;
  byte *pbVar15;
  byte *pbVar16;
  byte *pbVar17;
  byte *pbVar18;
  byte *pbVar19;
  undefined8 uVar20;
  byte *pbVar21;
  long lVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined2 local_72;
  undefined6 uStack_70;
  
  lVar4 = tpidr_el0;
  lVar7 = *(long *)(lVar4 + 0x28);
LAB_00c3de74:
  pbVar12 = param_2 + -0x18;
  pbVar21 = param_2 + -0x30;
  pbVar19 = param_1;
LAB_00c3de94:
  param_1 = pbVar19;
  uVar8 = (long)param_2 - (long)param_1;
  switch(((long)uVar8 >> 4) * -0x5555555555555555) {
  case 0:
  case 1:
    goto switchD_00c3e428_caseD_0;
  case 2:
    if (*(ulong *)(param_1 + 0x20) < *(ulong *)(param_2 + -0x10)) {
      uVar10 = *(undefined8 *)(param_1 + 0x10);
      uVar13 = *(undefined8 *)(param_1 + 2);
      bVar1 = *param_1;
      bVar2 = param_1[1];
      uStack_70 = (undefined6)((ulong)*(undefined8 *)(param_1 + 8) >> 0x10);
      local_72 = (undefined2)((ulong)uVar13 >> 0x30);
      uVar11 = *(undefined8 *)(param_1 + 0x28);
      uVar25 = *(undefined8 *)(param_1 + 0x20);
      uVar20 = *(undefined8 *)(param_1 + 0x18);
      param_1[0] = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      param_1[4] = 0;
      param_1[5] = 0;
      param_1[6] = 0;
      param_1[7] = 0;
      param_1[8] = 0;
      param_1[9] = 0;
      param_1[10] = 0;
      param_1[0xb] = 0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      param_1[0x12] = 0;
      param_1[0x13] = 0;
      param_1[0x14] = 0;
      param_1[0x15] = 0;
      param_1[0x16] = 0;
      param_1[0x17] = 0;
      uVar24 = *(undefined8 *)(param_2 + -0x28);
      uVar23 = *(undefined8 *)pbVar21;
      *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + -0x20);
      *(undefined8 *)(param_1 + 8) = uVar24;
      *(undefined8 *)param_1 = uVar23;
      uVar24 = *(undefined8 *)(param_2 + -0x10);
      uVar23 = *(undefined8 *)(param_2 + -0x18);
      param_2[-0x30] = 0;
      param_2[-0x2f] = 0;
      *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + -8);
      *(undefined8 *)(param_1 + 0x20) = uVar24;
      *(undefined8 *)(param_1 + 0x18) = uVar23;
      if ((param_2[-0x30] & 1) != 0) {
        free(*(void **)(param_2 + -0x20));
      }
      param_2[-0x30] = bVar1;
      param_2[-0x2f] = bVar2;
      *(ulong *)(param_2 + -0x28) = CONCAT62(uStack_70,local_72);
      *(undefined8 *)(param_2 + -0x2e) = uVar13;
      *(undefined8 *)(param_2 + -0x20) = uVar10;
      *(undefined8 *)(param_2 + -8) = uVar11;
      *(undefined8 *)(param_2 + -0x10) = uVar25;
      *(undefined8 *)pbVar12 = uVar20;
    }
    goto switchD_00c3e428_caseD_0;
  case 3:
    FUN_00c3e690(param_1,param_1 + 0x30,pbVar21);
    goto switchD_00c3e428_caseD_0;
  case 4:
    FUN_00c3ea18(param_1,param_1 + 0x30,param_1 + 0x60,pbVar21);
    goto switchD_00c3e428_caseD_0;
  case 5:
    FUN_00c3eca4(param_1,param_1 + 0x30,param_1 + 0x60,param_1 + 0x90,pbVar21);
    goto switchD_00c3e428_caseD_0;
  }
  if ((long)uVar8 < 0x150) {
    FUN_00c3e690(param_1,param_1 + 0x30,param_1 + 0x60);
    if (param_1 + 0x90 == param_2) goto switchD_00c3e428_caseD_0;
    lVar9 = 0;
    pbVar19 = param_1 + 0x90;
    pbVar12 = param_1 + 0x60;
    goto LAB_00c3e580;
  }
  if ((long)uVar8 < 0xbb51) {
    pbVar19 = param_1 + ((ulong)((uint)uVar8 & 0xffff) / 0x60) * 0x30;
    iVar5 = FUN_00c3e690(param_1,pbVar19,pbVar21);
  }
  else {
    pbVar19 = param_1 + (uVar8 / 0x60) * 0x30;
    lVar9 = (uVar8 / 0xc0) * 0x30;
    iVar5 = FUN_00c3eca4(param_1,param_1 + lVar9,pbVar19,pbVar19 + lVar9,pbVar21);
  }
  uVar8 = *(ulong *)(param_1 + 0x20);
  if (*(ulong *)(pbVar19 + 0x20) < uVar8) {
    pbVar16 = param_1 + 0x30;
    pbVar18 = pbVar21;
    if (pbVar16 < pbVar21) goto LAB_00c3e088;
LAB_00c3df58:
    pbVar14 = param_1 + 0x30;
    if (pbVar14 != pbVar19) goto LAB_00c3e134;
  }
  else {
    pbVar18 = (byte *)0x0;
    do {
      pbVar16 = pbVar18;
      if (param_1 + (0x60 - (long)param_2) == pbVar16) {
        pbVar18 = param_1 + 0x30;
        if (*(ulong *)(param_2 + -0x10) < uVar8) goto LAB_00c3e318;
        if (pbVar18 == pbVar21) goto switchD_00c3e428_caseD_0;
        pbVar18 = param_1 + 0x60;
        goto LAB_00c3e25c;
      }
      pbVar18 = pbVar16 + -0x30;
    } while (*(ulong *)(param_2 + (long)(pbVar16 + -0x40)) <= *(ulong *)(pbVar19 + 0x20));
    uVar10 = *(undefined8 *)(param_1 + 0x10);
    uVar20 = *(undefined8 *)(param_1 + 2);
    bVar1 = *param_1;
    bVar2 = param_1[1];
    uStack_70 = (undefined6)((ulong)*(undefined8 *)(param_1 + 8) >> 0x10);
    local_72 = (undefined2)((ulong)uVar20 >> 0x30);
    uVar11 = *(undefined8 *)(param_1 + 0x28);
    uVar24 = *(undefined8 *)(param_1 + 0x20);
    uVar23 = *(undefined8 *)(param_1 + 0x18);
    param_1[0] = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    param_1[0x12] = 0;
    param_1[0x13] = 0;
    param_1[0x14] = 0;
    param_1[0x15] = 0;
    param_1[0x16] = 0;
    param_1[0x17] = 0;
    uVar25 = *(undefined8 *)(param_2 + (long)(pbVar16 + -0x58));
    uVar13 = *(undefined8 *)(param_2 + (long)(pbVar16 + -0x60));
    pbVar18 = param_2 + (long)(pbVar16 + -0x60);
    *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + (long)(pbVar16 + -0x50));
    *(undefined8 *)(param_1 + 8) = uVar25;
    *(undefined8 *)param_1 = uVar13;
    uVar13 = *(undefined8 *)(param_2 + (long)(pbVar16 + -0x38));
    uVar26 = *(undefined8 *)(param_2 + (long)(pbVar16 + -0x40));
    uVar25 = *(undefined8 *)(param_2 + (long)(pbVar16 + -0x48));
    (param_2 + (long)(pbVar16 + -0x60))[0] = 0;
    (param_2 + (long)(pbVar16 + -0x60))[1] = 0;
    *(undefined8 *)(param_1 + 0x28) = uVar13;
    *(undefined8 *)(param_1 + 0x20) = uVar26;
    *(undefined8 *)(param_1 + 0x18) = uVar25;
    if ((param_2[(long)(pbVar16 + -0x60)] & 1) != 0) {
      free(*(void **)(param_2 + (long)(pbVar16 + -0x50)));
    }
    param_2[(long)(pbVar16 + -0x60)] = bVar1;
    param_2[(long)(pbVar16 + -0x5f)] = bVar2;
    iVar5 = iVar5 + 1;
    *(ulong *)(param_2 + (long)(pbVar16 + -0x58)) = CONCAT62(uStack_70,local_72);
    *(undefined8 *)(param_2 + (long)(pbVar16 + -0x5e)) = uVar20;
    *(undefined8 *)(param_2 + (long)(pbVar16 + -0x50)) = uVar10;
    *(undefined8 *)(param_2 + (long)(pbVar16 + -0x38)) = uVar11;
    *(undefined8 *)(param_2 + (long)(pbVar16 + -0x40)) = uVar24;
    *(undefined8 *)(param_2 + (long)(pbVar16 + -0x48)) = uVar23;
    pbVar16 = param_1 + 0x30;
    if (pbVar18 <= pbVar16) goto LAB_00c3df58;
LAB_00c3e088:
    while( true ) {
      pbVar14 = pbVar16 + -0x30;
      do {
        pbVar15 = pbVar14;
        pbVar14 = pbVar15 + 0x30;
      } while (*(ulong *)(pbVar19 + 0x20) < *(ulong *)(pbVar15 + 0x50));
      pbVar16 = pbVar15 + 0x60;
      do {
        pbVar17 = pbVar18;
        pbVar18 = pbVar17 + -0x30;
      } while (*(ulong *)(pbVar17 + -0x10) <= *(ulong *)(pbVar19 + 0x20));
      if (pbVar18 < pbVar14) break;
      uVar13 = *(undefined8 *)(pbVar15 + 0x32);
      bVar1 = *pbVar14;
      bVar2 = pbVar15[0x31];
      uStack_70 = (undefined6)((ulong)*(undefined8 *)(pbVar15 + 0x38) >> 0x10);
      local_72 = (undefined2)((ulong)uVar13 >> 0x30);
      uVar10 = *(undefined8 *)(pbVar15 + 0x58);
      uVar24 = *(undefined8 *)(pbVar15 + 0x50);
      uVar23 = *(undefined8 *)(pbVar15 + 0x48);
      pbVar14[0] = 0;
      pbVar14[1] = 0;
      pbVar14[2] = 0;
      pbVar14[3] = 0;
      pbVar14[4] = 0;
      pbVar14[5] = 0;
      pbVar14[6] = 0;
      pbVar14[7] = 0;
      pbVar15[0x38] = 0;
      pbVar15[0x39] = 0;
      pbVar15[0x3a] = 0;
      pbVar15[0x3b] = 0;
      pbVar15[0x3c] = 0;
      pbVar15[0x3d] = 0;
      pbVar15[0x3e] = 0;
      pbVar15[0x3f] = 0;
      uVar20 = *(undefined8 *)(pbVar15 + 0x40);
      pbVar15[0x40] = 0;
      pbVar15[0x41] = 0;
      pbVar15[0x42] = 0;
      pbVar15[0x43] = 0;
      pbVar15[0x44] = 0;
      pbVar15[0x45] = 0;
      pbVar15[0x46] = 0;
      pbVar15[0x47] = 0;
      uVar25 = *(undefined8 *)(pbVar17 + -0x28);
      uVar11 = *(undefined8 *)pbVar18;
      *(undefined8 *)(pbVar15 + 0x40) = *(undefined8 *)(pbVar17 + -0x20);
      *(undefined8 *)(pbVar15 + 0x38) = uVar25;
      *(undefined8 *)pbVar14 = uVar11;
      uVar11 = *(undefined8 *)(pbVar17 + -8);
      uVar26 = *(undefined8 *)(pbVar17 + -0x10);
      uVar25 = *(undefined8 *)(pbVar17 + -0x18);
      pbVar18[0] = 0;
      pbVar18[1] = 0;
      *(undefined8 *)(pbVar15 + 0x58) = uVar11;
      *(undefined8 *)(pbVar15 + 0x50) = uVar26;
      *(undefined8 *)(pbVar15 + 0x48) = uVar25;
      if ((*pbVar18 & 1) != 0) {
        free(*(void **)(pbVar17 + -0x20));
      }
      *pbVar18 = bVar1;
      pbVar17[-0x2f] = bVar2;
      *(ulong *)(pbVar17 + -0x28) = CONCAT62(uStack_70,local_72);
      *(undefined8 *)(pbVar17 + -0x20) = uVar20;
      *(undefined8 *)(pbVar17 + -0x2e) = uVar13;
      iVar5 = iVar5 + 1;
      pbVar15 = pbVar18;
      if (pbVar19 != pbVar14) {
        pbVar15 = pbVar19;
      }
      *(undefined8 *)(pbVar17 + -8) = uVar10;
      *(undefined8 *)(pbVar17 + -0x10) = uVar24;
      *(undefined8 *)(pbVar17 + -0x18) = uVar23;
      pbVar19 = pbVar15;
    }
    if (pbVar14 != pbVar19) {
LAB_00c3e134:
      if (*(ulong *)(pbVar14 + 0x20) < *(ulong *)(pbVar19 + 0x20)) {
        uVar10 = *(undefined8 *)(pbVar14 + 0x10);
        uVar13 = *(undefined8 *)(pbVar14 + 2);
        bVar1 = *pbVar14;
        bVar2 = pbVar14[1];
        uStack_70 = (undefined6)((ulong)*(undefined8 *)(pbVar14 + 8) >> 0x10);
        local_72 = (undefined2)((ulong)uVar13 >> 0x30);
        uVar11 = *(undefined8 *)(pbVar14 + 0x28);
        uVar25 = *(undefined8 *)(pbVar14 + 0x20);
        uVar20 = *(undefined8 *)(pbVar14 + 0x18);
        pbVar14[0] = 0;
        pbVar14[1] = 0;
        pbVar14[2] = 0;
        pbVar14[3] = 0;
        pbVar14[4] = 0;
        pbVar14[5] = 0;
        pbVar14[6] = 0;
        pbVar14[7] = 0;
        pbVar14[8] = 0;
        pbVar14[9] = 0;
        pbVar14[10] = 0;
        pbVar14[0xb] = 0;
        pbVar14[0xc] = 0;
        pbVar14[0xd] = 0;
        pbVar14[0xe] = 0;
        pbVar14[0xf] = 0;
        pbVar14[0x10] = 0;
        pbVar14[0x11] = 0;
        pbVar14[0x12] = 0;
        pbVar14[0x13] = 0;
        pbVar14[0x14] = 0;
        pbVar14[0x15] = 0;
        pbVar14[0x16] = 0;
        pbVar14[0x17] = 0;
        uVar24 = *(undefined8 *)(pbVar19 + 8);
        uVar23 = *(undefined8 *)pbVar19;
        *(undefined8 *)(pbVar14 + 0x10) = *(undefined8 *)(pbVar19 + 0x10);
        *(undefined8 *)(pbVar14 + 8) = uVar24;
        *(undefined8 *)pbVar14 = uVar23;
        uVar24 = *(undefined8 *)(pbVar19 + 0x20);
        uVar23 = *(undefined8 *)(pbVar19 + 0x18);
        pbVar19[0] = 0;
        pbVar19[1] = 0;
        *(undefined8 *)(pbVar14 + 0x28) = *(undefined8 *)(pbVar19 + 0x28);
        *(undefined8 *)(pbVar14 + 0x20) = uVar24;
        *(undefined8 *)(pbVar14 + 0x18) = uVar23;
        if ((*pbVar19 & 1) != 0) {
          free(*(void **)(pbVar19 + 0x10));
        }
        *pbVar19 = bVar1;
        pbVar19[1] = bVar2;
        iVar5 = iVar5 + 1;
        *(ulong *)(pbVar19 + 8) = CONCAT62(uStack_70,local_72);
        *(undefined8 *)(pbVar19 + 0x10) = uVar10;
        *(undefined8 *)(pbVar19 + 2) = uVar13;
        *(undefined8 *)(pbVar19 + 0x28) = uVar11;
        *(undefined8 *)(pbVar19 + 0x20) = uVar25;
        *(undefined8 *)(pbVar19 + 0x18) = uVar20;
      }
    }
  }
  if (iVar5 == 0) {
    uVar8 = FUN_00c3f00c(param_1,pbVar14);
    uVar6 = FUN_00c3f00c(pbVar14 + 0x30,param_2);
    if ((uVar6 & 1) != 0) goto LAB_00c3e408;
    pbVar19 = pbVar14 + 0x30;
    if ((uVar8 & 1) != 0) goto LAB_00c3de94;
  }
  if (((long)param_2 - (long)pbVar14 >> 4) * -0x5555555555555555 <=
      ((long)pbVar14 - (long)param_1 >> 4) * -0x5555555555555555) {
    FUN_00c3de40(pbVar14 + 0x30,param_2);
    param_2 = pbVar14;
    goto LAB_00c3de74;
  }
  FUN_00c3de40(param_1,pbVar14);
  pbVar19 = pbVar14 + 0x30;
  goto LAB_00c3de94;
LAB_00c3e25c:
  if (*(ulong *)(pbVar18 + -0x10) < uVar8) goto LAB_00c3e278;
  pbVar18 = pbVar18 + 0x30;
  if (param_2 == pbVar18) goto switchD_00c3e428_caseD_0;
  goto LAB_00c3e25c;
LAB_00c3e278:
  uVar11 = *(undefined8 *)(pbVar18 + -0x2e);
  bVar1 = pbVar18[-0x30];
  bVar2 = pbVar18[-0x2f];
  uStack_70 = (undefined6)((ulong)*(undefined8 *)(pbVar18 + -0x28) >> 0x10);
  local_72 = (undefined2)((ulong)uVar11 >> 0x30);
  uVar10 = *(undefined8 *)(pbVar18 + -8);
  uVar25 = *(undefined8 *)(pbVar18 + -0x10);
  uVar20 = *(undefined8 *)(pbVar18 + -0x18);
  pbVar18[-0x30] = 0;
  pbVar18[-0x2f] = 0;
  pbVar18[-0x2e] = 0;
  pbVar18[-0x2d] = 0;
  pbVar18[-0x2c] = 0;
  pbVar18[-0x2b] = 0;
  pbVar18[-0x2a] = 0;
  pbVar18[-0x29] = 0;
  pbVar18[-0x28] = 0;
  pbVar18[-0x27] = 0;
  pbVar18[-0x26] = 0;
  pbVar18[-0x25] = 0;
  pbVar18[-0x24] = 0;
  pbVar18[-0x23] = 0;
  pbVar18[-0x22] = 0;
  pbVar18[-0x21] = 0;
  uVar13 = *(undefined8 *)(pbVar18 + -0x20);
  pbVar18[-0x20] = 0;
  pbVar18[-0x1f] = 0;
  pbVar18[-0x1e] = 0;
  pbVar18[-0x1d] = 0;
  pbVar18[-0x1c] = 0;
  pbVar18[-0x1b] = 0;
  pbVar18[-0x1a] = 0;
  pbVar18[-0x19] = 0;
  uVar24 = *(undefined8 *)(param_2 + -0x28);
  uVar23 = *(undefined8 *)pbVar21;
  *(undefined8 *)(pbVar18 + -0x20) = *(undefined8 *)(param_2 + -0x20);
  *(undefined8 *)(pbVar18 + -0x28) = uVar24;
  *(undefined8 *)(pbVar18 + -0x30) = uVar23;
  pbVar21[0] = 0;
  pbVar21[1] = 0;
  uVar24 = *(undefined8 *)(param_2 + -0x10);
  uVar23 = *(undefined8 *)pbVar12;
  *(undefined8 *)(pbVar18 + -8) = *(undefined8 *)(param_2 + -8);
  *(undefined8 *)(pbVar18 + -0x10) = uVar24;
  *(undefined8 *)(pbVar18 + -0x18) = uVar23;
  if ((*pbVar21 & 1) != 0) {
    free(*(void **)(param_2 + -0x20));
  }
  param_2[-0x30] = bVar1;
  param_2[-0x2f] = bVar2;
  *(ulong *)(param_2 + -0x28) = CONCAT62(uStack_70,local_72);
  *(undefined8 *)(param_2 + -0x2e) = uVar11;
  *(undefined8 *)(param_2 + -0x20) = uVar13;
  *(undefined8 *)(param_2 + -8) = uVar10;
  *(undefined8 *)(param_2 + -0x10) = uVar25;
  *(undefined8 *)pbVar12 = uVar20;
LAB_00c3e318:
  pbVar16 = pbVar21;
  if (pbVar18 == pbVar21) goto switchD_00c3e428_caseD_0;
  while( true ) {
    pbVar19 = pbVar18 + -0x30;
    do {
      pbVar14 = pbVar19;
      pbVar19 = pbVar14 + 0x30;
    } while (*(ulong *)(param_1 + 0x20) <= *(ulong *)(pbVar14 + 0x50));
    pbVar18 = pbVar14 + 0x60;
    do {
      pbVar15 = pbVar16;
      pbVar16 = pbVar15 + -0x30;
    } while (*(ulong *)(pbVar15 + -0x10) < *(ulong *)(param_1 + 0x20));
    if (pbVar16 <= pbVar19) break;
    uVar13 = *(undefined8 *)(pbVar14 + 0x32);
    bVar1 = *pbVar19;
    bVar2 = pbVar14[0x31];
    uStack_70 = (undefined6)((ulong)*(undefined8 *)(pbVar14 + 0x38) >> 0x10);
    local_72 = (undefined2)((ulong)uVar13 >> 0x30);
    uVar10 = *(undefined8 *)(pbVar14 + 0x58);
    uVar24 = *(undefined8 *)(pbVar14 + 0x50);
    uVar23 = *(undefined8 *)(pbVar14 + 0x48);
    pbVar19[0] = 0;
    pbVar19[1] = 0;
    pbVar19[2] = 0;
    pbVar19[3] = 0;
    pbVar19[4] = 0;
    pbVar19[5] = 0;
    pbVar19[6] = 0;
    pbVar19[7] = 0;
    pbVar14[0x38] = 0;
    pbVar14[0x39] = 0;
    pbVar14[0x3a] = 0;
    pbVar14[0x3b] = 0;
    pbVar14[0x3c] = 0;
    pbVar14[0x3d] = 0;
    pbVar14[0x3e] = 0;
    pbVar14[0x3f] = 0;
    uVar20 = *(undefined8 *)(pbVar14 + 0x40);
    pbVar14[0x40] = 0;
    pbVar14[0x41] = 0;
    pbVar14[0x42] = 0;
    pbVar14[0x43] = 0;
    pbVar14[0x44] = 0;
    pbVar14[0x45] = 0;
    pbVar14[0x46] = 0;
    pbVar14[0x47] = 0;
    uVar25 = *(undefined8 *)(pbVar15 + -0x28);
    uVar11 = *(undefined8 *)pbVar16;
    *(undefined8 *)(pbVar14 + 0x40) = *(undefined8 *)(pbVar15 + -0x20);
    *(undefined8 *)(pbVar14 + 0x38) = uVar25;
    *(undefined8 *)pbVar19 = uVar11;
    uVar11 = *(undefined8 *)(pbVar15 + -8);
    uVar26 = *(undefined8 *)(pbVar15 + -0x10);
    uVar25 = *(undefined8 *)(pbVar15 + -0x18);
    pbVar16[0] = 0;
    pbVar16[1] = 0;
    *(undefined8 *)(pbVar14 + 0x58) = uVar11;
    *(undefined8 *)(pbVar14 + 0x50) = uVar26;
    *(undefined8 *)(pbVar14 + 0x48) = uVar25;
    if ((*pbVar16 & 1) != 0) {
      free(*(void **)(pbVar15 + -0x20));
    }
    *pbVar16 = bVar1;
    pbVar15[-0x2f] = bVar2;
    *(ulong *)(pbVar15 + -0x28) = CONCAT62(uStack_70,local_72);
    *(undefined8 *)(pbVar15 + -0x20) = uVar20;
    *(undefined8 *)(pbVar15 + -0x2e) = uVar13;
    *(undefined8 *)(pbVar15 + -8) = uVar10;
    *(undefined8 *)(pbVar15 + -0x10) = uVar24;
    *(undefined8 *)(pbVar15 + -0x18) = uVar23;
  }
  goto LAB_00c3de94;
LAB_00c3e408:
  param_2 = pbVar14;
  if ((uVar8 & 1) != 0) goto switchD_00c3e428_caseD_0;
  goto LAB_00c3de74;
LAB_00c3e580:
  do {
    pbVar21 = pbVar19;
    uVar8 = *(ulong *)(pbVar21 + 0x20);
    if (*(ulong *)(pbVar12 + 0x20) < uVar8) {
      uVar13 = *(undefined8 *)(pbVar21 + 2);
      bVar1 = *pbVar21;
      bVar2 = pbVar21[1];
      uStack_70 = (undefined6)((ulong)*(undefined8 *)(pbVar21 + 8) >> 0x10);
      local_72 = (undefined2)((ulong)uVar13 >> 0x30);
      uVar10 = *(undefined8 *)(pbVar21 + 0x10);
      uVar11 = *(undefined8 *)(pbVar21 + 0x18);
      uVar20 = *(undefined8 *)(pbVar21 + 0x28);
      pbVar21[0] = 0;
      pbVar21[1] = 0;
      pbVar21[2] = 0;
      pbVar21[3] = 0;
      pbVar21[4] = 0;
      pbVar21[5] = 0;
      pbVar21[6] = 0;
      pbVar21[7] = 0;
      pbVar21[8] = 0;
      pbVar21[9] = 0;
      pbVar21[10] = 0;
      pbVar21[0xb] = 0;
      pbVar21[0xc] = 0;
      pbVar21[0xd] = 0;
      pbVar21[0xe] = 0;
      pbVar21[0xf] = 0;
      pbVar21[0x10] = 0;
      pbVar21[0x11] = 0;
      pbVar21[0x12] = 0;
      pbVar21[0x13] = 0;
      pbVar21[0x14] = 0;
      pbVar21[0x15] = 0;
      pbVar21[0x16] = 0;
      pbVar21[0x17] = 0;
      pbVar19 = param_1 + lVar9;
      lVar22 = lVar9;
      while( true ) {
        *(undefined8 *)(pbVar19 + 0xa0) = *(undefined8 *)(pbVar19 + 0x70);
        *(undefined8 *)(pbVar19 + 0x98) = *(undefined8 *)(pbVar19 + 0x68);
        *(undefined8 *)(pbVar19 + 0x90) = *(undefined8 *)(pbVar19 + 0x60);
        pbVar19[0x60] = 0;
        pbVar19[0x61] = 0;
        *(undefined8 *)(pbVar19 + 0xb0) = *(undefined8 *)(pbVar19 + 0x80);
        *(undefined8 *)(pbVar19 + 0xa8) = *(undefined8 *)(pbVar19 + 0x78);
        *(undefined8 *)(pbVar19 + 0xb8) = *(undefined8 *)(pbVar19 + 0x88);
        if (lVar22 == -0x60) break;
        if (uVar8 <= *(ulong *)(param_1 + lVar22 + 0x50)) {
          pbVar19 = param_1 + lVar22 + 0x60;
          bVar3 = *pbVar19;
          goto joined_r0x00c3e638;
        }
        pbVar12 = pbVar19 + 0x60;
        lVar22 = lVar22 + -0x30;
        pbVar19 = param_1 + lVar22;
        if ((*pbVar12 & 1) != 0) {
          free(*(void **)(pbVar19 + 0xa0));
        }
      }
      bVar3 = *param_1;
      pbVar19 = param_1;
joined_r0x00c3e638:
      if ((bVar3 & 1) != 0) {
        free(*(void **)(pbVar19 + 0x10));
      }
      *pbVar19 = bVar1;
      pbVar19[1] = bVar2;
      *(ulong *)(pbVar19 + 8) = CONCAT62(uStack_70,local_72);
      *(undefined8 *)(pbVar19 + 2) = uVar13;
      *(undefined8 *)(pbVar19 + 0x10) = uVar10;
      *(undefined8 *)(param_1 + lVar22 + 0x78) = uVar11;
      *(ulong *)(pbVar19 + 0x20) = uVar8;
      *(undefined8 *)(pbVar19 + 0x28) = uVar20;
    }
    lVar9 = lVar9 + 0x30;
    pbVar19 = pbVar21 + 0x30;
    pbVar12 = pbVar21;
  } while (pbVar21 + 0x30 != param_2);
switchD_00c3e428_caseD_0:
  if (*(long *)(lVar4 + 0x28) != lVar7) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00c3e690  FUN_00c3e690  size=904

void FUN_00c3e690(byte *param_1,byte *param_2,byte *param_3)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined2 local_62;
  undefined6 uStack_60;
  
  lVar4 = tpidr_el0;
  lVar6 = *(long *)(lVar4 + 0x28);
  uVar7 = *(ulong *)(param_2 + 0x20);
  if (*(ulong *)(param_1 + 0x20) < uVar7) {
    if (uVar7 < *(ulong *)(param_3 + 0x20)) {
      uVar9 = *(undefined8 *)(param_1 + 0x10);
      uVar10 = *(undefined8 *)(param_1 + 2);
      bVar2 = *param_1;
      bVar3 = param_1[1];
      uStack_60 = (undefined6)((ulong)*(undefined8 *)(param_1 + 8) >> 0x10);
      uVar8 = *(undefined8 *)(param_1 + 0x28);
      uVar12 = *(undefined8 *)(param_1 + 0x20);
      uVar11 = *(undefined8 *)(param_1 + 0x18);
      param_1[0] = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      param_1[4] = 0;
      param_1[5] = 0;
      param_1[6] = 0;
      param_1[7] = 0;
      param_1[8] = 0;
      param_1[9] = 0;
      param_1[10] = 0;
      param_1[0xb] = 0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      param_1[0x12] = 0;
      param_1[0x13] = 0;
      param_1[0x14] = 0;
      param_1[0x15] = 0;
      param_1[0x16] = 0;
      param_1[0x17] = 0;
      local_62 = (undefined2)((ulong)uVar10 >> 0x30);
      uVar13 = *(undefined8 *)(param_3 + 8);
      uVar5 = *(undefined8 *)param_3;
      *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_3 + 0x10);
      *(undefined8 *)(param_1 + 8) = uVar13;
      *(undefined8 *)param_1 = uVar5;
      uVar13 = *(undefined8 *)(param_3 + 0x20);
      uVar5 = *(undefined8 *)(param_3 + 0x18);
      param_3[0] = 0;
      param_3[1] = 0;
      *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_3 + 0x28);
      *(undefined8 *)(param_1 + 0x20) = uVar13;
      *(undefined8 *)(param_1 + 0x18) = uVar5;
      if ((*param_3 & 1) != 0) {
        free(*(void **)(param_3 + 0x10));
      }
      *param_3 = bVar2;
      param_3[1] = bVar3;
      uVar5 = 1;
      *(ulong *)(param_3 + 8) = CONCAT62(uStack_60,local_62);
      *(undefined8 *)(param_3 + 0x10) = uVar9;
      *(undefined8 *)(param_3 + 2) = uVar10;
      *(undefined8 *)(param_3 + 0x28) = uVar8;
      *(undefined8 *)(param_3 + 0x20) = uVar12;
      *(undefined8 *)(param_3 + 0x18) = uVar11;
      goto LAB_00c3e9e8;
    }
    uVar5 = *(undefined8 *)(param_1 + 0x10);
    uVar8 = *(undefined8 *)(param_1 + 2);
    bVar2 = *param_1;
    bVar3 = param_1[1];
    uStack_60 = (undefined6)((ulong)*(undefined8 *)(param_1 + 8) >> 0x10);
    uVar9 = *(undefined8 *)(param_1 + 0x28);
    uVar12 = *(undefined8 *)(param_1 + 0x20);
    uVar10 = *(undefined8 *)(param_1 + 0x18);
    param_1[0] = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    param_1[0x12] = 0;
    param_1[0x13] = 0;
    param_1[0x14] = 0;
    param_1[0x15] = 0;
    param_1[0x16] = 0;
    param_1[0x17] = 0;
    local_62 = (undefined2)((ulong)uVar8 >> 0x30);
    uVar13 = *(undefined8 *)(param_2 + 8);
    uVar11 = *(undefined8 *)param_2;
    *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
    *(undefined8 *)(param_1 + 8) = uVar13;
    *(undefined8 *)param_1 = uVar11;
    uVar13 = *(undefined8 *)(param_2 + 0x20);
    uVar11 = *(undefined8 *)(param_2 + 0x18);
    param_2[0] = 0;
    param_2[1] = 0;
    *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + 0x28);
    *(undefined8 *)(param_1 + 0x20) = uVar13;
    *(undefined8 *)(param_1 + 0x18) = uVar11;
    pbVar1 = param_2 + 0x18;
    if ((*param_2 & 1) != 0) {
      free(*(void **)(param_2 + 0x10));
    }
    *param_2 = bVar2;
    param_2[1] = bVar3;
    *(undefined8 *)(param_2 + 2) = uVar8;
    *(ulong *)(param_2 + 8) = CONCAT62(uStack_60,local_62);
    *(undefined8 *)(param_2 + 0x10) = uVar5;
    *(undefined8 *)(param_2 + 0x28) = uVar9;
    *(undefined8 *)(param_2 + 0x20) = uVar12;
    *(undefined8 *)pbVar1 = uVar10;
    if (*(ulong *)(param_3 + 0x20) <= *(ulong *)(param_2 + 0x20)) {
LAB_00c3e9e4:
      uVar5 = 1;
      goto LAB_00c3e9e8;
    }
    uVar8 = *(undefined8 *)(param_2 + 2);
    uStack_60 = (undefined6)((ulong)*(undefined8 *)(param_2 + 8) >> 0x10);
    param_2[0] = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
    param_2[8] = 0;
    param_2[9] = 0;
    param_2[10] = 0;
    param_2[0xb] = 0;
    param_2[0xc] = 0;
    param_2[0xd] = 0;
    param_2[0xe] = 0;
    param_2[0xf] = 0;
    param_2[0x10] = 0;
    param_2[0x11] = 0;
    param_2[0x12] = 0;
    param_2[0x13] = 0;
    param_2[0x14] = 0;
    param_2[0x15] = 0;
    param_2[0x16] = 0;
    param_2[0x17] = 0;
    uVar9 = *(undefined8 *)(param_2 + 0x28);
    uVar12 = *(undefined8 *)(param_2 + 0x20);
    uVar10 = *(undefined8 *)pbVar1;
    local_62 = (undefined2)((ulong)uVar8 >> 0x30);
    uVar13 = *(undefined8 *)(param_3 + 8);
    uVar11 = *(undefined8 *)param_3;
    *(undefined8 *)(param_2 + 0x10) = *(undefined8 *)(param_3 + 0x10);
    *(undefined8 *)(param_2 + 8) = uVar13;
    *(undefined8 *)param_2 = uVar11;
    uVar13 = *(undefined8 *)(param_3 + 0x20);
    uVar11 = *(undefined8 *)(param_3 + 0x18);
    param_3[0] = 0;
    param_3[1] = 0;
    *(undefined8 *)(param_2 + 0x28) = *(undefined8 *)(param_3 + 0x28);
    *(undefined8 *)(param_2 + 0x20) = uVar13;
    *(undefined8 *)pbVar1 = uVar11;
    if ((*param_3 & 1) != 0) {
      free(*(void **)(param_3 + 0x10));
    }
    *param_3 = bVar2;
    param_3[1] = bVar3;
    *(ulong *)(param_3 + 8) = CONCAT62(uStack_60,local_62);
    *(undefined8 *)(param_3 + 0x10) = uVar5;
    *(undefined8 *)(param_3 + 2) = uVar8;
    *(undefined8 *)(param_3 + 0x28) = uVar9;
    *(undefined8 *)(param_3 + 0x20) = uVar12;
    *(undefined8 *)(param_3 + 0x18) = uVar10;
  }
  else {
    if (*(ulong *)(param_3 + 0x20) <= uVar7) {
      uVar5 = 0;
      goto LAB_00c3e9e8;
    }
    bVar2 = *param_2;
    bVar3 = param_2[1];
    uVar8 = *(undefined8 *)(param_2 + 2);
    uVar5 = *(undefined8 *)(param_2 + 0x10);
    uStack_60 = (undefined6)((ulong)*(undefined8 *)(param_2 + 8) >> 0x10);
    uVar9 = *(undefined8 *)(param_2 + 0x28);
    uVar12 = *(undefined8 *)(param_2 + 0x20);
    uVar10 = *(undefined8 *)(param_2 + 0x18);
    param_2[0] = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
    param_2[8] = 0;
    param_2[9] = 0;
    param_2[10] = 0;
    param_2[0xb] = 0;
    param_2[0xc] = 0;
    param_2[0xd] = 0;
    param_2[0xe] = 0;
    param_2[0xf] = 0;
    param_2[0x10] = 0;
    param_2[0x11] = 0;
    param_2[0x12] = 0;
    param_2[0x13] = 0;
    param_2[0x14] = 0;
    param_2[0x15] = 0;
    param_2[0x16] = 0;
    param_2[0x17] = 0;
    local_62 = (undefined2)((ulong)uVar8 >> 0x30);
    uVar13 = *(undefined8 *)(param_3 + 8);
    uVar11 = *(undefined8 *)param_3;
    *(undefined8 *)(param_2 + 0x10) = *(undefined8 *)(param_3 + 0x10);
    *(undefined8 *)(param_2 + 8) = uVar13;
    *(undefined8 *)param_2 = uVar11;
    uVar13 = *(undefined8 *)(param_3 + 0x20);
    uVar11 = *(undefined8 *)(param_3 + 0x18);
    param_3[0] = 0;
    param_3[1] = 0;
    *(undefined8 *)(param_2 + 0x28) = *(undefined8 *)(param_3 + 0x28);
    *(undefined8 *)(param_2 + 0x20) = uVar13;
    *(undefined8 *)(param_2 + 0x18) = uVar11;
    if ((*param_3 & 1) != 0) {
      free(*(void **)(param_3 + 0x10));
    }
    *param_3 = bVar2;
    param_3[1] = bVar3;
    *(ulong *)(param_3 + 8) = CONCAT62(uStack_60,local_62);
    *(undefined8 *)(param_3 + 0x10) = uVar5;
    *(undefined8 *)(param_3 + 2) = uVar8;
    *(undefined8 *)(param_3 + 0x28) = uVar9;
    *(undefined8 *)(param_3 + 0x20) = uVar12;
    *(undefined8 *)(param_3 + 0x18) = uVar10;
    if (*(ulong *)(param_2 + 0x20) <= *(ulong *)(param_1 + 0x20)) goto LAB_00c3e9e4;
    uVar5 = *(undefined8 *)(param_1 + 0x10);
    uVar8 = *(undefined8 *)(param_1 + 2);
    bVar2 = *param_1;
    bVar3 = param_1[1];
    uStack_60 = (undefined6)((ulong)*(undefined8 *)(param_1 + 8) >> 0x10);
    uVar9 = *(undefined8 *)(param_1 + 0x28);
    uVar12 = *(undefined8 *)(param_1 + 0x20);
    uVar10 = *(undefined8 *)(param_1 + 0x18);
    param_1[0] = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    param_1[0x12] = 0;
    param_1[0x13] = 0;
    param_1[0x14] = 0;
    param_1[0x15] = 0;
    param_1[0x16] = 0;
    param_1[0x17] = 0;
    local_62 = (undefined2)((ulong)uVar8 >> 0x30);
    uVar13 = *(undefined8 *)(param_2 + 8);
    uVar11 = *(undefined8 *)param_2;
    *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
    *(undefined8 *)(param_1 + 8) = uVar13;
    *(undefined8 *)param_1 = uVar11;
    param_2[0] = 0;
    param_2[1] = 0;
    uVar13 = *(undefined8 *)(param_2 + 0x20);
    uVar11 = *(undefined8 *)(param_2 + 0x18);
    *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + 0x28);
    *(undefined8 *)(param_1 + 0x20) = uVar13;
    *(undefined8 *)(param_1 + 0x18) = uVar11;
    if ((*param_2 & 1) != 0) {
      free(*(void **)(param_2 + 0x10));
    }
    *param_2 = bVar2;
    param_2[1] = bVar3;
    *(ulong *)(param_2 + 8) = CONCAT62(uStack_60,local_62);
    *(undefined8 *)(param_2 + 2) = uVar8;
    *(undefined8 *)(param_2 + 0x10) = uVar5;
    *(undefined8 *)(param_2 + 0x28) = uVar9;
    *(undefined8 *)(param_2 + 0x20) = uVar12;
    *(undefined8 *)(param_2 + 0x18) = uVar10;
  }
  uVar5 = 2;
LAB_00c3e9e8:
  if (*(long *)(lVar4 + 0x28) == lVar6) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


// ==== 00c3ea18  FUN_00c3ea18  size=652

int FUN_00c3ea18(byte *param_1,byte *param_2,byte *param_3,byte *param_4)

{
  undefined8 uVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined2 local_72;
  undefined6 uStack_70;
  
  lVar7 = tpidr_el0;
  lVar5 = *(long *)(lVar7 + 0x28);
  iVar4 = FUN_00c3e690();
  if (*(ulong *)(param_3 + 0x20) < *(ulong *)(param_4 + 0x20)) {
    bVar2 = *param_3;
    bVar3 = param_3[1];
    uVar8 = *(undefined8 *)(param_3 + 2);
    uVar1 = *(undefined8 *)(param_3 + 0x10);
    uStack_70 = (undefined6)((ulong)*(undefined8 *)(param_3 + 8) >> 0x10);
    uVar6 = *(undefined8 *)(param_3 + 0x28);
    uVar11 = *(undefined8 *)(param_3 + 0x20);
    uVar9 = *(undefined8 *)(param_3 + 0x18);
    param_3[0] = 0;
    param_3[1] = 0;
    param_3[2] = 0;
    param_3[3] = 0;
    param_3[4] = 0;
    param_3[5] = 0;
    param_3[6] = 0;
    param_3[7] = 0;
    param_3[8] = 0;
    param_3[9] = 0;
    param_3[10] = 0;
    param_3[0xb] = 0;
    param_3[0xc] = 0;
    param_3[0xd] = 0;
    param_3[0xe] = 0;
    param_3[0xf] = 0;
    param_3[0x10] = 0;
    param_3[0x11] = 0;
    param_3[0x12] = 0;
    param_3[0x13] = 0;
    param_3[0x14] = 0;
    param_3[0x15] = 0;
    param_3[0x16] = 0;
    param_3[0x17] = 0;
    local_72 = (undefined2)((ulong)uVar8 >> 0x30);
    uVar12 = *(undefined8 *)(param_4 + 8);
    uVar10 = *(undefined8 *)param_4;
    *(undefined8 *)(param_3 + 0x10) = *(undefined8 *)(param_4 + 0x10);
    *(undefined8 *)(param_3 + 8) = uVar12;
    *(undefined8 *)param_3 = uVar10;
    uVar12 = *(undefined8 *)(param_4 + 0x20);
    uVar10 = *(undefined8 *)(param_4 + 0x18);
    param_4[0] = 0;
    param_4[1] = 0;
    *(undefined8 *)(param_3 + 0x28) = *(undefined8 *)(param_4 + 0x28);
    *(undefined8 *)(param_3 + 0x20) = uVar12;
    *(undefined8 *)(param_3 + 0x18) = uVar10;
    if ((*param_4 & 1) != 0) {
      free(*(void **)(param_4 + 0x10));
    }
    *param_4 = bVar2;
    param_4[1] = bVar3;
    *(ulong *)(param_4 + 8) = CONCAT62(uStack_70,local_72);
    *(undefined8 *)(param_4 + 0x10) = uVar1;
    *(undefined8 *)(param_4 + 2) = uVar8;
    *(undefined8 *)(param_4 + 0x28) = uVar6;
    *(undefined8 *)(param_4 + 0x20) = uVar11;
    *(undefined8 *)(param_4 + 0x18) = uVar9;
    if (*(ulong *)(param_2 + 0x20) < *(ulong *)(param_3 + 0x20)) {
      bVar2 = *param_2;
      bVar3 = param_2[1];
      uVar8 = *(undefined8 *)(param_2 + 2);
      uVar1 = *(undefined8 *)(param_2 + 0x10);
      uStack_70 = (undefined6)((ulong)*(undefined8 *)(param_2 + 8) >> 0x10);
      uVar6 = *(undefined8 *)(param_2 + 0x28);
      uVar11 = *(undefined8 *)(param_2 + 0x20);
      uVar9 = *(undefined8 *)(param_2 + 0x18);
      param_2[0] = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      param_2[4] = 0;
      param_2[5] = 0;
      param_2[6] = 0;
      param_2[7] = 0;
      param_2[8] = 0;
      param_2[9] = 0;
      param_2[10] = 0;
      param_2[0xb] = 0;
      param_2[0xc] = 0;
      param_2[0xd] = 0;
      param_2[0xe] = 0;
      param_2[0xf] = 0;
      param_2[0x10] = 0;
      param_2[0x11] = 0;
      param_2[0x12] = 0;
      param_2[0x13] = 0;
      param_2[0x14] = 0;
      param_2[0x15] = 0;
      param_2[0x16] = 0;
      param_2[0x17] = 0;
      local_72 = (undefined2)((ulong)uVar8 >> 0x30);
      uVar12 = *(undefined8 *)(param_3 + 8);
      uVar10 = *(undefined8 *)param_3;
      *(undefined8 *)(param_2 + 0x10) = *(undefined8 *)(param_3 + 0x10);
      *(undefined8 *)(param_2 + 8) = uVar12;
      *(undefined8 *)param_2 = uVar10;
      param_3[0] = 0;
      param_3[1] = 0;
      uVar12 = *(undefined8 *)(param_3 + 0x20);
      uVar10 = *(undefined8 *)(param_3 + 0x18);
      *(undefined8 *)(param_2 + 0x28) = *(undefined8 *)(param_3 + 0x28);
      *(undefined8 *)(param_2 + 0x20) = uVar12;
      *(undefined8 *)(param_2 + 0x18) = uVar10;
      if ((*param_3 & 1) != 0) {
        free(*(void **)(param_3 + 0x10));
      }
      *param_3 = bVar2;
      param_3[1] = bVar3;
      *(ulong *)(param_3 + 8) = CONCAT62(uStack_70,local_72);
      *(undefined8 *)(param_3 + 2) = uVar8;
      *(undefined8 *)(param_3 + 0x10) = uVar1;
      *(undefined8 *)(param_3 + 0x28) = uVar6;
      *(undefined8 *)(param_3 + 0x20) = uVar11;
      *(undefined8 *)(param_3 + 0x18) = uVar9;
      if (*(ulong *)(param_1 + 0x20) < *(ulong *)(param_2 + 0x20)) {
        uVar1 = *(undefined8 *)(param_1 + 0x10);
        uVar8 = *(undefined8 *)(param_1 + 2);
        bVar2 = *param_1;
        bVar3 = param_1[1];
        uStack_70 = (undefined6)((ulong)*(undefined8 *)(param_1 + 8) >> 0x10);
        uVar6 = *(undefined8 *)(param_1 + 0x28);
        uVar11 = *(undefined8 *)(param_1 + 0x20);
        uVar9 = *(undefined8 *)(param_1 + 0x18);
        param_1[0] = 0;
        param_1[1] = 0;
        param_1[2] = 0;
        param_1[3] = 0;
        param_1[4] = 0;
        param_1[5] = 0;
        param_1[6] = 0;
        param_1[7] = 0;
        param_1[8] = 0;
        param_1[9] = 0;
        param_1[10] = 0;
        param_1[0xb] = 0;
        param_1[0xc] = 0;
        param_1[0xd] = 0;
        param_1[0xe] = 0;
        param_1[0xf] = 0;
        param_1[0x10] = 0;
        param_1[0x11] = 0;
        param_1[0x12] = 0;
        param_1[0x13] = 0;
        param_1[0x14] = 0;
        param_1[0x15] = 0;
        param_1[0x16] = 0;
        param_1[0x17] = 0;
        local_72 = (undefined2)((ulong)uVar8 >> 0x30);
        uVar12 = *(undefined8 *)(param_2 + 8);
        uVar10 = *(undefined8 *)param_2;
        *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
        *(undefined8 *)(param_1 + 8) = uVar12;
        *(undefined8 *)param_1 = uVar10;
        param_2[0] = 0;
        param_2[1] = 0;
        uVar12 = *(undefined8 *)(param_2 + 0x20);
        uVar10 = *(undefined8 *)(param_2 + 0x18);
        *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + 0x28);
        *(undefined8 *)(param_1 + 0x20) = uVar12;
        *(undefined8 *)(param_1 + 0x18) = uVar10;
        if ((*param_2 & 1) != 0) {
          free(*(void **)(param_2 + 0x10));
        }
        *param_2 = bVar2;
        param_2[1] = bVar3;
        iVar4 = iVar4 + 3;
        *(ulong *)(param_2 + 8) = CONCAT62(uStack_70,local_72);
        *(undefined8 *)(param_2 + 2) = uVar8;
        *(undefined8 *)(param_2 + 0x10) = uVar1;
        *(undefined8 *)(param_2 + 0x28) = uVar6;
        *(undefined8 *)(param_2 + 0x20) = uVar11;
        *(undefined8 *)(param_2 + 0x18) = uVar9;
        lVar7 = *(long *)(lVar7 + 0x28);
      }
      else {
        iVar4 = iVar4 + 2;
        lVar7 = *(long *)(lVar7 + 0x28);
      }
      goto joined_r0x00c3ec4c;
    }
    iVar4 = iVar4 + 1;
  }
  lVar7 = *(long *)(lVar7 + 0x28);
joined_r0x00c3ec4c:
  if (lVar7 == lVar5) {
    return iVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00c3eca4  FUN_00c3eca4  size=872

int FUN_00c3eca4(byte *param_1,byte *param_2,byte *param_3,byte *param_4,byte *param_5)

{
  undefined8 uVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined2 local_72;
  undefined6 uStack_70;
  
  lVar7 = tpidr_el0;
  lVar5 = *(long *)(lVar7 + 0x28);
  iVar4 = FUN_00c3ea18();
  if (*(ulong *)(param_4 + 0x20) < *(ulong *)(param_5 + 0x20)) {
    bVar2 = *param_4;
    bVar3 = param_4[1];
    uVar8 = *(undefined8 *)(param_4 + 2);
    uVar1 = *(undefined8 *)(param_4 + 0x10);
    uStack_70 = (undefined6)((ulong)*(undefined8 *)(param_4 + 8) >> 0x10);
    uVar6 = *(undefined8 *)(param_4 + 0x28);
    uVar11 = *(undefined8 *)(param_4 + 0x20);
    uVar9 = *(undefined8 *)(param_4 + 0x18);
    param_4[0] = 0;
    param_4[1] = 0;
    param_4[2] = 0;
    param_4[3] = 0;
    param_4[4] = 0;
    param_4[5] = 0;
    param_4[6] = 0;
    param_4[7] = 0;
    param_4[8] = 0;
    param_4[9] = 0;
    param_4[10] = 0;
    param_4[0xb] = 0;
    param_4[0xc] = 0;
    param_4[0xd] = 0;
    param_4[0xe] = 0;
    param_4[0xf] = 0;
    param_4[0x10] = 0;
    param_4[0x11] = 0;
    param_4[0x12] = 0;
    param_4[0x13] = 0;
    param_4[0x14] = 0;
    param_4[0x15] = 0;
    param_4[0x16] = 0;
    param_4[0x17] = 0;
    local_72 = (undefined2)((ulong)uVar8 >> 0x30);
    uVar12 = *(undefined8 *)(param_5 + 8);
    uVar10 = *(undefined8 *)param_5;
    *(undefined8 *)(param_4 + 0x10) = *(undefined8 *)(param_5 + 0x10);
    *(undefined8 *)(param_4 + 8) = uVar12;
    *(undefined8 *)param_4 = uVar10;
    uVar12 = *(undefined8 *)(param_5 + 0x20);
    uVar10 = *(undefined8 *)(param_5 + 0x18);
    param_5[0] = 0;
    param_5[1] = 0;
    *(undefined8 *)(param_4 + 0x28) = *(undefined8 *)(param_5 + 0x28);
    *(undefined8 *)(param_4 + 0x20) = uVar12;
    *(undefined8 *)(param_4 + 0x18) = uVar10;
    if ((*param_5 & 1) != 0) {
      free(*(void **)(param_5 + 0x10));
    }
    *param_5 = bVar2;
    param_5[1] = bVar3;
    *(ulong *)(param_5 + 8) = CONCAT62(uStack_70,local_72);
    *(undefined8 *)(param_5 + 0x10) = uVar1;
    *(undefined8 *)(param_5 + 2) = uVar8;
    *(undefined8 *)(param_5 + 0x28) = uVar6;
    *(undefined8 *)(param_5 + 0x20) = uVar11;
    *(undefined8 *)(param_5 + 0x18) = uVar9;
    if (*(ulong *)(param_4 + 0x20) <= *(ulong *)(param_3 + 0x20)) {
      iVar4 = iVar4 + 1;
      lVar7 = *(long *)(lVar7 + 0x28);
      goto joined_r0x00c3efb4;
    }
    bVar2 = *param_3;
    bVar3 = param_3[1];
    uVar8 = *(undefined8 *)(param_3 + 2);
    uVar1 = *(undefined8 *)(param_3 + 0x10);
    uStack_70 = (undefined6)((ulong)*(undefined8 *)(param_3 + 8) >> 0x10);
    uVar6 = *(undefined8 *)(param_3 + 0x28);
    uVar11 = *(undefined8 *)(param_3 + 0x20);
    uVar9 = *(undefined8 *)(param_3 + 0x18);
    param_3[0] = 0;
    param_3[1] = 0;
    param_3[2] = 0;
    param_3[3] = 0;
    param_3[4] = 0;
    param_3[5] = 0;
    param_3[6] = 0;
    param_3[7] = 0;
    param_3[8] = 0;
    param_3[9] = 0;
    param_3[10] = 0;
    param_3[0xb] = 0;
    param_3[0xc] = 0;
    param_3[0xd] = 0;
    param_3[0xe] = 0;
    param_3[0xf] = 0;
    param_3[0x10] = 0;
    param_3[0x11] = 0;
    param_3[0x12] = 0;
    param_3[0x13] = 0;
    param_3[0x14] = 0;
    param_3[0x15] = 0;
    param_3[0x16] = 0;
    param_3[0x17] = 0;
    local_72 = (undefined2)((ulong)uVar8 >> 0x30);
    uVar12 = *(undefined8 *)(param_4 + 8);
    uVar10 = *(undefined8 *)param_4;
    *(undefined8 *)(param_3 + 0x10) = *(undefined8 *)(param_4 + 0x10);
    *(undefined8 *)(param_3 + 8) = uVar12;
    *(undefined8 *)param_3 = uVar10;
    param_4[0] = 0;
    param_4[1] = 0;
    uVar12 = *(undefined8 *)(param_4 + 0x20);
    uVar10 = *(undefined8 *)(param_4 + 0x18);
    *(undefined8 *)(param_3 + 0x28) = *(undefined8 *)(param_4 + 0x28);
    *(undefined8 *)(param_3 + 0x20) = uVar12;
    *(undefined8 *)(param_3 + 0x18) = uVar10;
    if ((*param_4 & 1) != 0) {
      free(*(void **)(param_4 + 0x10));
    }
    *param_4 = bVar2;
    param_4[1] = bVar3;
    *(ulong *)(param_4 + 8) = CONCAT62(uStack_70,local_72);
    *(undefined8 *)(param_4 + 2) = uVar8;
    *(undefined8 *)(param_4 + 0x10) = uVar1;
    *(undefined8 *)(param_4 + 0x28) = uVar6;
    *(undefined8 *)(param_4 + 0x20) = uVar11;
    *(undefined8 *)(param_4 + 0x18) = uVar9;
    if (*(ulong *)(param_2 + 0x20) < *(ulong *)(param_3 + 0x20)) {
      bVar2 = *param_2;
      bVar3 = param_2[1];
      uVar8 = *(undefined8 *)(param_2 + 2);
      uVar1 = *(undefined8 *)(param_2 + 0x10);
      uStack_70 = (undefined6)((ulong)*(undefined8 *)(param_2 + 8) >> 0x10);
      uVar6 = *(undefined8 *)(param_2 + 0x28);
      uVar11 = *(undefined8 *)(param_2 + 0x20);
      uVar9 = *(undefined8 *)(param_2 + 0x18);
      param_2[0] = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      param_2[4] = 0;
      param_2[5] = 0;
      param_2[6] = 0;
      param_2[7] = 0;
      param_2[8] = 0;
      param_2[9] = 0;
      param_2[10] = 0;
      param_2[0xb] = 0;
      param_2[0xc] = 0;
      param_2[0xd] = 0;
      param_2[0xe] = 0;
      param_2[0xf] = 0;
      param_2[0x10] = 0;
      param_2[0x11] = 0;
      param_2[0x12] = 0;
      param_2[0x13] = 0;
      param_2[0x14] = 0;
      param_2[0x15] = 0;
      param_2[0x16] = 0;
      param_2[0x17] = 0;
      local_72 = (undefined2)((ulong)uVar8 >> 0x30);
      uVar12 = *(undefined8 *)(param_3 + 8);
      uVar10 = *(undefined8 *)param_3;
      *(undefined8 *)(param_2 + 0x10) = *(undefined8 *)(param_3 + 0x10);
      *(undefined8 *)(param_2 + 8) = uVar12;
      *(undefined8 *)param_2 = uVar10;
      param_3[0] = 0;
      param_3[1] = 0;
      uVar12 = *(undefined8 *)(param_3 + 0x20);
      uVar10 = *(undefined8 *)(param_3 + 0x18);
      *(undefined8 *)(param_2 + 0x28) = *(undefined8 *)(param_3 + 0x28);
      *(undefined8 *)(param_2 + 0x20) = uVar12;
      *(undefined8 *)(param_2 + 0x18) = uVar10;
      if ((*param_3 & 1) != 0) {
        free(*(void **)(param_3 + 0x10));
      }
      *param_3 = bVar2;
      param_3[1] = bVar3;
      *(ulong *)(param_3 + 8) = CONCAT62(uStack_70,local_72);
      *(undefined8 *)(param_3 + 2) = uVar8;
      *(undefined8 *)(param_3 + 0x10) = uVar1;
      *(undefined8 *)(param_3 + 0x28) = uVar6;
      *(undefined8 *)(param_3 + 0x20) = uVar11;
      *(undefined8 *)(param_3 + 0x18) = uVar9;
      if (*(ulong *)(param_1 + 0x20) < *(ulong *)(param_2 + 0x20)) {
        uVar1 = *(undefined8 *)(param_1 + 0x10);
        uVar8 = *(undefined8 *)(param_1 + 2);
        bVar2 = *param_1;
        bVar3 = param_1[1];
        uStack_70 = (undefined6)((ulong)*(undefined8 *)(param_1 + 8) >> 0x10);
        uVar6 = *(undefined8 *)(param_1 + 0x28);
        uVar11 = *(undefined8 *)(param_1 + 0x20);
        uVar9 = *(undefined8 *)(param_1 + 0x18);
        param_1[0] = 0;
        param_1[1] = 0;
        param_1[2] = 0;
        param_1[3] = 0;
        param_1[4] = 0;
        param_1[5] = 0;
        param_1[6] = 0;
        param_1[7] = 0;
        param_1[8] = 0;
        param_1[9] = 0;
        param_1[10] = 0;
        param_1[0xb] = 0;
        param_1[0xc] = 0;
        param_1[0xd] = 0;
        param_1[0xe] = 0;
        param_1[0xf] = 0;
        param_1[0x10] = 0;
        param_1[0x11] = 0;
        param_1[0x12] = 0;
        param_1[0x13] = 0;
        param_1[0x14] = 0;
        param_1[0x15] = 0;
        param_1[0x16] = 0;
        param_1[0x17] = 0;
        local_72 = (undefined2)((ulong)uVar8 >> 0x30);
        uVar12 = *(undefined8 *)(param_2 + 8);
        uVar10 = *(undefined8 *)param_2;
        *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
        *(undefined8 *)(param_1 + 8) = uVar12;
        *(undefined8 *)param_1 = uVar10;
        param_2[0] = 0;
        param_2[1] = 0;
        uVar12 = *(undefined8 *)(param_2 + 0x20);
        uVar10 = *(undefined8 *)(param_2 + 0x18);
        *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + 0x28);
        *(undefined8 *)(param_1 + 0x20) = uVar12;
        *(undefined8 *)(param_1 + 0x18) = uVar10;
        if ((*param_2 & 1) != 0) {
          free(*(void **)(param_2 + 0x10));
        }
        *param_2 = bVar2;
        param_2[1] = bVar3;
        iVar4 = iVar4 + 4;
        *(ulong *)(param_2 + 8) = CONCAT62(uStack_70,local_72);
        *(undefined8 *)(param_2 + 2) = uVar8;
        *(undefined8 *)(param_2 + 0x10) = uVar1;
        *(undefined8 *)(param_2 + 0x28) = uVar6;
        *(undefined8 *)(param_2 + 0x20) = uVar11;
        *(undefined8 *)(param_2 + 0x18) = uVar9;
        lVar7 = *(long *)(lVar7 + 0x28);
      }
      else {
        iVar4 = iVar4 + 3;
        lVar7 = *(long *)(lVar7 + 0x28);
      }
      goto joined_r0x00c3efb4;
    }
    iVar4 = iVar4 + 2;
  }
  lVar7 = *(long *)(lVar7 + 0x28);
joined_r0x00c3efb4:
  if (lVar7 == lVar5) {
    return iVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00c3f00c  FUN_00c3f00c  size=856

/* WARNING: Type propagation algorithm not settling */

uint FUN_00c3f00c(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  byte *pbVar5;
  uint extraout_w9;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 uVar11;
  byte *pbVar12;
  byte *pbVar13;
  long lVar14;
  int iVar15;
  ulong uVar16;
  long lVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined2 uStack_8a;
  undefined6 uStack_88;
  undefined2 local_72;
  undefined6 uStack_70;
  
  lVar10 = tpidr_el0;
  lVar7 = *(long *)(lVar10 + 0x28);
  switch(((long)param_2 - (long)param_1 >> 4) * -0x5555555555555555) {
  case 0:
  case 1:
    break;
  case 2:
    if (*(ulong *)(param_1 + 0x20) < *(ulong *)(param_2 + -0x10)) {
      uVar9 = *(undefined8 *)(param_1 + 0x10);
      uVar18 = *(undefined8 *)(param_1 + 2);
      bVar1 = *param_1;
      bVar2 = param_1[1];
      uStack_70 = (undefined6)((ulong)*(undefined8 *)(param_1 + 8) >> 0x10);
      uVar11 = *(undefined8 *)(param_1 + 0x28);
      uVar21 = *(undefined8 *)(param_1 + 0x20);
      uVar19 = *(undefined8 *)(param_1 + 0x18);
      param_1[0] = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      param_1[4] = 0;
      param_1[5] = 0;
      param_1[6] = 0;
      param_1[7] = 0;
      param_1[8] = 0;
      param_1[9] = 0;
      param_1[10] = 0;
      param_1[0xb] = 0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      param_1[0x12] = 0;
      param_1[0x13] = 0;
      param_1[0x14] = 0;
      param_1[0x15] = 0;
      param_1[0x16] = 0;
      param_1[0x17] = 0;
      local_72 = (undefined2)((ulong)uVar18 >> 0x30);
      uVar22 = *(undefined8 *)(param_2 + -0x28);
      uVar20 = *(undefined8 *)(param_2 + -0x30);
      *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + -0x20);
      *(undefined8 *)(param_1 + 8) = uVar22;
      *(undefined8 *)param_1 = uVar20;
      uVar22 = *(undefined8 *)(param_2 + -0x10);
      uVar20 = *(undefined8 *)(param_2 + -0x18);
      param_2[-0x30] = 0;
      param_2[-0x2f] = 0;
      *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + -8);
      *(undefined8 *)(param_1 + 0x20) = uVar22;
      *(undefined8 *)(param_1 + 0x18) = uVar20;
      if ((param_2[-0x30] & 1) != 0) {
        free(*(void **)(param_2 + -0x20));
      }
      param_2[-0x30] = bVar1;
      param_2[-0x2f] = bVar2;
      *(ulong *)(param_2 + -0x28) = CONCAT62(uStack_70,local_72);
      *(undefined8 *)(param_2 + -0x2e) = uVar18;
      *(undefined8 *)(param_2 + -0x20) = uVar9;
      *(undefined8 *)(param_2 + -8) = uVar11;
      *(undefined8 *)(param_2 + -0x10) = uVar21;
      *(undefined8 *)(param_2 + -0x18) = uVar19;
      uVar4 = 1;
      lVar10 = *(long *)(lVar10 + 0x28);
      goto joined_r0x00c3f128;
    }
    break;
  case 3:
    FUN_00c3e690(param_1,param_1 + 0x30,param_2 + -0x30);
    uVar4 = 1;
    lVar10 = *(long *)(lVar10 + 0x28);
    goto joined_r0x00c3f128;
  case 4:
    FUN_00c3ea18(param_1,param_1 + 0x30,param_1 + 0x60,param_2 + -0x30);
    break;
  case 5:
    FUN_00c3eca4(param_1,param_1 + 0x30,param_1 + 0x60,param_1 + 0x90,param_2 + -0x30);
    uVar4 = 1;
    lVar10 = *(long *)(lVar10 + 0x28);
    goto joined_r0x00c3f128;
  default:
    FUN_00c3e690(param_1,param_1 + 0x30,param_1 + 0x60);
    if (param_1 + 0x90 == param_2) {
      uVar4 = 1;
      uVar6 = extraout_w9;
    }
    else {
      lVar17 = 0;
      iVar15 = 0;
      pbVar12 = param_1 + 0x90;
      pbVar13 = param_1 + 0x60;
      do {
        pbVar5 = pbVar12;
        uVar8 = *(ulong *)(pbVar13 + 0x20);
        uVar16 = *(ulong *)(pbVar5 + 0x20);
        if (uVar8 < uVar16) {
          uVar11 = *(undefined8 *)(pbVar5 + 2);
          bVar1 = *pbVar5;
          bVar2 = pbVar5[1];
          uStack_88 = (undefined6)((ulong)*(undefined8 *)(pbVar5 + 8) >> 0x10);
          uVar9 = *(undefined8 *)(pbVar5 + 0x10);
          uStack_8a = (undefined2)((ulong)uVar11 >> 0x30);
          uVar8 = *(ulong *)(pbVar5 + 0x18);
          uVar18 = *(undefined8 *)(pbVar5 + 0x28);
          pbVar5[0] = 0;
          pbVar5[1] = 0;
          pbVar5[2] = 0;
          pbVar5[3] = 0;
          pbVar5[4] = 0;
          pbVar5[5] = 0;
          pbVar5[6] = 0;
          pbVar5[7] = 0;
          pbVar5[8] = 0;
          pbVar5[9] = 0;
          pbVar5[10] = 0;
          pbVar5[0xb] = 0;
          pbVar5[0xc] = 0;
          pbVar5[0xd] = 0;
          pbVar5[0xe] = 0;
          pbVar5[0xf] = 0;
          pbVar5[0x10] = 0;
          pbVar5[0x11] = 0;
          pbVar5[0x12] = 0;
          pbVar5[0x13] = 0;
          pbVar5[0x14] = 0;
          pbVar5[0x15] = 0;
          pbVar5[0x16] = 0;
          pbVar5[0x17] = 0;
          pbVar12 = param_1 + lVar17;
          lVar14 = lVar17;
          while( true ) {
            *(undefined8 *)(pbVar12 + 0xa0) = *(undefined8 *)(pbVar12 + 0x70);
            *(undefined8 *)(pbVar12 + 0x98) = *(undefined8 *)(pbVar12 + 0x68);
            *(undefined8 *)(pbVar12 + 0x90) = *(undefined8 *)(pbVar12 + 0x60);
            pbVar12[0x60] = 0;
            pbVar12[0x61] = 0;
            *(undefined8 *)(pbVar12 + 0xb0) = *(undefined8 *)(pbVar12 + 0x80);
            *(undefined8 *)(pbVar12 + 0xa8) = *(undefined8 *)(pbVar12 + 0x78);
            *(undefined8 *)(pbVar12 + 0xb8) = *(undefined8 *)(pbVar12 + 0x88);
            if (lVar14 == -0x60) break;
            if (uVar16 <= *(ulong *)(param_1 + lVar14 + 0x50)) {
              pbVar12 = param_1 + lVar14 + 0x60;
              bVar3 = *pbVar12;
              goto joined_r0x00c3f294;
            }
            pbVar13 = pbVar12 + 0x60;
            lVar14 = lVar14 + -0x30;
            pbVar12 = param_1 + lVar14;
            if ((*pbVar13 & 1) != 0) {
              free(*(void **)(pbVar12 + 0xa0));
            }
          }
          bVar3 = *param_1;
          pbVar12 = param_1;
joined_r0x00c3f294:
          if ((bVar3 & 1) != 0) {
            free(*(void **)(pbVar12 + 0x10));
          }
          *pbVar12 = bVar1;
          pbVar12[1] = bVar2;
          iVar15 = iVar15 + 1;
          *(ulong *)(pbVar12 + 8) = CONCAT62(uStack_88,uStack_8a);
          *(undefined8 *)(pbVar12 + 2) = uVar11;
          *(undefined8 *)(pbVar12 + 0x10) = uVar9;
          *(ulong *)(param_1 + lVar14 + 0x78) = uVar8;
          *(ulong *)(pbVar12 + 0x20) = uVar16;
          *(undefined8 *)(pbVar12 + 0x28) = uVar18;
          if (iVar15 == 8) {
            uVar4 = 0;
            uVar6 = (uint)(pbVar5 + 0x30 == param_2);
            goto LAB_00c3f34c;
          }
        }
        uVar6 = (uint)uVar8;
        lVar17 = lVar17 + 0x30;
        pbVar12 = pbVar5 + 0x30;
        pbVar13 = pbVar5;
      } while (pbVar5 + 0x30 != param_2);
      uVar4 = 1;
    }
LAB_00c3f34c:
    uVar4 = uVar4 | uVar6;
    lVar10 = *(long *)(lVar10 + 0x28);
    goto joined_r0x00c3f128;
  }
  uVar4 = 1;
  lVar10 = *(long *)(lVar10 + 0x28);
joined_r0x00c3f128:
  if (lVar10 == lVar7) {
    return uVar4 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00c3f364  FUN_00c3f364  size=2840

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00c3f364(long param_1,long *param_2,uint param_3,uint param_4,uint param_5)

{
  long *plVar1;
  int iVar2;
  long ****pppplVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  long ***ppplVar17;
  undefined *puVar18;
  bool bVar19;
  bool bVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  long ****pppplVar25;
  undefined1 (*pauVar26) [16];
  long lVar27;
  long *****ppppplVar28;
  long *****ppppplVar29;
  long lVar30;
  long *****ppppplVar31;
  long *****ppppplVar32;
  long lVar33;
  float *pfVar34;
  int *piVar35;
  float *pfVar36;
  float fVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined1 auVar40 [16];
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  float fVar44;
  float fVar45;
  float fVar47;
  double dVar46;
  float fVar48;
  float fVar49;
  float fVar50;
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  double dVar58;
  undefined1 auVar59 [16];
  float fVar60;
  float fVar61;
  float fVar62;
  int local_118;
  int iStack_114;
  float *local_110;
  float *local_108;
  long local_100;
  long ****local_f0;
  long ****local_e8;
  long local_e0;
  int local_d8;
  int iStack_d4;
  float local_d0;
  undefined8 local_cc;
  long ***local_c0;
  long ***ppplStack_b8;
  float local_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  undefined8 local_a0;
  float local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  float local_80;
  float fStack_7c;
  float fStack_78;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  local_e8 = (long ****)0x0;
  local_e0 = 0;
  local_108 = (float *)*param_2;
  pfVar34 = (float *)param_2[1];
  ppppplVar31 = &local_e8;
  ppppplVar32 = &local_e8;
  pfVar36 = local_108;
  local_f0 = (long ****)&local_e8;
  if (local_108 != pfVar34) {
LAB_00c3f440:
    do {
      pppplVar25 = *ppppplVar31;
      ppppplVar28 = ppppplVar31;
      pfVar36 = local_108;
      while( true ) {
        if (pppplVar25 == (long ****)0x0) {
                    /* try { // try from 00c3f448 to 00c3f453 has its CatchHandler @ 00c3fe84 */
          pppplVar25 = (long ****)FUN_0068b3fc(0x38);
          ppplVar17 = *(long ****)(pfVar36 + 4);
          pppplVar25[5] = *(long ****)(pfVar36 + 6);
          pppplVar25[4] = ppplVar17;
          fVar37 = *pfVar36;
          *pppplVar25 = (long ***)0x0;
          pppplVar25[1] = (long ***)0x0;
          pppplVar25[2] = (long ***)ppppplVar32;
          *(float *)(pppplVar25 + 6) = fVar37;
          *ppppplVar28 = pppplVar25;
          if ((long *****)*local_f0 != (long *****)0x0) {
            pppplVar25 = *ppppplVar28;
            local_f0 = (long ****)*local_f0;
          }
          FUN_0068b434(local_e8,pppplVar25);
          local_e0 = local_e0 + 1;
        }
        local_108 = pfVar36 + 0x10;
        if (local_108 == pfVar34) {
          local_108 = (float *)param_2[1];
          pfVar36 = (float *)*param_2;
          goto LAB_00c3f4d8;
        }
        ppppplVar31 = &local_e8;
        ppppplVar32 = &local_e8;
        if ((long *****)local_e8 == (long *****)0x0) break;
        pppplVar25 = *(long *****)(pfVar36 + 0x14);
        ppppplVar29 = (long *****)local_e8;
        do {
          while( true ) {
            ppppplVar28 = ppppplVar29;
            pppplVar3 = ppppplVar28[4];
            bVar19 = *(long *****)(pfVar36 + 0x16) < ppppplVar28[5];
            if (pppplVar25 != pppplVar3) {
              bVar19 = pppplVar25 < pppplVar3;
            }
            ppppplVar32 = ppppplVar28;
            if (bVar19) break;
            bVar19 = ppppplVar28[5] < *(long *****)(pfVar36 + 0x16);
            if (pppplVar25 != pppplVar3) {
              bVar19 = pppplVar3 < pppplVar25;
            }
            if (!bVar19) goto LAB_00c3f440;
            ppppplVar31 = ppppplVar28 + 1;
            ppppplVar29 = (long *****)*ppppplVar31;
            if ((long *****)*ppppplVar31 == (long *****)0x0) goto LAB_00c3f440;
          }
          ppppplVar31 = ppppplVar28;
          ppppplVar29 = (long *****)*ppppplVar28;
        } while ((long *****)*ppppplVar28 != (long *****)0x0);
        pppplVar25 = *ppppplVar28;
        pfVar36 = local_108;
      }
    } while( true );
  }
LAB_00c3f4d8:
  local_100 = param_2[2];
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  local_110 = pfVar36;
  if (0x40 < (long)local_108 - (long)pfVar36) {
    lVar33 = (long)local_108 - (long)pfVar36 >> 6;
    lVar27 = lVar33 + -1;
    if (-1 < lVar33 + -2) {
      lVar27 = lVar33 + -2;
    }
    lVar30 = (lVar27 >> 1) + 1;
    pfVar34 = pfVar36 + (lVar27 >> 1) * 0x10;
    do {
      FUN_00c419f0(pfVar36,lVar33,pfVar34);
      lVar30 = lVar30 + -1;
      pfVar34 = pfVar34 + -0x10;
    } while (0 < lVar30);
  }
  puVar18 = PTR_DAT_0199afb8;
  pfVar34 = local_108;
  if (local_110 != local_108) {
    plVar1 = (long *)(param_1 + 0x2b0);
    pauVar26 = (undefined1 (*) [16])((ulong)&local_90 | 4);
    do {
      local_d0 = *local_110;
      local_cc = *(undefined8 *)(local_110 + 1);
      local_c0 = *(long ****)(local_110 + 4);
      ppplStack_b8 = *(long ****)(local_110 + 6);
      local_98 = local_110[0xe];
      local_a0 = *(undefined8 *)(local_110 + 0xc);
      if (0x40 < (long)local_108 - (long)local_110) {
        uVar38 = *(undefined8 *)(local_110 + 1);
        local_110[1] = -NAN;
        local_110[2] = -NAN;
        uVar39 = *(undefined8 *)(local_110 + 4);
        fVar37 = *local_110;
        *(undefined8 *)(*pauVar26 + 8) = *(undefined8 *)(local_110 + 6);
        *(undefined8 *)*pauVar26 = uVar39;
        uVar42 = *(undefined8 *)(local_110 + 10);
        uVar41 = *(undefined8 *)(local_110 + 8);
        uVar43 = *(undefined8 *)(local_110 + 0xc);
        fVar44 = local_110[0xe];
        *local_110 = local_108[-0x10];
        local_110[1] = local_108[-0xf];
        local_110[2] = local_108[-0xe];
        uVar39 = *(undefined8 *)(local_108 + -0xc);
        *(undefined8 *)(local_110 + 6) = *(undefined8 *)(local_108 + -10);
        *(undefined8 *)(local_110 + 4) = uVar39;
        uVar39 = *(undefined8 *)(local_108 + -8);
        *(undefined8 *)(local_110 + 10) = *(undefined8 *)(local_108 + -6);
        *(undefined8 *)(local_110 + 8) = uVar39;
        local_110[0xc] = local_108[-4];
        local_110[0xd] = local_108[-3];
        local_110[0xe] = local_108[-2];
        local_108[-0x10] = fVar37;
        *(undefined8 *)(local_108 + -0xf) = uVar38;
        auVar59 = *pauVar26;
        *(undefined8 *)(local_108 + -4) = uVar43;
        local_108[-2] = fVar44;
        *(long *)(local_108 + -10) = auVar59._8_8_;
        *(long *)(local_108 + -0xc) = auVar59._0_8_;
        *(undefined8 *)(local_108 + -6) = uVar42;
        *(undefined8 *)(local_108 + -8) = uVar41;
        FUN_00c419f0(local_110,((ulong)((long)local_108 - (long)local_110) >> 6) - 1,local_110);
      }
      local_108 = local_108 + -0x10;
      ppppplVar32 = &local_e8;
      ppppplVar31 = (long *****)local_e8;
      if ((long *****)local_e8 == (long *****)0x0) {
LAB_00c3f718:
        pfVar34 = (float *)param_2[1];
        if (pfVar34 == (float *)param_2[2]) {
                    /* try { // try from 00c3f768 to 00c3f773 has its CatchHandler @ 00c3fe80 */
          FUN_00c41ed0(param_2,&local_d0);
        }
        else {
          *pfVar34 = local_d0;
          *(undefined8 *)(pfVar34 + 1) = local_cc;
          *(long ****)(pfVar34 + 6) = ppplStack_b8;
          *(long ****)(pfVar34 + 4) = local_c0;
          auVar59._8_4_ = fStack_a8;
          auVar59._0_8_ = CONCAT44(fStack_ac,local_b0);
          auVar59._12_4_ = fStack_a4;
          *(long *)(pfVar34 + 10) = auVar59._8_8_;
          *(ulong *)(pfVar34 + 8) = CONCAT44(fStack_ac,local_b0);
          pfVar34[0xe] = local_98;
          *(undefined8 *)(pfVar34 + 0xc) = local_a0;
          param_2[1] = (long)(pfVar34 + 0x10);
        }
        if ((int)local_cc != -1) {
                    /* try { // try from 00c3f788 to 00c3f793 has its CatchHandler @ 00c3fe8c */
          iVar21 = (**(code **)(*plVar1 + 0x30))(plVar1,(ulong)&local_d0 | 4);
          if ((param_3 & 1) != 0) {
            iVar24 = *(int *)(*(long *)(param_1 + 0x360) + (long)iVar21 * 0xc0 + 0x80);
            if (iVar24 != -1) {
              lVar27 = *(long *)(param_1 + 0x360) + (long)iVar21 * 0xc0;
              fVar45 = -(float)*(undefined8 *)(lVar27 + 0x60);
              fVar47 = -(float)((ulong)*(undefined8 *)(lVar27 + 0x60) >> 0x20);
              fVar49 = -*(float *)(lVar27 + 0x68);
              fVar48 = *(float *)(lVar27 + 0x6c);
              fVar54 = (float)*(undefined8 *)(lVar27 + 0x74);
              fVar61 = (float)((ulong)*(undefined8 *)(lVar27 + 0x74) >> 0x20);
              fVar44 = *(float *)(lVar27 + 0x70);
              fVar37 = fVar45 * fVar45;
              fVar55 = fVar47 * fVar47;
              auVar9._4_4_ = fVar55;
              auVar9._0_4_ = fVar37;
              auVar9._8_4_ = fVar49 * fVar49;
              auVar9._12_4_ = fVar48 * fVar48;
              auVar10._4_4_ = fVar55;
              auVar10._0_4_ = fVar37;
              auVar10._8_4_ = fVar49 * fVar49;
              auVar10._12_4_ = fVar48 * fVar48;
              auVar59 = NEON_ext(auVar9,auVar10,8,1);
              fVar37 = SQRT(fVar37 + fVar55 + auVar59._0_4_ + auVar59._4_4_);
              fVar45 = fVar45 / fVar37;
              fVar47 = fVar47 / fVar37;
              fVar49 = fVar49 / fVar37;
              fVar48 = fVar48 / fVar37;
              auVar11._4_4_ = fVar47;
              auVar11._0_4_ = fVar45;
              auVar11._8_4_ = fVar49;
              auVar11._12_4_ = fVar48;
              auVar12._4_4_ = fVar47;
              auVar12._0_4_ = fVar45;
              auVar12._8_4_ = fVar49;
              auVar12._12_4_ = fVar48;
              auVar59 = NEON_ext(auVar11,auVar12,8,1);
              fVar55 = auVar59._0_4_;
              auVar13._4_4_ = fVar47;
              auVar13._0_4_ = fVar45;
              auVar13._8_4_ = fVar49;
              auVar13._12_4_ = fVar48;
              auVar14._4_4_ = fVar47;
              auVar14._0_4_ = fVar45;
              auVar14._8_4_ = fVar49;
              auVar14._12_4_ = fVar48;
              auVar59 = NEON_ext(auVar13,auVar14,4,1);
              dVar58 = (double)CONCAT44(fVar61 * fVar45,fVar54 * fVar55) -
                       (double)CONCAT44(fVar44 * auVar59._4_4_,fVar61 * auVar59._0_4_);
              dVar46 = (double)CONCAT44(fStack_ac * fVar48 + fVar47 * fStack_a4 + fVar45 * fStack_a8
                                        ,local_b0 * fVar48 + fVar45 * fStack_a4 + fVar55 * fStack_ac
                                       ) -
                       (double)CONCAT44(auVar59._4_4_ * local_b0,auVar59._0_4_ * fStack_a8);
              fVar60 = fVar44 * fVar47 - fVar54 * fVar45;
              fVar60 = fVar60 + fVar60;
              fVar50 = (fStack_a8 * fVar48 + fStack_a4 * fVar49 + fVar47 * local_b0) -
                       fVar45 * fStack_ac;
              fVar57 = SUB84(dVar58,0);
              fVar37 = (float)((ulong)dVar58 >> 0x20);
              fVar57 = fVar57 + fVar57;
              fVar37 = fVar37 + fVar37;
              dVar58 = (double)CONCAT44(fVar45 * fVar37,fVar55 * fVar57) -
                       (double)CONCAT44(fVar47 * fVar57,fVar45 * fVar60);
              fVar62 = ((fStack_a4 * fVar48 - fVar45 * local_b0) - fVar47 * fStack_ac) -
                       fStack_a8 * fVar49;
              fVar45 = SUB84(dVar46,0);
              fVar53 = fVar45 * fVar45;
              fVar55 = (float)((ulong)dVar46 >> 0x20);
              fVar56 = fVar55 * fVar55;
              fVar49 = (fVar48 * fVar57 - fVar44) + (fVar60 * fVar47 - fVar49 * fVar37);
              auVar15._4_4_ = fVar56;
              auVar15._0_4_ = fVar53;
              auVar15._8_4_ = fVar50 * fVar50;
              auVar15._12_4_ = fVar62 * fVar62;
              auVar16._4_4_ = fVar56;
              auVar16._0_4_ = fVar53;
              auVar16._8_4_ = fVar50 * fVar50;
              auVar16._12_4_ = fVar62 * fVar62;
              auVar59 = NEON_ext(auVar15,auVar16,8,1);
              fVar37 = SUB84(dVar58,0) + -fVar54 + fVar37 * fVar48;
              fVar44 = (float)((ulong)dVar58 >> 0x20) + -fVar61 + fVar60 * fVar48;
              dVar58 = (double)CONCAT44(local_b0 * fVar37,fVar49 * fStack_a8) -
                       (double)CONCAT44(fStack_ac * fVar49,local_b0 * fVar44);
              fVar47 = SUB84(dVar58,0);
              fVar48 = (float)((ulong)dVar58 >> 0x20);
              fVar61 = SQRT(fVar53 + fVar56 + auVar59._0_4_ + auVar59._4_4_);
              fVar54 = fStack_ac * fVar44 - fStack_a8 * fVar37;
              fVar54 = fVar54 + fVar54;
              fVar47 = fVar47 + fVar47;
              fVar48 = fVar48 + fVar48;
              local_90 = CONCAT44(fVar55 / fVar61,fVar45 / fVar61);
              uStack_88 = CONCAT44(fVar62 / fVar61,fVar50 / fVar61);
              iStack_d4 = *(int *)(lVar27 + 0x84);
              dVar58 = (double)CONCAT44(local_b0 * fVar47,fStack_a8 * fVar54) -
                       (double)CONCAT44(fStack_ac * fVar54,local_b0 * fVar48);
              local_80 = (float)local_a0 +
                         fStack_a4 + fVar54 * fVar49 + (fStack_ac * fVar48 - fStack_a8 * fVar47);
              fStack_7c = local_a0._4_4_ + fVar37 + fVar47 * fStack_a4 + SUB84(dVar58,0);
              fStack_78 = local_98 + fVar44 + fVar48 * fStack_a4 + (float)((ulong)dVar58 >> 0x20);
                    /* try { // try from 00c3f96c to 00c3f97f has its CatchHandler @ 00c3fe7c */
              local_d8 = iVar24;
              FUN_00c41b74(&local_f0,&local_110,&local_d8,lVar27 + 0x50,&local_90);
            }
          }
          if ((param_4 & 1) != 0) {
            lVar27 = *(long *)(param_1 + 0x360);
            if (((*PTR_DAT_0199afb0 & 1) == 0) &&
               (iVar24 = FUN_0192134c(PTR_DAT_0199afb0), iVar24 != 0)) {
              *(undefined8 *)puVar18 = 0xffffffffffffffff;
              FUN_01921464(PTR_DAT_0199afb0);
            }
            piVar35 = (int *)(lVar27 + (long)iVar21 * 0xc0 + 0x94);
            while( true ) {
              iVar24 = *piVar35;
              iVar2 = piVar35[1];
              if ((iVar24 == *(int *)puVar18) && (iVar2 == *(int *)(puVar18 + 4))) break;
              local_118 = iVar24;
              iStack_114 = iVar2;
              if (iVar24 != -1) {
                    /* try { // try from 00c3f9f4 to 00c3f9ff has its CatchHandler @ 00c3fe94 */
                iVar22 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_118);
                lVar27 = *(long *)(param_1 + 0x360);
                    /* try { // try from 00c3fa10 to 00c3fb6f has its CatchHandler @ 00c3fe9c */
                iVar23 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_118);
                lVar27 = lVar27 + (long)iVar22 * 0xc0;
                fVar37 = (float)*(undefined8 *)(lVar27 + 0x60);
                fVar44 = (float)((ulong)*(undefined8 *)(lVar27 + 0x60) >> 0x20);
                fVar49 = *(float *)(lVar27 + 0x68);
                fVar54 = *(float *)(lVar27 + 0x6c);
                fVar55 = *(float *)(lVar27 + 0x78);
                dVar46 = (double)CONCAT44(fVar44 * fStack_a4 + fStack_ac * fVar54 +
                                          fStack_a8 * fVar37,
                                          fVar37 * fStack_a4 + local_b0 * fVar54 +
                                          fStack_ac * fVar49) -
                         (double)CONCAT44(local_b0 * fVar49,fVar44 * fStack_a8);
                fVar47 = (float)((ulong)*(undefined8 *)(lVar27 + 0x70) >> 0x20);
                fVar45 = (float)*(undefined8 *)(lVar27 + 0x70);
                fVar61 = local_b0 * fVar47 - fVar45 * fStack_ac;
                dVar58 = (double)CONCAT44(fVar45 * fStack_a8,fVar55 * fStack_ac) -
                         (double)CONCAT44(fVar55 * local_b0,fVar47 * fStack_a8);
                fVar48 = (fStack_a4 * fVar49 + fVar54 * fStack_a8 + local_b0 * fVar44) -
                         fVar37 * fStack_ac;
                fVar50 = ((fStack_a4 * fVar54 - local_b0 * fVar37) - fStack_ac * fVar44) -
                         fVar49 * fStack_a8;
                fVar61 = fVar61 + fVar61;
                fVar54 = SUB84(dVar58,0);
                fVar37 = (float)((ulong)dVar58 >> 0x20);
                fVar54 = fVar54 + fVar54;
                fVar37 = fVar37 + fVar37;
                fVar53 = SUB84(dVar46,0);
                fVar44 = fVar53 * fVar53;
                fVar56 = (float)((ulong)dVar46 >> 0x20);
                fVar49 = fVar56 * fVar56;
                dVar58 = (double)CONCAT44(fStack_a8 * fVar54,fStack_ac * fVar61) -
                         (double)CONCAT44(local_b0 * fVar61,fStack_a8 * fVar37);
                auVar7._4_4_ = fVar49;
                auVar7._0_4_ = fVar44;
                auVar7._8_4_ = fVar48 * fVar48;
                auVar7._12_4_ = fVar50 * fVar50;
                auVar8._4_4_ = fVar49;
                auVar8._0_4_ = fVar44;
                auVar8._8_4_ = fVar48 * fVar48;
                auVar8._12_4_ = fVar50 * fVar50;
                auVar59 = NEON_ext(auVar7,auVar8,8,1);
                fVar44 = SQRT(fVar44 + fVar49 + auVar59._0_4_ + auVar59._4_4_);
                fStack_78 = fStack_a4 + fVar61 * fVar55 + (local_b0 * fVar37 - fStack_ac * fVar54) +
                            local_98;
                local_80 = (float)local_a0 + fVar45 + fVar54 * fStack_a4 + SUB84(dVar58,0);
                fStack_7c = local_a0._4_4_ +
                            fVar47 + fVar37 * fStack_a4 + (float)((ulong)dVar58 >> 0x20);
                auVar40._0_8_ = CONCAT44(fVar56 / fVar44,fVar53 / fVar44);
                auVar40._8_4_ = fVar48 / fVar44;
                auVar40._12_4_ = fVar50 / fVar44;
                uStack_88 = auVar40._8_8_;
                local_d8 = iVar24;
                iStack_d4 = iVar2;
                local_90 = auVar40._0_8_;
                FUN_00c41b74(&local_f0,&local_110,&local_d8,
                             *(long *)(param_1 + 0x360) + (long)iVar23 * 0xc0,&local_90);
              }
              piVar35 = (int *)(*(long *)(param_1 + 0x308) + (long)*piVar35 * 8);
            }
          }
          lVar27 = *(long *)(param_1 + 0x360);
          if (((*PTR_DAT_0199b518 & 1) == 0) &&
             (iVar24 = FUN_0192134c(PTR_DAT_0199b518), iVar24 != 0)) {
            *(undefined4 *)PTR_DAT_0199b510 = 0xffffffff;
            FUN_01921464(PTR_DAT_0199b518);
          }
          piVar35 = (int *)(lVar27 + (long)iVar21 * 0xc0 + 0x40);
          iVar21 = *piVar35;
          if (iVar21 != *(int *)PTR_DAT_0199b510) {
            do {
                    /* try { // try from 00c3fda0 to 00c3fdab has its CatchHandler @ 00c3fe98 */
              local_118 = iVar21;
              iVar21 = (**(code **)(*(long *)(param_1 + 0x380) + 0x30))
                                 ((long *)(param_1 + 0x380),&local_118);
              lVar27 = *(long *)(param_1 + 0x3d8) + (long)iVar21 * 0x40;
              if ((*(int *)(lVar27 + 0x30) != -1) || ((param_5 & 1) != 0)) {
                fVar55 = -(float)*(undefined8 *)(lVar27 + 0x10);
                fVar48 = -(float)((ulong)*(undefined8 *)(lVar27 + 0x10) >> 0x20);
                fVar37 = -*(float *)(lVar27 + 0x18);
                fVar49 = *(float *)(lVar27 + 0x1c);
                fVar44 = *(float *)(lVar27 + 0x20);
                fVar45 = fVar55 * fVar55;
                fVar47 = fVar48 * fVar48;
                auVar5._4_4_ = fVar47;
                auVar5._0_4_ = fVar45;
                auVar5._8_4_ = fVar37 * fVar37;
                auVar5._12_4_ = fVar49 * fVar49;
                auVar6._4_4_ = fVar47;
                auVar6._0_4_ = fVar45;
                auVar6._8_4_ = fVar37 * fVar37;
                auVar6._12_4_ = fVar49 * fVar49;
                auVar59 = NEON_ext(auVar5,auVar6,8,1);
                fVar45 = SQRT(fVar45 + fVar47 + auVar59._0_4_ + auVar59._4_4_);
                auVar51._0_4_ = fVar55 / fVar45;
                auVar51._4_4_ = fVar48 / fVar45;
                auVar51._8_4_ = fVar37 / fVar45;
                auVar51._12_4_ = fVar49 / fVar45;
                auVar59 = NEON_ext(auVar51,auVar51,8,1);
                fVar49 = auVar59._0_4_;
                fVar47 = (float)((ulong)*(undefined8 *)(lVar27 + 0x24) >> 0x20);
                auVar59 = NEON_ext(auVar51,auVar51,4,1);
                fVar45 = (float)*(undefined8 *)(lVar27 + 0x24);
                dVar46 = (double)CONCAT44(fVar47 * auVar51._0_4_,fVar45 * fVar49) -
                         (double)CONCAT44(fVar44 * auVar59._4_4_,fVar47 * auVar59._0_4_);
                dVar58 = (double)CONCAT44(fStack_ac * auVar51._12_4_ + auVar51._4_4_ * fStack_a4 +
                                          auVar51._0_4_ * fStack_a8,
                                          local_b0 * auVar51._12_4_ + auVar51._0_4_ * fStack_a4 +
                                          fVar49 * fStack_ac) -
                         (double)CONCAT44(auVar59._4_4_ * local_b0,auVar59._0_4_ * fStack_a8);
                fVar55 = SUB84(dVar58,0);
                fVar48 = (float)((ulong)dVar58 >> 0x20);
                fVar53 = fVar44 * auVar51._4_4_ - fVar45 * auVar51._0_4_;
                fVar53 = fVar53 + fVar53;
                fVar61 = (fStack_a8 * auVar51._12_4_ + fStack_a4 * auVar51._8_4_ +
                         auVar51._4_4_ * local_b0) - auVar51._0_4_ * fStack_ac;
                fVar54 = SUB84(dVar46,0);
                fVar37 = (float)((ulong)dVar46 >> 0x20);
                fVar54 = fVar54 + fVar54;
                fVar37 = fVar37 + fVar37;
                dVar58 = (double)CONCAT44(auVar51._0_4_ * fVar37,fVar49 * fVar54) -
                         (double)CONCAT44(auVar51._4_4_ * fVar54,auVar51._0_4_ * fVar53);
                fVar49 = ((fStack_a4 * auVar51._12_4_ - auVar51._0_4_ * local_b0) -
                         auVar51._4_4_ * fStack_ac) - fStack_a8 * auVar51._8_4_;
                auVar52._0_4_ = fVar55 * fVar55;
                auVar52._4_4_ = fVar48 * fVar48;
                auVar52._8_4_ = fVar61 * fVar61;
                auVar52._12_4_ = fVar49 * fVar49;
                fVar50 = (auVar51._12_4_ * fVar54 - fVar44) +
                         (fVar53 * auVar51._4_4_ - auVar51._8_4_ * fVar37);
                auVar59 = NEON_ext(auVar52,auVar52,8,1);
                fVar44 = SUB84(dVar58,0) + -fVar45 + fVar37 * auVar51._12_4_;
                fVar45 = (float)((ulong)dVar58 >> 0x20) + -fVar47 + fVar53 * auVar51._12_4_;
                dVar58 = (double)CONCAT44(local_b0 * fVar44,fVar50 * fStack_a8) -
                         (double)CONCAT44(fStack_ac * fVar50,local_b0 * fVar45);
                fVar53 = SQRT(auVar52._0_4_ + auVar52._4_4_ + auVar59._0_4_ + auVar59._4_4_);
                fVar54 = fStack_ac * fVar45 - fStack_a8 * fVar44;
                fVar54 = fVar54 + fVar54;
                fVar47 = SUB84(dVar58,0);
                fVar37 = (float)((ulong)dVar58 >> 0x20);
                fVar47 = fVar47 + fVar47;
                fVar37 = fVar37 + fVar37;
                iStack_d4 = *(int *)(lVar27 + 0x34);
                dVar58 = (double)CONCAT44(local_b0 * fVar47,fStack_a8 * fVar54) -
                         (double)CONCAT44(fStack_ac * fVar54,local_b0 * fVar37);
                local_80 = (float)local_a0 +
                           fStack_a4 + fVar54 * fVar50 + (fStack_ac * fVar37 - fStack_a8 * fVar47);
                fStack_7c = local_a0._4_4_ + fVar44 + fVar47 * fStack_a4 + SUB84(dVar58,0);
                fStack_78 = local_98 + fVar45 + fVar37 * fStack_a4 + (float)((ulong)dVar58 >> 0x20);
                uStack_88 = CONCAT44(fVar49 / fVar53,fVar61 / fVar53);
                local_90 = CONCAT44(fVar48 / fVar53,fVar55 / fVar53);
                    /* try { // try from 00c3fd5c to 00c3fd6f has its CatchHandler @ 00c3fe90 */
                local_d8 = *(int *)(lVar27 + 0x30);
                FUN_00c41b74(&local_f0,&local_110,&local_d8,lVar27,&local_90);
              }
              piVar35 = (int *)(*(long *)(param_1 + 0x3c0) + (long)*piVar35 * 4);
              iVar21 = *piVar35;
            } while (iVar21 != *(int *)PTR_DAT_0199b510);
          }
        }
      }
      else {
        do {
          ppppplVar29 = ppppplVar31;
          ppppplVar28 = ppppplVar32;
          bVar19 = ppppplVar29[5] < ppplStack_b8;
          if (ppppplVar29[4] != (long ****)local_c0) {
            bVar19 = ppppplVar29[4] < local_c0;
          }
          lVar27 = 8;
          if (!bVar19) {
            lVar27 = 0;
          }
          ppppplVar32 = ppppplVar28;
          if (!bVar19) {
            ppppplVar32 = ppppplVar29;
          }
          ppppplVar31 = *(long ******)((long)ppppplVar29 + lVar27);
        } while (*(long ******)((long)ppppplVar29 + lVar27) != (long *****)0x0);
        if (ppppplVar32 == &local_e8) goto LAB_00c3f718;
        ppppplVar32 = ppppplVar28;
        if (!bVar19) {
          ppppplVar32 = ppppplVar29;
        }
        bVar20 = ppplStack_b8 < ppppplVar32[5];
        if ((long ****)local_c0 != ppppplVar32[4]) {
          bVar20 = local_c0 < ppppplVar32[4];
        }
        if (bVar20) goto LAB_00c3f718;
        if (!bVar19) {
          ppppplVar28 = ppppplVar29;
        }
        if (local_d0 <= *(float *)(ppppplVar28 + 6)) goto LAB_00c3f718;
      }
      pfVar34 = local_110;
    } while (local_110 != local_108);
  }
  if (pfVar34 != (float *)0x0) {
    local_108 = pfVar34;
    free(pfVar34);
  }
  FUN_0068cfac(&local_f0,local_e8);
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


