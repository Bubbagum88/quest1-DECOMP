// module-slam part 219 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   015a63e8  FUN_015a63e8  [none]
//   015a65e4  FUN_015a65e4  [none]
//   015a6710  FUN_015a6710  [none]
//   015a695c  FUN_015a695c  [none]
//   015a6af0  FUN_015a6af0  [none]
//   015a6bb4  FUN_015a6bb4  [none]
//   015a71c4  FUN_015a71c4  [none]
//   015a72b8  FUN_015a72b8  [none]
//   015a7424  FUN_015a7424  [none]
//   015a7614  FUN_015a7614  [none]
//   015a7804  FUN_015a7804  [none]
//   015a7e7c  FUN_015a7e7c  [none]
//   015a83fc  FUN_015a83fc  [none]
//   015a8750  FUN_015a8750  [none]
//   015a891c  FUN_015a891c  [none]
//   015a8fb0  FUN_015a8fb0  [none]
//   015a9110  FUN_015a9110  [none]
//   015a926c  FUN_015a926c  [none]
//   015a942c  FUN_015a942c  [none]
//   015a9584  FUN_015a9584  [none]
//   015a9ef0  FUN_015a9ef0  [none]
//   015aa054  FUN_015aa054  [none]
//   015aa1dc  FUN_015aa1dc  [none]
//   015aa270  FUN_015aa270  [none]
//   015aa2e0  FUN_015aa2e0  [none]
//   015aa3d4  FUN_015aa3d4  [none]
//   015aa538  FUN_015aa538  [none]
//   015aa5a0  FUN_015aa5a0  [none]
//   015aa9d0  FUN_015aa9d0  [none]
//   015aaad8  FUN_015aaad8  [none]
//   015b158c  FUN_015b158c  [none]
//   015b2b34  FUN_015b2b34  [none]
//   015b2eac  FUN_015b2eac  [none]
//   015b3258  FUN_015b3258  [none]
//   015b3600  FUN_015b3600  [none]
//   015b363c  FUN_015b363c  [none]
//   015b36a8  FUN_015b36a8  [none]
//   015b36b0  FUN_015b36b0  [none]
//   015b3750  FUN_015b3750  [none]

// ==== 015a63e8  FUN_015a63e8  size=476

void FUN_015a63e8(long *param_1,long param_2,int param_3)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  undefined8 *puVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  uint *puVar10;
  ulong uVar11;
  long *plVar12;
  uint *puVar13;
  undefined2 uVar14;
  undefined8 uVar15;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar7 = *(ulong *)(param_2 + 0x40);
  if (uVar7 != 0) {
    uVar15 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar7 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar7 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar7))))
                                                ))));
    uVar14 = NEON_uaddlv(uVar15,1);
    uVar11 = CONCAT62((int6)((ulong)uVar15 >> 0x10),uVar14) & 0xffffffff;
    uVar6 = (ulong)param_3;
    if (uVar11 < 2) {
      uVar9 = uVar7 - 1 & uVar6;
    }
    else {
      uVar9 = uVar6;
      if (uVar7 <= uVar6) {
        uVar9 = 0;
        if (uVar7 != 0) {
          uVar9 = uVar6 / uVar7;
        }
        uVar9 = uVar6 - uVar9 * uVar7;
      }
    }
    plVar12 = *(long **)(*(long *)(param_2 + 0x38) + uVar9 * 8);
    if ((plVar12 != (long *)0x0) && (plVar12 = (long *)*plVar12, plVar12 != (long *)0x0)) {
      if (uVar11 < 2) {
        do {
          if (plVar12[1] == uVar6) {
            if ((int)plVar12[2] == param_3) goto LAB_015a64e8;
          }
          else if ((plVar12[1] & uVar7 - 1) != uVar9) break;
          plVar12 = (long *)*plVar12;
        } while (plVar12 != (long *)0x0);
      }
      else {
        do {
          uVar11 = plVar12[1];
          if (uVar11 == uVar6) {
            if ((int)plVar12[2] == param_3) goto LAB_015a64e8;
          }
          else {
            if (uVar7 <= uVar11) {
              uVar3 = 0;
              if (uVar7 != 0) {
                uVar3 = uVar11 / uVar7;
              }
              uVar11 = uVar11 - uVar3 * uVar7;
            }
            if (uVar11 != uVar9) break;
          }
          plVar12 = (long *)*plVar12;
        } while (plVar12 != (long *)0x0);
      }
    }
  }
LAB_015a6590:
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
LAB_015a64e8:
  puVar13 = (uint *)plVar12[3];
  puVar10 = (uint *)plVar12[4];
  if (puVar13 != puVar10) {
    lVar2 = (long)puVar10 - (long)puVar13;
    if (lVar2 == 0) {
      puVar8 = (undefined8 *)0x0;
      puVar5 = (undefined8 *)0x0;
      if (puVar13 == puVar10) goto LAB_015a6590;
    }
    else {
      if ((ulong)(lVar2 >> 2) >> 0x3b != 0) {
                    /* try { // try from 015a65b4 to 015a65bf has its CatchHandler @ 015a65c4 */
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
                    /* try { // try from 015a650c to 015a650f has its CatchHandler @ 015a65c4 */
      puVar5 = (undefined8 *)FUN_0068b3fc(lVar2 * 8);
      puVar8 = puVar5 + (lVar2 >> 2) * 4;
      *param_1 = (long)puVar5;
      param_1[1] = (long)puVar5;
      param_1[2] = (long)puVar8;
      puVar13 = (uint *)plVar12[3];
      puVar10 = (uint *)plVar12[4];
      if (puVar13 == puVar10) goto LAB_015a6590;
    }
    while( true ) {
      puVar1 = (undefined8 *)(*(long *)(param_2 + 0x20) + (ulong)*puVar13 * 0x20);
      uStack_58 = puVar1[1];
      local_60 = *puVar1;
      uStack_48 = puVar1[3];
      uStack_50 = puVar1[2];
      if (puVar5 == puVar8) {
                    /* try { // try from 015a6570 to 015a657b has its CatchHandler @ 015a65c8 */
        FUN_007a4828(param_1,&local_60);
      }
      else {
        puVar5[1] = uStack_58;
        *puVar5 = local_60;
        puVar5[3] = uStack_48;
        puVar5[2] = uStack_50;
        param_1[1] = (long)(puVar5 + 4);
      }
      if (puVar10 + -1 == puVar13) break;
      puVar5 = (undefined8 *)param_1[1];
      puVar8 = (undefined8 *)param_1[2];
      puVar13 = puVar13 + 1;
    }
  }
  goto LAB_015a6590;
}


// ==== 015a65e4  FUN_015a65e4  size=300

void FUN_015a65e4(long param_1,long *param_2,uint param_3,uint param_4)

{
  uint *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  ushort uVar5;
  undefined1 auVar6 [16];
  undefined2 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined2 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  uint *puVar19;
  char cVar20;
  char cVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  int local_38;
  uint uStack_34;
  
  if ((*(ushort *)(*(long *)(param_1 + 0xa88) + (ulong)param_3 * 2) >> (ulong)(param_4 & 0x1f) & 1)
      != 0) {
    lVar14 = *(long *)(param_1 + 0xa80);
    uVar15 = (ulong)param_3;
    uVar5 = *(ushort *)(lVar14 + uVar15 * 0x10);
    if ((ulong)uVar5 < 2) {
      if (uVar5 == 0) {
        return;
      }
      puVar19 = (uint *)(lVar14 + uVar15 * 0x10 + 4);
    }
    else {
      puVar19 = *(uint **)(lVar14 + uVar15 * 0x10 + 4);
      if (puVar19 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
    }
    puVar1 = puVar19 + uVar5;
    do {
      uVar4 = *puVar19;
      if (param_4 == (uVar4 & 0xff)) {
        lVar16 = *param_2;
        lVar14 = *(long *)(lVar16 + 0x38);
        if (lVar14 != 0) {
          uStack_34 = uVar4 >> 8;
          uVar15 = (ulong)uStack_34;
          if (uVar15 < (ulong)(*(long *)(lVar16 + 0x40) - lVar14 >> 5)) {
            uVar18 = 1L << (uVar15 & 0x3f);
            uVar17 = *(ulong *)(*(long *)(lVar16 + 0x90) + (ulong)(uVar4 >> 0xe) * 8);
            if ((uVar17 & uVar18) == 0) {
              *(ulong *)(*(long *)(lVar16 + 0x90) + (ulong)(uVar4 >> 0xe) * 8) = uVar17 | uVar18;
              puVar3 = (undefined8 *)param_2[1];
              puVar2 = (undefined8 *)(lVar14 + uVar15 * 0x20);
              lVar14 = lVar14 + uVar15 * 0x20;
              uVar13 = *(undefined8 *)(lVar14 + 0x18);
              uVar12 = *(undefined8 *)(lVar14 + 0x10);
              uVar23 = puVar3[1];
              uVar22 = *puVar3;
              uVar25 = puVar3[3];
              uVar24 = puVar3[2];
              uVar9 = puVar2[1];
              uVar8 = *puVar2;
              cVar21 = POPCOUNT((byte)((ulong)uVar24 >> 0x10) ^ (byte)((ulong)uVar12 >> 0x10));
              cVar20 = POPCOUNT((byte)((ulong)uVar22 >> 0x10) ^ (byte)((ulong)uVar8 >> 0x10));
              auVar10[1] = POPCOUNT((byte)((ulong)uVar24 >> 8) ^ (byte)((ulong)uVar12 >> 8));
              auVar10[0] = POPCOUNT((byte)uVar24 ^ (byte)uVar12);
              auVar10[2] = cVar21;
              auVar10[3] = POPCOUNT((byte)((ulong)uVar24 >> 0x18) ^ (byte)((ulong)uVar12 >> 0x18));
              auVar10[4] = POPCOUNT((byte)((ulong)uVar24 >> 0x20) ^ (byte)((ulong)uVar12 >> 0x20));
              auVar10[5] = POPCOUNT((byte)((ulong)uVar24 >> 0x28) ^ (byte)((ulong)uVar12 >> 0x28));
              auVar10[6] = POPCOUNT((byte)((ulong)uVar24 >> 0x30) ^ (byte)((ulong)uVar12 >> 0x30));
              auVar10[7] = POPCOUNT((byte)((ulong)uVar24 >> 0x38) ^ (byte)((ulong)uVar12 >> 0x38));
              auVar10[8] = POPCOUNT((byte)uVar25 ^ (byte)uVar13);
              auVar10[9] = POPCOUNT((byte)((ulong)uVar25 >> 8) ^ (byte)((ulong)uVar13 >> 8));
              auVar10[10] = POPCOUNT((byte)((ulong)uVar25 >> 0x10) ^ (byte)((ulong)uVar13 >> 0x10));
              auVar10[0xb] = POPCOUNT((byte)((ulong)uVar25 >> 0x18) ^ (byte)((ulong)uVar13 >> 0x18))
              ;
              auVar10[0xc] = POPCOUNT((byte)((ulong)uVar25 >> 0x20) ^ (byte)((ulong)uVar13 >> 0x20))
              ;
              auVar10[0xd] = POPCOUNT((byte)((ulong)uVar25 >> 0x28) ^ (byte)((ulong)uVar13 >> 0x28))
              ;
              auVar10[0xe] = POPCOUNT((byte)((ulong)uVar25 >> 0x30) ^ (byte)((ulong)uVar13 >> 0x30))
              ;
              auVar10[0xf] = POPCOUNT((byte)((ulong)uVar25 >> 0x38) ^ (byte)((ulong)uVar13 >> 0x38))
              ;
              uVar11 = NEON_uaddlv(auVar10,1);
              auVar6[1] = POPCOUNT((byte)((ulong)uVar22 >> 8) ^ (byte)((ulong)uVar8 >> 8));
              auVar6[0] = POPCOUNT((byte)uVar22 ^ (byte)uVar8);
              auVar6[2] = cVar20;
              auVar6[3] = POPCOUNT((byte)((ulong)uVar22 >> 0x18) ^ (byte)((ulong)uVar8 >> 0x18));
              auVar6[4] = POPCOUNT((byte)((ulong)uVar22 >> 0x20) ^ (byte)((ulong)uVar8 >> 0x20));
              auVar6[5] = POPCOUNT((byte)((ulong)uVar22 >> 0x28) ^ (byte)((ulong)uVar8 >> 0x28));
              auVar6[6] = POPCOUNT((byte)((ulong)uVar22 >> 0x30) ^ (byte)((ulong)uVar8 >> 0x30));
              auVar6[7] = POPCOUNT((byte)((ulong)uVar22 >> 0x38) ^ (byte)((ulong)uVar8 >> 0x38));
              auVar6[8] = POPCOUNT((byte)uVar23 ^ (byte)uVar9);
              auVar6[9] = POPCOUNT((byte)((ulong)uVar23 >> 8) ^ (byte)((ulong)uVar9 >> 8));
              auVar6[10] = POPCOUNT((byte)((ulong)uVar23 >> 0x10) ^ (byte)((ulong)uVar9 >> 0x10));
              auVar6[0xb] = POPCOUNT((byte)((ulong)uVar23 >> 0x18) ^ (byte)((ulong)uVar9 >> 0x18));
              auVar6[0xc] = POPCOUNT((byte)((ulong)uVar23 >> 0x20) ^ (byte)((ulong)uVar9 >> 0x20));
              auVar6[0xd] = POPCOUNT((byte)((ulong)uVar23 >> 0x28) ^ (byte)((ulong)uVar9 >> 0x28));
              auVar6[0xe] = POPCOUNT((byte)((ulong)uVar23 >> 0x30) ^ (byte)((ulong)uVar9 >> 0x30));
              auVar6[0xf] = POPCOUNT((byte)((ulong)uVar23 >> 0x38) ^ (byte)((ulong)uVar9 >> 0x38));
              uVar7 = NEON_uaddlv(auVar6,1);
              local_38 = (CONCAT12(cVar21,uVar11) & 0xffff) + (CONCAT12(cVar20,uVar7) & 0xffff);
              FUN_015a6710(param_2[2],&local_38);
            }
          }
        }
      }
      puVar19 = puVar19 + 1;
    } while (puVar1 != puVar19);
  }
  return;
}


// ==== 015a6710  FUN_015a6710  size=588

void FUN_015a6710(uint *param_1,uint *param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  long lVar10;
  uint *puVar11;
  undefined1 auStack_80 [8];
  uint *local_78;
  uint *puStack_70;
  uint *local_68;
  uint *local_60;
  uint *puStack_58;
  uint *local_50;
  uint *local_48;
  uint *puStack_40;
  uint *local_38;
  
  uVar3 = *param_2;
  if ((uVar3 <= *param_1) && ((uVar3 < *param_1 || ((int)param_2[1] <= (int)param_1[1])))) {
    uVar8 = *(ulong *)(param_1 + 8);
    puVar2 = *(uint **)(param_1 + 10);
    puVar1 = puVar2 + uVar8 * 2;
    if (*(uint **)(param_1 + 6) == puVar1) {
      if (uVar8 == 0) {
LAB_015a6958:
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      if ((uVar3 < *puVar2) || ((uVar3 <= *puVar2 && ((int)param_2[1] < (int)puVar2[1])))) {
        if (1 < (long)uVar8) {
          uVar9 = *(undefined8 *)puVar2;
          local_50 = puVar1 + -2;
          *(undefined8 *)puVar2 = *(undefined8 *)local_50;
          *(undefined8 *)local_50 = uVar9;
          local_78 = puVar2;
          puStack_70 = puVar1;
          local_68 = puVar2;
          local_60 = puVar2;
          puStack_58 = puVar1;
          local_48 = puVar2;
          puStack_40 = puVar1;
          local_38 = puVar2;
          FUN_015a695c(&local_48,&local_60,auStack_80,(uVar8 & 0x1fffffffffffffff) - 1,&local_78);
          uVar8 = *(ulong *)(param_1 + 8);
        }
        if (uVar8 == 0) goto LAB_015a6958;
        *(undefined8 *)(*(long *)(param_1 + 10) + uVar8 * 8 + -8) = *(undefined8 *)param_2;
        lVar6 = *(long *)(param_1 + 8);
        if (1 < lVar6) {
          lVar7 = *(long *)(param_1 + 10);
          uVar8 = lVar6 - 1U;
          if (-1 < (long)(lVar6 - 2U)) {
            uVar8 = lVar6 - 2U;
          }
          uVar8 = (long)uVar8 >> 1;
          lVar10 = lVar7 + lVar6 * 8;
          puVar1 = (uint *)(lVar7 + uVar8 * 8);
          if ((*puVar1 < *(uint *)(lVar10 + -8)) ||
             ((*puVar1 <= *(uint *)(lVar10 + -8) &&
              (*(int *)(lVar7 + uVar8 * 8 + 4) < *(int *)(lVar10 + -4))))) {
            uVar9 = *(undefined8 *)(lVar10 + -8);
            *(undefined8 *)(lVar10 + -8) = *(undefined8 *)puVar1;
            uVar5 = lVar6 - 1U;
            while (uVar4 = uVar8, 2 < uVar5) {
              uVar8 = uVar4;
              if (-1 < (long)(uVar4 - 1)) {
                uVar8 = uVar4 - 1;
              }
              uVar8 = (long)uVar8 >> 1;
              puVar2 = (uint *)(lVar7 + uVar8 * 8);
              if (((uint)uVar9 <= *puVar2) &&
                 (((uint)uVar9 < *puVar2 ||
                  ((int)((ulong)uVar9 >> 0x20) <= *(int *)(lVar7 + uVar8 * 8 + 4))))) break;
              *(undefined8 *)puVar1 = *(undefined8 *)puVar2;
              puVar1 = puVar2;
              uVar5 = uVar4;
            }
            *(undefined8 *)puVar1 = uVar9;
          }
        }
      }
    }
    else {
      *(undefined8 *)*(uint **)(param_1 + 6) = *(undefined8 *)param_2;
      lVar6 = *(long *)(param_1 + 8);
      puVar2 = *(uint **)(param_1 + 10);
      puVar1 = (uint *)(*(long *)(param_1 + 6) + 8);
      *(uint **)(param_1 + 6) = puVar1;
      if ((puVar1 == puVar2 + lVar6 * 2) && (1 < lVar6)) {
        lVar7 = lVar6 + -1;
        if (-1 < lVar6 + -2) {
          lVar7 = lVar6 + -2;
        }
        lVar10 = (lVar7 >> 1) + 1;
        puVar11 = puVar2 + (lVar7 >> 1) * 2;
        do {
          local_78 = puVar2;
          puStack_70 = puVar1;
          local_68 = puVar11;
          local_60 = puVar2;
          puStack_58 = puVar1;
          local_50 = puVar1;
          local_48 = puVar2;
          puStack_40 = puVar1;
          local_38 = puVar2;
          FUN_015a695c(&local_48,&local_60,auStack_80,lVar6,&local_78);
          lVar10 = lVar10 + -1;
          puVar11 = puVar11 + -2;
        } while (0 < lVar10);
      }
    }
  }
  return;
}


// ==== 015a695c  FUN_015a695c  size=404

void FUN_015a695c(undefined8 *param_1,undefined8 param_2,undefined8 param_3,long param_4,
                 undefined8 *param_5)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  uint *puVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  uint *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  if (1 < param_4) {
    puVar8 = (uint *)param_5[2];
    lVar6 = param_1[2];
    lVar2 = param_4 + -1;
    if (-1 < param_4 + -2) {
      lVar2 = param_4 + -2;
    }
    if ((long)puVar8 - lVar6 >> 3 <= lVar2 >> 1) {
      uVar10 = param_1[1];
      uVar9 = *param_1;
      uVar5 = (long)puVar8 - lVar6 >> 2 | 1;
      puVar4 = (uint *)(lVar6 + uVar5 * 8);
      if ((long)(uVar5 + 1) < param_4) {
        uVar3 = puVar4[2];
        if ((*puVar4 < uVar3) ||
           ((*puVar4 <= uVar3 && (*(int *)(lVar6 + uVar5 * 8 + 4) < (int)puVar4[3])))) {
          puVar4 = puVar4 + 2;
          uVar5 = uVar5 + 1;
        }
      }
      if ((*puVar8 <= *puVar4) && ((*puVar8 < *puVar4 || ((int)puVar8[1] <= (int)puVar4[1])))) {
        uVar7 = *(undefined8 *)puVar8;
        *(undefined8 *)puVar8 = *(undefined8 *)puVar4;
        param_5[2] = puVar4;
        param_5[1] = uVar10;
        *param_5 = uVar9;
        while ((long)uVar5 <= lVar2 >> 1) {
          uVar10 = param_1[1];
          uVar9 = *param_1;
          lVar6 = uVar5 * 2;
          uVar5 = uVar5 << 1 | 1;
          uVar1 = lVar6 + 2;
          puVar8 = (uint *)(param_1[2] + uVar5 * 8);
          if ((long)uVar1 < param_4) {
            uVar3 = puVar8[2];
            if ((*puVar8 < uVar3) ||
               ((*puVar8 <= uVar3 && (*(int *)(param_1[2] + uVar5 * 8 + 4) < (int)puVar8[3])))) {
              uVar5 = uVar1;
              puVar8 = puVar8 + 2;
            }
          }
          if ((*puVar8 < (uint)uVar7) ||
             ((*puVar8 <= (uint)uVar7 && ((int)puVar8[1] < (int)((ulong)uVar7 >> 0x20))))) break;
          *(undefined8 *)puVar4 = *(undefined8 *)puVar8;
          param_5[2] = puVar8;
          param_5[1] = uVar10;
          *param_5 = uVar9;
          puVar4 = puVar8;
        }
        *(undefined8 *)puVar4 = uVar7;
      }
    }
  }
  return;
}


// ==== 015a6af0  FUN_015a6af0  size=132

void FUN_015a6af0(undefined8 *param_1,undefined8 *param_2)

{
  void *local_80;
  void *local_78;
  undefined8 local_70;
  void *local_68;
  void *local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  
  local_68 = (void *)0x0;
  local_60 = (void *)0x0;
  local_58 = 0;
  local_80 = (void *)0x0;
  local_78 = (void *)0x0;
  local_70 = 0;
  local_20 = param_1[2];
  uStack_28 = param_1[1];
  local_30 = *param_1;
  uStack_48 = param_2[1];
  local_50 = *param_2;
  local_40 = param_2[2];
                    /* try { // try from 015a6b30 to 015a6b47 has its CatchHandler @ 015a6b74 */
  FUN_015a6bb4(&local_68,&local_80,&local_30,&local_50,0);
  if (local_80 != (void *)0x0) {
    local_78 = local_80;
    free(local_80);
  }
  if (local_68 != (void *)0x0) {
    local_60 = local_68;
    free(local_68);
  }
  return;
}


// ==== 015a6bb4  FUN_015a6bb4  size=1552

void FUN_015a6bb4(undefined8 param_1,long *param_2,undefined8 *param_3,ulong param_4,ulong param_5)

{
  bool bVar1;
  undefined8 *puVar2;
  uint uVar3;
  long lVar4;
  uint *puVar5;
  ulong uVar6;
  uint *puVar7;
  uint *puVar8;
  long lVar9;
  uint *puVar10;
  long lVar11;
  uint *puVar12;
  uint uVar13;
  ulong uVar14;
  undefined8 uVar15;
  uint *puVar16;
  undefined8 uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong unaff_x20;
  uint *puVar20;
  ulong uVar21;
  undefined8 uVar22;
  undefined8 local_a0;
  undefined8 uStack_98;
  long *local_90;
  undefined8 local_70;
  undefined8 uStack_68;
  uint *local_60;
  ulong uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  puVar5 = *(uint **)(param_4 + 0x10);
  puVar20 = (uint *)param_3[2];
  lVar9 = (long)puVar5 - (long)puVar20;
  if (0xf < lVar9) {
    if (0xff < lVar9) {
      uVar19 = lVar9 >> 3;
      uVar6 = 0;
      local_a0 = CONCAT44(local_a0._4_4_,7);
      uVar21 = uVar19;
      do {
        uVar14 = uVar21 >> 1;
        uVar6 = uVar21 & 1 | uVar6;
        bVar1 = 0x3f < uVar21;
        uVar21 = uVar14;
      } while (bVar1);
      uVar22 = param_3[1];
      uVar17 = *param_3;
      uVar6 = uVar6 + uVar14;
      puVar8 = puVar20 + 2;
      uStack_98 = param_1;
      local_90 = param_2;
      if (puVar8 == puVar5) goto LAB_015a6d60;
LAB_015a6ccc:
      uVar13 = puVar20[2];
      if ((uVar13 < *puVar20) || ((uVar13 <= *puVar20 && ((int)puVar20[3] < (int)puVar20[1])))) {
        puVar7 = puVar20 + 4;
        if (puVar7 < puVar5) {
          puVar12 = puVar20 + 5;
          do {
            puVar10 = puVar12;
            puVar12 = puVar7;
            uVar3 = puVar10[-1];
            if (uVar13 <= uVar3) {
              if (uVar13 < uVar3) {
                puVar7 = puVar10 + -1;
                puVar8 = puVar10 + -3;
                goto joined_r0x015a6f70;
              }
              puVar7 = puVar12;
              if ((int)puVar10[-2] <= (int)*puVar10) goto joined_r0x015a6f70;
            }
            puVar7 = puVar12 + 2;
            puVar8 = puVar12;
            puVar12 = puVar10 + 2;
            uVar13 = uVar3;
          } while (puVar10 + 1 < puVar5);
          puVar7 = puVar10 + 1;
        }
joined_r0x015a6f70:
        if ((puVar20 < puVar8) && (puVar5 = puVar20, puVar20 != puVar7)) {
          do {
            puVar12 = puVar8 + -2;
            uVar15 = *(undefined8 *)puVar5;
            puVar10 = puVar5 + 2;
            *(undefined8 *)puVar5 = *(undefined8 *)puVar8;
            *(undefined8 *)puVar8 = uVar15;
            puVar5 = puVar10;
            puVar8 = puVar12;
          } while (puVar10 < puVar12);
        }
      }
      else {
        puVar7 = puVar20 + 4;
        if (puVar7 < puVar5) {
          puVar8 = puVar20 + 5;
          do {
            puVar12 = puVar8;
            uVar3 = puVar12[-1];
            if (uVar3 < uVar13) {
              puVar7 = puVar12 + -1;
              goto LAB_015a6e08;
            }
            if ((uVar3 <= uVar13) && ((int)*puVar12 < (int)puVar12[-2])) goto LAB_015a6e08;
            puVar7 = puVar7 + 2;
            puVar8 = puVar12 + 2;
            uVar13 = uVar3;
          } while (puVar12 + 1 < puVar5);
          puVar7 = puVar12 + 1;
        }
      }
LAB_015a6e08:
      uVar21 = (long)puVar7 - (long)puVar20 >> 3;
      uVar14 = uVar21;
      if ((long)uVar6 <= (long)uVar21) goto LAB_015a6e48;
      do {
        uVar21 = uVar6;
        if ((long)uVar19 <= (long)uVar6) {
          uVar21 = uVar19;
        }
        puVar5 = puVar20 + uVar14 * 2 + 2;
        if (uVar14 != 0) {
          puVar5 = puVar20 + uVar14 * 2;
        }
        for (; puVar5 < puVar20 + uVar21 * 2; puVar5 = puVar5 + 2) {
          uVar15 = *(undefined8 *)puVar5;
          puVar7 = puVar5;
          puVar8 = puVar20;
          if ((long)puVar5 - (long)puVar20 != 0) {
            uVar14 = (long)puVar5 - (long)puVar20 >> 3;
            do {
              uVar18 = uVar14 >> 1;
              uVar13 = puVar8[uVar18 * 2];
              if ((uVar13 <= (uint)uVar15) &&
                 ((uVar13 < (uint)uVar15 ||
                  ((int)puVar8[uVar18 * 2 + 1] <= (int)((ulong)uVar15 >> 0x20))))) {
                puVar8 = puVar8 + uVar18 * 2 + 2;
                uVar18 = uVar14 + ~uVar18;
              }
              uVar14 = uVar18;
            } while (uVar18 != 0);
          }
          while (puVar8 < puVar7) {
            *(undefined8 *)puVar7 = *(undefined8 *)(puVar7 + -2);
            puVar7 = puVar7 + -2;
          }
          *(undefined8 *)puVar8 = uVar15;
          local_50 = uVar17;
          uStack_48 = uVar22;
        }
LAB_015a6e48:
        do {
          puVar2 = (undefined8 *)local_90[1];
          local_70 = uVar17;
          uStack_68 = uVar22;
          local_60 = puVar20;
          uStack_58 = uVar21;
          if (puVar2 < (undefined8 *)local_90[2]) {
            puVar2[1] = uVar22;
            *puVar2 = uVar17;
            puVar2[3] = uVar21;
            puVar2[2] = puVar20;
            local_90[1] = (long)(puVar2 + 4);
          }
          else {
            FUN_007a4828(local_90,&local_70);
          }
          unaff_x20 = unaff_x20 & 0xffffffffffff0000 | param_5 & 0xffff;
          FUN_015a71c4(&local_a0,unaff_x20);
          uVar19 = uVar19 - uVar21;
          if (uVar19 == 0) {
            lVar9 = *local_90;
            lVar11 = local_90[1] - lVar9;
            while (uVar6 = lVar11 >> 5, 1 < uVar6) {
              lVar4 = uVar6 - 2;
              if ((0x40 < lVar11) &&
                 (lVar4 = uVar6 - 3,
                 *(long *)(lVar9 + uVar6 * 0x20 + -8) <=
                 *(long *)(lVar9 + (uVar6 - 3) * 0x20 + 0x18))) {
                lVar4 = uVar6 - 2;
              }
              param_4 = param_4 & 0xffffffffffff0000 | param_5 & 0xffff;
              FUN_015a72b8(&local_a0,lVar4,param_4);
              lVar9 = *local_90;
              lVar11 = local_90[1] - lVar9;
            }
            return;
          }
          puVar5 = *(uint **)(param_4 + 0x10);
          puVar20 = puVar20 + uVar21 * 2;
          puVar8 = puVar20 + 2;
          if (puVar8 != puVar5) goto LAB_015a6ccc;
LAB_015a6d60:
          uVar21 = 1;
          uVar14 = uVar21;
        } while ((long)uVar6 < 2);
      } while( true );
    }
    puVar8 = puVar20 + 2;
    if (puVar8 == puVar5) {
      if (puVar5 <= puVar8) {
        return;
      }
    }
    else {
      uVar13 = puVar20[2];
      puVar7 = puVar20;
      if ((uVar13 < *puVar20) || ((uVar13 <= *puVar20 && ((int)puVar20[3] < (int)puVar20[1])))) {
        puVar12 = puVar20 + 4;
        if (puVar12 < puVar5) {
          puVar10 = puVar20 + 5;
          do {
            puVar16 = puVar10;
            uVar3 = puVar16[-1];
            if (uVar13 <= uVar3) {
              if (uVar13 < uVar3) {
                puVar12 = puVar16 + -1;
                puVar8 = puVar16 + -3;
                goto LAB_015a709c;
              }
              if ((int)puVar16[-2] <= (int)*puVar16) goto LAB_015a709c;
            }
            puVar8 = puVar12;
            puVar12 = puVar12 + 2;
            puVar10 = puVar16 + 2;
            uVar13 = uVar3;
          } while (puVar16 + 1 < puVar5);
          puVar12 = puVar16 + 1;
        }
LAB_015a709c:
        if ((puVar20 < puVar8) && (puVar20 != puVar12)) {
          do {
            puVar5 = puVar8 + -2;
            uVar17 = *(undefined8 *)puVar7;
            puVar10 = puVar7 + 2;
            *(undefined8 *)puVar7 = *(undefined8 *)puVar8;
            *(undefined8 *)puVar8 = uVar17;
            puVar7 = puVar10;
            puVar8 = puVar5;
          } while (puVar10 < puVar5);
          puVar5 = *(uint **)(param_4 + 0x10);
          puVar7 = (uint *)param_3[2];
        }
      }
      else {
        puVar12 = puVar20 + 4;
        if (puVar12 < puVar5) {
          puVar8 = puVar20 + 5;
          do {
            puVar10 = puVar8;
            uVar3 = puVar10[-1];
            if (uVar3 < uVar13) goto LAB_015a70e8;
            if ((uVar3 <= uVar13) && ((int)*puVar10 < (int)puVar10[-2])) {
              puVar12 = puVar10 + -1;
              goto LAB_015a70e8;
            }
            puVar12 = puVar12 + 2;
            puVar8 = puVar10 + 2;
            uVar13 = uVar3;
          } while (puVar10 + 1 < puVar5);
          puVar12 = puVar10 + 1;
        }
      }
LAB_015a70e8:
      puVar10 = (uint *)((long)puVar7 + ((long)puVar12 - (long)puVar20));
      puVar8 = puVar10 + 2;
      if ((long)puVar12 - (long)puVar20 != 0) {
        puVar8 = puVar10;
      }
      puVar20 = puVar7;
      if (puVar5 <= puVar8) {
        return;
      }
    }
    do {
      uVar17 = *(undefined8 *)puVar8;
      puVar12 = puVar8;
      puVar7 = puVar20;
      if ((long)puVar8 - (long)puVar20 != 0) {
        uVar6 = (long)puVar8 - (long)puVar20 >> 3;
        do {
          uVar19 = uVar6 >> 1;
          uVar13 = puVar7[uVar19 * 2];
          if ((uVar13 <= (uint)uVar17) &&
             ((uVar13 < (uint)uVar17 ||
              ((int)puVar7[uVar19 * 2 + 1] <= (int)((ulong)uVar17 >> 0x20))))) {
            puVar7 = puVar7 + uVar19 * 2 + 2;
            uVar19 = uVar6 + ~uVar19;
          }
          uVar6 = uVar19;
        } while (uVar19 != 0);
      }
      while (puVar7 < puVar12) {
        *(undefined8 *)puVar12 = *(undefined8 *)(puVar12 + -2);
        puVar12 = puVar12 + -2;
      }
      puVar8 = puVar8 + 2;
      *(undefined8 *)puVar7 = uVar17;
    } while (puVar8 < puVar5);
  }
  return;
}


// ==== 015a71c4  FUN_015a71c4  size=244

void FUN_015a71c4(long param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong unaff_x20;
  ulong uVar8;
  ulong unaff_x21;
  
  lVar1 = **(long **)(param_1 + 0x10);
  lVar4 = (*(long **)(param_1 + 0x10))[1] - lVar1;
  uVar3 = lVar4 >> 5;
  if (1 < uVar3) {
    do {
      lVar2 = uVar3 - 2;
      if (lVar4 < 0x41) {
        lVar6 = *(long *)(lVar1 + lVar2 * 0x20 + 0x18);
        lVar5 = *(long *)(lVar1 + uVar3 * 0x20 + -8);
LAB_015a728c:
        if (lVar5 < lVar6) {
          return;
        }
        uVar8 = unaff_x20 & 0xffffffffffff0000 | param_2 & 0xffff;
        lVar1 = lVar2;
        unaff_x20 = uVar8;
      }
      else {
        lVar6 = *(long *)(lVar1 + lVar2 * 0x20 + 0x18);
        lVar5 = *(long *)(lVar1 + uVar3 * 0x20 + -8);
        lVar7 = *(long *)(lVar1 + (uVar3 - 3) * 0x20 + 0x18);
        if ((lVar5 + lVar6 < lVar7) &&
           ((lVar4 < 0x61 || (lVar6 + lVar7 < *(long *)(lVar1 + uVar3 * 0x20 + -0x68)))))
        goto LAB_015a728c;
        uVar8 = unaff_x21 & 0xffffffffffff0000 | param_2 & 0xffff;
        lVar1 = uVar3 - 3;
        unaff_x21 = uVar8;
        if (lVar5 <= lVar7) {
          lVar1 = lVar2;
        }
      }
      FUN_015a72b8(param_1,lVar1,uVar8);
      lVar1 = **(long **)(param_1 + 0x10);
      lVar4 = (*(long **)(param_1 + 0x10))[1] - lVar1;
      uVar3 = lVar4 >> 5;
    } while (1 < uVar3);
  }
  return;
}


// ==== 015a72b8  FUN_015a72b8  size=364

void FUN_015a72b8(long param_1,long param_2,undefined2 param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 local_100;
  undefined8 uStack_f8;
  long local_f0;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 local_c0;
  undefined8 uStack_b8;
  long local_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_70;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  lVar8 = **(long **)(param_1 + 0x10);
  lVar5 = (*(long **)(param_1 + 0x10))[1];
  puVar1 = (undefined8 *)(lVar8 + param_2 * 0x20);
  puVar2 = (undefined8 *)(lVar8 + (param_2 + 1) * 0x20);
  uStack_78 = puVar1[1];
  local_80 = *puVar1;
  uStack_58 = puVar2[1];
  local_60 = *puVar2;
  lVar3 = puVar1[2];
  lVar6 = puVar1[3];
  uVar4 = puVar2[2];
  lVar7 = puVar2[3];
  puVar1[3] = lVar7 + lVar6;
  if ((lVar5 - lVar8 >> 5) + -3 == param_2) {
    lVar8 = **(long **)(param_1 + 0x10) + param_2 * 0x20;
    uVar11 = *(undefined8 *)(lVar8 + 0x40);
    uVar10 = *(undefined8 *)(lVar8 + 0x58);
    uVar9 = *(undefined8 *)(lVar8 + 0x50);
    puVar1 = (undefined8 *)(**(long **)(param_1 + 0x10) + (param_2 + 1) * 0x20);
    puVar1[1] = *(undefined8 *)(lVar8 + 0x48);
    *puVar1 = uVar11;
    puVar1[3] = uVar10;
    puVar1[2] = uVar9;
  }
  *(long *)(*(long *)(param_1 + 0x10) + 8) = *(long *)(*(long *)(param_1 + 0x10) + 8) + -0x20;
  local_70 = lVar3;
  local_50 = local_80;
  uStack_48 = uStack_78;
  lVar8 = FUN_015a7424(param_1,uVar4,&local_80,lVar6,0,param_3);
  lVar6 = lVar6 - lVar8;
  if (lVar6 != 0) {
    lVar3 = lVar3 + lVar8 * 8;
    uStack_98 = uStack_58;
    local_a0 = local_60;
    local_90 = uVar4;
    lVar8 = FUN_015a7614(param_1,lVar3 + lVar6 * 8 + -8,&local_a0,lVar7,lVar7 + -1,param_3);
    if (lVar8 != 0) {
      if (lVar8 < lVar6) {
        uStack_f8 = uStack_48;
        local_100 = local_50;
        uStack_118 = uStack_58;
        local_120 = local_60;
        local_110 = uVar4;
        local_f0 = lVar3;
        FUN_015a7e7c(param_1,&local_100,lVar6,&local_120,lVar8,param_3);
      }
      else {
        uStack_b8 = uStack_48;
        local_c0 = local_50;
        uStack_d8 = uStack_58;
        local_e0 = local_60;
        local_d0 = uVar4;
        local_b0 = lVar3;
        FUN_015a7804(param_1,&local_c0,lVar6,&local_e0,lVar8,param_3);
      }
    }
  }
  return;
}


// ==== 015a7424  FUN_015a7424  size=496

long FUN_015a7424(undefined8 param_1,uint *param_2,long param_3,long param_4,long param_5)

{
  uint uVar1;
  long lVar2;
  uint *puVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  
  lVar2 = *(long *)(param_3 + 0x10);
  uVar1 = *param_2;
  uVar9 = *(uint *)(lVar2 + param_5 * 8);
  if ((uVar1 < uVar9) || ((uVar1 <= uVar9 && ((int)param_2[1] < *(int *)(lVar2 + param_5 * 8 + 4))))
     ) {
    uVar5 = param_5 + 1;
    uVar4 = 0;
    if (param_5 < 1) {
      uVar7 = 1;
    }
    else {
      uVar7 = 1;
      do {
        uVar9 = *(uint *)(lVar2 + (param_5 - uVar7) * 8);
        if ((uVar9 <= uVar1) &&
           ((uVar9 < uVar1 || (*(int *)(lVar2 + (param_5 - uVar7) * 8 + 4) <= (int)param_2[1]))))
        break;
        uVar4 = uVar7 << 1 | 1;
        uVar6 = uVar5;
        if (0 < (long)uVar4) {
          uVar6 = uVar4;
        }
        uVar4 = uVar7;
        uVar7 = uVar6;
      } while ((long)uVar6 <= param_5);
    }
    if ((long)uVar7 <= (long)uVar5) {
      uVar5 = uVar7;
    }
    uVar5 = -uVar5;
    uVar4 = -uVar4;
    goto LAB_015a751c;
  }
  uVar4 = param_4 - param_5;
  if ((long)uVar4 < 2) {
LAB_015a74ec:
    uVar5 = 0;
    uVar7 = 1;
  }
  else {
    lVar8 = param_5 + 1;
    uVar9 = *(uint *)(lVar2 + lVar8 * 8);
    if (uVar1 < uVar9) goto LAB_015a74ec;
    uVar5 = 0;
    uVar6 = 1;
    do {
      if ((uVar1 <= uVar9) && (uVar7 = uVar6, (int)param_2[1] < *(int *)(lVar2 + lVar8 * 8 + 4)))
      break;
      uVar5 = uVar6 << 1 | 1;
      uVar7 = uVar4;
      if (0 < (long)uVar5) {
        uVar7 = uVar5;
      }
      uVar5 = uVar6;
      if ((long)uVar4 <= (long)uVar7) break;
      lVar8 = uVar7 + param_5;
      uVar9 = *(uint *)(lVar2 + lVar8 * 8);
      uVar6 = uVar7;
    } while (uVar9 <= uVar1);
  }
  if ((long)uVar7 <= (long)uVar4) {
    uVar4 = uVar7;
  }
LAB_015a751c:
  puVar3 = (uint *)(lVar2 + (param_5 + uVar5) * 8 + 8);
  lVar8 = (lVar2 + (param_5 + uVar4) * 8) - (long)puVar3;
  if (lVar8 != 0) {
    uVar5 = lVar8 >> 3;
    do {
      uVar4 = uVar5 >> 1;
      uVar9 = puVar3[uVar4 * 2];
      if ((uVar9 <= uVar1) && ((uVar9 < uVar1 || ((int)puVar3[uVar4 * 2 + 1] <= (int)param_2[1]))))
      {
        puVar3 = puVar3 + uVar4 * 2 + 2;
        uVar4 = uVar5 + ~uVar4;
      }
      uVar5 = uVar4;
    } while (uVar4 != 0);
  }
  return (long)puVar3 - lVar2 >> 3;
}


// ==== 015a7614  FUN_015a7614  size=496

long FUN_015a7614(undefined8 param_1,uint *param_2,long param_3,long param_4,long param_5)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  uint *puVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  
  lVar2 = *(long *)(param_3 + 0x10);
  uVar9 = *(uint *)(lVar2 + param_5 * 8);
  uVar1 = *param_2;
  if ((uVar9 < uVar1) || ((uVar9 <= uVar1 && (*(int *)(lVar2 + param_5 * 8 + 4) < (int)param_2[1])))
     ) {
    uVar3 = param_4 - param_5;
    if ((long)uVar3 < 2) {
      uVar5 = 0;
      uVar7 = 1;
    }
    else {
      uVar5 = 0;
      uVar7 = 1;
      do {
        uVar9 = *(uint *)(lVar2 + (uVar7 + param_5) * 8);
        if ((uVar1 <= uVar9) &&
           ((uVar1 < uVar9 || ((int)param_2[1] <= *(int *)(lVar2 + (uVar7 + param_5) * 8 + 4)))))
        break;
        uVar5 = uVar7 << 1 | 1;
        uVar6 = uVar3;
        if (0 < (long)uVar5) {
          uVar6 = uVar5;
        }
        uVar5 = uVar7;
        uVar7 = uVar6;
      } while ((long)uVar6 < (long)uVar3);
    }
    if ((long)uVar7 <= (long)uVar3) {
      uVar3 = uVar7;
    }
  }
  else {
    lVar8 = param_5 + -1;
    uVar5 = param_5 + 1;
    if ((param_5 < 1) || (uVar9 = *(uint *)(lVar2 + lVar8 * 8), uVar9 < uVar1)) {
      uVar7 = 0;
      uVar3 = 1;
    }
    else {
      uVar7 = 0;
      uVar6 = 1;
      do {
        if ((uVar9 <= uVar1) && (uVar3 = uVar6, *(int *)(lVar2 + lVar8 * 8 + 4) < (int)param_2[1]))
        break;
        uVar7 = uVar6 << 1 | 1;
        uVar3 = uVar5;
        if (0 < (long)uVar7) {
          uVar3 = uVar7;
        }
        uVar7 = uVar6;
        if (param_5 < (long)uVar3) break;
        lVar8 = param_5 - uVar3;
        uVar9 = *(uint *)(lVar2 + lVar8 * 8);
        uVar6 = uVar3;
      } while (uVar1 <= uVar9);
    }
    if ((long)uVar3 <= (long)uVar5) {
      uVar5 = uVar3;
    }
    uVar5 = -uVar5;
    uVar3 = -uVar7;
  }
  puVar4 = (uint *)(lVar2 + (uVar5 + param_5) * 8 + 8);
  lVar8 = (lVar2 + (uVar3 + param_5) * 8) - (long)puVar4;
  if (lVar8 != 0) {
    uVar3 = lVar8 >> 3;
    do {
      uVar5 = uVar3 >> 1;
      uVar9 = puVar4[uVar5 * 2];
      if ((uVar9 < uVar1) || ((uVar9 <= uVar1 && ((int)puVar4[uVar5 * 2 + 1] < (int)param_2[1])))) {
        puVar4 = puVar4 + uVar5 * 2 + 2;
        uVar5 = uVar3 + ~uVar5;
      }
      uVar3 = uVar5;
    } while (uVar5 != 0);
  }
  return (long)puVar4 - lVar2 >> 3;
}


// ==== 015a7804  FUN_015a7804  size=1656

void FUN_015a7804(int *param_1,undefined8 *param_2,ulong param_3,undefined8 *param_4,long param_5,
                 ulong param_6)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  long lVar8;
  uint *puVar9;
  undefined8 *puVar10;
  uint *puVar12;
  int iVar13;
  ulong uVar14;
  long lVar15;
  uint *puVar16;
  ulong uVar17;
  ulong uVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  long lVar21;
  ulong uVar22;
  uint *puVar23;
  uint uVar24;
  uint *puVar25;
  ulong uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 local_d0;
  undefined8 uStack_c8;
  uint *local_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  long local_90;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_70;
  undefined8 *puVar11;
  
  if (param_3 == 1) {
    puVar20 = (undefined8 *)param_2[2];
    puVar10 = puVar20 + 1;
    uVar3 = *puVar20;
    puVar4 = (undefined8 *)(param_4[2] + param_5 * 8);
    if (puVar10 == puVar4) {
      *puVar20 = uVar3;
      return;
    }
    uVar17 = (long)puVar4 + (-0x10 - (long)puVar20);
    if (0x17 < uVar17) {
      uVar17 = (uVar17 >> 3) + 1;
      uVar26 = uVar17 & 0x3ffffffffffffffc;
      puVar10 = puVar10 + uVar26;
      puVar19 = puVar20 + uVar26;
      puVar20 = puVar20 + 2;
      uVar14 = uVar26;
      do {
        uVar27 = puVar20[-1];
        uVar28 = puVar20[1];
        uVar14 = uVar14 - 4;
        puVar20[-1] = *puVar20;
        puVar20[-2] = uVar27;
        puVar20[1] = puVar20[2];
        *puVar20 = uVar28;
        puVar20 = puVar20 + 4;
      } while (uVar14 != 0);
      puVar20 = puVar19;
      if (uVar17 == uVar26) goto LAB_015a7cc0;
    }
    do {
      puVar11 = puVar10 + 1;
      puVar19 = puVar20 + 1;
      *puVar20 = *puVar10;
      puVar10 = puVar11;
      puVar20 = puVar19;
    } while (puVar4 != puVar11);
LAB_015a7cc0:
    *puVar19 = uVar3;
    return;
  }
  param_5 = param_5 + -1;
  if (param_5 == 0) {
    puVar4 = (undefined8 *)param_2[2];
    uVar3 = *(undefined8 *)param_4[2];
    puVar20 = (undefined8 *)param_4[2];
    while (puVar4 != puVar20) {
      *puVar20 = puVar20[-1];
      puVar20 = puVar20 + -1;
    }
    *puVar4 = uVar3;
    return;
  }
  uStack_a8 = param_2[1];
  local_b0 = *param_2;
  local_70 = param_2[2];
  local_90 = local_70 + param_3 * 8;
  uStack_a0 = local_b0;
  uStack_98 = uStack_a8;
  local_80 = local_b0;
  uStack_78 = uStack_a8;
  FUN_015a83fc(*(undefined8 *)(param_1 + 2),&local_80,&uStack_a0);
  uStack_78 = param_4[1];
  local_80 = *param_4;
  puVar5 = (uint *)**(undefined8 **)(param_1 + 2);
  puVar12 = (uint *)((undefined8 *)param_4[2] + 1);
  puVar23 = (uint *)((undefined8 *)param_2[2] + 1);
  *(undefined8 *)param_2[2] = *(undefined8 *)param_4[2];
  uVar17 = param_6 & 0xffff;
  iVar2 = *param_1;
LAB_015a7904:
  iVar13 = iVar2;
  lVar21 = 0;
  lVar8 = 0;
  puVar6 = puVar5;
  puVar16 = puVar23;
  do {
    while( true ) {
      iVar2 = iVar13;
      if ((*puVar6 <= *puVar12) && ((*puVar6 < *puVar12 || ((int)puVar6[1] <= (int)puVar12[1]))))
      break;
      puVar25 = puVar12 + 2;
      lVar8 = 0;
      param_5 = param_5 + -1;
      puVar7 = puVar16 + 2;
      *(undefined8 *)puVar16 = *(undefined8 *)puVar12;
      puVar5 = puVar6;
      if (param_5 == 0) goto LAB_015a7d18;
      lVar21 = lVar21 + 1;
      puVar23 = puVar7;
      puVar16 = puVar7;
      puVar12 = puVar25;
      if (iVar13 <= lVar21) goto LAB_015a79f8;
    }
    puVar5 = puVar6 + 2;
    param_3 = param_3 - 1;
    puVar23 = puVar16 + 2;
    *(undefined8 *)puVar16 = *(undefined8 *)puVar6;
    if (param_3 == 1) goto LAB_015a7ce4;
    lVar21 = 0;
    lVar8 = lVar8 + 1;
    puVar6 = puVar5;
    puVar16 = puVar23;
    puVar25 = puVar12;
  } while (lVar8 < iVar13);
LAB_015a79f8:
  iVar13 = iVar2;
  lVar8 = param_5;
  uVar1 = *puVar25;
  if ((uVar1 < *puVar6) || ((uVar1 <= *puVar6 && ((int)puVar25[1] < (int)puVar6[1])))) {
    uVar14 = 0xffffffffffffffff;
    uVar26 = 0;
  }
  else {
    if (((long)param_3 < 2) || (uVar24 = puVar6[2], uVar1 < uVar24)) {
      uVar14 = 0;
      uVar22 = 1;
    }
    else {
      uVar14 = 0;
      uVar26 = 1;
      while ((uVar24 < uVar1 || (uVar22 = uVar26, (int)puVar6[uVar26 * 2 + 1] <= (int)puVar25[1])))
      {
        uVar14 = uVar26 << 1 | 1;
        uVar22 = param_3;
        if (0 < (long)uVar14) {
          uVar22 = uVar14;
        }
        uVar14 = uVar26;
        if (((long)param_3 <= (long)uVar22) ||
           (uVar24 = puVar6[uVar22 * 2], uVar26 = uVar22, uVar1 < uVar24)) break;
      }
    }
    uVar26 = param_3;
    if ((long)uVar22 <= (long)param_3) {
      uVar26 = uVar22;
    }
  }
  puVar12 = puVar6 + uVar14 * 2 + 2;
  lVar21 = (long)puVar6 + (uVar26 * 8 - (long)puVar12);
  if (lVar21 != 0) {
    uVar14 = lVar21 >> 3;
    do {
      uVar26 = uVar14 >> 1;
      uVar24 = puVar12[uVar26 * 2];
      if ((uVar24 <= uVar1) &&
         ((uVar24 < uVar1 || ((int)puVar12[uVar26 * 2 + 1] <= (int)puVar25[1])))) {
        puVar12 = puVar12 + uVar26 * 2 + 2;
        uVar26 = uVar14 + ~uVar26;
      }
      uVar14 = uVar26;
    } while (uVar26 != 0);
  }
  uVar14 = (long)puVar12 - (long)puVar6;
  if (uVar14 != 0) {
    lVar21 = (long)uVar14 >> 3;
    uVar26 = uVar14;
    if ((long)uVar14 < 0) {
      uVar26 = 0xffffffffffffffff;
    }
    puVar7 = puVar23 + lVar21 * 2;
    puVar5 = puVar6 + lVar21 * 2;
    if (0 < (long)uVar26) {
      uVar26 = 1;
    }
    uVar22 = (long)puVar6 - (long)puVar12;
    if ((long)puVar6 - (long)puVar12 <= (long)uVar14) {
      uVar22 = uVar14;
    }
    lVar15 = uVar26 * (uVar22 >> 3) * 8;
    do {
      *(undefined8 *)((long)puVar23 + lVar15 + -8) = *(undefined8 *)((long)puVar6 + lVar15 + -8);
      lVar15 = lVar15 + -8;
    } while (lVar15 != 0);
    param_3 = param_3 - lVar21;
    puVar6 = puVar5;
    puVar23 = puVar7;
    if ((long)param_3 < 2) goto LAB_015a7d18;
  }
  puVar16 = puVar25 + 2;
  param_5 = lVar8 + -1;
  puVar7 = puVar23 + 2;
  *(undefined8 *)puVar23 = *(undefined8 *)puVar25;
  puVar5 = puVar6;
  if (param_5 != 0) {
    param_6 = param_6 & 0xffffffffffff0000 | uVar17;
    uStack_c8 = uStack_78;
    local_d0 = local_80;
    local_c0 = puVar16;
    lVar8 = FUN_015a7614(param_1,puVar6,&local_d0,param_5,0,param_6);
    puVar12 = puVar16;
    if (lVar8 != 0) {
      uVar26 = lVar8 * 8 - 8;
      puVar12 = puVar25 + lVar8 * 2 + 2;
      puVar9 = puVar7;
      if ((uVar26 < 0x18) ||
         ((puVar7 < puVar25 + lVar8 * 2 + 2 && (puVar16 < puVar23 + lVar8 * 2 + 2)))) {
LAB_015a7c08:
        do {
          puVar23 = puVar16 + 2;
          *(undefined8 *)puVar9 = *(undefined8 *)puVar16;
          puVar9 = puVar9 + 2;
          puVar16 = puVar23;
        } while (puVar12 != puVar23);
      }
      else {
        uVar26 = (uVar26 >> 3) + 1;
        uVar18 = uVar26 & 0x3ffffffffffffffc;
        puVar23 = puVar23 + 6;
        puVar16 = puVar16 + uVar18 * 2;
        puVar25 = puVar25 + 6;
        uVar22 = uVar18;
        do {
          puVar9 = puVar25 + -2;
          uVar3 = *(undefined8 *)(puVar25 + -4);
          uVar28 = *(undefined8 *)(puVar25 + 2);
          uVar27 = *(undefined8 *)puVar25;
          uVar22 = uVar22 - 4;
          puVar25 = puVar25 + 8;
          *(undefined8 *)(puVar23 + -2) = *(undefined8 *)puVar9;
          *(undefined8 *)(puVar23 + -4) = uVar3;
          *(undefined8 *)(puVar23 + 2) = uVar28;
          *(undefined8 *)puVar23 = uVar27;
          puVar23 = puVar23 + 8;
        } while (uVar22 != 0);
        puVar9 = puVar7 + uVar18 * 2;
        if (uVar26 != uVar18) goto LAB_015a7c08;
      }
      param_5 = param_5 - lVar8;
      puVar7 = puVar7 + lVar8 * 2;
      if (param_5 == 0) {
        lVar8 = 0;
        puVar25 = puVar12;
        goto LAB_015a7d18;
      }
    }
    puVar5 = puVar6 + 2;
    param_3 = param_3 - 1;
    puVar23 = puVar7 + 2;
    *(undefined8 *)puVar7 = *(undefined8 *)puVar6;
    if (param_3 == 1) goto LAB_015a7ce4;
    puVar6 = puVar5;
    puVar25 = puVar12;
    iVar2 = iVar13 + -1;
    if ((0x30 < (long)uVar14) || (6 < lVar8)) goto LAB_015a79f8;
    iVar2 = 2;
    if (0 < iVar13) {
      iVar2 = iVar13 + 1;
    }
    goto LAB_015a7904;
  }
  lVar8 = 0;
  puVar25 = puVar16;
LAB_015a7d18:
  if (0 < iVar13) {
    iVar13 = 1;
  }
  *param_1 = iVar13;
  puVar23 = puVar7;
  puVar12 = puVar25;
  if (param_3 != 1) {
    if (param_3 == 0) {
      return;
    }
    uVar17 = param_3 * 8 - 8;
    puVar12 = puVar5;
    if ((0x17 < uVar17) && ((puVar5 + param_3 * 2 <= puVar7 || (puVar7 + param_3 * 2 <= puVar5)))) {
      uVar17 = (uVar17 >> 3) + 1;
      uVar26 = uVar17 & 0x3ffffffffffffffc;
      puVar12 = puVar5 + 4;
      puVar23 = puVar7 + 4;
      uVar14 = uVar26;
      do {
        puVar6 = puVar12 + -2;
        uVar3 = *(undefined8 *)(puVar12 + -4);
        uVar28 = *(undefined8 *)(puVar12 + 2);
        uVar27 = *(undefined8 *)puVar12;
        puVar12 = puVar12 + 8;
        uVar14 = uVar14 - 4;
        *(undefined8 *)(puVar23 + -2) = *(undefined8 *)puVar6;
        *(undefined8 *)(puVar23 + -4) = uVar3;
        *(undefined8 *)(puVar23 + 2) = uVar28;
        *(undefined8 *)puVar23 = uVar27;
        puVar23 = puVar23 + 8;
      } while (uVar14 != 0);
      puVar7 = puVar7 + uVar26 * 2;
      puVar12 = puVar5 + uVar26 * 2;
      if (uVar17 == uVar26) {
        return;
      }
    }
    do {
      puVar23 = puVar12 + 2;
      *(undefined8 *)puVar7 = *(undefined8 *)puVar12;
      puVar7 = puVar7 + 2;
      puVar12 = puVar23;
    } while (puVar5 + param_3 * 2 != puVar23);
    return;
  }
  goto LAB_015a7d2c;
LAB_015a7ce4:
  lVar8 = param_5;
  if (0 < iVar13) {
    iVar13 = 1;
  }
  *param_1 = iVar13;
LAB_015a7d2c:
  if (lVar8 != 0) {
    uVar17 = lVar8 * 8 - 8;
    puVar6 = puVar12;
    puVar16 = puVar23;
    if ((0x17 < uVar17) && ((puVar12 + lVar8 * 2 <= puVar23 || (puVar23 + lVar8 * 2 <= puVar12)))) {
      uVar17 = (uVar17 >> 3) + 1;
      uVar26 = uVar17 & 0x3ffffffffffffffc;
      puVar25 = puVar23 + 4;
      puVar6 = puVar12 + uVar26 * 2;
      puVar16 = puVar23 + uVar26 * 2;
      puVar7 = puVar12 + 4;
      uVar14 = uVar26;
      do {
        puVar9 = puVar7 + -2;
        uVar3 = *(undefined8 *)(puVar7 + -4);
        uVar28 = *(undefined8 *)(puVar7 + 2);
        uVar27 = *(undefined8 *)puVar7;
        uVar14 = uVar14 - 4;
        puVar7 = puVar7 + 8;
        *(undefined8 *)(puVar25 + -2) = *(undefined8 *)puVar9;
        *(undefined8 *)(puVar25 + -4) = uVar3;
        *(undefined8 *)(puVar25 + 2) = uVar28;
        *(undefined8 *)puVar25 = uVar27;
        puVar25 = puVar25 + 8;
      } while (uVar14 != 0);
      if (uVar17 == uVar26) goto LAB_015a7dc0;
    }
    do {
      puVar25 = puVar6 + 2;
      *(undefined8 *)puVar16 = *(undefined8 *)puVar6;
      puVar6 = puVar25;
      puVar16 = puVar16 + 2;
    } while (puVar12 + lVar8 * 2 != puVar25);
  }
LAB_015a7dc0:
  *(undefined8 *)(puVar23 + lVar8 * 2) = *(undefined8 *)puVar5;
  return;
}


// ==== 015a7e7c  FUN_015a7e7c  size=1408

void FUN_015a7e7c(int *param_1,undefined8 *param_2,long param_3,undefined8 *param_4,long param_5)

{
  uint *puVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  uint *puVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 *puVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  undefined8 *puVar17;
  uint *puVar18;
  ulong uVar19;
  ulong uVar20;
  uint *puVar21;
  uint *puVar22;
  uint *puVar23;
  uint *puVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  long local_90;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_70;
  undefined8 *puVar12;
  
  lVar10 = param_3 + -1;
  if (lVar10 != 0) {
    if (param_5 == 1) {
      puVar7 = (undefined8 *)param_2[2];
      uVar6 = *(undefined8 *)param_4[2];
      puVar17 = (undefined8 *)param_4[2];
      while (puVar7 != puVar17) {
        *puVar17 = puVar17[-1];
        puVar17 = puVar17 + -1;
      }
      *puVar7 = uVar6;
      return;
    }
    uStack_a8 = param_4[1];
    local_b0 = *param_4;
    local_70 = param_4[2];
    local_90 = local_70 + param_5 * 8;
    uStack_a0 = local_b0;
    uStack_98 = uStack_a8;
    local_80 = local_b0;
    uStack_78 = uStack_a8;
    FUN_015a83fc(*(undefined8 *)(param_1 + 2),&local_80,&uStack_a0);
    lVar16 = param_5 * 8 + -8;
    puVar24 = (uint *)(param_2[2] + param_3 * 8);
    lVar9 = **(long **)(param_1 + 2);
    puVar7 = (undefined8 *)(param_4[2] + lVar16);
    puVar17 = puVar7 + -1;
    *puVar7 = *(undefined8 *)(puVar24 + -2);
    puVar22 = (uint *)(lVar9 + lVar16);
    iVar2 = *param_1;
LAB_015a7f90:
    iVar5 = iVar2;
    lVar16 = 0;
    lVar9 = 0;
    puVar21 = puVar24 + -4;
    do {
      while( true ) {
        puVar7 = puVar17;
        if ((*puVar22 < *puVar21) || ((*puVar22 <= *puVar21 && ((int)puVar22[1] < (int)puVar21[1])))
           ) break;
        puVar8 = puVar22 + -2;
        param_5 = param_5 + -1;
        puVar17 = puVar7 + -1;
        *puVar7 = *(undefined8 *)puVar22;
        if (param_5 == 1) {
          puVar24 = puVar21 + 2;
          goto LAB_015a82a0;
        }
        lVar9 = 0;
        lVar16 = lVar16 + 1;
        puVar22 = puVar8;
        if (iVar5 <= lVar16) goto LAB_015a8024;
      }
      lVar10 = lVar10 + -1;
      puVar17 = puVar7 + -1;
      *puVar7 = *(undefined8 *)puVar21;
      if (lVar10 == 0) goto LAB_015a82e0;
      lVar16 = 0;
      lVar9 = lVar9 + 1;
      puVar21 = puVar21 + -2;
    } while (lVar9 < iVar5);
LAB_015a8024:
    puVar17 = puVar7 + -1;
    puVar23 = puVar21 + 2;
    puVar21 = puVar22;
    lVar9 = param_5;
    iVar2 = iVar5;
LAB_015a8028:
    iVar5 = iVar2;
    local_c0 = param_2[2];
    uStack_c8 = param_2[1];
    local_d0 = *param_2;
    lVar3 = FUN_015a7424(param_1,puVar21,&local_d0,lVar10,lVar10 + -1);
    lVar16 = lVar10 - lVar3;
    puVar7 = puVar17;
    puVar24 = puVar23;
    if (lVar16 != 0) {
      puVar24 = puVar23 + lVar16 * -2;
      lVar10 = lVar3 * 8 + lVar10 * -8;
      do {
        puVar23 = puVar23 + -2;
        lVar10 = lVar10 + 8;
        *puVar7 = *(undefined8 *)puVar23;
        puVar7 = puVar7 + -1;
      } while (lVar10 != 0);
      puVar17 = puVar17 + -lVar16;
      lVar10 = lVar3;
      puVar7 = puVar17;
      if (lVar3 == 0) {
        lVar10 = 0;
        puVar22 = puVar21;
        puVar21 = puVar24;
        param_5 = lVar9;
LAB_015a82e0:
        if (0 < iVar5) {
          iVar5 = 1;
        }
        *param_1 = iVar5;
        puVar8 = puVar22;
        puVar24 = puVar21;
        if (param_5 != 1) {
          if (param_5 == 0) {
            return;
          }
          puVar13 = (undefined8 *)**(undefined8 **)(param_1 + 2);
          uVar15 = param_5 * 8 - 8;
          puVar7 = puVar17 + (1 - param_5);
          puVar11 = puVar13;
          if ((0x17 < uVar15) &&
             ((uVar15 = uVar15 >> 3, puVar13 + param_5 <= puVar7 ||
              (puVar17 + (uVar15 - param_5) + 2 <= puVar13)))) {
            uVar15 = uVar15 + 1;
            uVar19 = uVar15 & 0x3ffffffffffffffc;
            puVar11 = puVar13 + 2;
            puVar7 = puVar7 + uVar19;
            puVar17 = puVar17 + (3 - param_5);
            uVar20 = uVar19;
            do {
              puVar12 = puVar11 + -1;
              uVar6 = puVar11[-2];
              uVar26 = puVar11[1];
              uVar25 = *puVar11;
              puVar11 = puVar11 + 4;
              uVar20 = uVar20 - 4;
              puVar17[-1] = *puVar12;
              puVar17[-2] = uVar6;
              puVar17[1] = uVar26;
              *puVar17 = uVar25;
              puVar17 = puVar17 + 4;
            } while (uVar20 != 0);
            puVar11 = puVar13 + uVar19;
            if (uVar15 == uVar19) {
              return;
            }
          }
          do {
            puVar17 = puVar11 + 1;
            *puVar7 = *puVar11;
            puVar7 = puVar7 + 1;
            puVar11 = puVar17;
          } while (puVar13 + param_5 != puVar17);
          return;
        }
LAB_015a82f4:
        if (lVar10 != 0) {
          lVar9 = lVar10 * -8;
          puVar7 = puVar17;
          do {
            puVar24 = puVar24 + -2;
            lVar9 = lVar9 + 8;
            *puVar7 = *(undefined8 *)puVar24;
            puVar7 = puVar7 + -1;
          } while (lVar9 != 0);
        }
        puVar17[-lVar10] = *(undefined8 *)puVar8;
        return;
      }
    }
    puVar8 = puVar21 + -2;
    param_5 = lVar9 + -1;
    puVar17 = puVar7 + -1;
    *puVar7 = *(undefined8 *)puVar21;
    if (param_5 == 1) goto LAB_015a82a0;
    puVar23 = puVar24 + -2;
    lVar4 = FUN_015a8750(param_1,puVar23,**(undefined8 **)(param_1 + 2),param_5,lVar9 + -2);
    lVar3 = param_5 - lVar4;
    puVar22 = puVar8;
    puVar11 = puVar17;
    if (lVar3 != 0) {
      puVar17 = puVar17 + -lVar3;
      puVar22 = puVar8 + lVar3 * -2;
      uVar15 = (lVar9 * 8 + lVar4 * -8) - 0x10;
      puVar8 = puVar22 + 2;
      puVar11 = puVar17;
      if (uVar15 < 0x18) {
LAB_015a81bc:
        do {
          puVar18 = puVar8 + 2;
          puVar11[1] = *(undefined8 *)puVar8;
          puVar8 = puVar18;
          puVar11 = puVar11 + 1;
        } while (puVar21 != puVar18);
      }
      else {
        lVar14 = (lVar4 + (uVar15 >> 3)) - lVar9;
        lVar9 = lVar4 - lVar9;
        if ((puVar7 + lVar9 + 1 < puVar21 + lVar14 * 2 + 4) && (puVar8 < puVar7 + lVar14 + 2))
        goto LAB_015a81bc;
        uVar15 = (uVar15 >> 3) + 1;
        uVar19 = uVar15 & 0x3ffffffffffffffc;
        puVar7 = puVar7 + lVar9 + 3;
        puVar8 = puVar8 + uVar19 * 2;
        puVar18 = puVar21 + lVar9 * 2 + 6;
        uVar20 = uVar19;
        do {
          puVar1 = puVar18 + -2;
          uVar6 = *(undefined8 *)(puVar18 + -4);
          uVar26 = *(undefined8 *)(puVar18 + 2);
          uVar25 = *(undefined8 *)puVar18;
          uVar20 = uVar20 - 4;
          puVar18 = puVar18 + 8;
          puVar7[-1] = *(undefined8 *)puVar1;
          puVar7[-2] = uVar6;
          puVar7[1] = uVar26;
          *puVar7 = uVar25;
          puVar7 = puVar7 + 4;
        } while (uVar20 != 0);
        puVar11 = puVar17 + uVar19;
        if (uVar15 != uVar19) goto LAB_015a81bc;
      }
      param_5 = lVar4;
      puVar11 = puVar17;
      puVar21 = puVar24;
      if (lVar4 < 2) goto LAB_015a82e0;
    }
    lVar10 = lVar10 + -1;
    puVar17 = puVar11 + -1;
    *puVar11 = *(undefined8 *)puVar23;
    puVar21 = puVar23;
    if (lVar10 == 0) goto LAB_015a82e0;
    puVar21 = puVar22;
    lVar9 = param_5;
    iVar2 = iVar5 + -1;
    if ((6 < lVar16) || (6 < lVar3)) goto LAB_015a8028;
    iVar2 = 2;
    if (0 < iVar5) {
      iVar2 = iVar5 + 1;
    }
    goto LAB_015a7f90;
  }
  puVar17 = (undefined8 *)param_2[2];
  puVar11 = puVar17 + 1;
  uVar6 = *puVar17;
  puVar7 = (undefined8 *)(param_4[2] + param_5 * 8);
  if (puVar11 == puVar7) {
    *puVar17 = uVar6;
    return;
  }
  uVar15 = (long)puVar7 + (-0x10 - (long)puVar17);
  if (0x17 < uVar15) {
    uVar15 = (uVar15 >> 3) + 1;
    uVar19 = uVar15 & 0x3ffffffffffffffc;
    puVar11 = puVar11 + uVar19;
    puVar13 = puVar17 + uVar19;
    puVar17 = puVar17 + 2;
    uVar20 = uVar19;
    do {
      uVar25 = puVar17[-1];
      uVar26 = puVar17[1];
      uVar20 = uVar20 - 4;
      puVar17[-1] = *puVar17;
      puVar17[-2] = uVar25;
      puVar17[1] = puVar17[2];
      *puVar17 = uVar26;
      puVar17 = puVar17 + 4;
    } while (uVar20 != 0);
    puVar17 = puVar13;
    if (uVar15 == uVar19) goto LAB_015a8284;
  }
  do {
    puVar12 = puVar11 + 1;
    puVar13 = puVar17 + 1;
    *puVar17 = *puVar11;
    puVar11 = puVar12;
    puVar17 = puVar13;
  } while (puVar7 != puVar12);
LAB_015a8284:
  *puVar13 = uVar6;
  return;
LAB_015a82a0:
  if (0 < iVar5) {
    iVar5 = 1;
  }
  *param_1 = iVar5;
  goto LAB_015a82f4;
}


// ==== 015a83fc  FUN_015a83fc  size=852

undefined8 * FUN_015a83fc(ulong *param_1,long param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  puVar5 = *(undefined8 **)(param_2 + 0x10);
  uVar3 = param_1[2];
  puVar6 = (undefined8 *)*param_1;
  lVar15 = (long)*(undefined8 **)(param_3 + 0x10) - (long)puVar5;
  uVar14 = lVar15 >> 3;
  if ((ulong)((long)(uVar3 - (long)puVar6) >> 3) < uVar14) {
    if (puVar6 != (undefined8 *)0x0) {
      param_1[1] = (ulong)puVar6;
      free(puVar6);
      uVar3 = 0;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (-1 < lVar15) {
      if (uVar14 <= (ulong)((long)uVar3 >> 2)) {
        uVar14 = (long)uVar3 >> 2;
      }
      if (0xffffffffffffffe < (ulong)((long)uVar3 >> 3)) {
        uVar14 = 0x1fffffffffffffff;
      }
      if (uVar14 >> 0x3d == 0) {
        puVar1 = (undefined8 *)FUN_0068b3fc(uVar14 * 8);
        *param_1 = (ulong)puVar1;
        param_1[1] = (ulong)puVar1;
        param_1[2] = (ulong)(puVar1 + uVar14);
        puVar5 = *(undefined8 **)(param_2 + 0x10);
        puVar4 = *(undefined8 **)(param_3 + 0x10);
        puVar6 = puVar1;
        if (puVar5 != puVar4) {
          uVar14 = ((long)puVar4 - (long)puVar5) - 8;
          puVar2 = puVar1;
          if ((0x17 < uVar14) &&
             (((undefined8 *)((long)puVar5 + (uVar14 & 0xfffffffffffffff8) + 8) <= puVar1 ||
              ((undefined8 *)((long)puVar1 + ((long)puVar4 - (long)puVar5 & 0xfffffffffffffff8U)) <=
               puVar5)))) {
            uVar14 = (uVar14 >> 3) + 1;
            uVar8 = uVar14 & 0x3ffffffffffffffc;
            puVar6 = puVar1 + 2;
            puVar2 = puVar5 + 2;
            uVar3 = uVar8;
            do {
              puVar10 = puVar2 + -1;
              uVar16 = puVar2[-2];
              uVar18 = puVar2[1];
              uVar17 = *puVar2;
              uVar3 = uVar3 - 4;
              puVar2 = puVar2 + 4;
              puVar6[-1] = *puVar10;
              puVar6[-2] = uVar16;
              puVar6[1] = uVar18;
              *puVar6 = uVar17;
              puVar6 = puVar6 + 4;
            } while (uVar3 != 0);
            puVar5 = puVar5 + uVar8;
            puVar6 = puVar1 + uVar8;
            puVar2 = puVar1 + uVar8;
            if (uVar14 == uVar8) goto LAB_015a871c;
          }
          do {
            puVar10 = puVar5 + 1;
            *puVar2 = *puVar5;
            puVar5 = puVar10;
            puVar6 = puVar2 + 1;
            puVar2 = puVar2 + 1;
          } while (puVar4 != puVar10);
        }
LAB_015a871c:
        param_1[1] = (ulong)puVar6;
        return puVar1;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar3 = param_1[1];
  uVar8 = uVar3 - (long)puVar6;
  puVar1 = (undefined8 *)((long)puVar5 + uVar8);
  puVar4 = puVar1;
  if (uVar14 <= (ulong)((long)uVar8 >> 3)) {
    puVar4 = *(undefined8 **)(param_3 + 0x10);
  }
  puVar2 = puVar6;
  if (puVar5 != puVar4) {
    uVar11 = (long)puVar4 + (-8 - (long)puVar5);
    puVar10 = puVar6;
    puVar7 = puVar5;
    if ((0x17 < uVar11) &&
       ((lVar15 = (uVar11 & 0xfffffffffffffff8) + 8, (undefined8 *)((long)puVar5 + lVar15) <= puVar6
        || ((undefined8 *)((long)puVar6 + lVar15) <= puVar5)))) {
      uVar11 = (uVar11 >> 3) + 1;
      uVar12 = uVar11 & 0x3ffffffffffffffc;
      puVar10 = puVar6 + 2;
      puVar2 = puVar6 + uVar12;
      puVar7 = puVar5 + 2;
      uVar13 = uVar12;
      do {
        puVar9 = puVar7 + -1;
        uVar16 = puVar7[-2];
        uVar18 = puVar7[1];
        uVar17 = *puVar7;
        uVar13 = uVar13 - 4;
        puVar7 = puVar7 + 4;
        puVar10[-1] = *puVar9;
        puVar10[-2] = uVar16;
        puVar10[1] = uVar18;
        *puVar10 = uVar17;
        puVar10 = puVar10 + 4;
      } while (uVar13 != 0);
      puVar10 = puVar2;
      puVar7 = puVar5 + uVar12;
      if (uVar11 == uVar12) goto LAB_015a8574;
    }
    do {
      puVar9 = puVar7 + 1;
      puVar2 = puVar10 + 1;
      *puVar10 = *puVar7;
      puVar10 = puVar2;
      puVar7 = puVar9;
    } while (puVar4 != puVar9);
  }
LAB_015a8574:
  if ((ulong)((long)uVar8 >> 3) < uVar14) {
    puVar7 = *(undefined8 **)(param_3 + 0x10);
    puVar10 = (undefined8 *)param_1[1];
    if (puVar4 == puVar7) {
      param_1[1] = (ulong)puVar10;
      return puVar10;
    }
    uVar3 = (long)puVar6 - uVar3;
    uVar14 = uVar8;
    if ((long)uVar8 < 0) {
      uVar14 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar14) {
      uVar14 = 1;
    }
    uVar11 = uVar3;
    if ((long)uVar3 <= (long)uVar8) {
      uVar11 = uVar8;
    }
    uVar11 = (long)puVar7 + (~(uVar14 * (uVar11 >> 3)) * 8 - (long)puVar5);
    if (0x17 < uVar11) {
      uVar13 = uVar8;
      if ((long)uVar8 < 0) {
        uVar13 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar13) {
        uVar13 = 1;
      }
      uVar12 = uVar3;
      if ((long)uVar3 <= (long)uVar8) {
        uVar12 = uVar8;
      }
      uVar13 = uVar13 * (uVar12 >> 3);
      uVar12 = (long)puVar7 + (~uVar13 * 8 - (long)puVar5) >> 3;
      if ((puVar5 + uVar12 + uVar13 + 1 <= puVar10) || (puVar10 + uVar12 + 1 <= puVar1)) {
        if ((long)uVar3 <= (long)uVar8) {
          uVar3 = uVar8;
        }
        uVar8 = (uVar11 >> 3) + 1;
        uVar11 = uVar8 & 0x3ffffffffffffffc;
        puVar6 = puVar10 + 2;
        puVar1 = puVar1 + uVar11;
        puVar2 = puVar10 + uVar11;
        puVar5 = puVar5 + uVar14 * (uVar3 >> 3) + 2;
        uVar14 = uVar11;
        do {
          puVar4 = puVar5 + -1;
          uVar16 = puVar5[-2];
          uVar18 = puVar5[1];
          uVar17 = *puVar5;
          uVar14 = uVar14 - 4;
          puVar5 = puVar5 + 4;
          puVar6[-1] = *puVar4;
          puVar6[-2] = uVar16;
          puVar6[1] = uVar18;
          *puVar6 = uVar17;
          puVar6 = puVar6 + 4;
        } while (uVar14 != 0);
        puVar10 = puVar2;
        if (uVar8 == uVar11) goto LAB_015a8688;
      }
    }
    do {
      puVar5 = puVar1 + 1;
      puVar2 = puVar10 + 1;
      *puVar10 = *puVar1;
      puVar10 = puVar2;
      puVar1 = puVar5;
    } while (puVar7 != puVar5);
  }
LAB_015a8688:
  param_1[1] = (ulong)puVar2;
  return puVar2;
}


// ==== 015a8750  FUN_015a8750  size=460

long FUN_015a8750(undefined8 param_1,uint *param_2,long param_3,long param_4,long param_5)

{
  uint uVar1;
  ulong uVar2;
  uint *puVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  uint uVar8;
  
  uVar8 = *(uint *)(param_3 + param_5 * 8);
  uVar1 = *param_2;
  if ((uVar8 < uVar1) ||
     ((uVar8 <= uVar1 && (*(int *)(param_3 + param_5 * 8 + 4) < (int)param_2[1])))) {
    uVar2 = param_4 - param_5;
    if ((long)uVar2 < 2) {
      uVar4 = 0;
      uVar6 = 1;
    }
    else {
      uVar4 = 0;
      uVar6 = 1;
      do {
        uVar8 = *(uint *)(param_3 + (uVar6 + param_5) * 8);
        if ((uVar1 <= uVar8) &&
           ((uVar1 < uVar8 || ((int)param_2[1] <= *(int *)(param_3 + (uVar6 + param_5) * 8 + 4)))))
        break;
        uVar4 = uVar6 << 1 | 1;
        uVar5 = uVar2;
        if (0 < (long)uVar4) {
          uVar5 = uVar4;
        }
        uVar4 = uVar6;
        uVar6 = uVar5;
      } while ((long)uVar5 < (long)uVar2);
    }
    if ((long)uVar6 <= (long)uVar2) {
      uVar2 = uVar6;
    }
  }
  else {
    lVar7 = param_5 + -1;
    uVar4 = param_5 + 1;
    if ((param_5 < 1) || (uVar8 = *(uint *)(param_3 + lVar7 * 8), uVar8 < uVar1)) {
      uVar6 = 0;
      uVar2 = 1;
    }
    else {
      uVar6 = 0;
      uVar5 = 1;
      do {
        if ((uVar8 <= uVar1) && (uVar2 = uVar5, *(int *)(param_3 + lVar7 * 8 + 4) < (int)param_2[1])
           ) break;
        uVar6 = uVar5 << 1 | 1;
        uVar2 = uVar4;
        if (0 < (long)uVar6) {
          uVar2 = uVar6;
        }
        uVar6 = uVar5;
        if (param_5 < (long)uVar2) break;
        lVar7 = param_5 - uVar2;
        uVar8 = *(uint *)(param_3 + lVar7 * 8);
        uVar5 = uVar2;
      } while (uVar1 <= uVar8);
    }
    if ((long)uVar2 <= (long)uVar4) {
      uVar4 = uVar2;
    }
    uVar4 = -uVar4;
    uVar2 = -uVar6;
  }
  puVar3 = (uint *)(param_3 + (uVar4 + param_5) * 8 + 8);
  lVar7 = (param_3 + (uVar2 + param_5) * 8) - (long)puVar3;
  if (lVar7 != 0) {
    uVar2 = lVar7 >> 3;
    do {
      uVar4 = uVar2 >> 1;
      uVar8 = puVar3[uVar4 * 2];
      if ((uVar8 < uVar1) || ((uVar8 <= uVar1 && ((int)puVar3[uVar4 * 2 + 1] < (int)param_2[1])))) {
        puVar3 = puVar3 + uVar4 * 2 + 2;
        uVar4 = uVar2 + ~uVar4;
      }
      uVar2 = uVar4;
    } while (uVar4 != 0);
  }
  return (long)puVar3 - param_3 >> 3;
}


// ==== 015a891c  FUN_015a891c  size=1684

void FUN_015a891c(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  uint *puVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  uint *puVar10;
  uint uVar11;
  uint *puVar12;
  uint *puVar13;
  long lVar14;
  undefined8 local_450;
  undefined8 uStack_448;
  undefined8 local_440;
  undefined8 local_430;
  undefined8 uStack_428;
  uint *local_420;
  undefined8 local_410;
  undefined8 uStack_408;
  uint *local_400;
  undefined8 local_3f0;
  undefined8 uStack_3e8;
  undefined8 local_3e0;
  undefined8 local_3d0;
  undefined8 uStack_3c8;
  undefined8 local_3c0;
  undefined8 local_3b0;
  undefined8 uStack_3a8;
  uint *local_3a0;
  undefined8 local_390;
  undefined8 uStack_388;
  uint *local_380;
  undefined8 local_370;
  undefined8 uStack_368;
  undefined8 local_360;
  undefined8 local_350;
  undefined8 uStack_348;
  undefined8 local_340;
  undefined8 uStack_338;
  undefined8 local_330;
  undefined8 uStack_328;
  uint *local_320;
  undefined8 local_310;
  undefined8 uStack_308;
  uint *local_300;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  undefined8 local_2e0;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  uint *local_2c0;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  long local_2a0;
  undefined8 local_290;
  undefined8 uStack_288;
  uint *local_280;
  undefined8 local_270;
  undefined8 uStack_268;
  long local_260;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  long local_1c0;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  long local_1a0;
  undefined8 local_190;
  undefined8 uStack_188;
  long local_180;
  undefined8 local_170;
  undefined8 uStack_168;
  long local_160;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 local_130;
  undefined8 uStack_128;
  long local_120;
  undefined8 local_110;
  undefined8 uStack_108;
  long local_100;
  undefined8 local_f0;
  undefined8 uStack_e8;
  long local_e0;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  long local_a0;
  undefined8 local_90;
  undefined8 uStack_88;
  long local_80;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  
LAB_015a8944:
  do {
    while( true ) {
      lVar14 = param_2[2];
      lVar4 = param_1[2];
      lVar9 = lVar14 - lVar4;
      uVar7 = lVar9 >> 3;
      switch(uVar7) {
      case 0:
      case 1:
        return;
      case 2:
        puVar6 = (undefined8 *)(lVar14 + -8);
        param_2[2] = puVar6;
        puVar13 = (uint *)param_1[2];
        if (*puVar13 <= *(uint *)(lVar14 + -8)) {
          if (*puVar13 < *(uint *)(lVar14 + -8)) {
            return;
          }
          if ((int)puVar13[1] <= *(int *)(lVar14 + -4)) {
            return;
          }
        }
        uVar8 = *(undefined8 *)puVar13;
        *(undefined8 *)puVar13 = *puVar6;
        *puVar6 = uVar8;
        return;
      case 3:
        local_60 = param_1[2];
        uStack_68 = param_1[1];
        local_70 = *param_1;
        uStack_88 = param_1[1];
        local_90 = *param_1;
        local_80 = param_1[2] + 8;
        uStack_a8 = param_2[1];
        local_b0 = *param_2;
        local_a0 = lVar14 + -8;
        param_2[2] = local_a0;
        FUN_015a8fb0(&local_70,&local_90,&local_b0,param_3);
        return;
      case 4:
        local_c0 = param_1[2];
        uStack_c8 = param_1[1];
        local_d0 = *param_1;
        uStack_e8 = param_1[1];
        local_f0 = *param_1;
        local_e0 = param_1[2] + 8;
        uStack_108 = param_1[1];
        local_110 = *param_1;
        local_100 = param_1[2] + 0x10;
        uStack_128 = param_2[1];
        local_130 = *param_2;
        local_120 = lVar14 + -8;
        param_2[2] = local_120;
        FUN_015a9110(&local_d0,&local_f0,&local_110,&local_130,param_3);
        return;
      case 5:
        local_140 = param_1[2];
        uStack_148 = param_1[1];
        local_150 = *param_1;
        uStack_168 = param_1[1];
        local_170 = *param_1;
        local_160 = param_1[2] + 8;
        uStack_188 = param_1[1];
        local_190 = *param_1;
        local_180 = param_1[2] + 0x10;
        uStack_1a8 = param_1[1];
        local_1b0 = *param_1;
        local_1a0 = param_1[2] + 0x18;
        uStack_1c8 = param_2[1];
        local_1d0 = *param_2;
        local_1c0 = lVar14 + -8;
        param_2[2] = local_1c0;
        FUN_015a926c(&local_150,&local_170,&local_190,&local_1b0,&local_1d0,param_3);
        return;
      }
      if (lVar9 < 0xf8) {
        local_1e0 = param_1[2];
        uStack_1e8 = param_1[1];
        local_1f0 = *param_1;
        local_200 = param_2[2];
        uStack_208 = param_2[1];
        local_210 = *param_2;
        FUN_015a942c(&local_1f0,&local_210,param_3);
        return;
      }
      uStack_218 = param_1[1];
      local_220 = *param_1;
      uStack_228 = param_2[1];
      local_230 = *param_2;
      puVar13 = (uint *)(lVar14 + -8);
      if (lVar9 < 0x1f39) {
        uStack_2e8 = param_1[1];
        local_2f0 = *param_1;
        local_2e0 = param_1[2];
        puVar5 = (uint *)(lVar4 + (uVar7 >> 1 & 0x7fff) * 8);
        local_330 = local_230;
        uStack_328 = uStack_228;
        local_320 = puVar13;
        local_310 = local_220;
        uStack_308 = uStack_218;
        local_300 = puVar5;
        iVar2 = FUN_015a8fb0(&local_2f0,&local_310,&local_330,param_3);
      }
      else {
        local_240 = param_1[2];
        uStack_248 = param_1[1];
        local_250 = *param_1;
        uStack_268 = param_1[1];
        local_270 = *param_1;
        puVar5 = (uint *)(lVar4 + (uVar7 >> 1) * 8);
        local_260 = (uVar7 & 0x7ffffffffffffffc) * 2;
        local_2a0 = (long)puVar5 + local_260;
        local_260 = param_1[2] + local_260;
        local_2d0 = local_230;
        uStack_2c8 = uStack_228;
        local_2c0 = puVar13;
        local_2b0 = local_220;
        uStack_2a8 = uStack_218;
        local_290 = local_220;
        uStack_288 = uStack_218;
        local_280 = puVar5;
        iVar2 = FUN_015a926c(&local_250,&local_270,&local_290,&local_2b0,&local_2d0,param_3);
      }
      uStack_338 = param_1[1];
      local_340 = *param_1;
      uStack_348 = uStack_228;
      local_350 = local_230;
      puVar10 = (uint *)param_1[2];
      uVar11 = *puVar5;
      uVar1 = *puVar10;
      if ((uVar1 < uVar11) || ((uVar1 <= uVar11 && ((int)puVar10[1] < (int)puVar5[1])))) break;
      for (puVar13 = (uint *)(lVar14 + -0x10); puVar10 != puVar13; puVar13 = puVar13 + -2) {
        if ((*puVar13 < uVar11) || ((*puVar13 <= uVar11 && ((int)puVar13[1] < (int)puVar5[1])))) {
          uVar8 = *(undefined8 *)puVar10;
          iVar2 = iVar2 + 1;
          *(undefined8 *)puVar10 = *(undefined8 *)puVar13;
          *(undefined8 *)puVar13 = uVar8;
          goto LAB_015a8ab4;
        }
      }
      uStack_348 = param_2[1];
      local_350 = *param_2;
      puVar13 = puVar10 + 2;
      puVar12 = (uint *)param_2[2];
      puVar5 = puVar12 + -2;
      if ((*puVar5 <= uVar1) && ((*puVar5 < uVar1 || ((int)puVar12[-1] <= (int)puVar10[1])))) {
        if (puVar13 == puVar5) {
          return;
        }
        puVar13 = puVar10 + 4;
        while ((puVar13[-2] <= uVar1 &&
               ((puVar13[-2] < uVar1 || ((int)puVar13[-1] <= (int)puVar10[1]))))) {
          puVar13 = puVar13 + 2;
          if (puVar12 == puVar13) {
            return;
          }
        }
        uVar8 = *(undefined8 *)(puVar13 + -2);
        *(undefined8 *)(puVar13 + -2) = *(undefined8 *)puVar5;
        *(undefined8 *)puVar5 = uVar8;
      }
      if (puVar13 == puVar5) {
        return;
      }
      while( true ) {
        puVar12 = (uint *)param_1[2];
        uVar11 = *puVar13;
        uVar1 = *puVar12;
        puVar10 = puVar13;
        while ((uVar11 <= uVar1 && ((uVar11 < uVar1 || ((int)puVar10[1] <= (int)puVar12[1]))))) {
          puVar10 = puVar10 + 2;
          uVar11 = *puVar10;
        }
        do {
          do {
            puVar13 = puVar5;
            puVar5 = puVar13 + -2;
          } while (uVar1 < *puVar5);
        } while ((uVar1 <= *puVar5) && ((int)puVar12[1] < (int)puVar13[-1]));
        if (puVar5 <= puVar10) break;
        uVar8 = *(undefined8 *)puVar10;
        puVar13 = puVar10 + 2;
        *(undefined8 *)puVar10 = *(undefined8 *)puVar5;
        *(undefined8 *)puVar5 = uVar8;
      }
      param_1[2] = puVar10;
      param_1[1] = uStack_338;
      *param_1 = local_340;
    }
LAB_015a8ab4:
    puVar10 = puVar10 + 2;
    if (puVar10 < puVar13) {
      do {
        uVar11 = *puVar5;
        for (; (*puVar10 < uVar11 || ((*puVar10 <= uVar11 && ((int)puVar10[1] < (int)puVar5[1]))));
            puVar10 = puVar10 + 2) {
        }
        do {
          puVar12 = puVar13;
          puVar13 = puVar12 + -2;
          if (*puVar13 < uVar11) break;
        } while ((uVar11 < *puVar13) || ((int)puVar5[1] <= (int)puVar12[-1]));
        if (puVar13 < puVar10) break;
        uVar8 = *(undefined8 *)puVar10;
        *(undefined8 *)puVar10 = *(undefined8 *)puVar13;
        *(undefined8 *)puVar13 = uVar8;
        if (puVar5 == puVar10) {
          uStack_218 = uStack_228;
          local_220 = local_230;
          puVar5 = puVar13;
        }
        iVar2 = iVar2 + 1;
        puVar10 = puVar10 + 2;
      } while( true );
    }
    if (puVar10 != puVar5) {
      if ((*puVar5 < *puVar10) || ((*puVar5 <= *puVar10 && ((int)puVar5[1] < (int)puVar10[1])))) {
        uVar8 = *(undefined8 *)puVar10;
        iVar2 = iVar2 + 1;
        *(undefined8 *)puVar10 = *(undefined8 *)puVar5;
        *(undefined8 *)puVar5 = uVar8;
      }
    }
    if (iVar2 != 0) {
LAB_015a8b98:
      if ((long)puVar10 - param_1[2] < param_2[2] - (long)puVar10) {
        local_3e0 = param_1[2];
        uStack_3e8 = param_1[1];
        local_3f0 = *param_1;
        uStack_408 = uStack_338;
        local_410 = local_340;
        local_400 = puVar10;
        FUN_015a891c(&local_3f0,&local_410,param_3);
        param_1[2] = puVar10 + 2;
        param_1[1] = uStack_338;
        *param_1 = local_340;
      }
      else {
        local_420 = puVar10 + 2;
        uStack_428 = uStack_338;
        local_430 = local_340;
        uStack_448 = param_2[1];
        local_450 = *param_2;
        local_440 = param_2[2];
        FUN_015a891c(&local_430,&local_450,param_3);
LAB_015a8c8c:
        param_2[2] = puVar10;
        param_2[1] = uStack_338;
        *param_2 = local_340;
      }
      goto LAB_015a8944;
    }
    local_360 = param_1[2];
    uStack_368 = param_1[1];
    local_370 = *param_1;
    local_390 = local_340;
    uStack_388 = uStack_338;
    local_380 = puVar10;
    uVar7 = FUN_015a9584(&local_370,&local_390,param_3);
    uStack_3a8 = uStack_338;
    local_3b0 = local_340;
    uStack_3c8 = param_2[1];
    local_3d0 = *param_2;
    local_3c0 = param_2[2];
    local_3a0 = puVar10 + 2;
    uVar3 = FUN_015a9584(&local_3b0,&local_3d0,param_3);
    if ((uVar3 & 1) != 0) {
      if ((uVar7 & 1) != 0) {
        return;
      }
      goto LAB_015a8c8c;
    }
    if ((uVar7 & 1) == 0) goto LAB_015a8b98;
    param_1[2] = puVar10 + 2;
    param_1[1] = uStack_338;
    *param_1 = local_340;
  } while( true );
}


// ==== 015a8fb0  FUN_015a8fb0  size=352

undefined8 FUN_015a8fb0(long param_1,long param_2,long param_3)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  undefined8 uVar4;
  uint *puVar5;
  
  puVar2 = *(uint **)(param_2 + 0x10);
  puVar3 = *(uint **)(param_1 + 0x10);
  uVar1 = *puVar2;
  if ((uVar1 < *puVar3) || ((uVar1 <= *puVar3 && ((int)puVar2[1] < (int)puVar3[1])))) {
    puVar5 = *(uint **)(param_3 + 0x10);
    if ((*puVar5 < uVar1) || ((*puVar5 <= uVar1 && ((int)puVar5[1] < (int)puVar2[1])))) {
      uVar4 = *(undefined8 *)puVar3;
      *(undefined8 *)puVar3 = *(undefined8 *)puVar5;
      *(undefined8 *)puVar5 = uVar4;
      return 1;
    }
    uVar4 = *(undefined8 *)puVar3;
    *(undefined8 *)puVar3 = *(undefined8 *)puVar2;
    *(undefined8 *)puVar2 = uVar4;
    puVar2 = *(uint **)(param_3 + 0x10);
    puVar3 = *(uint **)(param_2 + 0x10);
    if (*puVar3 <= *puVar2) {
      if (*puVar3 < *puVar2) {
        return 1;
      }
      if ((int)puVar3[1] <= (int)puVar2[1]) {
        return 1;
      }
    }
  }
  else {
    puVar3 = *(uint **)(param_3 + 0x10);
    if (uVar1 <= *puVar3) {
      if (uVar1 < *puVar3) {
        return 0;
      }
      if ((int)puVar2[1] <= (int)puVar3[1]) {
        return 0;
      }
    }
    uVar4 = *(undefined8 *)puVar2;
    *(undefined8 *)puVar2 = *(undefined8 *)puVar3;
    *(undefined8 *)puVar3 = uVar4;
    puVar2 = *(uint **)(param_2 + 0x10);
    puVar3 = *(uint **)(param_1 + 0x10);
    if (*puVar3 <= *puVar2) {
      if (*puVar3 < *puVar2) {
        return 1;
      }
      if ((int)puVar3[1] <= (int)puVar2[1]) {
        return 1;
      }
    }
  }
  uVar4 = *(undefined8 *)puVar3;
  *(undefined8 *)puVar3 = *(undefined8 *)puVar2;
  *(undefined8 *)puVar2 = uVar4;
  return 2;
}


// ==== 015a9110  FUN_015a9110  size=348

int FUN_015a9110(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,long param_4,
                undefined8 param_5)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  undefined8 uVar5;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  local_40 = param_1[2];
  uStack_48 = param_1[1];
  local_50 = *param_1;
  local_60 = param_2[2];
  uStack_68 = param_2[1];
  local_70 = *param_2;
  local_80 = param_3[2];
  uStack_88 = param_3[1];
  local_90 = *param_3;
  iVar1 = FUN_015a8fb0(&local_50,&local_70,&local_90,param_5);
  puVar3 = *(uint **)(param_4 + 0x10);
  puVar4 = (uint *)param_3[2];
  if ((*puVar3 < *puVar4) ||
     ((iVar2 = iVar1, *puVar3 <= *puVar4 && ((int)puVar3[1] < (int)puVar4[1])))) {
    uVar5 = *(undefined8 *)puVar4;
    *(undefined8 *)puVar4 = *(undefined8 *)puVar3;
    *(undefined8 *)puVar3 = uVar5;
    puVar3 = (uint *)param_3[2];
    puVar4 = (uint *)param_2[2];
    if ((*puVar3 < *puVar4) ||
       ((iVar2 = iVar1 + 1, *puVar3 <= *puVar4 && ((int)puVar3[1] < (int)puVar4[1])))) {
      uVar5 = *(undefined8 *)puVar4;
      *(undefined8 *)puVar4 = *(undefined8 *)puVar3;
      *(undefined8 *)puVar3 = uVar5;
      puVar3 = (uint *)param_2[2];
      puVar4 = (uint *)param_1[2];
      if ((*puVar3 < *puVar4) ||
         ((iVar2 = iVar1 + 2, *puVar3 <= *puVar4 && ((int)puVar3[1] < (int)puVar4[1])))) {
        uVar5 = *(undefined8 *)puVar4;
        *(undefined8 *)puVar4 = *(undefined8 *)puVar3;
        *(undefined8 *)puVar3 = uVar5;
        iVar2 = iVar1 + 3;
      }
    }
  }
  return iVar2;
}


// ==== 015a926c  FUN_015a926c  size=448

int FUN_015a926c(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                long param_5,undefined8 param_6)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  undefined8 uVar5;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  local_40 = param_1[2];
  uStack_48 = param_1[1];
  local_50 = *param_1;
  local_60 = param_2[2];
  uStack_68 = param_2[1];
  local_70 = *param_2;
  local_80 = param_3[2];
  uStack_88 = param_3[1];
  local_90 = *param_3;
  local_a0 = param_4[2];
  uStack_a8 = param_4[1];
  local_b0 = *param_4;
  iVar1 = FUN_015a9110(&local_50,&local_70,&local_90,&local_b0,param_6);
  puVar3 = *(uint **)(param_5 + 0x10);
  puVar4 = (uint *)param_4[2];
  if ((*puVar3 < *puVar4) ||
     ((iVar2 = iVar1, *puVar3 <= *puVar4 && ((int)puVar3[1] < (int)puVar4[1])))) {
    uVar5 = *(undefined8 *)puVar4;
    *(undefined8 *)puVar4 = *(undefined8 *)puVar3;
    *(undefined8 *)puVar3 = uVar5;
    puVar3 = (uint *)param_4[2];
    puVar4 = (uint *)param_3[2];
    if ((*puVar3 < *puVar4) ||
       ((iVar2 = iVar1 + 1, *puVar3 <= *puVar4 && ((int)puVar3[1] < (int)puVar4[1])))) {
      uVar5 = *(undefined8 *)puVar4;
      *(undefined8 *)puVar4 = *(undefined8 *)puVar3;
      *(undefined8 *)puVar3 = uVar5;
      puVar3 = (uint *)param_3[2];
      puVar4 = (uint *)param_2[2];
      if ((*puVar3 < *puVar4) ||
         ((iVar2 = iVar1 + 2, *puVar3 <= *puVar4 && ((int)puVar3[1] < (int)puVar4[1])))) {
        uVar5 = *(undefined8 *)puVar4;
        *(undefined8 *)puVar4 = *(undefined8 *)puVar3;
        *(undefined8 *)puVar3 = uVar5;
        puVar3 = (uint *)param_2[2];
        puVar4 = (uint *)param_1[2];
        if ((*puVar3 < *puVar4) ||
           ((iVar2 = iVar1 + 3, *puVar3 <= *puVar4 && ((int)puVar3[1] < (int)puVar4[1])))) {
          uVar5 = *(undefined8 *)puVar4;
          *(undefined8 *)puVar4 = *(undefined8 *)puVar3;
          *(undefined8 *)puVar3 = uVar5;
          iVar2 = iVar1 + 4;
        }
      }
    }
  }
  return iVar2;
}


// ==== 015a942c  FUN_015a942c  size=344

void FUN_015a942c(undefined8 *param_1,long param_2,undefined8 param_3)

{
  uint *puVar1;
  uint *puVar2;
  undefined8 uVar3;
  uint *puVar4;
  uint *puVar5;
  long lVar6;
  undefined8 local_a0;
  undefined8 uStack_98;
  uint *local_90;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_70;
  undefined8 local_60;
  undefined8 uStack_58;
  long local_50;
  undefined8 local_40;
  undefined8 uStack_38;
  
  uStack_98 = param_1[1];
  local_a0 = *param_1;
  lVar6 = param_1[2];
  uStack_58 = param_1[1];
  local_60 = *param_1;
  uStack_78 = param_1[1];
  local_80 = *param_1;
  local_70 = param_1[2] + 8;
  local_90 = (uint *)(lVar6 + 0x10);
  local_50 = lVar6;
  local_40 = local_a0;
  uStack_38 = uStack_98;
  FUN_015a8fb0(&local_60,&local_80,&local_a0,param_3);
  puVar2 = *(uint **)(param_2 + 0x10);
  puVar5 = (uint *)(lVar6 + 0x18);
  puVar4 = (uint *)(lVar6 + 0x10);
  if ((uint *)(lVar6 + 0x18) != puVar2) {
    do {
      puVar1 = puVar5;
      if ((*puVar1 < *puVar4) || ((*puVar1 <= *puVar4 && ((int)puVar1[1] < (int)puVar4[1])))) {
        uVar3 = *(undefined8 *)puVar1;
        *(undefined8 *)puVar1 = *(undefined8 *)puVar4;
        if (puVar4 != (uint *)param_1[2]) {
          do {
            puVar5 = puVar4 + -2;
            if ((*puVar5 <= (uint)uVar3) &&
               ((*puVar5 < (uint)uVar3 || ((int)puVar4[-1] <= (int)((ulong)uVar3 >> 0x20))))) break;
            *(undefined8 *)puVar4 = *(undefined8 *)(puVar4 + -2);
            puVar4 = puVar5;
          } while (puVar5 != (uint *)param_1[2]);
        }
        *(undefined8 *)puVar4 = uVar3;
        puVar2 = *(uint **)(param_2 + 0x10);
      }
      puVar5 = puVar1 + 2;
      puVar4 = puVar1;
    } while (puVar1 + 2 != puVar2);
  }
  return;
}


// ==== 015a9584  FUN_015a9584  size=864

uint FUN_015a9584(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  uint *puVar6;
  uint *puVar7;
  undefined8 uVar8;
  uint *puVar9;
  long lVar10;
  undefined8 local_220;
  undefined8 uStack_218;
  uint *local_210;
  undefined8 local_200;
  undefined8 uStack_1f8;
  long local_1f0;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  long local_1a0;
  undefined8 local_190;
  undefined8 uStack_188;
  long local_180;
  undefined8 local_170;
  undefined8 uStack_168;
  long local_160;
  undefined8 local_150;
  undefined8 uStack_148;
  long local_140;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 local_110;
  undefined8 uStack_108;
  long local_100;
  undefined8 local_f0;
  undefined8 uStack_e8;
  long local_e0;
  undefined8 local_d0;
  undefined8 uStack_c8;
  long local_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 local_90;
  undefined8 uStack_88;
  long local_80;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_60;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  local_1a0 = param_2[2];
  lVar10 = param_1[2];
  uVar4 = 1;
  switch(local_1a0 - lVar10 >> 3) {
  case 0:
  case 1:
    break;
  case 2:
    puVar5 = (undefined8 *)(local_1a0 + -8);
    param_2[2] = puVar5;
    puVar6 = (uint *)param_1[2];
    if ((*(uint *)(local_1a0 + -8) < *puVar6) ||
       ((*(uint *)(local_1a0 + -8) <= *puVar6 && (*(int *)(local_1a0 + -4) < (int)puVar6[1])))) {
      uVar8 = *(undefined8 *)puVar6;
      *(undefined8 *)puVar6 = *puVar5;
      *puVar5 = uVar8;
      uVar4 = 1;
    }
    else {
      uVar4 = 1;
    }
    break;
  case 3:
    local_40 = param_1[2];
    uStack_48 = param_1[1];
    local_50 = *param_1;
    local_80 = local_1a0 + -8;
    uStack_68 = param_1[1];
    local_70 = *param_1;
    local_60 = param_1[2] + 8;
    uStack_88 = param_2[1];
    local_90 = *param_2;
    param_2[2] = local_80;
    FUN_015a8fb0(&local_50,&local_70,&local_90,param_3);
    uVar4 = 1;
    break;
  case 4:
    local_a0 = param_1[2];
    uStack_a8 = param_1[1];
    local_b0 = *param_1;
    local_100 = local_1a0 + -8;
    uStack_c8 = param_1[1];
    local_d0 = *param_1;
    local_c0 = param_1[2] + 8;
    uStack_e8 = param_1[1];
    local_f0 = *param_1;
    local_e0 = param_1[2] + 0x10;
    uStack_108 = param_2[1];
    local_110 = *param_2;
    param_2[2] = local_100;
    FUN_015a9110(&local_b0,&local_d0,&local_f0,&local_110,param_3);
    uVar4 = 1;
    break;
  case 5:
    local_120 = param_1[2];
    uStack_128 = param_1[1];
    local_130 = *param_1;
    local_1a0 = local_1a0 + -8;
    uStack_148 = param_1[1];
    local_150 = *param_1;
    local_140 = param_1[2] + 8;
    uStack_168 = param_1[1];
    local_170 = *param_1;
    local_160 = param_1[2] + 0x10;
    uStack_188 = param_1[1];
    local_190 = *param_1;
    local_180 = param_1[2] + 0x18;
    uStack_1a8 = param_2[1];
    local_1b0 = *param_2;
    param_2[2] = local_1a0;
    FUN_015a926c(&local_130,&local_150,&local_170,&local_190,&local_1b0);
    uVar4 = 1;
    break;
  default:
    uStack_218 = param_1[1];
    local_220 = *param_1;
    local_1d0 = param_1[2];
    uStack_1d8 = param_1[1];
    local_1e0 = *param_1;
    uStack_1f8 = param_1[1];
    local_200 = *param_1;
    local_1f0 = param_1[2] + 8;
    local_210 = (uint *)(lVar10 + 0x10);
    local_1c0 = local_220;
    uStack_1b8 = uStack_218;
    FUN_015a8fb0(&local_1e0,&local_200,&local_220,param_3);
    puVar6 = (uint *)(lVar10 + 0x18);
    puVar7 = (uint *)param_2[2];
    if (puVar6 != puVar7) {
      iVar3 = 0;
      puVar9 = (uint *)(lVar10 + 0x10);
      do {
        puVar2 = puVar6;
        if ((*puVar2 < *puVar9) || ((*puVar2 <= *puVar9 && ((int)puVar2[1] < (int)puVar9[1])))) {
          uVar8 = *(undefined8 *)puVar2;
          *(undefined8 *)puVar2 = *(undefined8 *)puVar9;
          if (puVar9 != (uint *)param_1[2]) {
            do {
              puVar6 = puVar9 + -2;
              if ((*puVar6 <= (uint)uVar8) &&
                 ((*puVar6 < (uint)uVar8 || ((int)puVar9[-1] <= (int)((ulong)uVar8 >> 0x20)))))
              break;
              *(undefined8 *)puVar9 = *(undefined8 *)(puVar9 + -2);
              puVar9 = puVar6;
            } while (puVar6 != (uint *)param_1[2]);
          }
          iVar3 = iVar3 + 1;
          *(undefined8 *)puVar9 = uVar8;
          if (iVar3 == 8) {
            uVar4 = 0;
            uVar1 = (uint)(puVar2 + 2 == (uint *)param_2[2]);
            goto LAB_015a98c8;
          }
          puVar7 = (uint *)param_2[2];
        }
        puVar6 = puVar2 + 2;
        puVar9 = puVar2;
      } while (puVar6 != puVar7);
    }
    uVar1 = (uint)puVar6;
    uVar4 = 1;
LAB_015a98c8:
    uVar4 = uVar4 | uVar1;
  }
  return uVar4 & 1;
}


// ==== 015a9ef0  FUN_015a9ef0  size=268

void FUN_015a9ef0(long *param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  char *pcVar1;
  long lVar2;
  int iVar3;
  byte local_48 [16];
  void *local_38;
  undefined4 local_24;
  
  *(undefined4 *)(param_1 + 1) = param_3;
  *param_1 = (long)(PTR_DAT_019989d0 + 0x10);
  FUN_016de56c(param_1 + 2,param_2,param_3);
  lVar2 = DAT_01a3b980;
  if (((*PTR_DAT_01997318 & 1) == 0) && (iVar3 = FUN_0192134c(PTR_DAT_01997318), iVar3 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01997318);
  }
                    /* try { // try from 015a9f48 to 015a9f53 has its CatchHandler @ 015aa014 */
  FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 015a9f58 to 015a9f5f has its CatchHandler @ 015a9ffc */
  FUN_01911874(local_48,lVar2 + 0x10);
  FUN_01910b6c(PTR_DAT_01997320);
                    /* try { // try from 015a9f6c to 015a9f93 has its CatchHandler @ 015aa018 */
  local_24 = FUN_015f94b0(local_48);
  pcVar1 = (char *)&local_24;
  if (*param_4 != '\0') {
    pcVar1 = param_4 + 4;
  }
  FUN_015f8fbc(param_1 + 5,*(undefined4 *)pcVar1);
  if ((local_48[0] & 1) != 0) {
    free(local_38);
  }
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  return;
}


// ==== 015aa054  FUN_015aa054  size=304

void FUN_015aa054(long *param_1,long *param_2,char *param_3)

{
  char *pcVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  byte local_48 [16];
  void *local_38;
  undefined4 local_24;
  
  lVar2 = *param_2;
  lVar3 = param_2[1];
  *param_1 = (long)(PTR_DAT_019989d0 + 0x10);
  param_1[3] = 0;
  param_1[4] = 0;
  *(int *)(param_1 + 1) = (int)((ulong)(lVar3 - lVar2) >> 5);
  param_1[2] = 0;
  param_1[2] = *param_2;
  param_1[3] = param_2[1];
  param_1[4] = param_2[2];
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  lVar2 = DAT_01a3b980;
  if (((*PTR_DAT_01997318 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_01997318), iVar4 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01997318);
  }
                    /* try { // try from 015aa0d0 to 015aa0db has its CatchHandler @ 015aa19c */
  FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 015aa0e0 to 015aa0e7 has its CatchHandler @ 015aa184 */
  FUN_01911874(local_48,lVar2 + 0x10);
  FUN_01910b6c(PTR_DAT_01997320);
                    /* try { // try from 015aa0f4 to 015aa11b has its CatchHandler @ 015aa1a0 */
  local_24 = FUN_015f94b0(local_48);
  pcVar1 = (char *)&local_24;
  if (*param_3 != '\0') {
    pcVar1 = param_3 + 4;
  }
  FUN_015f8fbc(param_1 + 5,*(undefined4 *)pcVar1);
  if ((local_48[0] & 1) != 0) {
    free(local_38);
  }
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  return;
}


// ==== 015aa1dc  FUN_015aa1dc  size=148

void FUN_015aa1dc(long *param_1,undefined8 param_2,undefined8 param_3,ulong param_4,
                 undefined8 param_5)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  
  lVar1 = param_1[6];
  lVar3 = param_1[7];
  uVar2 = lVar3 - lVar1;
  if (param_4 < uVar2 || param_4 - uVar2 == 0) {
    if (param_4 < uVar2) {
      lVar3 = lVar1 + param_4;
      param_1[7] = lVar3;
    }
  }
  else {
    FUN_0075a96c(param_1 + 6,param_4 - uVar2);
    lVar1 = param_1[6];
    lVar3 = param_1[7];
  }
  if ((lVar3 - lVar1 != -1) && ((lVar1 != 0 || (lVar3 == 0)))) {
                    /* WARNING: Could not recover jumptable at 0x015aa268. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x18))(param_1,param_2,param_3,param_4,param_5);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 015aa270  FUN_015aa270  size=112

void FUN_015aa270(long param_1,undefined8 param_2,undefined8 param_3,long param_4,long param_5)

{
  long lVar1;
  long lVar2;
  
  if ((param_4 != -1) && ((param_5 != 0 || (param_4 == 0)))) {
    lVar1 = *(long *)(param_1 + 0x10);
    lVar2 = *(long *)(param_1 + 0x18) - lVar1;
    if ((lVar2 != -0x20) && ((lVar1 != 0 || (lVar2 == 0)))) {
      (**(code **)(**(long **)(param_1 + 0x28) + 0x10))
                (*(long **)(param_1 + 0x28),lVar2 >> 5,lVar1,param_2,param_3);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 015aa2e0  FUN_015aa2e0  size=244

void FUN_015aa2e0(undefined2 *param_1,long param_2,undefined8 *param_3)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  ushort uVar5;
  ushort uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  undefined8 uVar10;
  undefined8 uVar11;
  uint3 uVar12;
  ulong uVar13;
  undefined8 *puVar14;
  ulong uVar15;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  undefined8 uVar16;
  byte bVar23;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  undefined8 uVar24;
  byte bVar31;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  undefined8 uVar32;
  byte bVar39;
  byte bVar41;
  byte bVar42;
  byte bVar43;
  byte bVar44;
  byte bVar45;
  byte bVar46;
  undefined8 uVar40;
  byte bVar47;
  
  *param_1 = 0xffff;
  puVar14 = *(undefined8 **)(param_2 + 0x10);
  uVar1 = *(long *)(param_2 + 0x18) - (long)puVar14;
  if (uVar1 != 0) {
    uVar8 = puVar14[1];
    uVar7 = *puVar14;
    uVar11 = puVar14[3];
    uVar10 = puVar14[2];
    uVar24 = param_3[1];
    uVar16 = *param_3;
    uVar40 = param_3[3];
    uVar32 = param_3[2];
    uVar15 = uVar1;
    if ((long)uVar1 < 0) {
      uVar15 = 0xffffffffffffffff;
    }
    uVar13 = (long)puVar14 - *(long *)(param_2 + 0x18);
    bVar17 = (byte)((ulong)uVar16 >> 8);
    bVar18 = (byte)((ulong)uVar16 >> 0x10);
    bVar19 = (byte)((ulong)uVar16 >> 0x18);
    bVar20 = (byte)((ulong)uVar16 >> 0x20);
    bVar21 = (byte)((ulong)uVar16 >> 0x28);
    bVar22 = (byte)((ulong)uVar16 >> 0x30);
    bVar23 = (byte)((ulong)uVar16 >> 0x38);
    bVar25 = (byte)((ulong)uVar24 >> 8);
    bVar26 = (byte)((ulong)uVar24 >> 0x10);
    bVar27 = (byte)((ulong)uVar24 >> 0x18);
    bVar28 = (byte)((ulong)uVar24 >> 0x20);
    bVar29 = (byte)((ulong)uVar24 >> 0x28);
    bVar30 = (byte)((ulong)uVar24 >> 0x30);
    bVar31 = (byte)((ulong)uVar24 >> 0x38);
    auVar2[1] = POPCOUNT((byte)((ulong)uVar7 >> 8) ^ bVar17);
    auVar2[0] = POPCOUNT((byte)uVar7 ^ (byte)uVar16);
    auVar2[2] = POPCOUNT((byte)((ulong)uVar7 >> 0x10) ^ bVar18);
    auVar2[3] = POPCOUNT((byte)((ulong)uVar7 >> 0x18) ^ bVar19);
    auVar2[4] = POPCOUNT((byte)((ulong)uVar7 >> 0x20) ^ bVar20);
    auVar2[5] = POPCOUNT((byte)((ulong)uVar7 >> 0x28) ^ bVar21);
    auVar2[6] = POPCOUNT((byte)((ulong)uVar7 >> 0x30) ^ bVar22);
    auVar2[7] = POPCOUNT((byte)((ulong)uVar7 >> 0x38) ^ bVar23);
    auVar2[8] = POPCOUNT((byte)uVar8 ^ (byte)uVar24);
    auVar2[9] = POPCOUNT((byte)((ulong)uVar8 >> 8) ^ bVar25);
    auVar2[10] = POPCOUNT((byte)((ulong)uVar8 >> 0x10) ^ bVar26);
    auVar2[0xb] = POPCOUNT((byte)((ulong)uVar8 >> 0x18) ^ bVar27);
    auVar2[0xc] = POPCOUNT((byte)((ulong)uVar8 >> 0x20) ^ bVar28);
    auVar2[0xd] = POPCOUNT((byte)((ulong)uVar8 >> 0x28) ^ bVar29);
    auVar2[0xe] = POPCOUNT((byte)((ulong)uVar8 >> 0x30) ^ bVar30);
    auVar2[0xf] = POPCOUNT((byte)((ulong)uVar8 >> 0x38) ^ bVar31);
    uVar5 = NEON_uaddlv(auVar2,1);
    if (0 < (long)uVar15) {
      uVar15 = 1;
    }
    bVar33 = (byte)((ulong)uVar32 >> 8);
    bVar34 = (byte)((ulong)uVar32 >> 0x10);
    bVar35 = (byte)((ulong)uVar32 >> 0x18);
    bVar36 = (byte)((ulong)uVar32 >> 0x20);
    bVar37 = (byte)((ulong)uVar32 >> 0x28);
    bVar38 = (byte)((ulong)uVar32 >> 0x30);
    bVar39 = (byte)((ulong)uVar32 >> 0x38);
    bVar41 = (byte)((ulong)uVar40 >> 8);
    bVar42 = (byte)((ulong)uVar40 >> 0x10);
    bVar43 = (byte)((ulong)uVar40 >> 0x18);
    bVar44 = (byte)((ulong)uVar40 >> 0x20);
    bVar45 = (byte)((ulong)uVar40 >> 0x28);
    bVar46 = (byte)((ulong)uVar40 >> 0x30);
    bVar47 = (byte)((ulong)uVar40 >> 0x38);
    if ((long)uVar13 <= (long)uVar1) {
      uVar13 = uVar1;
    }
    auVar3[1] = POPCOUNT((byte)((ulong)uVar10 >> 8) ^ bVar33);
    auVar3[0] = POPCOUNT((byte)uVar10 ^ (byte)uVar32);
    auVar3[2] = POPCOUNT((byte)((ulong)uVar10 >> 0x10) ^ bVar34);
    auVar3[3] = POPCOUNT((byte)((ulong)uVar10 >> 0x18) ^ bVar35);
    auVar3[4] = POPCOUNT((byte)((ulong)uVar10 >> 0x20) ^ bVar36);
    auVar3[5] = POPCOUNT((byte)((ulong)uVar10 >> 0x28) ^ bVar37);
    auVar3[6] = POPCOUNT((byte)((ulong)uVar10 >> 0x30) ^ bVar38);
    auVar3[7] = POPCOUNT((byte)((ulong)uVar10 >> 0x38) ^ bVar39);
    auVar3[8] = POPCOUNT((byte)uVar11 ^ (byte)uVar40);
    auVar3[9] = POPCOUNT((byte)((ulong)uVar11 >> 8) ^ bVar41);
    auVar3[10] = POPCOUNT((byte)((ulong)uVar11 >> 0x10) ^ bVar42);
    auVar3[0xb] = POPCOUNT((byte)((ulong)uVar11 >> 0x18) ^ bVar43);
    auVar3[0xc] = POPCOUNT((byte)((ulong)uVar11 >> 0x20) ^ bVar44);
    auVar3[0xd] = POPCOUNT((byte)((ulong)uVar11 >> 0x28) ^ bVar45);
    auVar3[0xe] = POPCOUNT((byte)((ulong)uVar11 >> 0x30) ^ bVar46);
    auVar3[0xf] = POPCOUNT((byte)((ulong)uVar11 >> 0x38) ^ bVar47);
    uVar6 = NEON_uaddlv(auVar3,1);
    uVar15 = uVar15 * (uVar13 >> 5);
    uVar12 = (uint3)uVar6 + (uint3)uVar5;
    uVar1 = uVar15;
    if (uVar15 < 2) {
      uVar1 = 1;
    }
    if (uVar12 < 0xff) {
      *param_1 = 0;
    }
    else {
      uVar12 = 0xff;
    }
    if (1 < uVar15) {
      puVar14 = puVar14 + 6;
      uVar15 = 1;
      do {
        uVar8 = puVar14[-1];
        uVar7 = puVar14[-2];
        uVar11 = puVar14[1];
        uVar10 = *puVar14;
        auVar9[1] = POPCOUNT((byte)((ulong)uVar10 >> 8) ^ bVar33);
        auVar9[0] = POPCOUNT((byte)uVar10 ^ (byte)uVar32);
        auVar9[2] = POPCOUNT((byte)((ulong)uVar10 >> 0x10) ^ bVar34);
        auVar9[3] = POPCOUNT((byte)((ulong)uVar10 >> 0x18) ^ bVar35);
        auVar9[4] = POPCOUNT((byte)((ulong)uVar10 >> 0x20) ^ bVar36);
        auVar9[5] = POPCOUNT((byte)((ulong)uVar10 >> 0x28) ^ bVar37);
        auVar9[6] = POPCOUNT((byte)((ulong)uVar10 >> 0x30) ^ bVar38);
        auVar9[7] = POPCOUNT((byte)((ulong)uVar10 >> 0x38) ^ bVar39);
        auVar9[8] = POPCOUNT((byte)uVar11 ^ (byte)uVar40);
        auVar9[9] = POPCOUNT((byte)((ulong)uVar11 >> 8) ^ bVar41);
        auVar9[10] = POPCOUNT((byte)((ulong)uVar11 >> 0x10) ^ bVar42);
        auVar9[0xb] = POPCOUNT((byte)((ulong)uVar11 >> 0x18) ^ bVar43);
        auVar9[0xc] = POPCOUNT((byte)((ulong)uVar11 >> 0x20) ^ bVar44);
        auVar9[0xd] = POPCOUNT((byte)((ulong)uVar11 >> 0x28) ^ bVar45);
        auVar9[0xe] = POPCOUNT((byte)((ulong)uVar11 >> 0x30) ^ bVar46);
        auVar9[0xf] = POPCOUNT((byte)((ulong)uVar11 >> 0x38) ^ bVar47);
        uVar6 = NEON_uaddlv(auVar9,1);
        auVar4[1] = POPCOUNT((byte)((ulong)uVar7 >> 8) ^ bVar17);
        auVar4[0] = POPCOUNT((byte)uVar7 ^ (byte)uVar16);
        auVar4[2] = POPCOUNT((byte)((ulong)uVar7 >> 0x10) ^ bVar18);
        auVar4[3] = POPCOUNT((byte)((ulong)uVar7 >> 0x18) ^ bVar19);
        auVar4[4] = POPCOUNT((byte)((ulong)uVar7 >> 0x20) ^ bVar20);
        auVar4[5] = POPCOUNT((byte)((ulong)uVar7 >> 0x28) ^ bVar21);
        auVar4[6] = POPCOUNT((byte)((ulong)uVar7 >> 0x30) ^ bVar22);
        auVar4[7] = POPCOUNT((byte)((ulong)uVar7 >> 0x38) ^ bVar23);
        auVar4[8] = POPCOUNT((byte)uVar8 ^ (byte)uVar24);
        auVar4[9] = POPCOUNT((byte)((ulong)uVar8 >> 8) ^ bVar25);
        auVar4[10] = POPCOUNT((byte)((ulong)uVar8 >> 0x10) ^ bVar26);
        auVar4[0xb] = POPCOUNT((byte)((ulong)uVar8 >> 0x18) ^ bVar27);
        auVar4[0xc] = POPCOUNT((byte)((ulong)uVar8 >> 0x20) ^ bVar28);
        auVar4[0xd] = POPCOUNT((byte)((ulong)uVar8 >> 0x28) ^ bVar29);
        auVar4[0xe] = POPCOUNT((byte)((ulong)uVar8 >> 0x30) ^ bVar30);
        auVar4[0xf] = POPCOUNT((byte)((ulong)uVar8 >> 0x38) ^ bVar31);
        uVar5 = NEON_uaddlv(auVar4,1);
        if ((uint3)((uint3)uVar6 + (uint3)uVar5) < (uVar12 & 0xff)) {
          *param_1 = (short)uVar15;
          uVar12 = (uint3)uVar6 + (uint3)uVar5;
        }
        uVar15 = uVar15 + 1;
        puVar14 = puVar14 + 4;
      } while (uVar1 != uVar15);
    }
  }
  return;
}


// ==== 015aa3d4  FUN_015aa3d4  size=268

void FUN_015aa3d4(long *param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  char *pcVar1;
  long lVar2;
  int iVar3;
  byte local_48 [16];
  void *local_38;
  undefined4 local_24;
  
  *(undefined4 *)(param_1 + 1) = param_3;
  *param_1 = (long)(PTR_DAT_019989c8 + 0x10);
  FUN_016de56c(param_1 + 2,param_2,param_3);
  lVar2 = DAT_01a3b980;
  if (((*PTR_DAT_01997318 & 1) == 0) && (iVar3 = FUN_0192134c(PTR_DAT_01997318), iVar3 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01997318);
  }
                    /* try { // try from 015aa42c to 015aa437 has its CatchHandler @ 015aa4f8 */
  FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 015aa43c to 015aa443 has its CatchHandler @ 015aa4e0 */
  FUN_01911874(local_48,lVar2 + 0x10);
  FUN_01910b6c(PTR_DAT_01997320);
                    /* try { // try from 015aa450 to 015aa477 has its CatchHandler @ 015aa4fc */
  local_24 = FUN_015f94b0(local_48);
  pcVar1 = (char *)&local_24;
  if (*param_4 != '\0') {
    pcVar1 = param_4 + 4;
  }
  FUN_015f8fbc(param_1 + 5,*(undefined4 *)pcVar1);
  if ((local_48[0] & 1) != 0) {
    free(local_38);
  }
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  return;
}


// ==== 015aa538  FUN_015aa538  size=104

void FUN_015aa538(long param_1,ulong param_2,undefined8 param_3,ulong param_4,undefined8 param_5,
                 undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  
  lVar1 = *(long *)(param_1 + 0x10);
  lVar3 = *(long *)(param_1 + 0x18) - lVar1;
  if ((lVar3 != -0x20) && ((lVar1 != 0 || (lVar3 == 0)))) {
    uVar2 = 0;
    if (param_2 != 0) {
      uVar2 = param_4 / param_2;
    }
    FUN_015aa5a0(lVar3 >> 5,lVar1,param_2,param_3,param_6,param_7,param_4,param_5,uVar2,1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 015aa5a0  FUN_015aa5a0  size=1072

void FUN_015aa5a0(long param_1,long param_2,long param_3,long param_4,size_t param_5,void *param_6,
                 undefined8 param_7,long param_8,long param_9,byte param_10)

{
  long lVar1;
  byte *pbVar2;
  ushort *puVar3;
  ushort *puVar4;
  ushort *puVar5;
  byte bVar6;
  byte bVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  ushort uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  ushort uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  ulong uVar18;
  byte *pbVar19;
  ushort *puVar20;
  uint uVar21;
  ulong uVar22;
  long lVar23;
  ulong uVar24;
  long lVar25;
  undefined8 *puVar26;
  ulong uVar27;
  ulong uVar28;
  void *pvVar29;
  uint3 uVar30;
  uint3 uVar31;
  long lVar32;
  long lVar33;
  long lVar34;
  byte *pbVar35;
  ushort *puVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  void *local_c0;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined1 auStack_68 [8];
  
  if (0 < (long)param_5) {
    memset(param_6,0xff,param_5);
  }
  if (param_3 != 0) {
    lVar32 = 0;
    uVar27 = param_9 - 1;
    lVar25 = param_9 * 2;
    uVar22 = uVar27;
    if (-1 < (long)(param_9 - 2U)) {
      uVar22 = param_9 - 2U;
    }
    lVar34 = param_8 + lVar25 + -2;
    uVar22 = (long)uVar22 >> 1;
    pvVar29 = param_6;
    lVar33 = param_8;
    local_c0 = param_6;
    do {
      lVar23 = param_4 + lVar32 * 0x28;
      local_70 = *(undefined8 *)(lVar23 + 0x20);
      pbVar2 = (byte *)((long)param_6 + lVar32 * param_9);
      uVar37 = local_70;
      uStack_78 = *(undefined8 *)(lVar23 + 0x18);
      uStack_80 = *(undefined8 *)(lVar23 + 0x10);
      puVar3 = (ushort *)(param_8 + lVar32 * param_9 * 2);
      local_70 = uVar37;
      if (param_1 != 0) {
        pbVar35 = pbVar2 + param_9 + -1;
        puVar36 = puVar3 + param_9 + -1;
        if (param_9 < 2) {
          lVar23 = 0;
          do {
            if ((byte)local_70 == 0) {
              uVar31 = 0xfe;
              if (*pbVar2 == 0xff) goto LAB_015aa920;
            }
            else {
              puVar26 = (undefined8 *)(param_2 + lVar23 * 0x20);
              uVar39 = puVar26[1];
              uVar38 = *puVar26;
              uVar41 = puVar26[3];
              uVar40 = puVar26[2];
              uVar21 = (uint)(byte)local_70;
              if ((byte)local_70 < 2) {
                uVar21 = 1;
              }
              uVar24 = (ulong)uVar21;
              puVar26 = &uStack_80;
              uVar30 = 0xfe;
              do {
                uVar12 = puVar26[-1];
                uVar11 = puVar26[-2];
                uVar17 = puVar26[1];
                uVar16 = *puVar26;
                puVar26 = puVar26 + 4;
                auVar14[1] = POPCOUNT((byte)((ulong)uVar16 >> 8) ^ (byte)((ulong)uVar40 >> 8));
                auVar14[0] = POPCOUNT((byte)uVar16 ^ (byte)uVar40);
                auVar14[2] = POPCOUNT((byte)((ulong)uVar16 >> 0x10) ^ (byte)((ulong)uVar40 >> 0x10))
                ;
                auVar14[3] = POPCOUNT((byte)((ulong)uVar16 >> 0x18) ^ (byte)((ulong)uVar40 >> 0x18))
                ;
                auVar14[4] = POPCOUNT((byte)((ulong)uVar16 >> 0x20) ^ (byte)((ulong)uVar40 >> 0x20))
                ;
                auVar14[5] = POPCOUNT((byte)((ulong)uVar16 >> 0x28) ^ (byte)((ulong)uVar40 >> 0x28))
                ;
                auVar14[6] = POPCOUNT((byte)((ulong)uVar16 >> 0x30) ^ (byte)((ulong)uVar40 >> 0x30))
                ;
                auVar14[7] = POPCOUNT((byte)((ulong)uVar16 >> 0x38) ^ (byte)((ulong)uVar40 >> 0x38))
                ;
                auVar14[8] = POPCOUNT((byte)uVar17 ^ (byte)uVar41);
                auVar14[9] = POPCOUNT((byte)((ulong)uVar17 >> 8) ^ (byte)((ulong)uVar41 >> 8));
                auVar14[10] = POPCOUNT((byte)((ulong)uVar17 >> 0x10) ^ (byte)((ulong)uVar41 >> 0x10)
                                      );
                auVar14[0xb] = POPCOUNT((byte)((ulong)uVar17 >> 0x18) ^
                                        (byte)((ulong)uVar41 >> 0x18));
                auVar14[0xc] = POPCOUNT((byte)((ulong)uVar17 >> 0x20) ^
                                        (byte)((ulong)uVar41 >> 0x20));
                auVar14[0xd] = POPCOUNT((byte)((ulong)uVar17 >> 0x28) ^
                                        (byte)((ulong)uVar41 >> 0x28));
                auVar14[0xe] = POPCOUNT((byte)((ulong)uVar17 >> 0x30) ^
                                        (byte)((ulong)uVar41 >> 0x30));
                auVar14[0xf] = POPCOUNT((byte)((ulong)uVar17 >> 0x38) ^
                                        (byte)((ulong)uVar41 >> 0x38));
                uVar15 = NEON_uaddlv(auVar14,1);
                auVar9[1] = POPCOUNT((byte)((ulong)uVar11 >> 8) ^ (byte)((ulong)uVar38 >> 8));
                auVar9[0] = POPCOUNT((byte)uVar11 ^ (byte)uVar38);
                auVar9[2] = POPCOUNT((byte)((ulong)uVar11 >> 0x10) ^ (byte)((ulong)uVar38 >> 0x10));
                auVar9[3] = POPCOUNT((byte)((ulong)uVar11 >> 0x18) ^ (byte)((ulong)uVar38 >> 0x18));
                auVar9[4] = POPCOUNT((byte)((ulong)uVar11 >> 0x20) ^ (byte)((ulong)uVar38 >> 0x20));
                auVar9[5] = POPCOUNT((byte)((ulong)uVar11 >> 0x28) ^ (byte)((ulong)uVar38 >> 0x28));
                auVar9[6] = POPCOUNT((byte)((ulong)uVar11 >> 0x30) ^ (byte)((ulong)uVar38 >> 0x30));
                auVar9[7] = POPCOUNT((byte)((ulong)uVar11 >> 0x38) ^ (byte)((ulong)uVar38 >> 0x38));
                auVar9[8] = POPCOUNT((byte)uVar12 ^ (byte)uVar39);
                auVar9[9] = POPCOUNT((byte)((ulong)uVar12 >> 8) ^ (byte)((ulong)uVar39 >> 8));
                auVar9[10] = POPCOUNT((byte)((ulong)uVar12 >> 0x10) ^ (byte)((ulong)uVar39 >> 0x10))
                ;
                auVar9[0xb] = POPCOUNT((byte)((ulong)uVar12 >> 0x18) ^ (byte)((ulong)uVar39 >> 0x18)
                                      );
                auVar9[0xc] = POPCOUNT((byte)((ulong)uVar12 >> 0x20) ^ (byte)((ulong)uVar39 >> 0x20)
                                      );
                auVar9[0xd] = POPCOUNT((byte)((ulong)uVar12 >> 0x28) ^ (byte)((ulong)uVar39 >> 0x28)
                                      );
                auVar9[0xe] = POPCOUNT((byte)((ulong)uVar12 >> 0x30) ^ (byte)((ulong)uVar39 >> 0x30)
                                      );
                auVar9[0xf] = POPCOUNT((byte)((ulong)uVar12 >> 0x38) ^ (byte)((ulong)uVar39 >> 0x38)
                                      );
                uVar10 = NEON_uaddlv(auVar9,1);
                uVar31 = (uint3)uVar15 + (uint3)uVar10;
                if (uVar30 <= (uint3)((uint3)uVar15 + (uint3)uVar10)) {
                  uVar31 = uVar30;
                }
                uVar24 = uVar24 - 1;
                uVar30 = uVar31;
              } while (uVar24 != 0);
              if (uVar31 < *pbVar2) {
LAB_015aa920:
                *pbVar35 = (byte)uVar31;
                *puVar36 = (ushort)lVar23;
              }
            }
            lVar23 = lVar23 + 1;
          } while (lVar23 != param_1);
        }
        else {
          lVar23 = 0;
          puVar4 = puVar3 + uVar22;
          do {
            if ((byte)local_70 == 0) {
              uVar31 = 0xfe;
              bVar6 = *pbVar2;
              if (bVar6 == 0xff) goto LAB_015aa788;
            }
            else {
              puVar26 = (undefined8 *)(param_2 + lVar23 * 0x20);
              uVar38 = puVar26[1];
              uVar37 = *puVar26;
              uVar40 = puVar26[3];
              uVar39 = puVar26[2];
              uVar21 = (uint)(byte)local_70;
              if ((byte)local_70 < 2) {
                uVar21 = 1;
              }
              uVar24 = (ulong)uVar21;
              puVar26 = &uStack_80;
              uVar30 = 0xfe;
              do {
                uVar11 = puVar26[-1];
                uVar41 = puVar26[-2];
                uVar16 = puVar26[1];
                uVar12 = *puVar26;
                puVar26 = puVar26 + 4;
                auVar13[1] = POPCOUNT((byte)((ulong)uVar12 >> 8) ^ (byte)((ulong)uVar39 >> 8));
                auVar13[0] = POPCOUNT((byte)uVar12 ^ (byte)uVar39);
                auVar13[2] = POPCOUNT((byte)((ulong)uVar12 >> 0x10) ^ (byte)((ulong)uVar39 >> 0x10))
                ;
                auVar13[3] = POPCOUNT((byte)((ulong)uVar12 >> 0x18) ^ (byte)((ulong)uVar39 >> 0x18))
                ;
                auVar13[4] = POPCOUNT((byte)((ulong)uVar12 >> 0x20) ^ (byte)((ulong)uVar39 >> 0x20))
                ;
                auVar13[5] = POPCOUNT((byte)((ulong)uVar12 >> 0x28) ^ (byte)((ulong)uVar39 >> 0x28))
                ;
                auVar13[6] = POPCOUNT((byte)((ulong)uVar12 >> 0x30) ^ (byte)((ulong)uVar39 >> 0x30))
                ;
                auVar13[7] = POPCOUNT((byte)((ulong)uVar12 >> 0x38) ^ (byte)((ulong)uVar39 >> 0x38))
                ;
                auVar13[8] = POPCOUNT((byte)uVar16 ^ (byte)uVar40);
                auVar13[9] = POPCOUNT((byte)((ulong)uVar16 >> 8) ^ (byte)((ulong)uVar40 >> 8));
                auVar13[10] = POPCOUNT((byte)((ulong)uVar16 >> 0x10) ^ (byte)((ulong)uVar40 >> 0x10)
                                      );
                auVar13[0xb] = POPCOUNT((byte)((ulong)uVar16 >> 0x18) ^
                                        (byte)((ulong)uVar40 >> 0x18));
                auVar13[0xc] = POPCOUNT((byte)((ulong)uVar16 >> 0x20) ^
                                        (byte)((ulong)uVar40 >> 0x20));
                auVar13[0xd] = POPCOUNT((byte)((ulong)uVar16 >> 0x28) ^
                                        (byte)((ulong)uVar40 >> 0x28));
                auVar13[0xe] = POPCOUNT((byte)((ulong)uVar16 >> 0x30) ^
                                        (byte)((ulong)uVar40 >> 0x30));
                auVar13[0xf] = POPCOUNT((byte)((ulong)uVar16 >> 0x38) ^
                                        (byte)((ulong)uVar40 >> 0x38));
                uVar15 = NEON_uaddlv(auVar13,1);
                auVar8[1] = POPCOUNT((byte)((ulong)uVar41 >> 8) ^ (byte)((ulong)uVar37 >> 8));
                auVar8[0] = POPCOUNT((byte)uVar41 ^ (byte)uVar37);
                auVar8[2] = POPCOUNT((byte)((ulong)uVar41 >> 0x10) ^ (byte)((ulong)uVar37 >> 0x10));
                auVar8[3] = POPCOUNT((byte)((ulong)uVar41 >> 0x18) ^ (byte)((ulong)uVar37 >> 0x18));
                auVar8[4] = POPCOUNT((byte)((ulong)uVar41 >> 0x20) ^ (byte)((ulong)uVar37 >> 0x20));
                auVar8[5] = POPCOUNT((byte)((ulong)uVar41 >> 0x28) ^ (byte)((ulong)uVar37 >> 0x28));
                auVar8[6] = POPCOUNT((byte)((ulong)uVar41 >> 0x30) ^ (byte)((ulong)uVar37 >> 0x30));
                auVar8[7] = POPCOUNT((byte)((ulong)uVar41 >> 0x38) ^ (byte)((ulong)uVar37 >> 0x38));
                auVar8[8] = POPCOUNT((byte)uVar11 ^ (byte)uVar38);
                auVar8[9] = POPCOUNT((byte)((ulong)uVar11 >> 8) ^ (byte)((ulong)uVar38 >> 8));
                auVar8[10] = POPCOUNT((byte)((ulong)uVar11 >> 0x10) ^ (byte)((ulong)uVar38 >> 0x10))
                ;
                auVar8[0xb] = POPCOUNT((byte)((ulong)uVar11 >> 0x18) ^ (byte)((ulong)uVar38 >> 0x18)
                                      );
                auVar8[0xc] = POPCOUNT((byte)((ulong)uVar11 >> 0x20) ^ (byte)((ulong)uVar38 >> 0x20)
                                      );
                auVar8[0xd] = POPCOUNT((byte)((ulong)uVar11 >> 0x28) ^ (byte)((ulong)uVar38 >> 0x28)
                                      );
                auVar8[0xe] = POPCOUNT((byte)((ulong)uVar11 >> 0x30) ^ (byte)((ulong)uVar38 >> 0x30)
                                      );
                auVar8[0xf] = POPCOUNT((byte)((ulong)uVar11 >> 0x38) ^ (byte)((ulong)uVar38 >> 0x38)
                                      );
                uVar10 = NEON_uaddlv(auVar8,1);
                uVar31 = (uint3)uVar15 + (uint3)uVar10;
                if (uVar30 <= (uint3)((uint3)uVar15 + (uint3)uVar10)) {
                  uVar31 = uVar30;
                }
                uVar24 = uVar24 - 1;
                uVar30 = uVar31;
              } while (uVar24 != 0);
              bVar6 = *pbVar2;
              if (uVar31 < bVar6) {
LAB_015aa788:
                *pbVar2 = *pbVar35;
                *pbVar35 = bVar6;
                uVar10 = *puVar3;
                *puVar3 = *puVar36;
                *puVar36 = uVar10;
                FUN_015aaad8(pbVar2,puVar3,pbVar35,puVar36,auStack_68,uVar27,pbVar2,puVar3);
                *pbVar35 = (byte)uVar31;
                uVar10 = (ushort)lVar23;
                *puVar36 = uVar10;
                bVar6 = pbVar2[uVar22];
                bVar7 = *pbVar35;
                if ((bVar6 < bVar7) || ((bVar6 <= bVar7 && (*puVar4 < uVar10)))) {
                  *pbVar35 = bVar6;
                  puVar3[param_9 + -1] = *puVar4;
                  uVar24 = uVar22;
                  pbVar19 = pbVar2 + uVar22;
                  puVar20 = puVar4;
                  uVar28 = uVar27;
                  while (uVar18 = uVar24, 2 < uVar28) {
                    uVar28 = uVar18;
                    if (-1 < (long)(uVar18 - 1)) {
                      uVar28 = uVar18 - 1;
                    }
                    bVar6 = pbVar2[(long)uVar28 >> 1];
                    puVar5 = (ushort *)((long)puVar3 + (uVar28 & 0xfffffffffffffffe));
                    if ((bVar7 <= bVar6) && ((bVar7 < bVar6 || (uVar10 <= *puVar5)))) break;
                    *pbVar19 = bVar6;
                    puVar3[uVar18] = *puVar5;
                    uVar24 = (long)uVar28 >> 1;
                    pbVar19 = pbVar2 + ((long)uVar28 >> 1);
                    puVar20 = puVar5;
                    uVar28 = uVar18;
                  }
                  *pbVar19 = bVar7;
                  *puVar20 = uVar10;
                }
              }
            }
            lVar23 = lVar23 + 1;
          } while (lVar23 != param_1);
        }
      }
      if (((param_10 & 1) != 0) && (lVar23 = lVar34, uVar24 = uVar27, 1 < param_9)) {
        do {
          bVar6 = *pbVar2;
          *pbVar2 = *(byte *)((long)pvVar29 + uVar24);
          *(byte *)((long)pvVar29 + uVar24) = bVar6;
          uVar10 = *puVar3;
          *puVar3 = *(ushort *)(lVar33 + uVar24 * 2);
          *(ushort *)(lVar33 + uVar24 * 2) = uVar10;
          FUN_015aaad8(pbVar2,puVar3,(long)local_c0 + uVar24,lVar23,auStack_68,uVar24,pbVar2,puVar3)
          ;
          lVar1 = uVar24 + 1;
          lVar23 = lVar23 + -2;
          uVar24 = uVar24 - 1;
        } while (2 < lVar1);
      }
      local_c0 = (void *)((long)local_c0 + param_9);
      lVar32 = lVar32 + 1;
      pvVar29 = (void *)((long)pvVar29 + param_9);
      lVar34 = lVar34 + lVar25;
      lVar33 = lVar33 + lVar25;
    } while (lVar32 != param_3);
  }
  return;
}


// ==== 015aa9d0  FUN_015aa9d0  size=264

void FUN_015aa9d0(undefined2 *param_1,long param_2,long param_3)

{
  uint3 uVar1;
  uint uVar2;
  long lVar3;
  byte bVar4;
  undefined1 auVar5 [16];
  ushort uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  ushort uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  ulong uVar13;
  char cVar14;
  ulong uVar15;
  ulong uVar16;
  uint3 uVar17;
  uint3 uVar18;
  undefined8 *puVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  
  *param_1 = 0xffff;
  lVar3 = *(long *)(param_2 + 0x10);
  uVar15 = *(long *)(param_2 + 0x18) - lVar3;
  if (uVar15 != 0) {
    bVar4 = *(byte *)(param_3 + 0x20);
    uVar16 = lVar3 - *(long *)(param_2 + 0x18);
    uVar2 = (uint)bVar4;
    if (bVar4 < 2) {
      uVar2 = 1;
    }
    uVar13 = uVar15;
    if ((long)uVar15 < 0) {
      uVar13 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar13) {
      uVar13 = 1;
    }
    if ((long)uVar16 <= (long)uVar15) {
      uVar16 = uVar15;
    }
    uVar13 = uVar13 * (uVar16 >> 5);
    if (uVar13 < 2) {
      uVar13 = 1;
    }
    if (bVar4 == 0) {
      uVar15 = 0;
      cVar14 = -1;
      do {
        if (cVar14 == -1) {
          cVar14 = -2;
          *param_1 = (short)uVar15;
        }
        uVar15 = uVar15 + 1;
      } while (uVar13 != uVar15);
    }
    else {
      uVar15 = 0;
      uVar17 = 0xff;
      do {
        puVar19 = (undefined8 *)(lVar3 + uVar15 * 0x20);
        uVar21 = puVar19[1];
        uVar20 = *puVar19;
        uVar23 = puVar19[3];
        uVar22 = puVar19[2];
        puVar19 = (undefined8 *)(param_3 + 0x10);
        uVar16 = (ulong)uVar2;
        uVar18 = 0xfe;
        do {
          uVar8 = puVar19[-1];
          uVar7 = puVar19[-2];
          uVar12 = puVar19[1];
          uVar11 = *puVar19;
          puVar19 = puVar19 + 4;
          auVar9[1] = POPCOUNT((byte)((ulong)uVar11 >> 8) ^ (byte)((ulong)uVar22 >> 8));
          auVar9[0] = POPCOUNT((byte)uVar11 ^ (byte)uVar22);
          auVar9[2] = POPCOUNT((byte)((ulong)uVar11 >> 0x10) ^ (byte)((ulong)uVar22 >> 0x10));
          auVar9[3] = POPCOUNT((byte)((ulong)uVar11 >> 0x18) ^ (byte)((ulong)uVar22 >> 0x18));
          auVar9[4] = POPCOUNT((byte)((ulong)uVar11 >> 0x20) ^ (byte)((ulong)uVar22 >> 0x20));
          auVar9[5] = POPCOUNT((byte)((ulong)uVar11 >> 0x28) ^ (byte)((ulong)uVar22 >> 0x28));
          auVar9[6] = POPCOUNT((byte)((ulong)uVar11 >> 0x30) ^ (byte)((ulong)uVar22 >> 0x30));
          auVar9[7] = POPCOUNT((byte)((ulong)uVar11 >> 0x38) ^ (byte)((ulong)uVar22 >> 0x38));
          auVar9[8] = POPCOUNT((byte)uVar12 ^ (byte)uVar23);
          auVar9[9] = POPCOUNT((byte)((ulong)uVar12 >> 8) ^ (byte)((ulong)uVar23 >> 8));
          auVar9[10] = POPCOUNT((byte)((ulong)uVar12 >> 0x10) ^ (byte)((ulong)uVar23 >> 0x10));
          auVar9[0xb] = POPCOUNT((byte)((ulong)uVar12 >> 0x18) ^ (byte)((ulong)uVar23 >> 0x18));
          auVar9[0xc] = POPCOUNT((byte)((ulong)uVar12 >> 0x20) ^ (byte)((ulong)uVar23 >> 0x20));
          auVar9[0xd] = POPCOUNT((byte)((ulong)uVar12 >> 0x28) ^ (byte)((ulong)uVar23 >> 0x28));
          auVar9[0xe] = POPCOUNT((byte)((ulong)uVar12 >> 0x30) ^ (byte)((ulong)uVar23 >> 0x30));
          auVar9[0xf] = POPCOUNT((byte)((ulong)uVar12 >> 0x38) ^ (byte)((ulong)uVar23 >> 0x38));
          uVar10 = NEON_uaddlv(auVar9,1);
          auVar5[1] = POPCOUNT((byte)((ulong)uVar7 >> 8) ^ (byte)((ulong)uVar20 >> 8));
          auVar5[0] = POPCOUNT((byte)uVar7 ^ (byte)uVar20);
          auVar5[2] = POPCOUNT((byte)((ulong)uVar7 >> 0x10) ^ (byte)((ulong)uVar20 >> 0x10));
          auVar5[3] = POPCOUNT((byte)((ulong)uVar7 >> 0x18) ^ (byte)((ulong)uVar20 >> 0x18));
          auVar5[4] = POPCOUNT((byte)((ulong)uVar7 >> 0x20) ^ (byte)((ulong)uVar20 >> 0x20));
          auVar5[5] = POPCOUNT((byte)((ulong)uVar7 >> 0x28) ^ (byte)((ulong)uVar20 >> 0x28));
          auVar5[6] = POPCOUNT((byte)((ulong)uVar7 >> 0x30) ^ (byte)((ulong)uVar20 >> 0x30));
          auVar5[7] = POPCOUNT((byte)((ulong)uVar7 >> 0x38) ^ (byte)((ulong)uVar20 >> 0x38));
          auVar5[8] = POPCOUNT((byte)uVar8 ^ (byte)uVar21);
          auVar5[9] = POPCOUNT((byte)((ulong)uVar8 >> 8) ^ (byte)((ulong)uVar21 >> 8));
          auVar5[10] = POPCOUNT((byte)((ulong)uVar8 >> 0x10) ^ (byte)((ulong)uVar21 >> 0x10));
          auVar5[0xb] = POPCOUNT((byte)((ulong)uVar8 >> 0x18) ^ (byte)((ulong)uVar21 >> 0x18));
          auVar5[0xc] = POPCOUNT((byte)((ulong)uVar8 >> 0x20) ^ (byte)((ulong)uVar21 >> 0x20));
          auVar5[0xd] = POPCOUNT((byte)((ulong)uVar8 >> 0x28) ^ (byte)((ulong)uVar21 >> 0x28));
          auVar5[0xe] = POPCOUNT((byte)((ulong)uVar8 >> 0x30) ^ (byte)((ulong)uVar21 >> 0x30));
          auVar5[0xf] = POPCOUNT((byte)((ulong)uVar8 >> 0x38) ^ (byte)((ulong)uVar21 >> 0x38));
          uVar6 = NEON_uaddlv(auVar5,1);
          uVar1 = (uint3)uVar10 + (uint3)uVar6;
          if (uVar18 <= (uint3)((uint3)uVar10 + (uint3)uVar6)) {
            uVar1 = uVar18;
          }
          uVar16 = uVar16 - 1;
          uVar18 = uVar1;
        } while (uVar16 != 0);
        if (uVar1 < (uVar17 & 0xff)) {
          *param_1 = (short)uVar15;
          uVar17 = uVar1;
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 != uVar13);
    }
  }
  return;
}


// ==== 015aaad8  FUN_015aaad8  size=336

void FUN_015aaad8(long param_1,long param_2)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  byte bVar4;
  ushort uVar5;
  long in_x5;
  byte *in_x6;
  ushort *in_x7;
  ulong uVar6;
  long lVar7;
  ushort *puVar8;
  ushort *puVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte bVar12;
  
  if (1 < in_x5) {
    lVar3 = in_x5 + -1;
    if (-1 < in_x5 + -2) {
      lVar3 = in_x5 + -2;
    }
    lVar7 = (long)in_x6 - param_1;
    if (lVar7 <= lVar3 >> 1) {
      uVar6 = lVar7 * 2 | 1;
      uVar1 = lVar7 * 2 + 2;
      pbVar11 = (byte *)(param_1 + uVar6);
      puVar9 = (ushort *)(param_2 + uVar6 * 2);
      if ((long)uVar1 < in_x5) {
        bVar12 = pbVar11[1];
        if ((*pbVar11 < bVar12) || ((*pbVar11 <= bVar12 && (*puVar9 < puVar9[1])))) {
          puVar9 = puVar9 + 1;
          uVar6 = uVar1;
          pbVar11 = pbVar11 + 1;
        }
      }
      bVar12 = *pbVar11;
      bVar4 = *in_x6;
      if (bVar4 <= bVar12) {
        uVar5 = *in_x7;
        if ((bVar4 < bVar12) || (uVar5 <= *puVar9)) {
          while( true ) {
            pbVar10 = pbVar11;
            puVar8 = puVar9;
            *in_x6 = bVar12;
            *in_x7 = *puVar8;
            if (lVar3 >> 1 < (long)uVar6) break;
            uVar2 = uVar6 << 1 | 1;
            uVar1 = uVar6 * 2 + 2;
            pbVar11 = (byte *)(param_1 + uVar2);
            puVar9 = (ushort *)(param_2 + uVar2 * 2);
            uVar6 = uVar2;
            if ((long)uVar1 < in_x5) {
              bVar12 = pbVar11[1];
              if ((*pbVar11 < bVar12) || ((*pbVar11 <= bVar12 && (*puVar9 < puVar9[1])))) {
                puVar9 = puVar9 + 1;
                uVar6 = uVar1;
                pbVar11 = pbVar11 + 1;
              }
            }
            bVar12 = *pbVar11;
            if ((bVar12 < bVar4) ||
               ((in_x6 = pbVar10, in_x7 = puVar8, bVar12 <= bVar4 && (*puVar9 < uVar5)))) break;
          }
          *pbVar10 = bVar4;
          *puVar8 = uVar5;
          return;
        }
      }
    }
  }
  return;
}


// ==== 015b158c  FUN_015b158c  size=4520

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_015b158c(long param_1,byte *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined5 uVar7;
  undefined5 uVar8;
  undefined3 uVar9;
  undefined3 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  char cVar15;
  char cVar16;
  undefined3 uVar17;
  char cVar18;
  char cVar19;
  char cVar20;
  char cVar21;
  char cVar22;
  undefined8 *puVar23;
  ulong uVar24;
  byte *pbVar25;
  void *pvVar26;
  int *piVar27;
  long lVar28;
  void *pvVar29;
  ulong uVar30;
  long lVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  double dVar34;
  undefined8 uVar35;
  float fVar36;
  ulong local_520;
  undefined8 uStack_518;
  char *local_510;
  byte local_500;
  char local_4ff [8];
  undefined4 local_4f7;
  undefined1 local_4f3;
  void *local_4f0;
  void *local_4e8;
  void *local_4e0;
  undefined8 local_4d8;
  ulong local_4d0;
  undefined8 uStack_4c8;
  char *local_4c0;
  void *local_4b8;
  void *local_4b0;
  undefined8 local_4a8;
  ulong local_4a0;
  undefined8 uStack_498;
  char *local_490;
  void *local_488;
  void *local_480;
  undefined8 local_478;
  ulong local_470;
  undefined8 uStack_468;
  char *local_460;
  void *local_458;
  void *local_450;
  undefined8 local_448;
  ulong local_440;
  undefined8 uStack_438;
  char *local_430;
  void *local_428;
  void *local_420;
  undefined8 local_418;
  ulong local_410;
  undefined8 uStack_408;
  char *local_400;
  void *local_3f8;
  void *local_3f0;
  undefined8 local_3e8;
  ulong local_3e0;
  undefined8 uStack_3d8;
  char *local_3d0;
  void *local_3c8;
  void *local_3c0;
  undefined8 local_3b8;
  ulong local_3b0;
  undefined8 uStack_3a8;
  char *local_3a0;
  void *local_398;
  void *local_390;
  undefined8 local_388;
  ulong local_380;
  undefined8 uStack_378;
  char *local_370;
  void *local_368;
  void *local_360;
  undefined8 local_358;
  byte local_350;
  char local_34f [8];
  char acStack_347 [6];
  char cStack_341;
  char cStack_340;
  char acStack_33f [6];
  undefined1 uStack_339;
  void *local_338;
  void *local_330;
  undefined8 local_328;
  ulong local_320;
  undefined8 uStack_318;
  char *local_310;
  void *local_308;
  void *local_300;
  undefined8 local_2f8;
  byte local_2f0;
  char local_2ef [8];
  undefined7 uStack_2e7;
  char cStack_2e0;
  undefined4 uStack_2df;
  undefined1 uStack_2db;
  undefined2 uStack_2da;
  void *local_2d8;
  void *local_2d0;
  undefined8 local_2c8;
  ulong local_2c0;
  undefined8 uStack_2b8;
  char *local_2b0;
  void *local_2a0;
  void *local_298;
  undefined8 local_290;
  byte local_288;
  char local_287 [8];
  char acStack_27f [5];
  undefined2 uStack_27a;
  char cStack_278;
  char acStack_277 [5];
  undefined1 uStack_272;
  undefined1 uStack_271;
  ulong local_270;
  undefined8 uStack_268;
  void *local_260;
  ulong local_258;
  undefined8 uStack_250;
  void *local_248;
  ulong local_240;
  undefined8 uStack_238;
  void *local_230;
  ulong local_228;
  undefined8 uStack_220;
  void *local_218;
  ulong local_210;
  undefined8 uStack_208;
  void *local_200;
  ulong local_1f8;
  undefined8 uStack_1f0;
  void *local_1e8;
  ulong local_1e0;
  undefined8 uStack_1d8;
  void *local_1d0;
  ulong local_1c0;
  undefined8 uStack_1b8;
  void *local_1b0;
  ulong local_1a8;
  undefined8 uStack_1a0;
  void *local_198;
  float local_190;
  undefined2 uStack_18c;
  undefined2 uStack_18a;
  undefined4 uStack_188;
  char cStack_184;
  char cStack_183;
  char cStack_182;
  char cStack_181;
  char cStack_180;
  undefined5 uStack_17f;
  undefined1 uStack_17a;
  undefined1 uStack_179;
  ulong local_170;
  undefined8 uStack_168;
  char *local_160;
  ulong local_150;
  undefined8 uStack_148;
  char *local_140;
  ulong local_130;
  undefined8 uStack_128;
  char *local_120;
  ulong local_110;
  undefined8 uStack_108;
  char *local_100;
  ulong local_f0;
  undefined8 uStack_e8;
  char *local_e0;
  byte local_d8;
  char local_d7 [8];
  undefined7 uStack_cf;
  undefined4 uStack_c8;
  uint uStack_c4;
  byte local_c0;
  char local_bf [8];
  undefined7 uStack_b7;
  char cStack_b0;
  undefined2 uStack_af;
  undefined1 uStack_ad;
  undefined4 uStack_ac;
  byte local_a8 [16];
  void *local_98;
  byte local_90;
  char local_8f [6];
  char acStack_89 [2];
  char acStack_87 [6];
  undefined1 local_81;
  void *local_80;
  undefined4 local_74;
  
  uVar30 = (ulong)(*param_2 >> 1);
  if ((*param_2 & 1) != 0) {
    uVar30 = *(ulong *)(param_2 + 8);
  }
  if (uVar30 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"!(data.algorithmType.empty())",&DAT_0040e0d9,0);
  }
  local_90 = 0x1c;
  local_8f = (char  [6])s_algorithm_type_003a082b._0_6_;
  acStack_89 = (char  [2])s_algorithm_type_003a082b._6_2_;
  acStack_87 = (char  [6])s_algorithm_type_003a082b._8_6_;
  local_81 = 0;
                    /* try { // try from 015b15f4 to 015b15fb has its CatchHandler @ 015b2a34 */
  FUN_01911874(local_a8);
                    /* try { // try from 015b1600 to 015b1613 has its CatchHandler @ 015b2a1c */
  FUN_00b51c48(param_1 + 0x30,&local_90,&local_90,local_a8);
  if ((local_a8[0] & 1) != 0) {
    free(local_98);
  }
  if ((local_90 & 1) != 0) {
    free(local_80);
  }
  local_c0 = 0x24;
  uStack_af = 0x7373;
  uStack_b7 = (undefined7)s_estimation_success_00379449._8_8_;
  cStack_b0 = SUB81(s_estimation_success_00379449._8_8_,7);
  local_bf[0] = s_estimation_success_00379449[0];
  local_bf[1] = s_estimation_success_00379449[1];
  local_bf[2] = s_estimation_success_00379449[2];
  local_bf[3] = s_estimation_success_00379449[3];
  local_bf[4] = s_estimation_success_00379449[4];
  local_bf[5] = s_estimation_success_00379449[5];
  local_bf[6] = s_estimation_success_00379449[6];
  local_bf[7] = s_estimation_success_00379449[7];
  uStack_ad = 0;
  lVar1 = param_1 + 0x58;
  local_190 = (float)(uint)param_2[0x18];
                    /* try { // try from 015b1664 to 015b1677 has its CatchHandler @ 015b2a08 */
  FUN_00b518a0(lVar1,&local_c0,&local_c0,&local_190);
  if ((local_c0 & 1) != 0) {
    free((void *)CONCAT44(uStack_ac,CONCAT13(uStack_ad,CONCAT21(uStack_af,cStack_b0))));
  }
  local_d8 = 0x26;
  uStack_cf = (undefined7)s_estimation_duration_003900a5._8_8_;
  uStack_c8 = CONCAT31(0x6e6f69,SUB81(s_estimation_duration_003900a5._8_8_,7));
  local_d7[0] = s_estimation_duration_003900a5[0];
  local_d7[1] = s_estimation_duration_003900a5[1];
  local_d7[2] = s_estimation_duration_003900a5[2];
  local_d7[3] = s_estimation_duration_003900a5[3];
  local_d7[4] = s_estimation_duration_003900a5[4];
  local_d7[5] = s_estimation_duration_003900a5[5];
  local_d7[6] = s_estimation_duration_003900a5[6];
  local_d7[7] = s_estimation_duration_003900a5[7];
  uStack_c4 = uStack_c4 & 0xffffff00;
  uVar32 = *(undefined8 *)(param_2 + 0x288);
  lVar2 = param_1 + 0x80;
  local_190 = (float)uVar32;
  uStack_18c = (undefined2)((ulong)uVar32 >> 0x20);
  uStack_18a = (undefined2)((ulong)uVar32 >> 0x30);
                    /* try { // try from 015b16bc to 015b16cf has its CatchHandler @ 015b29f4 */
  FUN_00b5202c(lVar2,&local_d8,&local_d8,&local_190);
  if ((local_d8 & 1) != 0) {
    free((void *)CONCAT44(uStack_c4,uStack_c8));
  }
  local_e0 = (char *)FUN_0068b3fc(0x20);
  uVar35 = s_estimation_memory_usage_mb_003ac983._0_8_;
  uVar33 = CONCAT26(s_estimation_memory_usage_mb_003ac983._16_2_,
                    s_estimation_memory_usage_mb_003ac983._10_6_);
  uVar32 = CONCAT62(s_estimation_memory_usage_mb_003ac983._10_6_,
                    s_estimation_memory_usage_mb_003ac983._8_2_);
  uStack_e8 = _UNK_004125f8;
  local_f0 = _DAT_004125f0;
  *(undefined8 *)(local_e0 + 0x12) = s_estimation_memory_usage_mb_003ac983._18_8_;
  *(undefined8 *)(local_e0 + 10) = uVar33;
  *(undefined8 *)(local_e0 + 8) = uVar32;
  *(undefined8 *)local_e0 = uVar35;
  local_e0[0x1a] = '\0';
  local_190 = (float)*(undefined8 *)(param_2 + 0x290);
                    /* try { // try from 015b171c to 015b172f has its CatchHandler @ 015b29e0 */
  FUN_00b518a0(lVar1,&local_f0,&local_f0,&local_190);
  if ((local_f0 & 1) != 0) {
    free(local_e0);
  }
  fVar36 = *(float *)(param_2 + 0x220);
  if (!NAN(fVar36)) {
    local_100 = (char *)FUN_0068b3fc(0x20);
    uStack_108 = _UNK_004152a8;
    local_110 = _DAT_004152a0;
    uVar4 = s_cross_validation_updated_cost_00373c59._21_8_;
    uVar35 = s_cross_validation_updated_cost_00373c59._0_8_;
    uVar33 = CONCAT53(s_cross_validation_updated_cost_00373c59._16_5_,
                      s_cross_validation_updated_cost_00373c59._13_3_);
    uVar32 = CONCAT35(s_cross_validation_updated_cost_00373c59._13_3_,
                      s_cross_validation_updated_cost_00373c59._8_5_);
    local_100[0x1d] = '\0';
    *(undefined8 *)(local_100 + 0x15) = uVar4;
    *(undefined8 *)(local_100 + 0xd) = uVar33;
    *(undefined8 *)(local_100 + 8) = uVar32;
    *(undefined8 *)local_100 = uVar35;
                    /* try { // try from 015b1784 to 015b1797 has its CatchHandler @ 015b29cc */
    local_190 = fVar36;
    FUN_015b2eac(lVar2,&local_110,&local_110,&local_190);
    if ((local_110 & 1) != 0) {
      free(local_100);
    }
  }
  fVar36 = *(float *)(param_2 + 0x224);
  if (!NAN(fVar36)) {
    local_120 = (char *)FUN_0068b3fc(0x20);
    uStack_128 = _UNK_004152a8;
    local_130 = _DAT_004152a0;
    uVar4 = s_cross_validation_current_cost_00373c3b._21_8_;
    uVar35 = s_cross_validation_current_cost_00373c3b._0_8_;
    uVar33 = CONCAT53(s_cross_validation_current_cost_00373c3b._16_5_,
                      s_cross_validation_current_cost_00373c3b._13_3_);
    uVar32 = CONCAT35(s_cross_validation_current_cost_00373c3b._13_3_,
                      s_cross_validation_current_cost_00373c3b._8_5_);
    local_120[0x1d] = '\0';
    *(undefined8 *)(local_120 + 0x15) = uVar4;
    *(undefined8 *)(local_120 + 0xd) = uVar33;
    *(undefined8 *)(local_120 + 8) = uVar32;
    *(undefined8 *)local_120 = uVar35;
                    /* try { // try from 015b17e8 to 015b17fb has its CatchHandler @ 015b29b8 */
    local_190 = fVar36;
    FUN_015b2eac(lVar2,&local_130,&local_130,&local_190);
    if ((local_130 & 1) != 0) {
      free(local_120);
    }
  }
  fVar36 = *(float *)(param_2 + 0x228);
  if (!NAN(fVar36)) {
    local_140 = (char *)FUN_0068b3fc(0x20);
    uStack_148 = _UNK_004152a8;
    local_150 = _DAT_004152a0;
    uVar4 = s_cross_validation_factory_cost_00373c1d._21_8_;
    uVar35 = s_cross_validation_factory_cost_00373c1d._0_8_;
    uVar33 = CONCAT53(s_cross_validation_factory_cost_00373c1d._16_5_,
                      s_cross_validation_factory_cost_00373c1d._13_3_);
    uVar32 = CONCAT35(s_cross_validation_factory_cost_00373c1d._13_3_,
                      s_cross_validation_factory_cost_00373c1d._8_5_);
    local_140[0x1d] = '\0';
    *(undefined8 *)(local_140 + 0x15) = uVar4;
    *(undefined8 *)(local_140 + 0xd) = uVar33;
    *(undefined8 *)(local_140 + 8) = uVar32;
    *(undefined8 *)local_140 = uVar35;
                    /* try { // try from 015b184c to 015b185f has its CatchHandler @ 015b29a4 */
    local_190 = fVar36;
    FUN_015b2eac(lVar2,&local_150,&local_150,&local_190);
    if ((local_150 & 1) != 0) {
      free(local_140);
    }
  }
  local_160 = (char *)FUN_0068b3fc(0x20);
  uVar35 = s_max_change_exceeds_limits_00378ce2._0_8_;
  uVar33 = CONCAT17(s_max_change_exceeds_limits_00378ce2[0x10],
                    s_max_change_exceeds_limits_00378ce2._9_7_);
  uVar32 = CONCAT71(s_max_change_exceeds_limits_00378ce2._9_7_,
                    s_max_change_exceeds_limits_00378ce2[8]);
  uStack_168 = _UNK_0040ef28;
  local_170 = _DAT_0040ef20;
  *(undefined8 *)(local_160 + 0x11) = s_max_change_exceeds_limits_00378ce2._17_8_;
  *(undefined8 *)(local_160 + 9) = uVar33;
  *(undefined8 *)(local_160 + 8) = uVar32;
  *(undefined8 *)local_160 = uVar35;
  local_160[0x19] = '\0';
  local_190 = (float)CONCAT31(local_190._1_3_,param_2[0x22c]);
                    /* try { // try from 015b18ac to 015b18bf has its CatchHandler @ 015b2990 */
  FUN_015b3258(lVar1,&local_170,&local_170,&local_190);
  if ((local_170 & 1) != 0) {
    free(local_160);
  }
  lVar31 = *(long *)(param_2 + 0x230);
  if (*(long *)(param_2 + 0x238) != lVar31) {
    lVar28 = 0;
    uVar30 = 0;
    do {
      FUN_019131c0(&local_1a8,uVar30 & 0xffffffff);
                    /* try { // try from 015b1954 to 015b1963 has its CatchHandler @ 015b2b20 */
      puVar23 = (undefined8 *)FUN_019120fc(&local_1a8,0,"optimizer_");
      uVar32 = puVar23[2];
      uVar35 = puVar23[1];
      uVar33 = *puVar23;
      cStack_180 = (char)uVar32;
      uStack_17f = (undefined5)((ulong)uVar32 >> 8);
      uStack_17a = (undefined1)((ulong)uVar32 >> 0x30);
      uStack_179 = (undefined1)((ulong)uVar32 >> 0x38);
      uStack_188 = (undefined4)uVar35;
      cStack_184 = (char)((ulong)uVar35 >> 0x20);
      cStack_183 = (char)((ulong)uVar35 >> 0x28);
      cStack_182 = (char)((ulong)uVar35 >> 0x30);
      cStack_181 = (char)((ulong)uVar35 >> 0x38);
      local_190 = (float)uVar33;
      uStack_18c = (undefined2)((ulong)uVar33 >> 0x20);
      uStack_18a = (undefined2)((ulong)uVar33 >> 0x30);
      puVar23[1] = 0;
      puVar23[2] = 0;
      *puVar23 = 0;
      if ((local_1a8 & 1) != 0) {
        free(local_198);
      }
                    /* try { // try from 015b198c to 015b199b has its CatchHandler @ 015b2b04 */
      FUN_00703268(&local_1a8,&local_190,"_stop_criterion");
      local_1b0 = local_198;
      uStack_1b8 = uStack_1a0;
      local_1c0 = local_1a8;
      local_198 = (void *)0x0;
      local_1a8 = 0;
      uStack_1a0 = 0;
      lVar3 = lVar31 + lVar28;
      uStack_1d8 = *(undefined8 *)(lVar3 + 0x30);
      local_1e0 = *(ulong *)(lVar3 + 0x28);
      local_1d0 = *(void **)(lVar3 + 0x38);
      *(undefined8 *)(lVar3 + 0x30) = 0;
      *(undefined8 *)(lVar3 + 0x38) = 0;
      *(undefined8 *)(lVar3 + 0x28) = 0;
                    /* try { // try from 015b19d4 to 015b19e7 has its CatchHandler @ 015b2acc */
      FUN_00b51c48(param_1 + 0x30,&local_1c0,&local_1c0,&local_1e0);
      if ((local_1e0 & 1) != 0) {
        free(local_1d0);
      }
      if ((local_1c0 & 1) != 0) {
        free(local_1b0);
      }
                    /* try { // try from 015b1a08 to 015b1a17 has its CatchHandler @ 015b2ac4 */
      FUN_00703268(&local_1f8,&local_190,"_duration");
      local_200 = local_1e8;
      uStack_208 = uStack_1f0;
      local_210 = local_1f8;
      local_1e8 = (void *)0x0;
      local_1f8 = 0;
      uStack_1f0 = 0;
      local_228 = *(ulong *)(lVar31 + lVar28 + 8);
                    /* try { // try from 015b1a40 to 015b1a53 has its CatchHandler @ 015b2aa0 */
      FUN_00b5202c(lVar2,&local_210,&local_210,&local_228);
      if ((local_210 & 1) != 0) {
        free(local_200);
      }
      if (*(char *)(lVar31 + lVar28 + 0x40) != '\0') {
                    /* try { // try from 015b1a70 to 015b1a83 has its CatchHandler @ 015b2a98 */
        FUN_00703268(&local_228,&local_190,"_final_lambda");
        local_230 = local_218;
        uStack_238 = uStack_220;
        local_240 = local_228;
        local_218 = (void *)0x0;
        local_228 = 0;
        uStack_220 = 0;
        local_258 = *(ulong *)(lVar31 + lVar28 + 0x20);
                    /* try { // try from 015b1aac to 015b1abf has its CatchHandler @ 015b2a74 */
        FUN_00b5202c(lVar2,&local_240,&local_240,&local_258);
        if ((local_240 & 1) != 0) {
          free(local_230);
        }
                    /* try { // try from 015b1ad0 to 015b1adf has its CatchHandler @ 015b2a6c */
        FUN_00703268(&local_258,&local_190,"_num_iterations");
        local_260 = local_248;
        local_270 = local_258;
        local_248 = (void *)0x0;
        local_258 = 0;
        uStack_268 = uStack_250;
        uStack_250 = 0;
        local_74 = *(undefined4 *)(lVar31 + lVar28);
                    /* try { // try from 015b1b08 to 015b1b1b has its CatchHandler @ 015b2a48 */
        FUN_00b518a0(lVar1,&local_270,&local_270,&local_74);
        if ((local_270 & 1) != 0) {
          free(local_260);
        }
        if ((local_258 & 1) != 0) {
          free(local_248);
        }
        if ((local_228 & 1) != 0) {
          free(local_218);
        }
      }
      if ((local_1f8 & 1) != 0) {
        free(local_1e8);
      }
      if ((local_1a8 & 1) != 0) {
        free(local_198);
      }
      if (((uint)local_190 & 1) != 0) {
        free((void *)CONCAT17(uStack_179,CONCAT16(uStack_17a,CONCAT51(uStack_17f,cStack_180))));
      }
      lVar31 = *(long *)(param_2 + 0x230);
      uVar30 = uVar30 + 1;
      lVar28 = lVar28 + 0x48;
      uVar24 = (*(long *)(param_2 + 0x238) - lVar31 >> 3) * -0x71c71c71c71c71c7;
    } while (uVar30 <= uVar24 && uVar24 - uVar30 != 0);
  }
  local_1a8 = CONCAT26(local_1a8._6_2_,0x766f635f08);
  local_190._1_3_ = (undefined3)s_r_imu_camera__003ae68b._0_5_;
  local_190 = (float)CONCAT31(local_190._1_3_,0x1a);
  uStack_18c = SUB52(s_r_imu_camera__003ae68b._0_5_,3);
  uStack_18a = (undefined2)s_r_imu_camera__003ae68b._5_3_;
  uStack_188 = (undefined4)
               (CONCAT53(s_r_imu_camera__003ae68b._8_5_,s_r_imu_camera__003ae68b._5_3_) >> 0x10);
  cStack_184 = SUB51(s_r_imu_camera__003ae68b._8_5_,3);
  cStack_183 = SUB51(s_r_imu_camera__003ae68b._8_5_,4);
  cStack_182 = 0;
                    /* try { // try from 015b1be8 to 015b1bfb has its CatchHandler @ 015b2980 */
  FUN_015b2b34(param_2 + 0x1f0,&local_190,&local_1a8,param_1);
  if ((local_1a8 & 1) != 0) {
    free(local_198);
  }
  if (((uint)local_190 & 1) != 0) {
    free((void *)CONCAT17(uStack_179,CONCAT16(uStack_17a,CONCAT51(uStack_17f,cStack_180))));
  }
  local_1a8 = CONCAT26(local_1a8._6_2_,0x766f635f08);
  local_190._1_3_ = (undefined3)s_intrinsics__003ad8b8._0_8_;
  uVar9 = local_190._1_3_;
  local_190 = (float)CONCAT31(local_190._1_3_,0x16);
  uStack_18c = SUB82(s_intrinsics__003ad8b8._0_8_,3);
  uVar11 = uStack_18c;
  uStack_18a = SUB82(s_intrinsics__003ad8b8._0_8_,5);
  uVar13 = uStack_18a;
  uStack_188._0_1_ = SUB81(s_intrinsics__003ad8b8._0_8_,7);
  cVar15 = (char)uStack_188;
  uStack_188 = CONCAT31(0x5f7363,(char)uStack_188);
  cStack_184 = 0;
                    /* try { // try from 015b1c58 to 015b1c67 has its CatchHandler @ 015b297c */
  FUN_015b2b34(param_2 + 0x208,&local_190,&local_1a8,param_1);
  if ((local_1a8 & 1) != 0) {
    free(local_198);
  }
  if (((uint)local_190 & 1) != 0) {
    free((void *)CONCAT17(uStack_179,CONCAT16(uStack_17a,CONCAT51(uStack_17f,cStack_180))));
  }
  uVar7 = s_r_camera_from_device__003ae37f._16_5_;
  local_1a8 = CONCAT26(local_1a8._6_2_,0x646c6f5f08);
  uStack_188._1_3_ = (undefined3)s_r_camera_from_device__003ae37f._8_5_;
  uVar17 = uStack_188._1_3_;
  cStack_184 = SUB51(s_r_camera_from_device__003ae37f._8_5_,3);
  cVar18 = cStack_184;
  cStack_183 = SUB51(s_r_camera_from_device__003ae37f._8_5_,4);
  cVar19 = cStack_183;
  local_190._1_3_ = (undefined3)s_r_camera_from_device__003ae37f._0_8_;
  uVar10 = local_190._1_3_;
  local_190 = (float)CONCAT31(local_190._1_3_,0x2a);
  uStack_18c = SUB82(s_r_camera_from_device__003ae37f._0_8_,3);
  uVar12 = uStack_18c;
  uStack_18a = SUB82(s_r_camera_from_device__003ae37f._0_8_,5);
  uVar14 = uStack_18a;
  uStack_188._0_1_ = SUB81(s_r_camera_from_device__003ae37f._0_8_,7);
  cVar16 = (char)uStack_188;
  cStack_182 = (char)s_r_camera_from_device__003ae37f._13_3_;
  cVar20 = cStack_182;
  cStack_181 = SUB31(s_r_camera_from_device__003ae37f._13_3_,1);
  cVar21 = cStack_181;
  cStack_180 = SUB31(s_r_camera_from_device__003ae37f._13_3_,2);
  cVar22 = cStack_180;
  uStack_17f._0_1_ = s_r_camera_from_device__003ae37f[0x10];
  uStack_17f._1_1_ = s_r_camera_from_device__003ae37f[0x11];
  uStack_17f._2_1_ = s_r_camera_from_device__003ae37f[0x12];
  uStack_17f._3_1_ = s_r_camera_from_device__003ae37f[0x13];
  uStack_17f._4_1_ = s_r_camera_from_device__003ae37f[0x14];
  uStack_17a = 0;
                    /* try { // try from 015b1ccc to 015b1cdb has its CatchHandler @ 015b2978 */
  FUN_015b2b34(param_2 + 0x58,&local_190,&local_1a8,param_1);
  if ((local_1a8 & 1) != 0) {
    free(local_198);
  }
  if (((uint)local_190 & 1) != 0) {
    free((void *)CONCAT17(uStack_179,CONCAT16(uStack_17a,CONCAT51(uStack_17f,cStack_180))));
  }
  uVar8 = s_r_camera_from_device__003ae37f._16_5_;
  local_190 = (float)CONCAT31(uVar10,0x2a);
  uStack_188 = CONCAT31(uVar17,cVar16);
  s_r_camera_from_device__003ae37f[0x10] = (char)uVar7;
  s_r_camera_from_device__003ae37f[0x11] = SUB51(uVar7,1);
  s_r_camera_from_device__003ae37f[0x12] = SUB51(uVar7,2);
  s_r_camera_from_device__003ae37f[0x13] = SUB51(uVar7,3);
  s_r_camera_from_device__003ae37f[0x14] = SUB51(uVar7,4);
  uStack_17f._0_1_ = s_r_camera_from_device__003ae37f[0x10];
  uStack_17f._1_1_ = s_r_camera_from_device__003ae37f[0x11];
  uStack_17f._2_1_ = s_r_camera_from_device__003ae37f[0x12];
  uStack_17f._3_1_ = s_r_camera_from_device__003ae37f[0x13];
  uStack_17f._4_1_ = s_r_camera_from_device__003ae37f[0x14];
  uStack_17a = 0;
  local_1a8 = CONCAT26(local_1a8._6_2_,0x77656e5f08);
                    /* try { // try from 015b1d30 to 015b1d3f has its CatchHandler @ 015b2974 */
  s_r_camera_from_device__003ae37f._16_5_ = uVar8;
  uStack_18c = uVar12;
  uStack_18a = uVar14;
  cStack_184 = cVar18;
  cStack_183 = cVar19;
  cStack_182 = cVar20;
  cStack_181 = cVar21;
  cStack_180 = cVar22;
  FUN_015b2b34(param_2 + 0x28,&local_190,&local_1a8,param_1);
  if ((local_1a8 & 1) != 0) {
    free(local_198);
  }
  if (((uint)local_190 & 1) != 0) {
    free((void *)CONCAT17(uStack_179,CONCAT16(uStack_17a,CONCAT51(uStack_17f,cStack_180))));
  }
  uVar7 = s_t_camera_from_device__003ae369._16_5_;
  if (*(long *)(param_2 + 0x70) != *(long *)(param_2 + 0x78)) {
    uStack_188._1_3_ = (undefined3)s_t_camera_from_device__003ae369._8_5_;
    uVar17 = uStack_188._1_3_;
    cStack_184 = SUB51(s_t_camera_from_device__003ae369._8_5_,3);
    cVar18 = cStack_184;
    cStack_183 = SUB51(s_t_camera_from_device__003ae369._8_5_,4);
    cVar19 = cStack_183;
    local_190._1_3_ = (undefined3)s_t_camera_from_device__003ae369._0_8_;
    uVar10 = local_190._1_3_;
    local_190 = (float)CONCAT31(local_190._1_3_,0x2a);
    uStack_18c = SUB82(s_t_camera_from_device__003ae369._0_8_,3);
    uVar12 = uStack_18c;
    uStack_18a = SUB82(s_t_camera_from_device__003ae369._0_8_,5);
    uVar14 = uStack_18a;
    uStack_188._0_1_ = SUB81(s_t_camera_from_device__003ae369._0_8_,7);
    cVar16 = (char)uStack_188;
    cStack_182 = (char)s_t_camera_from_device__003ae369._13_3_;
    cVar20 = cStack_182;
    cStack_181 = SUB31(s_t_camera_from_device__003ae369._13_3_,1);
    cVar21 = cStack_181;
    cStack_180 = SUB31(s_t_camera_from_device__003ae369._13_3_,2);
    cVar22 = cStack_180;
    uStack_17f._0_1_ = s_t_camera_from_device__003ae369[0x10];
    uStack_17f._1_1_ = s_t_camera_from_device__003ae369[0x11];
    uStack_17f._2_1_ = s_t_camera_from_device__003ae369[0x12];
    uStack_17f._3_1_ = s_t_camera_from_device__003ae369[0x13];
    uStack_17f._4_1_ = s_t_camera_from_device__003ae369[0x14];
    uStack_17a = 0;
    local_1a8 = CONCAT26(local_1a8._6_2_,0x646c6f5f08);
                    /* try { // try from 015b1dac to 015b1dbb has its CatchHandler @ 015b2940 */
    FUN_015b2b34(param_2 + 0x70,&local_190,&local_1a8,param_1);
    if ((local_1a8 & 1) != 0) {
      free(local_198);
    }
    if (((uint)local_190 & 1) != 0) {
      free((void *)CONCAT17(uStack_179,CONCAT16(uStack_17a,CONCAT51(uStack_17f,cStack_180))));
    }
    uVar8 = s_t_camera_from_device__003ae369._16_5_;
    local_190 = (float)CONCAT31(uVar10,0x2a);
    uStack_188 = CONCAT31(uVar17,cVar16);
    s_t_camera_from_device__003ae369[0x10] = (char)uVar7;
    s_t_camera_from_device__003ae369[0x11] = SUB51(uVar7,1);
    s_t_camera_from_device__003ae369[0x12] = SUB51(uVar7,2);
    s_t_camera_from_device__003ae369[0x13] = SUB51(uVar7,3);
    s_t_camera_from_device__003ae369[0x14] = SUB51(uVar7,4);
    uStack_17f._0_1_ = s_t_camera_from_device__003ae369[0x10];
    uStack_17f._1_1_ = s_t_camera_from_device__003ae369[0x11];
    uStack_17f._2_1_ = s_t_camera_from_device__003ae369[0x12];
    uStack_17f._3_1_ = s_t_camera_from_device__003ae369[0x13];
    uStack_17f._4_1_ = s_t_camera_from_device__003ae369[0x14];
    uStack_17a = 0;
    local_1a8 = CONCAT26(local_1a8._6_2_,0x77656e5f08);
                    /* try { // try from 015b1e08 to 015b1e17 has its CatchHandler @ 015b293c */
    s_t_camera_from_device__003ae369._16_5_ = uVar8;
    uStack_18c = uVar12;
    uStack_18a = uVar14;
    cStack_184 = cVar18;
    cStack_183 = cVar19;
    cStack_182 = cVar20;
    cStack_181 = cVar21;
    cStack_180 = cVar22;
    FUN_015b2b34(param_2 + 0x40,&local_190,&local_1a8,param_1);
    if ((local_1a8 & 1) != 0) {
      free(local_198);
    }
    if (((uint)local_190 & 1) != 0) {
      free((void *)CONCAT17(uStack_179,CONCAT16(uStack_17a,CONCAT51(uStack_17f,cStack_180))));
    }
  }
  local_190 = (float)CONCAT31(uVar9,0x16);
  uStack_188 = CONCAT31(0x5f7363,cVar15);
  cStack_184 = 0;
  local_1a8 = CONCAT26(local_1a8._6_2_,0x646c6f5f08);
                    /* try { // try from 015b1e68 to 015b1e77 has its CatchHandler @ 015b2970 */
  uStack_18c = uVar11;
  uStack_18a = uVar13;
  FUN_015b2b34(param_2 + 400,&local_190,&local_1a8,param_1);
  if ((local_1a8 & 1) != 0) {
    free(local_198);
  }
  if (((uint)local_190 & 1) != 0) {
    free((void *)CONCAT17(uStack_179,CONCAT16(uStack_17a,CONCAT51(uStack_17f,cStack_180))));
  }
  local_190 = (float)CONCAT31(uVar9,0x16);
  uStack_188 = CONCAT31(0x5f7363,cVar15);
  cStack_184 = 0;
  local_1a8 = CONCAT26(local_1a8._6_2_,0x77656e5f08);
                    /* try { // try from 015b1ec8 to 015b1ed7 has its CatchHandler @ 015b296c */
  uStack_18c = uVar11;
  uStack_18a = uVar13;
  FUN_015b2b34(param_2 + 0x178,&local_190,&local_1a8,param_1);
  if ((local_1a8 & 1) != 0) {
    free(local_198);
  }
  if (((uint)local_190 & 1) != 0) {
    free((void *)CONCAT17(uStack_179,CONCAT16(uStack_17a,CONCAT51(uStack_17f,cStack_180))));
  }
  pbVar25 = param_2 + 0x88;
  pvVar26 = *(void **)(param_2 + 0x90);
  if (*(void **)pbVar25 != pvVar26) {
    local_288 = 0x2a;
    acStack_27f[0] = s_extrinsics_change_deg_0039b69a[8];
    acStack_27f[1] = s_extrinsics_change_deg_0039b69a[9];
    acStack_27f[2] = s_extrinsics_change_deg_0039b69a[10];
    acStack_27f[3] = s_extrinsics_change_deg_0039b69a[0xb];
    acStack_27f[4] = s_extrinsics_change_deg_0039b69a[0xc];
    local_287[0] = s_extrinsics_change_deg_0039b69a[0];
    local_287[1] = s_extrinsics_change_deg_0039b69a[1];
    local_287[2] = s_extrinsics_change_deg_0039b69a[2];
    local_287[3] = s_extrinsics_change_deg_0039b69a[3];
    local_287[4] = s_extrinsics_change_deg_0039b69a[4];
    local_287[5] = s_extrinsics_change_deg_0039b69a[5];
    local_287[6] = s_extrinsics_change_deg_0039b69a[6];
    local_287[7] = s_extrinsics_change_deg_0039b69a[7];
    uStack_27a = (undefined2)s_extrinsics_change_deg_0039b69a._13_3_;
    cStack_278 = SUB31(s_extrinsics_change_deg_0039b69a._13_3_,2);
    acStack_277[0] = s_extrinsics_change_deg_0039b69a[0x10];
    acStack_277[1] = s_extrinsics_change_deg_0039b69a[0x11];
    acStack_277[2] = s_extrinsics_change_deg_0039b69a[0x12];
    acStack_277[3] = s_extrinsics_change_deg_0039b69a[0x13];
    acStack_277[4] = s_extrinsics_change_deg_0039b69a[0x14];
    uStack_272 = 0;
    local_290 = *(undefined8 *)(param_2 + 0x98);
    pbVar25[0] = 0;
    pbVar25[1] = 0;
    pbVar25[2] = 0;
    pbVar25[3] = 0;
    pbVar25[4] = 0;
    pbVar25[5] = 0;
    pbVar25[6] = 0;
    pbVar25[7] = 0;
    param_2[0x90] = 0;
    param_2[0x91] = 0;
    param_2[0x92] = 0;
    param_2[0x93] = 0;
    param_2[0x94] = 0;
    param_2[0x95] = 0;
    param_2[0x96] = 0;
    param_2[0x97] = 0;
    param_2[0x98] = 0;
    param_2[0x99] = 0;
    param_2[0x9a] = 0;
    param_2[0x9b] = 0;
    param_2[0x9c] = 0;
    param_2[0x9d] = 0;
    param_2[0x9e] = 0;
    param_2[0x9f] = 0;
                    /* try { // try from 015b1f50 to 015b1f5f has its CatchHandler @ 015b2914 */
    local_2a0 = *(void **)pbVar25;
    local_298 = pvVar26;
    FUN_00caf1ac(param_1 + 0xa8,&local_288,&local_288,&local_2a0);
    if (local_2a0 != (void *)0x0) {
      local_298 = local_2a0;
      free(local_2a0);
    }
    if ((local_288 & 1) != 0) {
      free((void *)CONCAT17(uStack_271,CONCAT16(uStack_272,CONCAT51(acStack_277,cStack_278))));
    }
  }
  pbVar25 = param_2 + 0xa0;
  pvVar26 = *(void **)pbVar25;
  pvVar29 = *(void **)(param_2 + 0xa8);
  if (pvVar26 != pvVar29) {
    local_2b0 = (char *)FUN_0068b3fc(0x30);
    uVar4 = s_extrinsics_change_to_factory_deg_0039b65c._24_8_;
    uVar35 = s_extrinsics_change_to_factory_deg_0039b65c._16_8_;
    uVar33 = s_extrinsics_change_to_factory_deg_0039b65c._8_8_;
    uVar32 = s_extrinsics_change_to_factory_deg_0039b65c._0_8_;
    uStack_2b8 = _UNK_004121b8;
    local_2c0 = _DAT_004121b0;
    local_2b0[0x20] = '\0';
    *(undefined8 *)(local_2b0 + 8) = uVar33;
    *(undefined8 *)local_2b0 = uVar32;
    *(undefined8 *)(local_2b0 + 0x18) = uVar4;
    *(undefined8 *)(local_2b0 + 0x10) = uVar35;
    local_2c8 = *(undefined8 *)(param_2 + 0xb0);
    pbVar25[0] = 0;
    pbVar25[1] = 0;
    pbVar25[2] = 0;
    pbVar25[3] = 0;
    pbVar25[4] = 0;
    pbVar25[5] = 0;
    pbVar25[6] = 0;
    pbVar25[7] = 0;
    param_2[0xa8] = 0;
    param_2[0xa9] = 0;
    param_2[0xaa] = 0;
    param_2[0xab] = 0;
    param_2[0xac] = 0;
    param_2[0xad] = 0;
    param_2[0xae] = 0;
    param_2[0xaf] = 0;
    param_2[0xb0] = 0;
    param_2[0xb1] = 0;
    param_2[0xb2] = 0;
    param_2[0xb3] = 0;
    param_2[0xb4] = 0;
    param_2[0xb5] = 0;
    param_2[0xb6] = 0;
    param_2[0xb7] = 0;
                    /* try { // try from 015b1fdc to 015b1feb has its CatchHandler @ 015b28ec */
    local_2d8 = pvVar26;
    local_2d0 = pvVar29;
    FUN_00caf1ac(param_1 + 0xa8,&local_2c0,&local_2c0,&local_2d8);
    if (local_2d8 != (void *)0x0) {
      local_2d0 = local_2d8;
      free(local_2d8);
    }
    if ((local_2c0 & 1) != 0) {
      free(local_2b0);
    }
  }
  pbVar25 = param_2 + 0xb8;
  pvVar26 = *(void **)(param_2 + 0xc0);
  if (*(void **)pbVar25 != pvVar26) {
    local_2f0 = 0x28;
    uStack_2df = 0x6d6d5f65;
    uStack_2e7 = (undefined7)s_extrinsics_change_mm_003927c0._8_8_;
    cStack_2e0 = SUB81(s_extrinsics_change_mm_003927c0._8_8_,7);
    local_2ef[0] = s_extrinsics_change_mm_003927c0[0];
    local_2ef[1] = s_extrinsics_change_mm_003927c0[1];
    local_2ef[2] = s_extrinsics_change_mm_003927c0[2];
    local_2ef[3] = s_extrinsics_change_mm_003927c0[3];
    local_2ef[4] = s_extrinsics_change_mm_003927c0[4];
    local_2ef[5] = s_extrinsics_change_mm_003927c0[5];
    local_2ef[6] = s_extrinsics_change_mm_003927c0[6];
    local_2ef[7] = s_extrinsics_change_mm_003927c0[7];
    uStack_2db = 0;
    local_2f8 = *(undefined8 *)(param_2 + 200);
    pbVar25[0] = 0;
    pbVar25[1] = 0;
    pbVar25[2] = 0;
    pbVar25[3] = 0;
    pbVar25[4] = 0;
    pbVar25[5] = 0;
    pbVar25[6] = 0;
    pbVar25[7] = 0;
    param_2[0xc0] = 0;
    param_2[0xc1] = 0;
    param_2[0xc2] = 0;
    param_2[0xc3] = 0;
    param_2[0xc4] = 0;
    param_2[0xc5] = 0;
    param_2[0xc6] = 0;
    param_2[199] = 0;
    param_2[200] = 0;
    param_2[0xc9] = 0;
    param_2[0xca] = 0;
    param_2[0xcb] = 0;
    param_2[0xcc] = 0;
    param_2[0xcd] = 0;
    param_2[0xce] = 0;
    param_2[0xcf] = 0;
                    /* try { // try from 015b2068 to 015b2077 has its CatchHandler @ 015b28c4 */
    local_308 = *(void **)pbVar25;
    local_300 = pvVar26;
    FUN_00caf1ac(param_1 + 0xa8,&local_2f0,&local_2f0,&local_308);
    if (local_308 != (void *)0x0) {
      local_300 = local_308;
      free(local_308);
    }
    if ((local_2f0 & 1) != 0) {
      free((void *)CONCAT26(uStack_2da,CONCAT15(uStack_2db,CONCAT41(uStack_2df,cStack_2e0))));
    }
  }
  pbVar25 = param_2 + 0xd0;
  pvVar26 = *(void **)pbVar25;
  pvVar29 = *(void **)(param_2 + 0xd8);
  if (pvVar26 != pvVar29) {
    local_310 = (char *)FUN_0068b3fc(0x20);
    uVar4 = s_extrinsics_change_to_factory_mm_00392795._23_8_;
    uVar35 = s_extrinsics_change_to_factory_mm_00392795._0_8_;
    uVar33 = CONCAT71(s_extrinsics_change_to_factory_mm_00392795._16_7_,
                      s_extrinsics_change_to_factory_mm_00392795[0xf]);
    uStack_318 = _UNK_00411918;
    local_320 = _DAT_00411910;
    uVar32 = CONCAT17(s_extrinsics_change_to_factory_mm_00392795[0xf],
                      s_extrinsics_change_to_factory_mm_00392795._8_7_);
    local_310[0x1f] = '\0';
    *(undefined8 *)(local_310 + 0x17) = uVar4;
    *(undefined8 *)(local_310 + 0xf) = uVar33;
    *(undefined8 *)(local_310 + 8) = uVar32;
    *(undefined8 *)local_310 = uVar35;
    local_328 = *(undefined8 *)(param_2 + 0xe0);
    pbVar25[0] = 0;
    pbVar25[1] = 0;
    pbVar25[2] = 0;
    pbVar25[3] = 0;
    pbVar25[4] = 0;
    pbVar25[5] = 0;
    pbVar25[6] = 0;
    pbVar25[7] = 0;
    param_2[0xd8] = 0;
    param_2[0xd9] = 0;
    param_2[0xda] = 0;
    param_2[0xdb] = 0;
    param_2[0xdc] = 0;
    param_2[0xdd] = 0;
    param_2[0xde] = 0;
    param_2[0xdf] = 0;
    param_2[0xe0] = 0;
    param_2[0xe1] = 0;
    param_2[0xe2] = 0;
    param_2[0xe3] = 0;
    param_2[0xe4] = 0;
    param_2[0xe5] = 0;
    param_2[0xe6] = 0;
    param_2[0xe7] = 0;
                    /* try { // try from 015b20fc to 015b210b has its CatchHandler @ 015b289c */
    local_338 = pvVar26;
    local_330 = pvVar29;
    FUN_00caf1ac(param_1 + 0xa8,&local_320,&local_320,&local_338);
    if (local_338 != (void *)0x0) {
      local_330 = local_338;
      free(local_338);
    }
    if ((local_320 & 1) != 0) {
      free(local_310);
    }
  }
  pbVar25 = param_2 + 0xe8;
  pvVar26 = *(void **)(param_2 + 0xf0);
  if (*(void **)pbVar25 != pvVar26) {
    local_350 = 0x2c;
    acStack_347[0] = s_camera_scale_change_pc_003ab4c0[8];
    acStack_347[1] = s_camera_scale_change_pc_003ab4c0[9];
    acStack_347[2] = s_camera_scale_change_pc_003ab4c0[10];
    acStack_347[3] = s_camera_scale_change_pc_003ab4c0[0xb];
    acStack_347[4] = s_camera_scale_change_pc_003ab4c0[0xc];
    acStack_347[5] = s_camera_scale_change_pc_003ab4c0[0xd];
    local_34f[0] = s_camera_scale_change_pc_003ab4c0[0];
    local_34f[1] = s_camera_scale_change_pc_003ab4c0[1];
    local_34f[2] = s_camera_scale_change_pc_003ab4c0[2];
    local_34f[3] = s_camera_scale_change_pc_003ab4c0[3];
    local_34f[4] = s_camera_scale_change_pc_003ab4c0[4];
    local_34f[5] = s_camera_scale_change_pc_003ab4c0[5];
    local_34f[6] = s_camera_scale_change_pc_003ab4c0[6];
    local_34f[7] = s_camera_scale_change_pc_003ab4c0[7];
    cStack_341 = (char)s_camera_scale_change_pc_003ab4c0._14_2_;
    cStack_340 = SUB21(s_camera_scale_change_pc_003ab4c0._14_2_,1);
    acStack_33f[0] = s_camera_scale_change_pc_003ab4c0[0x10];
    acStack_33f[1] = s_camera_scale_change_pc_003ab4c0[0x11];
    acStack_33f[2] = s_camera_scale_change_pc_003ab4c0[0x12];
    acStack_33f[3] = s_camera_scale_change_pc_003ab4c0[0x13];
    acStack_33f[4] = s_camera_scale_change_pc_003ab4c0[0x14];
    acStack_33f[5] = s_camera_scale_change_pc_003ab4c0[0x15];
    uStack_339 = 0;
    local_358 = *(undefined8 *)(param_2 + 0xf8);
    pbVar25[0] = 0;
    pbVar25[1] = 0;
    pbVar25[2] = 0;
    pbVar25[3] = 0;
    pbVar25[4] = 0;
    pbVar25[5] = 0;
    pbVar25[6] = 0;
    pbVar25[7] = 0;
    param_2[0xf0] = 0;
    param_2[0xf1] = 0;
    param_2[0xf2] = 0;
    param_2[0xf3] = 0;
    param_2[0xf4] = 0;
    param_2[0xf5] = 0;
    param_2[0xf6] = 0;
    param_2[0xf7] = 0;
    param_2[0xf8] = 0;
    param_2[0xf9] = 0;
    param_2[0xfa] = 0;
    param_2[0xfb] = 0;
    param_2[0xfc] = 0;
    param_2[0xfd] = 0;
    param_2[0xfe] = 0;
    param_2[0xff] = 0;
                    /* try { // try from 015b2180 to 015b218f has its CatchHandler @ 015b2874 */
    local_368 = *(void **)pbVar25;
    local_360 = pvVar26;
    FUN_00caf1ac(param_1 + 0xa8,&local_350,&local_350,&local_368);
    if (local_368 != (void *)0x0) {
      local_360 = local_368;
      free(local_368);
    }
    if ((local_350 & 1) != 0) {
      free((void *)CONCAT17(uStack_339,CONCAT61(acStack_33f,cStack_340)));
    }
  }
  pvVar26 = *(void **)(param_2 + 0x100);
  pvVar29 = *(void **)(param_2 + 0x108);
  if (pvVar26 != pvVar29) {
    local_370 = (char *)FUN_0068b3fc(0x30);
    uVar4 = s_camera_scale_change_to_factory_p_003ab49e._24_8_;
    uVar35 = s_camera_scale_change_to_factory_p_003ab49e._16_8_;
    uVar33 = s_camera_scale_change_to_factory_p_003ab49e._8_8_;
    uVar32 = s_camera_scale_change_to_factory_p_003ab49e._0_8_;
    uStack_378 = _UNK_00413ca8;
    local_380 = _DAT_00413ca0;
    local_370[0x21] = '\0';
    local_370[0x20] = 'c';
    *(undefined8 *)(local_370 + 8) = uVar33;
    *(undefined8 *)local_370 = uVar32;
    *(undefined8 *)(local_370 + 0x18) = uVar4;
    *(undefined8 *)(local_370 + 0x10) = uVar35;
    local_388 = *(undefined8 *)(param_2 + 0x110);
    param_2[0x100] = 0;
    param_2[0x101] = 0;
    param_2[0x102] = 0;
    param_2[0x103] = 0;
    param_2[0x104] = 0;
    param_2[0x105] = 0;
    param_2[0x106] = 0;
    param_2[0x107] = 0;
    param_2[0x108] = 0;
    param_2[0x109] = 0;
    param_2[0x10a] = 0;
    param_2[0x10b] = 0;
    param_2[0x10c] = 0;
    param_2[0x10d] = 0;
    param_2[0x10e] = 0;
    param_2[0x10f] = 0;
    param_2[0x110] = 0;
    param_2[0x111] = 0;
    param_2[0x112] = 0;
    param_2[0x113] = 0;
    param_2[0x114] = 0;
    param_2[0x115] = 0;
    param_2[0x116] = 0;
    param_2[0x117] = 0;
                    /* try { // try from 015b220c to 015b221b has its CatchHandler @ 015b284c */
    local_398 = pvVar26;
    local_390 = pvVar29;
    FUN_00caf1ac(param_1 + 0xa8,&local_380,&local_380,&local_398);
    if (local_398 != (void *)0x0) {
      local_390 = local_398;
      free(local_398);
    }
    if ((local_380 & 1) != 0) {
      free(local_370);
    }
  }
  pvVar26 = *(void **)(param_2 + 0x1a8);
  pvVar29 = *(void **)(param_2 + 0x1b0);
  if (pvVar26 != pvVar29) {
    local_3a0 = (char *)FUN_0068b3fc(0x20);
    uVar4 = s_focal_length_diff_to_factory_0036fc01._20_8_;
    uVar35 = s_focal_length_diff_to_factory_0036fc01._0_8_;
    uVar33 = CONCAT44(s_focal_length_diff_to_factory_0036fc01._16_4_,
                      s_focal_length_diff_to_factory_0036fc01._12_4_);
    uStack_3a8 = _UNK_00416ed8;
    local_3b0 = _DAT_00416ed0;
    uVar32 = CONCAT44(s_focal_length_diff_to_factory_0036fc01._12_4_,
                      s_focal_length_diff_to_factory_0036fc01._8_4_);
    local_3a0[0x1c] = '\0';
    *(undefined8 *)(local_3a0 + 0x14) = uVar4;
    *(undefined8 *)(local_3a0 + 0xc) = uVar33;
    *(undefined8 *)(local_3a0 + 8) = uVar32;
    *(undefined8 *)local_3a0 = uVar35;
    local_3b8 = *(undefined8 *)(param_2 + 0x1b8);
    param_2[0x1a8] = 0;
    param_2[0x1a9] = 0;
    param_2[0x1aa] = 0;
    param_2[0x1ab] = 0;
    param_2[0x1ac] = 0;
    param_2[0x1ad] = 0;
    param_2[0x1ae] = 0;
    param_2[0x1af] = 0;
    param_2[0x1b0] = 0;
    param_2[0x1b1] = 0;
    param_2[0x1b2] = 0;
    param_2[0x1b3] = 0;
    param_2[0x1b4] = 0;
    param_2[0x1b5] = 0;
    param_2[0x1b6] = 0;
    param_2[0x1b7] = 0;
    param_2[0x1b8] = 0;
    param_2[0x1b9] = 0;
    param_2[0x1ba] = 0;
    param_2[0x1bb] = 0;
    param_2[0x1bc] = 0;
    param_2[0x1bd] = 0;
    param_2[0x1be] = 0;
    param_2[0x1bf] = 0;
                    /* try { // try from 015b2298 to 015b22a7 has its CatchHandler @ 015b2824 */
    local_3c8 = pvVar26;
    local_3c0 = pvVar29;
    FUN_00caf1ac(param_1 + 0xa8,&local_3b0,&local_3b0,&local_3c8);
    if (local_3c8 != (void *)0x0) {
      local_3c0 = local_3c8;
      free(local_3c8);
    }
    if ((local_3b0 & 1) != 0) {
      free(local_3a0);
    }
  }
  pvVar26 = *(void **)(param_2 + 0x1c0);
  pvVar29 = *(void **)(param_2 + 0x1c8);
  if (pvVar26 != pvVar29) {
    local_3d0 = (char *)FUN_0068b3fc(0x20);
    uVar4 = s_principal_x_diff_to_factory_0036fbe5._19_8_;
    uVar35 = s_principal_x_diff_to_factory_0036fbe5._0_8_;
    uVar33 = CONCAT35(s_principal_x_diff_to_factory_0036fbe5._16_3_,
                      s_principal_x_diff_to_factory_0036fbe5._11_5_);
    uStack_3d8 = _UNK_0040f368;
    local_3e0 = _DAT_0040f360;
    uVar32 = CONCAT53(s_principal_x_diff_to_factory_0036fbe5._11_5_,
                      s_principal_x_diff_to_factory_0036fbe5._8_3_);
    local_3d0[0x1b] = '\0';
    *(undefined8 *)(local_3d0 + 0x13) = uVar4;
    *(undefined8 *)(local_3d0 + 0xb) = uVar33;
    *(undefined8 *)(local_3d0 + 8) = uVar32;
    *(undefined8 *)local_3d0 = uVar35;
    local_3e8 = *(undefined8 *)(param_2 + 0x1d0);
    param_2[0x1c0] = 0;
    param_2[0x1c1] = 0;
    param_2[0x1c2] = 0;
    param_2[0x1c3] = 0;
    param_2[0x1c4] = 0;
    param_2[0x1c5] = 0;
    param_2[0x1c6] = 0;
    param_2[0x1c7] = 0;
    param_2[0x1c8] = 0;
    param_2[0x1c9] = 0;
    param_2[0x1ca] = 0;
    param_2[0x1cb] = 0;
    param_2[0x1cc] = 0;
    param_2[0x1cd] = 0;
    param_2[0x1ce] = 0;
    param_2[0x1cf] = 0;
    param_2[0x1d0] = 0;
    param_2[0x1d1] = 0;
    param_2[0x1d2] = 0;
    param_2[0x1d3] = 0;
    param_2[0x1d4] = 0;
    param_2[0x1d5] = 0;
    param_2[0x1d6] = 0;
    param_2[0x1d7] = 0;
                    /* try { // try from 015b2324 to 015b2333 has its CatchHandler @ 015b27fc */
    local_3f8 = pvVar26;
    local_3f0 = pvVar29;
    FUN_00caf1ac(param_1 + 0xa8,&local_3e0,&local_3e0,&local_3f8);
    if (local_3f8 != (void *)0x0) {
      local_3f0 = local_3f8;
      free(local_3f8);
    }
    if ((local_3e0 & 1) != 0) {
      free(local_3d0);
    }
  }
  pvVar26 = *(void **)(param_2 + 0x1d8);
  pvVar29 = *(void **)(param_2 + 0x1e0);
  if (pvVar26 != pvVar29) {
    local_400 = (char *)FUN_0068b3fc(0x20);
    uVar4 = s_principal_y_diff_to_factory_0036fbc9._19_8_;
    uVar35 = s_principal_y_diff_to_factory_0036fbc9._0_8_;
    uVar33 = CONCAT35(s_principal_y_diff_to_factory_0036fbc9._16_3_,
                      s_principal_y_diff_to_factory_0036fbc9._11_5_);
    uStack_408 = _UNK_0040f368;
    local_410 = _DAT_0040f360;
    uVar32 = CONCAT53(s_principal_y_diff_to_factory_0036fbc9._11_5_,
                      s_principal_y_diff_to_factory_0036fbc9._8_3_);
    local_400[0x1b] = '\0';
    *(undefined8 *)(local_400 + 0x13) = uVar4;
    *(undefined8 *)(local_400 + 0xb) = uVar33;
    *(undefined8 *)(local_400 + 8) = uVar32;
    *(undefined8 *)local_400 = uVar35;
    local_418 = *(undefined8 *)(param_2 + 0x1e8);
    param_2[0x1d8] = 0;
    param_2[0x1d9] = 0;
    param_2[0x1da] = 0;
    param_2[0x1db] = 0;
    param_2[0x1dc] = 0;
    param_2[0x1dd] = 0;
    param_2[0x1de] = 0;
    param_2[0x1df] = 0;
    param_2[0x1e0] = 0;
    param_2[0x1e1] = 0;
    param_2[0x1e2] = 0;
    param_2[0x1e3] = 0;
    param_2[0x1e4] = 0;
    param_2[0x1e5] = 0;
    param_2[0x1e6] = 0;
    param_2[0x1e7] = 0;
    param_2[0x1e8] = 0;
    param_2[0x1e9] = 0;
    param_2[0x1ea] = 0;
    param_2[0x1eb] = 0;
    param_2[0x1ec] = 0;
    param_2[0x1ed] = 0;
    param_2[0x1ee] = 0;
    param_2[0x1ef] = 0;
                    /* try { // try from 015b23ac to 015b23bb has its CatchHandler @ 015b27d4 */
    local_428 = pvVar26;
    local_420 = pvVar29;
    FUN_00caf1ac(param_1 + 0xa8,&local_410,&local_410,&local_428);
    if (local_428 != (void *)0x0) {
      local_420 = local_428;
      free(local_428);
    }
    if ((local_410 & 1) != 0) {
      free(local_400);
    }
  }
  pvVar26 = *(void **)(param_2 + 0x118);
  pvVar29 = *(void **)(param_2 + 0x120);
  if (pvVar26 != pvVar29) {
    local_430 = (char *)FUN_0068b3fc(0x20);
    uVar4 = s_calib_reproj_change_pixels_p50_003b95e6._22_8_;
    uVar35 = s_calib_reproj_change_pixels_p50_003b95e6._0_8_;
    uVar33 = CONCAT62(s_calib_reproj_change_pixels_p50_003b95e6._16_6_,
                      s_calib_reproj_change_pixels_p50_003b95e6._14_2_);
    uStack_438 = _UNK_00413798;
    local_440 = _DAT_00413790;
    uVar32 = CONCAT26(s_calib_reproj_change_pixels_p50_003b95e6._14_2_,
                      s_calib_reproj_change_pixels_p50_003b95e6._8_6_);
    local_430[0x1e] = '\0';
    *(undefined8 *)(local_430 + 0x16) = uVar4;
    *(undefined8 *)(local_430 + 0xe) = uVar33;
    *(undefined8 *)(local_430 + 8) = uVar32;
    *(undefined8 *)local_430 = uVar35;
    local_448 = *(undefined8 *)(param_2 + 0x128);
    param_2[0x118] = 0;
    param_2[0x119] = 0;
    param_2[0x11a] = 0;
    param_2[0x11b] = 0;
    param_2[0x11c] = 0;
    param_2[0x11d] = 0;
    param_2[0x11e] = 0;
    param_2[0x11f] = 0;
    param_2[0x120] = 0;
    param_2[0x121] = 0;
    param_2[0x122] = 0;
    param_2[0x123] = 0;
    param_2[0x124] = 0;
    param_2[0x125] = 0;
    param_2[0x126] = 0;
    param_2[0x127] = 0;
    param_2[0x128] = 0;
    param_2[0x129] = 0;
    param_2[0x12a] = 0;
    param_2[299] = 0;
    param_2[300] = 0;
    param_2[0x12d] = 0;
    param_2[0x12e] = 0;
    param_2[0x12f] = 0;
                    /* try { // try from 015b2438 to 015b2447 has its CatchHandler @ 015b27ac */
    local_458 = pvVar26;
    local_450 = pvVar29;
    FUN_00caf1ac(param_1 + 0xa8,&local_440,&local_440,&local_458);
    if (local_458 != (void *)0x0) {
      local_450 = local_458;
      free(local_458);
    }
    if ((local_440 & 1) != 0) {
      free(local_430);
    }
  }
  pvVar26 = *(void **)(param_2 + 0x130);
  pvVar29 = *(void **)(param_2 + 0x138);
  if (pvVar26 != pvVar29) {
    local_460 = (char *)FUN_0068b3fc(0x20);
    uVar4 = s_calib_reproj_change_pixels_max_00371584._22_8_;
    uVar35 = s_calib_reproj_change_pixels_max_00371584._0_8_;
    uVar33 = CONCAT62(s_calib_reproj_change_pixels_max_00371584._16_6_,
                      s_calib_reproj_change_pixels_max_00371584._14_2_);
    uStack_468 = _UNK_00413798;
    local_470 = _DAT_00413790;
    uVar32 = CONCAT26(s_calib_reproj_change_pixels_max_00371584._14_2_,
                      s_calib_reproj_change_pixels_max_00371584._8_6_);
    local_460[0x1e] = '\0';
    *(undefined8 *)(local_460 + 0x16) = uVar4;
    *(undefined8 *)(local_460 + 0xe) = uVar33;
    *(undefined8 *)(local_460 + 8) = uVar32;
    *(undefined8 *)local_460 = uVar35;
    local_478 = *(undefined8 *)(param_2 + 0x140);
    param_2[0x130] = 0;
    param_2[0x131] = 0;
    param_2[0x132] = 0;
    param_2[0x133] = 0;
    param_2[0x134] = 0;
    param_2[0x135] = 0;
    param_2[0x136] = 0;
    param_2[0x137] = 0;
    param_2[0x138] = 0;
    param_2[0x139] = 0;
    param_2[0x13a] = 0;
    param_2[0x13b] = 0;
    param_2[0x13c] = 0;
    param_2[0x13d] = 0;
    param_2[0x13e] = 0;
    param_2[0x13f] = 0;
    param_2[0x140] = 0;
    param_2[0x141] = 0;
    param_2[0x142] = 0;
    param_2[0x143] = 0;
    param_2[0x144] = 0;
    param_2[0x145] = 0;
    param_2[0x146] = 0;
    param_2[0x147] = 0;
                    /* try { // try from 015b24c0 to 015b24cf has its CatchHandler @ 015b2784 */
    local_488 = pvVar26;
    local_480 = pvVar29;
    FUN_00caf1ac(param_1 + 0xa8,&local_470,&local_470,&local_488);
    if (local_488 != (void *)0x0) {
      local_480 = local_488;
      free(local_488);
    }
    if ((local_470 & 1) != 0) {
      free(local_460);
    }
  }
  pvVar26 = *(void **)(param_2 + 0x148);
  pvVar29 = *(void **)(param_2 + 0x150);
  if (pvVar26 != pvVar29) {
    local_490 = (char *)FUN_0068b3fc(0x30);
    uVar6 = s_calib_reproj_change_to_factory_p_003b95bc._33_8_;
    uVar5 = s_calib_reproj_change_to_factory_p_003b95bc._16_8_;
    uVar4 = s_calib_reproj_change_to_factory_p_003b95bc._8_8_;
    uVar35 = s_calib_reproj_change_to_factory_p_003b95bc._0_8_;
    uVar32 = CONCAT71(s_calib_reproj_change_to_factory_p_003b95bc._25_7_,
                      s_calib_reproj_change_to_factory_p_003b95bc[0x18]);
    uStack_498 = _UNK_00414dc8;
    local_4a0 = _DAT_00414dc0;
    uVar33 = CONCAT17(s_calib_reproj_change_to_factory_p_003b95bc[0x20],
                      s_calib_reproj_change_to_factory_p_003b95bc._25_7_);
    local_490[0x29] = '\0';
    *(undefined8 *)(local_490 + 8) = uVar4;
    *(undefined8 *)local_490 = uVar35;
    *(undefined8 *)(local_490 + 0x18) = uVar32;
    *(undefined8 *)(local_490 + 0x10) = uVar5;
    *(undefined8 *)(local_490 + 0x21) = uVar6;
    *(undefined8 *)(local_490 + 0x19) = uVar33;
    local_4a8 = *(undefined8 *)(param_2 + 0x158);
    param_2[0x148] = 0;
    param_2[0x149] = 0;
    param_2[0x14a] = 0;
    param_2[0x14b] = 0;
    param_2[0x14c] = 0;
    param_2[0x14d] = 0;
    param_2[0x14e] = 0;
    param_2[0x14f] = 0;
    param_2[0x150] = 0;
    param_2[0x151] = 0;
    param_2[0x152] = 0;
    param_2[0x153] = 0;
    param_2[0x154] = 0;
    param_2[0x155] = 0;
    param_2[0x156] = 0;
    param_2[0x157] = 0;
    param_2[0x158] = 0;
    param_2[0x159] = 0;
    param_2[0x15a] = 0;
    param_2[0x15b] = 0;
    param_2[0x15c] = 0;
    param_2[0x15d] = 0;
    param_2[0x15e] = 0;
    param_2[0x15f] = 0;
                    /* try { // try from 015b254c to 015b255b has its CatchHandler @ 015b275c */
    local_4b8 = pvVar26;
    local_4b0 = pvVar29;
    FUN_00caf1ac(param_1 + 0xa8,&local_4a0,&local_4a0,&local_4b8);
    if (local_4b8 != (void *)0x0) {
      local_4b0 = local_4b8;
      free(local_4b8);
    }
    if ((local_4a0 & 1) != 0) {
      free(local_490);
    }
  }
  pvVar26 = *(void **)(param_2 + 0x160);
  pvVar29 = *(void **)(param_2 + 0x168);
  if (pvVar26 != pvVar29) {
    local_4c0 = (char *)FUN_0068b3fc(0x30);
    uVar6 = s_calib_reproj_change_to_factory_p_0037155a._33_8_;
    uVar5 = s_calib_reproj_change_to_factory_p_0037155a._16_8_;
    uVar4 = s_calib_reproj_change_to_factory_p_0037155a._8_8_;
    uVar35 = s_calib_reproj_change_to_factory_p_0037155a._0_8_;
    uVar32 = CONCAT71(s_calib_reproj_change_to_factory_p_0037155a._25_7_,
                      s_calib_reproj_change_to_factory_p_0037155a[0x18]);
    uStack_4c8 = _UNK_00414dc8;
    local_4d0 = _DAT_00414dc0;
    uVar33 = CONCAT17(s_calib_reproj_change_to_factory_p_0037155a[0x20],
                      s_calib_reproj_change_to_factory_p_0037155a._25_7_);
    local_4c0[0x29] = '\0';
    *(undefined8 *)(local_4c0 + 8) = uVar4;
    *(undefined8 *)local_4c0 = uVar35;
    *(undefined8 *)(local_4c0 + 0x18) = uVar32;
    *(undefined8 *)(local_4c0 + 0x10) = uVar5;
    *(undefined8 *)(local_4c0 + 0x21) = uVar6;
    *(undefined8 *)(local_4c0 + 0x19) = uVar33;
    local_4d8 = *(undefined8 *)(param_2 + 0x170);
    param_2[0x160] = 0;
    param_2[0x161] = 0;
    param_2[0x162] = 0;
    param_2[0x163] = 0;
    param_2[0x164] = 0;
    param_2[0x165] = 0;
    param_2[0x166] = 0;
    param_2[0x167] = 0;
    param_2[0x168] = 0;
    param_2[0x169] = 0;
    param_2[0x16a] = 0;
    param_2[0x16b] = 0;
    param_2[0x16c] = 0;
    param_2[0x16d] = 0;
    param_2[0x16e] = 0;
    param_2[0x16f] = 0;
    param_2[0x170] = 0;
    param_2[0x171] = 0;
    param_2[0x172] = 0;
    param_2[0x173] = 0;
    param_2[0x174] = 0;
    param_2[0x175] = 0;
    param_2[0x176] = 0;
    param_2[0x177] = 0;
                    /* try { // try from 015b25d4 to 015b25e3 has its CatchHandler @ 015b2734 */
    local_4e8 = pvVar26;
    local_4e0 = pvVar29;
    FUN_00caf1ac(param_1 + 0xa8,&local_4d0,&local_4d0,&local_4e8);
    if (local_4e8 != (void *)0x0) {
      local_4e0 = local_4e8;
      free(local_4e8);
    }
    if ((local_4d0 & 1) != 0) {
      free(local_4c0);
    }
  }
  local_500 = 0x18;
  local_4f7 = 0x73746e65;
  local_4ff[0] = s_num_segments_00378b02[0];
  local_4ff[1] = s_num_segments_00378b02[1];
  local_4ff[2] = s_num_segments_00378b02[2];
  local_4ff[3] = s_num_segments_00378b02[3];
  local_4ff[4] = s_num_segments_00378b02[4];
  local_4ff[5] = s_num_segments_00378b02[5];
  local_4ff[6] = s_num_segments_00378b02[6];
  local_4ff[7] = s_num_segments_00378b02[7];
  local_4f3 = 0;
  local_190 = *(float *)(param_2 + 0x248);
                    /* try { // try from 015b2634 to 015b2647 has its CatchHandler @ 015b2958 */
  FUN_00b518a0(lVar1,&local_500,&local_500,&local_190);
  if ((local_500 & 1) != 0) {
    free(local_4f0);
  }
  piVar27 = *(int **)(param_2 + 600);
  lVar1 = (long)*(int **)(param_2 + 0x260) - (long)piVar27;
  if (lVar1 == 0) {
    dVar34 = 0.0;
  }
  else {
    dVar34 = 0.0;
    for (; piVar27 != *(int **)(param_2 + 0x260); piVar27 = piVar27 + 1) {
      dVar34 = dVar34 + (double)*piVar27;
    }
    dVar34 = dVar34 / (double)(ulong)(lVar1 >> 2);
  }
  local_510 = (char *)FUN_0068b3fc(0x20);
  uStack_518 = _UNK_00413798;
  local_520 = _DAT_00413790;
  uVar4 = s_num_landmarks_per_segment_mean_00391e1a._22_8_;
  uVar35 = s_num_landmarks_per_segment_mean_00391e1a._0_8_;
  uVar33 = CONCAT62(s_num_landmarks_per_segment_mean_00391e1a._16_6_,
                    s_num_landmarks_per_segment_mean_00391e1a._14_2_);
  uVar32 = CONCAT26(s_num_landmarks_per_segment_mean_00391e1a._14_2_,
                    s_num_landmarks_per_segment_mean_00391e1a._8_6_);
  local_510[0x1e] = '\0';
  *(undefined8 *)(local_510 + 0x16) = uVar4;
  *(undefined8 *)(local_510 + 0xe) = uVar33;
  *(undefined8 *)(local_510 + 8) = uVar32;
  *(undefined8 *)local_510 = uVar35;
  local_190 = SUB84(dVar34,0);
  uStack_18c = (undefined2)((ulong)dVar34 >> 0x20);
  uStack_18a = (undefined2)((ulong)dVar34 >> 0x30);
                    /* try { // try from 015b26d0 to 015b26e3 has its CatchHandler @ 015b2944 */
  FUN_00b5202c(lVar2,&local_520,&local_520,&local_190);
  if ((local_520 & 1) != 0) {
    free(local_510);
  }
  return;
}


// ==== 015b2b34  FUN_015b2b34  size=692

void FUN_015b2b34(long *param_1,byte *param_2,byte *param_3,long param_4)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  byte *pbVar4;
  ulong *puVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  double local_1b8;
  ulong local_1b0 [2];
  void *local_1a0;
  undefined *apuStack_198 [8];
  byte local_158;
  void *local_148;
  undefined1 auStack_130 [152];
  double *local_98;
  double *local_90;
  double *local_88;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  
  if (param_1[1] != *param_1) {
    uVar2 = *(undefined8 *)(PTR_PTR_01997930 + 0x40);
    uVar3 = *(undefined8 *)(PTR_PTR_01997930 + 0x48);
    uVar9 = *(ulong *)PTR_PTR_01997930;
    lVar8 = 0;
    uVar7 = 0;
    puVar1 = PTR_DAT_01997938 + 0x10;
    do {
      FUN_019131c0(&local_98,uVar7 & 0xffffffff);
      uVar6 = (ulong)(*param_2 >> 1);
      pbVar4 = param_2 + 1;
      if ((*param_2 & 1) != 0) {
        uVar6 = *(ulong *)(param_2 + 8);
        pbVar4 = *(byte **)(param_2 + 0x10);
      }
                    /* try { // try from 015b2bfc to 015b2c07 has its CatchHandler @ 015b2e00 */
      puVar5 = (ulong *)FUN_01911ad0(&local_98,0,pbVar4,uVar6);
      local_1a0 = (void *)puVar5[2];
      local_1b0[1] = puVar5[1];
      local_1b0[0] = *puVar5;
      puVar5[1] = 0;
      puVar5[2] = 0;
      *puVar5 = 0;
      uVar6 = (ulong)(*param_3 >> 1);
      pbVar4 = param_3 + 1;
      if ((*param_3 & 1) != 0) {
        uVar6 = *(ulong *)(param_3 + 8);
        pbVar4 = *(byte **)(param_3 + 0x10);
      }
                    /* try { // try from 015b2c38 to 015b2c3f has its CatchHandler @ 015b2de8 */
      puVar5 = (ulong *)FUN_01911f28(local_1b0,pbVar4,uVar6);
      local_70 = (void *)puVar5[2];
      uStack_78 = puVar5[1];
      local_80 = *puVar5;
      puVar5[1] = 0;
      puVar5[2] = 0;
      *puVar5 = 0;
      if ((local_1b0[0] & 1) != 0) {
        free(local_1a0);
      }
      if (((ulong)local_98 & 1) != 0) {
        free(local_88);
      }
                    /* try { // try from 015b2c78 to 015b2c7f has its CatchHandler @ 015b2e20 */
      local_98 = (double *)FUN_0068b3fc(0x18);
      local_88 = local_98 + 3;
                    /* try { // try from 015b2c8c to 015b2c97 has its CatchHandler @ 015b2e18 */
      local_90 = local_98;
      FUN_006bfa58(local_1b0,0x18);
      local_1b8 = (double)*(float *)(*param_1 + lVar8);
      if (local_90 < local_88) {
        *local_90 = local_1b8;
        local_90 = local_90 + 1;
      }
      else {
                    /* try { // try from 015b2cc0 to 015b2d43 has its CatchHandler @ 015b2e28 */
        FUN_0075197c(&local_98,&local_1b8);
      }
      local_1b8 = (double)*(float *)(*param_1 + lVar8 + 4);
      if (local_90 < local_88) {
        *local_90 = local_1b8;
        local_90 = local_90 + 1;
      }
      else {
        FUN_0075197c(&local_98,&local_1b8);
      }
      local_1b8 = (double)*(float *)(*param_1 + lVar8 + 8);
      if (local_90 < local_88) {
        *local_90 = local_1b8;
        local_90 = local_90 + 1;
      }
      else {
        FUN_0075197c(&local_98,&local_1b8);
      }
                    /* try { // try from 015b2d44 to 015b2d57 has its CatchHandler @ 015b2e14 */
      FUN_00caf1ac(param_4 + 0xa8,&local_80,&local_80,&local_98);
      local_1b0[0] = uVar9;
      *(undefined8 *)((long)local_1b0 + *(long *)(uVar9 - 0x18)) = uVar2;
      local_1a0 = (void *)uVar3;
      apuStack_198[0] = puVar1;
      if ((local_158 & 1) != 0) {
        free(local_148);
      }
      FUN_018f6ec0(apuStack_198);
      FUN_0068f824(local_1b0,PTR_PTR_01997930 + 8);
      thunk_FUN_018f67a0(auStack_130);
      if (local_98 != (double *)0x0) {
        local_90 = local_98;
        free(local_98);
      }
      if ((local_80 & 1) != 0) {
        free(local_70);
      }
      uVar7 = uVar7 + 1;
      lVar8 = lVar8 + 0xc;
      uVar6 = (param_1[1] - *param_1 >> 2) * -0x5555555555555555;
    } while (uVar7 <= uVar6 && uVar6 - uVar7 != 0);
  }
  return;
}


// ==== 015b2eac  FUN_015b2eac  size=900

undefined1  [16] FUN_015b2eac(long *param_1,byte *param_2,long *param_3,float *param_4)

{
  size_t sVar1;
  byte *pbVar2;
  byte bVar3;
  ulong uVar4;
  size_t __n;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  long *plVar8;
  undefined8 *puVar9;
  ulong uVar10;
  long lVar11;
  void *pvVar12;
  long *plVar13;
  ulong uVar14;
  ulong unaff_x27;
  undefined2 uVar15;
  float fVar16;
  long lVar17;
  undefined1 auVar18 [16];
  undefined1 auStack_58 [8];
  
  uVar14 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar14 = (ulong)(*param_2 >> 1);
  }
                    /* try { // try from 015b2eec to 015b2ef3 has its CatchHandler @ 015b3254 */
  uVar6 = FUN_01914734(auStack_58,pbVar2,uVar14);
  uVar14 = param_1[1];
  if (uVar14 != 0) {
    uVar7 = CONCAT17(POPCOUNT((char)(uVar14 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar14 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar14 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar14 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar14 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar14 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar14 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar14))))
                                               ))));
    uVar15 = NEON_uaddlv(uVar7,1);
    uVar10 = CONCAT62((int6)((ulong)uVar7 >> 0x10),uVar15) & 0xffffffff;
    if (uVar10 < 2) {
      unaff_x27 = uVar14 - 1 & uVar6;
    }
    else {
      unaff_x27 = uVar6;
      if (uVar14 <= uVar6) {
        uVar4 = 0;
        if (uVar14 != 0) {
          uVar4 = uVar6 / uVar14;
        }
        unaff_x27 = uVar6 - uVar4 * uVar14;
      }
    }
    puVar9 = *(undefined8 **)(*param_1 + unaff_x27 * 8);
    if ((puVar9 != (undefined8 *)0x0) && (plVar13 = (long *)*puVar9, plVar13 != (long *)0x0)) {
      pbVar2 = param_2 + 1;
      __n = (ulong)(*param_2 >> 1);
      if ((*param_2 & 1) != 0) {
        pbVar2 = *(byte **)(param_2 + 0x10);
        __n = *(size_t *)(param_2 + 8);
      }
      if (uVar10 < 2) {
        do {
          if ((plVar13[1] != uVar6) && ((plVar13[1] & uVar14 - 1) != unaff_x27)) break;
          bVar3 = *(byte *)(plVar13 + 2);
          sVar1 = (ulong)(bVar3 >> 1);
          if ((bVar3 & 1) != 0) {
            sVar1 = plVar13[3];
          }
          if (sVar1 == __n) {
            pvVar12 = (void *)plVar13[4];
            if ((bVar3 & 1) == 0) {
              pvVar12 = (void *)((long)plVar13 + 0x11);
            }
            if ((bVar3 & 1) == 0) {
              if (__n == 0) goto LAB_015b30ac;
              uVar10 = 0;
              while (*(byte *)((long)plVar13 + uVar10 + 0x11) == pbVar2[uVar10]) {
                uVar10 = uVar10 + 1;
                if (bVar3 >> 1 == uVar10) goto LAB_015b30ac;
              }
            }
            else if ((__n == 0) || (iVar5 = memcmp(pvVar12,pbVar2,__n), iVar5 == 0))
            goto LAB_015b30ac;
          }
          plVar13 = (long *)*plVar13;
        } while (plVar13 != (long *)0x0);
      }
      else {
        do {
          uVar10 = plVar13[1];
          if (uVar10 != uVar6) {
            if (uVar14 <= uVar10) {
              uVar4 = 0;
              if (uVar14 != 0) {
                uVar4 = uVar10 / uVar14;
              }
              uVar10 = uVar10 - uVar4 * uVar14;
            }
            if (uVar10 != unaff_x27) break;
          }
          bVar3 = *(byte *)(plVar13 + 2);
          sVar1 = (ulong)(bVar3 >> 1);
          if ((bVar3 & 1) != 0) {
            sVar1 = plVar13[3];
          }
          if (sVar1 == __n) {
            pvVar12 = (void *)plVar13[4];
            if ((bVar3 & 1) == 0) {
              pvVar12 = (void *)((long)plVar13 + 0x11);
            }
            if ((bVar3 & 1) == 0) {
              if (__n == 0) goto LAB_015b30ac;
              uVar10 = 0;
              while (*(byte *)((long)plVar13 + uVar10 + 0x11) == pbVar2[uVar10]) {
                uVar10 = uVar10 + 1;
                if (bVar3 >> 1 == uVar10) goto LAB_015b30ac;
              }
            }
            else if ((__n == 0) || (iVar5 = memcmp(pvVar12,pbVar2,__n), iVar5 == 0))
            goto LAB_015b30ac;
          }
          plVar13 = (long *)*plVar13;
        } while (plVar13 != (long *)0x0);
      }
    }
  }
  plVar13 = (long *)FUN_0068b3fc(0x30);
  lVar17 = param_3[1];
  lVar11 = *param_3;
  plVar13[4] = param_3[2];
  plVar13[3] = lVar17;
  plVar13[2] = lVar11;
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  fVar16 = *param_4;
  *plVar13 = 0;
  plVar13[1] = uVar6;
  plVar13[5] = (long)(double)fVar16;
  if ((uVar14 == 0) || (*(float *)(param_1 + 4) * (float)uVar14 < (float)(param_1[3] + 1))) {
    uVar14 = (ulong)(uVar14 < 3 || (uVar14 & uVar14 - 1) != 0) | uVar14 << 1;
    uVar10 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar10 <= uVar14) {
      uVar10 = uVar14;
    }
                    /* try { // try from 015b3154 to 015b315b has its CatchHandler @ 015b3230 */
    FUN_006e01a0(param_1,uVar10);
    uVar14 = param_1[1];
    if ((uVar14 & uVar14 - 1) == 0) {
      unaff_x27 = uVar14 - 1 & uVar6;
      lVar11 = *param_1;
      plVar8 = *(long **)(lVar11 + unaff_x27 * 8);
      goto joined_r0x015b31c4;
    }
    if (uVar6 < uVar14) {
      lVar11 = *param_1;
      plVar8 = *(long **)(lVar11 + uVar6 * 8);
      unaff_x27 = uVar6;
      goto joined_r0x015b31c4;
    }
    uVar10 = 0;
    if (uVar14 != 0) {
      uVar10 = uVar6 / uVar14;
    }
    unaff_x27 = uVar6 - uVar10 * uVar14;
    lVar11 = *param_1;
    plVar8 = *(long **)(lVar11 + unaff_x27 * 8);
    if (plVar8 == (long *)0x0) goto LAB_015b317c;
LAB_015b3118:
    *plVar13 = *plVar8;
LAB_015b31fc:
    *plVar8 = (long)plVar13;
  }
  else {
    lVar11 = *param_1;
    plVar8 = *(long **)(lVar11 + unaff_x27 * 8);
joined_r0x015b31c4:
    if (plVar8 != (long *)0x0) goto LAB_015b3118;
LAB_015b317c:
    plVar8 = param_1 + 2;
    *plVar13 = *plVar8;
    *plVar8 = (long)plVar13;
    *(long **)(lVar11 + unaff_x27 * 8) = plVar8;
    if (*plVar13 != 0) {
      uVar6 = *(ulong *)(*plVar13 + 8);
      if ((uVar14 & uVar14 - 1) == 0) {
        uVar6 = uVar6 & uVar14 - 1;
      }
      else if (uVar14 <= uVar6) {
        uVar10 = 0;
        if (uVar14 != 0) {
          uVar10 = uVar6 / uVar14;
        }
        uVar6 = uVar6 - uVar10 * uVar14;
      }
      plVar8 = (long *)(*param_1 + uVar6 * 8);
      goto LAB_015b31fc;
    }
  }
  uVar7 = 1;
  param_1[3] = param_1[3] + 1;
LAB_015b3210:
  auVar18._8_8_ = uVar7;
  auVar18._0_8_ = plVar13;
  return auVar18;
LAB_015b30ac:
  uVar7 = 0;
  goto LAB_015b3210;
}


// ==== 015b3258  FUN_015b3258  size=896

undefined1  [16] FUN_015b3258(long *param_1,byte *param_2,long *param_3,byte *param_4)

{
  size_t sVar1;
  byte *pbVar2;
  byte bVar3;
  ulong uVar4;
  size_t __n;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  long *plVar8;
  undefined8 *puVar9;
  ulong uVar10;
  long lVar11;
  void *pvVar12;
  long *plVar13;
  ulong uVar14;
  ulong unaff_x27;
  undefined2 uVar15;
  long lVar16;
  undefined1 auVar17 [16];
  undefined1 auStack_58 [8];
  
  uVar14 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar14 = (ulong)(*param_2 >> 1);
  }
                    /* try { // try from 015b3298 to 015b329f has its CatchHandler @ 015b35fc */
  uVar6 = FUN_01914734(auStack_58,pbVar2,uVar14);
  uVar14 = param_1[1];
  if (uVar14 != 0) {
    uVar7 = CONCAT17(POPCOUNT((char)(uVar14 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar14 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar14 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar14 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar14 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar14 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar14 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar14))))
                                               ))));
    uVar15 = NEON_uaddlv(uVar7,1);
    uVar10 = CONCAT62((int6)((ulong)uVar7 >> 0x10),uVar15) & 0xffffffff;
    if (uVar10 < 2) {
      unaff_x27 = uVar14 - 1 & uVar6;
    }
    else {
      unaff_x27 = uVar6;
      if (uVar14 <= uVar6) {
        uVar4 = 0;
        if (uVar14 != 0) {
          uVar4 = uVar6 / uVar14;
        }
        unaff_x27 = uVar6 - uVar4 * uVar14;
      }
    }
    puVar9 = *(undefined8 **)(*param_1 + unaff_x27 * 8);
    if ((puVar9 != (undefined8 *)0x0) && (plVar13 = (long *)*puVar9, plVar13 != (long *)0x0)) {
      pbVar2 = param_2 + 1;
      __n = (ulong)(*param_2 >> 1);
      if ((*param_2 & 1) != 0) {
        pbVar2 = *(byte **)(param_2 + 0x10);
        __n = *(size_t *)(param_2 + 8);
      }
      if (uVar10 < 2) {
        do {
          if ((plVar13[1] != uVar6) && ((plVar13[1] & uVar14 - 1) != unaff_x27)) break;
          bVar3 = *(byte *)(plVar13 + 2);
          sVar1 = (ulong)(bVar3 >> 1);
          if ((bVar3 & 1) != 0) {
            sVar1 = plVar13[3];
          }
          if (sVar1 == __n) {
            pvVar12 = (void *)plVar13[4];
            if ((bVar3 & 1) == 0) {
              pvVar12 = (void *)((long)plVar13 + 0x11);
            }
            if ((bVar3 & 1) == 0) {
              if (__n == 0) goto LAB_015b3458;
              uVar10 = 0;
              while (*(byte *)((long)plVar13 + uVar10 + 0x11) == pbVar2[uVar10]) {
                uVar10 = uVar10 + 1;
                if (bVar3 >> 1 == uVar10) goto LAB_015b3458;
              }
            }
            else if ((__n == 0) || (iVar5 = memcmp(pvVar12,pbVar2,__n), iVar5 == 0))
            goto LAB_015b3458;
          }
          plVar13 = (long *)*plVar13;
        } while (plVar13 != (long *)0x0);
      }
      else {
        do {
          uVar10 = plVar13[1];
          if (uVar10 != uVar6) {
            if (uVar14 <= uVar10) {
              uVar4 = 0;
              if (uVar14 != 0) {
                uVar4 = uVar10 / uVar14;
              }
              uVar10 = uVar10 - uVar4 * uVar14;
            }
            if (uVar10 != unaff_x27) break;
          }
          bVar3 = *(byte *)(plVar13 + 2);
          sVar1 = (ulong)(bVar3 >> 1);
          if ((bVar3 & 1) != 0) {
            sVar1 = plVar13[3];
          }
          if (sVar1 == __n) {
            pvVar12 = (void *)plVar13[4];
            if ((bVar3 & 1) == 0) {
              pvVar12 = (void *)((long)plVar13 + 0x11);
            }
            if ((bVar3 & 1) == 0) {
              if (__n == 0) goto LAB_015b3458;
              uVar10 = 0;
              while (*(byte *)((long)plVar13 + uVar10 + 0x11) == pbVar2[uVar10]) {
                uVar10 = uVar10 + 1;
                if (bVar3 >> 1 == uVar10) goto LAB_015b3458;
              }
            }
            else if ((__n == 0) || (iVar5 = memcmp(pvVar12,pbVar2,__n), iVar5 == 0))
            goto LAB_015b3458;
          }
          plVar13 = (long *)*plVar13;
        } while (plVar13 != (long *)0x0);
      }
    }
  }
  plVar13 = (long *)FUN_0068b3fc(0x30);
  lVar16 = param_3[1];
  lVar11 = *param_3;
  plVar13[4] = param_3[2];
  plVar13[3] = lVar16;
  plVar13[2] = lVar11;
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  bVar3 = *param_4;
  *plVar13 = 0;
  plVar13[1] = uVar6;
  *(uint *)(plVar13 + 5) = (uint)bVar3;
  if ((uVar14 == 0) || (*(float *)(param_1 + 4) * (float)uVar14 < (float)(param_1[3] + 1))) {
    uVar14 = (ulong)(uVar14 < 3 || (uVar14 & uVar14 - 1) != 0) | uVar14 << 1;
    uVar10 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar10 <= uVar14) {
      uVar10 = uVar14;
    }
                    /* try { // try from 015b34fc to 015b3503 has its CatchHandler @ 015b35d8 */
    FUN_006e01a0(param_1,uVar10);
    uVar14 = param_1[1];
    if ((uVar14 & uVar14 - 1) == 0) {
      unaff_x27 = uVar14 - 1 & uVar6;
      lVar11 = *param_1;
      plVar8 = *(long **)(lVar11 + unaff_x27 * 8);
      goto joined_r0x015b356c;
    }
    if (uVar6 < uVar14) {
      lVar11 = *param_1;
      plVar8 = *(long **)(lVar11 + uVar6 * 8);
      unaff_x27 = uVar6;
      goto joined_r0x015b356c;
    }
    uVar10 = 0;
    if (uVar14 != 0) {
      uVar10 = uVar6 / uVar14;
    }
    unaff_x27 = uVar6 - uVar10 * uVar14;
    lVar11 = *param_1;
    plVar8 = *(long **)(lVar11 + unaff_x27 * 8);
    if (plVar8 == (long *)0x0) goto LAB_015b3524;
LAB_015b34c0:
    *plVar13 = *plVar8;
LAB_015b35a4:
    *plVar8 = (long)plVar13;
  }
  else {
    lVar11 = *param_1;
    plVar8 = *(long **)(lVar11 + unaff_x27 * 8);
joined_r0x015b356c:
    if (plVar8 != (long *)0x0) goto LAB_015b34c0;
LAB_015b3524:
    plVar8 = param_1 + 2;
    *plVar13 = *plVar8;
    *plVar8 = (long)plVar13;
    *(long **)(lVar11 + unaff_x27 * 8) = plVar8;
    if (*plVar13 != 0) {
      uVar6 = *(ulong *)(*plVar13 + 8);
      if ((uVar14 & uVar14 - 1) == 0) {
        uVar6 = uVar6 & uVar14 - 1;
      }
      else if (uVar14 <= uVar6) {
        uVar10 = 0;
        if (uVar14 != 0) {
          uVar10 = uVar6 / uVar14;
        }
        uVar6 = uVar6 - uVar10 * uVar14;
      }
      plVar8 = (long *)(*param_1 + uVar6 * 8);
      goto LAB_015b35a4;
    }
  }
  uVar7 = 1;
  param_1[3] = param_1[3] + 1;
LAB_015b35b8:
  auVar17._8_8_ = uVar7;
  auVar17._0_8_ = plVar13;
  return auVar17;
LAB_015b3458:
  uVar7 = 0;
  goto LAB_015b35b8;
}


// ==== 015b3600  FUN_015b3600  size=60

void FUN_015b3600(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  
  FUN_01910b30();
  uVar1 = *(undefined8 *)(param_2 + 0x28);
  param_1[1] = *(undefined8 *)(param_2 + 0x30);
  *param_1 = uVar1;
  param_1[2] = *(undefined8 *)(param_2 + 0x38);
  *(undefined8 *)(param_2 + 0x28) = 0;
  *(undefined8 *)(param_2 + 0x30) = 0;
  *(undefined8 *)(param_2 + 0x38) = 0;
  FUN_01910b6c(param_2);
  return;
}


// ==== 015b363c  FUN_015b363c  size=36

void FUN_015b363c(long param_1)

{
  void *__ptr;
  
  __ptr = *(void **)(param_1 + 0x28);
  if (__ptr != (void *)0x0) {
    *(void **)(param_1 + 0x30) = __ptr;
    free(__ptr);
  }
  FUN_01910d74(param_1);
  return;
}


// ==== 015b36a8  FUN_015b36a8  size=8

undefined1 FUN_015b36a8(undefined1 *param_1)

{
  return *param_1;
}


// ==== 015b36b0  FUN_015b36b0  size=160

void FUN_015b36b0(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = *(undefined8 **)(param_1 + 0x10);
  if (puVar1 < *(undefined8 **)(param_1 + 0x18)) {
    uVar2 = *param_2;
    *(undefined1 *)(puVar1 + 1) = *(undefined1 *)(param_2 + 1);
    *puVar1 = uVar2;
    uVar2 = param_2[2];
    puVar1[3] = param_2[3];
    puVar1[2] = uVar2;
    uVar2 = param_2[4];
    *(undefined4 *)(puVar1 + 5) = *(undefined4 *)(param_2 + 5);
    puVar1[4] = uVar2;
    uVar2 = param_2[6];
    puVar1[7] = param_2[7];
    puVar1[6] = uVar2;
    uVar2 = param_2[8];
    *(undefined4 *)(puVar1 + 9) = *(undefined4 *)(param_2 + 9);
    puVar1[8] = uVar2;
    uVar2 = param_2[10];
    *(undefined4 *)(puVar1 + 0xb) = *(undefined4 *)(param_2 + 0xb);
    puVar1[10] = uVar2;
    uVar2 = *(undefined8 *)((long)param_2 + 0x5c);
    *(undefined4 *)((long)puVar1 + 100) = *(undefined4 *)((long)param_2 + 100);
    *(undefined8 *)((long)puVar1 + 0x5c) = uVar2;
    uVar2 = param_2[0xd];
    *(undefined4 *)(puVar1 + 0xe) = *(undefined4 *)(param_2 + 0xe);
    puVar1[0xd] = uVar2;
    uVar2 = *(undefined8 *)((long)param_2 + 0x74);
    *(undefined4 *)((long)puVar1 + 0x7c) = *(undefined4 *)((long)param_2 + 0x7c);
    *(undefined8 *)((long)puVar1 + 0x74) = uVar2;
    *(undefined8 **)(param_1 + 0x10) = puVar1 + 0x10;
    return;
  }
  FUN_015b3750(param_1 + 8);
  return;
}


// ==== 015b3750  FUN_015b3750  size=476

void FUN_015b3750(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined1 uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 *__ptr;
  long lVar11;
  
  puVar3 = (undefined8 *)*param_1;
  __ptr = (undefined8 *)param_1[1];
  lVar11 = (long)__ptr - (long)puVar3 >> 7;
  uVar1 = lVar11 + 1;
  if (uVar1 >> 0x39 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar9 = param_1[2] - (long)puVar3 >> 6;
  if (uVar1 <= uVar9) {
    uVar1 = uVar9;
  }
  if (0xfffffffffffffe < (ulong)(param_1[2] - (long)puVar3 >> 7)) {
    uVar1 = 0x1ffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar5 = 0;
  }
  else {
    if (uVar1 >> 0x39 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar5 = FUN_0068b3fc(uVar1 << 7);
  }
  uVar8 = *param_2;
  puVar7 = (undefined8 *)(lVar5 + lVar11 * 0x80);
  *(undefined1 *)(puVar7 + 1) = *(undefined1 *)(param_2 + 1);
  *puVar7 = uVar8;
  uVar8 = param_2[2];
  puVar7[3] = param_2[3];
  puVar7[2] = uVar8;
  uVar8 = param_2[4];
  *(undefined4 *)(puVar7 + 5) = *(undefined4 *)(param_2 + 5);
  puVar7[4] = uVar8;
  uVar8 = param_2[6];
  puVar7[7] = param_2[7];
  puVar7[6] = uVar8;
  uVar8 = param_2[8];
  *(undefined4 *)(puVar7 + 9) = *(undefined4 *)(param_2 + 9);
  puVar7[8] = uVar8;
  uVar8 = param_2[10];
  *(undefined4 *)(puVar7 + 0xb) = *(undefined4 *)(param_2 + 0xb);
  puVar7[10] = uVar8;
  uVar8 = *(undefined8 *)((long)param_2 + 0x5c);
  *(undefined4 *)((long)puVar7 + 100) = *(undefined4 *)((long)param_2 + 100);
  *(undefined8 *)((long)puVar7 + 0x5c) = uVar8;
  uVar8 = param_2[0xd];
  *(undefined4 *)(puVar7 + 0xe) = *(undefined4 *)(param_2 + 0xe);
  puVar7[0xd] = uVar8;
  uVar8 = *(undefined8 *)((long)param_2 + 0x74);
  *(undefined4 *)((long)puVar7 + 0x7c) = *(undefined4 *)((long)param_2 + 0x7c);
  puVar2 = puVar7 + 0x10;
  *(undefined8 *)((long)puVar7 + 0x74) = uVar8;
  puVar6 = puVar7;
  if (__ptr != puVar3) {
    do {
      puVar10 = __ptr + -0x10;
      uVar4 = *(undefined1 *)(__ptr + -0xf);
      puVar7 = puVar6 + -0x10;
      *puVar7 = *puVar10;
      *(undefined1 *)(puVar6 + -0xf) = uVar4;
      uVar8 = __ptr[-0xe];
      puVar6[-0xd] = __ptr[-0xd];
      puVar6[-0xe] = uVar8;
      uVar8 = __ptr[-0xc];
      *(undefined4 *)(puVar6 + -0xb) = *(undefined4 *)(__ptr + -0xb);
      puVar6[-0xc] = uVar8;
      uVar8 = __ptr[-10];
      puVar6[-9] = __ptr[-9];
      puVar6[-10] = uVar8;
      uVar8 = __ptr[-8];
      *(undefined4 *)(puVar6 + -7) = *(undefined4 *)(__ptr + -7);
      puVar6[-8] = uVar8;
      uVar8 = __ptr[-6];
      *(undefined4 *)(puVar6 + -5) = *(undefined4 *)(__ptr + -5);
      puVar6[-6] = uVar8;
      uVar8 = *(undefined8 *)((long)__ptr + -0x24);
      *(undefined4 *)((long)puVar6 + -0x1c) = *(undefined4 *)((long)__ptr + -0x1c);
      *(undefined8 *)((long)puVar6 + -0x24) = uVar8;
      uVar8 = __ptr[-3];
      *(undefined4 *)(puVar6 + -2) = *(undefined4 *)(__ptr + -2);
      puVar6[-3] = uVar8;
      uVar8 = *(undefined8 *)((long)__ptr + -0xc);
      *(undefined4 *)((long)puVar6 + -4) = *(undefined4 *)((long)__ptr + -4);
      *(undefined8 *)((long)puVar6 + -0xc) = uVar8;
      puVar6 = puVar7;
      __ptr = puVar10;
    } while (puVar3 != puVar10);
    __ptr = (undefined8 *)*param_1;
  }
  *param_1 = (long)puVar7;
  param_1[1] = (long)puVar2;
  param_1[2] = lVar5 + uVar1 * 0x80;
  if (__ptr != (undefined8 *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


