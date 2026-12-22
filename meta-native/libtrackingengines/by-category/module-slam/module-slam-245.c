// module-slam part 245 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   016fa8bc  FUN_016fa8bc  [none]
//   016fb140  FUN_016fb140  [none]
//   016fb254  FUN_016fb254  [none]
//   016fb324  FUN_016fb324  [none]
//   016fb438  FUN_016fb438  [none]
//   016fb69c  FUN_016fb69c  [none]
//   016fb8a0  FUN_016fb8a0  [none]
//   016fba74  FUN_016fba74  [none]
//   016fbdbc  FUN_016fbdbc  [none]
//   016fbe70  FUN_016fbe70  [none]
//   016fbef0  FUN_016fbef0  [none]
//   016fc0b4  FUN_016fc0b4  [none]
//   016fc174  FUN_016fc174  [none]
//   016fc5ec  FUN_016fc5ec  [none]
//   016fc7ec  FUN_016fc7ec  [none]
//   016fc800  FUN_016fc800  [none]
//   016fcce0  FUN_016fcce0  [none]
//   016fccf8  FUN_016fccf8  [none]
//   016fcd2c  FUN_016fcd2c  [none]
//   016fd180  FUN_016fd180  [none]
//   016fd414  FUN_016fd414  [none]
//   016fd528  FUN_016fd528  [none]
//   016fd748  FUN_016fd748  [none]
//   016fd98c  FUN_016fd98c  [none]
//   016fdb80  FUN_016fdb80  [none]
//   016fdc50  FUN_016fdc50  [none]
//   016fddd8  FUN_016fddd8  [none]
//   016fe018  FUN_016fe018  [none]
//   016fe0d4  FUN_016fe0d4  [none]
//   016fe140  FUN_016fe140  [none]
//   016fe200  FUN_016fe200  [none]
//   016fe698  FUN_016fe698  [none]
//   016fe89c  FUN_016fe89c  [none]
//   016fe8b0  FUN_016fe8b0  [none]
//   016fed68  FUN_016fed68  [none]
//   016fed80  FUN_016fed80  [none]
//   016fedb4  FUN_016fedb4  [none]

// ==== 016fa8bc  FUN_016fa8bc  size=2152

void FUN_016fa8bc(float *param_1,long *param_2)

{
  long lVar1;
  float *pfVar2;
  float *pfVar3;
  undefined1 auVar4 [16];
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
  long *plVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  float *pfVar19;
  ulong uVar20;
  ulong uVar21;
  undefined8 *puVar22;
  float *pfVar23;
  float *pfVar24;
  long lVar25;
  undefined8 *puVar26;
  float *pfVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar34;
  float fVar35;
  float fVar36;
  undefined1 auVar33 [16];
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  float *local_60;
  ulong local_58;
  long local_50;
  long local_48;
  float *pfStack_40;
  undefined8 local_38;
  
  plVar15 = (long *)*param_2;
  local_60 = (float *)0x0;
  local_58 = 0;
  if (param_2[5] != 0) {
    puVar26 = (undefined8 *)param_2[1];
    pfVar27 = (float *)param_2[4];
                    /* try { // try from 016fa8f8 to 016fa8ff has its CatchHandler @ 016fb124 */
    FUN_00a45950(&local_60,param_2[5],1);
    uVar16 = local_58 + 3;
    if (-1 < (long)local_58) {
      uVar16 = local_58;
    }
    uVar16 = uVar16 & 0xfffffffffffffffc;
    if (3 < (long)local_58) {
      lVar18 = 0;
      pfVar24 = local_60;
      puVar22 = puVar26;
      pfVar19 = pfVar27;
      do {
        uVar37 = *puVar22;
        fVar28 = *pfVar19;
        fVar29 = pfVar19[1];
        lVar18 = lVar18 + 4;
        *(ulong *)(pfVar24 + 2) =
             CONCAT44((float)((ulong)puVar22[1] >> 0x20) - pfVar19[3],(float)puVar22[1] - pfVar19[2]
                     );
        *(ulong *)pfVar24 = CONCAT44((float)((ulong)uVar37 >> 0x20) - fVar29,(float)uVar37 - fVar28)
        ;
        pfVar24 = pfVar24 + 4;
        puVar22 = puVar22 + 2;
        pfVar19 = pfVar19 + 4;
      } while (lVar18 < (long)uVar16);
    }
    uVar17 = (long)local_58 % 4;
    if (uVar17 != 0 && (long)uVar16 <= (long)local_58) {
      uVar20 = uVar16;
      if (7 < uVar17) {
        if (((float *)((long)puVar26 + local_58 * 4) <= local_60 + uVar16 ||
             local_60 + local_58 <= (float *)((long)puVar26 + uVar16 * 4)) &&
           (pfVar27 + local_58 <= local_60 + uVar16 || local_60 + local_58 <= pfVar27 + uVar16)) {
          uVar21 = uVar17 & 0xfffffffffffffff8;
          uVar20 = uVar16 + uVar21;
          pfVar23 = local_60 + uVar16 + 4;
          pfVar24 = pfVar27 + uVar16 + 4;
          pfVar19 = (float *)((long)puVar26 + uVar16 * 4 + 0x10);
          uVar16 = uVar21;
          do {
            pfVar2 = pfVar19 + -2;
            uVar37 = *(undefined8 *)(pfVar19 + -4);
            fVar28 = *pfVar19;
            fVar29 = pfVar19[1];
            fVar30 = pfVar19[2];
            fVar31 = pfVar19[3];
            pfVar3 = pfVar24 + -2;
            uVar38 = *(undefined8 *)(pfVar24 + -4);
            uVar40 = *(undefined8 *)(pfVar24 + 2);
            uVar39 = *(undefined8 *)pfVar24;
            uVar16 = uVar16 - 8;
            pfVar24 = pfVar24 + 8;
            pfVar19 = pfVar19 + 8;
            *(ulong *)(pfVar23 + -2) =
                 CONCAT44((float)((ulong)*(undefined8 *)pfVar2 >> 0x20) -
                          (float)((ulong)*(undefined8 *)pfVar3 >> 0x20),
                          (float)*(undefined8 *)pfVar2 - (float)*(undefined8 *)pfVar3);
            *(ulong *)(pfVar23 + -4) =
                 CONCAT44((float)((ulong)uVar37 >> 0x20) - (float)((ulong)uVar38 >> 0x20),
                          (float)uVar37 - (float)uVar38);
            pfVar23[4] = fVar30 - (float)uVar40;
            pfVar23[5] = fVar31 - (float)((ulong)uVar40 >> 0x20);
            *pfVar23 = fVar28 - (float)uVar39;
            pfVar23[1] = fVar29 - (float)((ulong)uVar39 >> 0x20);
            pfVar23 = pfVar23 + 8;
          } while (uVar16 != 0);
          if (uVar17 == uVar21) goto LAB_016fa984;
        }
      }
      lVar18 = local_58 - uVar20;
      pfVar24 = local_60 + uVar20;
      pfVar27 = pfVar27 + uVar20;
      pfVar19 = (float *)((long)puVar26 + uVar20 * 4);
      do {
        lVar18 = lVar18 + -1;
        *pfVar24 = *pfVar19 - *pfVar27;
        pfVar24 = pfVar24 + 1;
        pfVar27 = pfVar27 + 1;
        pfVar19 = pfVar19 + 1;
      } while (lVar18 != 0);
    }
  }
LAB_016fa984:
  local_50 = *plVar15;
  local_48 = plVar15[1];
  pfStack_40 = local_60;
  local_38 = *(undefined8 *)(*param_2 + 8);
  if (local_58 == 0) {
    param_1[0] = 0.0;
    param_1[1] = 0.0;
    param_1[2] = 0.0;
    param_1[3] = 0.0;
    param_1[4] = 0.0;
    param_1[5] = 0.0;
    if (local_60 == (float *)0x0) {
      return;
    }
    goto LAB_016fad9c;
  }
  pfVar27 = (float *)*plVar15;
  uVar16 = local_58 + 3;
  uVar17 = uVar16;
  uVar20 = local_58 + 7;
  if (-1 < (long)local_58) {
    uVar17 = local_58;
    uVar20 = local_58;
  }
  uVar20 = uVar20 & 0xfffffffffffffff8;
  uVar17 = uVar17 & 0xfffffffffffffffc;
  if (uVar16 < 7) {
    fVar28 = *pfVar27 * *local_60;
    if (1 < (long)local_58) {
      lVar18 = local_58 - 1;
      pfVar24 = local_60;
      do {
        pfVar24 = pfVar24 + 1;
        pfVar27 = pfVar27 + 1;
        lVar18 = lVar18 + -1;
        fVar28 = *pfVar27 + *pfVar24 * fVar28;
      } while (lVar18 != 0);
      goto LAB_016faac4;
    }
    *param_1 = fVar28;
    fVar28 = *(float *)(*plVar15 + plVar15[1] * 4) * *local_60;
LAB_016fad30:
    param_1[1] = fVar28;
    fVar28 = *(float *)(*plVar15 + plVar15[1] * 8) * *local_60;
LAB_016fad48:
    param_1[2] = fVar28;
    fVar28 = *(float *)(*plVar15 + plVar15[1] * 0xc) * *local_60;
LAB_016fad64:
    param_1[3] = fVar28;
    fVar28 = *(float *)(*plVar15 + plVar15[1] * 0x10) * *local_60;
LAB_016fad7c:
    param_1[4] = fVar28;
    fVar28 = *(float *)(*plVar15 + plVar15[1] * 0x14) * *local_60;
  }
  else {
    fVar28 = (float)*(undefined8 *)pfVar27 * *local_60;
    fVar29 = (float)((ulong)*(undefined8 *)pfVar27 >> 0x20) * local_60[1];
    fVar30 = (float)*(undefined8 *)(pfVar27 + 2) * local_60[2];
    fVar31 = (float)((ulong)*(undefined8 *)(pfVar27 + 2) >> 0x20) * local_60[3];
    if (7 < (long)local_58) {
      fVar32 = pfVar27[4] * (float)*(undefined8 *)(local_60 + 4);
      fVar34 = pfVar27[5] * (float)((ulong)*(undefined8 *)(local_60 + 4) >> 0x20);
      fVar35 = pfVar27[6] * (float)*(undefined8 *)(local_60 + 6);
      fVar36 = pfVar27[7] * (float)((ulong)*(undefined8 *)(local_60 + 6) >> 0x20);
      if (0xf < (long)local_58) {
        pfVar24 = local_60 + 0xc;
        pfVar19 = pfVar27 + 0xc;
        lVar18 = 8;
        do {
          pfVar23 = pfVar24 + -4;
          pfVar2 = pfVar24 + -2;
          pfVar3 = pfVar24 + 2;
          uVar37 = *(undefined8 *)pfVar24;
          lVar18 = lVar18 + 8;
          pfVar24 = pfVar24 + 8;
          fVar28 = fVar28 + (float)*(undefined8 *)(pfVar19 + -4) * (float)*(undefined8 *)pfVar23;
          fVar29 = fVar29 + (float)((ulong)*(undefined8 *)(pfVar19 + -4) >> 0x20) *
                            (float)((ulong)*(undefined8 *)pfVar23 >> 0x20);
          fVar30 = fVar30 + (float)*(undefined8 *)(pfVar19 + -2) * (float)*(undefined8 *)pfVar2;
          fVar31 = fVar31 + (float)((ulong)*(undefined8 *)(pfVar19 + -2) >> 0x20) *
                            (float)((ulong)*(undefined8 *)pfVar2 >> 0x20);
          fVar32 = fVar32 + (float)*(undefined8 *)pfVar19 * (float)uVar37;
          fVar34 = fVar34 + (float)((ulong)*(undefined8 *)pfVar19 >> 0x20) *
                            (float)((ulong)uVar37 >> 0x20);
          fVar35 = fVar35 + (float)*(undefined8 *)(pfVar19 + 2) * (float)*(undefined8 *)pfVar3;
          fVar36 = fVar36 + (float)((ulong)*(undefined8 *)(pfVar19 + 2) >> 0x20) *
                            (float)((ulong)*(undefined8 *)pfVar3 >> 0x20);
          pfVar19 = pfVar19 + 8;
        } while (lVar18 < (long)uVar20);
      }
      fVar28 = fVar32 + fVar28;
      fVar29 = fVar34 + fVar29;
      fVar30 = fVar35 + fVar30;
      fVar31 = fVar36 + fVar31;
      if ((long)uVar20 < (long)uVar17) {
        pfVar24 = pfVar27 + uVar20;
        uVar38 = *(undefined8 *)(local_60 + uVar20 + 2);
        uVar37 = *(undefined8 *)(local_60 + uVar20);
        fVar28 = fVar28 + *pfVar24 * (float)uVar37;
        fVar29 = fVar29 + pfVar24[1] * (float)((ulong)uVar37 >> 0x20);
        fVar30 = fVar30 + pfVar24[2] * (float)uVar38;
        fVar31 = fVar31 + pfVar24[3] * (float)((ulong)uVar38 >> 0x20);
      }
    }
    auVar33._4_4_ = fVar29;
    auVar33._0_4_ = fVar28;
    auVar33._8_4_ = fVar30;
    auVar33._12_4_ = fVar31;
    auVar14._4_4_ = fVar29;
    auVar14._0_4_ = fVar28;
    auVar14._8_4_ = fVar30;
    auVar14._12_4_ = fVar31;
    auVar33 = NEON_ext(auVar33,auVar14,8,1);
    fVar28 = fVar28 + fVar29 + auVar33._0_4_ + auVar33._4_4_;
    if ((long)uVar17 < (long)local_58) {
      lVar18 = (long)local_58 % 4;
      pfVar27 = pfVar27 + uVar17;
      pfVar24 = local_60 + uVar17;
      do {
        lVar18 = lVar18 + -1;
        fVar28 = *pfVar27 + *pfVar24 * fVar28;
        pfVar27 = pfVar27 + 1;
        pfVar24 = pfVar24 + 1;
      } while (lVar18 != 0);
    }
LAB_016faac4:
    *param_1 = fVar28;
    lVar18 = *plVar15;
    lVar1 = plVar15[1];
    pfVar27 = (float *)(lVar18 + lVar1 * 4);
    if (uVar16 < 7) {
      fVar28 = *pfVar27 * *local_60;
      if ((long)local_58 < 2) goto LAB_016fad30;
      pfVar27 = (float *)(lVar18 + lVar1 * 4);
      lVar18 = local_58 - 1;
      pfVar24 = local_60;
      do {
        pfVar24 = pfVar24 + 1;
        pfVar27 = pfVar27 + 1;
        lVar18 = lVar18 + -1;
        fVar28 = *pfVar27 + *pfVar24 * fVar28;
      } while (lVar18 != 0);
    }
    else {
      fVar28 = (float)*(undefined8 *)pfVar27 * *local_60;
      fVar29 = (float)((ulong)*(undefined8 *)pfVar27 >> 0x20) * local_60[1];
      fVar30 = (float)*(undefined8 *)(pfVar27 + 2) * local_60[2];
      fVar31 = (float)((ulong)*(undefined8 *)(pfVar27 + 2) >> 0x20) * local_60[3];
      if (7 < (long)local_58) {
        fVar32 = pfVar27[4] * (float)*(undefined8 *)(local_60 + 4);
        fVar34 = pfVar27[5] * (float)((ulong)*(undefined8 *)(local_60 + 4) >> 0x20);
        fVar35 = pfVar27[6] * (float)*(undefined8 *)(local_60 + 6);
        fVar36 = pfVar27[7] * (float)((ulong)*(undefined8 *)(local_60 + 6) >> 0x20);
        if (0xf < (long)local_58) {
          pfVar24 = local_60 + 0xc;
          puVar26 = (undefined8 *)(lVar18 + lVar1 * 4 + 0x30);
          lVar25 = 8;
          do {
            pfVar19 = pfVar24 + -4;
            pfVar23 = pfVar24 + -2;
            pfVar2 = pfVar24 + 2;
            uVar37 = *(undefined8 *)pfVar24;
            lVar25 = lVar25 + 8;
            pfVar24 = pfVar24 + 8;
            fVar28 = fVar28 + (float)puVar26[-2] * (float)*(undefined8 *)pfVar19;
            fVar29 = fVar29 + (float)((ulong)puVar26[-2] >> 0x20) *
                              (float)((ulong)*(undefined8 *)pfVar19 >> 0x20);
            fVar30 = fVar30 + (float)puVar26[-1] * (float)*(undefined8 *)pfVar23;
            fVar31 = fVar31 + (float)((ulong)puVar26[-1] >> 0x20) *
                              (float)((ulong)*(undefined8 *)pfVar23 >> 0x20);
            fVar32 = fVar32 + (float)*puVar26 * (float)uVar37;
            fVar34 = fVar34 + (float)((ulong)*puVar26 >> 0x20) * (float)((ulong)uVar37 >> 0x20);
            fVar35 = fVar35 + (float)puVar26[1] * (float)*(undefined8 *)pfVar2;
            fVar36 = fVar36 + (float)((ulong)puVar26[1] >> 0x20) *
                              (float)((ulong)*(undefined8 *)pfVar2 >> 0x20);
            puVar26 = puVar26 + 4;
          } while (lVar25 < (long)uVar20);
        }
        fVar28 = fVar32 + fVar28;
        fVar29 = fVar34 + fVar29;
        fVar30 = fVar35 + fVar30;
        fVar31 = fVar36 + fVar31;
        if ((long)uVar20 < (long)uVar17) {
          pfVar27 = pfVar27 + uVar20;
          uVar38 = *(undefined8 *)(local_60 + uVar20 + 2);
          uVar37 = *(undefined8 *)(local_60 + uVar20);
          fVar28 = fVar28 + *pfVar27 * (float)uVar37;
          fVar29 = fVar29 + pfVar27[1] * (float)((ulong)uVar37 >> 0x20);
          fVar30 = fVar30 + pfVar27[2] * (float)uVar38;
          fVar31 = fVar31 + pfVar27[3] * (float)((ulong)uVar38 >> 0x20);
        }
      }
      auVar12._4_4_ = fVar29;
      auVar12._0_4_ = fVar28;
      auVar12._8_4_ = fVar30;
      auVar12._12_4_ = fVar31;
      auVar13._4_4_ = fVar29;
      auVar13._0_4_ = fVar28;
      auVar13._8_4_ = fVar30;
      auVar13._12_4_ = fVar31;
      auVar33 = NEON_ext(auVar12,auVar13,8,1);
      fVar28 = fVar28 + fVar29 + auVar33._0_4_ + auVar33._4_4_;
      if ((long)uVar17 < (long)local_58) {
        lVar25 = (long)local_58 % 4;
        pfVar27 = (float *)(lVar18 + (lVar1 + uVar17) * 4);
        pfVar24 = local_60 + uVar17;
        do {
          lVar25 = lVar25 + -1;
          fVar28 = *pfVar27 + *pfVar24 * fVar28;
          pfVar27 = pfVar27 + 1;
          pfVar24 = pfVar24 + 1;
        } while (lVar25 != 0);
      }
    }
    param_1[1] = fVar28;
    lVar18 = *plVar15;
    lVar1 = plVar15[1];
    pfVar27 = (float *)(lVar18 + lVar1 * 8);
    if (uVar16 < 7) {
      fVar28 = *pfVar27 * *local_60;
      if ((long)local_58 < 2) goto LAB_016fad48;
      pfVar27 = (float *)(lVar18 + lVar1 * 8);
      lVar18 = local_58 - 1;
      pfVar24 = local_60;
      do {
        pfVar24 = pfVar24 + 1;
        pfVar27 = pfVar27 + 1;
        lVar18 = lVar18 + -1;
        fVar28 = *pfVar27 + *pfVar24 * fVar28;
      } while (lVar18 != 0);
    }
    else {
      fVar28 = (float)*(undefined8 *)pfVar27 * *local_60;
      fVar29 = (float)((ulong)*(undefined8 *)pfVar27 >> 0x20) * local_60[1];
      fVar30 = (float)*(undefined8 *)(pfVar27 + 2) * local_60[2];
      fVar31 = (float)((ulong)*(undefined8 *)(pfVar27 + 2) >> 0x20) * local_60[3];
      if (7 < (long)local_58) {
        fVar32 = pfVar27[4] * (float)*(undefined8 *)(local_60 + 4);
        fVar34 = pfVar27[5] * (float)((ulong)*(undefined8 *)(local_60 + 4) >> 0x20);
        fVar35 = pfVar27[6] * (float)*(undefined8 *)(local_60 + 6);
        fVar36 = pfVar27[7] * (float)((ulong)*(undefined8 *)(local_60 + 6) >> 0x20);
        if (0xf < (long)local_58) {
          pfVar24 = local_60 + 0xc;
          puVar26 = (undefined8 *)(lVar18 + lVar1 * 8 + 0x30);
          lVar25 = 8;
          do {
            pfVar19 = pfVar24 + -4;
            pfVar23 = pfVar24 + -2;
            pfVar2 = pfVar24 + 2;
            uVar37 = *(undefined8 *)pfVar24;
            lVar25 = lVar25 + 8;
            pfVar24 = pfVar24 + 8;
            fVar28 = fVar28 + (float)puVar26[-2] * (float)*(undefined8 *)pfVar19;
            fVar29 = fVar29 + (float)((ulong)puVar26[-2] >> 0x20) *
                              (float)((ulong)*(undefined8 *)pfVar19 >> 0x20);
            fVar30 = fVar30 + (float)puVar26[-1] * (float)*(undefined8 *)pfVar23;
            fVar31 = fVar31 + (float)((ulong)puVar26[-1] >> 0x20) *
                              (float)((ulong)*(undefined8 *)pfVar23 >> 0x20);
            fVar32 = fVar32 + (float)*puVar26 * (float)uVar37;
            fVar34 = fVar34 + (float)((ulong)*puVar26 >> 0x20) * (float)((ulong)uVar37 >> 0x20);
            fVar35 = fVar35 + (float)puVar26[1] * (float)*(undefined8 *)pfVar2;
            fVar36 = fVar36 + (float)((ulong)puVar26[1] >> 0x20) *
                              (float)((ulong)*(undefined8 *)pfVar2 >> 0x20);
            puVar26 = puVar26 + 4;
          } while (lVar25 < (long)uVar20);
        }
        fVar28 = fVar32 + fVar28;
        fVar29 = fVar34 + fVar29;
        fVar30 = fVar35 + fVar30;
        fVar31 = fVar36 + fVar31;
        if ((long)uVar20 < (long)uVar17) {
          pfVar27 = pfVar27 + uVar20;
          uVar38 = *(undefined8 *)(local_60 + uVar20 + 2);
          uVar37 = *(undefined8 *)(local_60 + uVar20);
          fVar28 = fVar28 + *pfVar27 * (float)uVar37;
          fVar29 = fVar29 + pfVar27[1] * (float)((ulong)uVar37 >> 0x20);
          fVar30 = fVar30 + pfVar27[2] * (float)uVar38;
          fVar31 = fVar31 + pfVar27[3] * (float)((ulong)uVar38 >> 0x20);
        }
      }
      auVar10._4_4_ = fVar29;
      auVar10._0_4_ = fVar28;
      auVar10._8_4_ = fVar30;
      auVar10._12_4_ = fVar31;
      auVar11._4_4_ = fVar29;
      auVar11._0_4_ = fVar28;
      auVar11._8_4_ = fVar30;
      auVar11._12_4_ = fVar31;
      auVar33 = NEON_ext(auVar10,auVar11,8,1);
      fVar28 = fVar28 + fVar29 + auVar33._0_4_ + auVar33._4_4_;
      if ((long)uVar17 < (long)local_58) {
        lVar25 = (long)local_58 % 4;
        pfVar27 = (float *)(lVar18 + (uVar17 + lVar1 * 2) * 4);
        pfVar24 = local_60 + uVar17;
        do {
          lVar25 = lVar25 + -1;
          fVar28 = *pfVar27 + *pfVar24 * fVar28;
          pfVar27 = pfVar27 + 1;
          pfVar24 = pfVar24 + 1;
        } while (lVar25 != 0);
      }
    }
    param_1[2] = fVar28;
    lVar18 = *plVar15;
    lVar1 = plVar15[1];
    pfVar27 = (float *)(lVar18 + lVar1 * 0xc);
    if (uVar16 < 7) {
      fVar28 = *pfVar27 * *local_60;
      if ((long)local_58 < 2) goto LAB_016fad64;
      pfVar24 = (float *)(lVar18 + lVar1 * 0xc);
      lVar18 = local_58 - 1;
      pfVar27 = local_60;
      do {
        pfVar27 = pfVar27 + 1;
        pfVar24 = pfVar24 + 1;
        lVar18 = lVar18 + -1;
        fVar28 = *pfVar24 + *pfVar27 * fVar28;
      } while (lVar18 != 0);
    }
    else {
      fVar28 = (float)*(undefined8 *)pfVar27 * *local_60;
      fVar29 = (float)((ulong)*(undefined8 *)pfVar27 >> 0x20) * local_60[1];
      fVar30 = (float)*(undefined8 *)(pfVar27 + 2) * local_60[2];
      fVar31 = (float)((ulong)*(undefined8 *)(pfVar27 + 2) >> 0x20) * local_60[3];
      if (7 < (long)local_58) {
        fVar32 = pfVar27[4] * (float)*(undefined8 *)(local_60 + 4);
        fVar34 = pfVar27[5] * (float)((ulong)*(undefined8 *)(local_60 + 4) >> 0x20);
        fVar35 = pfVar27[6] * (float)*(undefined8 *)(local_60 + 6);
        fVar36 = pfVar27[7] * (float)((ulong)*(undefined8 *)(local_60 + 6) >> 0x20);
        if (0xf < (long)local_58) {
          pfVar24 = local_60 + 0xc;
          puVar26 = (undefined8 *)(lVar18 + lVar1 * 0xc + 0x30);
          lVar25 = 8;
          do {
            pfVar19 = pfVar24 + -4;
            pfVar23 = pfVar24 + -2;
            pfVar2 = pfVar24 + 2;
            uVar37 = *(undefined8 *)pfVar24;
            lVar25 = lVar25 + 8;
            pfVar24 = pfVar24 + 8;
            fVar28 = fVar28 + (float)puVar26[-2] * (float)*(undefined8 *)pfVar19;
            fVar29 = fVar29 + (float)((ulong)puVar26[-2] >> 0x20) *
                              (float)((ulong)*(undefined8 *)pfVar19 >> 0x20);
            fVar30 = fVar30 + (float)puVar26[-1] * (float)*(undefined8 *)pfVar23;
            fVar31 = fVar31 + (float)((ulong)puVar26[-1] >> 0x20) *
                              (float)((ulong)*(undefined8 *)pfVar23 >> 0x20);
            fVar32 = fVar32 + (float)*puVar26 * (float)uVar37;
            fVar34 = fVar34 + (float)((ulong)*puVar26 >> 0x20) * (float)((ulong)uVar37 >> 0x20);
            fVar35 = fVar35 + (float)puVar26[1] * (float)*(undefined8 *)pfVar2;
            fVar36 = fVar36 + (float)((ulong)puVar26[1] >> 0x20) *
                              (float)((ulong)*(undefined8 *)pfVar2 >> 0x20);
            puVar26 = puVar26 + 4;
          } while (lVar25 < (long)uVar20);
        }
        fVar28 = fVar32 + fVar28;
        fVar29 = fVar34 + fVar29;
        fVar30 = fVar35 + fVar30;
        fVar31 = fVar36 + fVar31;
        if ((long)uVar20 < (long)uVar17) {
          pfVar27 = pfVar27 + uVar20;
          uVar38 = *(undefined8 *)(local_60 + uVar20 + 2);
          uVar37 = *(undefined8 *)(local_60 + uVar20);
          fVar28 = fVar28 + *pfVar27 * (float)uVar37;
          fVar29 = fVar29 + pfVar27[1] * (float)((ulong)uVar37 >> 0x20);
          fVar30 = fVar30 + pfVar27[2] * (float)uVar38;
          fVar31 = fVar31 + pfVar27[3] * (float)((ulong)uVar38 >> 0x20);
        }
      }
      auVar8._4_4_ = fVar29;
      auVar8._0_4_ = fVar28;
      auVar8._8_4_ = fVar30;
      auVar8._12_4_ = fVar31;
      auVar9._4_4_ = fVar29;
      auVar9._0_4_ = fVar28;
      auVar9._8_4_ = fVar30;
      auVar9._12_4_ = fVar31;
      auVar33 = NEON_ext(auVar8,auVar9,8,1);
      fVar28 = fVar28 + fVar29 + auVar33._0_4_ + auVar33._4_4_;
      if ((long)uVar17 < (long)local_58) {
        lVar25 = (long)local_58 % 4;
        pfVar27 = (float *)(lVar18 + (uVar17 + lVar1 * 3) * 4);
        pfVar24 = local_60 + uVar17;
        do {
          lVar25 = lVar25 + -1;
          fVar28 = *pfVar27 + *pfVar24 * fVar28;
          pfVar27 = pfVar27 + 1;
          pfVar24 = pfVar24 + 1;
        } while (lVar25 != 0);
      }
    }
    param_1[3] = fVar28;
    lVar18 = *plVar15;
    lVar1 = plVar15[1];
    pfVar27 = (float *)(lVar18 + lVar1 * 0x10);
    if (uVar16 < 7) {
      fVar28 = *pfVar27 * *local_60;
      if ((long)local_58 < 2) goto LAB_016fad7c;
      pfVar27 = (float *)(lVar18 + lVar1 * 0x10);
      lVar18 = local_58 - 1;
      pfVar24 = local_60;
      do {
        pfVar24 = pfVar24 + 1;
        pfVar27 = pfVar27 + 1;
        lVar18 = lVar18 + -1;
        fVar28 = *pfVar27 + *pfVar24 * fVar28;
      } while (lVar18 != 0);
    }
    else {
      fVar28 = (float)*(undefined8 *)pfVar27 * *local_60;
      fVar29 = (float)((ulong)*(undefined8 *)pfVar27 >> 0x20) * local_60[1];
      fVar30 = (float)*(undefined8 *)(pfVar27 + 2) * local_60[2];
      fVar31 = (float)((ulong)*(undefined8 *)(pfVar27 + 2) >> 0x20) * local_60[3];
      if (7 < (long)local_58) {
        fVar32 = pfVar27[4] * (float)*(undefined8 *)(local_60 + 4);
        fVar34 = pfVar27[5] * (float)((ulong)*(undefined8 *)(local_60 + 4) >> 0x20);
        fVar35 = pfVar27[6] * (float)*(undefined8 *)(local_60 + 6);
        fVar36 = pfVar27[7] * (float)((ulong)*(undefined8 *)(local_60 + 6) >> 0x20);
        if (0xf < (long)local_58) {
          pfVar24 = local_60 + 0xc;
          puVar26 = (undefined8 *)(lVar18 + lVar1 * 0x10 + 0x30);
          lVar25 = 8;
          do {
            pfVar19 = pfVar24 + -4;
            pfVar23 = pfVar24 + -2;
            pfVar2 = pfVar24 + 2;
            uVar37 = *(undefined8 *)pfVar24;
            lVar25 = lVar25 + 8;
            pfVar24 = pfVar24 + 8;
            fVar28 = fVar28 + (float)puVar26[-2] * (float)*(undefined8 *)pfVar19;
            fVar29 = fVar29 + (float)((ulong)puVar26[-2] >> 0x20) *
                              (float)((ulong)*(undefined8 *)pfVar19 >> 0x20);
            fVar30 = fVar30 + (float)puVar26[-1] * (float)*(undefined8 *)pfVar23;
            fVar31 = fVar31 + (float)((ulong)puVar26[-1] >> 0x20) *
                              (float)((ulong)*(undefined8 *)pfVar23 >> 0x20);
            fVar32 = fVar32 + (float)*puVar26 * (float)uVar37;
            fVar34 = fVar34 + (float)((ulong)*puVar26 >> 0x20) * (float)((ulong)uVar37 >> 0x20);
            fVar35 = fVar35 + (float)puVar26[1] * (float)*(undefined8 *)pfVar2;
            fVar36 = fVar36 + (float)((ulong)puVar26[1] >> 0x20) *
                              (float)((ulong)*(undefined8 *)pfVar2 >> 0x20);
            puVar26 = puVar26 + 4;
          } while (lVar25 < (long)uVar20);
        }
        fVar28 = fVar32 + fVar28;
        fVar29 = fVar34 + fVar29;
        fVar30 = fVar35 + fVar30;
        fVar31 = fVar36 + fVar31;
        if ((long)uVar20 < (long)uVar17) {
          pfVar27 = pfVar27 + uVar20;
          uVar38 = *(undefined8 *)(local_60 + uVar20 + 2);
          uVar37 = *(undefined8 *)(local_60 + uVar20);
          fVar28 = fVar28 + *pfVar27 * (float)uVar37;
          fVar29 = fVar29 + pfVar27[1] * (float)((ulong)uVar37 >> 0x20);
          fVar30 = fVar30 + pfVar27[2] * (float)uVar38;
          fVar31 = fVar31 + pfVar27[3] * (float)((ulong)uVar38 >> 0x20);
        }
      }
      auVar6._4_4_ = fVar29;
      auVar6._0_4_ = fVar28;
      auVar6._8_4_ = fVar30;
      auVar6._12_4_ = fVar31;
      auVar7._4_4_ = fVar29;
      auVar7._0_4_ = fVar28;
      auVar7._8_4_ = fVar30;
      auVar7._12_4_ = fVar31;
      auVar33 = NEON_ext(auVar6,auVar7,8,1);
      fVar28 = fVar28 + fVar29 + auVar33._0_4_ + auVar33._4_4_;
      if ((long)uVar17 < (long)local_58) {
        lVar25 = (long)local_58 % 4;
        pfVar27 = (float *)(lVar18 + (uVar17 + lVar1 * 4) * 4);
        pfVar24 = local_60 + uVar17;
        do {
          lVar25 = lVar25 + -1;
          fVar28 = *pfVar27 + *pfVar24 * fVar28;
          pfVar27 = pfVar27 + 1;
          pfVar24 = pfVar24 + 1;
        } while (lVar25 != 0);
      }
    }
    param_1[4] = fVar28;
    lVar18 = *plVar15;
    lVar1 = plVar15[1];
    pfVar27 = (float *)(lVar18 + lVar1 * 0x14);
    if (uVar16 < 7) {
      fVar28 = *pfVar27 * *local_60;
      if (1 < (long)local_58) {
        pfVar24 = (float *)(lVar18 + lVar1 * 0x14);
        lVar18 = local_58 - 1;
        pfVar27 = local_60;
        do {
          pfVar24 = pfVar24 + 1;
          pfVar27 = pfVar27 + 1;
          lVar18 = lVar18 + -1;
          fVar28 = *pfVar24 + *pfVar27 * fVar28;
        } while (lVar18 != 0);
      }
    }
    else {
      fVar28 = (float)*(undefined8 *)pfVar27 * *local_60;
      fVar29 = (float)((ulong)*(undefined8 *)pfVar27 >> 0x20) * local_60[1];
      fVar30 = (float)*(undefined8 *)(pfVar27 + 2) * local_60[2];
      fVar31 = (float)((ulong)*(undefined8 *)(pfVar27 + 2) >> 0x20) * local_60[3];
      if (7 < (long)local_58) {
        fVar32 = pfVar27[4] * (float)*(undefined8 *)(local_60 + 4);
        fVar34 = pfVar27[5] * (float)((ulong)*(undefined8 *)(local_60 + 4) >> 0x20);
        fVar35 = pfVar27[6] * (float)*(undefined8 *)(local_60 + 6);
        fVar36 = pfVar27[7] * (float)((ulong)*(undefined8 *)(local_60 + 6) >> 0x20);
        if (0xf < (long)local_58) {
          pfVar24 = local_60 + 0xc;
          puVar26 = (undefined8 *)(lVar18 + lVar1 * 0x14 + 0x30);
          lVar25 = 8;
          do {
            pfVar19 = pfVar24 + -4;
            pfVar23 = pfVar24 + -2;
            pfVar2 = pfVar24 + 2;
            uVar37 = *(undefined8 *)pfVar24;
            lVar25 = lVar25 + 8;
            pfVar24 = pfVar24 + 8;
            fVar28 = fVar28 + (float)puVar26[-2] * (float)*(undefined8 *)pfVar19;
            fVar29 = fVar29 + (float)((ulong)puVar26[-2] >> 0x20) *
                              (float)((ulong)*(undefined8 *)pfVar19 >> 0x20);
            fVar30 = fVar30 + (float)puVar26[-1] * (float)*(undefined8 *)pfVar23;
            fVar31 = fVar31 + (float)((ulong)puVar26[-1] >> 0x20) *
                              (float)((ulong)*(undefined8 *)pfVar23 >> 0x20);
            fVar32 = fVar32 + (float)*puVar26 * (float)uVar37;
            fVar34 = fVar34 + (float)((ulong)*puVar26 >> 0x20) * (float)((ulong)uVar37 >> 0x20);
            fVar35 = fVar35 + (float)puVar26[1] * (float)*(undefined8 *)pfVar2;
            fVar36 = fVar36 + (float)((ulong)puVar26[1] >> 0x20) *
                              (float)((ulong)*(undefined8 *)pfVar2 >> 0x20);
            puVar26 = puVar26 + 4;
          } while (lVar25 < (long)uVar20);
        }
        fVar28 = fVar32 + fVar28;
        fVar29 = fVar34 + fVar29;
        fVar30 = fVar35 + fVar30;
        fVar31 = fVar36 + fVar31;
        if ((long)uVar20 < (long)uVar17) {
          pfVar27 = pfVar27 + uVar20;
          uVar38 = *(undefined8 *)(local_60 + uVar20 + 2);
          uVar37 = *(undefined8 *)(local_60 + uVar20);
          fVar28 = fVar28 + *pfVar27 * (float)uVar37;
          fVar29 = fVar29 + pfVar27[1] * (float)((ulong)uVar37 >> 0x20);
          fVar30 = fVar30 + pfVar27[2] * (float)uVar38;
          fVar31 = fVar31 + pfVar27[3] * (float)((ulong)uVar38 >> 0x20);
        }
      }
      auVar4._4_4_ = fVar29;
      auVar4._0_4_ = fVar28;
      auVar4._8_4_ = fVar30;
      auVar4._12_4_ = fVar31;
      auVar5._4_4_ = fVar29;
      auVar5._0_4_ = fVar28;
      auVar5._8_4_ = fVar30;
      auVar5._12_4_ = fVar31;
      auVar33 = NEON_ext(auVar4,auVar5,8,1);
      fVar28 = fVar28 + fVar29 + auVar33._0_4_ + auVar33._4_4_;
      if ((long)uVar17 < (long)local_58) {
        lVar25 = (long)local_58 % 4;
        pfVar27 = (float *)(lVar18 + (lVar1 * 5 + uVar17) * 4);
        pfVar24 = local_60 + uVar17;
        do {
          lVar25 = lVar25 + -1;
          fVar28 = *pfVar27 + *pfVar24 * fVar28;
          pfVar27 = pfVar27 + 1;
          pfVar24 = pfVar24 + 1;
        } while (lVar25 != 0);
      }
    }
  }
  param_1[5] = fVar28;
LAB_016fad9c:
  free(*(void **)(local_60 + -2));
  return;
}


// ==== 016fb140  FUN_016fb140  size=276

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016fb140(long *param_1,undefined4 param_2,undefined8 *param_3)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  long lVar5;
  double dVar6;
  undefined8 uVar7;
  double dVar8;
  undefined1 auVar9 [16];
  undefined8 local_88 [13];
  
  local_88[0] = *param_3;
  FUN_016fb254(param_1,param_2,local_88);
  *param_1 = (long)(PTR_DAT_019a1230 + 0x10);
  uVar3 = _UNK_00410a48;
  uVar2 = _DAT_00410a40;
  auVar9._0_8_ = (long)((short)(int)param_1[3] + 10);
  auVar9._8_8_ = (long)(((int)param_1[3] >> 0x10) + 10);
  auVar9 = NEON_scvtf(auVar9,8);
  dVar6 = (auVar9._0_8_ - (double)param_1[6]) / (double)param_1[5];
  dVar8 = (auVar9._8_8_ - (double)param_1[7]) / (double)param_1[5];
  lVar5 = 0;
  dVar6 = SQRT(dVar6 * dVar6 + dVar8 * dVar8) / 800.0;
  param_1[0x10] = (long)dVar6;
  while( true ) {
    dVar6 = (double)FUN_016fd414(dVar6 * (double)(int)lVar5,param_1);
    uVar7 = FUN_019293b4();
    auVar1._8_8_ = uVar3;
    auVar1._0_8_ = uVar2;
    iVar4 = FUN_01928ce0(uVar7,auVar1);
    if (iVar4 < 1) {
      dVar6 = tan(dVar6);
      param_1[lVar5 + 0x11] = (long)dVar6;
    }
    else {
      param_1[lVar5 + 0x11] = param_1[lVar5 + 0x10];
    }
    if (lVar5 == 799) break;
    dVar6 = (double)param_1[0x10];
    lVar5 = lVar5 + 1;
  }
  return;
}


// ==== 016fb254  FUN_016fb254  size=180

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016fb254(long *param_1,undefined4 param_2,undefined8 *param_3)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [8];
  
  *(undefined4 *)(param_1 + 3) = param_2;
  param_1[4] = 0;
  puVar2 = PTR_DAT_019a1240;
  lVar1 = _DAT_00413860;
  param_1[2] = _UNK_00413868;
  param_1[1] = lVar1;
  *param_1 = (long)(puVar2 + 0x10);
  local_40 = *param_3;
  local_28 = 0;
  uStack_20 = 0;
  uStack_38 = 0xb;
                    /* try { // try from 016fb294 to 016fb2bb has its CatchHandler @ 016fb308 */
  FUN_00d401c8(param_1 + 5,&local_40,auStack_18);
  (**(code **)(*param_1 + 0x98))(1.0 / (double)param_1[5],param_1);
  if (local_28 != 0) {
    free(*(void **)(local_28 + -8));
  }
  (**(code **)(*param_1 + 0xa8))(&DAT_7fefffffffffffff,param_1);
  FUN_00d3fdb0(param_1);
  (**(code **)(*param_1 + 0xa8))(param_1);
  return;
}


// ==== 016fb324  FUN_016fb324  size=276

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016fb324(long *param_1,undefined4 param_2,undefined8 *param_3)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  long lVar5;
  double dVar6;
  undefined8 uVar7;
  double dVar8;
  undefined1 auVar9 [16];
  undefined8 local_88 [13];
  
  local_88[0] = *param_3;
  FUN_016fb254(param_1,param_2,local_88);
  *param_1 = (long)(PTR_DAT_019a1230 + 0x10);
  uVar3 = _UNK_00410a48;
  uVar2 = _DAT_00410a40;
  auVar9._0_8_ = (long)((short)(int)param_1[3] + 10);
  auVar9._8_8_ = (long)(((int)param_1[3] >> 0x10) + 10);
  auVar9 = NEON_scvtf(auVar9,8);
  dVar6 = (auVar9._0_8_ - (double)param_1[6]) / (double)param_1[5];
  dVar8 = (auVar9._8_8_ - (double)param_1[7]) / (double)param_1[5];
  lVar5 = 0;
  dVar6 = SQRT(dVar6 * dVar6 + dVar8 * dVar8) / 800.0;
  param_1[0x10] = (long)dVar6;
  while( true ) {
    dVar6 = (double)FUN_016fd414(dVar6 * (double)(int)lVar5,param_1);
    uVar7 = FUN_019293b4();
    auVar1._8_8_ = uVar3;
    auVar1._0_8_ = uVar2;
    iVar4 = FUN_01928ce0(uVar7,auVar1);
    if (iVar4 < 1) {
      dVar6 = tan(dVar6);
      param_1[lVar5 + 0x11] = (long)dVar6;
    }
    else {
      param_1[lVar5 + 0x11] = param_1[lVar5 + 0x10];
    }
    if (lVar5 == 799) break;
    dVar6 = (double)param_1[0x10];
    lVar5 = lVar5 + 1;
  }
  return;
}


// ==== 016fb438  FUN_016fb438  size=584

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016fb438(long *param_1,long *param_2)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  long lVar5;
  double dVar6;
  double dVar7;
  undefined8 uVar8;
  double dVar9;
  double dVar10;
  undefined1 auVar11 [16];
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
  char *local_60;
  long lStack_58;
  char *local_50;
  long local_48;
  undefined8 uStack_40;
  
  lStack_58 = param_2[1];
  if (lStack_58 == 0xb) {
    lVar5 = *param_2;
    dVar17 = (double)param_1[9];
    dVar16 = (double)param_1[8];
    dVar7 = (double)param_1[10];
    dVar9 = (double)param_1[0xb];
    dVar15 = (double)param_1[0xd];
    dVar14 = (double)param_1[0xc];
    dVar13 = (double)param_1[0xf];
    dVar12 = (double)param_1[0xe];
    lStack_58 = param_2[1];
    local_60 = (char *)*param_2;
    dVar23 = *(double *)(lVar5 + 0x30);
    dVar22 = *(double *)(lVar5 + 0x28);
    dVar19 = *(double *)(lVar5 + 0x50);
    dVar18 = *(double *)(lVar5 + 0x48);
    dVar25 = *(double *)(lVar5 + 0x20);
    dVar24 = *(double *)(lVar5 + 0x18);
    dVar21 = *(double *)(lVar5 + 0x40);
    dVar20 = *(double *)(lVar5 + 0x38);
    local_48 = 0;
    uStack_40 = 0;
    dVar10 = dVar22 * dVar22 + dVar24 * dVar24 + dVar18 * dVar18 + dVar20 * dVar20 +
             dVar23 * dVar23 + dVar25 * dVar25 + dVar19 * dVar19 + dVar21 * dVar21;
    dVar6 = dVar7 * dVar7 + dVar16 * dVar16 + dVar12 * dVar12 + dVar14 * dVar14 +
            dVar9 * dVar9 + dVar17 * dVar17 + dVar13 * dVar13 + dVar15 * dVar15;
    if (dVar10 <= dVar6) {
      dVar6 = dVar10;
    }
                    /* try { // try from 016fb4d0 to 016fb4d7 has its CatchHandler @ 016fb680 */
    (**(code **)(*param_1 + 0x58))(param_1,&local_60);
    dVar6 = dVar6 * DAT_00418ca8;
    if (local_48 != 0) {
      free(*(void **)(local_48 + -8));
    }
    (**(code **)(*param_1 + 0xa8))(&DAT_7fefffffffffffff,param_1);
    FUN_00d3fdb0(param_1);
    (**(code **)(*param_1 + 0xa8))(param_1);
    uVar3 = _UNK_00410a48;
    uVar2 = _DAT_00410a40;
    if (dVar6 < (dVar22 - dVar7) * (dVar22 - dVar7) + (dVar24 - dVar16) * (dVar24 - dVar16) +
                (dVar18 - dVar12) * (dVar18 - dVar12) + (dVar20 - dVar14) * (dVar20 - dVar14) +
                (dVar23 - dVar9) * (dVar23 - dVar9) + (dVar25 - dVar17) * (dVar25 - dVar17) +
                (dVar19 - dVar13) * (dVar19 - dVar13) + (dVar21 - dVar15) * (dVar21 - dVar15)) {
      lVar5 = 0;
      auVar11._0_8_ = (long)((short)(int)param_1[3] + 10);
      auVar11._8_8_ = (long)(((int)param_1[3] >> 0x10) + 10);
      auVar11 = NEON_scvtf(auVar11,8);
      dVar7 = (auVar11._0_8_ - (double)param_1[6]) / (double)param_1[5];
      dVar9 = (auVar11._8_8_ - (double)param_1[7]) / (double)param_1[5];
      dVar7 = SQRT(dVar7 * dVar7 + dVar9 * dVar9) / 800.0;
      param_1[0x10] = (long)dVar7;
      while( true ) {
        dVar7 = (double)FUN_016fd414(dVar7 * (double)(int)lVar5,param_1);
        uVar8 = FUN_019293b4();
        auVar1._8_8_ = uVar3;
        auVar1._0_8_ = uVar2;
        iVar4 = FUN_01928ce0(uVar8,auVar1);
        if (iVar4 < 1) {
          dVar7 = tan(dVar7);
          param_1[lVar5 + 0x11] = (long)dVar7;
        }
        else {
          param_1[lVar5 + 0x11] = param_1[lVar5 + 0x10];
        }
        if (lVar5 == 799) break;
        dVar7 = (double)param_1[0x10];
        lVar5 = lVar5 + 1;
      }
    }
    return;
  }
  local_60 = "params.size()";
  local_50 = "static_cast<std::size_t>(NUM_PARAMETERS)";
  local_48 = 0xb;
                    /* WARNING: Subroutine does not return */
  FUN_007053f8("params.size() == static_cast<std::size_t>(NUM_PARAMETERS)",&local_60,&DAT_0040e0d9,0
              );
}


// ==== 016fb69c  FUN_016fb69c  size=516

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016fb69c(long *param_1,long *param_2)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  undefined8 uVar3;
  double dVar4;
  int iVar5;
  double *pdVar6;
  long lVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  undefined8 uVar11;
  double dVar12;
  double dVar13;
  undefined1 auVar14 [16];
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
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  char *local_50;
  long lStack_48;
  char *local_40;
  undefined8 uStack_38;
  
  lStack_48 = param_2[1];
  if (lStack_48 == 0xb) {
    pdVar6 = (double *)*param_2;
    dVar12 = (double)param_1[9];
    dVar8 = (double)param_1[8];
    dVar10 = (double)param_1[10];
    dVar13 = (double)param_1[0xb];
    dVar16 = (double)param_1[0xd];
    dVar15 = (double)param_1[0xc];
    dVar19 = (double)param_1[0xf];
    dVar17 = (double)param_1[0xe];
    dVar23 = pdVar6[4];
    dVar21 = pdVar6[3];
    dVar25 = pdVar6[6];
    dVar24 = pdVar6[5];
    dVar20 = *pdVar6;
    dVar27 = pdVar6[8];
    dVar26 = pdVar6[7];
    dVar29 = pdVar6[10];
    dVar28 = pdVar6[9];
    param_1[6] = (long)pdVar6[1];
    param_1[5] = (long)dVar20;
    dVar18 = pdVar6[2];
    param_1[8] = (long)pdVar6[3];
    param_1[7] = (long)dVar18;
    dVar18 = pdVar6[4];
    param_1[10] = (long)pdVar6[5];
    param_1[9] = (long)dVar18;
    dVar18 = pdVar6[6];
    param_1[0xc] = (long)pdVar6[7];
    param_1[0xb] = (long)dVar18;
    dVar4 = DAT_00418ca8;
    dVar18 = pdVar6[8];
    dVar22 = dVar24 * dVar24 + dVar21 * dVar21 + dVar28 * dVar28 + dVar26 * dVar26 +
             dVar25 * dVar25 + dVar23 * dVar23 + dVar29 * dVar29 + dVar27 * dVar27;
    dVar9 = dVar10 * dVar10 + dVar8 * dVar8 + dVar17 * dVar17 + dVar15 * dVar15 +
            dVar13 * dVar13 + dVar12 * dVar12 + dVar19 * dVar19 + dVar16 * dVar16;
    param_1[0xe] = (long)pdVar6[9];
    param_1[0xd] = (long)dVar18;
    if (dVar22 <= dVar9) {
      dVar9 = dVar22;
    }
    param_1[0xf] = (long)pdVar6[10];
    (**(code **)(*param_1 + 0x98))(1.0 / dVar20);
    uVar3 = _UNK_00410a48;
    uVar2 = _DAT_00410a40;
    if (dVar9 * dVar4 <
        (dVar24 - dVar10) * (dVar24 - dVar10) + (dVar21 - dVar8) * (dVar21 - dVar8) +
        (dVar28 - dVar17) * (dVar28 - dVar17) + (dVar26 - dVar15) * (dVar26 - dVar15) +
        (dVar25 - dVar13) * (dVar25 - dVar13) + (dVar23 - dVar12) * (dVar23 - dVar12) +
        (dVar29 - dVar19) * (dVar29 - dVar19) + (dVar27 - dVar16) * (dVar27 - dVar16)) {
      lVar7 = 0;
      auVar14._0_8_ = (long)((short)(int)param_1[3] + 10);
      auVar14._8_8_ = (long)(((int)param_1[3] >> 0x10) + 10);
      auVar14 = NEON_scvtf(auVar14,8);
      dVar10 = (auVar14._0_8_ - (double)param_1[6]) / (double)param_1[5];
      dVar13 = (auVar14._8_8_ - (double)param_1[7]) / (double)param_1[5];
      dVar10 = SQRT(dVar10 * dVar10 + dVar13 * dVar13) / 800.0;
      param_1[0x10] = (long)dVar10;
      while( true ) {
        dVar10 = (double)FUN_016fd414(dVar10 * (double)(int)lVar7,param_1);
        uVar11 = FUN_019293b4();
        auVar1._8_8_ = uVar3;
        auVar1._0_8_ = uVar2;
        iVar5 = FUN_01928ce0(uVar11,auVar1);
        if (iVar5 < 1) {
          dVar10 = tan(dVar10);
          param_1[lVar7 + 0x11] = (long)dVar10;
        }
        else {
          param_1[lVar7 + 0x11] = param_1[lVar7 + 0x10];
        }
        if (lVar7 == 799) break;
        dVar10 = (double)param_1[0x10];
        lVar7 = lVar7 + 1;
      }
    }
    return;
  }
  local_50 = "params.size()";
  local_40 = "static_cast<Eigen::Index>(Projection::kNumParams)";
  uStack_38 = 0xb;
                    /* WARNING: Subroutine does not return */
  FUN_006ee780("params.size() == static_cast<Eigen::Index>(Projection::kNumParams)",&local_50,
               &DAT_0040e0d9,0);
}


// ==== 016fb8a0  FUN_016fb8a0  size=468

void FUN_016fb8a0(double *param_1,long param_2,long *param_3)

{
  undefined1 auVar1 [16];
  uint uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  undefined1 auVar11 [16];
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  
  dVar5 = *(double *)(param_2 + 0x78);
  dVar12 = *(double *)(param_2 + 0x70);
  dVar3 = (*(double *)*param_3 - *(double *)(param_2 + 0x30)) / *(double *)(param_2 + 0x28);
  dVar4 = (((double *)*param_3)[1] - *(double *)(param_2 + 0x38)) / *(double *)(param_2 + 0x28);
  dVar8 = dVar12 + dVar12;
  dVar9 = dVar5 + dVar5;
  auVar11._8_8_ = dVar9;
  auVar11._0_8_ = dVar8;
  auVar1._8_8_ = dVar9;
  auVar1._0_8_ = dVar8;
  auVar11 = NEON_ext(auVar11,auVar1,8,1);
  dVar6 = (dVar3 + dVar12 * dVar4 * dVar4 + dVar3 * dVar3 * dVar12 * 3.0 +
                   auVar11._0_8_ * dVar3 * dVar4) - dVar3;
  dVar7 = (dVar4 + dVar3 * dVar3 * dVar5 + dVar5 * 3.0 * dVar4 * dVar4 +
                   auVar11._8_8_ * dVar3 * dVar4) - dVar4;
  if (DAT_00418798 <= dVar6 * dVar6 + dVar7 * dVar7) {
    dVar10 = dVar3 * auVar11._0_8_ + dVar8 * dVar4;
    dVar5 = dVar5 * 6.0 * dVar4 + dVar3 * dVar8 + 1.0;
    dVar9 = dVar4 * dVar9 + dVar12 * 6.0 * dVar3 + 1.0;
    dVar16 = dVar10 * dVar5 + dVar9 * dVar10;
    dVar8 = dVar10 * dVar10 + dVar9 * dVar9;
    dVar12 = dVar8 * (dVar10 * dVar10 + dVar5 * dVar5) - dVar16 * dVar16;
    dVar14 = -(dVar10 * dVar9) - dVar10 * dVar5;
    dVar13 = 1.0 / dVar12;
    dVar15 = dVar14 * dVar13;
    dVar12 = (dVar13 * (dVar12 - dVar14 * dVar16)) / dVar8;
    dVar12 = (dVar9 * dVar12 - dVar10 * dVar16 * dVar13) * -dVar6 -
             (dVar10 * dVar12 - dVar5 * dVar16 * dVar13) * dVar7;
    dVar5 = (dVar10 * dVar8 * dVar13 + dVar15 * dVar9) * -dVar6 -
            (dVar5 * dVar8 * dVar13 + dVar15 * dVar10) * dVar7;
    if (DAT_00418798 <= dVar12 * dVar12 + dVar5 * dVar5) {
      dVar3 = dVar3 + dVar12;
      dVar4 = dVar4 + dVar5;
    }
  }
  dVar5 = *(double *)(param_2 + 0x80);
  dVar12 = SQRT(dVar3 * dVar3 + dVar4 * dVar4);
  uVar2 = (uint)(dVar12 / dVar5);
  if (((uVar2 < 799) && (dVar12 != 0.0)) &&
     (dVar5 = ((dVar12 - dVar5 * (double)(int)uVar2) *
               *(double *)(param_2 + 0x88 + (long)(int)uVar2 * 8 + 8) +
              *(double *)(param_2 + 0x88 + (ulong)uVar2 * 8) *
              ((dVar5 + dVar5 * (double)(int)uVar2) - dVar12)) / dVar5, 0.0 <= dVar5)) {
    param_1[1] = (dVar4 * dVar5) / dVar12;
    *param_1 = (dVar3 * dVar5) / dVar12;
    param_1[2] = 1.0;
    return;
  }
  *param_1 = 0.0;
  param_1[1] = 0.0;
  param_1[2] = 1.0;
  return;
}


// ==== 016fba74  FUN_016fba74  size=840

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_016fba74(long *param_1,long *param_2,long *param_3,long *param_4)

{
  undefined1 auVar1 [16];
  int iVar2;
  uint uVar3;
  double *pdVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  undefined1 auVar13 [16];
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double local_108;
  double dStack_100;
  undefined8 local_f8;
  double local_f0;
  double local_e8;
  double local_e0;
  double local_d8;
  undefined8 local_c0 [2];
  undefined8 local_b0;
  undefined8 uStack_a8;
  double *local_98 [2];
  undefined8 local_88;
  double *local_78 [5];
  undefined1 auStack_50 [16];
  
  pdVar4 = (double *)*param_2;
  iVar2 = (**(code **)(*param_1 + 0x80))();
  dVar6 = *pdVar4;
  if ((((0.0 <= dVar6) && (dVar5 = pdVar4[1], 0.0 <= dVar5)) &&
      (dVar6 <= (double)((short)iVar2 + -1))) && (dVar5 <= (double)((iVar2 >> 0x10) + -1))) {
    dVar7 = (double)param_1[0xf];
    dVar14 = (double)param_1[0xe];
    dVar6 = (*(double *)*param_2 - (double)param_1[6]) / (double)param_1[5];
    dVar5 = (((double *)*param_2)[1] - (double)param_1[7]) / (double)param_1[5];
    dVar10 = dVar14 + dVar14;
    dVar11 = dVar7 + dVar7;
    auVar13._8_8_ = dVar11;
    auVar13._0_8_ = dVar10;
    auVar1._8_8_ = dVar11;
    auVar1._0_8_ = dVar10;
    auVar13 = NEON_ext(auVar13,auVar1,8,1);
    dVar8 = (dVar6 + dVar14 * dVar5 * dVar5 + dVar6 * dVar6 * dVar14 * 3.0 +
                     auVar13._0_8_ * dVar6 * dVar5) - dVar6;
    dVar9 = (dVar5 + dVar6 * dVar6 * dVar7 + dVar7 * 3.0 * dVar5 * dVar5 +
                     auVar13._8_8_ * dVar6 * dVar5) - dVar5;
    if (DAT_00418798 <= dVar8 * dVar8 + dVar9 * dVar9) {
      dVar12 = dVar6 * auVar13._0_8_ + dVar10 * dVar5;
      dVar7 = dVar7 * 6.0 * dVar5 + dVar6 * dVar10 + 1.0;
      dVar11 = dVar5 * dVar11 + dVar14 * 6.0 * dVar6 + 1.0;
      dVar18 = dVar12 * dVar7 + dVar11 * dVar12;
      dVar10 = dVar12 * dVar12 + dVar11 * dVar11;
      dVar14 = dVar10 * (dVar12 * dVar12 + dVar7 * dVar7) - dVar18 * dVar18;
      dVar16 = -(dVar12 * dVar11) - dVar12 * dVar7;
      dVar15 = 1.0 / dVar14;
      dVar17 = dVar16 * dVar15;
      dVar14 = (dVar15 * (dVar14 - dVar16 * dVar18)) / dVar10;
      dVar14 = (dVar11 * dVar14 - dVar12 * dVar18 * dVar15) * -dVar8 -
               (dVar12 * dVar14 - dVar7 * dVar18 * dVar15) * dVar9;
      dVar7 = (dVar12 * dVar10 * dVar15 + dVar17 * dVar11) * -dVar8 -
              (dVar7 * dVar10 * dVar15 + dVar17 * dVar12) * dVar9;
      if (DAT_00418798 <= dVar14 * dVar14 + dVar7 * dVar7) {
        dVar6 = dVar6 + dVar14;
        dVar5 = dVar5 + dVar7;
      }
    }
    dVar7 = (double)param_1[0x10];
    dVar14 = SQRT(dVar6 * dVar6 + dVar5 * dVar5);
    uVar3 = (uint)(dVar14 / dVar7);
    if (uVar3 < 799) {
      if (dVar14 == 0.0) {
        return 0;
      }
      dVar7 = ((dVar14 - dVar7 * (double)(int)uVar3) * (double)param_1[(long)(int)uVar3 + 0x12] +
              (double)param_1[(ulong)uVar3 + 0x11] * ((dVar7 + dVar7 * (double)(int)uVar3) - dVar14)
              ) / dVar7;
      if (dVar7 < 0.0) {
        return 0;
      }
      pdVar4 = (double *)*param_3;
      pdVar4[1] = (dVar5 * dVar7) / dVar14;
      *pdVar4 = (dVar6 * dVar7) / dVar14;
      if (*param_4 == 0) {
        return 1;
      }
      dStack_100 = ((double *)*param_3)[1];
      local_108 = *(double *)*param_3;
      local_78[0] = &local_108;
      local_f8 = 0x3ff0000000000000;
      if (local_108 * local_108 + dStack_100 * dStack_100 <= (double)param_1[2]) {
        local_98[0] = &local_f0;
        local_88 = 2;
        local_c0[0] = 0;
        uStack_a8 = _UNK_00412ae8;
        local_b0 = _DAT_00412ae0;
        FUN_016fc174(auStack_50,param_1,local_78,local_98,local_c0);
        dVar6 = 1.0 / (local_f0 * local_d8 - local_e8 * local_e0);
        *(double *)*param_4 = local_d8 * dVar6;
        *(double *)(*param_4 + 8) = dVar6 * -local_e8;
        *(double *)(*param_4 + param_4[2] * 8) = dVar6 * -local_e0;
        *(double *)(*param_4 + param_4[2] * 8 + 8) = dVar6 * local_f0;
        return 1;
      }
    }
  }
  return 0;
}


// ==== 016fbdbc  FUN_016fbdbc  size=180

undefined8
FUN_016fbdbc(long param_1,long *param_2,long *param_3,undefined8 *param_4,undefined8 *param_5)

{
  undefined8 *puVar1;
  double dVar2;
  double dVar3;
  undefined8 local_90 [2];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_68 [2];
  undefined8 local_58;
  double *local_48 [5];
  undefined8 local_20;
  undefined8 uStack_18;
  
  local_48[0] = (double *)*param_2;
  if (local_48[0][2] == 0.0) {
    return 0;
  }
  dVar2 = 1.0 / local_48[0][2];
  dVar3 = *local_48[0] * dVar2;
  dVar2 = local_48[0][1] * dVar2;
  if (*(double *)(param_1 + 0x10) < dVar3 * dVar3 + dVar2 * dVar2) {
    return 0;
  }
  local_68[0] = *param_4;
  local_58 = param_4[2];
  local_90[0] = *param_5;
  uStack_78 = param_5[3];
  local_80 = param_5[2];
  FUN_016fc174(&local_20,param_1,local_48,local_68,local_90);
  puVar1 = (undefined8 *)*param_3;
  puVar1[1] = uStack_18;
  *puVar1 = local_20;
  return 1;
}


// ==== 016fbe70  FUN_016fbe70  size=100

void FUN_016fbe70(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  long local_58 [3];
  long local_40;
  undefined8 uStack_38;
  long *local_30 [2];
  undefined4 local_1c;
  undefined8 local_18;
  
  local_1c = *(undefined4 *)(param_2 + 0x18);
  local_58[0] = param_2 + 0x28;
  local_30[0] = local_58;
  local_40 = 0;
  uStack_38 = 0;
  local_58[1] = 0xb;
                    /* try { // try from 016fbe9c to 016fbeab has its CatchHandler @ 016fbed4 */
  FUN_016fbef0(&local_18,&local_1c,local_30);
  uVar1 = local_18;
  local_18 = 0;
  *param_1 = uVar1;
  if (local_40 != 0) {
    free(*(void **)(local_40 + -8));
  }
  return;
}


// ==== 016fbef0  FUN_016fbef0  size=412

void FUN_016fbef0(undefined8 *param_1,undefined4 *param_2,long *param_3)

{
  double *pdVar1;
  ulong uVar2;
  undefined4 uVar3;
  double *pdVar4;
  double dVar5;
  undefined8 uVar6;
  void *pvVar7;
  float *pfVar8;
  ulong uVar9;
  long lVar10;
  undefined8 *puVar11;
  double *pdVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  double dVar16;
  ulong local_58;
  ulong uStack_50;
  ulong local_40;
  ulong uStack_38;
  
  uVar6 = FUN_0068b3fc(0xcc8);
  uVar3 = *param_2;
  local_58 = 0;
  uStack_50 = 0;
  local_40 = 0;
  uStack_38 = 0;
  uVar14 = ((ulong *)*param_3)[1];
  if (uVar14 != 0) {
    if (0 < (long)uVar14) {
      if (uVar14 >> 0x3e != 0) {
        uVar6 = FUN_01920e78(8);
        FUN_01923740();
                    /* try { // try from 016fc074 to 016fc08b has its CatchHandler @ 016fc090 */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar6,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      uVar15 = *(ulong *)*param_3;
      pvVar7 = malloc(uVar14 * 4 + 0x10);
      if (pvVar7 != (void *)0x0) {
        uVar2 = (long)pvVar7 + 0x10U & 0xfffffffffffffff0;
        *(void **)(uVar2 - 8) = pvVar7;
        if (uVar2 != 0) {
          local_40 = uVar2;
          if ((uVar14 < 4) || ((uVar2 < uVar15 + uVar14 * 8 && (uVar15 < uVar2 + uVar14 * 4)))) {
            uVar9 = 0;
          }
          else {
            uVar9 = uVar14 & 0xfffffffffffffffc;
            puVar11 = (undefined8 *)(uVar2 + 8);
            pdVar12 = (double *)(uVar15 + 0x10);
            uVar13 = uVar9;
            do {
              pdVar1 = pdVar12 + -2;
              pdVar4 = pdVar12 + -1;
              dVar16 = pdVar12[1];
              dVar5 = *pdVar12;
              uVar13 = uVar13 - 4;
              pdVar12 = pdVar12 + 4;
              puVar11[-1] = CONCAT44((float)*pdVar4,(float)*pdVar1);
              *puVar11 = CONCAT44((float)dVar16,(float)dVar5);
              puVar11 = puVar11 + 2;
            } while (uVar13 != 0);
            uStack_38 = uVar14;
            if (uVar14 == uVar9) goto LAB_016fbfc4;
          }
          lVar10 = uVar14 - uVar9;
          pfVar8 = (float *)(uVar2 + uVar9 * 4);
          pdVar12 = (double *)(uVar15 + uVar9 * 8);
          do {
            lVar10 = lVar10 + -1;
            *pfVar8 = (float)*pdVar12;
            pfVar8 = pfVar8 + 1;
            pdVar12 = pdVar12 + 1;
            uStack_38 = uVar14;
          } while (lVar10 != 0);
          goto LAB_016fbfc4;
        }
      }
      uVar6 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 016fc04c to 016fc063 has its CatchHandler @ 016fc090 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar6,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    local_40 = 0;
    uStack_38 = uVar14;
  }
LAB_016fbfc4:
                    /* try { // try from 016fbfc8 to 016fbfd7 has its CatchHandler @ 016fc08c */
  local_58 = local_40;
  uStack_50 = uVar14;
  FUN_016fd528(uVar6,uVar3,&local_58);
  *param_1 = uVar6;
  if (local_40 != 0) {
    free(*(void **)(local_40 - 8));
  }
  return;
}


// ==== 016fc0b4  FUN_016fc0b4  size=192

void FUN_016fc0b4(long param_1)

{
  long local_110 [2];
  long local_100;
  undefined8 uStack_f8;
  undefined8 local_e8;
  long alStack_e0 [2];
  long local_d0;
  undefined8 uStack_c8;
  undefined8 local_b8;
  long alStack_b0 [2];
  long local_a0;
  undefined8 uStack_98;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  ulong uStack_70;
  undefined8 local_68;
  ulong uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  long *local_40;
  undefined *puStack_38;
  long *local_30;
  undefined *puStack_28;
  undefined1 *local_20;
  undefined *puStack_18;
  
  local_20 = (undefined1 *)local_110;
  local_100 = param_1 + 0x28;
  alStack_b0[0] = param_1 + 0x30;
  alStack_e0[0] = param_1 + 0x40;
  local_110[0] = param_1 + 0x70;
  local_b8 = 0xb;
  uStack_98 = 1;
  local_e8 = 0xb;
  uStack_c8 = 3;
  uStack_f8 = 9;
  local_40 = alStack_b0;
  uStack_50 = *(undefined8 *)(param_1 + 0x28);
  uStack_80 = *(undefined8 *)(PTR_PTR_019a0398 + 8);
  puStack_38 = PTR_FUN_019a8140;
  local_30 = alStack_e0;
  puStack_18 = PTR_FUN_019a8140;
  puStack_28 = PTR_FUN_019a8148;
  uStack_70 = (ulong)(uint)(int)(short)*(int *)(param_1 + 0x18);
  uStack_60 = (ulong)(uint)(*(int *)(param_1 + 0x18) >> 0x10);
  local_78 = 0;
  local_88 = 0xb;
  local_68 = 0;
  local_58 = 0;
  local_48 = 0;
  local_d0 = local_100;
  local_a0 = local_100;
  FUN_018808a0("Camera Model Type: Fisheye62CameraModelLut1D\nScalar Type: {}\nDescription: Uses a lookup table to speed up unproject()\nImage Size: (width = {}, height = {})\nFocal length: {}\nPrincipal point: ({})\nRadial distortion: ({})\nTangential distortion: ({})"
               ,0xf6,0xfffa11c,&uStack_80);
  return;
}


// ==== 016fc174  FUN_016fc174  size=1144

void FUN_016fc174(double *param_1,long param_2,long *param_3,long *param_4,long *param_5)

{
  double *pdVar1;
  long lVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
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
  double local_90;
  double dStack_88;
  double local_80;
  double dStack_78;
  double local_70;
  double dStack_68;
  double local_60;
  double dStack_58;
  
  pdVar1 = (double *)*param_3;
  dVar3 = 1.0 / pdVar1[2];
  local_60 = *pdVar1 * dVar3;
  dStack_58 = pdVar1[1] * dVar3;
  pdVar1 = (double *)0x0;
  if (*param_4 != 0) {
    pdVar1 = &local_80;
  }
  FUN_016fc5ec(&local_90,param_2,&local_60,pdVar1);
  dVar6 = dStack_58;
  dVar5 = local_60;
  pdVar1 = (double *)*param_4;
  dVar21 = *(double *)(param_2 + 0x28);
  if (pdVar1 != (double *)0x0) {
    lVar2 = param_4[2];
    dVar4 = ABS(dVar3);
    pdVar1[1] = dStack_78 * dVar21 * dVar4;
    *pdVar1 = local_80 * dVar21 * dVar4;
    dVar3 = dVar3 * dVar3 * -dVar21;
    (pdVar1 + lVar2)[1] = dStack_68 * dVar21 * dVar4;
    pdVar1[lVar2] = local_70 * dVar21 * dVar4;
    *(double *)(*param_4 + param_4[2] * 0x10) =
         dVar3 * (((double *)*param_3)[1] * local_70 + local_80 * *(double *)*param_3);
    *(double *)(*param_4 + (param_4[2] << 4 | 8U)) =
         dVar3 * (((double *)*param_3)[1] * dStack_68 + dStack_78 * *(double *)*param_3);
  }
  pdVar1 = (double *)*param_5;
  if (pdVar1 != (double *)0x0) {
    dVar3 = SQRT(dStack_58 * dStack_58 + local_60 * local_60);
    dVar4 = 1.0 / dVar3;
    dVar3 = atan(dVar3);
    dVar7 = dVar3 * dVar3;
    dVar17 = dVar3 * dVar7;
    dVar16 = dVar7 * dVar17;
    dVar15 = dVar7 * dVar16;
    dVar10 = dVar7 * dVar15;
    dVar11 = dVar7 * dVar10;
    dVar7 = dVar7 * dVar11;
    dVar5 = dVar5 * dVar4;
    dVar3 = dVar3 + dVar17 * *(double *)(param_2 + 0x40) + dVar16 * *(double *)(param_2 + 0x48) +
            dVar15 * *(double *)(param_2 + 0x50) + dVar10 * *(double *)(param_2 + 0x58) +
            dVar11 * *(double *)(param_2 + 0x60) + dVar7 * *(double *)(param_2 + 0x68);
    dVar6 = dVar6 * dVar4;
    dVar12 = *(double *)(param_2 + 0x70);
    dVar14 = *(double *)(param_2 + 0x78);
    dVar18 = dVar5 * dVar3;
    dVar3 = dVar6 * dVar3;
    dVar9 = dVar18 * dVar18 * 3.0 + dVar3 * dVar3;
    dVar8 = dVar3 * (dVar18 + dVar18);
    *pdVar1 = dVar18 + dVar9 * dVar12 + dVar8 * dVar14;
    dVar4 = dVar3 * dVar3 * 3.0 + dVar18 * dVar18;
    *(double *)(*param_5 + 8) =
         dVar3 + dVar8 * *(double *)(param_2 + 0x70) + dVar4 * *(double *)(param_2 + 0x78);
    *(undefined8 *)(*param_5 + param_5[3] * 8) = 0x3ff0000000000000;
    *(undefined8 *)(*param_5 + param_5[3] * 0x10) = 0;
    dVar13 = (dVar12 + dVar12) * dVar3;
    *(undefined8 *)(*param_5 + param_5[3] * 8 + 8) = 0;
    dVar19 = dVar13 + (dVar18 + dVar18) * dVar14;
    *(undefined8 *)(*param_5 + (param_5[3] << 4 | 8U)) = 0x3ff0000000000000;
    dVar13 = dVar13 + dVar18 * (dVar14 + dVar14);
    dVar20 = dVar14 * 6.0 * dVar3 + dVar18 * (dVar12 + dVar12) + 1.0;
    dVar3 = dVar14 * (dVar3 + dVar3) + dVar18 * dVar12 * 6.0 + 1.0;
    *(double *)(*param_5 + param_5[3] * 0x18) =
         dVar21 * (dVar17 * dVar5 * dVar3 + dVar19 * dVar17 * dVar6);
    *(double *)(*param_5 + param_5[3] * 0x18 + 8) =
         dVar21 * (dVar17 * dVar6 * dVar20 + dVar13 * dVar17 * dVar5);
    *(double *)(*param_5 + param_5[3] * 0x20) =
         dVar21 * (dVar16 * dVar5 * dVar3 + dVar19 * dVar16 * dVar6);
    *(double *)(*param_5 + (param_5[3] << 5 | 8U)) =
         dVar21 * (dVar16 * dVar6 * dVar20 + dVar13 * dVar16 * dVar5);
    *(double *)(*param_5 + param_5[3] * 0x28) =
         dVar21 * (dVar15 * dVar5 * dVar3 + dVar19 * dVar15 * dVar6);
    *(double *)(*param_5 + param_5[3] * 0x28 + 8) =
         dVar21 * (dVar15 * dVar6 * dVar20 + dVar13 * dVar15 * dVar5);
    *(double *)(*param_5 + param_5[3] * 0x30) =
         dVar21 * (dVar5 * dVar10 * dVar3 + dVar19 * dVar6 * dVar10);
    *(double *)(*param_5 + (param_5[3] * 0x30 | 8U)) =
         dVar21 * (dVar6 * dVar10 * dVar20 + dVar13 * dVar5 * dVar10);
    *(double *)(*param_5 + param_5[3] * 0x38) =
         dVar21 * (dVar5 * dVar11 * dVar3 + dVar19 * dVar6 * dVar11);
    *(double *)(*param_5 + param_5[3] * 0x38 + 8) =
         dVar21 * (dVar6 * dVar11 * dVar20 + dVar13 * dVar5 * dVar11);
    *(double *)(*param_5 + param_5[3] * 0x40) =
         dVar21 * (dVar5 * dVar7 * dVar3 + dVar19 * dVar6 * dVar7);
    *(double *)(*param_5 + (param_5[3] << 6 | 8U)) =
         dVar21 * (dVar6 * dVar7 * dVar20 + dVar13 * dVar5 * dVar7);
    *(double *)(*param_5 + param_5[3] * 0x48) = dVar21 * dVar9;
    *(double *)(*param_5 + param_5[3] * 0x48 + 8) = dVar21 * dVar8;
    *(double *)(*param_5 + param_5[3] * 0x50) = dVar21 * dVar8;
    *(double *)(*param_5 + (param_5[3] * 0x50 | 8U)) = dVar21 * dVar4;
  }
  dVar3 = *(double *)(param_2 + 0x30);
  param_1[1] = *(double *)(param_2 + 0x38) + dStack_88 * dVar21;
  *param_1 = dVar3 + local_90 * dVar21;
  return;
}


// ==== 016fc5ec  FUN_016fc5ec  size=512

void FUN_016fc5ec(double *param_1,long param_2,double *param_3,double *param_4)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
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
  
  dVar10 = *param_3;
  dVar9 = param_3[1];
  dVar11 = dVar9 * dVar9 + dVar10 * dVar10;
  dVar8 = SQRT(dVar11);
  dVar1 = atan(dVar8);
  if (DAT_00418830 <= dVar8) {
    dVar19 = *(double *)(param_2 + 0x40);
    dVar20 = *(double *)(param_2 + 0x48);
    dVar5 = dVar1 * dVar1;
    dVar21 = *(double *)(param_2 + 0x50);
    dVar18 = *(double *)(param_2 + 0x58);
    dVar23 = dVar1 * dVar5;
    dVar13 = *(double *)(param_2 + 0x60);
    dVar4 = *(double *)(param_2 + 0x68);
    dVar22 = dVar5 * dVar23;
    dVar15 = dVar5 * dVar22;
    dVar16 = dVar5 * dVar15;
    dVar17 = dVar5 * dVar16;
    dVar8 = 1.0 / dVar8;
    dVar5 = dVar8 * (dVar1 + dVar19 * dVar23 + dVar20 * dVar22 + dVar21 * dVar15 + dVar18 * dVar16 +
                     dVar13 * dVar17 + dVar4 * dVar5 * dVar17);
    dVar2 = *(double *)(param_2 + 0x70);
    dVar3 = *(double *)(param_2 + 0x78);
    dVar7 = dVar9 * dVar5;
    dVar6 = dVar10 * dVar5;
    dVar12 = dVar6 + dVar6;
    dVar14 = dVar7 + dVar7;
    dVar24 = dVar7 * dVar7 + dVar6 * dVar6;
    *param_1 = dVar6 + dVar2 * (dVar24 + dVar12 * dVar6) + dVar7 * dVar12 * dVar3;
    param_1[1] = dVar7 + dVar3 * (dVar24 + dVar14 * dVar7) + dVar7 * dVar12 * dVar2;
    if (param_4 != (double *)0x0) {
      dVar1 = dVar8 * (1.0 / (dVar11 + 1.0)) *
                      ((dVar23 * dVar20 * 5.0 + dVar19 * 3.0 * dVar1 + dVar21 * 7.0 * dVar22 +
                        dVar18 * 9.0 * dVar15 + dVar13 * 11.0 * dVar16 + dVar4 * 13.0 * dVar17) *
                       dVar1 + 1.0) - dVar8 * dVar5;
      dVar11 = dVar8 * dVar10 * dVar1;
      dVar8 = dVar8 * dVar9 * dVar1;
      dVar1 = dVar5 + dVar11 * dVar10;
      dVar10 = dVar10 * dVar8;
      dVar5 = dVar5 + dVar8 * dVar9;
      dVar9 = dVar9 * dVar11;
      dVar13 = dVar12 * dVar1 + dVar9 * dVar14;
      dVar4 = dVar14 * dVar5 + dVar10 * dVar12;
      dVar8 = dVar7 * dVar1 + dVar9 * dVar6;
      dVar11 = dVar6 * dVar5 + dVar10 * dVar7;
      *param_4 = dVar1 + dVar2 * (dVar13 + dVar1 * dVar6 * 4.0) + dVar8 * (dVar3 + dVar3);
      param_4[1] = dVar9 + dVar3 * (dVar13 + dVar9 * dVar7 * 4.0) + dVar8 * (dVar2 + dVar2);
      param_4[2] = dVar10 + dVar2 * (dVar4 + dVar10 * dVar6 * 4.0) + dVar11 * (dVar3 + dVar3);
      param_4[3] = dVar5 + dVar3 * (dVar4 + dVar5 * dVar7 * 4.0) + dVar11 * (dVar2 + dVar2);
    }
  }
  else {
    *param_1 = 0.0;
    param_1[1] = 0.0;
    if (param_4 != (double *)0x0) {
      *param_4 = 1.0;
      param_4[1] = 0.0;
      param_4[2] = 0.0;
      param_4[3] = 1.0;
    }
  }
  return;
}


// ==== 016fc7ec  FUN_016fc7ec  size=20

void FUN_016fc7ec(long param_1,undefined8 param_2)

{
  FUN_016fc800(*(undefined8 *)(param_1 + 0x10),param_2,param_1 + 0x28);
  return;
}


// ==== 016fc800  FUN_016fc800  size=1248

void FUN_016fc800(double param_1,int *param_2,double *param_3,int *param_4,long param_5,int *param_6
                 )

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  float *pfVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  float fVar15;
  float fVar17;
  float fVar18;
  undefined1 auVar16 [16];
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar23;
  float fVar24;
  undefined1 auVar22 [16];
  float fVar25;
  float fVar26;
  float fVar27;
  undefined8 uVar28;
  float fVar29;
  float fVar30;
  undefined8 uVar31;
  float fVar32;
  float fVar33;
  double dVar34;
  float fVar36;
  float fVar37;
  undefined1 auVar35 [16];
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  ulong uVar47;
  float fVar54;
  float fVar55;
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  float fVar56;
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  float fVar59;
  float fVar63;
  float fVar64;
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  float fVar65;
  float fVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  float fVar70;
  float fVar71;
  float fVar72;
  float fVar73;
  int iVar74;
  float fVar75;
  int iVar81;
  undefined1 auVar76 [12];
  int iVar79;
  float fVar80;
  float fVar82;
  undefined1 auVar77 [16];
  int iVar83;
  float fVar84;
  undefined1 auVar85 [16];
  float fVar86;
  float fVar87;
  float fVar88;
  float fVar89;
  float fVar90;
  float fVar91;
  float fVar92;
  float fVar93;
  float fVar94;
  undefined1 auVar95 [12];
  float fVar98;
  float fVar99;
  undefined1 auVar96 [16];
  float fVar100;
  float fVar101;
  int iVar102;
  int iVar103;
  int iVar104;
  int iVar105;
  float fVar106;
  float fVar107;
  float fVar108;
  float fVar111;
  float fVar112;
  float fVar113;
  float fVar114;
  undefined1 auVar109 [16];
  undefined1 auVar110 [16];
  float fVar115;
  float fVar116;
  float fVar117;
  float fVar118;
  float fVar119;
  float fVar120;
  float fVar121;
  float fVar122;
  float fVar123;
  float fVar124;
  float fVar125;
  float fVar126;
  float fVar127;
  float fVar128;
  float fStack_168;
  float fStack_164;
  float fStack_158;
  float fStack_154;
  float fStack_138;
  float fStack_134;
  float fStack_118;
  float fStack_114;
  float fStack_f8;
  float fStack_f4;
  float fStack_c8;
  float fStack_c4;
  undefined8 uStack_a8;
  undefined8 uStack_88;
  float fStack_68;
  float fStack_64;
  undefined1 auVar78 [16];
  undefined1 auVar97 [16];
  
  *param_4 = *param_2;
  *param_6 = *param_2;
  if (0 < *param_2) {
    lVar1 = *(long *)(param_6 + 10);
    lVar6 = *(long *)(param_6 + 0xc);
    lVar2 = *(long *)(param_6 + 6);
    lVar7 = *(long *)(param_6 + 8);
    lVar3 = *(long *)(param_6 + 2);
    lVar8 = *(long *)(param_6 + 4);
    lVar4 = *(long *)(param_4 + 2);
    lVar9 = *(long *)(param_4 + 4);
    dVar34 = param_3[2];
    fVar44 = (float)param_1;
    fVar20 = (float)*param_3;
    fVar26 = (float)param_3[1];
    fVar45 = (float)param_3[3];
    fVar117 = (float)param_3[4];
    auVar16 = NEON_fmov(0x40400000,4);
    auVar48 = NEON_fmov(0x40a00000,4);
    fVar122 = (float)param_3[5];
    fVar39 = (float)param_3[6];
    fVar127 = (float)param_3[7];
    fVar128 = (float)param_3[10];
    lVar12 = *(long *)(param_2 + 6);
    lVar5 = *(long *)(param_2 + 2);
    lVar10 = *(long *)(param_2 + 4);
    auVar57 = NEON_fmov(0x40e00000,4);
    auVar60 = NEON_fmov(0x41100000,4);
    fVar101 = (float)param_3[8];
    fVar15 = auVar16._0_4_;
    fVar17 = auVar16._4_4_;
    fVar18 = auVar16._8_4_;
    fVar19 = auVar16._12_4_;
    auVar16 = NEON_fmov(0x41300000,4);
    NEON_fmov(0x41500000,4);
    fVar106 = (float)param_3[9];
    lVar13 = 0;
    lVar14 = 0;
    auVar85 = NEON_fmov(0x3f800000,4);
    do {
      auVar22 = *(undefined1 (*) [16])(lVar12 + lVar13);
      uVar31 = ((undefined8 *)(lVar5 + lVar13))[1];
      uVar28 = *(undefined8 *)(lVar5 + lVar13);
      pfVar11 = (float *)(lVar10 + lVar13);
      auVar35 = NEON_frecpe(auVar22,4);
      auVar109 = NEON_frecps(auVar22,auVar35,4);
      auVar77._0_4_ = auVar35._0_4_ * auVar109._0_4_;
      auVar77._4_4_ = auVar35._4_4_ * auVar109._4_4_;
      auVar77._8_4_ = auVar35._8_4_ * auVar109._8_4_;
      auVar77._12_4_ = auVar35._12_4_ * auVar109._12_4_;
      iVar102 = -(uint)(auVar22._0_4_ == 0.0);
      iVar103 = -(uint)(auVar22._4_4_ == 0.0);
      iVar104 = -(uint)(auVar22._8_4_ == 0.0);
      iVar105 = -(uint)(auVar22._12_4_ == 0.0);
      auVar22 = NEON_frecps(auVar22,auVar77,4);
      fVar21 = auVar22._0_4_ * auVar77._0_4_;
      fVar23 = auVar22._4_4_ * auVar77._4_4_;
      fVar24 = auVar22._8_4_ * auVar77._8_4_;
      fVar25 = auVar22._12_4_ * auVar77._12_4_;
      fVar33 = (float)uVar28 * fVar21;
      fVar36 = (float)((ulong)uVar28 >> 0x20) * fVar23;
      fVar37 = (float)uVar31 * fVar24;
      fVar38 = (float)((ulong)uVar31 >> 0x20) * fVar25;
      fVar27 = *pfVar11 * fVar21;
      fVar29 = pfVar11[1] * fVar23;
      fVar30 = pfVar11[2] * fVar24;
      fVar32 = pfVar11[3] * fVar25;
      auVar22._0_4_ = fVar33 * fVar33;
      auVar22._4_4_ = fVar36 * fVar36;
      auVar22._8_4_ = fVar37 * fVar37;
      auVar22._12_4_ = fVar38 * fVar38;
      auVar35._0_4_ = fVar27 * fVar27;
      auVar35._4_4_ = fVar29 * fVar29;
      auVar35._8_4_ = fVar30 * fVar30;
      auVar35._12_4_ = fVar32 * fVar32;
      auVar110 = NEON_fmax(auVar22,auVar35,4);
      auVar77 = NEON_fmin(auVar22,auVar35,4);
      auVar109._0_4_ = auVar22._0_4_ + auVar35._0_4_;
      auVar109._4_4_ = auVar22._4_4_ + auVar35._4_4_;
      auVar109._8_4_ = auVar22._8_4_ + auVar35._8_4_;
      auVar109._12_4_ = auVar22._12_4_ + auVar35._12_4_;
      auVar22 = NEON_frsqrte(auVar109,4);
      fVar40 = auVar22._0_4_;
      auVar49._0_4_ = fVar40 * fVar40;
      fVar41 = auVar22._4_4_;
      auVar49._4_4_ = fVar41 * fVar41;
      fVar42 = auVar22._8_4_;
      auVar49._8_4_ = fVar42 * fVar42;
      fVar43 = auVar22._12_4_;
      auVar49._12_4_ = fVar43 * fVar43;
      auVar22 = NEON_frsqrts(auVar49,auVar109,4);
      fVar40 = fVar40 * auVar22._0_4_;
      fVar41 = fVar41 * auVar22._4_4_;
      fVar42 = fVar42 * auVar22._8_4_;
      fVar43 = fVar43 * auVar22._12_4_;
      auVar50._0_4_ = fVar40 * fVar40;
      auVar50._4_4_ = fVar41 * fVar41;
      auVar50._8_4_ = fVar42 * fVar42;
      auVar50._12_4_ = fVar43 * fVar43;
      auVar22 = NEON_frsqrts(auVar50,auVar109,4);
      iVar74 = -(uint)(fVar44 - auVar110._0_4_ < auVar77._0_4_);
      iVar79 = -(uint)(fVar44 - auVar110._4_4_ < auVar77._4_4_);
      iVar81 = -(uint)(fVar44 - auVar110._8_4_ < auVar77._8_4_);
      iVar83 = -(uint)(fVar44 - auVar110._12_4_ < auVar77._12_4_);
      fVar40 = auVar22._0_4_ * fVar40;
      fVar41 = auVar22._4_4_ * fVar41;
      fVar42 = auVar22._8_4_ * fVar42;
      fVar43 = auVar22._12_4_ * fVar43;
      iVar74 = CONCAT13((byte)((uint)iVar74 >> 0x18) | (byte)((uint)iVar102 >> 0x18),
                        CONCAT12((byte)((uint)iVar74 >> 0x10) | (byte)((uint)iVar102 >> 0x10),
                                 CONCAT11((byte)((uint)iVar74 >> 8) | (byte)((uint)iVar102 >> 8),
                                          (byte)iVar74 | (byte)iVar102)));
      auVar76._0_8_ =
           CONCAT17((byte)((uint)iVar79 >> 0x18) | (byte)((uint)iVar103 >> 0x18),
                    CONCAT16((byte)((uint)iVar79 >> 0x10) | (byte)((uint)iVar103 >> 0x10),
                             CONCAT15((byte)((uint)iVar79 >> 8) | (byte)((uint)iVar103 >> 8),
                                      CONCAT14((byte)iVar79 | (byte)iVar103,iVar74))));
      auVar76[8] = (byte)iVar81 | (byte)iVar104;
      auVar76[9] = (byte)((uint)iVar81 >> 8) | (byte)((uint)iVar104 >> 8);
      auVar76[10] = (byte)((uint)iVar81 >> 0x10) | (byte)((uint)iVar104 >> 0x10);
      auVar76[0xb] = (byte)((uint)iVar81 >> 0x18) | (byte)((uint)iVar104 >> 0x18);
      auVar78[0xc] = (byte)iVar83 | (byte)iVar105;
      auVar78._0_12_ = auVar76;
      auVar78[0xd] = (byte)((uint)iVar83 >> 8) | (byte)((uint)iVar105 >> 8);
      auVar78[0xe] = (byte)((uint)iVar83 >> 0x10) | (byte)((uint)iVar105 >> 0x10);
      auVar78[0xf] = (byte)((uint)iVar83 >> 0x18) | (byte)((uint)iVar105 >> 0x18);
      auVar51._0_4_ = ABS(fVar40);
      auVar51._4_4_ = ABS(fVar41);
      auVar51._8_4_ = ABS(fVar42);
      auVar51._12_4_ = ABS(fVar43);
      auVar35 = NEON_frecpe(auVar51,4);
      auVar22 = NEON_frecps(auVar51,auVar35,4);
      auVar61._0_4_ = auVar35._0_4_ * auVar22._0_4_;
      auVar61._4_4_ = auVar35._4_4_ * auVar22._4_4_;
      auVar61._8_4_ = auVar35._8_4_ * auVar22._8_4_;
      auVar61._12_4_ = auVar35._12_4_ * auVar22._12_4_;
      *(bool *)(*(long *)(param_5 + 8) + lVar14) = iVar74 == 0;
      auVar22 = NEON_frecps(auVar51,auVar61,4);
      fVar67 = auVar85._0_4_;
      auVar58._0_4_ = -(uint)(fVar67 < auVar51._0_4_);
      fVar69 = auVar85._4_4_;
      auVar58._4_4_ = -(uint)(fVar69 < auVar51._4_4_);
      fVar71 = auVar85._8_4_;
      auVar58._8_4_ = -(uint)(fVar71 < auVar51._8_4_);
      fVar73 = auVar85._12_4_;
      auVar58._12_4_ = -(uint)(fVar73 < auVar51._12_4_);
      auVar62._0_4_ = auVar22._0_4_ * auVar61._0_4_;
      auVar62._4_4_ = auVar22._4_4_ * auVar61._4_4_;
      auVar62._8_4_ = auVar22._8_4_ * auVar61._8_4_;
      auVar62._12_4_ = auVar22._12_4_ * auVar61._12_4_;
      auVar51 = auVar51 ^ (auVar51 ^ auVar62) & auVar58;
      fVar46 = auVar51._0_4_;
      fVar59 = fVar46 * fVar46;
      fVar54 = auVar51._4_4_;
      fVar63 = fVar54 * fVar54;
      fVar55 = auVar51._8_4_;
      fVar64 = fVar55 * fVar55;
      fVar56 = auVar51._12_4_;
      fVar65 = fVar56 * fVar56;
      fVar66 = fVar59 * fVar59;
      fVar68 = fVar63 * fVar63;
      fVar70 = fVar64 * fVar64;
      fVar72 = fVar65 * fVar65;
      auVar110._0_4_ = auVar109._0_4_ + fVar67;
      auVar110._4_4_ = auVar109._4_4_ + fVar69;
      auVar110._8_4_ = auVar109._8_4_ + fVar71;
      auVar110._12_4_ = auVar109._12_4_ + fVar73;
      auVar52._0_4_ =
           fVar46 + fVar59 * (fVar59 * 0.19992696 + -0.33333102 +
                              (fVar59 * 0.10634793 + -0.14202736) * fVar66 +
                             (fVar59 * 0.04250499 + -0.07489009 +
                             (fVar59 * 0.002823639 + -0.015956903) * fVar66) * fVar66 * fVar66) *
                    fVar46;
      auVar52._4_4_ =
           fVar54 + fVar63 * (fVar63 * 0.19992696 + -0.33333102 +
                              (fVar63 * 0.10634793 + -0.14202736) * fVar68 +
                             (fVar63 * 0.04250499 + -0.07489009 +
                             (fVar63 * 0.002823639 + -0.015956903) * fVar68) * fVar68 * fVar68) *
                    fVar54;
      auVar52._8_4_ =
           fVar55 + fVar64 * (fStack_c8 + fVar64 * 0.19992696 +
                              ((float)uStack_a8 + fVar64 * 0.10634793) * fVar70 +
                             ((float)uStack_88 + fVar64 * 0.04250499 +
                             (fStack_68 + fVar64 * 0.002823639) * fVar70) * fVar70 * fVar70) *
                    fVar55;
      auVar52._12_4_ =
           fVar56 + fVar65 * (fStack_c4 + fVar65 * 0.19992696 +
                              ((float)((ulong)uStack_a8 >> 0x20) + fVar65 * 0.10634793) * fVar72 +
                             ((float)((ulong)uStack_88 >> 0x20) + fVar65 * 0.04250499 +
                             (fStack_64 + fVar65 * 0.002823639) * fVar72) * fVar72 * fVar72) *
                    fVar56;
      auVar96._0_4_ = 1.5707964 - auVar52._0_4_;
      auVar96._4_4_ = 1.5707964 - auVar52._4_4_;
      auVar96._8_4_ = 1.5707964 - auVar52._8_4_;
      auVar96._12_4_ = 1.5707964 - auVar52._12_4_;
      auVar96 = auVar96 ^ (auVar96 ^ auVar52) & ~auVar58;
      auVar22 = NEON_frecpe(auVar110,4);
      auVar35 = NEON_frecps(auVar110,auVar22,4);
      auVar53._0_4_ = auVar22._0_4_ * auVar35._0_4_;
      auVar53._4_4_ = auVar22._4_4_ * auVar35._4_4_;
      auVar53._8_4_ = auVar22._8_4_ * auVar35._8_4_;
      auVar53._12_4_ = auVar22._12_4_ * auVar35._12_4_;
      auVar22 = NEON_frecps(auVar110,auVar53,4);
      uVar47 = CONCAT17((char)((uint)fVar41 >> 0x18),(uint7)(((uint)fVar40 >> 0x18 & 0x80) << 0x18))
               & 0x8000ffffffff00ff;
      fVar59 = (float)CONCAT13((byte)(uVar47 >> 0x18) ^ auVar96[3],auVar96._0_3_);
      auVar95._0_8_ =
           CONCAT17((byte)(uVar47 >> 0x38) ^ auVar96[7],
                    CONCAT16(auVar96[6],CONCAT15(auVar96[5],CONCAT14(auVar96[4],fVar59))));
      auVar95[8] = auVar96[8];
      auVar95[9] = auVar96[9];
      auVar95[10] = auVar96[10];
      auVar95[0xb] = (byte)((uint)fVar42 >> 0x18) & 0x80 ^ auVar96[0xb];
      auVar97[0xc] = auVar96[0xc];
      auVar97._0_12_ = auVar95;
      auVar97[0xd] = auVar96[0xd];
      auVar97[0xe] = auVar96[0xe];
      auVar97[0xf] = (byte)((uint)fVar43 >> 0x18) & 0x80 ^ auVar96[0xf];
      fVar59 = 1.5707964 - fVar59;
      fVar63 = 1.5707964 - (float)((ulong)auVar95._0_8_ >> 0x20);
      fVar64 = 1.5707964 - auVar95._8_4_;
      fVar65 = 1.5707964 - auVar97._12_4_;
      fVar46 = fVar59 * fVar59;
      fVar54 = fVar63 * fVar63;
      fVar55 = fVar64 * fVar64;
      fVar56 = fVar65 * fVar65;
      fVar75 = fVar40 * fVar59 * (fVar67 + fVar46 * (fVar45 + fVar46 * (fVar117 +
                                                                       fVar46 * (fVar122 +
                                                                                fVar46 * (fVar39 + 
                                                  fVar46 * (fVar127 + fVar101 * fVar46))))));
      fVar80 = fVar41 * fVar63 * (fVar69 + fVar54 * (fVar45 + fVar54 * (fVar117 +
                                                                       fVar54 * (fVar122 +
                                                                                fVar54 * (fVar39 + 
                                                  fVar54 * (fVar127 + fVar101 * fVar54))))));
      fVar82 = fVar42 * fVar64 * (fVar71 + fVar55 * (fVar45 + fVar55 * (fVar117 +
                                                                       fVar55 * (fVar122 +
                                                                                fVar55 * (fVar39 + 
                                                  fVar55 * (fVar127 + fVar101 * fVar55))))));
      fVar84 = fVar43 * fVar65 * (fVar73 + fVar56 * (fVar45 + fVar56 * (fVar117 +
                                                                       fVar56 * (fVar122 +
                                                                                fVar56 * (fVar39 + 
                                                  fVar56 * (fVar127 + fVar101 * fVar56))))));
      fVar86 = fVar33 * fVar75;
      fVar87 = fVar36 * fVar80;
      fVar88 = fVar37 * fVar82;
      fVar89 = fVar38 * fVar84;
      fVar90 = fVar27 * fVar75;
      fVar91 = fVar29 * fVar80;
      fVar92 = fVar30 * fVar82;
      fVar93 = fVar32 * fVar84;
      fVar59 = fVar40 * auVar22._0_4_ * auVar53._0_4_ *
                        (fVar67 + fVar46 * (fVar45 * fVar15 +
                                           fVar46 * (fVar117 * auVar48._0_4_ +
                                                    fVar46 * (fVar122 * auVar57._0_4_ +
                                                             fVar46 * (fVar39 * auVar60._0_4_ +
                                                                      fVar46 * (fVar127 * auVar16.
                                                  _0_4_ + -fVar20 * fVar46)))))) - fVar40 * fVar75;
      fVar63 = fVar41 * auVar22._4_4_ * auVar53._4_4_ *
                        (fVar69 + fVar54 * (fVar45 * fVar17 +
                                           fVar54 * (fVar117 * auVar48._4_4_ +
                                                    fVar54 * (fVar122 * auVar57._4_4_ +
                                                             fVar54 * (fVar39 * auVar60._4_4_ +
                                                                      fVar54 * (fVar127 * auVar16.
                                                  _4_4_ + -fVar20 * fVar54)))))) - fVar41 * fVar80;
      fVar64 = fVar42 * auVar22._8_4_ * auVar53._8_4_ *
                        (fVar71 + fVar55 * (fVar45 * fVar18 +
                                           fVar55 * (fStack_118 +
                                                    fVar55 * (fVar122 * auVar57._8_4_ +
                                                             fVar55 * (fStack_138 +
                                                                      fVar55 * (fVar127 * auVar16.
                                                  _8_4_ + fStack_158 * fVar55)))))) -
               fVar42 * fVar82;
      fVar65 = fVar43 * auVar22._12_4_ * auVar53._12_4_ *
                        (fVar73 + fVar56 * (fVar45 * fVar19 +
                                           fVar56 * (fStack_114 +
                                                    fVar56 * (fVar122 * auVar57._12_4_ +
                                                             fVar56 * (fStack_134 +
                                                                      fVar56 * (fVar127 * auVar16.
                                                  _12_4_ + fStack_154 * fVar56)))))) -
               fVar43 * fVar84;
      fVar107 = fVar86 + fVar86;
      fVar111 = fVar87 + fVar87;
      fVar113 = fVar88 + fVar88;
      fVar115 = fVar89 + fVar89;
      fVar46 = fVar40 * fVar33 * fVar59;
      fVar54 = fVar41 * fVar36 * fVar63;
      fVar55 = fVar42 * fVar37 * fVar64;
      fVar56 = fVar43 * fVar38 * fVar65;
      fVar40 = fVar40 * fVar27 * fVar59;
      fVar41 = fVar41 * fVar29 * fVar63;
      fVar42 = fVar42 * fVar30 * fVar64;
      fVar43 = fVar43 * fVar32 * fVar65;
      *(bool *)(*(long *)(param_5 + 8) + lVar14 + 1) = (int)((ulong)auVar76._0_8_ >> 0x20) == 0;
      fVar94 = fVar75 + fVar33 * fVar46;
      fVar98 = fVar80 + fVar36 * fVar54;
      fVar99 = fVar82 + fVar37 * fVar55;
      fVar100 = fVar84 + fVar38 * fVar56;
      fVar59 = fVar33 * fVar40;
      fVar63 = fVar36 * fVar41;
      fVar64 = fVar37 * fVar42;
      fVar65 = fVar38 * fVar43;
      fVar75 = fVar75 + fVar27 * fVar40;
      fVar80 = fVar80 + fVar29 * fVar41;
      fVar82 = fVar82 + fVar30 * fVar42;
      fVar84 = fVar84 + fVar32 * fVar43;
      auVar22 = NEON_fmov(0x40800000,4);
      fVar46 = fVar27 * fVar46;
      fVar54 = fVar29 * fVar54;
      fVar55 = fVar30 * fVar55;
      fVar56 = fVar32 * fVar56;
      fVar66 = fVar86 * auVar22._0_4_;
      fVar68 = fVar87 * auVar22._4_4_;
      fVar70 = fVar88 * auVar22._8_4_;
      fVar72 = fVar89 * auVar22._12_4_;
      fVar118 = fVar90 * auVar22._0_4_;
      fVar119 = fVar91 * auVar22._4_4_;
      fVar120 = fVar92 * auVar22._8_4_;
      fVar121 = fVar93 * auVar22._12_4_;
      fVar123 = fVar107 * fVar94 + (fVar90 + fVar90) * fVar46;
      fVar124 = fVar111 * fVar98 + (fVar91 + fVar91) * fVar54;
      fVar125 = fVar113 * fVar99 + (fVar92 + fVar92) * fVar55;
      fVar126 = fVar115 * fVar100 + (fVar93 + fVar93) * fVar56;
      fVar67 = (fVar90 + fVar90) * fVar75 + fVar107 * fVar59;
      fVar69 = (fVar91 + fVar91) * fVar80 + fVar111 * fVar63;
      fVar71 = (fVar92 + fVar92) * fVar82 + fVar113 * fVar64;
      fVar73 = (fVar93 + fVar93) * fVar84 + fVar115 * fVar65;
      fVar40 = fVar90 * fVar94 + fVar86 * fVar46;
      fVar41 = fVar91 * fVar98 + fVar87 * fVar54;
      fVar42 = fVar92 * fVar99 + fVar88 * fVar55;
      fVar43 = fVar93 * fVar100 + fVar89 * fVar56;
      fVar108 = fVar86 * fVar75 + fVar90 * fVar59;
      fVar112 = fVar87 * fVar80 + fVar91 * fVar63;
      fVar114 = fVar88 * fVar82 + fVar92 * fVar64;
      fVar116 = fVar89 * fVar84 + fVar93 * fVar65;
      *(bool *)(*(long *)(param_5 + 8) + lVar14 + 2) = auVar76._8_4_ == 0;
      *(bool *)(*(long *)(param_5 + 8) + lVar14 + 3) = auVar78._12_4_ == 0;
      pfVar11 = (float *)(lVar4 + lVar13);
      pfVar11[4] = fVar26 + fVar20 * (fVar88 + fVar106 * (fVar88 * fVar88 * fVar18 + fVar92 * fVar92
                                                         ) + fVar128 * fVar92 * fVar113);
      pfVar11[5] = fVar26 + fVar20 * (fVar89 + fVar106 * (fVar89 * fVar89 * fVar19 + fVar93 * fVar93
                                                         ) + fVar128 * fVar93 * fVar115);
      *pfVar11 = fVar26 + fVar20 * (fVar86 + fVar106 * (fVar86 * fVar86 * fVar15 + fVar90 * fVar90)
                                             + fVar128 * fVar90 * fVar107);
      pfVar11[1] = fVar26 + fVar20 * (fVar87 + fVar106 * (fVar87 * fVar87 * fVar17 + fVar91 * fVar91
                                                         ) + fVar128 * fVar91 * fVar111);
      pfVar11 = (float *)(lVar9 + lVar13);
      pfVar11[4] = fStack_f8 +
                   fVar20 * (fVar92 + fVar128 * (fVar92 * fVar92 * fVar18 + fVar88 * fVar88) +
                                      fVar106 * fVar92 * fVar113);
      pfVar11[5] = fStack_f4 +
                   fVar20 * (fVar93 + fVar128 * (fVar93 * fVar93 * fVar19 + fVar89 * fVar89) +
                                      fVar106 * fVar93 * fVar115);
      *pfVar11 = (float)dVar34 +
                 fVar20 * (fVar90 + fVar128 * (fVar90 * fVar90 * fVar15 + fVar86 * fVar86) +
                                    fVar106 * fVar90 * fVar107);
      pfVar11[1] = (float)dVar34 +
                   fVar20 * (fVar91 + fVar128 * (fVar91 * fVar91 * fVar17 + fVar87 * fVar87) +
                                      fVar106 * fVar91 * fVar111);
      fVar75 = fVar75 + fVar128 * (fVar67 + fVar118 * fVar75) + (fVar106 + fVar106) * fVar108;
      fVar80 = fVar80 + fVar128 * (fVar69 + fVar119 * fVar80) + (fVar106 + fVar106) * fVar112;
      fVar82 = fVar82 + fVar128 * (fVar71 + fVar120 * fVar82) + (fVar106 + fVar106) * fVar114;
      fVar84 = fVar84 + fVar128 * (fVar73 + fVar121 * fVar84) + (fVar106 + fVar106) * fVar116;
      fVar59 = fVar59 + fVar106 * (fVar67 + fVar66 * fVar59) + (fVar128 + fVar128) * fVar108;
      fVar63 = fVar63 + fVar106 * (fVar69 + fVar68 * fVar63) + (fVar128 + fVar128) * fVar112;
      fVar64 = fVar64 + fVar106 * (fVar71 + fVar70 * fVar64) + (fVar128 + fVar128) * fVar114;
      fVar65 = fVar65 + fVar106 * (fVar73 + fVar72 * fVar65) + (fVar128 + fVar128) * fVar116;
      fVar46 = fVar46 + fVar128 * (fVar123 + fVar118 * fVar46) + (fVar106 + fVar106) * fVar40;
      fVar54 = fVar54 + fVar128 * (fVar124 + fVar119 * fVar54) + (fVar106 + fVar106) * fVar41;
      fVar55 = fVar55 + fVar128 * (fVar125 + fVar120 * fVar55) + (fVar106 + fVar106) * fVar42;
      fVar56 = fVar56 + fVar128 * (fVar126 + fVar121 * fVar56) + (fVar106 + fVar106) * fVar43;
      fVar94 = fVar94 + fVar106 * (fVar123 + fVar66 * fVar94) + (fVar128 + fVar128) * fVar40;
      fVar98 = fVar98 + fVar106 * (fVar124 + fVar68 * fVar98) + (fVar128 + fVar128) * fVar41;
      fVar99 = fVar99 + fVar106 * (fVar125 + fVar70 * fVar99) + (fVar128 + fVar128) * fVar42;
      fVar100 = fVar100 + fVar106 * (fVar126 + fVar72 * fVar100) + (fVar128 + fVar128) * fVar43;
      fVar40 = fVar20 * ABS(fVar21);
      fVar41 = fVar20 * ABS(fVar23);
      fVar42 = fVar20 * ABS(fVar24);
      fVar43 = fVar20 * ABS(fVar25);
      ((undefined8 *)(lVar3 + lVar13))[1] = CONCAT44(fVar43 * fVar100,fVar42 * fVar99);
      *(undefined8 *)(lVar3 + lVar13) = CONCAT44(fVar41 * fVar98,fVar40 * fVar94);
      pfVar11 = (float *)(lVar2 + lVar13);
      pfVar11[4] = fVar42 * fVar64;
      pfVar11[5] = fVar43 * fVar65;
      *pfVar11 = fVar40 * fVar59;
      pfVar11[1] = fVar41 * fVar63;
      lVar14 = lVar14 + 4;
      pfVar11 = (float *)(lVar1 + lVar13);
      pfVar11[4] = fVar24 * fStack_168 * (fVar30 * fVar64 + fVar37 * fVar99);
      pfVar11[5] = fVar25 * fStack_164 * (fVar32 * fVar65 + fVar38 * fVar100);
      *pfVar11 = fVar21 * -fVar20 * (fVar27 * fVar59 + fVar33 * fVar94);
      pfVar11[1] = fVar23 * -fVar20 * (fVar29 * fVar63 + fVar36 * fVar98);
      pfVar11 = (float *)(lVar8 + lVar13);
      pfVar11[4] = fVar42 * fVar55;
      pfVar11[5] = fVar43 * fVar56;
      *pfVar11 = fVar40 * fVar46;
      pfVar11[1] = fVar41 * fVar54;
      pfVar11 = (float *)(lVar7 + lVar13);
      pfVar11[4] = fVar42 * fVar82;
      pfVar11[5] = fVar43 * fVar84;
      *pfVar11 = fVar40 * fVar75;
      pfVar11[1] = fVar41 * fVar80;
      pfVar11 = (float *)(lVar6 + lVar13);
      pfVar11[4] = fVar24 * fStack_168 * (fVar30 * fVar82 + fVar37 * fVar55);
      pfVar11[5] = fVar25 * fStack_164 * (fVar32 * fVar84 + fVar38 * fVar56);
      *pfVar11 = fVar21 * -fVar20 * (fVar27 * fVar75 + fVar33 * fVar46);
      pfVar11[1] = fVar23 * -fVar20 * (fVar29 * fVar80 + fVar36 * fVar54);
      lVar13 = lVar13 + 0x10;
    } while (lVar14 < *param_2);
  }
  return;
}


// ==== 016fcce0  FUN_016fcce0  size=24

void FUN_016fcce0(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_00db7644(*(undefined8 *)(param_1 + 0x10),param_2,param_1 + 0x28,param_3,param_4,0);
  return;
}


// ==== 016fccf8  FUN_016fccf8  size=52

void FUN_016fccf8(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_20;
  undefined8 local_18;
  
  local_18 = 0;
  local_20 = 0;
  FUN_016fcd2c(*(undefined8 *)(param_1 + 0x10),param_2,param_1 + 0x28,param_3,&local_20,param_4);
  return;
}


// ==== 016fcd2c  FUN_016fcd2c  size=1108

void FUN_016fcd2c(int *param_1,double *param_2,int *param_3,undefined8 param_4,int *param_5)

{
  float *pfVar1;
  undefined8 *puVar2;
  int iVar3;
  float *pfVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  float *pfVar8;
  undefined8 *puVar9;
  float *pfVar10;
  float *pfVar11;
  undefined1 (*pauVar12) [16];
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar26;
  float fVar27;
  undefined1 auVar25 [16];
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  undefined1 auVar37 [16];
  float fVar38;
  float fVar39;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  undefined1 auVar40 [16];
  float fVar45;
  float fVar46;
  undefined1 auVar47 [16];
  float fVar48;
  float fVar49;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  undefined1 auVar50 [16];
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar59;
  float fVar60;
  undefined1 auVar58 [16];
  float fVar61;
  float fVar62;
  float fVar64;
  float fVar65;
  undefined1 auVar63 [16];
  float fVar66;
  undefined1 auVar67 [16];
  double dVar68;
  float fVar69;
  float fVar72;
  undefined1 auVar70 [12];
  float fVar73;
  float fVar74;
  float fVar75;
  float fVar76;
  float fVar77;
  float fVar78;
  float fVar79;
  float fVar80;
  float fVar81;
  float fVar82;
  float fVar83;
  float fVar84;
  float fVar85;
  float fVar86;
  float fVar87;
  float fVar88;
  float fVar89;
  float fVar90;
  float fVar91;
  float fVar92;
  float fVar93;
  float fVar94;
  float fVar95;
  float fVar96;
  float fVar97;
  float fVar98;
  float fVar103;
  float fVar104;
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  float fVar105;
  ulong uVar106;
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  undefined1 auVar110 [16];
  undefined1 auVar111 [16];
  undefined1 auVar112 [16];
  float fStack_138;
  float fStack_134;
  float fStack_118;
  float fStack_114;
  undefined8 uStack_f8;
  float fStack_c8;
  float fStack_c4;
  undefined8 uStack_a8;
  float fStack_88;
  float fStack_84;
  undefined8 uStack_68;
  undefined1 auVar71 [16];
  
  *param_3 = *param_1;
  *param_5 = *param_1;
  if (0 < *param_1) {
    dVar68 = param_2[2];
    fVar13 = (float)*param_2;
    fVar23 = (float)param_2[1];
    fVar85 = (float)param_2[3];
    fVar94 = (float)param_2[4];
    fVar96 = (float)param_2[8];
    auVar63 = NEON_fmov(0x40400000,4);
    auVar107 = NEON_fmov(0x40a00000,4);
    fVar18 = (float)param_2[5];
    fVar95 = (float)param_2[6];
    auVar37 = NEON_fmov(0x40e00000,4);
    auVar40 = NEON_fmov(0x41100000,4);
    fVar75 = (float)param_2[7];
    fVar97 = (float)param_2[9];
    fVar62 = auVar63._0_4_;
    fVar64 = auVar63._4_4_;
    fVar65 = auVar63._8_4_;
    fVar66 = auVar63._12_4_;
    auVar47 = NEON_fmov(0x41300000,4);
    auVar63 = NEON_fmov(0x41500000,4);
    fVar80 = (float)param_2[10];
    iVar3 = 0;
    auVar67 = NEON_fmov(0x3f800000,4);
    pfVar1 = *(float **)(param_1 + 4);
    puVar2 = *(undefined8 **)(param_1 + 2);
    pfVar4 = *(float **)(param_5 + 0xc);
    puVar5 = *(undefined8 **)(param_5 + 10);
    puVar6 = *(undefined8 **)(param_5 + 8);
    puVar7 = *(undefined8 **)(param_5 + 6);
    pfVar8 = *(float **)(param_5 + 4);
    puVar9 = *(undefined8 **)(param_5 + 2);
    pfVar10 = *(float **)(param_3 + 4);
    pfVar11 = *(float **)(param_3 + 2);
    pauVar12 = *(undefined1 (**) [16])(param_1 + 6);
    do {
      auVar25 = *pauVar12;
      auVar58 = NEON_frecpe(auVar25,4);
      auVar99 = NEON_frecps(auVar25,auVar58,4);
      auVar100._0_4_ = auVar58._0_4_ * auVar99._0_4_;
      auVar100._4_4_ = auVar58._4_4_ * auVar99._4_4_;
      auVar100._8_4_ = auVar58._8_4_ * auVar99._8_4_;
      auVar100._12_4_ = auVar58._12_4_ * auVar99._12_4_;
      auVar25 = NEON_frecps(auVar25,auVar100,4);
      fVar57 = auVar25._0_4_ * auVar100._0_4_;
      fVar59 = auVar25._4_4_ * auVar100._4_4_;
      fVar60 = auVar25._8_4_ * auVar100._8_4_;
      fVar61 = auVar25._12_4_ * auVar100._12_4_;
      fVar24 = *pfVar1 * fVar57;
      fVar26 = pfVar1[1] * fVar59;
      fVar27 = pfVar1[2] * fVar60;
      fVar28 = pfVar1[3] * fVar61;
      fVar14 = (float)*puVar2 * fVar57;
      fVar15 = (float)((ulong)*puVar2 >> 0x20) * fVar59;
      fVar16 = (float)puVar2[1] * fVar60;
      fVar17 = (float)((ulong)puVar2[1] >> 0x20) * fVar61;
      auVar101._0_4_ = fVar24 * fVar24 + fVar14 * fVar14;
      auVar101._4_4_ = fVar26 * fVar26 + fVar15 * fVar15;
      auVar101._8_4_ = fVar27 * fVar27 + fVar16 * fVar16;
      auVar101._12_4_ = fVar28 * fVar28 + fVar17 * fVar17;
      auVar25 = NEON_frsqrte(auVar101,4);
      fVar19 = auVar25._0_4_;
      auVar108._0_4_ = fVar19 * fVar19;
      fVar20 = auVar25._4_4_;
      auVar108._4_4_ = fVar20 * fVar20;
      fVar21 = auVar25._8_4_;
      auVar108._8_4_ = fVar21 * fVar21;
      fVar22 = auVar25._12_4_;
      auVar108._12_4_ = fVar22 * fVar22;
      auVar25 = NEON_frsqrts(auVar108,auVar101,4);
      fVar19 = fVar19 * auVar25._0_4_;
      fVar20 = fVar20 * auVar25._4_4_;
      fVar21 = fVar21 * auVar25._8_4_;
      fVar22 = fVar22 * auVar25._12_4_;
      auVar109._0_4_ = fVar19 * fVar19;
      auVar109._4_4_ = fVar20 * fVar20;
      auVar109._8_4_ = fVar21 * fVar21;
      auVar109._12_4_ = fVar22 * fVar22;
      auVar25 = NEON_frsqrts(auVar109,auVar101,4);
      fVar19 = auVar25._0_4_ * fVar19;
      fVar20 = auVar25._4_4_ * fVar20;
      fVar21 = auVar25._8_4_ * fVar21;
      fVar22 = auVar25._12_4_ * fVar22;
      auVar110._0_4_ = ABS(fVar19);
      auVar110._4_4_ = ABS(fVar20);
      auVar110._8_4_ = ABS(fVar21);
      auVar110._12_4_ = ABS(fVar22);
      auVar99 = NEON_frecpe(auVar110,4);
      auVar25 = NEON_frecps(auVar110,auVar99,4);
      auVar58._0_4_ = auVar99._0_4_ * auVar25._0_4_;
      auVar58._4_4_ = auVar99._4_4_ * auVar25._4_4_;
      auVar58._8_4_ = auVar99._8_4_ * auVar25._8_4_;
      auVar58._12_4_ = auVar99._12_4_ * auVar25._12_4_;
      auVar50 = NEON_frecps(auVar110,auVar58,4);
      fVar76 = auVar67._0_4_;
      auVar25._0_4_ = -(uint)(fVar76 < auVar110._0_4_);
      fVar77 = auVar67._4_4_;
      auVar25._4_4_ = -(uint)(fVar77 < auVar110._4_4_);
      fVar78 = auVar67._8_4_;
      auVar25._8_4_ = -(uint)(fVar78 < auVar110._8_4_);
      fVar79 = auVar67._12_4_;
      auVar25._12_4_ = -(uint)(fVar79 < auVar110._12_4_);
      auVar99._0_4_ = auVar50._0_4_ * auVar58._0_4_;
      auVar99._4_4_ = auVar50._4_4_ * auVar58._4_4_;
      auVar99._8_4_ = auVar50._8_4_ * auVar58._8_4_;
      auVar99._12_4_ = auVar50._12_4_ * auVar58._12_4_;
      auVar110 = auVar110 ^ (auVar110 ^ auVar99) & auVar25;
      fVar29 = auVar110._0_4_;
      fVar38 = fVar29 * fVar29;
      fVar30 = auVar110._4_4_;
      fVar41 = fVar30 * fVar30;
      fVar31 = auVar110._8_4_;
      fVar43 = fVar31 * fVar31;
      fVar32 = auVar110._12_4_;
      fVar45 = fVar32 * fVar32;
      fVar48 = fVar38 * fVar38;
      fVar51 = fVar41 * fVar41;
      fVar53 = fVar43 * fVar43;
      fVar55 = fVar45 * fVar45;
      auVar102._0_4_ = auVar101._0_4_ + fVar76;
      auVar102._4_4_ = auVar101._4_4_ + fVar77;
      auVar102._8_4_ = auVar101._8_4_ + fVar78;
      auVar102._12_4_ = auVar101._12_4_ + fVar79;
      auVar111._0_4_ =
           fVar29 + fVar38 * (fVar38 * 0.19992696 + -0.33333102 +
                              (fVar38 * 0.10634793 + -0.14202736) * fVar48 +
                             (fVar38 * 0.04250499 + -0.07489009 +
                             (fVar38 * 0.002823639 + -0.015956903) * fVar48) * fVar48 * fVar48) *
                    fVar29;
      auVar111._4_4_ =
           fVar30 + fVar41 * (fVar41 * 0.19992696 + -0.33333102 +
                              (fVar41 * 0.10634793 + -0.14202736) * fVar51 +
                             (fVar41 * 0.04250499 + -0.07489009 +
                             (fVar41 * 0.002823639 + -0.015956903) * fVar51) * fVar51 * fVar51) *
                    fVar30;
      auVar111._8_4_ =
           fVar31 + fVar43 * (fStack_c8 + fVar43 * 0.19992696 +
                              ((float)uStack_a8 + fVar43 * 0.10634793) * fVar53 +
                             (fStack_88 + fVar43 * 0.04250499 +
                             ((float)uStack_68 + fVar43 * 0.002823639) * fVar53) * fVar53 * fVar53)
                    * fVar31;
      auVar111._12_4_ =
           fVar32 + fVar45 * (fStack_c4 + fVar45 * 0.19992696 +
                              ((float)((ulong)uStack_a8 >> 0x20) + fVar45 * 0.10634793) * fVar55 +
                             (fStack_84 + fVar45 * 0.04250499 +
                             ((float)((ulong)uStack_68 >> 0x20) + fVar45 * 0.002823639) * fVar55) *
                             fVar55 * fVar55) * fVar32;
      auVar50._0_4_ = 1.5707964 - auVar111._0_4_;
      auVar50._4_4_ = 1.5707964 - auVar111._4_4_;
      auVar50._8_4_ = 1.5707964 - auVar111._8_4_;
      auVar50._12_4_ = 1.5707964 - auVar111._12_4_;
      auVar50 = auVar50 ^ (auVar50 ^ auVar111) & ~auVar25;
      auVar58 = NEON_frecpe(auVar102,4);
      auVar25 = NEON_frecps(auVar102,auVar58,4);
      auVar112._0_4_ = auVar58._0_4_ * auVar25._0_4_;
      auVar112._4_4_ = auVar58._4_4_ * auVar25._4_4_;
      auVar112._8_4_ = auVar58._8_4_ * auVar25._8_4_;
      auVar112._12_4_ = auVar58._12_4_ * auVar25._12_4_;
      auVar25 = NEON_frecps(auVar102,auVar112,4);
      uVar106 = CONCAT17((char)((uint)fVar20 >> 0x18),(uint7)(((uint)fVar19 >> 0x18 & 0x80) << 0x18)
                        ) & 0x8000ffffffff00ff;
      fVar38 = (float)CONCAT13((byte)(uVar106 >> 0x18) ^ auVar50[3],auVar50._0_3_);
      auVar70._0_8_ =
           CONCAT17((byte)(uVar106 >> 0x38) ^ auVar50[7],
                    CONCAT16(auVar50[6],CONCAT15(auVar50[5],CONCAT14(auVar50[4],fVar38))));
      auVar70[8] = auVar50[8];
      auVar70[9] = auVar50[9];
      auVar70[10] = auVar50[10];
      auVar70[0xb] = (byte)((uint)fVar21 >> 0x18) & 0x80 ^ auVar50[0xb];
      auVar71[0xc] = auVar50[0xc];
      auVar71._0_12_ = auVar70;
      auVar71[0xd] = auVar50[0xd];
      auVar71[0xe] = auVar50[0xe];
      auVar71[0xf] = (byte)((uint)fVar22 >> 0x18) & 0x80 ^ auVar50[0xf];
      fVar38 = 1.5707964 - fVar38;
      fVar41 = 1.5707964 - (float)((ulong)auVar70._0_8_ >> 0x20);
      fVar43 = 1.5707964 - auVar70._8_4_;
      fVar45 = 1.5707964 - auVar71._12_4_;
      fVar48 = fVar38 * fVar38;
      fVar51 = fVar41 * fVar41;
      fVar53 = fVar43 * fVar43;
      fVar55 = fVar45 * fVar45;
      fVar29 = fVar19 * fVar38 * (fVar76 + fVar48 * (fVar85 + fVar48 * (fVar94 + fVar48 * (fVar18 + 
                                                  fVar48 * (fVar95 + fVar48 * (fVar75 + fVar96 * 
                                                  fVar48))))));
      fVar30 = fVar20 * fVar41 * (fVar77 + fVar51 * (fVar85 + fVar51 * (fVar94 + fVar51 * (fVar18 + 
                                                  fVar51 * (fVar95 + fVar51 * (fVar75 + fVar96 * 
                                                  fVar51))))));
      fVar31 = fVar21 * fVar43 * (fVar78 + fVar53 * (fVar85 + fVar53 * (fVar94 + fVar53 * (fVar18 + 
                                                  fVar53 * (fVar95 + fVar53 * (fVar75 + fVar96 * 
                                                  fVar53))))));
      fVar32 = fVar22 * fVar45 * (fVar79 + fVar55 * (fVar85 + fVar55 * (fVar94 + fVar55 * (fVar18 + 
                                                  fVar55 * (fVar95 + fVar55 * (fVar75 + fVar96 * 
                                                  fVar55))))));
      fVar33 = fVar14 * fVar29;
      fVar34 = fVar15 * fVar30;
      fVar35 = fVar16 * fVar31;
      fVar36 = fVar17 * fVar32;
      fVar69 = fVar24 * fVar29;
      fVar72 = fVar26 * fVar30;
      fVar73 = fVar27 * fVar31;
      fVar74 = fVar28 * fVar32;
      fVar48 = fVar19 * auVar25._0_4_ * auVar112._0_4_ *
                        (fVar76 + fVar48 * (fVar85 * fVar62 +
                                           fVar48 * (fVar18 * auVar37._8_4_ +
                                                    fVar48 * (fVar18 * auVar37._0_4_ +
                                                             fVar48 * (fVar75 * auVar47._8_4_ +
                                                                      fVar48 * (fVar75 * auVar47.
                                                  _0_4_ + fVar96 * auVar63._0_4_ * fVar48)))))) -
               fVar19 * fVar29;
      fVar51 = fVar20 * auVar25._4_4_ * auVar112._4_4_ *
                        (fVar77 + fVar51 * (fVar85 * fVar64 +
                                           fVar51 * (fVar18 * auVar37._12_4_ +
                                                    fVar51 * (fVar18 * auVar37._4_4_ +
                                                             fVar51 * (fVar75 * auVar47._12_4_ +
                                                                      fVar51 * (fVar75 * auVar47.
                                                  _4_4_ + fVar96 * auVar63._4_4_ * fVar51)))))) -
               fVar20 * fVar30;
      fVar53 = fVar21 * auVar25._8_4_ * auVar112._8_4_ *
                        (fVar78 + fVar53 * ((float)uStack_f8 +
                                           fVar53 * (fVar94 * auVar107._8_4_ +
                                                    fVar53 * (fStack_118 +
                                                             fVar53 * (fVar95 * auVar40._8_4_ +
                                                                      fVar53 * (fStack_138 +
                                                                               fVar96 * auVar63.
                                                  _8_4_ * fVar53)))))) - fVar21 * fVar31;
      fVar55 = fVar22 * auVar25._12_4_ * auVar112._12_4_ *
                        (fVar79 + fVar55 * ((float)((ulong)uStack_f8 >> 0x20) +
                                           fVar55 * (fVar94 * auVar107._12_4_ +
                                                    fVar55 * (fStack_114 +
                                                             fVar55 * (fVar95 * auVar40._12_4_ +
                                                                      fVar55 * (fStack_134 +
                                                                               fVar96 * auVar63.
                                                  _12_4_ * fVar55)))))) - fVar22 * fVar32;
      fVar86 = fVar33 + fVar33;
      fVar88 = fVar34 + fVar34;
      fVar90 = fVar35 + fVar35;
      fVar92 = fVar36 + fVar36;
      fVar38 = fVar19 * fVar14 * fVar48;
      fVar41 = fVar20 * fVar15 * fVar51;
      fVar43 = fVar21 * fVar16 * fVar53;
      fVar45 = fVar22 * fVar17 * fVar55;
      fVar19 = fVar19 * fVar24 * fVar48;
      fVar20 = fVar20 * fVar26 * fVar51;
      fVar21 = fVar21 * fVar27 * fVar53;
      fVar22 = fVar22 * fVar28 * fVar55;
      fVar76 = fVar29 + fVar14 * fVar38;
      fVar77 = fVar30 + fVar15 * fVar41;
      fVar78 = fVar31 + fVar16 * fVar43;
      fVar79 = fVar32 + fVar17 * fVar45;
      fVar48 = fVar14 * fVar19;
      fVar51 = fVar15 * fVar20;
      fVar53 = fVar16 * fVar21;
      fVar55 = fVar17 * fVar22;
      fVar29 = fVar29 + fVar24 * fVar19;
      fVar30 = fVar30 + fVar26 * fVar20;
      fVar31 = fVar31 + fVar27 * fVar21;
      fVar32 = fVar32 + fVar28 * fVar22;
      auVar25 = NEON_fmov(0x40800000,4);
      fVar38 = fVar24 * fVar38;
      fVar41 = fVar26 * fVar41;
      fVar43 = fVar27 * fVar43;
      fVar45 = fVar28 * fVar45;
      fVar39 = fVar33 * auVar25._0_4_;
      fVar42 = fVar34 * auVar25._4_4_;
      fVar44 = fVar35 * auVar25._8_4_;
      fVar46 = fVar36 * auVar25._12_4_;
      fVar81 = fVar69 * auVar25._0_4_;
      fVar82 = fVar72 * auVar25._4_4_;
      fVar83 = fVar73 * auVar25._8_4_;
      fVar84 = fVar74 * auVar25._12_4_;
      fVar98 = fVar86 * fVar76 + (fVar69 + fVar69) * fVar38;
      fVar103 = fVar88 * fVar77 + (fVar72 + fVar72) * fVar41;
      fVar104 = fVar90 * fVar78 + (fVar73 + fVar73) * fVar43;
      fVar105 = fVar92 * fVar79 + (fVar74 + fVar74) * fVar45;
      fVar49 = (fVar69 + fVar69) * fVar29 + fVar86 * fVar48;
      fVar52 = (fVar72 + fVar72) * fVar30 + fVar88 * fVar51;
      fVar54 = (fVar73 + fVar73) * fVar31 + fVar90 * fVar53;
      fVar56 = (fVar74 + fVar74) * fVar32 + fVar92 * fVar55;
      fVar19 = fVar69 * fVar76 + fVar33 * fVar38;
      fVar20 = fVar72 * fVar77 + fVar34 * fVar41;
      fVar21 = fVar73 * fVar78 + fVar35 * fVar43;
      fVar22 = fVar74 * fVar79 + fVar36 * fVar45;
      fVar87 = fVar33 * fVar29 + fVar69 * fVar48;
      fVar89 = fVar34 * fVar30 + fVar72 * fVar51;
      fVar91 = fVar35 * fVar31 + fVar73 * fVar53;
      fVar93 = fVar36 * fVar32 + fVar74 * fVar55;
      pfVar11[4] = fVar23 + fVar13 * (fVar35 + fVar97 * (fVar35 * fVar35 * fVar65 + fVar73 * fVar73)
                                               + fVar80 * fVar73 * fVar90);
      pfVar11[5] = fVar23 + fVar13 * (fVar36 + fVar97 * (fVar36 * fVar36 * fVar66 + fVar74 * fVar74)
                                               + fVar80 * fVar74 * fVar92);
      *pfVar11 = fVar23 + fVar13 * (fVar33 + fVar97 * (fVar33 * fVar33 * fVar62 + fVar69 * fVar69) +
                                             fVar80 * fVar69 * fVar86);
      pfVar11[1] = fVar23 + fVar13 * (fVar34 + fVar97 * (fVar34 * fVar34 * fVar64 + fVar72 * fVar72)
                                               + fVar80 * fVar72 * fVar88);
      fVar48 = fVar48 + fVar97 * (fVar49 + fVar39 * fVar48) + (fVar80 + fVar80) * fVar87;
      fVar51 = fVar51 + fVar97 * (fVar52 + fVar42 * fVar51) + (fVar80 + fVar80) * fVar89;
      fVar53 = fVar53 + fVar97 * (fVar54 + fVar44 * fVar53) + (fVar80 + fVar80) * fVar91;
      fVar55 = fVar55 + fVar97 * (fVar56 + fVar46 * fVar55) + (fVar80 + fVar80) * fVar93;
      pfVar10[4] = (float)dVar68 +
                   fVar13 * (fVar73 + fVar80 * (fVar73 * fVar73 * fVar65 + fVar35 * fVar35) +
                                      fVar97 * fVar73 * fVar90);
      pfVar10[5] = (float)dVar68 +
                   fVar13 * (fVar74 + fVar80 * (fVar74 * fVar74 * fVar66 + fVar36 * fVar36) +
                                      fVar97 * fVar74 * fVar92);
      *pfVar10 = fVar85 * fVar65 +
                 fVar13 * (fVar69 + fVar80 * (fVar69 * fVar69 * fVar62 + fVar33 * fVar33) +
                                    fVar97 * fVar69 * fVar86);
      pfVar10[1] = fVar85 * fVar66 +
                   fVar13 * (fVar72 + fVar80 * (fVar72 * fVar72 * fVar64 + fVar34 * fVar34) +
                                      fVar97 * fVar72 * fVar88);
      fVar29 = fVar29 + fVar80 * (fVar49 + fVar81 * fVar29) + (fVar97 + fVar97) * fVar87;
      fVar30 = fVar30 + fVar80 * (fVar52 + fVar82 * fVar30) + (fVar97 + fVar97) * fVar89;
      fVar31 = fVar31 + fVar80 * (fVar54 + fVar83 * fVar31) + (fVar97 + fVar97) * fVar91;
      fVar32 = fVar32 + fVar80 * (fVar56 + fVar84 * fVar32) + (fVar97 + fVar97) * fVar93;
      fVar38 = fVar38 + fVar80 * (fVar98 + fVar81 * fVar38) + (fVar97 + fVar97) * fVar19;
      fVar41 = fVar41 + fVar80 * (fVar103 + fVar82 * fVar41) + (fVar97 + fVar97) * fVar20;
      fVar43 = fVar43 + fVar80 * (fVar104 + fVar83 * fVar43) + (fVar97 + fVar97) * fVar21;
      fVar45 = fVar45 + fVar80 * (fVar105 + fVar84 * fVar45) + (fVar97 + fVar97) * fVar22;
      fVar76 = fVar76 + fVar97 * (fVar98 + fVar39 * fVar76) + (fVar80 + fVar80) * fVar19;
      fVar77 = fVar77 + fVar97 * (fVar103 + fVar42 * fVar77) + (fVar80 + fVar80) * fVar20;
      fVar78 = fVar78 + fVar97 * (fVar104 + fVar44 * fVar78) + (fVar80 + fVar80) * fVar21;
      fVar79 = fVar79 + fVar97 * (fVar105 + fVar46 * fVar79) + (fVar80 + fVar80) * fVar22;
      fVar19 = fVar13 * ABS(fVar57);
      fVar20 = fVar13 * ABS(fVar59);
      fVar21 = fVar13 * ABS(fVar60);
      fVar22 = fVar13 * ABS(fVar61);
      puVar9[1] = CONCAT44(fVar22 * fVar79,fVar21 * fVar78);
      *puVar9 = CONCAT44(fVar20 * fVar77,fVar19 * fVar76);
      puVar7[1] = CONCAT44(fVar22 * fVar55,fVar21 * fVar53);
      *puVar7 = CONCAT44(fVar20 * fVar51,fVar19 * fVar48);
      iVar3 = iVar3 + 4;
      puVar5[1] = CONCAT44(fVar61 * -fVar13 * (fVar28 * fVar55 + fVar17 * fVar79),
                           fVar60 * -fVar13 * (fVar27 * fVar53 + fVar16 * fVar78));
      *puVar5 = CONCAT44(fVar59 * -fVar13 * (fVar26 * fVar51 + fVar15 * fVar77),
                         fVar57 * -fVar13 * (fVar24 * fVar48 + fVar14 * fVar76));
      pfVar8[4] = fVar21 * fVar43;
      pfVar8[5] = fVar22 * fVar45;
      *pfVar8 = fVar19 * fVar38;
      pfVar8[1] = fVar20 * fVar41;
      puVar6[1] = CONCAT44(fVar22 * fVar32,fVar21 * fVar31);
      *puVar6 = CONCAT44(fVar20 * fVar30,fVar19 * fVar29);
      pfVar4[4] = fVar60 * -fVar13 * (fVar27 * fVar31 + fVar16 * fVar43);
      pfVar4[5] = fVar61 * -fVar13 * (fVar28 * fVar32 + fVar17 * fVar45);
      *pfVar4 = fVar57 * -fVar13 * (fVar24 * fVar29 + fVar14 * fVar38);
      pfVar4[1] = fVar59 * -fVar13 * (fVar26 * fVar30 + fVar15 * fVar41);
      pfVar1 = pfVar1 + 4;
      puVar2 = puVar2 + 2;
      pfVar4 = pfVar4 + 4;
      puVar5 = puVar5 + 2;
      puVar6 = puVar6 + 2;
      puVar7 = puVar7 + 2;
      pfVar8 = pfVar8 + 4;
      puVar9 = puVar9 + 2;
      pfVar10 = pfVar10 + 4;
      pfVar11 = pfVar11 + 4;
      pauVar12 = pauVar12 + 1;
    } while (iVar3 < *param_1);
  }
  return;
}


// ==== 016fd180  FUN_016fd180  size=660

void FUN_016fd180(long param_1,int *param_2,int *param_3)

{
  int iVar1;
  float *pfVar2;
  undefined8 *puVar3;
  undefined1 (*pauVar4) [16];
  undefined8 *puVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar13;
  float fVar14;
  undefined1 auVar12 [16];
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  float fVar24;
  float fVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined1 auVar34 [16];
  float fVar35;
  undefined1 auVar36 [12];
  float fVar41;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  float fVar42;
  float fVar43;
  undefined1 auVar39 [16];
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  undefined1 auVar55 [16];
  undefined1 auVar40 [16];
  
  *param_3 = *param_2;
  if (0 < *param_2) {
    fVar44 = (float)*(double *)(param_1 + 0x28);
    fVar45 = (float)*(double *)(param_1 + 0x30);
    fVar46 = (float)*(double *)(param_1 + 0x38);
    fVar47 = (float)*(double *)(param_1 + 0x40);
    fVar48 = (float)*(double *)(param_1 + 0x48);
    fVar49 = (float)*(double *)(param_1 + 0x50);
    fVar50 = (float)*(double *)(param_1 + 0x58);
    fVar51 = (float)*(double *)(param_1 + 0x60);
    fVar52 = (float)*(double *)(param_1 + 0x68);
    fVar53 = (float)*(double *)(param_1 + 0x70);
    fVar54 = (float)*(double *)(param_1 + 0x78);
    iVar1 = 0;
    auVar34 = NEON_fmov(0x3f800000,4);
    auVar55 = NEON_fmov(0x40400000,4);
    pfVar2 = *(float **)(param_3 + 4);
    puVar3 = *(undefined8 **)(param_3 + 2);
    pauVar4 = *(undefined1 (**) [16])(param_2 + 6);
    puVar5 = *(undefined8 **)(param_2 + 4);
    pfVar6 = *(float **)(param_2 + 2);
    do {
      auVar12 = *pauVar4;
      auVar18 = NEON_frecpe(auVar12,4);
      auVar26 = NEON_frecps(auVar12,auVar18,4);
      auVar19._0_4_ = auVar18._0_4_ * auVar26._0_4_;
      auVar19._4_4_ = auVar18._4_4_ * auVar26._4_4_;
      auVar19._8_4_ = auVar18._8_4_ * auVar26._8_4_;
      auVar19._12_4_ = auVar18._12_4_ * auVar26._12_4_;
      auVar12 = NEON_frecps(auVar12,auVar19,4);
      fVar11 = auVar12._0_4_ * auVar19._0_4_;
      fVar13 = auVar12._4_4_ * auVar19._4_4_;
      fVar14 = auVar12._8_4_ * auVar19._8_4_;
      fVar15 = auVar12._12_4_ * auVar19._12_4_;
      fVar7 = (float)*puVar5 * fVar11;
      fVar8 = (float)((ulong)*puVar5 >> 0x20) * fVar13;
      fVar9 = (float)puVar5[1] * fVar14;
      fVar10 = (float)((ulong)puVar5[1] >> 0x20) * fVar15;
      fVar11 = *pfVar6 * fVar11;
      fVar13 = pfVar6[1] * fVar13;
      fVar14 = pfVar6[2] * fVar14;
      fVar15 = pfVar6[3] * fVar15;
      auVar18._0_4_ = fVar7 * fVar7 + fVar11 * fVar11;
      auVar18._4_4_ = fVar8 * fVar8 + fVar13 * fVar13;
      auVar18._8_4_ = fVar9 * fVar9 + fVar14 * fVar14;
      auVar18._12_4_ = fVar10 * fVar10 + fVar15 * fVar15;
      auVar12 = NEON_frsqrte(auVar18,4);
      fVar16 = auVar12._0_4_;
      auVar27._0_4_ = fVar16 * fVar16;
      fVar20 = auVar12._4_4_;
      auVar27._4_4_ = fVar20 * fVar20;
      fVar22 = auVar12._8_4_;
      auVar27._8_4_ = fVar22 * fVar22;
      fVar24 = auVar12._12_4_;
      auVar27._12_4_ = fVar24 * fVar24;
      auVar12 = NEON_frsqrts(auVar27,auVar18,4);
      fVar16 = fVar16 * auVar12._0_4_;
      fVar20 = fVar20 * auVar12._4_4_;
      fVar22 = fVar22 * auVar12._8_4_;
      fVar24 = fVar24 * auVar12._12_4_;
      auVar28._0_4_ = fVar16 * fVar16;
      auVar28._4_4_ = fVar20 * fVar20;
      auVar28._8_4_ = fVar22 * fVar22;
      auVar28._12_4_ = fVar24 * fVar24;
      auVar12 = NEON_frsqrts(auVar28,auVar18,4);
      fVar16 = auVar12._0_4_ * fVar16;
      fVar20 = auVar12._4_4_ * fVar20;
      fVar22 = auVar12._8_4_ * fVar22;
      fVar24 = auVar12._12_4_ * fVar24;
      auVar26._0_4_ = ABS(fVar16);
      auVar26._4_4_ = ABS(fVar20);
      auVar26._8_4_ = ABS(fVar22);
      auVar26._12_4_ = ABS(fVar24);
      auVar12 = NEON_frecpe(auVar26,4);
      auVar18 = NEON_frecps(auVar26,auVar12,4);
      auVar37._0_4_ = auVar12._0_4_ * auVar18._0_4_;
      auVar37._4_4_ = auVar12._4_4_ * auVar18._4_4_;
      auVar37._8_4_ = auVar12._8_4_ * auVar18._8_4_;
      auVar37._12_4_ = auVar12._12_4_ * auVar18._12_4_;
      auVar12 = NEON_frecps(auVar26,auVar37,4);
      auVar29._0_4_ = -(uint)(auVar34._0_4_ < auVar26._0_4_);
      auVar29._4_4_ = -(uint)(auVar34._4_4_ < auVar26._4_4_);
      auVar29._8_4_ = -(uint)(auVar34._8_4_ < auVar26._8_4_);
      auVar29._12_4_ = -(uint)(auVar34._12_4_ < auVar26._12_4_);
      auVar38._0_4_ = auVar12._0_4_ * auVar37._0_4_;
      auVar38._4_4_ = auVar12._4_4_ * auVar37._4_4_;
      auVar38._8_4_ = auVar12._8_4_ * auVar37._8_4_;
      auVar38._12_4_ = auVar12._12_4_ * auVar37._12_4_;
      auVar38 = auVar38 ^ (auVar38 ^ auVar26) & ~auVar29;
      fVar35 = auVar38._0_4_;
      fVar17 = fVar35 * fVar35;
      fVar41 = auVar38._4_4_;
      fVar21 = fVar41 * fVar41;
      fVar42 = auVar38._8_4_;
      fVar23 = fVar42 * fVar42;
      fVar43 = auVar38._12_4_;
      fVar25 = fVar43 * fVar43;
      fVar30 = fVar17 * fVar17;
      fVar31 = fVar21 * fVar21;
      fVar32 = fVar23 * fVar23;
      fVar33 = fVar25 * fVar25;
      auVar39._0_4_ =
           fVar35 + fVar17 * (fVar17 * 0.19992696 + -0.33333102 +
                              (fVar17 * 0.10634793 + -0.14202736) * fVar30 +
                             (fVar17 * 0.04250499 + -0.07489009 +
                             (fVar17 * 0.002823639 + -0.015956903) * fVar30) * fVar30 * fVar30) *
                    fVar35;
      auVar39._4_4_ =
           fVar41 + fVar21 * (fVar21 * 0.19992696 + -0.33333102 +
                              (fVar21 * 0.10634793 + -0.14202736) * fVar31 +
                             (fVar21 * 0.04250499 + -0.07489009 +
                             (fVar21 * 0.002823639 + -0.015956903) * fVar31) * fVar31 * fVar31) *
                    fVar41;
      auVar39._8_4_ =
           fVar42 + fVar23 * (fVar23 * 0.19992696 + -0.33333102 +
                              (fVar23 * 0.10634793 + -0.14202736) * fVar32 +
                             (fVar23 * 0.04250499 + -0.07489009 +
                             (fVar23 * 0.002823639 + -0.015956903) * fVar32) * fVar32 * fVar32) *
                    fVar42;
      auVar39._12_4_ =
           fVar43 + fVar25 * (fVar25 * 0.19992696 + -0.33333102 +
                              (fVar25 * 0.10634793 + -0.14202736) * fVar33 +
                             (fVar25 * 0.04250499 + -0.07489009 +
                             (fVar25 * 0.002823639 + -0.015956903) * fVar33) * fVar33 * fVar33) *
                    fVar43;
      auVar12._4_4_ = 1.5707964 - auVar39._4_4_;
      auVar12._0_4_ = 1.5707964 - auVar39._0_4_;
      auVar12._8_4_ = 1.5707964 - auVar39._8_4_;
      auVar12._12_4_ = 1.5707964 - auVar39._12_4_;
      auVar39 = auVar39 ^ (auVar39 ^ auVar12) & auVar29;
      fVar30 = (float)CONCAT13((byte)((uint)fVar16 >> 0x18) & 0x80 ^ auVar39[3],auVar39._0_3_);
      auVar36._0_8_ =
           CONCAT17((byte)((uint)fVar20 >> 0x18) & 0x80 ^ auVar39[7],
                    CONCAT16(auVar39[6],CONCAT15(auVar39[5],CONCAT14(auVar39[4],fVar30))));
      auVar36[8] = auVar39[8];
      auVar36[9] = auVar39[9];
      auVar36[10] = auVar39[10];
      auVar36[0xb] = (byte)((uint)fVar22 >> 0x18) & 0x80 ^ auVar39[0xb];
      auVar40[0xc] = auVar39[0xc];
      auVar40._0_12_ = auVar36;
      auVar40[0xd] = auVar39[0xd];
      auVar40[0xe] = auVar39[0xe];
      auVar40[0xf] = (byte)((uint)fVar24 >> 0x18) & 0x80 ^ auVar39[0xf];
      fVar30 = 1.5707964 - fVar30;
      fVar31 = 1.5707964 - (float)((ulong)auVar36._0_8_ >> 0x20);
      fVar32 = 1.5707964 - auVar36._8_4_;
      fVar33 = 1.5707964 - auVar40._12_4_;
      fVar17 = fVar30 * fVar30;
      fVar21 = fVar31 * fVar31;
      fVar23 = fVar32 * fVar32;
      fVar25 = fVar33 * fVar33;
      fVar16 = fVar16 * fVar30 * (auVar34._0_4_ +
                                 fVar17 * (fVar47 + fVar17 * (fVar48 + fVar17 * (fVar49 + fVar17 * (
                                                  fVar50 + fVar17 * (fVar51 + fVar52 * fVar17))))));
      fVar20 = fVar20 * fVar31 * (auVar34._4_4_ +
                                 fVar21 * (fVar47 + fVar21 * (fVar48 + fVar21 * (fVar49 + fVar21 * (
                                                  fVar50 + fVar21 * (fVar51 + fVar52 * fVar21))))));
      fVar22 = fVar22 * fVar32 * (auVar34._8_4_ +
                                 fVar23 * (fVar47 + fVar23 * (fVar48 + fVar23 * (fVar49 + fVar23 * (
                                                  fVar50 + fVar23 * (fVar51 + fVar52 * fVar23))))));
      fVar24 = fVar24 * fVar33 * (auVar34._12_4_ +
                                 fVar25 * (fVar47 + fVar25 * (fVar48 + fVar25 * (fVar49 + fVar25 * (
                                                  fVar50 + fVar25 * (fVar51 + fVar52 * fVar25))))));
      fVar11 = fVar11 * fVar16;
      fVar13 = fVar13 * fVar20;
      fVar14 = fVar14 * fVar22;
      fVar15 = fVar15 * fVar24;
      fVar7 = fVar7 * fVar16;
      fVar8 = fVar8 * fVar20;
      fVar9 = fVar9 * fVar22;
      fVar10 = fVar10 * fVar24;
      fVar16 = fVar7 * (fVar11 + fVar11);
      fVar20 = fVar8 * (fVar13 + fVar13);
      fVar22 = fVar9 * (fVar14 + fVar14);
      fVar24 = fVar10 * (fVar15 + fVar15);
      puVar3[1] = CONCAT44(fVar45 + fVar44 * (fVar15 + fVar53 * (fVar15 * fVar15 * auVar55._12_4_ +
                                                                fVar10 * fVar10) + fVar54 * fVar24),
                           fVar45 + fVar44 * (fVar14 + fVar53 * (fVar14 * fVar14 * auVar55._8_4_ +
                                                                fVar9 * fVar9) + fVar54 * fVar22));
      *puVar3 = CONCAT44(fVar45 + fVar44 * (fVar13 + fVar53 * (fVar13 * fVar13 * auVar55._4_4_ +
                                                              fVar8 * fVar8) + fVar54 * fVar20),
                         fVar45 + fVar44 * (fVar11 + fVar53 * (fVar11 * fVar11 * auVar55._0_4_ +
                                                              fVar7 * fVar7) + fVar54 * fVar16));
      *pfVar2 = fVar46 + fVar44 * (fVar7 + fVar54 * (fVar7 * fVar7 * auVar55._0_4_ + fVar11 * fVar11
                                                    ) + fVar53 * fVar16);
      pfVar2[1] = fVar46 + fVar44 * (fVar8 + fVar54 * (fVar8 * fVar8 * auVar55._4_4_ +
                                                      fVar13 * fVar13) + fVar53 * fVar20);
      pfVar2[2] = fVar46 + fVar44 * (fVar9 + fVar54 * (fVar9 * fVar9 * auVar55._8_4_ +
                                                      fVar14 * fVar14) + fVar53 * fVar22);
      pfVar2[3] = fVar46 + fVar44 * (fVar10 + fVar54 * (fVar10 * fVar10 * auVar55._12_4_ +
                                                       fVar15 * fVar15) + fVar53 * fVar24);
      iVar1 = iVar1 + 4;
      pfVar2 = pfVar2 + 4;
      puVar3 = puVar3 + 2;
      pauVar4 = pauVar4 + 1;
      puVar5 = puVar5 + 2;
      pfVar6 = pfVar6 + 4;
    } while (iVar1 < *param_2);
  }
  return;
}


// ==== 016fd414  FUN_016fd414  size=276

undefined1  [16] FUN_016fd414(undefined1 param_1 [16],long param_2)

{
  int iVar1;
  double dVar2;
  undefined8 extraout_var;
  undefined8 uVar5;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined8 uVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  
  uVar6 = param_1._8_8_;
  auVar4._0_8_ = param_1._0_8_;
  dVar2 = pow(auVar4._0_8_,0.3333333333333333);
  iVar1 = 0x1e;
  uVar5 = extraout_var;
  do {
    dVar8 = dVar2 * dVar2;
    dVar7 = dVar8 * dVar8;
    dVar9 = dVar8 * dVar7;
    dVar10 = dVar8 * dVar9;
    dVar11 = dVar8 * dVar10;
    dVar12 = dVar2 * (*(double *)(param_2 + 0x40) * dVar8 + 1.0 +
                      *(double *)(param_2 + 0x48) * dVar7 + *(double *)(param_2 + 0x50) * dVar9 +
                      *(double *)(param_2 + 0x58) * dVar10 + *(double *)(param_2 + 0x60) * dVar11 +
                     *(double *)(param_2 + 0x68) * dVar8 * dVar11);
    if (ABS(dVar12 - auVar4._0_8_) < DAT_00418830) break;
    dVar7 = -(dVar12 - auVar4._0_8_) /
            (*(double *)(param_2 + 0x40) * 3.0 * dVar8 + 1.0 +
             *(double *)(param_2 + 0x48) * 5.0 * dVar7 + *(double *)(param_2 + 0x50) * 7.0 * dVar9 +
             *(double *)(param_2 + 0x58) * 9.0 * dVar10 +
             *(double *)(param_2 + 0x60) * 11.0 * dVar11 +
            *(double *)(param_2 + 0x68) * 13.0 * dVar8 * dVar11);
    dVar8 = ABS(dVar7);
    if (dVar8 < DAT_00418830) break;
    if (DAT_00417e90 < dVar8) {
      auVar4._8_8_ = uVar6;
      return auVar4;
    }
    iVar1 = iVar1 + -1;
    dVar2 = dVar2 + dVar7;
    uVar5 = 0;
  } while (iVar1 != 0);
  auVar3._8_8_ = uVar5;
  auVar3._0_8_ = dVar2;
  return auVar3;
}


// ==== 016fd528  FUN_016fd528  size=272

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016fd528(long *param_1,undefined4 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  int iVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  undefined8 local_58 [7];
  
  local_58[0] = *param_3;
  FUN_016ff5a8(param_1,param_2,local_58);
  *param_1 = (long)(PTR_DAT_019a8150 + 0x10);
  uVar1 = _DAT_00410a40;
  uVar6 = NEON_scvtf(CONCAT44(((int)param_1[2] >> 0x10) + 10,(short)(int)param_1[2] + 10),4);
  fVar4 = ((float)uVar6 - (float)*(undefined8 *)((long)param_1 + 0x1c)) / *(float *)(param_1 + 3);
  fVar5 = ((float)((ulong)uVar6 >> 0x20) -
          (float)((ulong)*(undefined8 *)((long)param_1 + 0x1c) >> 0x20)) / *(float *)(param_1 + 3);
  lVar3 = 0;
  fVar4 = SQRT(fVar4 * fVar4 + fVar5 * fVar5) / 800.0;
  *(float *)((long)param_1 + 0x44) = fVar4;
  while( true ) {
    fVar4 = (float)FUN_016ff458(fVar4 * (float)(int)lVar3,param_1);
    uVar6 = FUN_0192945c();
    iVar2 = FUN_01928ce0(uVar6,uVar1);
    if (iVar2 < 1) {
      fVar4 = tanf(fVar4);
      *(float *)((long)param_1 + lVar3 * 4 + 0x48) = fVar4;
    }
    else {
      *(undefined4 *)((long)param_1 + lVar3 * 4 + 0x48) =
           *(undefined4 *)((long)param_1 + lVar3 * 4 + 0x44);
    }
    if (lVar3 == 799) break;
    fVar4 = *(float *)((long)param_1 + 0x44);
    lVar3 = lVar3 + 1;
  }
  return;
}


// ==== 016fd748  FUN_016fd748  size=552

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016fd748(long *param_1,long *param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined8 uVar5;
  undefined8 uVar6;
  int iVar7;
  long lVar8;
  undefined1 auVar9 [16];
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined1 auVar22 [16];
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fStack_58;
  float fStack_54;
  char *local_50;
  long lStack_48;
  char *local_40;
  long local_38;
  undefined8 uStack_30;
  
  lStack_48 = param_2[1];
  if (lStack_48 == 0xb) {
    lVar8 = *param_2;
    fVar11 = *(float *)((long)param_1 + 0x24);
    fVar14 = *(float *)(param_1 + 5);
    fVar15 = (float)*(undefined8 *)((long)param_1 + 0x3c);
    fVar18 = (float)((ulong)*(undefined8 *)((long)param_1 + 0x3c) >> 0x20);
    fVar21 = (float)*(undefined8 *)((long)param_1 + 0x34);
    fVar12 = (float)((ulong)*(undefined8 *)((long)param_1 + 0x34) >> 0x20);
    local_50 = (char *)*param_2;
    lStack_48 = param_2[1];
    fVar10 = fVar21 * fVar21 + fVar11 * fVar11;
    fVar13 = fVar12 * fVar12 + fVar14 * fVar14;
    fVar16 = fVar15 * fVar15 + *(float *)((long)param_1 + 0x2c) * *(float *)((long)param_1 + 0x2c);
    fVar19 = fVar18 * fVar18 + *(float *)(param_1 + 6) * *(float *)(param_1 + 6);
    auVar9._4_4_ = fVar13;
    auVar9._0_4_ = fVar10;
    auVar9._8_4_ = fVar16;
    auVar9._12_4_ = fVar19;
    auVar22._4_4_ = fVar13;
    auVar22._0_4_ = fVar10;
    auVar22._8_4_ = fVar16;
    auVar22._12_4_ = fVar19;
    auVar9 = NEON_ext(auVar9,auVar22,8,1);
    fVar27 = (float)*(undefined8 *)(lVar8 + 0x1c);
    fVar28 = (float)((ulong)*(undefined8 *)(lVar8 + 0x1c) >> 0x20);
    fVar29 = (float)*(undefined8 *)(lVar8 + 0x24);
    fVar30 = (float)((ulong)*(undefined8 *)(lVar8 + 0x24) >> 0x20);
    local_38 = 0;
    uStack_30 = 0;
    fVar23 = (float)*(undefined8 *)(lVar8 + 0xc);
    fVar24 = (float)((ulong)*(undefined8 *)(lVar8 + 0xc) >> 0x20);
    fVar25 = (float)*(undefined8 *)(lVar8 + 0x14);
    fVar26 = (float)((ulong)*(undefined8 *)(lVar8 + 0x14) >> 0x20);
    fVar16 = fVar27 * fVar27 + fVar23 * fVar23;
    fVar19 = fVar28 * fVar28 + fVar24 * fVar24;
    fVar17 = fVar29 * fVar29 + fVar25 * fVar25;
    fVar20 = fVar30 * fVar30 + fVar26 * fVar26;
    auVar1._4_4_ = fVar19;
    auVar1._0_4_ = fVar16;
    auVar1._8_4_ = fVar17;
    auVar1._12_4_ = fVar20;
    auVar2._4_4_ = fVar19;
    auVar2._0_4_ = fVar16;
    auVar2._8_4_ = fVar17;
    auVar2._12_4_ = fVar20;
    auVar22 = NEON_ext(auVar1,auVar2,8,1);
    fVar10 = fVar10 + fVar13 + auVar9._0_4_ + auVar9._4_4_;
    fVar16 = fVar16 + fVar19 + auVar22._0_4_ + auVar22._4_4_;
    if (fVar16 <= fVar10) {
      fVar10 = fVar16;
    }
                    /* try { // try from 016fd7d0 to 016fd7d7 has its CatchHandler @ 016fd970 */
    (**(code **)(*param_1 + 0x58))(param_1,&local_50);
    fVar11 = (fVar27 - fVar21) * (fVar27 - fVar21) + (fVar23 - fVar11) * (fVar23 - fVar11);
    fVar14 = (fVar28 - fVar12) * (fVar28 - fVar12) + (fVar24 - fVar14) * (fVar24 - fVar14);
    fVar16 = (fVar29 - fVar15) * (fVar29 - fVar15) + (fVar25 - fStack_58) * (fVar25 - fStack_58);
    fVar21 = (fVar30 - fVar18) * (fVar30 - fVar18) + (fVar26 - fStack_54) * (fVar26 - fStack_54);
    auVar3._4_4_ = fVar14;
    auVar3._0_4_ = fVar11;
    auVar3._8_4_ = fVar16;
    auVar3._12_4_ = fVar21;
    auVar4._4_4_ = fVar14;
    auVar4._0_4_ = fVar11;
    auVar4._8_4_ = fVar16;
    auVar4._12_4_ = fVar21;
    auVar9 = NEON_ext(auVar3,auVar4,8,1);
    if (local_38 != 0) {
      free(*(void **)(local_38 + -8));
    }
    (**(code **)(*param_1 + 0xa8))(param_1);
    FUN_00d3e0a0(param_1);
    (**(code **)(*param_1 + 0xa8))(param_1);
    uVar6 = _DAT_00410a40;
    if (fVar10 * 9.9999994e-11 < fVar11 + fVar14 + auVar9._0_4_ + auVar9._4_4_) {
      lVar8 = 0;
      uVar5 = NEON_scvtf(CONCAT44(((int)param_1[2] >> 0x10) + 10,(short)(int)param_1[2] + 10),4);
      fVar11 = ((float)uVar5 - (float)*(undefined8 *)((long)param_1 + 0x1c)) /
               *(float *)(param_1 + 3);
      fVar14 = ((float)((ulong)uVar5 >> 0x20) -
               (float)((ulong)*(undefined8 *)((long)param_1 + 0x1c) >> 0x20)) /
               *(float *)(param_1 + 3);
      fVar11 = SQRT(fVar11 * fVar11 + fVar14 * fVar14) / 800.0;
      *(float *)((long)param_1 + 0x44) = fVar11;
      while( true ) {
        fVar11 = (float)FUN_016ff458(fVar11 * (float)(int)lVar8,(float)(int)lVar8,param_1);
        auVar9 = FUN_0192945c();
        iVar7 = FUN_01928ce0(auVar9,(int)uVar6);
        if (iVar7 < 1) {
          fVar11 = tanf(fVar11);
          *(float *)((long)param_1 + lVar8 * 4 + 0x48) = fVar11;
        }
        else {
          *(undefined4 *)((long)param_1 + lVar8 * 4 + 0x48) =
               *(undefined4 *)((long)param_1 + lVar8 * 4 + 0x44);
        }
        if (lVar8 == 799) break;
        fVar11 = *(float *)((long)param_1 + 0x44);
        lVar8 = lVar8 + 1;
      }
    }
    return;
  }
  local_50 = "params.size()";
  local_40 = "static_cast<std::size_t>(NUM_PARAMETERS)";
  local_38 = 0xb;
                    /* WARNING: Subroutine does not return */
  FUN_007053f8("params.size() == static_cast<std::size_t>(NUM_PARAMETERS)",&local_50,&DAT_0040e0d9,0
              );
}


// ==== 016fd98c  FUN_016fd98c  size=500

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016fd98c(long *param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  long *plVar8;
  long lVar9;
  float fVar10;
  float fVar11;
  undefined4 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined8 uVar19;
  undefined1 auVar20 [16];
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined8 uVar26;
  float fVar28;
  long lVar27;
  float fVar29;
  undefined8 uVar30;
  float fVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  char *local_40;
  long lStack_38;
  char *local_30;
  undefined8 uStack_28;
  
  lStack_38 = param_2[1];
  if (lStack_38 == 0xb) {
    plVar8 = (long *)*param_2;
    fVar15 = (float)*(undefined8 *)((long)param_1 + 0x3c);
    fVar17 = (float)((ulong)*(undefined8 *)((long)param_1 + 0x3c) >> 0x20);
    fVar10 = (float)*(undefined8 *)((long)param_1 + 0x34);
    fVar13 = (float)((ulong)*(undefined8 *)((long)param_1 + 0x34) >> 0x20);
    fVar16 = *(float *)((long)param_1 + 0x24);
    fVar18 = *(float *)(param_1 + 5);
    fVar3 = *(float *)((long)param_1 + 0x2c);
    fVar4 = *(float *)(param_1 + 6);
    lVar9 = *plVar8;
    uVar30 = *(undefined8 *)((long)plVar8 + 0x14);
    uVar26 = *(undefined8 *)((long)plVar8 + 0xc);
    fVar11 = *(float *)((long)plVar8 + 0x1c);
    fVar14 = *(float *)(plVar8 + 4);
    fVar5 = *(float *)((long)plVar8 + 0x24);
    fVar6 = *(float *)(plVar8 + 5);
    fVar21 = fVar10 * fVar10 + fVar16 * fVar16;
    fVar22 = fVar13 * fVar13 + fVar18 * fVar18;
    fVar23 = fVar15 * fVar15 + fVar3 * fVar3;
    fVar24 = fVar17 * fVar17 + fVar4 * fVar4;
    param_1[4] = plVar8[1];
    param_1[3] = lVar9;
    fVar25 = (float)uVar26;
    fVar28 = (float)((ulong)uVar26 >> 0x20);
    fVar29 = (float)uVar30;
    fVar31 = (float)((ulong)uVar30 >> 0x20);
    auVar32._0_4_ = fVar11 * fVar11 + fVar25 * fVar25;
    auVar32._4_4_ = fVar14 * fVar14 + fVar28 * fVar28;
    auVar32._8_4_ = fVar5 * fVar5 + fVar29 * fVar29;
    auVar32._12_4_ = fVar6 * fVar6 + fVar31 * fVar31;
    lVar27 = plVar8[2];
    fVar11 = (fVar11 - fVar10) * (fVar11 - fVar10) + (fVar25 - fVar16) * (fVar25 - fVar16);
    fVar14 = (fVar14 - fVar13) * (fVar14 - fVar13) + (fVar28 - fVar18) * (fVar28 - fVar18);
    fVar16 = (fVar5 - fVar15) * (fVar5 - fVar15) + (fVar29 - fVar3) * (fVar29 - fVar3);
    fVar18 = (fVar6 - fVar17) * (fVar6 - fVar17) + (fVar31 - fVar4) * (fVar31 - fVar4);
    auVar20 = NEON_ext(auVar32,auVar32,8,1);
    param_1[6] = plVar8[3];
    param_1[5] = lVar27;
    auVar33._4_4_ = fVar14;
    auVar33._0_4_ = fVar11;
    auVar33._8_4_ = fVar16;
    auVar33._12_4_ = fVar18;
    auVar34._4_4_ = fVar14;
    auVar34._0_4_ = fVar11;
    auVar34._8_4_ = fVar16;
    auVar34._12_4_ = fVar18;
    auVar33 = NEON_ext(auVar33,auVar34,8,1);
    *(int *)(param_1 + 7) = (int)plVar8[4];
    auVar1._4_4_ = fVar22;
    auVar1._0_4_ = fVar21;
    auVar1._8_4_ = fVar23;
    auVar1._12_4_ = fVar24;
    auVar2._4_4_ = fVar22;
    auVar2._0_4_ = fVar21;
    auVar2._8_4_ = fVar23;
    auVar2._12_4_ = fVar24;
    auVar34 = NEON_ext(auVar1,auVar2,8,1);
    fVar18 = auVar32._0_4_ + auVar32._4_4_ + auVar20._0_4_ + auVar20._4_4_;
    fVar16 = fVar21 + fVar22 + auVar34._0_4_ + auVar34._4_4_;
    *(undefined4 *)((long)param_1 + 0x3c) = *(undefined4 *)((long)plVar8 + 0x24);
    *(int *)(param_1 + 8) = (int)plVar8[5];
    if (fVar18 <= fVar16) {
      fVar16 = fVar18;
    }
    (**(code **)(*param_1 + 0x98))(1.0 / (float)lVar9);
    uVar30 = _UNK_00410a48;
    uVar26 = _DAT_00410a40;
    if (fVar16 * 9.9999994e-11 < fVar11 + fVar14 + auVar33._0_4_ + auVar33._4_4_) {
      lVar9 = 0;
      uVar19 = NEON_scvtf(CONCAT44(((int)param_1[2] >> 0x10) + 10,(short)(int)param_1[2] + 10),4);
      fVar16 = ((float)uVar19 - (float)*(undefined8 *)((long)param_1 + 0x1c)) /
               *(float *)(param_1 + 3);
      fVar18 = ((float)((ulong)uVar19 >> 0x20) -
               (float)((ulong)*(undefined8 *)((long)param_1 + 0x1c) >> 0x20)) /
               *(float *)(param_1 + 3);
      fVar16 = SQRT(fVar16 * fVar16 + fVar18 * fVar18) / 800.0;
      *(float *)((long)param_1 + 0x44) = fVar16;
      while( true ) {
        fVar16 = (float)FUN_016ff458(fVar16 * (float)(int)lVar9,param_1);
        uVar12 = FUN_0192945c();
        auVar20._8_8_ = uVar30;
        auVar20._0_8_ = uVar26;
        iVar7 = FUN_01928ce0(uVar12,auVar20);
        if (iVar7 < 1) {
          fVar16 = tanf(fVar16);
          *(float *)((long)param_1 + lVar9 * 4 + 0x48) = fVar16;
        }
        else {
          *(undefined4 *)((long)param_1 + lVar9 * 4 + 0x48) =
               *(undefined4 *)((long)param_1 + lVar9 * 4 + 0x44);
        }
        if (lVar9 == 799) break;
        fVar16 = *(float *)((long)param_1 + 0x44);
        lVar9 = lVar9 + 1;
      }
    }
    return;
  }
  local_40 = "params.size()";
  local_30 = "static_cast<Eigen::Index>(Projection::kNumParams)";
  uStack_28 = 0xb;
                    /* WARNING: Subroutine does not return */
  FUN_006ee780("params.size() == static_cast<Eigen::Index>(Projection::kNumParams)",&local_40,
               &DAT_0040e0d9,0);
}


// ==== 016fdb80  FUN_016fdb80  size=208

void FUN_016fdb80(undefined8 *param_1,long param_2,undefined8 *param_3)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  undefined1 local_28 [8];
  undefined8 local_18;
  
  local_18 = CONCAT44(((float)((ulong)*(undefined8 *)*param_3 >> 0x20) -
                      (float)((ulong)*(undefined8 *)(param_2 + 0x1c) >> 0x20)) /
                      *(float *)(param_2 + 0x18),
                      ((float)*(undefined8 *)*param_3 - (float)*(undefined8 *)(param_2 + 0x1c)) /
                      *(float *)(param_2 + 0x18));
  FUN_016fdc50(local_28,param_2,&local_18);
  fVar6 = *(float *)(param_2 + 0x44);
  fVar2 = local_28._0_4_;
  fVar3 = local_28._4_4_;
  fVar5 = SQRT(fVar2 * fVar2 + fVar3 * fVar3);
  uVar1 = (uint)(fVar5 / fVar6);
  uVar4 = 0;
  if (((uVar1 < 799) && (fVar5 != 0.0)) &&
     (fVar6 = (((fVar6 + fVar6 * (float)(int)uVar1) - fVar5) +
              *(float *)(param_2 + 0x48 + (ulong)uVar1 * 4) *
              (fVar5 - fVar6 * (float)(int)uVar1) *
              *(float *)(param_2 + 0x48 + (long)(int)uVar1 * 4 + 4)) / fVar6, 0.0 <= fVar6)) {
    uVar4 = CONCAT44((fVar3 * fVar6) / fVar5,(fVar2 * fVar6) / fVar5);
  }
  *param_1 = uVar4;
  *(undefined4 *)(param_1 + 1) = 0x3f800000;
  return;
}


// ==== 016fdc50  FUN_016fdc50  size=392

void FUN_016fdc50(float *param_1,long param_2,undefined8 *param_3)

{
  float fVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  uVar2 = *param_3;
  fVar5 = *(float *)(param_2 + 0x3c);
  fVar4 = *(float *)(param_2 + 0x40);
  fVar3 = (float)((ulong)uVar2 >> 0x20);
  fVar1 = (float)uVar2;
  *(undefined8 *)param_1 = uVar2;
  fVar6 = fVar5 + fVar5;
  fVar10 = fVar4 + fVar4;
  fVar8 = (fVar6 + fVar1 * fVar3 * (fVar4 + fVar1 * fVar1 * fVar4 * 3.0 * fVar3 * fVar3) + fVar3) -
          *(float *)((long)param_3 + 4);
  fVar9 = (fVar10 + fVar1 * fVar3 * (fVar5 * 3.0 + fVar1 * fVar1 * fVar5 * fVar3 * fVar3) + fVar1) -
          fVar1;
  if (1e-20 <= fVar9 + fVar9 * fVar8 * fVar8) {
    fVar11 = fVar10 + fVar1 * fVar6 * fVar3;
    fVar10 = fVar5 * 6.0 + fVar1 * fVar10 * fVar3 + 1.0;
    fVar6 = fVar6 + fVar1 * fVar4 * 6.0 * fVar3 + 1.0;
    fVar7 = fVar10 + fVar10 * fVar11 * fVar11;
    fVar5 = fVar11 * fVar10 + fVar11 * fVar6;
    fVar4 = -(fVar11 * fVar10) - fVar11 * fVar6;
    fVar3 = fVar7 * (fVar6 + fVar6 * fVar11 * fVar11) - fVar5 * fVar5;
    fVar1 = 1.0 / fVar3;
    fVar3 = (fVar1 * (fVar3 - fVar4 * fVar5)) / fVar7;
    fVar4 = fVar4 * fVar1;
    fVar3 = (fVar3 * fVar10 - fVar5 * fVar1 * fVar11) * -fVar9 -
            (fVar3 * fVar11 - fVar5 * fVar1 * fVar6) * fVar8;
    fVar1 = (fVar1 * fVar7 * fVar11 + fVar10 * fVar4) * -fVar9 -
            (fVar1 * fVar7 * fVar6 + fVar11 * fVar4) * fVar8;
    if (1e-20 <= fVar1 + fVar1 * fVar3 * fVar3) {
      *param_1 = *param_1 + fVar3;
      param_1[1] = param_1[1] + fVar1;
    }
  }
  return;
}


// ==== 016fddd8  FUN_016fddd8  size=576

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_016fddd8(long *param_1,long *param_2,long *param_3,long *param_4)

{
  int iVar1;
  uint uVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float local_cc;
  float local_c8;
  undefined4 local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_a8;
  float local_a4;
  undefined8 local_a0;
  undefined8 local_98 [2];
  undefined8 local_88;
  undefined8 uStack_80;
  float *local_70 [2];
  undefined8 local_60;
  float *local_50 [3];
  undefined1 auStack_38 [8];
  
  pfVar3 = (float *)*param_2;
  iVar1 = (**(code **)(*param_1 + 0x80))();
  fVar5 = *pfVar3;
  if ((((0.0 <= fVar5) && (fVar4 = pfVar3[1], 0.0 <= fVar4)) &&
      (fVar5 <= (float)((short)iVar1 + -1))) && (fVar4 <= (float)((iVar1 >> 0x10) + -1))) {
    local_a0 = CONCAT44(((float)((ulong)*(undefined8 *)*param_2 >> 0x20) -
                        (float)((ulong)*(undefined8 *)((long)param_1 + 0x1c) >> 0x20)) /
                        *(float *)(param_1 + 3),
                        ((float)*(undefined8 *)*param_2 -
                        (float)*(undefined8 *)((long)param_1 + 0x1c)) / *(float *)(param_1 + 3));
    FUN_016fdc50(&local_a8,param_1,&local_a0);
    fVar4 = *(float *)((long)param_1 + 0x44);
    fVar5 = SQRT(local_a8 + local_a8 * local_a4 * local_a4);
    uVar2 = (uint)(fVar5 / fVar4);
    if (uVar2 < 799) {
      if (fVar5 == 0.0) {
        return 0;
      }
      fVar4 = (((fVar4 + fVar4 * (float)(int)uVar2) - fVar5) +
              *(float *)((long)param_1 + (ulong)uVar2 * 4 + 0x48) *
              (fVar5 - fVar4 * (float)(int)uVar2) *
              *(float *)((long)param_1 + (long)(int)uVar2 * 4 + 0x4c)) / fVar4;
      if (fVar4 < 0.0) {
        return 0;
      }
      pfVar3 = (float *)*param_3;
      *pfVar3 = (fVar4 * local_a8) / fVar5;
      pfVar3[1] = (fVar4 * local_a4) / fVar5;
      if (*param_4 == 0) {
        return 1;
      }
      local_cc = *(float *)*param_3;
      local_c8 = ((float *)*param_3)[1];
      local_50[0] = &local_cc;
      local_c4 = 0x3f800000;
      if (local_cc + local_cc * local_c8 * local_c8 <= *(float *)((long)param_1 + 0xc)) {
        local_70[0] = &local_c0;
        local_60 = 2;
        local_98[0] = 0;
        uStack_80 = _UNK_00412ae8;
        local_88 = _DAT_00412ae0;
        FUN_016fe200(auStack_38,param_1,local_50,local_70,local_98);
        fVar5 = 1.0 / (local_c0 * local_b4 - local_bc * local_b8);
        *(float *)*param_4 = local_b4 * fVar5;
        *(float *)(*param_4 + 4) = fVar5 * -local_bc;
        *(float *)(*param_4 + param_4[2] * 4) = fVar5 * -local_b8;
        *(float *)(*param_4 + param_4[2] * 4 + 4) = fVar5 * local_c0;
        return 1;
      }
    }
  }
  return 0;
}


// ==== 016fe018  FUN_016fe018  size=188

undefined8
FUN_016fe018(long param_1,long *param_2,long *param_3,undefined8 *param_4,undefined8 *param_5)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  undefined8 local_78 [2];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_50 [2];
  undefined8 local_40;
  undefined8 *local_30 [3];
  undefined4 local_18;
  undefined4 local_14;
  
  local_30[0] = (undefined8 *)*param_2;
  if (*(float *)(local_30[0] + 1) == 0.0) {
    return 0;
  }
  fVar2 = 1.0 / *(float *)(local_30[0] + 1);
  fVar3 = (float)*local_30[0] * fVar2;
  fVar2 = (float)((ulong)*local_30[0] >> 0x20) * fVar2;
  if (*(float *)(param_1 + 0xc) < fVar3 * fVar3 + fVar2 * fVar2) {
    return 0;
  }
  local_50[0] = *param_4;
  local_40 = param_4[2];
  local_78[0] = *param_5;
  uStack_60 = param_5[3];
  local_68 = param_5[2];
  FUN_016fe200(&local_18,param_1,local_30,local_50,local_78);
  puVar1 = (undefined4 *)*param_3;
  *puVar1 = local_18;
  puVar1[1] = local_14;
  return 1;
}


// ==== 016fe0d4  FUN_016fe0d4  size=108

void FUN_016fe0d4(undefined8 *param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  plVar2 = (long *)FUN_0068b3fc(0xcc8);
  puVar1 = PTR_DAT_019a8150;
  lVar3 = *(long *)(param_2 + 8);
  plVar2[2] = *(long *)(param_2 + 0x10);
  plVar2[1] = lVar3;
  uVar5 = *(undefined8 *)(param_2 + 0x3c);
  uVar4 = *(undefined8 *)(param_2 + 0x34);
  lVar6 = *(long *)(param_2 + 0x30);
  lVar3 = *(long *)(param_2 + 0x28);
  lVar8 = *(long *)(param_2 + 0x20);
  lVar7 = *(long *)(param_2 + 0x18);
  *plVar2 = (long)(puVar1 + 0x10);
  *(undefined8 *)((long)plVar2 + 0x3c) = uVar5;
  *(undefined8 *)((long)plVar2 + 0x34) = uVar4;
  plVar2[6] = lVar6;
  plVar2[5] = lVar3;
  plVar2[4] = lVar8;
  plVar2[3] = lVar7;
  memcpy((void *)((long)plVar2 + 0x44),(void *)(param_2 + 0x44),0xc84);
  *param_1 = plVar2;
  return;
}


// ==== 016fe140  FUN_016fe140  size=192

void FUN_016fe140(long param_1)

{
  long local_110 [2];
  long local_100;
  undefined8 uStack_f8;
  undefined8 local_e8;
  long alStack_e0 [2];
  long local_d0;
  undefined8 uStack_c8;
  undefined8 local_b8;
  long alStack_b0 [2];
  long local_a0;
  undefined8 uStack_98;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  ulong uStack_70;
  undefined8 local_68;
  ulong uStack_60;
  undefined8 local_58;
  ulong uStack_50;
  undefined8 local_48;
  long *local_40;
  undefined *puStack_38;
  long *local_30;
  undefined *puStack_28;
  undefined1 *local_20;
  undefined *puStack_18;
  
  local_20 = (undefined1 *)local_110;
  local_100 = param_1 + 0x18;
  alStack_b0[0] = param_1 + 0x1c;
  alStack_e0[0] = param_1 + 0x24;
  local_110[0] = param_1 + 0x3c;
  local_b8 = 0xb;
  uStack_98 = 1;
  local_e8 = 0xb;
  uStack_c8 = 3;
  uStack_f8 = 9;
  local_40 = alStack_b0;
  uStack_50 = (ulong)*(uint *)(param_1 + 0x18);
  uStack_80 = *(undefined8 *)(PTR_PTR_01999a98 + 8);
  puStack_38 = PTR_FUN_019a8158;
  local_30 = alStack_e0;
  puStack_18 = PTR_FUN_019a8158;
  puStack_28 = PTR_FUN_019a8160;
  uStack_70 = (ulong)(uint)(int)(short)*(int *)(param_1 + 0x10);
  uStack_60 = (ulong)(uint)(*(int *)(param_1 + 0x10) >> 0x10);
  local_78 = 0;
  local_88 = 0xb;
  local_68 = 0;
  local_58 = 0;
  local_48 = 0;
  local_d0 = local_100;
  local_a0 = local_100;
  FUN_018808a0("Camera Model Type: Fisheye62CameraModelLut1D\nScalar Type: {}\nDescription: Uses a lookup table to speed up unproject()\nImage Size: (width = {}, height = {})\nFocal length: {}\nPrincipal point: ({})\nRadial distortion: ({})\nTangential distortion: ({})"
               ,0xf6,0xfff911c,&uStack_80);
  return;
}


// ==== 016fe200  FUN_016fe200  size=1176

void FUN_016fe200(undefined8 *param_1,long param_2,long *param_3,long *param_4,long *param_5)

{
  float *pfVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined1 local_78 [8];
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_58;
  float fStack_54;
  
  uVar6 = *(undefined8 *)*param_3;
  fVar3 = 1.0 / *(float *)((undefined8 *)*param_3 + 1);
  local_58 = (float)uVar6 * fVar3;
  fStack_54 = (float)((ulong)uVar6 >> 0x20) * fVar3;
  pfVar1 = (float *)0x0;
  if (*param_4 != 0) {
    pfVar1 = &local_70;
  }
  FUN_016fe698(local_78,param_2,&local_58,pfVar1);
  fVar7 = fStack_54;
  fVar5 = local_58;
  pfVar1 = (float *)*param_4;
  fVar22 = *(float *)(param_2 + 0x18);
  if (pfVar1 != (float *)0x0) {
    lVar2 = param_4[2];
    fVar4 = ABS(fVar3);
    *pfVar1 = fVar4 * fVar22 * local_70;
    fVar3 = fVar3 * fVar3 * -fVar22;
    pfVar1[1] = fVar4 * fVar22 * local_6c;
    pfVar1[lVar2] = fVar4 * fVar22 * local_68;
    (pfVar1 + lVar2)[1] = fVar4 * fVar22 * local_64;
    *(float *)(*param_4 + param_4[2] * 8) =
         fVar3 * (*(float *)*param_3 + local_70 * ((float *)*param_3)[1] * local_68);
    *(float *)(*param_4 + (param_4[2] << 3 | 4U)) =
         fVar3 * (*(float *)*param_3 + local_6c * ((float *)*param_3)[1] * local_64);
  }
  pfVar1 = (float *)*param_5;
  if (pfVar1 != (float *)0x0) {
    fVar3 = SQRT(local_58 + local_58 * fStack_54 * fStack_54);
    fVar4 = 1.0 / fVar3;
    fVar3 = atanf(fVar3);
    fVar8 = fVar3 * fVar3;
    fVar18 = fVar3 * fVar8;
    fVar17 = fVar8 * fVar18;
    fVar16 = fVar8 * fVar17;
    fVar11 = fVar8 * fVar16;
    fVar12 = fVar8 * fVar11;
    fVar8 = fVar8 * fVar12;
    fVar5 = fVar5 * fVar4;
    fVar3 = *(float *)(param_2 + 0x38) +
            fVar8 * (*(float *)(param_2 + 0x34) +
                    fVar12 * (*(float *)(param_2 + 0x30) +
                             fVar11 * (*(float *)(param_2 + 0x2c) +
                                      fVar16 * (*(float *)(param_2 + 0x28) +
                                               fVar17 * (*(float *)(param_2 + 0x24) + fVar18 * fVar3
                                                        )))));
    fVar7 = fVar7 * fVar4;
    fVar13 = *(float *)(param_2 + 0x3c);
    fVar15 = *(float *)(param_2 + 0x40);
    fVar19 = fVar5 * fVar3;
    fVar3 = fVar7 * fVar3;
    fVar10 = fVar3 + fVar3 * fVar19 * fVar19 * 3.0;
    fVar9 = fVar3 * (fVar19 + fVar19);
    *pfVar1 = fVar15 + fVar9 * (fVar13 + fVar10 * fVar19);
    fVar4 = fVar19 + fVar19 * fVar3 * fVar3 * 3.0;
    *(float *)(*param_5 + 4) =
         *(float *)(param_2 + 0x40) + fVar4 * (*(float *)(param_2 + 0x3c) + fVar9 * fVar3);
    *(undefined4 *)(*param_5 + param_5[3] * 4) = 0x3f800000;
    *(undefined4 *)(*param_5 + param_5[3] * 8) = 0;
    fVar14 = (fVar13 + fVar13) * fVar3;
    *(undefined4 *)(*param_5 + param_5[3] * 4 + 4) = 0;
    fVar20 = fVar15 + (fVar19 + fVar19) * fVar14;
    *(undefined4 *)(*param_5 + (param_5[3] << 3 | 4U)) = 0x3f800000;
    fVar14 = fVar15 + fVar15 + fVar19 * fVar14;
    fVar21 = fVar13 + fVar13 + fVar19 * fVar15 * 6.0 * fVar3 + 1.0;
    fVar3 = fVar13 * 6.0 + fVar19 * fVar15 * (fVar3 + fVar3) + 1.0;
    *(float *)(*param_5 + param_5[3] * 0xc) =
         fVar22 * (fVar18 * fVar7 + fVar20 * fVar18 * fVar5 * fVar3);
    *(float *)(*param_5 + param_5[3] * 0xc + 4) =
         fVar22 * (fVar18 * fVar5 + fVar14 * fVar18 * fVar7 * fVar21);
    *(float *)(*param_5 + param_5[3] * 0x10) =
         fVar22 * (fVar17 * fVar7 + fVar20 * fVar17 * fVar5 * fVar3);
    *(float *)(*param_5 + (param_5[3] << 4 | 4U)) =
         fVar22 * (fVar17 * fVar5 + fVar14 * fVar17 * fVar7 * fVar21);
    *(float *)(*param_5 + param_5[3] * 0x14) =
         fVar22 * (fVar16 * fVar7 + fVar20 * fVar16 * fVar5 * fVar3);
    *(float *)(*param_5 + param_5[3] * 0x14 + 4) =
         fVar22 * (fVar16 * fVar5 + fVar14 * fVar16 * fVar7 * fVar21);
    *(float *)(*param_5 + param_5[3] * 0x18) =
         fVar22 * (fVar7 * fVar11 + fVar20 * fVar5 * fVar11 * fVar3);
    *(float *)(*param_5 + (param_5[3] * 0x18 | 4U)) =
         fVar22 * (fVar5 * fVar11 + fVar14 * fVar7 * fVar11 * fVar21);
    *(float *)(*param_5 + param_5[3] * 0x1c) =
         fVar22 * (fVar7 * fVar12 + fVar20 * fVar5 * fVar12 * fVar3);
    *(float *)(*param_5 + param_5[3] * 0x1c + 4) =
         fVar22 * (fVar5 * fVar12 + fVar14 * fVar7 * fVar12 * fVar21);
    *(float *)(*param_5 + param_5[3] * 0x20) =
         fVar22 * (fVar7 * fVar8 + fVar20 * fVar5 * fVar8 * fVar3);
    *(float *)(*param_5 + (param_5[3] << 5 | 4U)) =
         fVar22 * (fVar5 * fVar8 + fVar14 * fVar7 * fVar8 * fVar21);
    *(float *)(*param_5 + param_5[3] * 0x24) = fVar22 * fVar10;
    *(float *)(*param_5 + param_5[3] * 0x24 + 4) = fVar22 * fVar9;
    *(float *)(*param_5 + param_5[3] * 0x28) = fVar22 * fVar9;
    *(float *)(*param_5 + (param_5[3] * 0x28 | 4U)) = fVar22 * fVar4;
  }
  *param_1 = CONCAT44((float)((ulong)*(undefined8 *)(param_2 + 0x1c) >> 0x20) +
                      local_78._4_4_ * fVar22,
                      (float)*(undefined8 *)(param_2 + 0x1c) + local_78._0_4_ * fVar22);
  return;
}


// ==== 016fe698  FUN_016fe698  size=516

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016fe698(float *param_1,long param_2,float *param_3,float *param_4)

{
  undefined8 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  
  fVar10 = *param_3;
  fVar9 = param_3[1];
  fVar11 = fVar10 + fVar10 * fVar9 * fVar9;
  fVar8 = SQRT(fVar11);
  fVar2 = atanf(fVar8);
  if (DAT_00418830 <= (double)fVar8) {
    fVar20 = *(float *)(param_2 + 0x24);
    fVar21 = *(float *)(param_2 + 0x28);
    fVar5 = fVar2 * fVar2;
    fVar22 = *(float *)(param_2 + 0x2c);
    fVar19 = *(float *)(param_2 + 0x30);
    fVar24 = fVar2 * fVar5;
    fVar13 = *(float *)(param_2 + 0x34);
    fVar4 = *(float *)(param_2 + 0x38);
    fVar23 = fVar5 * fVar24;
    fVar16 = fVar5 * fVar23;
    fVar17 = fVar5 * fVar16;
    fVar18 = fVar5 * fVar17;
    fVar8 = 1.0 / fVar8;
    fVar14 = fVar8 * (fVar5 * fVar18 +
                     fVar4 * (fVar18 + fVar13 * (fVar17 + fVar19 * (fVar16 + fVar22 * (fVar23 + 
                                                  fVar21 * (fVar24 + fVar20 * fVar2))))));
    fVar5 = *(float *)(param_2 + 0x3c);
    fVar3 = *(float *)(param_2 + 0x40);
    fVar7 = fVar9 * fVar14;
    fVar6 = fVar10 * fVar14;
    fVar12 = fVar6 + fVar6;
    fVar15 = fVar7 + fVar7;
    fVar25 = fVar6 + fVar6 * fVar7 * fVar7;
    *param_1 = fVar6 + fVar3 + fVar7 * fVar12 * fVar5 * (fVar6 + fVar12 * fVar25);
    param_1[1] = fVar7 + fVar5 + fVar7 * fVar12 * fVar3 * (fVar7 + fVar15 * fVar25);
    if (param_4 != (float *)0x0) {
      fVar2 = fVar8 * (1.0 / (fVar11 + 1.0)) *
                      (fVar2 + (fVar18 + fVar4 * 13.0 *
                                         (fVar17 + fVar13 * 11.0 *
                                                   (fVar16 + fVar19 * 9.0 *
                                                             (fVar23 + fVar22 * 7.0 *
                                                                       (fVar2 + fVar20 * 3.0 *
                                                                                fVar24 * fVar21 * 
                                                  5.0))))) * 1.0) - fVar8 * fVar14;
      fVar11 = fVar8 * fVar10 * fVar2;
      fVar8 = fVar8 * fVar9 * fVar2;
      fVar4 = fVar10 + fVar11 * fVar14;
      fVar10 = fVar10 * fVar8;
      fVar2 = fVar9 + fVar8 * fVar14;
      fVar9 = fVar9 * fVar11;
      fVar13 = fVar15 + fVar9 * fVar12 * fVar4;
      fVar12 = fVar12 + fVar10 * fVar15 * fVar2;
      fVar8 = fVar6 + fVar9 * fVar7 * fVar4;
      fVar11 = fVar7 + fVar10 * fVar6 * fVar2;
      *param_4 = fVar4 + fVar3 + fVar3 + fVar8 * fVar5 * (fVar6 * 4.0 + fVar4 * fVar13);
      param_4[1] = fVar9 + fVar5 + fVar5 + fVar8 * fVar3 * (fVar7 * 4.0 + fVar9 * fVar13);
      param_4[2] = fVar10 + fVar3 + fVar3 + fVar11 * fVar5 * (fVar6 * 4.0 + fVar10 * fVar12);
      param_4[3] = fVar2 + fVar5 + fVar5 + fVar11 * fVar3 * (fVar7 * 4.0 + fVar2 * fVar12);
    }
  }
  else {
    param_1[0] = 0.0;
    uVar1 = _DAT_00416a00;
    param_1[1] = 0.0;
    if (param_4 != (float *)0x0) {
      *(undefined8 *)(param_4 + 2) = _UNK_00416a08;
      *(undefined8 *)param_4 = uVar1;
    }
  }
  return;
}


// ==== 016fe89c  FUN_016fe89c  size=20

void FUN_016fe89c(long param_1,undefined8 param_2)

{
  FUN_016fe8b0(*(undefined4 *)(param_1 + 0xc),param_2,param_1 + 0x18);
  return;
}


// ==== 016fe8b0  FUN_016fe8b0  size=1208

void FUN_016fe8b0(float param_1,int *param_2,undefined8 *param_3,int *param_4,long param_5,
                 int *param_6)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  float *pfVar11;
  float fVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  int iVar16;
  int iVar20;
  undefined1 auVar17 [12];
  int iVar19;
  undefined1 auVar18 [16];
  int iVar21;
  float fVar22;
  float fVar23;
  float fVar25;
  float fVar26;
  undefined1 auVar24 [16];
  float fVar27;
  float fVar28;
  float fVar29;
  undefined8 uVar30;
  float fVar31;
  float fVar32;
  undefined8 uVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar38;
  float fVar39;
  undefined1 auVar37 [16];
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  ulong uVar48;
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  float fVar57;
  float fVar58;
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  float fVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  float fVar70;
  float fVar71;
  float fVar72;
  float fVar73;
  float fVar74;
  float fVar75;
  float fVar76;
  float fVar77;
  float fVar78;
  float fVar79;
  float fVar80;
  float fVar82;
  undefined1 auVar81 [16];
  undefined1 auVar83 [16];
  float fVar84;
  float fVar85;
  float fVar86;
  float fVar87;
  float fVar88;
  float fVar89;
  undefined1 auVar90 [12];
  float fVar93;
  float fVar94;
  float fVar95;
  float fVar96;
  undefined1 auVar91 [16];
  float fVar97;
  float fVar98;
  float fVar99;
  int iVar100;
  int iVar101;
  int iVar102;
  int iVar103;
  float fVar104;
  float fVar105;
  float fVar106;
  float fVar109;
  float fVar110;
  float fVar111;
  float fVar112;
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  float fVar113;
  float fVar114;
  float fVar115;
  float fVar116;
  float fVar117;
  float fVar118;
  float fVar119;
  float fVar120;
  float fVar121;
  float fVar122;
  float fVar123;
  float fVar124;
  float fVar125;
  float fVar126;
  float fStack_168;
  float fStack_164;
  float fStack_158;
  float fStack_154;
  undefined8 uStack_148;
  float fStack_128;
  float fStack_124;
  undefined8 uStack_108;
  float fStack_e8;
  float fStack_e4;
  float fStack_b8;
  float fStack_b4;
  float fStack_98;
  float fStack_94;
  float fStack_78;
  float fStack_74;
  float fStack_58;
  float fStack_54;
  undefined1 auVar92 [16];
  
  *param_4 = *param_2;
  *param_6 = *param_2;
  if (0 < *param_2) {
    lVar1 = *(long *)(param_6 + 10);
    lVar6 = *(long *)(param_6 + 0xc);
    lVar2 = *(long *)(param_6 + 6);
    lVar7 = *(long *)(param_6 + 8);
    lVar3 = *(long *)(param_6 + 2);
    lVar8 = *(long *)(param_6 + 4);
    lVar4 = *(long *)(param_4 + 2);
    lVar9 = *(long *)(param_4 + 4);
    fVar12 = *(float *)(param_3 + 5);
    auVar81 = NEON_fmov(0x40400000,4);
    fVar22 = (float)*param_3;
    fVar28 = (float)*(undefined8 *)((long)param_3 + 4);
    fVar41 = (float)*(undefined8 *)((long)param_3 + 0xc);
    lVar13 = *(long *)(param_2 + 6);
    lVar5 = *(long *)(param_2 + 2);
    lVar10 = *(long *)(param_2 + 4);
    auVar49 = NEON_fmov(0x40a00000,4);
    auVar55 = NEON_fmov(0x40e00000,4);
    fVar35 = (float)param_3[1];
    fVar99 = (float)param_3[2];
    fVar104 = (float)*(undefined8 *)((long)param_3 + 0x14);
    fVar80 = auVar81._0_4_;
    fVar82 = auVar81._4_4_;
    auVar59 = NEON_fmov(0x41100000,4);
    NEON_fmov(0x41300000,4);
    fVar115 = (float)param_3[3];
    fVar120 = (float)*(undefined8 *)((long)param_3 + 0x1c);
    auVar18 = NEON_fmov(0x41500000,4);
    fVar125 = (float)param_3[4];
    fVar126 = (float)*(undefined8 *)((long)param_3 + 0x24);
    lVar14 = 0;
    lVar15 = 0;
    auVar83 = NEON_fmov(0x3f800000,4);
    do {
      auVar24 = *(undefined1 (*) [16])(lVar13 + lVar14);
      uVar33 = ((undefined8 *)(lVar5 + lVar14))[1];
      uVar30 = *(undefined8 *)(lVar5 + lVar14);
      pfVar11 = (float *)(lVar10 + lVar14);
      auVar37 = NEON_frecpe(auVar24,4);
      auVar107 = NEON_frecps(auVar24,auVar37,4);
      auVar108._0_4_ = auVar37._0_4_ * auVar107._0_4_;
      auVar108._4_4_ = auVar37._4_4_ * auVar107._4_4_;
      auVar108._8_4_ = auVar37._8_4_ * auVar107._8_4_;
      auVar108._12_4_ = auVar37._12_4_ * auVar107._12_4_;
      iVar100 = -(uint)(auVar24._0_4_ == 0.0);
      iVar101 = -(uint)(auVar24._4_4_ == 0.0);
      iVar102 = -(uint)(auVar24._8_4_ == 0.0);
      iVar103 = -(uint)(auVar24._12_4_ == 0.0);
      auVar24 = NEON_frecps(auVar24,auVar108,4);
      fVar23 = auVar24._0_4_ * auVar108._0_4_;
      fVar25 = auVar24._4_4_ * auVar108._4_4_;
      fVar26 = auVar24._8_4_ * auVar108._8_4_;
      fVar27 = auVar24._12_4_ * auVar108._12_4_;
      fVar36 = (float)uVar30 * fVar23;
      fVar38 = (float)((ulong)uVar30 >> 0x20) * fVar25;
      fVar39 = (float)uVar33 * fVar26;
      fVar40 = (float)((ulong)uVar33 >> 0x20) * fVar27;
      fVar29 = *pfVar11 * fVar23;
      fVar31 = pfVar11[1] * fVar25;
      fVar32 = pfVar11[2] * fVar26;
      fVar34 = pfVar11[3] * fVar27;
      auVar37._0_4_ = fVar36 * fVar36;
      auVar37._4_4_ = fVar38 * fVar38;
      auVar37._8_4_ = fVar39 * fVar39;
      auVar37._12_4_ = fVar40 * fVar40;
      auVar107._0_4_ = fVar29 * fVar29;
      auVar107._4_4_ = fVar31 * fVar31;
      auVar107._8_4_ = fVar32 * fVar32;
      auVar107._12_4_ = fVar34 * fVar34;
      auVar108 = NEON_fmax(auVar37,auVar107,4);
      auVar24 = NEON_fmin(auVar37,auVar107,4);
      auVar46._0_4_ = auVar37._0_4_ + auVar107._0_4_;
      auVar46._4_4_ = auVar37._4_4_ + auVar107._4_4_;
      auVar46._8_4_ = auVar37._8_4_ + auVar107._8_4_;
      auVar46._12_4_ = auVar37._12_4_ + auVar107._12_4_;
      auVar37 = NEON_frsqrte(auVar46,4);
      fVar42 = auVar37._0_4_;
      auVar50._0_4_ = fVar42 * fVar42;
      fVar43 = auVar37._4_4_;
      auVar50._4_4_ = fVar43 * fVar43;
      fVar44 = auVar37._8_4_;
      auVar50._8_4_ = fVar44 * fVar44;
      fVar45 = auVar37._12_4_;
      auVar50._12_4_ = fVar45 * fVar45;
      auVar37 = NEON_frsqrts(auVar50,auVar46,4);
      fVar42 = fVar42 * auVar37._0_4_;
      fVar43 = fVar43 * auVar37._4_4_;
      fVar44 = fVar44 * auVar37._8_4_;
      fVar45 = fVar45 * auVar37._12_4_;
      auVar51._0_4_ = fVar42 * fVar42;
      auVar51._4_4_ = fVar43 * fVar43;
      auVar51._8_4_ = fVar44 * fVar44;
      auVar51._12_4_ = fVar45 * fVar45;
      auVar37 = NEON_frsqrts(auVar51,auVar46,4);
      iVar16 = -(uint)(param_1 - auVar108._0_4_ < auVar24._0_4_);
      iVar19 = -(uint)(param_1 - auVar108._4_4_ < auVar24._4_4_);
      iVar20 = -(uint)(param_1 - auVar108._8_4_ < auVar24._8_4_);
      iVar21 = -(uint)(param_1 - auVar108._12_4_ < auVar24._12_4_);
      fVar42 = auVar37._0_4_ * fVar42;
      fVar43 = auVar37._4_4_ * fVar43;
      fVar44 = auVar37._8_4_ * fVar44;
      fVar45 = auVar37._12_4_ * fVar45;
      iVar16 = CONCAT13((byte)((uint)iVar16 >> 0x18) | (byte)((uint)iVar100 >> 0x18),
                        CONCAT12((byte)((uint)iVar16 >> 0x10) | (byte)((uint)iVar100 >> 0x10),
                                 CONCAT11((byte)((uint)iVar16 >> 8) | (byte)((uint)iVar100 >> 8),
                                          (byte)iVar16 | (byte)iVar100)));
      auVar17._0_8_ =
           CONCAT17((byte)((uint)iVar19 >> 0x18) | (byte)((uint)iVar101 >> 0x18),
                    CONCAT16((byte)((uint)iVar19 >> 0x10) | (byte)((uint)iVar101 >> 0x10),
                             CONCAT15((byte)((uint)iVar19 >> 8) | (byte)((uint)iVar101 >> 8),
                                      CONCAT14((byte)iVar19 | (byte)iVar101,iVar16))));
      auVar17[8] = (byte)iVar20 | (byte)iVar102;
      auVar17[9] = (byte)((uint)iVar20 >> 8) | (byte)((uint)iVar102 >> 8);
      auVar17[10] = (byte)((uint)iVar20 >> 0x10) | (byte)((uint)iVar102 >> 0x10);
      auVar17[0xb] = (byte)((uint)iVar20 >> 0x18) | (byte)((uint)iVar102 >> 0x18);
      auVar24[0xc] = (byte)iVar21 | (byte)iVar103;
      auVar24._0_12_ = auVar17;
      auVar24[0xd] = (byte)((uint)iVar21 >> 8) | (byte)((uint)iVar103 >> 8);
      auVar24[0xe] = (byte)((uint)iVar21 >> 0x10) | (byte)((uint)iVar103 >> 0x10);
      auVar24[0xf] = (byte)((uint)iVar21 >> 0x18) | (byte)((uint)iVar103 >> 0x18);
      auVar52._0_4_ = ABS(fVar42);
      auVar52._4_4_ = ABS(fVar43);
      auVar52._8_4_ = ABS(fVar44);
      auVar52._12_4_ = ABS(fVar45);
      auVar108 = NEON_frecpe(auVar52,4);
      auVar37 = NEON_frecps(auVar52,auVar108,4);
      auVar60._0_4_ = auVar108._0_4_ * auVar37._0_4_;
      auVar60._4_4_ = auVar108._4_4_ * auVar37._4_4_;
      auVar60._8_4_ = auVar108._8_4_ * auVar37._8_4_;
      auVar60._12_4_ = auVar108._12_4_ * auVar37._12_4_;
      *(bool *)(*(long *)(param_5 + 8) + lVar15) = iVar16 == 0;
      auVar37 = NEON_frecps(auVar52,auVar60,4);
      fVar58 = auVar83._0_4_;
      auVar56._0_4_ = -(uint)(fVar58 < auVar52._0_4_);
      fVar63 = auVar83._4_4_;
      auVar56._4_4_ = -(uint)(fVar63 < auVar52._4_4_);
      fVar65 = auVar83._8_4_;
      auVar56._8_4_ = -(uint)(fVar65 < auVar52._8_4_);
      fVar67 = auVar83._12_4_;
      auVar56._12_4_ = -(uint)(fVar67 < auVar52._12_4_);
      auVar61._0_4_ = auVar37._0_4_ * auVar60._0_4_;
      auVar61._4_4_ = auVar37._4_4_ * auVar60._4_4_;
      auVar61._8_4_ = auVar37._8_4_ * auVar60._8_4_;
      auVar61._12_4_ = auVar37._12_4_ * auVar60._12_4_;
      auVar52 = auVar52 ^ (auVar52 ^ auVar61) & auVar56;
      fVar88 = auVar52._0_4_;
      fVar57 = fVar88 * fVar88;
      fVar93 = auVar52._4_4_;
      fVar62 = fVar93 * fVar93;
      fVar95 = auVar52._8_4_;
      fVar64 = fVar95 * fVar95;
      fVar97 = auVar52._12_4_;
      fVar66 = fVar97 * fVar97;
      fVar68 = fVar57 * fVar57;
      fVar70 = fVar62 * fVar62;
      fVar72 = fVar64 * fVar64;
      fVar74 = fVar66 * fVar66;
      auVar47._0_4_ = auVar46._0_4_ + fVar58;
      auVar47._4_4_ = auVar46._4_4_ + fVar63;
      auVar47._8_4_ = auVar46._8_4_ + fVar65;
      auVar47._12_4_ = auVar46._12_4_ + fVar67;
      auVar53._0_4_ =
           fVar88 + fVar57 * (fVar57 * 0.19992696 + -0.33333102 +
                              (fVar57 * 0.10634793 + 0.19992696) * fVar68 +
                             (fVar57 * 0.04250499 + 0.10634793 +
                             (fVar57 * 0.002823639 + 0.04250499) * fVar68) * fVar68 * fVar68) *
                    fVar88;
      auVar53._4_4_ =
           fVar93 + fVar62 * (fVar62 * 0.19992696 + -0.33333102 +
                              (fVar62 * 0.10634793 + 0.19992696) * fVar70 +
                             (fVar62 * 0.04250499 + 0.10634793 +
                             (fVar62 * 0.002823639 + 0.04250499) * fVar70) * fVar70 * fVar70) *
                    fVar93;
      auVar53._8_4_ =
           fVar95 + fVar64 * (fStack_b8 * fVar64 + -0.33333102 +
                              (fStack_98 * fVar64 + -0.14202736) * fVar72 +
                             (fStack_78 * fVar64 + -0.07489009 +
                             (fStack_58 * fVar64 + -0.015956903) * fVar72) * fVar72 * fVar72) *
                    fVar95;
      auVar53._12_4_ =
           fVar97 + fVar66 * (fStack_b4 * fVar66 + -0.33333102 +
                              (fStack_94 * fVar66 + -0.14202736) * fVar74 +
                             (fStack_74 * fVar66 + -0.07489009 +
                             (fStack_54 * fVar66 + -0.015956903) * fVar74) * fVar74 * fVar74) *
                    fVar97;
      auVar91._0_4_ = 1.5707964 - auVar53._0_4_;
      auVar91._4_4_ = 1.5707964 - auVar53._4_4_;
      auVar91._8_4_ = 1.5707964 - auVar53._8_4_;
      auVar91._12_4_ = 1.5707964 - auVar53._12_4_;
      auVar91 = auVar91 ^ (auVar91 ^ auVar53) & ~auVar56;
      auVar37 = NEON_frecpe(auVar47,4);
      auVar108 = NEON_frecps(auVar47,auVar37,4);
      auVar54._0_4_ = auVar37._0_4_ * auVar108._0_4_;
      auVar54._4_4_ = auVar37._4_4_ * auVar108._4_4_;
      auVar54._8_4_ = auVar37._8_4_ * auVar108._8_4_;
      auVar54._12_4_ = auVar37._12_4_ * auVar108._12_4_;
      auVar37 = NEON_frecps(auVar47,auVar54,4);
      uVar48 = CONCAT17((char)((uint)fVar43 >> 0x18),(uint7)(((uint)fVar42 >> 0x18 & 0x80) << 0x18))
               & 0x8000ffffffff00ff;
      fVar88 = (float)CONCAT13((byte)(uVar48 >> 0x18) ^ auVar91[3],auVar91._0_3_);
      auVar90._0_8_ =
           CONCAT17((byte)(uVar48 >> 0x38) ^ auVar91[7],
                    CONCAT16(auVar91[6],CONCAT15(auVar91[5],CONCAT14(auVar91[4],fVar88))));
      auVar90[8] = auVar91[8];
      auVar90[9] = auVar91[9];
      auVar90[10] = auVar91[10];
      auVar90[0xb] = (byte)((uint)fVar44 >> 0x18) & 0x80 ^ auVar91[0xb];
      auVar92[0xc] = auVar91[0xc];
      auVar92._0_12_ = auVar90;
      auVar92[0xd] = auVar91[0xd];
      auVar92[0xe] = auVar91[0xe];
      auVar92[0xf] = (byte)((uint)fVar45 >> 0x18) & 0x80 ^ auVar91[0xf];
      fVar88 = 1.5707964 - fVar88;
      fVar93 = 1.5707964 - (float)((ulong)auVar90._0_8_ >> 0x20);
      fVar95 = 1.5707964 - auVar90._8_4_;
      fVar97 = 1.5707964 - auVar92._12_4_;
      fVar57 = fVar88 * fVar88;
      fVar62 = fVar93 * fVar93;
      fVar64 = fVar95 * fVar95;
      fVar66 = fVar97 * fVar97;
      fVar88 = fVar42 * fVar88 * (fVar58 + fVar57 * (fVar41 + fVar57 * (fVar99 + fVar57 * (fVar104 +
                                                                                          fVar57 * (
                                                  fVar115 + fVar57 * (fVar120 + fVar125 * fVar57))))
                                                  ));
      fVar93 = fVar43 * fVar93 * (fVar63 + fVar62 * (fVar41 + fVar62 * (fVar99 + fVar62 * (fVar104 +
                                                                                          fVar62 * (
                                                  fVar115 + fVar62 * (fVar120 + fVar125 * fVar62))))
                                                  ));
      fVar95 = fVar44 * fVar95 * (fVar65 + fVar64 * (fVar41 + fVar64 * (fVar99 + fVar64 * (fVar104 +
                                                                                          fVar64 * (
                                                  fVar115 + fVar64 * (fVar120 + fVar125 * fVar64))))
                                                  ));
      fVar97 = fVar45 * fVar97 * (fVar67 + fVar66 * (fVar41 + fVar66 * (fVar99 + fVar66 * (fVar104 +
                                                                                          fVar66 * (
                                                  fVar115 + fVar66 * (fVar120 + fVar125 * fVar66))))
                                                  ));
      fVar76 = fVar36 * fVar88;
      fVar77 = fVar38 * fVar93;
      fVar78 = fVar39 * fVar95;
      fVar79 = fVar40 * fVar97;
      fVar84 = fVar29 * fVar88;
      fVar85 = fVar31 * fVar93;
      fVar86 = fVar32 * fVar95;
      fVar87 = fVar34 * fVar97;
      fVar68 = fVar42 * auVar37._0_4_ * auVar54._0_4_ *
                        (fVar58 + fVar57 * (fVar41 * fVar80 +
                                           fVar57 * (fVar99 * auVar49._0_4_ +
                                                    fVar57 * (fVar104 * auVar55._0_4_ +
                                                             fVar57 * (fVar115 * auVar59._0_4_ +
                                                                      fVar57 * (fVar125 * auVar18.
                                                  _8_4_ + fVar125 * auVar18._0_4_ * fVar57)))))) -
               fVar42 * fVar88;
      fVar70 = fVar43 * auVar37._4_4_ * auVar54._4_4_ *
                        (fVar63 + fVar62 * (fVar41 * fVar82 +
                                           fVar62 * (fVar99 * auVar49._4_4_ +
                                                    fVar62 * (fVar104 * auVar55._4_4_ +
                                                             fVar62 * (fVar115 * auVar59._4_4_ +
                                                                      fVar62 * (fVar125 * auVar18.
                                                  _12_4_ + fVar125 * auVar18._4_4_ * fVar62)))))) -
               fVar43 * fVar93;
      fVar72 = fVar44 * auVar37._8_4_ * auVar54._8_4_ *
                        (fVar65 + fVar64 * ((float)uStack_108 +
                                           fVar64 * (fVar99 * auVar49._8_4_ +
                                                    fVar64 * (fStack_128 +
                                                             fVar64 * (fVar115 * auVar59._8_4_ +
                                                                      fVar64 * ((float)uStack_148 +
                                                                               fStack_158 * fVar64))
                                                             )))) - fVar44 * fVar95;
      fVar74 = fVar45 * auVar37._12_4_ * auVar54._12_4_ *
                        (fVar67 + fVar66 * ((float)((ulong)uStack_108 >> 0x20) +
                                           fVar66 * (fVar99 * auVar49._12_4_ +
                                                    fVar66 * (fStack_124 +
                                                             fVar66 * (fVar115 * auVar59._12_4_ +
                                                                      fVar66 * ((float)((ulong)
                                                  uStack_148 >> 0x20) + fStack_154 * fVar66)))))) -
               fVar45 * fVar97;
      fVar105 = fVar76 + fVar76;
      fVar109 = fVar77 + fVar77;
      fVar111 = fVar78 + fVar78;
      fVar113 = fVar79 + fVar79;
      fVar57 = fVar42 * fVar36 * fVar68;
      fVar62 = fVar43 * fVar38 * fVar70;
      fVar64 = fVar44 * fVar39 * fVar72;
      fVar66 = fVar45 * fVar40 * fVar74;
      fVar42 = fVar42 * fVar29 * fVar68;
      fVar43 = fVar43 * fVar31 * fVar70;
      fVar44 = fVar44 * fVar32 * fVar72;
      fVar45 = fVar45 * fVar34 * fVar74;
      *(bool *)(*(long *)(param_5 + 8) + lVar15 + 1) = (int)((ulong)auVar17._0_8_ >> 0x20) == 0;
      fVar89 = fVar88 + fVar36 * fVar57;
      fVar94 = fVar93 + fVar38 * fVar62;
      fVar96 = fVar95 + fVar39 * fVar64;
      fVar98 = fVar97 + fVar40 * fVar66;
      fVar68 = fVar36 * fVar42;
      fVar70 = fVar38 * fVar43;
      fVar72 = fVar39 * fVar44;
      fVar74 = fVar40 * fVar45;
      fVar88 = fVar88 + fVar29 * fVar42;
      fVar93 = fVar93 + fVar31 * fVar43;
      fVar95 = fVar95 + fVar32 * fVar44;
      fVar97 = fVar97 + fVar34 * fVar45;
      auVar37 = NEON_fmov(0x40800000,4);
      fVar57 = fVar29 * fVar57;
      fVar62 = fVar31 * fVar62;
      fVar64 = fVar32 * fVar64;
      fVar66 = fVar34 * fVar66;
      fVar58 = fVar76 * auVar37._0_4_;
      fVar63 = fVar77 * auVar37._4_4_;
      fVar65 = fVar78 * auVar37._8_4_;
      fVar67 = fVar79 * auVar37._12_4_;
      fVar116 = fVar84 * auVar37._0_4_;
      fVar117 = fVar85 * auVar37._4_4_;
      fVar118 = fVar86 * auVar37._8_4_;
      fVar119 = fVar87 * auVar37._12_4_;
      fVar121 = fVar105 * fVar89 + (fVar84 + fVar84) * fVar57;
      fVar122 = fVar109 * fVar94 + (fVar85 + fVar85) * fVar62;
      fVar123 = fVar111 * fVar96 + (fVar86 + fVar86) * fVar64;
      fVar124 = fVar113 * fVar98 + (fVar87 + fVar87) * fVar66;
      fVar69 = (fVar84 + fVar84) * fVar88 + fVar105 * fVar68;
      fVar71 = (fVar85 + fVar85) * fVar93 + fVar109 * fVar70;
      fVar73 = (fVar86 + fVar86) * fVar95 + fVar111 * fVar72;
      fVar75 = (fVar87 + fVar87) * fVar97 + fVar113 * fVar74;
      fVar42 = fVar84 * fVar89 + fVar76 * fVar57;
      fVar43 = fVar85 * fVar94 + fVar77 * fVar62;
      fVar44 = fVar86 * fVar96 + fVar78 * fVar64;
      fVar45 = fVar87 * fVar98 + fVar79 * fVar66;
      fVar106 = fVar76 * fVar88 + fVar84 * fVar68;
      fVar110 = fVar77 * fVar93 + fVar85 * fVar70;
      fVar112 = fVar78 * fVar95 + fVar86 * fVar72;
      fVar114 = fVar79 * fVar97 + fVar87 * fVar74;
      *(bool *)(*(long *)(param_5 + 8) + lVar15 + 2) = auVar17._8_4_ == 0;
      *(bool *)(*(long *)(param_5 + 8) + lVar15 + 3) = auVar24._12_4_ == 0;
      pfVar11 = (float *)(lVar4 + lVar14);
      pfVar11[4] = fStack_e8 +
                   fVar22 * (fVar78 + fVar126 * (fVar78 * fVar78 * auVar81._8_4_ + fVar86 * fVar86)
                                      + fVar12 * fVar86 * fVar111);
      pfVar11[5] = fStack_e4 +
                   fVar22 * (fVar79 + fVar126 * (fVar79 * fVar79 * auVar81._12_4_ + fVar87 * fVar87)
                                      + fVar12 * fVar87 * fVar113);
      *pfVar11 = fVar28 + fVar22 * (fVar76 + fVar126 * (fVar76 * fVar76 * fVar80 + fVar84 * fVar84)
                                             + fVar12 * fVar84 * fVar105);
      pfVar11[1] = fVar28 + fVar22 * (fVar77 + fVar126 * (fVar77 * fVar77 * fVar82 + fVar85 * fVar85
                                                         ) + fVar12 * fVar85 * fVar109);
      pfVar11 = (float *)(lVar9 + lVar14);
      pfVar11[4] = fVar35 + fVar22 * (fVar86 + fVar12 * (fVar86 * fVar86 * auVar81._8_4_ +
                                                        fVar78 * fVar78) +
                                               fVar126 * fVar86 * fVar111);
      pfVar11[5] = fVar35 + fVar22 * (fVar87 + fVar12 * (fVar87 * fVar87 * auVar81._12_4_ +
                                                        fVar79 * fVar79) +
                                               fVar126 * fVar87 * fVar113);
      *pfVar11 = fVar35 + fVar22 * (fVar84 + fVar12 * (fVar84 * fVar84 * fVar80 + fVar76 * fVar76) +
                                             fVar126 * fVar84 * fVar105);
      pfVar11[1] = fVar35 + fVar22 * (fVar85 + fVar12 * (fVar85 * fVar85 * fVar82 + fVar77 * fVar77)
                                               + fVar126 * fVar85 * fVar109);
      fVar88 = fVar88 + fVar12 * (fVar69 + fVar116 * fVar88) + (fVar126 + fVar126) * fVar106;
      fVar93 = fVar93 + fVar12 * (fVar71 + fVar117 * fVar93) + (fVar126 + fVar126) * fVar110;
      fVar95 = fVar95 + fVar12 * (fVar73 + fVar118 * fVar95) + (fVar126 + fVar126) * fVar112;
      fVar97 = fVar97 + fVar12 * (fVar75 + fVar119 * fVar97) + (fVar126 + fVar126) * fVar114;
      fVar68 = fVar68 + fVar126 * (fVar69 + fVar58 * fVar68) + (fVar12 + fVar12) * fVar106;
      fVar70 = fVar70 + fVar126 * (fVar71 + fVar63 * fVar70) + (fVar12 + fVar12) * fVar110;
      fVar72 = fVar72 + fVar126 * (fVar73 + fVar65 * fVar72) + (fVar12 + fVar12) * fVar112;
      fVar74 = fVar74 + fVar126 * (fVar75 + fVar67 * fVar74) + (fVar12 + fVar12) * fVar114;
      fVar57 = fVar57 + fVar12 * (fVar121 + fVar116 * fVar57) + (fVar126 + fVar126) * fVar42;
      fVar62 = fVar62 + fVar12 * (fVar122 + fVar117 * fVar62) + (fVar126 + fVar126) * fVar43;
      fVar64 = fVar64 + fVar12 * (fVar123 + fVar118 * fVar64) + (fVar126 + fVar126) * fVar44;
      fVar66 = fVar66 + fVar12 * (fVar124 + fVar119 * fVar66) + (fVar126 + fVar126) * fVar45;
      fVar89 = fVar89 + fVar126 * (fVar121 + fVar58 * fVar89) + (fVar12 + fVar12) * fVar42;
      fVar94 = fVar94 + fVar126 * (fVar122 + fVar63 * fVar94) + (fVar12 + fVar12) * fVar43;
      fVar96 = fVar96 + fVar126 * (fVar123 + fVar65 * fVar96) + (fVar12 + fVar12) * fVar44;
      fVar98 = fVar98 + fVar126 * (fVar124 + fVar67 * fVar98) + (fVar12 + fVar12) * fVar45;
      fVar42 = fVar22 * ABS(fVar23);
      fVar43 = fVar22 * ABS(fVar25);
      fVar44 = fVar22 * ABS(fVar26);
      fVar45 = fVar22 * ABS(fVar27);
      ((undefined8 *)(lVar3 + lVar14))[1] = CONCAT44(fVar45 * fVar98,fVar44 * fVar96);
      *(undefined8 *)(lVar3 + lVar14) = CONCAT44(fVar43 * fVar94,fVar42 * fVar89);
      pfVar11 = (float *)(lVar2 + lVar14);
      pfVar11[4] = fVar44 * fVar72;
      pfVar11[5] = fVar45 * fVar74;
      *pfVar11 = fVar42 * fVar68;
      pfVar11[1] = fVar43 * fVar70;
      lVar15 = lVar15 + 4;
      pfVar11 = (float *)(lVar1 + lVar14);
      pfVar11[4] = fVar26 * fStack_168 * (fVar32 * fVar72 + fVar39 * fVar96);
      pfVar11[5] = fVar27 * fStack_164 * (fVar34 * fVar74 + fVar40 * fVar98);
      *pfVar11 = fVar23 * -fVar22 * (fVar29 * fVar68 + fVar36 * fVar89);
      pfVar11[1] = fVar25 * -fVar22 * (fVar31 * fVar70 + fVar38 * fVar94);
      pfVar11 = (float *)(lVar8 + lVar14);
      pfVar11[4] = fVar44 * fVar64;
      pfVar11[5] = fVar45 * fVar66;
      *pfVar11 = fVar42 * fVar57;
      pfVar11[1] = fVar43 * fVar62;
      pfVar11 = (float *)(lVar7 + lVar14);
      pfVar11[4] = fVar44 * fVar95;
      pfVar11[5] = fVar45 * fVar97;
      *pfVar11 = fVar42 * fVar88;
      pfVar11[1] = fVar43 * fVar93;
      pfVar11 = (float *)(lVar6 + lVar14);
      pfVar11[4] = fVar26 * fStack_168 * (fVar32 * fVar95 + fVar39 * fVar64);
      pfVar11[5] = fVar27 * fStack_164 * (fVar34 * fVar97 + fVar40 * fVar66);
      *pfVar11 = fVar23 * -fVar22 * (fVar29 * fVar88 + fVar36 * fVar57);
      pfVar11[1] = fVar25 * -fVar22 * (fVar31 * fVar93 + fVar38 * fVar62);
      lVar14 = lVar14 + 0x10;
    } while (lVar15 < *param_2);
  }
  return;
}


// ==== 016fed68  FUN_016fed68  size=24

void FUN_016fed68(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_00db715c(*(undefined4 *)(param_1 + 0xc),param_2,param_1 + 0x18,param_3,param_4,0);
  return;
}


// ==== 016fed80  FUN_016fed80  size=52

void FUN_016fed80(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_20;
  undefined8 local_18;
  
  local_18 = 0;
  local_20 = 0;
  FUN_016fedb4(*(undefined4 *)(param_1 + 0xc),param_2,param_1 + 0x18,param_3,&local_20,param_4);
  return;
}


// ==== 016fedb4  FUN_016fedb4  size=1076

void FUN_016fedb4(int *param_1,undefined8 *param_2,int *param_3,undefined8 param_4,int *param_5)

{
  float fVar1;
  float *pfVar2;
  undefined8 *puVar3;
  int iVar4;
  float *pfVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  float *pfVar9;
  undefined8 *puVar10;
  float *pfVar11;
  float *pfVar12;
  undefined1 (*pauVar13) [16];
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar27;
  float fVar28;
  undefined1 auVar26 [16];
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined1 auVar34 [16];
  float fVar35;
  float fVar36;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  undefined1 auVar37 [16];
  float fVar42;
  float fVar43;
  undefined1 auVar44 [16];
  float fVar45;
  float fVar46;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  undefined1 auVar47 [16];
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar56;
  float fVar57;
  undefined1 auVar55 [16];
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar65;
  float fVar66;
  undefined1 auVar64 [16];
  float fVar67;
  undefined1 auVar68 [16];
  float fVar69;
  float fVar72;
  undefined1 auVar70 [12];
  float fVar73;
  float fVar74;
  float fVar75;
  float fVar76;
  float fVar77;
  float fVar78;
  float fVar79;
  float fVar80;
  float fVar81;
  float fVar82;
  float fVar83;
  float fVar84;
  float fVar85;
  float fVar86;
  float fVar87;
  float fVar88;
  float fVar89;
  float fVar90;
  float fVar91;
  float fVar92;
  float fVar93;
  float fVar94;
  float fVar95;
  float fVar96;
  float fVar97;
  float fVar98;
  float fVar103;
  float fVar104;
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  float fVar105;
  ulong uVar106;
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  undefined1 auVar110 [16];
  undefined1 auVar111 [16];
  undefined1 auVar112 [16];
  float fStack_138;
  float fStack_134;
  float fStack_118;
  float fStack_114;
  undefined8 uStack_f8;
  undefined1 auVar71 [16];
  
  *param_3 = *param_1;
  *param_5 = *param_1;
  if (0 < *param_1) {
    uVar20 = param_2[1];
    fVar1 = *(float *)(param_2 + 5);
    fVar14 = (float)*param_2;
    fVar24 = (float)*(undefined8 *)((long)param_2 + 4);
    auVar64 = NEON_fmov(0x40400000,4);
    auVar107 = NEON_fmov(0x40a00000,4);
    fVar75 = (float)*(undefined8 *)((long)param_2 + 0xc);
    fVar76 = (float)param_2[2];
    auVar34 = NEON_fmov(0x40e00000,4);
    auVar37 = NEON_fmov(0x41100000,4);
    fVar81 = (float)*(undefined8 *)((long)param_2 + 0x14);
    fVar82 = (float)param_2[3];
    fVar63 = auVar64._0_4_;
    fVar65 = auVar64._4_4_;
    fVar66 = auVar64._8_4_;
    fVar67 = auVar64._12_4_;
    auVar44 = NEON_fmov(0x41300000,4);
    auVar64 = NEON_fmov(0x41500000,4);
    fVar87 = (float)*(undefined8 *)((long)param_2 + 0x1c);
    fVar96 = (float)param_2[4];
    fVar97 = (float)*(undefined8 *)((long)param_2 + 0x24);
    iVar4 = 0;
    auVar68 = NEON_fmov(0x3f800000,4);
    pfVar2 = *(float **)(param_1 + 4);
    puVar3 = *(undefined8 **)(param_1 + 2);
    pfVar5 = *(float **)(param_5 + 0xc);
    puVar6 = *(undefined8 **)(param_5 + 10);
    puVar7 = *(undefined8 **)(param_5 + 8);
    puVar8 = *(undefined8 **)(param_5 + 6);
    pfVar9 = *(float **)(param_5 + 4);
    puVar10 = *(undefined8 **)(param_5 + 2);
    pfVar11 = *(float **)(param_3 + 4);
    pfVar12 = *(float **)(param_3 + 2);
    pauVar13 = *(undefined1 (**) [16])(param_1 + 6);
    do {
      auVar26 = *pauVar13;
      auVar55 = NEON_frecpe(auVar26,4);
      auVar99 = NEON_frecps(auVar26,auVar55,4);
      auVar100._0_4_ = auVar55._0_4_ * auVar99._0_4_;
      auVar100._4_4_ = auVar55._4_4_ * auVar99._4_4_;
      auVar100._8_4_ = auVar55._8_4_ * auVar99._8_4_;
      auVar100._12_4_ = auVar55._12_4_ * auVar99._12_4_;
      auVar26 = NEON_frecps(auVar26,auVar100,4);
      fVar54 = auVar26._0_4_ * auVar100._0_4_;
      fVar56 = auVar26._4_4_ * auVar100._4_4_;
      fVar57 = auVar26._8_4_ * auVar100._8_4_;
      fVar58 = auVar26._12_4_ * auVar100._12_4_;
      fVar25 = *pfVar2 * fVar54;
      fVar27 = pfVar2[1] * fVar56;
      fVar28 = pfVar2[2] * fVar57;
      fVar29 = pfVar2[3] * fVar58;
      fVar15 = (float)*puVar3 * fVar54;
      fVar16 = (float)((ulong)*puVar3 >> 0x20) * fVar56;
      fVar17 = (float)puVar3[1] * fVar57;
      fVar18 = (float)((ulong)puVar3[1] >> 0x20) * fVar58;
      auVar101._0_4_ = fVar25 * fVar25 + fVar15 * fVar15;
      auVar101._4_4_ = fVar27 * fVar27 + fVar16 * fVar16;
      auVar101._8_4_ = fVar28 * fVar28 + fVar17 * fVar17;
      auVar101._12_4_ = fVar29 * fVar29 + fVar18 * fVar18;
      auVar26 = NEON_frsqrte(auVar101,4);
      fVar19 = auVar26._0_4_;
      auVar108._0_4_ = fVar19 * fVar19;
      fVar21 = auVar26._4_4_;
      auVar108._4_4_ = fVar21 * fVar21;
      fVar22 = auVar26._8_4_;
      auVar108._8_4_ = fVar22 * fVar22;
      fVar23 = auVar26._12_4_;
      auVar108._12_4_ = fVar23 * fVar23;
      auVar26 = NEON_frsqrts(auVar108,auVar101,4);
      fVar19 = fVar19 * auVar26._0_4_;
      fVar21 = fVar21 * auVar26._4_4_;
      fVar22 = fVar22 * auVar26._8_4_;
      fVar23 = fVar23 * auVar26._12_4_;
      auVar109._0_4_ = fVar19 * fVar19;
      auVar109._4_4_ = fVar21 * fVar21;
      auVar109._8_4_ = fVar22 * fVar22;
      auVar109._12_4_ = fVar23 * fVar23;
      auVar26 = NEON_frsqrts(auVar109,auVar101,4);
      fVar19 = auVar26._0_4_ * fVar19;
      fVar21 = auVar26._4_4_ * fVar21;
      fVar22 = auVar26._8_4_ * fVar22;
      fVar23 = auVar26._12_4_ * fVar23;
      auVar110._0_4_ = ABS(fVar19);
      auVar110._4_4_ = ABS(fVar21);
      auVar110._8_4_ = ABS(fVar22);
      auVar110._12_4_ = ABS(fVar23);
      auVar99 = NEON_frecpe(auVar110,4);
      auVar26 = NEON_frecps(auVar110,auVar99,4);
      auVar55._0_4_ = auVar99._0_4_ * auVar26._0_4_;
      auVar55._4_4_ = auVar99._4_4_ * auVar26._4_4_;
      auVar55._8_4_ = auVar99._8_4_ * auVar26._8_4_;
      auVar55._12_4_ = auVar99._12_4_ * auVar26._12_4_;
      auVar47 = NEON_frecps(auVar110,auVar55,4);
      fVar36 = auVar68._0_4_;
      auVar26._0_4_ = -(uint)(fVar36 < auVar110._0_4_);
      fVar39 = auVar68._4_4_;
      auVar26._4_4_ = -(uint)(fVar39 < auVar110._4_4_);
      fVar41 = auVar68._8_4_;
      auVar26._8_4_ = -(uint)(fVar41 < auVar110._8_4_);
      fVar43 = auVar68._12_4_;
      auVar26._12_4_ = -(uint)(fVar43 < auVar110._12_4_);
      auVar99._0_4_ = auVar47._0_4_ * auVar55._0_4_;
      auVar99._4_4_ = auVar47._4_4_ * auVar55._4_4_;
      auVar99._8_4_ = auVar47._8_4_ * auVar55._8_4_;
      auVar99._12_4_ = auVar47._12_4_ * auVar55._12_4_;
      auVar110 = auVar110 ^ (auVar110 ^ auVar99) & auVar26;
      fVar30 = auVar110._0_4_;
      fVar35 = fVar30 * fVar30;
      fVar31 = auVar110._4_4_;
      fVar38 = fVar31 * fVar31;
      fVar32 = auVar110._8_4_;
      fVar40 = fVar32 * fVar32;
      fVar33 = auVar110._12_4_;
      fVar42 = fVar33 * fVar33;
      fVar45 = fVar35 * fVar35;
      fVar48 = fVar38 * fVar38;
      fVar50 = fVar40 * fVar40;
      fVar52 = fVar42 * fVar42;
      auVar102._0_4_ = auVar101._0_4_ + fVar36;
      auVar102._4_4_ = auVar101._4_4_ + fVar39;
      auVar102._8_4_ = auVar101._8_4_ + fVar41;
      auVar102._12_4_ = auVar101._12_4_ + fVar43;
      auVar111._0_4_ =
           fVar30 + fVar35 * (fVar35 * 0.19992696 + -0.33333102 +
                              (fVar35 * 0.10634793 + -0.14202736) * fVar45 +
                             (fVar35 * 0.04250499 + -0.07489009 +
                             (fVar35 * 0.002823639 + -0.015956903) * fVar45) * fVar45 * fVar45) *
                    fVar30;
      auVar111._4_4_ =
           fVar31 + fVar38 * (fVar38 * 0.19992696 + -0.33333102 +
                              (fVar38 * 0.10634793 + -0.14202736) * fVar48 +
                             (fVar38 * 0.04250499 + -0.07489009 +
                             (fVar38 * 0.002823639 + -0.015956903) * fVar48) * fVar48 * fVar48) *
                    fVar31;
      auVar111._8_4_ =
           fVar32 + fVar40 * (fVar40 * 0.19992696 + -0.33333102 +
                              (fVar40 * 0.10634793 + -0.14202736) * fVar50 +
                             (fVar40 * 0.04250499 + -0.07489009 +
                             (fVar40 * 0.002823639 + -0.015956903) * fVar50) * fVar50 * fVar50) *
                    fVar32;
      auVar111._12_4_ =
           fVar33 + fVar42 * (fVar42 * 0.19992696 + -0.33333102 +
                              (fVar42 * 0.10634793 + -0.14202736) * fVar52 +
                             (fVar42 * 0.04250499 + -0.07489009 +
                             (fVar42 * 0.002823639 + -0.015956903) * fVar52) * fVar52 * fVar52) *
                    fVar33;
      auVar47._0_4_ = 1.5707964 - auVar111._0_4_;
      auVar47._4_4_ = 1.5707964 - auVar111._4_4_;
      auVar47._8_4_ = 1.5707964 - auVar111._8_4_;
      auVar47._12_4_ = 1.5707964 - auVar111._12_4_;
      auVar47 = auVar47 ^ (auVar47 ^ auVar111) & ~auVar26;
      auVar55 = NEON_frecpe(auVar102,4);
      auVar26 = NEON_frecps(auVar102,auVar55,4);
      auVar112._0_4_ = auVar55._0_4_ * auVar26._0_4_;
      auVar112._4_4_ = auVar55._4_4_ * auVar26._4_4_;
      auVar112._8_4_ = auVar55._8_4_ * auVar26._8_4_;
      auVar112._12_4_ = auVar55._12_4_ * auVar26._12_4_;
      auVar26 = NEON_frecps(auVar102,auVar112,4);
      uVar106 = CONCAT17((char)((uint)fVar21 >> 0x18),(uint7)(((uint)fVar19 >> 0x18 & 0x80) << 0x18)
                        ) & 0x8000ffffffff00ff;
      fVar35 = (float)CONCAT13((byte)(uVar106 >> 0x18) ^ auVar47[3],auVar47._0_3_);
      auVar70._0_8_ =
           CONCAT17((byte)(uVar106 >> 0x38) ^ auVar47[7],
                    CONCAT16(auVar47[6],CONCAT15(auVar47[5],CONCAT14(auVar47[4],fVar35))));
      auVar70[8] = auVar47[8];
      auVar70[9] = auVar47[9];
      auVar70[10] = auVar47[10];
      auVar70[0xb] = (byte)((uint)fVar22 >> 0x18) & 0x80 ^ auVar47[0xb];
      auVar71[0xc] = auVar47[0xc];
      auVar71._0_12_ = auVar70;
      auVar71[0xd] = auVar47[0xd];
      auVar71[0xe] = auVar47[0xe];
      auVar71[0xf] = (byte)((uint)fVar23 >> 0x18) & 0x80 ^ auVar47[0xf];
      fVar35 = 1.5707964 - fVar35;
      fVar38 = 1.5707964 - (float)((ulong)auVar70._0_8_ >> 0x20);
      fVar40 = 1.5707964 - auVar70._8_4_;
      fVar42 = 1.5707964 - auVar71._12_4_;
      fVar45 = fVar35 * fVar35;
      fVar48 = fVar38 * fVar38;
      fVar50 = fVar40 * fVar40;
      fVar52 = fVar42 * fVar42;
      fVar30 = fVar19 * fVar35 * (fVar36 + fVar45 * (fVar75 + fVar45 * (fVar76 + fVar45 * (fVar81 + 
                                                  fVar45 * (fVar82 + fVar45 * (fVar87 + fVar96 * 
                                                  fVar45))))));
      fVar31 = fVar21 * fVar38 * (fVar39 + fVar48 * (fVar75 + fVar48 * (fVar76 + fVar48 * (fVar81 + 
                                                  fVar48 * (fVar82 + fVar48 * (fVar87 + fVar96 * 
                                                  fVar48))))));
      fVar32 = fVar22 * fVar40 * (fVar41 + fVar50 * (fVar75 + fVar50 * (fVar76 + fVar50 * (fVar81 + 
                                                  fVar50 * (fVar82 + fVar50 * (fVar87 + fVar96 * 
                                                  fVar50))))));
      fVar33 = fVar23 * fVar42 * (fVar43 + fVar52 * (fVar75 + fVar52 * (fVar76 + fVar52 * (fVar81 + 
                                                  fVar52 * (fVar82 + fVar52 * (fVar87 + fVar96 * 
                                                  fVar52))))));
      fVar59 = fVar15 * fVar30;
      fVar60 = fVar16 * fVar31;
      fVar61 = fVar17 * fVar32;
      fVar62 = fVar18 * fVar33;
      fVar69 = fVar25 * fVar30;
      fVar72 = fVar27 * fVar31;
      fVar73 = fVar28 * fVar32;
      fVar74 = fVar29 * fVar33;
      fVar45 = fVar19 * auVar26._0_4_ * auVar112._0_4_ *
                        (fVar36 + fVar45 * (fVar75 * fVar63 +
                                           fVar45 * (fVar81 * auVar34._8_4_ +
                                                    fVar45 * (fVar81 * auVar34._0_4_ +
                                                             fVar45 * (fVar87 * auVar44._8_4_ +
                                                                      fVar45 * (fVar87 * auVar44.
                                                  _0_4_ + fVar96 * auVar64._0_4_ * fVar45)))))) -
               fVar19 * fVar30;
      fVar48 = fVar21 * auVar26._4_4_ * auVar112._4_4_ *
                        (fVar39 + fVar48 * (fVar75 * fVar65 +
                                           fVar48 * (fVar81 * auVar34._12_4_ +
                                                    fVar48 * (fVar81 * auVar34._4_4_ +
                                                             fVar48 * (fVar87 * auVar44._12_4_ +
                                                                      fVar48 * (fVar87 * auVar44.
                                                  _4_4_ + fVar96 * auVar64._4_4_ * fVar48)))))) -
               fVar21 * fVar31;
      fVar50 = fVar22 * auVar26._8_4_ * auVar112._8_4_ *
                        (fVar41 + fVar50 * ((float)uStack_f8 +
                                           fVar50 * (fVar76 * auVar107._8_4_ +
                                                    fVar50 * (fStack_118 +
                                                             fVar50 * (fVar82 * auVar37._8_4_ +
                                                                      fVar50 * (fStack_138 +
                                                                               fVar96 * auVar64.
                                                  _8_4_ * fVar50)))))) - fVar22 * fVar32;
      fVar52 = fVar23 * auVar26._12_4_ * auVar112._12_4_ *
                        (fVar43 + fVar52 * ((float)((ulong)uStack_f8 >> 0x20) +
                                           fVar52 * (fVar76 * auVar107._12_4_ +
                                                    fVar52 * (fStack_114 +
                                                             fVar52 * (fVar82 * auVar37._12_4_ +
                                                                      fVar52 * (fStack_134 +
                                                                               fVar96 * auVar64.
                                                  _12_4_ * fVar52)))))) - fVar23 * fVar33;
      fVar88 = fVar59 + fVar59;
      fVar90 = fVar60 + fVar60;
      fVar92 = fVar61 + fVar61;
      fVar94 = fVar62 + fVar62;
      fVar35 = fVar19 * fVar15 * fVar45;
      fVar38 = fVar21 * fVar16 * fVar48;
      fVar40 = fVar22 * fVar17 * fVar50;
      fVar42 = fVar23 * fVar18 * fVar52;
      fVar19 = fVar19 * fVar25 * fVar45;
      fVar21 = fVar21 * fVar27 * fVar48;
      fVar22 = fVar22 * fVar28 * fVar50;
      fVar23 = fVar23 * fVar29 * fVar52;
      fVar77 = fVar30 + fVar15 * fVar35;
      fVar78 = fVar31 + fVar16 * fVar38;
      fVar79 = fVar32 + fVar17 * fVar40;
      fVar80 = fVar33 + fVar18 * fVar42;
      fVar45 = fVar15 * fVar19;
      fVar48 = fVar16 * fVar21;
      fVar50 = fVar17 * fVar22;
      fVar52 = fVar18 * fVar23;
      fVar30 = fVar30 + fVar25 * fVar19;
      fVar31 = fVar31 + fVar27 * fVar21;
      fVar32 = fVar32 + fVar28 * fVar22;
      fVar33 = fVar33 + fVar29 * fVar23;
      auVar26 = NEON_fmov(0x40800000,4);
      fVar35 = fVar25 * fVar35;
      fVar38 = fVar27 * fVar38;
      fVar40 = fVar28 * fVar40;
      fVar42 = fVar29 * fVar42;
      fVar36 = fVar59 * auVar26._0_4_;
      fVar39 = fVar60 * auVar26._4_4_;
      fVar41 = fVar61 * auVar26._8_4_;
      fVar43 = fVar62 * auVar26._12_4_;
      fVar83 = fVar69 * auVar26._0_4_;
      fVar84 = fVar72 * auVar26._4_4_;
      fVar85 = fVar73 * auVar26._8_4_;
      fVar86 = fVar74 * auVar26._12_4_;
      fVar98 = fVar88 * fVar77 + (fVar69 + fVar69) * fVar35;
      fVar103 = fVar90 * fVar78 + (fVar72 + fVar72) * fVar38;
      fVar104 = fVar92 * fVar79 + (fVar73 + fVar73) * fVar40;
      fVar105 = fVar94 * fVar80 + (fVar74 + fVar74) * fVar42;
      fVar46 = (fVar69 + fVar69) * fVar30 + fVar88 * fVar45;
      fVar49 = (fVar72 + fVar72) * fVar31 + fVar90 * fVar48;
      fVar51 = (fVar73 + fVar73) * fVar32 + fVar92 * fVar50;
      fVar53 = (fVar74 + fVar74) * fVar33 + fVar94 * fVar52;
      fVar19 = fVar69 * fVar77 + fVar59 * fVar35;
      fVar21 = fVar72 * fVar78 + fVar60 * fVar38;
      fVar22 = fVar73 * fVar79 + fVar61 * fVar40;
      fVar23 = fVar74 * fVar80 + fVar62 * fVar42;
      fVar89 = fVar59 * fVar30 + fVar69 * fVar45;
      fVar91 = fVar60 * fVar31 + fVar72 * fVar48;
      fVar93 = fVar61 * fVar32 + fVar73 * fVar50;
      fVar95 = fVar62 * fVar33 + fVar74 * fVar52;
      pfVar12[4] = fVar24 + fVar14 * (fVar61 + fVar97 * (fVar61 * fVar61 * fVar66 + fVar73 * fVar73)
                                               + fVar1 * fVar73 * fVar92);
      pfVar12[5] = fVar24 + fVar14 * (fVar62 + fVar97 * (fVar62 * fVar62 * fVar67 + fVar74 * fVar74)
                                               + fVar1 * fVar74 * fVar94);
      *pfVar12 = fVar24 + fVar14 * (fVar59 + fVar97 * (fVar59 * fVar59 * fVar63 + fVar69 * fVar69) +
                                             fVar1 * fVar69 * fVar88);
      pfVar12[1] = fVar24 + fVar14 * (fVar60 + fVar97 * (fVar60 * fVar60 * fVar65 + fVar72 * fVar72)
                                               + fVar1 * fVar72 * fVar90);
      fVar45 = fVar45 + fVar97 * (fVar46 + fVar36 * fVar45) + (fVar1 + fVar1) * fVar89;
      fVar48 = fVar48 + fVar97 * (fVar49 + fVar39 * fVar48) + (fVar1 + fVar1) * fVar91;
      fVar50 = fVar50 + fVar97 * (fVar51 + fVar41 * fVar50) + (fVar1 + fVar1) * fVar93;
      fVar52 = fVar52 + fVar97 * (fVar53 + fVar43 * fVar52) + (fVar1 + fVar1) * fVar95;
      pfVar11[4] = (float)uVar20 +
                   fVar14 * (fVar73 + fVar1 * (fVar73 * fVar73 * fVar66 + fVar61 * fVar61) +
                                      fVar97 * fVar73 * fVar92);
      pfVar11[5] = (float)uVar20 +
                   fVar14 * (fVar74 + fVar1 * (fVar74 * fVar74 * fVar67 + fVar62 * fVar62) +
                                      fVar97 * fVar74 * fVar94);
      *pfVar11 = fVar75 * fVar66 +
                 fVar14 * (fVar69 + fVar1 * (fVar69 * fVar69 * fVar63 + fVar59 * fVar59) +
                                    fVar97 * fVar69 * fVar88);
      pfVar11[1] = fVar75 * fVar67 +
                   fVar14 * (fVar72 + fVar1 * (fVar72 * fVar72 * fVar65 + fVar60 * fVar60) +
                                      fVar97 * fVar72 * fVar90);
      fVar30 = fVar30 + fVar1 * (fVar46 + fVar83 * fVar30) + (fVar97 + fVar97) * fVar89;
      fVar31 = fVar31 + fVar1 * (fVar49 + fVar84 * fVar31) + (fVar97 + fVar97) * fVar91;
      fVar32 = fVar32 + fVar1 * (fVar51 + fVar85 * fVar32) + (fVar97 + fVar97) * fVar93;
      fVar33 = fVar33 + fVar1 * (fVar53 + fVar86 * fVar33) + (fVar97 + fVar97) * fVar95;
      fVar35 = fVar35 + fVar1 * (fVar98 + fVar83 * fVar35) + (fVar97 + fVar97) * fVar19;
      fVar38 = fVar38 + fVar1 * (fVar103 + fVar84 * fVar38) + (fVar97 + fVar97) * fVar21;
      fVar40 = fVar40 + fVar1 * (fVar104 + fVar85 * fVar40) + (fVar97 + fVar97) * fVar22;
      fVar42 = fVar42 + fVar1 * (fVar105 + fVar86 * fVar42) + (fVar97 + fVar97) * fVar23;
      fVar77 = fVar77 + fVar97 * (fVar98 + fVar36 * fVar77) + (fVar1 + fVar1) * fVar19;
      fVar78 = fVar78 + fVar97 * (fVar103 + fVar39 * fVar78) + (fVar1 + fVar1) * fVar21;
      fVar79 = fVar79 + fVar97 * (fVar104 + fVar41 * fVar79) + (fVar1 + fVar1) * fVar22;
      fVar80 = fVar80 + fVar97 * (fVar105 + fVar43 * fVar80) + (fVar1 + fVar1) * fVar23;
      fVar19 = fVar14 * ABS(fVar54);
      fVar21 = fVar14 * ABS(fVar56);
      fVar22 = fVar14 * ABS(fVar57);
      fVar23 = fVar14 * ABS(fVar58);
      puVar10[1] = CONCAT44(fVar23 * fVar80,fVar22 * fVar79);
      *puVar10 = CONCAT44(fVar21 * fVar78,fVar19 * fVar77);
      puVar8[1] = CONCAT44(fVar23 * fVar52,fVar22 * fVar50);
      *puVar8 = CONCAT44(fVar21 * fVar48,fVar19 * fVar45);
      iVar4 = iVar4 + 4;
      puVar6[1] = CONCAT44(fVar58 * -fVar14 * (fVar29 * fVar52 + fVar18 * fVar80),
                           fVar57 * -fVar14 * (fVar28 * fVar50 + fVar17 * fVar79));
      *puVar6 = CONCAT44(fVar56 * -fVar14 * (fVar27 * fVar48 + fVar16 * fVar78),
                         fVar54 * -fVar14 * (fVar25 * fVar45 + fVar15 * fVar77));
      pfVar9[4] = fVar22 * fVar40;
      pfVar9[5] = fVar23 * fVar42;
      *pfVar9 = fVar19 * fVar35;
      pfVar9[1] = fVar21 * fVar38;
      puVar7[1] = CONCAT44(fVar23 * fVar33,fVar22 * fVar32);
      *puVar7 = CONCAT44(fVar21 * fVar31,fVar19 * fVar30);
      pfVar5[4] = fVar57 * -fVar14 * (fVar28 * fVar32 + fVar17 * fVar40);
      pfVar5[5] = fVar58 * -fVar14 * (fVar29 * fVar33 + fVar18 * fVar42);
      *pfVar5 = fVar54 * -fVar14 * (fVar25 * fVar30 + fVar15 * fVar35);
      pfVar5[1] = fVar56 * -fVar14 * (fVar27 * fVar31 + fVar16 * fVar38);
      pfVar2 = pfVar2 + 4;
      puVar3 = puVar3 + 2;
      pfVar5 = pfVar5 + 4;
      puVar6 = puVar6 + 2;
      puVar7 = puVar7 + 2;
      puVar8 = puVar8 + 2;
      pfVar9 = pfVar9 + 4;
      puVar10 = puVar10 + 2;
      pfVar11 = pfVar11 + 4;
      pfVar12 = pfVar12 + 4;
      pauVar13 = pauVar13 + 1;
    } while (iVar4 < *param_1);
  }
  return;
}


