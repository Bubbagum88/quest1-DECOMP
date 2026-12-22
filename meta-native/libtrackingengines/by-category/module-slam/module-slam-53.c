// module-slam part 53 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   009a10b8  FUN_009a10b8  [none]
//   009a1864  FUN_009a1864  [none]
//   009a1c44  FUN_009a1c44  [none]
//   009a238c  FUN_009a238c  [none]
//   009a2528  FUN_009a2528  [none]
//   009a28b8  FUN_009a28b8  [none]
//   009a2e68  FUN_009a2e68  [none]
//   009a2fc4  FUN_009a2fc4  [none]
//   009a32f0  FUN_009a32f0  [none]
//   009a3b1c  FUN_009a3b1c  [none]
//   009a42e0  FUN_009a42e0  [none]
//   009a46a4  FUN_009a46a4  [none]

// ==== 009a10b8  FUN_009a10b8  size=1964

void FUN_009a10b8(long *param_1,ulong *param_2,float *param_3,float *param_4)

{
  undefined8 *puVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  float *pfVar12;
  bool bVar13;
  float *pfVar14;
  float *pfVar15;
  undefined8 *puVar16;
  long lVar17;
  float *pfVar18;
  long lVar19;
  float *pfVar20;
  ulong uVar21;
  float *pfVar22;
  ulong uVar23;
  long lVar24;
  undefined8 *puVar25;
  ulong uVar26;
  ulong uVar27;
  ulong *puVar28;
  ulong uVar29;
  ulong uVar30;
  ulong uVar31;
  float *pfVar32;
  long lVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar39;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float local_b0 [2];
  ulong auStack_a8 [2];
  float *local_98 [2];
  ulong local_88;
  undefined1 *local_78;
  float *pfStack_70;
  ulong local_60;
  undefined8 uStack_58;
  
  lVar33 = param_1[1];
  fVar34 = *param_3;
  uVar2 = lVar33 - 1;
  if (uVar2 == 0) {
    lVar33 = param_1[2];
    if (lVar33 < 1) {
      return;
    }
    lVar19 = *param_1;
    lVar17 = 0;
    lVar24 = 1;
    do {
      if (0 < lVar24) {
        lVar33 = 0;
        do {
          lVar24 = lVar33 * 4;
          lVar33 = lVar33 + 1;
          *(float *)(lVar19 + lVar24) = (1.0 - fVar34) * *(float *)(lVar19 + lVar24);
          lVar24 = param_1[1];
        } while (lVar33 < lVar24);
        lVar33 = param_1[2];
      }
      lVar17 = lVar17 + 1;
      lVar19 = lVar19 + 0xc;
    } while (lVar17 < lVar33);
    return;
  }
  if (fVar34 == 0.0) {
    return;
  }
  uVar31 = param_1[2];
  lVar17 = *param_1;
  pfVar32 = (float *)(lVar17 + 4);
  if ((long)uVar31 < 1) {
LAB_009a15f0:
    pfVar18 = (float *)*param_1;
  }
  else {
    uVar21 = lVar33 + 2;
    uVar29 = lVar33 + 6;
    if (-1 < (long)uVar2) {
      uVar21 = uVar2;
      uVar29 = uVar2;
    }
    if (uVar2 == 0) {
      memset(param_4,0,uVar31 << 2);
      pfVar18 = (float *)*param_1;
LAB_009a154c:
      if ((uVar31 < 9) || ((param_4 < pfVar18 + uVar31 * 3 + -2 && (pfVar18 < param_4 + uVar31)))) {
        lVar17 = 0;
      }
      else {
        uVar21 = 8;
        if ((uVar31 & 7) != 0) {
          uVar21 = uVar31 & 7;
        }
        lVar17 = uVar31 - uVar21;
        pfVar20 = param_4 + 4;
        lVar19 = lVar17;
        pfVar22 = pfVar18;
        do {
          fVar34 = *pfVar22;
          fVar35 = pfVar22[3];
          lVar19 = lVar19 + -8;
          fVar43 = pfVar22[0xc];
          fVar44 = pfVar22[0xf];
          fVar45 = pfVar22[0x12];
          fVar46 = pfVar22[0x15];
          *(ulong *)(pfVar20 + -2) =
               CONCAT44(pfVar22[9] + (float)((ulong)*(undefined8 *)(pfVar20 + -2) >> 0x20),
                        pfVar22[6] + (float)*(undefined8 *)(pfVar20 + -2));
          *(ulong *)(pfVar20 + -4) =
               CONCAT44(fVar35 + (float)((ulong)*(undefined8 *)(pfVar20 + -4) >> 0x20),
                        fVar34 + (float)*(undefined8 *)(pfVar20 + -4));
          *(ulong *)(pfVar20 + 2) =
               CONCAT44(fVar46 + (float)((ulong)*(undefined8 *)(pfVar20 + 2) >> 0x20),
                        fVar45 + (float)*(undefined8 *)(pfVar20 + 2));
          *(ulong *)pfVar20 =
               CONCAT44(fVar44 + (float)((ulong)*(undefined8 *)pfVar20 >> 0x20),
                        fVar43 + (float)*(undefined8 *)pfVar20);
          pfVar20 = pfVar20 + 8;
          pfVar22 = pfVar22 + 0x18;
        } while (lVar19 != 0);
      }
      lVar19 = uVar31 - lVar17;
      pfVar18 = pfVar18 + lVar17 * 3;
      pfVar20 = param_4 + lVar17;
      do {
        lVar19 = lVar19 + -1;
        *pfVar20 = *pfVar18 + *pfVar20;
        pfVar18 = pfVar18 + 3;
        pfVar20 = pfVar20 + 1;
      } while (lVar19 != 0);
      goto LAB_009a15f0;
    }
    lVar19 = param_1[6];
    pfVar18 = (float *)*param_2;
    if (lVar33 + 2U < 7) {
      if (lVar33 < 3) {
        uVar21 = 0;
        if ((7 < uVar31) && (lVar19 == 1)) {
          uVar21 = 0;
          if (((float *)((long)pfVar18 + 1U) <= param_4 || param_4 + uVar31 <= pfVar18) &&
             ((float *)(uVar31 * 4 + lVar17 + 4) <= param_4 || param_4 + uVar31 <= pfVar32)) {
            fVar34 = *pfVar18;
            uVar21 = uVar31 & 0xfffffffffffffff8;
            puVar25 = (undefined8 *)(lVar17 + 0x14);
            pfVar20 = param_4 + 4;
            uVar29 = uVar21;
            do {
              pfVar22 = (float *)(puVar25 + -2);
              pfVar14 = (float *)((long)puVar25 + -0xc);
              pfVar15 = (float *)(puVar25 + -1);
              pfVar12 = (float *)((long)puVar25 + -4);
              uVar41 = puVar25[1];
              uVar40 = *puVar25;
              puVar25 = puVar25 + 4;
              uVar29 = uVar29 - 8;
              auVar38._0_8_ = CONCAT44(fVar34 * *pfVar14,fVar34 * *pfVar22);
              auVar38._8_4_ = fVar34 * *pfVar15;
              auVar38._12_4_ = fVar34 * *pfVar12;
              *(long *)(pfVar20 + -2) = auVar38._8_8_;
              *(undefined8 *)(pfVar20 + -4) = auVar38._0_8_;
              *(ulong *)(pfVar20 + 2) =
                   CONCAT44(fVar34 * (float)((ulong)uVar41 >> 0x20),fVar34 * (float)uVar41);
              *(ulong *)pfVar20 =
                   CONCAT44(fVar34 * (float)((ulong)uVar40 >> 0x20),fVar34 * (float)uVar40);
              pfVar20 = pfVar20 + 8;
            } while (uVar29 != 0);
            if (uVar31 == uVar21) goto LAB_009a1540;
          }
        }
        lVar24 = uVar31 - uVar21;
        pfVar20 = (float *)(lVar17 + uVar21 * lVar19 * 4 + 4);
        pfVar22 = param_4 + uVar21;
        do {
          fVar34 = *pfVar20;
          lVar24 = lVar24 + -1;
          pfVar20 = pfVar20 + lVar19;
          *pfVar22 = *pfVar18 * fVar34;
          pfVar22 = pfVar22 + 1;
        } while (lVar24 != 0);
      }
      else {
        uVar21 = 0;
        pfVar20 = (float *)(lVar17 + 8);
        do {
          fVar34 = *pfVar18 * pfVar32[uVar21 * lVar19];
          pfVar14 = pfVar20;
          lVar17 = lVar33 + -2;
          pfVar22 = pfVar18;
          do {
            pfVar22 = pfVar22 + 1;
            lVar17 = lVar17 + -1;
            fVar34 = *pfVar22 + *pfVar14 * fVar34;
            pfVar14 = pfVar14 + 1;
          } while (lVar17 != 0);
          param_4[uVar21] = fVar34;
          uVar21 = uVar21 + 1;
          pfVar20 = pfVar20 + lVar19;
        } while (uVar21 != uVar31);
      }
    }
    else {
      uVar21 = uVar21 & 0xfffffffffffffffc;
      if (lVar33 < 9) {
        pfVar20 = pfVar32;
        pfVar22 = param_4;
        uVar29 = uVar31;
        if ((long)uVar21 < (long)uVar2) {
          uVar29 = 0;
          pfVar20 = (float *)(uVar21 * 4 + lVar17 + 4);
          do {
            pfVar22 = pfVar32 + uVar29 * lVar19;
            fVar34 = (float)*(undefined8 *)pfVar18 * *pfVar22;
            fVar35 = (float)((ulong)*(undefined8 *)pfVar18 >> 0x20) * pfVar22[1];
            fVar43 = (float)*(undefined8 *)(pfVar18 + 2) * pfVar22[2];
            fVar44 = (float)((ulong)*(undefined8 *)(pfVar18 + 2) >> 0x20) * pfVar22[3];
            auVar9._4_4_ = fVar35;
            auVar9._0_4_ = fVar34;
            auVar9._8_4_ = fVar43;
            auVar9._12_4_ = fVar44;
            auVar10._4_4_ = fVar35;
            auVar10._0_4_ = fVar34;
            auVar10._8_4_ = fVar43;
            auVar10._12_4_ = fVar44;
            auVar37 = NEON_ext(auVar9,auVar10,8,1);
            fVar34 = fVar34 + fVar35 + auVar37._0_4_ + auVar37._4_4_;
            pfVar22 = pfVar18 + uVar21;
            pfVar14 = pfVar20;
            lVar17 = ~uVar21 + lVar33;
            do {
              lVar17 = lVar17 + -1;
              fVar34 = *pfVar22 + *pfVar14 * fVar34;
              pfVar22 = pfVar22 + 1;
              pfVar14 = pfVar14 + 1;
            } while (lVar17 != 0);
            param_4[uVar29] = fVar34;
            uVar29 = uVar29 + 1;
            pfVar20 = pfVar20 + lVar19;
          } while (uVar29 != uVar31);
        }
        else {
          do {
            uVar29 = uVar29 - 1;
            fVar34 = (float)*(undefined8 *)pfVar18 * *pfVar20;
            fVar35 = (float)((ulong)*(undefined8 *)pfVar18 >> 0x20) * pfVar20[1];
            fVar43 = (float)*(undefined8 *)(pfVar18 + 2) * pfVar20[2];
            fVar44 = (float)((ulong)*(undefined8 *)(pfVar18 + 2) >> 0x20) * pfVar20[3];
            auVar37._4_4_ = fVar35;
            auVar37._0_4_ = fVar34;
            auVar37._8_4_ = fVar43;
            auVar37._12_4_ = fVar44;
            auVar11._4_4_ = fVar35;
            auVar11._0_4_ = fVar34;
            auVar11._8_4_ = fVar43;
            auVar11._12_4_ = fVar44;
            auVar37 = NEON_ext(auVar37,auVar11,8,1);
            *pfVar22 = fVar34 + fVar35 + auVar37._0_4_ + auVar37._4_4_;
            pfVar20 = pfVar20 + lVar19;
            pfVar22 = pfVar22 + 1;
          } while (uVar29 != 0);
        }
      }
      else {
        uVar23 = uVar29 & 0xfffffffffffffff8;
        pfVar20 = pfVar18 + (uVar29 & 0x3ffffffffffffff8);
        uVar29 = 0;
        if (lVar33 < 0x11) {
          pfVar22 = (float *)(uVar21 * 4 + lVar17 + 4);
          do {
            pfVar14 = pfVar32 + uVar29 * lVar19;
            fVar34 = *pfVar18 * (float)*(undefined8 *)pfVar14 +
                     (float)*(undefined8 *)(pfVar18 + 4) * (float)*(undefined8 *)(pfVar14 + 4);
            fVar35 = pfVar18[1] * (float)((ulong)*(undefined8 *)pfVar14 >> 0x20) +
                     (float)((ulong)*(undefined8 *)(pfVar18 + 4) >> 0x20) *
                     (float)((ulong)*(undefined8 *)(pfVar14 + 4) >> 0x20);
            fVar43 = pfVar18[2] * (float)*(undefined8 *)(pfVar14 + 2) +
                     (float)*(undefined8 *)(pfVar18 + 6) * (float)*(undefined8 *)(pfVar14 + 6);
            fVar44 = pfVar18[3] * (float)((ulong)*(undefined8 *)(pfVar14 + 2) >> 0x20) +
                     (float)((ulong)*(undefined8 *)(pfVar18 + 6) >> 0x20) *
                     (float)((ulong)*(undefined8 *)(pfVar14 + 6) >> 0x20);
            if ((long)uVar23 < (long)uVar21) {
              uVar41 = *(undefined8 *)(pfVar14 + uVar23 + 2);
              uVar40 = *(undefined8 *)(pfVar14 + uVar23);
              fVar34 = fVar34 + *pfVar20 * (float)uVar40;
              fVar35 = fVar35 + pfVar20[1] * (float)((ulong)uVar40 >> 0x20);
              fVar43 = fVar43 + pfVar20[2] * (float)uVar41;
              fVar44 = fVar44 + pfVar20[3] * (float)((ulong)uVar41 >> 0x20);
            }
            auVar7._4_4_ = fVar35;
            auVar7._0_4_ = fVar34;
            auVar7._8_4_ = fVar43;
            auVar7._12_4_ = fVar44;
            auVar8._4_4_ = fVar35;
            auVar8._0_4_ = fVar34;
            auVar8._8_4_ = fVar43;
            auVar8._12_4_ = fVar44;
            auVar37 = NEON_ext(auVar7,auVar8,8,1);
            fVar34 = fVar34 + fVar35 + auVar37._0_4_ + auVar37._4_4_;
            pfVar14 = pfVar18 + uVar21;
            pfVar15 = pfVar22;
            lVar17 = ~uVar21 + lVar33;
            if ((long)uVar21 < (long)uVar2) {
              do {
                lVar17 = lVar17 + -1;
                fVar34 = *pfVar14 + *pfVar15 * fVar34;
                pfVar14 = pfVar14 + 1;
                pfVar15 = pfVar15 + 1;
              } while (lVar17 != 0);
            }
            param_4[uVar29] = fVar34;
            uVar29 = uVar29 + 1;
            pfVar22 = pfVar22 + lVar19;
          } while (uVar29 != uVar31);
        }
        else {
          puVar25 = (undefined8 *)(lVar17 + 0x34);
          pfVar22 = (float *)(uVar21 * 4 + lVar17 + 4);
          do {
            pfVar15 = pfVar32 + uVar29 * lVar19;
            lVar17 = 8;
            fVar34 = (float)*(undefined8 *)pfVar18 * (float)*(undefined8 *)pfVar15;
            fVar43 = (float)((ulong)*(undefined8 *)pfVar18 >> 0x20) *
                     (float)((ulong)*(undefined8 *)pfVar15 >> 0x20);
            fVar45 = (float)*(undefined8 *)(pfVar18 + 2) * (float)*(undefined8 *)(pfVar15 + 2);
            fVar36 = (float)((ulong)*(undefined8 *)(pfVar18 + 2) >> 0x20) *
                     (float)((ulong)*(undefined8 *)(pfVar15 + 2) >> 0x20);
            fVar35 = pfVar18[4] * (float)*(undefined8 *)(pfVar15 + 4);
            fVar44 = pfVar18[5] * (float)((ulong)*(undefined8 *)(pfVar15 + 4) >> 0x20);
            fVar46 = pfVar18[6] * (float)*(undefined8 *)(pfVar15 + 6);
            fVar39 = pfVar18[7] * (float)((ulong)*(undefined8 *)(pfVar15 + 6) >> 0x20);
            pfVar14 = pfVar18 + 0xc;
            puVar16 = puVar25;
            do {
              puVar1 = puVar16 + -2;
              puVar3 = puVar16 + -1;
              puVar4 = puVar16 + 1;
              uVar40 = *puVar16;
              lVar17 = lVar17 + 8;
              puVar16 = puVar16 + 4;
              fVar34 = fVar34 + (float)*(undefined8 *)(pfVar14 + -4) * (float)*puVar1;
              fVar43 = fVar43 + (float)((ulong)*(undefined8 *)(pfVar14 + -4) >> 0x20) *
                                (float)((ulong)*puVar1 >> 0x20);
              fVar45 = fVar45 + (float)*(undefined8 *)(pfVar14 + -2) * (float)*puVar3;
              fVar36 = fVar36 + (float)((ulong)*(undefined8 *)(pfVar14 + -2) >> 0x20) *
                                (float)((ulong)*puVar3 >> 0x20);
              fVar35 = fVar35 + (float)*(undefined8 *)pfVar14 * (float)uVar40;
              fVar44 = fVar44 + (float)((ulong)*(undefined8 *)pfVar14 >> 0x20) *
                                (float)((ulong)uVar40 >> 0x20);
              fVar46 = fVar46 + (float)*(undefined8 *)(pfVar14 + 2) * (float)*puVar4;
              fVar39 = fVar39 + (float)((ulong)*(undefined8 *)(pfVar14 + 2) >> 0x20) *
                                (float)((ulong)*puVar4 >> 0x20);
              pfVar14 = pfVar14 + 8;
            } while (lVar17 < (long)uVar23);
            fVar35 = fVar35 + fVar34;
            fVar44 = fVar44 + fVar43;
            fVar46 = fVar46 + fVar45;
            fVar39 = fVar39 + fVar36;
            if ((long)uVar23 < (long)uVar21) {
              uVar41 = *(undefined8 *)(pfVar15 + uVar23 + 2);
              uVar40 = *(undefined8 *)(pfVar15 + uVar23);
              fVar35 = fVar35 + *pfVar20 * (float)uVar40;
              fVar44 = fVar44 + pfVar20[1] * (float)((ulong)uVar40 >> 0x20);
              fVar46 = fVar46 + pfVar20[2] * (float)uVar41;
              fVar39 = fVar39 + pfVar20[3] * (float)((ulong)uVar41 >> 0x20);
            }
            auVar5._4_4_ = fVar44;
            auVar5._0_4_ = fVar35;
            auVar5._8_4_ = fVar46;
            auVar5._12_4_ = fVar39;
            auVar6._4_4_ = fVar44;
            auVar6._0_4_ = fVar35;
            auVar6._8_4_ = fVar46;
            auVar6._12_4_ = fVar39;
            auVar37 = NEON_ext(auVar5,auVar6,8,1);
            fVar34 = fVar35 + fVar44 + auVar37._0_4_ + auVar37._4_4_;
            pfVar14 = pfVar18 + uVar21;
            pfVar15 = pfVar22;
            lVar17 = ~uVar21 + lVar33;
            if ((long)uVar21 < (long)uVar2) {
              do {
                lVar17 = lVar17 + -1;
                fVar34 = *pfVar14 + *pfVar15 * fVar34;
                pfVar14 = pfVar14 + 1;
                pfVar15 = pfVar15 + 1;
              } while (lVar17 != 0);
            }
            param_4[uVar29] = fVar34;
            uVar29 = uVar29 + 1;
            puVar25 = (undefined8 *)((long)puVar25 + lVar19 * 4);
            pfVar22 = pfVar22 + lVar19;
          } while (uVar29 != uVar31);
        }
      }
    }
LAB_009a1540:
    pfVar18 = (float *)*param_1;
    if (0 < (long)uVar31) goto LAB_009a154c;
  }
  lVar17 = param_1[2];
  fVar34 = *param_3;
  pfVar20 = param_4;
  if (0 < lVar17) {
    do {
      lVar17 = lVar17 + -1;
      *pfVar18 = *pfVar18 - *pfVar20 * fVar34;
      pfVar18 = pfVar18 + 3;
      pfVar20 = pfVar20 + 1;
    } while (lVar17 != 0);
    fVar34 = *param_3;
  }
  pfVar18 = (float *)*param_2;
  uVar29 = param_2[1];
  uVar21 = 0;
  if ((long)uVar29 < 1) {
    uVar21 = uVar29;
  }
  uVar26 = uVar29 - uVar21;
  uVar23 = uVar26 + 3;
  if (-1 < (long)uVar26) {
    uVar23 = uVar26;
  }
  auStack_a8[1] = uVar29;
  if (0 < (long)uVar21) {
    if ((uVar21 < 8) || ((local_b0 < pfVar18 + uVar21 && (pfVar18 < local_b0 + uVar21)))) {
      uVar27 = 0;
    }
    else {
      uVar27 = uVar21 & 0xfffffffffffffff8;
      puVar28 = auStack_a8 + 1;
      pfVar20 = pfVar18 + 4;
      uVar30 = uVar27;
      do {
        pfVar22 = pfVar20 + -2;
        uVar40 = *(undefined8 *)(pfVar20 + -4);
        uVar42 = *(undefined8 *)(pfVar20 + 2);
        uVar41 = *(undefined8 *)pfVar20;
        uVar30 = uVar30 - 8;
        pfVar20 = pfVar20 + 8;
        puVar28[-1] = CONCAT44(fVar34 * (float)((ulong)*(undefined8 *)pfVar22 >> 0x20),
                               fVar34 * (float)*(undefined8 *)pfVar22);
        puVar28[-2] = CONCAT44(fVar34 * (float)((ulong)uVar40 >> 0x20),fVar34 * (float)uVar40);
        puVar28[1] = CONCAT44(fVar34 * (float)((ulong)uVar42 >> 0x20),fVar34 * (float)uVar42);
        *puVar28 = CONCAT44(fVar34 * (float)((ulong)uVar41 >> 0x20),fVar34 * (float)uVar41);
        puVar28 = puVar28 + 4;
      } while (uVar30 != 0);
      if (uVar21 == uVar27) goto LAB_009a16b0;
    }
    lVar17 = uVar27 - uVar21;
    pfVar20 = pfVar18 + uVar27;
    pfVar22 = local_b0 + uVar27;
    do {
      bVar13 = lVar17 != -1;
      lVar17 = lVar17 + 1;
      *pfVar22 = fVar34 * *pfVar20;
      pfVar20 = pfVar20 + 1;
      pfVar22 = pfVar22 + 1;
    } while (bVar13);
  }
LAB_009a16b0:
  lVar17 = (uVar23 & 0xfffffffffffffffc) + uVar21;
  if (3 < (long)uVar26) {
    pfVar20 = pfVar18 + uVar21;
    pfVar22 = local_b0 + uVar21;
    uVar27 = uVar21;
    do {
      uVar40 = *(undefined8 *)pfVar20;
      uVar27 = uVar27 + 4;
      *(ulong *)(pfVar22 + 2) =
           CONCAT44(fVar34 * (float)((ulong)*(undefined8 *)(pfVar20 + 2) >> 0x20),
                    fVar34 * (float)*(undefined8 *)(pfVar20 + 2));
      *(ulong *)pfVar22 = CONCAT44(fVar34 * (float)((ulong)uVar40 >> 0x20),fVar34 * (float)uVar40);
      pfVar20 = pfVar20 + 4;
      pfVar22 = pfVar22 + 4;
    } while ((long)uVar27 < lVar17);
  }
  if (lVar17 < (long)uVar29) {
    uVar26 = (long)uVar26 % 4;
    if (7 < uVar26) {
      lVar19 = uVar21 + (uVar23 & 0xfffffffffffffffc);
      if ((pfVar18 + uVar29 <= local_b0 + lVar19) || (local_b0 + uVar29 <= pfVar18 + lVar19)) {
        uVar23 = uVar26 & 0xfffffffffffffff8;
        lVar17 = lVar17 + uVar23;
        puVar25 = (undefined8 *)((long)auStack_a8 + lVar19 * 4 + 8);
        pfVar20 = pfVar18 + lVar19 + 4;
        uVar21 = uVar23;
        do {
          pfVar22 = pfVar20 + -2;
          uVar40 = *(undefined8 *)(pfVar20 + -4);
          uVar42 = *(undefined8 *)(pfVar20 + 2);
          uVar41 = *(undefined8 *)pfVar20;
          uVar21 = uVar21 - 8;
          pfVar20 = pfVar20 + 8;
          puVar25[-1] = CONCAT44(fVar34 * (float)((ulong)*(undefined8 *)pfVar22 >> 0x20),
                                 fVar34 * (float)*(undefined8 *)pfVar22);
          puVar25[-2] = CONCAT44(fVar34 * (float)((ulong)uVar40 >> 0x20),fVar34 * (float)uVar40);
          puVar25[1] = CONCAT44(fVar34 * (float)((ulong)uVar42 >> 0x20),fVar34 * (float)uVar42);
          *puVar25 = CONCAT44(fVar34 * (float)((ulong)uVar41 >> 0x20),fVar34 * (float)uVar41);
          puVar25 = puVar25 + 4;
        } while (uVar21 != 0);
        if (uVar26 == uVar23) goto LAB_009a179c;
      }
    }
    lVar19 = uVar29 - lVar17;
    pfVar18 = pfVar18 + lVar17;
    pfVar20 = local_b0 + lVar17;
    do {
      lVar19 = lVar19 + -1;
      *pfVar20 = fVar34 * *pfVar18;
      pfVar18 = pfVar18 + 1;
      pfVar20 = pfVar20 + 1;
    } while (lVar19 != 0);
  }
LAB_009a179c:
  local_98[0] = param_4;
  local_88 = uVar31;
  local_78 = (undefined1 *)local_b0;
  pfStack_70 = param_4;
  local_60 = uVar31;
  uStack_58 = 1;
  if ((0 < (long)uVar31) && (1 < lVar33)) {
    lVar33 = 0;
    do {
      lVar17 = 0;
      do {
        lVar19 = lVar17 + 1;
        pfVar32[lVar17] = pfVar32[lVar17] - param_4[lVar33] * local_b0[lVar17];
        lVar17 = lVar19;
      } while (lVar19 < (long)uVar2);
      lVar33 = lVar33 + 1;
      pfVar32 = pfVar32 + 3;
    } while (lVar33 < (long)uVar31);
  }
  return;
}


// ==== 009a1864  FUN_009a1864  size=992

void FUN_009a1864(long *param_1,ulong *param_2,float *param_3,float *param_4)

{
  void *__s;
  ulong uVar1;
  float *pfVar2;
  float *pfVar3;
  undefined1 auVar4 [16];
  float *pfVar5;
  long lVar6;
  float *pfVar7;
  float *pfVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  float *pfVar14;
  ulong uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined1 auVar21 [16];
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  
  pfVar5 = (float *)*param_1;
  lVar6 = param_1[1];
  uVar1 = lVar6 - 1;
  if ((uVar1 == 0) || (uVar1 == 0)) {
    fVar16 = *pfVar5;
LAB_009a1b38:
    *param_3 = 0.0;
    *param_4 = fVar16;
    __s = (void *)*param_2;
    uVar1 = param_2[1];
    uVar11 = uVar1;
    if ((((ulong)__s & 3) == 0) &&
       (uVar11 = (ulong)-((uint)__s >> 2) & 3, (long)uVar1 <= (long)uVar11)) {
      uVar11 = uVar1;
    }
    uVar13 = uVar1 - uVar11;
    uVar12 = uVar13 + 3;
    if (-1 < (long)uVar13) {
      uVar12 = uVar13;
    }
    if (0 < (long)uVar11) {
      memset(__s,0,uVar11 << 2);
    }
    lVar6 = (uVar12 & 0xfffffffffffffffc) + uVar11;
    if (3 < (long)uVar13) {
      lVar9 = lVar6;
      if (lVar6 <= (long)(uVar11 + 4)) {
        lVar9 = uVar11 + 4;
      }
      memset((void *)((long)__s + uVar11 * 4),0,(lVar9 + ~uVar11) * 4 + 0x10 & 0xfffffffffffffff0);
    }
    if ((long)uVar1 <= lVar6) {
      return;
    }
    memset((void *)((long)__s + lVar6 * 4),0,((long)uVar13 % 4) * 4);
    return;
  }
  uVar11 = lVar6 + 2;
  uVar12 = lVar6 + 6;
  if (-1 < (long)uVar1) {
    uVar11 = uVar1;
    uVar12 = uVar1;
  }
  pfVar7 = pfVar5 + 1;
  if (lVar6 + 2U < 7) {
    fVar19 = *pfVar7 * *pfVar7;
    if (2 < lVar6) {
      lVar6 = lVar6 + -2;
      pfVar8 = pfVar5 + 2;
      do {
        lVar6 = lVar6 + -1;
        fVar19 = *pfVar8 + *pfVar8 * fVar19;
        pfVar8 = pfVar8 + 1;
      } while (lVar6 != 0);
    }
  }
  else {
    fVar17 = (float)*(undefined8 *)(pfVar5 + 3);
    fVar18 = (float)((ulong)*(undefined8 *)(pfVar5 + 3) >> 0x20);
    fVar16 = (float)*(undefined8 *)pfVar7;
    fVar19 = (float)((ulong)*(undefined8 *)pfVar7 >> 0x20);
    uVar11 = uVar11 & 0xfffffffffffffffc;
    fVar16 = fVar16 * fVar16;
    fVar19 = fVar19 * fVar19;
    fVar17 = fVar17 * fVar17;
    fVar18 = fVar18 * fVar18;
    if (8 < lVar6) {
      uVar12 = uVar12 & 0xfffffffffffffff8;
      fVar20 = pfVar5[5] * pfVar5[5];
      fVar22 = pfVar5[6] * pfVar5[6];
      fVar23 = pfVar5[7] * pfVar5[7];
      fVar24 = pfVar5[8] * pfVar5[8];
      if (0x10 < lVar6) {
        pfVar8 = pfVar5 + 0xd;
        lVar9 = 8;
        do {
          pfVar14 = pfVar8 + -4;
          pfVar2 = pfVar8 + -2;
          pfVar3 = pfVar8 + 2;
          uVar29 = *(undefined8 *)pfVar8;
          lVar9 = lVar9 + 8;
          pfVar8 = pfVar8 + 8;
          fVar25 = (float)*(undefined8 *)pfVar14;
          fVar26 = (float)((ulong)*(undefined8 *)pfVar14 >> 0x20);
          fVar27 = (float)*(undefined8 *)pfVar2;
          fVar28 = (float)((ulong)*(undefined8 *)pfVar2 >> 0x20);
          fVar16 = fVar16 + fVar25 * fVar25;
          fVar19 = fVar19 + fVar26 * fVar26;
          fVar17 = fVar17 + fVar27 * fVar27;
          fVar18 = fVar18 + fVar28 * fVar28;
          fVar25 = (float)uVar29;
          fVar26 = (float)((ulong)uVar29 >> 0x20);
          fVar27 = (float)*(undefined8 *)pfVar3;
          fVar28 = (float)((ulong)*(undefined8 *)pfVar3 >> 0x20);
          fVar20 = fVar20 + fVar25 * fVar25;
          fVar22 = fVar22 + fVar26 * fVar26;
          fVar23 = fVar23 + fVar27 * fVar27;
          fVar24 = fVar24 + fVar28 * fVar28;
        } while (lVar9 < (long)uVar12);
      }
      fVar16 = fVar20 + fVar16;
      fVar19 = fVar22 + fVar19;
      fVar17 = fVar23 + fVar17;
      fVar18 = fVar24 + fVar18;
      if ((long)uVar12 < (long)uVar11) {
        pfVar8 = pfVar7 + uVar12;
        fVar16 = fVar16 + *pfVar8 * *pfVar8;
        fVar19 = fVar19 + pfVar8[1] * pfVar8[1];
        fVar17 = fVar17 + pfVar8[2] * pfVar8[2];
        fVar18 = fVar18 + pfVar8[3] * pfVar8[3];
      }
    }
    auVar21._4_4_ = fVar19;
    auVar21._0_4_ = fVar16;
    auVar21._8_4_ = fVar17;
    auVar21._12_4_ = fVar18;
    auVar4._4_4_ = fVar19;
    auVar4._0_4_ = fVar16;
    auVar4._8_4_ = fVar17;
    auVar4._12_4_ = fVar18;
    auVar21 = NEON_ext(auVar21,auVar4,8,1);
    fVar19 = fVar16 + fVar19 + auVar21._0_4_ + auVar21._4_4_;
    if ((long)uVar11 < (long)uVar1) {
      pfVar8 = pfVar5 + uVar11;
      lVar6 = ~uVar11 + lVar6;
      do {
        pfVar8 = pfVar8 + 1;
        lVar6 = lVar6 + -1;
        fVar19 = *pfVar8 + *pfVar8 * fVar19;
      } while (lVar6 != 0);
    }
  }
  fVar16 = *pfVar5;
  if (fVar19 <= 1.1754944e-38) goto LAB_009a1b38;
  fVar19 = SQRT(fVar16 + fVar16 * fVar19);
  if (0.0 <= fVar16) {
    fVar19 = -fVar19;
  }
  *param_4 = fVar19;
  pfVar8 = (float *)*param_2;
  uVar1 = param_2[1];
  uVar11 = uVar1;
  if ((((ulong)pfVar8 & 3) == 0) &&
     (uVar11 = (ulong)-((uint)pfVar8 >> 2) & 3, (long)uVar1 <= (long)uVar11)) {
    uVar11 = uVar1;
  }
  uVar13 = uVar1 - uVar11;
  uVar12 = uVar13 + 3;
  if (-1 < (long)uVar13) {
    uVar12 = uVar13;
  }
  fVar19 = fVar16 - fVar19;
  if (0 < (long)uVar11) {
    if ((uVar11 < 8) || ((pfVar8 < pfVar5 + uVar11 + 1 && (pfVar7 < pfVar8 + uVar11)))) {
      uVar10 = 0;
    }
    else {
      uVar10 = uVar11 & 0xfffffffffffffff8;
      pfVar7 = pfVar8 + 4;
      pfVar14 = pfVar5 + 5;
      uVar15 = uVar10;
      do {
        pfVar2 = pfVar14 + -2;
        uVar29 = *(undefined8 *)(pfVar14 + -4);
        uVar31 = *(undefined8 *)(pfVar14 + 2);
        uVar30 = *(undefined8 *)pfVar14;
        uVar15 = uVar15 - 8;
        pfVar14 = pfVar14 + 8;
        *(ulong *)(pfVar7 + -2) =
             CONCAT44((float)((ulong)*(undefined8 *)pfVar2 >> 0x20) / fVar19,
                      (float)*(undefined8 *)pfVar2 / fVar19);
        *(ulong *)(pfVar7 + -4) =
             CONCAT44((float)((ulong)uVar29 >> 0x20) / fVar19,(float)uVar29 / fVar19);
        *(ulong *)(pfVar7 + 2) =
             CONCAT44((float)((ulong)uVar31 >> 0x20) / fVar19,(float)uVar31 / fVar19);
        *(ulong *)pfVar7 = CONCAT44((float)((ulong)uVar30 >> 0x20) / fVar19,(float)uVar30 / fVar19);
        pfVar7 = pfVar7 + 8;
      } while (uVar15 != 0);
      if (uVar11 == uVar10) goto LAB_009a1a34;
    }
    lVar6 = uVar11 - uVar10;
    pfVar7 = pfVar5 + uVar10;
    pfVar14 = pfVar8 + uVar10;
    do {
      pfVar7 = pfVar7 + 1;
      lVar6 = lVar6 + -1;
      *pfVar14 = *pfVar7 / fVar19;
      pfVar14 = pfVar14 + 1;
    } while (lVar6 != 0);
  }
LAB_009a1a34:
  lVar6 = (uVar12 & 0xfffffffffffffffc) + uVar11;
  if (3 < (long)uVar13) {
    pfVar7 = pfVar5 + uVar11 + 1;
    pfVar14 = pfVar8 + uVar11;
    uVar10 = uVar11;
    do {
      uVar29 = *(undefined8 *)pfVar7;
      uVar10 = uVar10 + 4;
      *(ulong *)(pfVar14 + 2) =
           CONCAT44((float)((ulong)*(undefined8 *)(pfVar7 + 2) >> 0x20) / fVar19,
                    (float)*(undefined8 *)(pfVar7 + 2) / fVar19);
      *(ulong *)pfVar14 = CONCAT44((float)((ulong)uVar29 >> 0x20) / fVar19,(float)uVar29 / fVar19);
      pfVar7 = pfVar7 + 4;
      pfVar14 = pfVar14 + 4;
    } while ((long)uVar10 < lVar6);
  }
  if (lVar6 < (long)uVar1) {
    uVar13 = (long)uVar13 % 4;
    if ((7 < uVar13) &&
       ((lVar9 = uVar11 + (uVar12 & 0xfffffffffffffffc), pfVar5 + uVar1 + 1 <= pfVar8 + lVar9 ||
        (pfVar8 + uVar1 <= pfVar5 + lVar9 + 1)))) {
      uVar12 = uVar13 & 0xfffffffffffffff8;
      lVar6 = lVar6 + uVar12;
      pfVar7 = pfVar8 + lVar9 + 4;
      pfVar14 = pfVar5 + lVar9 + 5;
      uVar11 = uVar12;
      do {
        pfVar2 = pfVar14 + -2;
        uVar29 = *(undefined8 *)(pfVar14 + -4);
        uVar31 = *(undefined8 *)(pfVar14 + 2);
        uVar30 = *(undefined8 *)pfVar14;
        uVar11 = uVar11 - 8;
        pfVar14 = pfVar14 + 8;
        *(ulong *)(pfVar7 + -2) =
             CONCAT44((float)((ulong)*(undefined8 *)pfVar2 >> 0x20) / fVar19,
                      (float)*(undefined8 *)pfVar2 / fVar19);
        *(ulong *)(pfVar7 + -4) =
             CONCAT44((float)((ulong)uVar29 >> 0x20) / fVar19,(float)uVar29 / fVar19);
        *(ulong *)(pfVar7 + 2) =
             CONCAT44((float)((ulong)uVar31 >> 0x20) / fVar19,(float)uVar31 / fVar19);
        *(ulong *)pfVar7 = CONCAT44((float)((ulong)uVar30 >> 0x20) / fVar19,(float)uVar30 / fVar19);
        pfVar7 = pfVar7 + 8;
      } while (uVar11 != 0);
      if (uVar13 == uVar12) goto LAB_009a1b24;
    }
    lVar9 = uVar1 - lVar6;
    pfVar5 = pfVar5 + lVar6;
    pfVar7 = pfVar8 + lVar6;
    do {
      pfVar5 = pfVar5 + 1;
      lVar9 = lVar9 + -1;
      *pfVar7 = *pfVar5 / fVar19;
      pfVar7 = pfVar7 + 1;
    } while (lVar9 != 0);
  }
LAB_009a1b24:
  *param_3 = (*param_4 - fVar16) / *param_4;
  return;
}


// ==== 009a1c44  FUN_009a1c44  size=1864

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009a1c44(ulong *param_1,long *param_2,float *param_3,ulong param_4)

{
  long lVar1;
  undefined8 *puVar2;
  bool bVar3;
  long lVar4;
  float *pfVar5;
  ulong uVar6;
  float **ppfVar7;
  long lVar8;
  ulong uVar9;
  float *pfVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 *puVar15;
  ulong uVar16;
  ulong uVar17;
  undefined8 *puVar18;
  ulong *puVar19;
  ulong uVar20;
  float *pfVar21;
  ulong uVar22;
  float fVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  ulong local_1c0;
  ulong uStack_1b8;
  undefined1 auStack_1a8 [8];
  ulong local_1a0 [2];
  ulong local_190;
  float *local_188;
  ulong auStack_180 [6];
  ulong local_150;
  ulong uStack_148;
  ulong local_140;
  float **local_138;
  long lStack_130;
  ulong local_128;
  long local_120;
  long lStack_118;
  long local_108;
  long lStack_100;
  long lStack_f8;
  long lStack_f0;
  float *local_e8;
  long local_d8;
  long local_c8;
  ulong local_c0;
  ulong uStack_b8;
  ulong uStack_b0;
  ulong uStack_a8;
  ulong local_a0;
  ulong uStack_98;
  ulong *local_88;
  float **ppfStack_80;
  undefined1 *local_78;
  undefined1 *puStack_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar22 = param_1[2];
  fVar23 = *param_3;
  lVar4 = uVar22 - 1;
  if (lVar4 == 0) {
    uVar22 = param_1[1];
    if (0 < (long)uVar22) {
      uVar6 = *param_1;
      lVar4 = 0;
      uVar11 = 1;
      do {
        if (0 < (long)uVar22) {
          lVar12 = 0;
          do {
            lVar8 = lVar12 * 4;
            lVar12 = lVar12 + 1;
            *(float *)(uVar6 + lVar8) = (1.0 - fVar23) * *(float *)(uVar6 + lVar8);
            uVar22 = param_1[1];
          } while (lVar12 < (long)uVar22);
          uVar11 = param_1[2];
        }
        lVar4 = lVar4 + 1;
        uVar6 = uVar6 + 0xc;
      } while (lVar4 < (long)uVar11);
    }
    goto LAB_009a2294;
  }
  if (fVar23 == 0.0) goto LAB_009a2294;
  uVar6 = param_1[1];
  local_88 = local_1a0;
  auStack_180[3] = param_1[1];
  auStack_180[2] = *param_1;
  auStack_180[5] = param_1[3];
  auStack_180[4] = param_1[2];
  local_140 = param_1[6];
  uStack_148 = param_1[5];
  local_150 = param_1[4];
  pfVar21 = (float *)(*param_1 + local_140 * 4);
  lStack_130 = _UNK_0040ef18;
  local_138 = (float **)_DAT_0040ef10;
  lStack_118 = param_2[1];
  local_120 = *param_2;
  ppfStack_80 = &local_188;
  local_78 = auStack_1a8;
  lStack_100 = param_2[4];
  local_108 = param_2[3];
  lStack_f0 = param_2[6];
  lStack_f8 = param_2[5];
  local_1c0 = param_4;
  uStack_1b8 = uVar6;
  local_1a0[0] = param_4;
  local_190 = uVar6;
  local_188 = pfVar21;
  auStack_180[0] = uVar6;
  auStack_180[1] = lVar4;
  local_128 = local_140;
  local_e8 = pfVar21;
  local_d8 = local_120;
  local_c8 = lVar4;
  local_c0 = auStack_180[2];
  uStack_b8 = auStack_180[3];
  uStack_b0 = auStack_180[4];
  uStack_a8 = auStack_180[5];
  local_a0 = local_150;
  uStack_98 = uStack_148;
  puStack_70 = (undefined1 *)&local_1c0;
  FUN_009a238c(&local_88);
  uVar11 = uStack_1b8;
  if (((local_1c0 & 3) == 0) &&
     (uVar11 = (ulong)-((uint)local_1c0 >> 2) & 3, (long)uStack_1b8 <= (long)uVar11)) {
    uVar11 = uStack_1b8;
  }
  uVar9 = *param_1;
  uVar14 = uStack_1b8 - uVar11;
  uVar13 = uVar14 + 3;
  if (-1 < (long)uVar14) {
    uVar13 = uVar14;
  }
  if (0 < (long)uVar11) {
    if ((uVar11 < 8) || ((local_1c0 < uVar9 + uVar11 * 4 && (uVar9 < local_1c0 + uVar11 * 4)))) {
      uVar16 = 0;
    }
    else {
      uVar16 = uVar11 & 0xfffffffffffffff8;
      puVar18 = (undefined8 *)(local_1c0 + 0x10);
      puVar15 = (undefined8 *)(uVar9 + 0x10);
      uVar17 = uVar16;
      do {
        puVar2 = puVar15 + -1;
        uVar24 = puVar15[-2];
        uVar26 = puVar15[1];
        uVar25 = *puVar15;
        uVar17 = uVar17 - 8;
        puVar15 = puVar15 + 4;
        puVar18[-1] = CONCAT44((float)((ulong)*puVar2 >> 0x20) + (float)((ulong)puVar18[-1] >> 0x20)
                               ,(float)*puVar2 + (float)puVar18[-1]);
        puVar18[-2] = CONCAT44((float)((ulong)uVar24 >> 0x20) + (float)((ulong)puVar18[-2] >> 0x20),
                               (float)uVar24 + (float)puVar18[-2]);
        puVar18[1] = CONCAT44((float)((ulong)uVar26 >> 0x20) + (float)((ulong)puVar18[1] >> 0x20),
                              (float)uVar26 + (float)puVar18[1]);
        *puVar18 = CONCAT44((float)((ulong)uVar25 >> 0x20) + (float)((ulong)*puVar18 >> 0x20),
                            (float)uVar25 + (float)*puVar18);
        puVar18 = puVar18 + 4;
      } while (uVar17 != 0);
      if (uVar11 == uVar16) goto LAB_009a1e18;
    }
    lVar12 = uVar11 - uVar16;
    pfVar5 = (float *)(uVar9 + uVar16 * 4);
    pfVar10 = (float *)(local_1c0 + uVar16 * 4);
    do {
      lVar12 = lVar12 + -1;
      *pfVar10 = *pfVar5 + *pfVar10;
      pfVar5 = pfVar5 + 1;
      pfVar10 = pfVar10 + 1;
    } while (lVar12 != 0);
  }
LAB_009a1e18:
  lVar12 = (uVar13 & 0xfffffffffffffffc) + uVar11;
  if (3 < (long)uVar14) {
    puVar18 = (undefined8 *)(uVar9 + uVar11 * 4);
    puVar15 = (undefined8 *)(local_1c0 + uVar11 * 4);
    uVar16 = uVar11;
    do {
      uVar24 = *puVar18;
      uVar16 = uVar16 + 4;
      puVar15[1] = CONCAT44((float)((ulong)puVar18[1] >> 0x20) + (float)((ulong)puVar15[1] >> 0x20),
                            (float)puVar18[1] + (float)puVar15[1]);
      *puVar15 = CONCAT44((float)((ulong)uVar24 >> 0x20) + (float)((ulong)*puVar15 >> 0x20),
                          (float)uVar24 + (float)*puVar15);
      puVar18 = puVar18 + 2;
      puVar15 = puVar15 + 2;
    } while ((long)uVar16 < lVar12);
  }
  if (lVar12 < (long)uStack_1b8) {
    uVar14 = (long)uVar14 % 4;
    if (7 < uVar14) {
      lVar8 = (uVar11 + (uVar13 & 0xfffffffffffffffc)) * 4;
      if ((uVar9 + uStack_1b8 * 4 <= local_1c0 + lVar8) ||
         (local_1c0 + uStack_1b8 * 4 <= uVar9 + lVar8)) {
        uVar13 = uVar14 & 0xfffffffffffffff8;
        lVar12 = lVar12 + uVar13;
        puVar15 = (undefined8 *)(local_1c0 + lVar8 + 0x10);
        puVar18 = (undefined8 *)(uVar9 + lVar8 + 0x10);
        uVar11 = uVar13;
        do {
          puVar2 = puVar18 + -1;
          uVar24 = puVar18[-2];
          uVar26 = puVar18[1];
          uVar25 = *puVar18;
          uVar11 = uVar11 - 8;
          puVar18 = puVar18 + 4;
          puVar15[-1] = CONCAT44((float)((ulong)*puVar2 >> 0x20) +
                                 (float)((ulong)puVar15[-1] >> 0x20),
                                 (float)*puVar2 + (float)puVar15[-1]);
          puVar15[-2] = CONCAT44((float)((ulong)uVar24 >> 0x20) +
                                 (float)((ulong)puVar15[-2] >> 0x20),
                                 (float)uVar24 + (float)puVar15[-2]);
          puVar15[1] = CONCAT44((float)((ulong)uVar26 >> 0x20) + (float)((ulong)puVar15[1] >> 0x20),
                                (float)uVar26 + (float)puVar15[1]);
          *puVar15 = CONCAT44((float)((ulong)uVar25 >> 0x20) + (float)((ulong)*puVar15 >> 0x20),
                              (float)uVar25 + (float)*puVar15);
          puVar15 = puVar15 + 4;
        } while (uVar11 != 0);
        if (uVar14 == uVar13) goto LAB_009a1efc;
      }
    }
    lVar8 = uStack_1b8 - lVar12;
    pfVar5 = (float *)(local_1c0 + lVar12 * 4);
    pfVar10 = (float *)(uVar9 + lVar12 * 4);
    do {
      lVar8 = lVar8 + -1;
      *pfVar5 = *pfVar10 + *pfVar5;
      pfVar5 = pfVar5 + 1;
      pfVar10 = pfVar10 + 1;
    } while (lVar8 != 0);
  }
LAB_009a1efc:
  uVar11 = *param_1;
  uVar13 = param_1[1];
  uVar9 = uVar13;
  if (((uVar11 & 3) == 0) && (uVar9 = (ulong)-((uint)uVar11 >> 2) & 3, (long)uVar13 <= (long)uVar9))
  {
    uVar9 = uVar13;
  }
  fVar23 = *param_3;
  uVar16 = uVar13 - uVar9;
  uVar14 = uVar16 + 3;
  if (-1 < (long)uVar16) {
    uVar14 = uVar16;
  }
  if (0 < (long)uVar9) {
    if ((uVar9 < 8) || ((uVar11 < local_1c0 + uVar9 * 4 && (local_1c0 < uVar11 + uVar9 * 4)))) {
      uVar17 = 0;
    }
    else {
      uVar17 = uVar9 & 0xfffffffffffffff8;
      puVar18 = (undefined8 *)(uVar11 + 0x10);
      puVar15 = (undefined8 *)(local_1c0 + 0x10);
      uVar20 = uVar17;
      do {
        puVar2 = puVar15 + -1;
        uVar24 = puVar15[-2];
        uVar26 = puVar15[1];
        uVar25 = *puVar15;
        uVar20 = uVar20 - 8;
        puVar15 = puVar15 + 4;
        puVar18[-1] = CONCAT44((float)((ulong)puVar18[-1] >> 0x20) -
                               fVar23 * (float)((ulong)*puVar2 >> 0x20),
                               (float)puVar18[-1] - fVar23 * (float)*puVar2);
        puVar18[-2] = CONCAT44((float)((ulong)puVar18[-2] >> 0x20) -
                               fVar23 * (float)((ulong)uVar24 >> 0x20),
                               (float)puVar18[-2] - fVar23 * (float)uVar24);
        puVar18[1] = CONCAT44((float)((ulong)puVar18[1] >> 0x20) -
                              fVar23 * (float)((ulong)uVar26 >> 0x20),
                              (float)puVar18[1] - fVar23 * (float)uVar26);
        *puVar18 = CONCAT44((float)((ulong)*puVar18 >> 0x20) -
                            fVar23 * (float)((ulong)uVar25 >> 0x20),
                            (float)*puVar18 - fVar23 * (float)uVar25);
        puVar18 = puVar18 + 4;
      } while (uVar20 != 0);
      if (uVar9 == uVar17) goto LAB_009a1f90;
    }
    lVar12 = uVar9 - uVar17;
    pfVar5 = (float *)(local_1c0 + uVar17 * 4);
    pfVar10 = (float *)(uVar11 + uVar17 * 4);
    do {
      lVar12 = lVar12 + -1;
      *pfVar10 = *pfVar10 - *pfVar5 * fVar23;
      pfVar5 = pfVar5 + 1;
      pfVar10 = pfVar10 + 1;
    } while (lVar12 != 0);
  }
LAB_009a1f90:
  lVar12 = (uVar14 & 0xfffffffffffffffc) + uVar9;
  if (3 < (long)uVar16) {
    puVar18 = (undefined8 *)(local_1c0 + uVar9 * 4);
    puVar15 = (undefined8 *)(uVar11 + uVar9 * 4);
    uVar17 = uVar9;
    do {
      uVar24 = *puVar18;
      uVar17 = uVar17 + 4;
      puVar15[1] = CONCAT44((float)((ulong)puVar15[1] >> 0x20) -
                            fVar23 * (float)((ulong)puVar18[1] >> 0x20),
                            (float)puVar15[1] - fVar23 * (float)puVar18[1]);
      *puVar15 = CONCAT44((float)((ulong)*puVar15 >> 0x20) - fVar23 * (float)((ulong)uVar24 >> 0x20)
                          ,(float)*puVar15 - fVar23 * (float)uVar24);
      puVar18 = puVar18 + 2;
      puVar15 = puVar15 + 2;
    } while ((long)uVar17 < lVar12);
  }
  if (lVar12 < (long)uVar13) {
    uVar16 = (long)uVar16 % 4;
    if (7 < uVar16) {
      lVar8 = (uVar9 + (uVar14 & 0xfffffffffffffffc)) * 4;
      if ((local_1c0 + uVar13 * 4 <= uVar11 + lVar8) || (uVar11 + uVar13 * 4 <= local_1c0 + lVar8))
      {
        uVar14 = uVar16 & 0xfffffffffffffff8;
        lVar12 = lVar12 + uVar14;
        puVar15 = (undefined8 *)(uVar11 + lVar8 + 0x10);
        puVar18 = (undefined8 *)(local_1c0 + lVar8 + 0x10);
        uVar9 = uVar14;
        do {
          puVar2 = puVar18 + -1;
          uVar24 = puVar18[-2];
          uVar26 = puVar18[1];
          uVar25 = *puVar18;
          uVar9 = uVar9 - 8;
          puVar18 = puVar18 + 4;
          puVar15[-1] = CONCAT44((float)((ulong)puVar15[-1] >> 0x20) -
                                 fVar23 * (float)((ulong)*puVar2 >> 0x20),
                                 (float)puVar15[-1] - fVar23 * (float)*puVar2);
          puVar15[-2] = CONCAT44((float)((ulong)puVar15[-2] >> 0x20) -
                                 fVar23 * (float)((ulong)uVar24 >> 0x20),
                                 (float)puVar15[-2] - fVar23 * (float)uVar24);
          puVar15[1] = CONCAT44((float)((ulong)puVar15[1] >> 0x20) -
                                fVar23 * (float)((ulong)uVar26 >> 0x20),
                                (float)puVar15[1] - fVar23 * (float)uVar26);
          *puVar15 = CONCAT44((float)((ulong)*puVar15 >> 0x20) -
                              fVar23 * (float)((ulong)uVar25 >> 0x20),
                              (float)*puVar15 - fVar23 * (float)uVar25);
          puVar15 = puVar15 + 4;
        } while (uVar9 != 0);
        if (uVar16 == uVar14) goto LAB_009a2080;
      }
    }
    lVar8 = uVar13 - lVar12;
    pfVar5 = (float *)(uVar11 + lVar12 * 4);
    pfVar10 = (float *)(local_1c0 + lVar12 * 4);
    do {
      lVar8 = lVar8 + -1;
      *pfVar5 = *pfVar5 - *pfVar10 * fVar23;
      pfVar5 = pfVar5 + 1;
      pfVar10 = pfVar10 + 1;
    } while (lVar8 != 0);
  }
LAB_009a2080:
  uVar11 = (ulong)-((uint)&local_188 >> 2) & 2;
  fVar23 = *param_3;
  puStack_70 = (undefined1 *)param_2[1];
  local_78 = (undefined1 *)*param_2;
  if ((long)uStack_1b8 <= (long)uVar11) {
    uVar11 = uStack_1b8;
  }
  uVar9 = uStack_1b8 - uVar11;
  uVar13 = uVar9 + 3;
  if (-1 < (long)uVar9) {
    uVar13 = uVar9;
  }
  auStack_180[1] = uStack_1b8;
  uStack_b0 = param_2[4];
  uStack_b8 = param_2[3];
  local_a0 = param_2[6];
  uStack_a8 = param_2[5];
  if (0 < (long)uVar11) {
    if (uVar11 < 8) {
LAB_009a20f4:
      uVar14 = 0;
    }
    else {
      if ((&local_188 < (float **)(local_1c0 + uVar11 * 4)) &&
         (local_1c0 < (long)&local_188 + uVar11 * 4)) goto LAB_009a20f4;
      uVar14 = uVar11 & 0xfffffffffffffff8;
      puVar19 = auStack_180 + 1;
      puVar18 = (undefined8 *)(local_1c0 + 0x10);
      uVar16 = uVar14;
      do {
        puVar15 = puVar18 + -1;
        uVar24 = puVar18[-2];
        uVar26 = puVar18[1];
        uVar25 = *puVar18;
        uVar16 = uVar16 - 8;
        puVar18 = puVar18 + 4;
        puVar19[-1] = CONCAT44(fVar23 * (float)((ulong)*puVar15 >> 0x20),fVar23 * (float)*puVar15);
        puVar19[-2] = CONCAT44(fVar23 * (float)((ulong)uVar24 >> 0x20),fVar23 * (float)uVar24);
        puVar19[1] = CONCAT44(fVar23 * (float)((ulong)uVar26 >> 0x20),fVar23 * (float)uVar26);
        *puVar19 = CONCAT44(fVar23 * (float)((ulong)uVar25 >> 0x20),fVar23 * (float)uVar25);
        puVar19 = puVar19 + 4;
      } while (uVar16 != 0);
      if (uVar11 == uVar14) goto LAB_009a2120;
    }
    lVar12 = uVar14 - uVar11;
    pfVar5 = (float *)(local_1c0 + uVar14 * 4);
    pfVar10 = (float *)((long)&local_188 + uVar14 * 4);
    do {
      bVar3 = lVar12 != -1;
      lVar12 = lVar12 + 1;
      *pfVar10 = fVar23 * *pfVar5;
      pfVar5 = pfVar5 + 1;
      pfVar10 = pfVar10 + 1;
    } while (bVar3);
  }
LAB_009a2120:
  lVar12 = (uVar13 & 0xfffffffffffffffc) + uVar11;
  if (3 < (long)uVar9) {
    uVar14 = uVar11;
    puVar18 = (undefined8 *)(local_1c0 + uVar11 * 4);
    puVar15 = (undefined8 *)((long)&local_188 + uVar11 * 4);
    do {
      uVar24 = *puVar18;
      uVar14 = uVar14 + 4;
      puVar15[1] = CONCAT44(fVar23 * (float)((ulong)puVar18[1] >> 0x20),fVar23 * (float)puVar18[1]);
      *puVar15 = CONCAT44(fVar23 * (float)((ulong)uVar24 >> 0x20),fVar23 * (float)uVar24);
      puVar18 = puVar18 + 2;
      puVar15 = puVar15 + 2;
    } while ((long)uVar14 < lVar12);
  }
  if (lVar12 < (long)uStack_1b8) {
    uVar9 = (long)uVar9 % 4;
    if (7 < uVar9) {
      lVar8 = (uVar11 + (uVar13 & 0xfffffffffffffffc)) * 4;
      if ((local_1c0 + uStack_1b8 * 4 <= (ulong)((long)&local_188 + lVar8)) ||
         ((long)&local_188 + uStack_1b8 * 4 <= local_1c0 + lVar8)) {
        uVar13 = uVar9 & 0xfffffffffffffff8;
        lVar12 = lVar12 + uVar13;
        puVar15 = (undefined8 *)((long)auStack_180 + lVar8 + 8);
        puVar18 = (undefined8 *)(local_1c0 + lVar8 + 0x10);
        uVar11 = uVar13;
        do {
          puVar2 = puVar18 + -1;
          uVar24 = puVar18[-2];
          uVar26 = puVar18[1];
          uVar25 = *puVar18;
          uVar11 = uVar11 - 8;
          puVar18 = puVar18 + 4;
          puVar15[-1] = CONCAT44(fVar23 * (float)((ulong)*puVar2 >> 0x20),fVar23 * (float)*puVar2);
          puVar15[-2] = CONCAT44(fVar23 * (float)((ulong)uVar24 >> 0x20),fVar23 * (float)uVar24);
          puVar15[1] = CONCAT44(fVar23 * (float)((ulong)uVar26 >> 0x20),fVar23 * (float)uVar26);
          *puVar15 = CONCAT44(fVar23 * (float)((ulong)uVar25 >> 0x20),fVar23 * (float)uVar25);
          puVar15 = puVar15 + 4;
        } while (uVar11 != 0);
        if (uVar9 == uVar13) goto LAB_009a221c;
      }
    }
    lVar8 = uStack_1b8 - lVar12;
    pfVar5 = (float *)(local_1c0 + lVar12 * 4);
    pfVar10 = (float *)((long)&local_188 + lVar12 * 4);
    do {
      lVar8 = lVar8 + -1;
      *pfVar10 = fVar23 * *pfVar5;
      pfVar5 = pfVar5 + 1;
      pfVar10 = pfVar10 + 1;
    } while (lVar8 != 0);
  }
LAB_009a221c:
  auStack_180[3] = (ulong)puStack_70;
  auStack_180[2] = (ulong)local_78;
  local_140 = local_a0;
  uStack_148 = uStack_a8;
  local_150 = uStack_b0;
  auStack_180[5] = uStack_b8;
  local_138 = &local_188;
  lStack_130 = (long)local_78;
  local_120 = 1;
  if ((1 < (long)uVar22) && (0 < (long)uVar6)) {
    lVar12 = 0;
    do {
      ppfVar7 = &local_188;
      pfVar5 = pfVar21;
      uVar22 = uVar6;
      do {
        uVar22 = uVar22 - 1;
        *pfVar5 = *pfVar5 - *(float *)((long)local_78 + lVar12 * 4) * *(float *)ppfVar7;
        ppfVar7 = (float **)((long)ppfVar7 + 4);
        pfVar5 = pfVar5 + 1;
      } while (uVar22 != 0);
      lVar12 = lVar12 + 1;
      pfVar21 = pfVar21 + 3;
    } while (lVar12 < lVar4);
  }
LAB_009a2294:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 009a238c  FUN_009a238c  size=412

void FUN_009a238c(undefined8 *param_1)

{
  ulong uVar1;
  ulong uVar2;
  long *plVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  float *pfVar9;
  long lVar10;
  float *pfVar11;
  undefined8 *puVar12;
  float fVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  uVar1 = *(ulong *)param_1[3];
  uVar2 = ((ulong *)param_1[3])[1];
  uVar4 = uVar2;
  if (((uVar1 & 3) == 0) && (uVar4 = (ulong)-((uint)uVar1 >> 2) & 3, (long)uVar2 <= (long)uVar4)) {
    uVar4 = uVar2;
  }
  uVar5 = uVar2 - uVar4;
  uVar1 = uVar5 + 3;
  if (-1 < (long)uVar5) {
    uVar1 = uVar5;
  }
  if (0 < (long)uVar4) {
    uVar6 = 0;
    lVar8 = 3;
    do {
      plVar3 = (long *)param_1[1];
      lVar10 = plVar3[0xe];
      if (lVar10 == 0) {
        fVar13 = 0.0;
      }
      else {
        pfVar11 = (float *)plVar3[0xd];
        fVar13 = *(float *)(*plVar3 + uVar6 * 4) * *pfVar11;
        if (1 < lVar10) {
          lVar10 = lVar10 + -1;
          pfVar9 = (float *)(*plVar3 + lVar8 * 4);
          do {
            pfVar11 = pfVar11 + 1;
            lVar10 = lVar10 + -1;
            fVar13 = *pfVar9 + *pfVar11 * fVar13;
            pfVar9 = pfVar9 + 3;
          } while (lVar10 != 0);
        }
      }
      *(float *)(*(long *)*param_1 + uVar6 * 4) = fVar13;
      uVar6 = uVar6 + 1;
      lVar8 = lVar8 + 1;
    } while (uVar6 != uVar4);
  }
  uVar6 = (uVar1 & 0xfffffffffffffffc) + uVar4;
  uVar7 = uVar4;
  if (3 < (long)uVar5) {
    do {
      lVar8 = param_1[1];
      lVar10 = *(long *)(lVar8 + 0xc0);
      if (lVar10 < 1) {
        uVar14 = 0;
        uVar15 = 0;
      }
      else {
        pfVar11 = *(float **)(lVar8 + 0xb0);
        uVar14 = 0;
        uVar15 = 0;
        puVar12 = (undefined8 *)(*(long *)(lVar8 + 0xa0) + uVar7 * 4);
        do {
          fVar13 = *pfVar11;
          pfVar11 = pfVar11 + 1;
          lVar10 = lVar10 + -1;
          uVar14 = CONCAT44((float)((ulong)uVar14 >> 0x20) +
                            fVar13 * (float)((ulong)*puVar12 >> 0x20),
                            (float)uVar14 + fVar13 * (float)*puVar12);
          uVar15 = CONCAT44((float)((ulong)uVar15 >> 0x20) +
                            fVar13 * (float)((ulong)puVar12[1] >> 0x20),
                            (float)uVar15 + fVar13 * (float)puVar12[1]);
          puVar12 = (undefined8 *)((long)puVar12 + 0xc);
        } while (lVar10 != 0);
      }
      uVar5 = uVar7 + 4;
      puVar12 = (undefined8 *)(*(long *)*param_1 + uVar7 * 4);
      puVar12[1] = uVar15;
      *puVar12 = uVar14;
      uVar7 = uVar5;
    } while ((long)uVar5 < (long)uVar6);
  }
  if ((long)uVar6 < (long)uVar2) {
    lVar8 = uVar4 + (uVar1 & 0xfffffffffffffffc) + 3;
    do {
      plVar3 = (long *)param_1[1];
      lVar10 = plVar3[0xe];
      if (lVar10 == 0) {
        fVar13 = 0.0;
      }
      else {
        pfVar11 = (float *)plVar3[0xd];
        fVar13 = *(float *)(*plVar3 + uVar6 * 4) * *pfVar11;
        if (1 < lVar10) {
          lVar10 = lVar10 + -1;
          pfVar9 = (float *)(*plVar3 + lVar8 * 4);
          do {
            pfVar11 = pfVar11 + 1;
            lVar10 = lVar10 + -1;
            fVar13 = *pfVar9 + *pfVar11 * fVar13;
            pfVar9 = pfVar9 + 3;
          } while (lVar10 != 0);
        }
      }
      *(float *)(*(long *)*param_1 + uVar6 * 4) = fVar13;
      uVar6 = uVar6 + 1;
      lVar8 = lVar8 + 1;
    } while (uVar6 != uVar2);
  }
  return;
}


// ==== 009a2528  FUN_009a2528  size=852

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009a2528(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,ulong param_4)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  void *pvVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ulong uVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  undefined1 auStack_138 [24];
  long local_120;
  long lStack_118;
  ulong local_110;
  long local_108;
  long local_100;
  undefined4 local_f4;
  ulong *local_f0;
  undefined1 *puStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  ulong auStack_c0 [4];
  undefined1 auStack_a0 [56];
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  lVar11 = param_2[2];
  local_110 = 0;
  local_108 = 0;
  local_100 = 0;
  if (lVar11 != 0) {
    lVar13 = 0;
    if (lVar11 != 0) {
      lVar13 = 0x7fffffffffffffff / lVar11;
    }
    if (lVar13 < lVar11) {
      uVar6 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 009a2838 to 009a284f has its CatchHandler @ 009a28a8 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar6,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
  }
  uVar7 = lVar11 * lVar11;
  uVar10 = local_110;
  if (uVar7 == 0) {
LAB_009a25b4:
    local_110 = uVar10;
    local_108 = lVar11;
    local_100 = lVar11;
    if ((param_4 & 1) == 0) {
      FUN_009a28b8(&local_110,param_2,param_3);
    }
    else {
                    /* try { // try from 009a25c0 to 009a25e3 has its CatchHandler @ 009a288c */
      FUN_009a28b8(&local_110,param_2,param_3);
    }
    uVar6 = *param_2;
    lVar11 = param_2[1];
    uVar8 = param_2[6];
    lVar14 = param_2[2];
    lVar13 = param_1[2];
    uVar12 = param_1[6];
    uVar9 = *param_1;
    uVar7 = lVar13 * lVar14;
    uVar10 = (ulong)-((uint)auStack_138 >> 2) & 2;
    if ((long)uVar7 <= (long)uVar10) {
      uVar10 = uVar7;
    }
    uVar15 = uVar7 - uVar10;
    uVar2 = uVar15 + 3;
    if (-1 < (long)uVar15) {
      uVar2 = uVar15;
    }
    local_120 = lVar14;
    lStack_118 = lVar13;
    if (0 < (long)uVar10) {
      memset(auStack_138,0,uVar10 << 2);
    }
    lVar1 = (uVar2 & 0xfffffffffffffffc) + uVar10;
    if (3 < (long)uVar15) {
      lVar3 = lVar1;
      if (lVar1 <= (long)(uVar10 + 4)) {
        lVar3 = uVar10 + 4;
      }
      memset(auStack_138 + uVar10 * 4,0,(lVar3 + ~uVar10) * 4 + 0x10 & 0xfffffffffffffff0);
    }
    if (lVar1 < (long)uVar7) {
      memset(auStack_138 + ((long)uVar2 >> 2) * 0x10 + uVar10 * 4,0,((long)uVar15 % 4) * 4);
    }
    local_f4 = 0x3f800000;
    lVar1 = lVar11;
    if (lVar14 <= lVar11) {
      lVar1 = lVar14;
    }
    local_f0 = auStack_c0;
    puStack_e8 = auStack_a0;
    local_d0 = 3;
    uStack_d8 = _UNK_00413cb8;
    local_e0 = _DAT_00413cb0;
                    /* try { // try from 009a26f0 to 009a2723 has its CatchHandler @ 009a2888 */
    FUN_009a3b1c(lVar1,lVar13,lVar11,uVar6,uVar8,uVar9,uVar12,auStack_138,local_120,&local_f4,
                 &local_f0);
    if ((param_4 & 1) == 0) {
      local_f0 = &local_110;
      puStack_e8 = auStack_138;
                    /* try { // try from 009a2754 to 009a275f has its CatchHandler @ 009a287c */
      FUN_009a6c1c(auStack_138,&local_f0);
    }
    else {
      local_f0 = &local_110;
      puStack_e8 = auStack_138;
                    /* try { // try from 009a2738 to 009a2743 has its CatchHandler @ 009a2880 */
      FUN_009a5ccc(auStack_138,&local_f0);
    }
    local_f4 = 0xbf800000;
    local_f0 = auStack_c0;
    puStack_e8 = auStack_a0;
    local_d0 = 2;
    uStack_d8 = 3;
    local_e0 = 3;
                    /* try { // try from 009a2798 to 009a27bb has its CatchHandler @ 009a2884 */
    FUN_009a796c(lVar11,lStack_118,lVar1,uVar6,uVar8,auStack_138,local_120,*param_1,param_1[6],
                 &local_f4,&local_f0);
    if (local_110 != 0) {
      free(*(void **)(local_110 - 8));
    }
    if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  if (uVar7 >> 0x3e != 0) {
    uVar6 = FUN_01920e78(8);
    FUN_01923740();
                    /* try { // try from 009a2860 to 009a2877 has its CatchHandler @ 009a28a8 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar6,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  pvVar5 = malloc(uVar7 * 4 + 0x10);
  if (pvVar5 != (void *)0x0) {
    uVar10 = (long)pvVar5 + 0x10U & 0xfffffffffffffff0;
    *(void **)(uVar10 - 8) = pvVar5;
    if (uVar10 != 0) goto LAB_009a25b4;
  }
  uVar6 = FUN_01920e78(8);
  FUN_01923740();
                    /* try { // try from 009a2810 to 009a2827 has its CatchHandler @ 009a28a8 */
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar6,PTR_DAT_01997c48,PTR_FUN_01997c50);
}


// ==== 009a28b8  FUN_009a28b8  size=1456

void FUN_009a28b8(long *param_1,long *param_2,long *param_3)

{
  bool bVar1;
  void *__s;
  long lVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  ulong uVar21;
  ulong uVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  ulong uVar30;
  ulong uVar31;
  long lVar32;
  long lVar33;
  undefined8 uVar34;
  long lVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  float fVar38;
  undefined4 local_27c;
  long local_278;
  long local_270;
  ulong uStack_268;
  long local_260;
  long lStack_258;
  long local_250;
  long lStack_248;
  long lStack_240;
  long lStack_238;
  long local_230;
  long lStack_228;
  long local_220;
  long lStack_218;
  void *local_210 [2];
  ulong local_200;
  long lStack_1f8;
  long local_1e8;
  long *plStack_1e0;
  ulong local_1d8;
  undefined8 uStack_1d0;
  long local_1c8;
  long local_1b8;
  long lStack_1b0;
  long local_1a0;
  long lStack_198;
  long local_190;
  long lStack_188;
  long lStack_180;
  long lStack_178;
  long local_168;
  long lStack_160;
  long local_158;
  long lStack_150;
  long local_148;
  long lStack_140;
  undefined1 auStack_138 [16];
  long local_128;
  float local_120;
  long local_118;
  long local_110;
  long local_100;
  long local_f8;
  long local_e8;
  long lStack_e0;
  long local_d8;
  long lStack_d0;
  long lStack_c8;
  long lStack_c0;
  long local_b8;
  undefined8 local_b0;
  ulong local_a8;
  long local_a0;
  long local_98;
  long local_88;
  long local_78;
  
  lVar6 = tpidr_el0;
  local_78 = *(long *)(lVar6 + 0x28);
  lVar15 = param_2[2];
  uVar5 = lVar15 - 1;
  if (0 < lVar15) {
    lVar25 = lVar15 * 4 + -4;
    lVar24 = 0;
    lVar28 = lVar25;
    uVar31 = uVar5;
    do {
      uVar18 = lVar15 + ~uVar31;
      if (uVar18 != 0) {
        lVar17 = *param_2;
        lVar19 = param_2[1];
        lStack_188 = param_2[3];
        local_190 = param_2[2];
        lStack_178 = param_2[5];
        lStack_180 = param_2[4];
        lStack_198 = param_2[1];
        local_1a0 = *param_2;
        lVar26 = param_2[6];
        fVar38 = *(float *)(*param_3 + uVar31 * 4);
        lVar12 = param_2[3];
        lVar23 = param_2[2];
        lVar32 = param_2[5];
        lVar13 = param_2[4];
        lVar27 = param_2[2];
        lVar35 = param_2[1];
        lVar33 = *param_2;
        lVar29 = param_1[2];
        lVar20 = *param_1 + lVar29 * uVar31 * 4;
        __s = (void *)(lVar20 + (lVar29 - uVar18) * 4);
        uVar16 = uVar18;
        if ((((ulong)__s & 3) == 0) &&
           (uVar16 = (ulong)-((uint)__s >> 2) & 3, (long)uVar18 <= (long)uVar16)) {
          uVar16 = uVar18;
        }
        uVar30 = uVar18 - uVar16;
        uVar22 = uVar30 + 3;
        if (-1 < (long)uVar30) {
          uVar22 = uVar30;
        }
        local_168 = local_1a0;
        lStack_160 = lStack_198;
        local_158 = local_190;
        lStack_150 = lStack_188;
        local_148 = lStack_180;
        lStack_140 = lStack_178;
        if (0 < (long)uVar16) {
          memset(__s,0,uVar16 << 2);
        }
        lVar2 = (uVar22 & 0xfffffffffffffffc) + uVar16;
        if (3 < (long)uVar30) {
          lVar3 = lVar2;
          if (lVar2 <= (long)(uVar16 + 4)) {
            lVar3 = uVar16 + 4;
          }
          memset((void *)((long)__s + uVar16 * 4),0,
                 (lVar3 + ~uVar16) * 4 + 0x10 & 0xfffffffffffffff0);
        }
        if (lVar2 < (long)uVar18) {
          memset((void *)((long)__s + lVar2 * 4),0,((long)uVar30 % 4) * 4);
        }
        local_27c = 0x3f800000;
        lStack_228 = uVar31 + 1;
        local_100 = lVar17 + lVar26 * uVar31 * 4;
        local_278 = lVar17 + lStack_228 * 4 + (lVar27 - uVar18) * lVar26 * 4;
        local_270 = lVar19 + ~uVar31;
        local_120 = -fVar38;
        local_118 = local_100 + lStack_228 * 4;
        uStack_1d0 = 0;
        lStack_d0 = lStack_150;
        local_d8 = local_158;
        lStack_c0 = lStack_140;
        lStack_c8 = local_148;
        lStack_e0 = lStack_160;
        local_e8 = local_168;
        local_b0 = 0;
        uStack_268 = uVar18;
        local_230 = lVar26;
        local_220 = lVar27 - uVar18;
        lStack_218 = lVar26;
        local_210[0] = __s;
        local_200 = uVar18;
        lStack_1f8 = lVar20;
        local_1e8 = lVar29;
        plStack_1e0 = param_1;
        local_1d8 = uVar31;
        local_1c8 = lVar29;
        local_1b8 = lVar29 - uVar18;
        lStack_1b0 = lVar29;
        local_128 = local_270;
        local_110 = local_270;
        local_f8 = lVar19;
        local_b8 = lVar26;
        local_a8 = uVar31;
        local_a0 = lVar26;
        local_98 = lStack_228;
        local_88 = lVar26;
        local_260 = lVar33;
        lStack_258 = lVar35;
        local_250 = lVar23;
        lStack_248 = lVar12;
        lStack_240 = lVar13;
        lStack_238 = lVar32;
        FUN_009a2e68(&local_278,auStack_138,local_210,&local_27c);
        if ((long)uVar31 < (long)uVar5) {
          lVar17 = 0;
          uVar18 = 0;
          lVar19 = lVar25 + lVar24 * -4;
          lVar20 = lVar25;
          uVar16 = uVar5;
          do {
            lVar26 = *param_1;
            lVar27 = (uVar16 + param_1[2] * uVar31) * 4;
            fVar38 = *(float *)(lVar26 + lVar27);
            uVar22 = lVar15 + ~uVar16;
            *(float *)(lVar26 + lVar27) =
                 fVar38 * *(float *)(lVar26 + (uVar16 + param_1[2] * uVar16) * 4);
            if (0 < (long)uVar22) {
              lVar29 = param_1[2];
              lVar26 = *param_1;
              lVar27 = (lVar29 - uVar22) * 4;
              uVar30 = lVar26 + lVar29 * uVar31 * 4 + lVar27;
              lVar23 = lVar25 + uVar18 * -4;
              if ((uVar30 & 3) == 0) {
                uVar4 = -((uint)uVar30 >> 2);
                uVar8 = (ulong)uVar4 & 3;
                uVar10 = uVar22 - uVar8;
                if (uVar10 == 0 || (long)uVar22 < (long)uVar8) goto LAB_009a2c58;
                uVar21 = uVar10 + 3;
                if (-1 < (long)uVar10) {
                  uVar21 = uVar10;
                }
                uVar21 = uVar21 & 0xfffffffffffffffc | uVar8;
                if ((uVar4 & 3) != 0) {
                  if (7 < uVar8) goto LAB_009a2c6c;
                  goto LAB_009a2c9c;
                }
              }
              else {
LAB_009a2c58:
                uVar10 = 0;
                uVar8 = uVar22;
                uVar21 = uVar22;
                if (uVar22 < 8) {
LAB_009a2c9c:
                  uVar30 = 0;
                }
                else {
LAB_009a2c6c:
                  lVar12 = lVar26 + ((uVar8 + lVar29) - uVar18) * 4;
                  if ((uVar30 < (ulong)(lVar12 + lVar29 * lVar23)) &&
                     (lVar26 + lVar29 * uVar16 * 4 + lVar27 < (ulong)(lVar12 + lVar19 * lVar29)))
                  goto LAB_009a2c9c;
                  uVar30 = uVar8 & 0xfffffffffffffff8;
                  lVar27 = lVar26 + (lVar29 + lVar17) * 4 + 0x10;
                  puVar9 = (undefined8 *)(lVar27 + lVar28 * lVar29);
                  puVar11 = (undefined8 *)(lVar27 + lVar29 * lVar20);
                  uVar14 = uVar30;
                  do {
                    puVar7 = puVar11 + -1;
                    uVar34 = puVar11[-2];
                    uVar37 = puVar11[1];
                    uVar36 = *puVar11;
                    uVar14 = uVar14 - 8;
                    puVar11 = puVar11 + 4;
                    puVar9[-1] = CONCAT44((float)((ulong)puVar9[-1] >> 0x20) +
                                          fVar38 * (float)((ulong)*puVar7 >> 0x20),
                                          (float)puVar9[-1] + fVar38 * (float)*puVar7);
                    puVar9[-2] = CONCAT44((float)((ulong)puVar9[-2] >> 0x20) +
                                          fVar38 * (float)((ulong)uVar34 >> 0x20),
                                          (float)puVar9[-2] + fVar38 * (float)uVar34);
                    puVar9[1] = CONCAT44((float)((ulong)puVar9[1] >> 0x20) +
                                         fVar38 * (float)((ulong)uVar37 >> 0x20),
                                         (float)puVar9[1] + fVar38 * (float)uVar37);
                    *puVar9 = CONCAT44((float)((ulong)*puVar9 >> 0x20) +
                                       fVar38 * (float)((ulong)uVar36 >> 0x20),
                                       (float)*puVar9 + fVar38 * (float)uVar36);
                    puVar9 = puVar9 + 4;
                  } while (uVar14 != 0);
                  if (uVar8 == uVar30) goto LAB_009a2cd0;
                }
                lVar27 = lVar26 + (lVar29 + lVar17) * 4;
                lVar12 = lVar27 + lVar28 * lVar29;
                do {
                  lVar13 = uVar30 * 4;
                  uVar30 = uVar30 + 1;
                  *(float *)(lVar12 + lVar13) =
                       fVar38 + *(float *)(lVar27 + lVar29 * lVar20 + lVar13) *
                                *(float *)(lVar12 + lVar13);
                } while (uVar8 != uVar30);
              }
LAB_009a2cd0:
              if (3 < (long)uVar10) {
                lVar27 = lVar26 + (uVar8 + lVar29 + lVar17) * 4;
                puVar11 = (undefined8 *)(lVar27 + lVar29 * lVar20);
                puVar9 = (undefined8 *)(lVar27 + lVar28 * lVar29);
                do {
                  uVar34 = *puVar11;
                  uVar8 = uVar8 + 4;
                  puVar9[1] = CONCAT44((float)((ulong)puVar9[1] >> 0x20) +
                                       fVar38 * (float)((ulong)puVar11[1] >> 0x20),
                                       (float)puVar9[1] + fVar38 * (float)puVar11[1]);
                  *puVar9 = CONCAT44((float)((ulong)*puVar9 >> 0x20) +
                                     fVar38 * (float)((ulong)uVar34 >> 0x20),
                                     (float)*puVar9 + fVar38 * (float)uVar34);
                  puVar11 = puVar11 + 2;
                  puVar9 = puVar9 + 2;
                } while ((long)uVar8 < (long)uVar21);
              }
              if ((long)uVar21 < (long)uVar22) {
                uVar22 = uVar18 - uVar21;
                if (7 < uVar22) {
                  lVar13 = lVar19 * lVar29;
                  lVar27 = lVar26 + lVar29 * 4;
                  lVar23 = lVar29 * lVar23;
                  lVar12 = lVar26 + ((uVar21 + lVar29) - uVar18) * 4;
                  if (((ulong)(lVar27 + lVar23) <= (ulong)(lVar12 + lVar13)) ||
                     ((ulong)(lVar27 + lVar13) <= (ulong)(lVar12 + lVar23))) {
                    uVar8 = uVar22 & 0xfffffffffffffff8;
                    lVar27 = lVar26 + (uVar21 + lVar29 + lVar17) * 4 + 0x10;
                    uVar21 = uVar21 + uVar8;
                    puVar9 = (undefined8 *)(lVar27 + lVar28 * lVar29);
                    puVar11 = (undefined8 *)(lVar27 + lVar29 * lVar20);
                    uVar30 = uVar8;
                    do {
                      puVar7 = puVar11 + -1;
                      uVar34 = puVar11[-2];
                      uVar37 = puVar11[1];
                      uVar36 = *puVar11;
                      uVar30 = uVar30 - 8;
                      puVar11 = puVar11 + 4;
                      puVar9[-1] = CONCAT44((float)((ulong)puVar9[-1] >> 0x20) +
                                            fVar38 * (float)((ulong)*puVar7 >> 0x20),
                                            (float)puVar9[-1] + fVar38 * (float)*puVar7);
                      puVar9[-2] = CONCAT44((float)((ulong)puVar9[-2] >> 0x20) +
                                            fVar38 * (float)((ulong)uVar34 >> 0x20),
                                            (float)puVar9[-2] + fVar38 * (float)uVar34);
                      puVar9[1] = CONCAT44((float)((ulong)puVar9[1] >> 0x20) +
                                           fVar38 * (float)((ulong)uVar37 >> 0x20),
                                           (float)puVar9[1] + fVar38 * (float)uVar37);
                      *puVar9 = CONCAT44((float)((ulong)*puVar9 >> 0x20) +
                                         fVar38 * (float)((ulong)uVar36 >> 0x20),
                                         (float)*puVar9 + fVar38 * (float)uVar36);
                      puVar9 = puVar9 + 4;
                    } while (uVar30 != 0);
                    if (uVar22 == uVar8) goto LAB_009a2bac;
                  }
                }
                lVar26 = lVar26 + (lVar29 + lVar17) * 4;
                lVar27 = lVar26 + lVar28 * lVar29;
                do {
                  lVar23 = uVar21 * 4;
                  uVar21 = uVar21 + 1;
                  *(float *)(lVar27 + lVar23) =
                       fVar38 + *(float *)(lVar26 + lVar29 * lVar20 + lVar23) *
                                *(float *)(lVar27 + lVar23);
                } while (uVar18 != uVar21);
              }
            }
LAB_009a2bac:
            uVar16 = uVar16 - 1;
            uVar18 = uVar18 + 1;
            lVar17 = lVar17 + -1;
            lVar20 = lVar20 + -4;
          } while ((long)uVar31 < (long)uVar16);
        }
      }
      lVar24 = lVar24 + 1;
      lVar28 = lVar28 + -4;
      *(undefined4 *)(*param_1 + (uVar31 + param_1[2] * uVar31) * 4) =
           *(undefined4 *)(*param_3 + uVar31 * 4);
      bVar1 = 0 < (long)uVar31;
      uVar31 = uVar31 - 1;
    } while (bVar1);
  }
  if (*(long *)(lVar6 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 009a2e68  FUN_009a2e68  size=316

void FUN_009a2e68(undefined8 *param_1,long param_2,undefined8 *param_3,float *param_4)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined1 *puVar4;
  void *pvVar5;
  undefined8 uVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 *puVar11;
  undefined1 auStack_60 [4];
  float local_5c;
  long local_58;
  
  puVar4 = auStack_60;
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  uVar1 = *(ulong *)(param_2 + 0x28);
  uVar6 = *param_1;
  uVar2 = param_1[1];
  uVar10 = param_1[2];
  uVar9 = param_1[0xc];
  local_5c = *(float *)(param_2 + 0x18) * *param_4;
  if (uVar1 >> 0x3e != 0) goto LAB_009a2f78;
  if (*(undefined1 **)(param_2 + 0x20) == (undefined1 *)0x0) {
    if (0x8000 < uVar1) {
      pvVar5 = malloc(uVar1 * 4 + 0x10);
      if (pvVar5 != (void *)0x0) {
        puVar7 = (undefined1 *)((long)pvVar5 + 0x10U & 0xfffffffffffffff0);
        *(void **)(puVar7 + -8) = pvVar5;
        puVar11 = puVar7;
        if (puVar7 != (undefined1 *)0x0) goto LAB_009a2f0c;
      }
LAB_009a2f78:
      uVar6 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar6,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    puVar4 = auStack_60 + -(uVar1 * 4 + 0x1e & 0xfffffffffffffff0);
    puVar7 = puVar4;
    puVar11 = puVar4;
  }
  else {
    puVar4 = auStack_60;
    puVar7 = *(undefined1 **)(param_2 + 0x20);
    puVar11 = (undefined1 *)0x0;
  }
LAB_009a2f0c:
  uVar8 = *param_3;
                    /* try { // try from 009a2f10 to 009a2f37 has its CatchHandler @ 009a2fa4 */
  *(float **)(puVar4 + -0x10) = &local_5c;
  FUN_009a2fc4(uVar10,uVar2,uVar6,uVar9,puVar7,1,uVar8,1);
  if ((0x8000 < uVar1) && (puVar11 != (undefined1 *)0x0)) {
    free(*(void **)(puVar11 + -8));
  }
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 009a2fc4  FUN_009a2fc4  size=812

void FUN_009a2fc4(ulong param_1,ulong param_2,long param_3,long param_4,long param_5,
                 undefined8 param_6,long param_7,long param_8,float *param_9)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined1 auVar10 [16];
  bool bVar11;
  long lVar12;
  float *pfVar13;
  undefined8 *puVar14;
  float *pfVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  long lVar21;
  long lVar22;
  ulong uVar23;
  float *pfVar24;
  float *pfVar25;
  long lVar26;
  undefined8 *puVar27;
  float *pfVar28;
  undefined8 *puVar29;
  long lVar30;
  undefined8 *puVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar38;
  float fVar39;
  float fVar40;
  undefined1 auVar37 [16];
  undefined8 uVar41;
  undefined8 uVar42;
  float *local_a8;
  long local_a0;
  long local_98;
  undefined8 *local_90;
  undefined8 *local_88;
  long local_80;
  undefined8 uStack_78;
  long local_70;
  long lStack_68;
  
  uVar5 = param_2;
  if ((long)param_1 <= (long)param_2) {
    uVar5 = param_1;
  }
  if (0 < (long)uVar5) {
    local_88 = (undefined8 *)(param_5 + 0x34);
    local_90 = (undefined8 *)(param_3 + 0x34);
    local_98 = param_5 + 4;
    local_a0 = param_3 + 4;
    lVar30 = 0;
    local_a8 = (float *)(param_5 + 8);
    lVar2 = param_4 * 4 + 4;
    pfVar28 = (float *)(param_3 + 8);
    uVar18 = uVar5;
    do {
      uVar7 = uVar18 - 8;
      lVar19 = uVar5 - lVar30;
      if (7 < (long)uVar18) {
        uVar18 = 8;
      }
      lVar6 = lVar19;
      if (7 < lVar19) {
        lVar6 = 8;
      }
      if (0 < lVar19) {
        uVar20 = 0;
        lVar21 = uVar18 - 2;
        lVar22 = -uVar18;
        pfVar24 = pfVar28;
        pfVar25 = local_a8;
        lVar26 = local_a0;
        lVar19 = local_98;
        puVar27 = local_90;
        puVar29 = local_88;
        uVar23 = uVar18;
        do {
          uVar23 = uVar23 - 1;
          lVar22 = lVar22 + 1;
          uVar3 = lVar6 + ~uVar20;
          lVar4 = uVar20 + lVar30;
          if (0 < (long)uVar3) {
            lVar12 = (lVar4 + 1) * 4;
            pfVar13 = (float *)(param_3 + lVar4 * param_4 * 4 + lVar12);
            pfVar15 = (float *)(param_5 + lVar12);
            if (uVar3 < 4) {
              fVar32 = *pfVar13 * *pfVar15;
              pfVar13 = pfVar24;
              pfVar15 = pfVar25;
              lVar12 = lVar21;
              if (1 < (long)uVar3) {
                do {
                  lVar12 = lVar12 + -1;
                  fVar32 = *pfVar13 + *pfVar15 * fVar32;
                  pfVar13 = pfVar13 + 1;
                  pfVar15 = pfVar15 + 1;
                } while (lVar12 != 0);
              }
            }
            else {
              fVar32 = (float)*(undefined8 *)pfVar13 * *pfVar15;
              fVar33 = (float)((ulong)*(undefined8 *)pfVar13 >> 0x20) * pfVar15[1];
              fVar34 = (float)*(undefined8 *)(pfVar13 + 2) * pfVar15[2];
              fVar35 = (float)((ulong)*(undefined8 *)(pfVar13 + 2) >> 0x20) * pfVar15[3];
              if (7 < (long)uVar3) {
                uVar17 = uVar3 & 0xfffffffffffffff8;
                fVar36 = pfVar13[4] * (float)*(undefined8 *)(pfVar15 + 4);
                fVar38 = pfVar13[5] * (float)((ulong)*(undefined8 *)(pfVar15 + 4) >> 0x20);
                fVar39 = pfVar13[6] * (float)*(undefined8 *)(pfVar15 + 6);
                fVar40 = pfVar13[7] * (float)((ulong)*(undefined8 *)(pfVar15 + 6) >> 0x20);
                if (0xf < (long)uVar3) {
                  lVar12 = 8;
                  puVar14 = puVar29;
                  puVar31 = puVar27;
                  do {
                    puVar1 = puVar14 + -2;
                    puVar8 = puVar14 + -1;
                    puVar9 = puVar14 + 1;
                    uVar41 = *puVar14;
                    lVar12 = lVar12 + 8;
                    puVar14 = puVar14 + 4;
                    fVar32 = fVar32 + (float)puVar31[-2] * (float)*puVar1;
                    fVar33 = fVar33 + (float)((ulong)puVar31[-2] >> 0x20) *
                                      (float)((ulong)*puVar1 >> 0x20);
                    fVar34 = fVar34 + (float)puVar31[-1] * (float)*puVar8;
                    fVar35 = fVar35 + (float)((ulong)puVar31[-1] >> 0x20) *
                                      (float)((ulong)*puVar8 >> 0x20);
                    fVar36 = fVar36 + (float)*puVar31 * (float)uVar41;
                    fVar38 = fVar38 + (float)((ulong)*puVar31 >> 0x20) *
                                      (float)((ulong)uVar41 >> 0x20);
                    fVar39 = fVar39 + (float)puVar31[1] * (float)*puVar9;
                    fVar40 = fVar40 + (float)((ulong)puVar31[1] >> 0x20) *
                                      (float)((ulong)*puVar9 >> 0x20);
                    puVar31 = puVar31 + 4;
                  } while (lVar12 < (long)uVar17);
                }
                fVar32 = fVar36 + fVar32;
                fVar33 = fVar38 + fVar33;
                fVar34 = fVar39 + fVar34;
                fVar35 = fVar40 + fVar35;
                if ((long)uVar17 < (long)(uVar3 & 0xfffffffffffffffc)) {
                  pfVar13 = pfVar13 + uVar17;
                  uVar42 = *(undefined8 *)(pfVar15 + uVar17 + 2);
                  uVar41 = *(undefined8 *)(pfVar15 + uVar17);
                  fVar32 = fVar32 + *pfVar13 * (float)uVar41;
                  fVar33 = fVar33 + pfVar13[1] * (float)((ulong)uVar41 >> 0x20);
                  fVar34 = fVar34 + pfVar13[2] * (float)uVar42;
                  fVar35 = fVar35 + pfVar13[3] * (float)((ulong)uVar42 >> 0x20);
                }
              }
              auVar37._4_4_ = fVar33;
              auVar37._0_4_ = fVar32;
              auVar37._8_4_ = fVar34;
              auVar37._12_4_ = fVar35;
              auVar10._4_4_ = fVar33;
              auVar10._0_4_ = fVar32;
              auVar10._8_4_ = fVar34;
              auVar10._12_4_ = fVar35;
              auVar37 = NEON_ext(auVar37,auVar10,8,1);
              fVar32 = fVar32 + fVar33 + auVar37._0_4_ + auVar37._4_4_;
              if ((long)(uVar3 & 0xfffffffffffffffc) < (long)uVar3) {
                lVar16 = (uVar23 >> 2) * 0x10;
                lVar12 = lVar22 + (uVar23 >> 2) * 4;
                pfVar13 = (float *)(lVar19 + lVar16);
                pfVar15 = (float *)(lVar26 + lVar16);
                do {
                  bVar11 = lVar12 != -1;
                  lVar12 = lVar12 + 1;
                  fVar32 = *pfVar15 + *pfVar13 * fVar32;
                  pfVar13 = pfVar13 + 1;
                  pfVar15 = pfVar15 + 1;
                } while (bVar11);
              }
            }
            lVar12 = lVar4 * param_8 * 4;
            *(float *)(param_7 + lVar12) = *param_9 + fVar32 * *(float *)(param_7 + lVar12);
          }
          lVar12 = lVar4 * param_8 * 4;
          uVar20 = uVar20 + 1;
          puVar29 = (undefined8 *)((long)puVar29 + 4);
          puVar27 = (undefined8 *)((long)puVar27 + lVar2);
          lVar19 = lVar19 + 4;
          lVar26 = lVar26 + lVar2;
          lVar21 = lVar21 + -1;
          pfVar25 = pfVar25 + 1;
          pfVar24 = pfVar24 + param_4 + 1;
          *(float *)(param_7 + lVar12) =
               *param_9 + *(float *)(param_5 + lVar4 * 4) * *(float *)(param_7 + lVar12);
        } while ((long)uVar20 < (long)uVar18);
      }
      lVar19 = (param_2 - lVar30) - lVar6;
      if (0 < lVar19) {
        local_80 = param_5 + (lVar6 + lVar30) * 4;
        local_70 = param_3 + (lVar6 + lVar30 + lVar30 * param_4) * 4;
        uStack_78 = param_6;
        lStack_68 = param_4;
        FUN_009a32f0(*param_9,lVar6,lVar19,&local_70,&local_80,param_7 + lVar30 * param_8 * 4,
                     param_8);
      }
      lVar30 = lVar30 + 8;
      local_88 = local_88 + 4;
      pfVar28 = pfVar28 + param_4 * 8 + 8;
      local_90 = local_90 + param_4 * 4 + 4;
      local_98 = local_98 + 0x20;
      local_a0 = local_a0 + param_4 * 0x20 + 0x20;
      local_a8 = local_a8 + 8;
      uVar18 = uVar7;
    } while (lVar30 < (long)uVar5);
  }
  return;
}


// ==== 009a32f0  FUN_009a32f0  size=2092

void FUN_009a32f0(float param_1,ulong param_2,ulong param_3,long *param_4,long *param_5,long param_6
                 ,long param_7)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  ulong uVar16;
  undefined8 *puVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  float *pfVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  undefined8 *puVar25;
  ulong uVar26;
  float *pfVar27;
  long lVar28;
  ulong uVar29;
  float *pfVar30;
  ulong uVar31;
  float *pfVar32;
  ulong uVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  float fVar50;
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined8 uVar59;
  undefined8 uVar60;
  
  puVar6 = (undefined8 *)*param_4;
  lVar7 = param_4[1];
  uVar19 = lVar7 * 4;
  lVar23 = 0;
  if (uVar19 < 0x7d01) {
    lVar23 = param_2 - 7;
  }
  uVar20 = 0;
  if (0 < lVar23) {
    puVar25 = puVar6;
    do {
      if ((long)param_3 < 4) {
        fVar41 = 0.0;
        fVar50 = 0.0;
        fVar34 = 0.0;
        fVar35 = 0.0;
        auVar42 = ZEXT816(0);
        auVar43 = ZEXT816(0);
        auVar44 = ZEXT816(0);
        auVar45 = ZEXT816(0);
        auVar46 = ZEXT816(0);
        auVar48 = ZEXT816(0);
        auVar49 = ZEXT816(0);
        uVar16 = 0;
      }
      else {
        pfVar15 = (float *)*param_5;
        lVar22 = 4;
        fVar41 = 0.0;
        fVar50 = 0.0;
        fVar34 = 0.0;
        fVar35 = 0.0;
        puVar17 = puVar25;
        auVar58 = ZEXT816(0);
        auVar47 = ZEXT816(0);
        auVar51 = ZEXT816(0);
        auVar52 = ZEXT816(0);
        auVar53 = ZEXT816(0);
        auVar54 = ZEXT816(0);
        auVar55 = ZEXT816(0);
        do {
          fVar36 = *pfVar15;
          fVar37 = pfVar15[1];
          fVar38 = pfVar15[2];
          fVar39 = pfVar15[3];
          puVar1 = (undefined8 *)((long)puVar17 + uVar19);
          puVar2 = (undefined8 *)((long)puVar1 + uVar19);
          puVar3 = (undefined8 *)((long)puVar2 + uVar19);
          puVar4 = (undefined8 *)((long)puVar3 + uVar19);
          auVar49._0_4_ = auVar55._0_4_ + fVar36 * (float)*puVar17;
          auVar49._4_4_ = auVar55._4_4_ + fVar37 * (float)((ulong)*puVar17 >> 0x20);
          auVar49._8_4_ = auVar55._8_4_ + fVar38 * (float)puVar17[1];
          auVar49._12_4_ = auVar55._12_4_ + fVar39 * (float)((ulong)puVar17[1] >> 0x20);
          puVar5 = (undefined8 *)((long)puVar4 + uVar19);
          auVar48._0_4_ = auVar54._0_4_ + fVar36 * (float)*puVar1;
          auVar48._4_4_ = auVar54._4_4_ + fVar37 * (float)((ulong)*puVar1 >> 0x20);
          auVar48._8_4_ = auVar54._8_4_ + fVar38 * (float)puVar1[1];
          auVar48._12_4_ = auVar54._12_4_ + fVar39 * (float)((ulong)puVar1[1] >> 0x20);
          puVar1 = (undefined8 *)((long)puVar5 + uVar19);
          auVar46._0_4_ = auVar53._0_4_ + fVar36 * (float)*puVar2;
          auVar46._4_4_ = auVar53._4_4_ + fVar37 * (float)((ulong)*puVar2 >> 0x20);
          auVar46._8_4_ = auVar53._8_4_ + fVar38 * (float)puVar2[1];
          auVar46._12_4_ = auVar53._12_4_ + fVar39 * (float)((ulong)puVar2[1] >> 0x20);
          auVar44._0_4_ = auVar51._0_4_ + fVar36 * (float)*puVar4;
          auVar44._4_4_ = auVar51._4_4_ + fVar37 * (float)((ulong)*puVar4 >> 0x20);
          auVar44._8_4_ = auVar51._8_4_ + fVar38 * (float)puVar4[1];
          auVar44._12_4_ = auVar51._12_4_ + fVar39 * (float)((ulong)puVar4[1] >> 0x20);
          uVar60 = ((undefined8 *)((long)puVar1 + uVar19))[1];
          uVar59 = *(undefined8 *)((long)puVar1 + uVar19);
          lVar22 = lVar22 + 4;
          auVar45._0_4_ = auVar52._0_4_ + fVar36 * (float)*puVar3;
          auVar45._4_4_ = auVar52._4_4_ + fVar37 * (float)((ulong)*puVar3 >> 0x20);
          auVar45._8_4_ = auVar52._8_4_ + fVar38 * (float)puVar3[1];
          auVar45._12_4_ = auVar52._12_4_ + fVar39 * (float)((ulong)puVar3[1] >> 0x20);
          auVar43._0_4_ = auVar47._0_4_ + fVar36 * (float)*puVar5;
          auVar43._4_4_ = auVar47._4_4_ + fVar37 * (float)((ulong)*puVar5 >> 0x20);
          auVar43._8_4_ = auVar47._8_4_ + fVar38 * (float)puVar5[1];
          auVar43._12_4_ = auVar47._12_4_ + fVar39 * (float)((ulong)puVar5[1] >> 0x20);
          auVar42._0_4_ = auVar58._0_4_ + fVar36 * (float)*puVar1;
          auVar42._4_4_ = auVar58._4_4_ + fVar37 * (float)((ulong)*puVar1 >> 0x20);
          auVar42._8_4_ = auVar58._8_4_ + fVar38 * (float)puVar1[1];
          auVar42._12_4_ = auVar58._12_4_ + fVar39 * (float)((ulong)puVar1[1] >> 0x20);
          puVar17 = puVar17 + 2;
          fVar41 = fVar41 + fVar36 * (float)uVar59;
          fVar50 = fVar50 + fVar37 * (float)((ulong)uVar59 >> 0x20);
          fVar34 = fVar34 + fVar38 * (float)uVar60;
          fVar35 = fVar35 + fVar39 * (float)((ulong)uVar60 >> 0x20);
          pfVar15 = pfVar15 + param_5[1] * 4;
          uVar16 = param_3 & 0xfffffffffffffffc;
          auVar58 = auVar42;
          auVar47 = auVar43;
          auVar51 = auVar44;
          auVar52 = auVar45;
          auVar53 = auVar46;
          auVar54 = auVar48;
          auVar55 = auVar49;
        } while (lVar22 <= (long)param_3);
      }
      auVar51 = NEON_ext(auVar49,auVar49,8,1);
      auVar52 = NEON_ext(auVar48,auVar48,8,1);
      auVar53 = NEON_ext(auVar46,auVar46,8,1);
      auVar54 = NEON_ext(auVar45,auVar45,8,1);
      auVar55 = NEON_ext(auVar44,auVar44,8,1);
      auVar56 = NEON_ext(auVar43,auVar43,8,1);
      auVar57 = NEON_ext(auVar42,auVar42,8,1);
      auVar58._4_4_ = fVar50;
      auVar58._0_4_ = fVar41;
      auVar58._8_4_ = fVar34;
      auVar58._12_4_ = fVar35;
      auVar47._4_4_ = fVar50;
      auVar47._0_4_ = fVar41;
      auVar47._8_4_ = fVar34;
      auVar47._12_4_ = fVar35;
      auVar58 = NEON_ext(auVar58,auVar47,8,1);
      fVar34 = auVar49._0_4_ + auVar49._4_4_ + auVar51._0_4_ + auVar51._4_4_;
      fVar35 = auVar48._0_4_ + auVar48._4_4_ + auVar52._0_4_ + auVar52._4_4_;
      fVar36 = auVar46._0_4_ + auVar46._4_4_ + auVar53._0_4_ + auVar53._4_4_;
      fVar37 = auVar45._0_4_ + auVar45._4_4_ + auVar54._0_4_ + auVar54._4_4_;
      fVar38 = auVar44._0_4_ + auVar44._4_4_ + auVar55._0_4_ + auVar55._4_4_;
      fVar39 = auVar43._0_4_ + auVar43._4_4_ + auVar56._0_4_ + auVar56._4_4_;
      fVar40 = auVar42._0_4_ + auVar42._4_4_ + auVar57._0_4_ + auVar57._4_4_;
      fVar41 = fVar41 + fVar50 + auVar58._0_4_ + auVar58._4_4_;
      if ((long)uVar16 < (long)param_3) {
        pfVar15 = (float *)(*param_5 + uVar16 * param_5[1] * 4);
        do {
          fVar50 = *pfVar15;
          fVar34 = fVar50 + *(float *)((long)puVar25 + uVar16 * 4) * fVar34;
          fVar35 = fVar50 + *(float *)((long)puVar6 + (uVar16 + (uVar20 | 1) * lVar7) * 4) * fVar35;
          fVar36 = fVar50 + *(float *)((long)puVar6 + (uVar16 + (uVar20 | 2) * lVar7) * 4) * fVar36;
          fVar37 = fVar50 + *(float *)((long)puVar6 + (uVar16 + (uVar20 | 3) * lVar7) * 4) * fVar37;
          lVar22 = uVar16 + (uVar20 | 6) * lVar7;
          fVar38 = fVar50 + *(float *)((long)puVar6 + (uVar16 + (uVar20 | 4) * lVar7) * 4) * fVar38;
          lVar24 = uVar16 + (uVar20 | 7) * lVar7;
          fVar39 = fVar50 + *(float *)((long)puVar6 + (uVar16 + (uVar20 | 5) * lVar7) * 4) * fVar39;
          uVar16 = uVar16 + 1;
          fVar40 = fVar50 + *(float *)((long)puVar6 + lVar22 * 4) * fVar40;
          fVar41 = fVar50 + *(float *)((long)puVar6 + lVar24 * 4) * fVar41;
          pfVar15 = pfVar15 + param_5[1];
        } while (param_3 != uVar16);
      }
      uVar33 = uVar20 | 2;
      uVar31 = uVar20 | 5;
      uVar29 = uVar20 | 6;
      uVar26 = uVar20 | 7;
      uVar18 = uVar20 | 3;
      uVar16 = uVar20 | 4;
      lVar22 = uVar20 * param_7 * 4;
      lVar24 = (uVar20 | 1) * param_7 * 4;
      uVar20 = uVar20 + 8;
      *(float *)(param_6 + lVar22) = fVar34 + param_1 * *(float *)(param_6 + lVar22);
      lVar22 = uVar33 * param_7 * 4;
      *(float *)(param_6 + lVar24) = fVar35 + param_1 * *(float *)(param_6 + lVar24);
      lVar24 = uVar18 * param_7 * 4;
      puVar25 = puVar25 + lVar7 * 4;
      *(float *)(param_6 + lVar22) = fVar36 + param_1 * *(float *)(param_6 + lVar22);
      lVar22 = uVar16 * param_7 * 4;
      *(float *)(param_6 + lVar24) = fVar37 + param_1 * *(float *)(param_6 + lVar24);
      lVar24 = uVar31 * param_7 * 4;
      *(float *)(param_6 + lVar22) = fVar38 + param_1 * *(float *)(param_6 + lVar22);
      lVar22 = uVar29 * param_7 * 4;
      *(float *)(param_6 + lVar24) = fVar39 + param_1 * *(float *)(param_6 + lVar24);
      lVar24 = uVar26 * param_7 * 4;
      *(float *)(param_6 + lVar22) = fVar40 + param_1 * *(float *)(param_6 + lVar22);
      *(float *)(param_6 + lVar24) = fVar41 + param_1 * *(float *)(param_6 + lVar24);
    } while ((long)uVar20 < lVar23);
  }
  lVar23 = param_2 - 1;
  if ((long)uVar20 < (long)(param_2 - 3)) {
    pfVar15 = (float *)((long)puVar6 + lVar7 * (uVar20 + 3) * 4);
    pfVar21 = (float *)((long)puVar6 + lVar7 * (uVar20 + 2) * 4);
    pfVar14 = (float *)((long)puVar6 + lVar7 * (uVar20 + 1) * 4);
    pfVar13 = (float *)((long)puVar6 + uVar20 * lVar7 * 4);
    do {
      if ((long)param_3 < 4) {
        auVar52 = ZEXT816(0);
        auVar53 = ZEXT816(0);
        auVar54 = ZEXT816(0);
        fVar41 = 0.0;
        fVar50 = 0.0;
        fVar34 = 0.0;
        fVar35 = 0.0;
        uVar19 = 0;
      }
      else {
        pfVar12 = (float *)*param_5;
        fVar41 = 0.0;
        fVar50 = 0.0;
        fVar34 = 0.0;
        fVar35 = 0.0;
        lVar22 = 4;
        pfVar11 = pfVar13;
        pfVar27 = pfVar14;
        pfVar30 = pfVar21;
        pfVar32 = pfVar15;
        auVar58 = ZEXT816(0);
        auVar47 = ZEXT816(0);
        auVar51 = ZEXT816(0);
        do {
          fVar36 = *pfVar12;
          fVar37 = pfVar12[1];
          fVar38 = pfVar12[2];
          fVar39 = pfVar12[3];
          lVar22 = lVar22 + 4;
          fVar41 = fVar41 + fVar36 * *pfVar11;
          fVar50 = fVar50 + fVar37 * pfVar11[1];
          fVar34 = fVar34 + fVar38 * pfVar11[2];
          fVar35 = fVar35 + fVar39 * pfVar11[3];
          auVar54._0_4_ = auVar51._0_4_ + fVar36 * *pfVar27;
          auVar54._4_4_ = auVar51._4_4_ + fVar37 * pfVar27[1];
          auVar54._8_4_ = auVar51._8_4_ + fVar38 * pfVar27[2];
          auVar54._12_4_ = auVar51._12_4_ + fVar39 * pfVar27[3];
          auVar53._0_4_ = auVar47._0_4_ + fVar36 * *pfVar30;
          auVar53._4_4_ = auVar47._4_4_ + fVar37 * pfVar30[1];
          auVar53._8_4_ = auVar47._8_4_ + fVar38 * pfVar30[2];
          auVar53._12_4_ = auVar47._12_4_ + fVar39 * pfVar30[3];
          auVar52._0_4_ = auVar58._0_4_ + fVar36 * *pfVar32;
          auVar52._4_4_ = auVar58._4_4_ + fVar37 * pfVar32[1];
          auVar52._8_4_ = auVar58._8_4_ + fVar38 * pfVar32[2];
          auVar52._12_4_ = auVar58._12_4_ + fVar39 * pfVar32[3];
          pfVar12 = pfVar12 + param_5[1] * 4;
          pfVar11 = pfVar11 + 4;
          uVar19 = param_3 & 0xfffffffffffffffc;
          pfVar27 = pfVar27 + 4;
          pfVar30 = pfVar30 + 4;
          pfVar32 = pfVar32 + 4;
          auVar58 = auVar52;
          auVar47 = auVar53;
          auVar51 = auVar54;
        } while (lVar22 <= (long)param_3);
      }
      auVar51._4_4_ = fVar50;
      auVar51._0_4_ = fVar41;
      auVar51._8_4_ = fVar34;
      auVar51._12_4_ = fVar35;
      auVar55._4_4_ = fVar50;
      auVar55._0_4_ = fVar41;
      auVar55._8_4_ = fVar34;
      auVar55._12_4_ = fVar35;
      auVar58 = NEON_ext(auVar51,auVar55,8,1);
      auVar47 = NEON_ext(auVar54,auVar54,8,1);
      auVar51 = NEON_ext(auVar53,auVar53,8,1);
      auVar55 = NEON_ext(auVar52,auVar52,8,1);
      fVar41 = fVar41 + fVar50 + auVar58._0_4_ + auVar58._4_4_;
      fVar50 = auVar54._0_4_ + auVar54._4_4_ + auVar47._0_4_ + auVar47._4_4_;
      fVar34 = auVar53._0_4_ + auVar53._4_4_ + auVar51._0_4_ + auVar51._4_4_;
      fVar35 = auVar52._0_4_ + auVar52._4_4_ + auVar55._0_4_ + auVar55._4_4_;
      if ((long)uVar19 < (long)param_3) {
        pfVar12 = (float *)(*param_5 + uVar19 * param_5[1] * 4);
        do {
          fVar36 = *pfVar12;
          pfVar11 = pfVar13 + uVar19;
          pfVar27 = pfVar14 + uVar19;
          pfVar30 = pfVar21 + uVar19;
          pfVar32 = pfVar15 + uVar19;
          uVar19 = uVar19 + 1;
          fVar41 = fVar36 + *pfVar11 * fVar41;
          fVar50 = fVar36 + *pfVar27 * fVar50;
          fVar34 = fVar36 + *pfVar30 * fVar34;
          fVar35 = fVar36 + *pfVar32 * fVar35;
          pfVar12 = pfVar12 + param_5[1];
        } while (param_3 != uVar19);
      }
      lVar28 = uVar20 + 3;
      lVar24 = uVar20 * param_7 * 4;
      lVar22 = (uVar20 + 1) * param_7 * 4;
      *(float *)(param_6 + lVar24) = fVar41 + param_1 * *(float *)(param_6 + lVar24);
      lVar24 = (uVar20 + 2) * param_7 * 4;
      uVar20 = uVar20 + 4;
      *(float *)(param_6 + lVar22) = fVar50 + param_1 * *(float *)(param_6 + lVar22);
      lVar22 = lVar28 * param_7 * 4;
      pfVar15 = pfVar15 + lVar7 * 4;
      pfVar21 = pfVar21 + lVar7 * 4;
      *(float *)(param_6 + lVar24) = fVar34 + param_1 * *(float *)(param_6 + lVar24);
      pfVar14 = pfVar14 + lVar7 * 4;
      pfVar13 = pfVar13 + lVar7 * 4;
      *(float *)(param_6 + lVar22) = fVar35 + param_1 * *(float *)(param_6 + lVar22);
    } while ((long)uVar20 < (long)(param_2 - 3));
  }
  if ((long)uVar20 < lVar23) {
    if ((long)param_3 < 4) {
      pfVar15 = (float *)((long)puVar6 + lVar7 * (uVar20 + 1) * 4);
      pfVar21 = (float *)((long)puVar6 + uVar20 * lVar7 * 4);
      do {
        if ((long)param_3 < 1) {
          fVar50 = 0.0;
          fVar41 = 0.0;
        }
        else {
          pfVar14 = (float *)*param_5;
          fVar41 = 0.0;
          fVar50 = 0.0;
          pfVar13 = pfVar21;
          pfVar12 = pfVar15;
          uVar19 = param_3;
          do {
            fVar34 = *pfVar14;
            uVar19 = uVar19 - 1;
            pfVar14 = pfVar14 + param_5[1];
            fVar50 = fVar34 + *pfVar13 * fVar50;
            fVar41 = fVar34 + *pfVar12 * fVar41;
            pfVar13 = pfVar13 + 1;
            pfVar12 = pfVar12 + 1;
          } while (uVar19 != 0);
        }
        lVar24 = uVar20 * param_7 * 4;
        lVar22 = (uVar20 + 1) * param_7 * 4;
        uVar20 = uVar20 + 2;
        *(float *)(param_6 + lVar24) = fVar50 + param_1 * *(float *)(param_6 + lVar24);
        pfVar15 = pfVar15 + lVar7 * 2;
        pfVar21 = pfVar21 + lVar7 * 2;
        *(float *)(param_6 + lVar22) = fVar41 + param_1 * *(float *)(param_6 + lVar22);
      } while ((long)uVar20 < lVar23);
    }
    else {
      uVar19 = param_3 & 0xfffffffffffffffc;
      pfVar15 = (float *)((long)puVar6 + lVar7 * (uVar20 + 1) * 4);
      pfVar21 = (float *)((long)puVar6 + uVar20 * lVar7 * 4);
      do {
        lVar24 = param_5[1];
        fVar41 = 0.0;
        fVar50 = 0.0;
        fVar34 = 0.0;
        fVar35 = 0.0;
        lVar22 = 4;
        pfVar13 = pfVar21;
        pfVar12 = pfVar15;
        pfVar14 = (float *)*param_5;
        auVar58 = ZEXT816(0);
        do {
          lVar22 = lVar22 + 4;
          auVar56._0_4_ = auVar58._0_4_ + *pfVar14 * *pfVar13;
          auVar56._4_4_ = auVar58._4_4_ + pfVar14[1] * pfVar13[1];
          auVar56._8_4_ = auVar58._8_4_ + pfVar14[2] * pfVar13[2];
          auVar56._12_4_ = auVar58._12_4_ + pfVar14[3] * pfVar13[3];
          fVar41 = fVar41 + *pfVar14 * *pfVar12;
          fVar50 = fVar50 + pfVar14[1] * pfVar12[1];
          fVar34 = fVar34 + pfVar14[2] * pfVar12[2];
          fVar35 = fVar35 + pfVar14[3] * pfVar12[3];
          pfVar14 = pfVar14 + lVar24 * 4;
          pfVar13 = pfVar13 + 4;
          pfVar12 = pfVar12 + 4;
          auVar58 = auVar56;
        } while (lVar22 <= (long)param_3);
        auVar58 = NEON_ext(auVar56,auVar56,8,1);
        auVar57._4_4_ = fVar50;
        auVar57._0_4_ = fVar41;
        auVar57._8_4_ = fVar34;
        auVar57._12_4_ = fVar35;
        auVar10._4_4_ = fVar50;
        auVar10._0_4_ = fVar41;
        auVar10._8_4_ = fVar34;
        auVar10._12_4_ = fVar35;
        auVar47 = NEON_ext(auVar57,auVar10,8,1);
        fVar34 = auVar56._0_4_ + auVar56._4_4_ + auVar58._0_4_ + auVar58._4_4_;
        fVar41 = fVar41 + fVar50 + auVar47._0_4_ + auVar47._4_4_;
        if ((long)uVar19 < (long)param_3) {
          pfVar14 = (float *)*param_5 + uVar19 * lVar24;
          uVar16 = uVar19;
          do {
            pfVar13 = pfVar21 + uVar16;
            pfVar12 = pfVar15 + uVar16;
            uVar16 = uVar16 + 1;
            fVar34 = *pfVar14 + *pfVar13 * fVar34;
            fVar41 = *pfVar14 + *pfVar12 * fVar41;
            pfVar14 = pfVar14 + lVar24;
          } while (param_3 != uVar16);
        }
        lVar22 = uVar20 * param_7 * 4;
        lVar24 = (uVar20 + 1) * param_7 * 4;
        uVar20 = uVar20 + 2;
        *(float *)(param_6 + lVar22) = fVar34 + param_1 * *(float *)(param_6 + lVar22);
        pfVar15 = pfVar15 + lVar7 * 2;
        pfVar21 = pfVar21 + lVar7 * 2;
        *(float *)(param_6 + lVar24) = fVar41 + param_1 * *(float *)(param_6 + lVar24);
      } while ((long)uVar20 < lVar23);
    }
  }
  if ((long)uVar20 < (long)param_2) {
    if ((long)param_3 < 4) {
      pfVar15 = (float *)((long)puVar6 + uVar20 * lVar7 * 4);
      do {
        fVar41 = 0.0;
        if (0 < (long)param_3) {
          pfVar21 = (float *)*param_5;
          fVar41 = 0.0;
          pfVar14 = pfVar15;
          uVar19 = param_3;
          do {
            fVar50 = *pfVar21;
            uVar19 = uVar19 - 1;
            pfVar21 = pfVar21 + param_5[1];
            fVar41 = *pfVar14 + fVar50 * fVar41;
            pfVar14 = pfVar14 + 1;
          } while (uVar19 != 0);
        }
        lVar23 = uVar20 * param_7 * 4;
        uVar20 = uVar20 + 1;
        pfVar15 = pfVar15 + lVar7;
        *(float *)(param_6 + lVar23) = fVar41 + param_1 * *(float *)(param_6 + lVar23);
      } while (uVar20 != param_2);
    }
    else {
      uVar19 = param_3 & 0xfffffffffffffffc;
      pfVar15 = (float *)((long)puVar6 + uVar20 * lVar7 * 4);
      do {
        lVar22 = param_5[1];
        fVar41 = 0.0;
        fVar50 = 0.0;
        fVar34 = 0.0;
        fVar35 = 0.0;
        lVar23 = 4;
        pfVar14 = pfVar15;
        pfVar21 = (float *)*param_5;
        do {
          fVar36 = *pfVar21;
          pfVar13 = pfVar21 + 1;
          pfVar12 = pfVar21 + 2;
          pfVar11 = pfVar21 + 3;
          lVar23 = lVar23 + 4;
          pfVar21 = pfVar21 + lVar22 * 4;
          fVar41 = fVar41 + fVar36 * *pfVar14;
          fVar50 = fVar50 + *pfVar13 * pfVar14[1];
          fVar34 = fVar34 + *pfVar12 * pfVar14[2];
          fVar35 = fVar35 + *pfVar11 * pfVar14[3];
          pfVar14 = pfVar14 + 4;
        } while (lVar23 <= (long)param_3);
        auVar8._4_4_ = fVar50;
        auVar8._0_4_ = fVar41;
        auVar8._8_4_ = fVar34;
        auVar8._12_4_ = fVar35;
        auVar9._4_4_ = fVar50;
        auVar9._0_4_ = fVar41;
        auVar9._8_4_ = fVar34;
        auVar9._12_4_ = fVar35;
        auVar58 = NEON_ext(auVar8,auVar9,8,1);
        fVar41 = fVar41 + fVar50 + auVar58._0_4_ + auVar58._4_4_;
        if ((long)uVar19 < (long)param_3) {
          pfVar21 = (float *)*param_5 + uVar19 * lVar22;
          uVar16 = uVar19;
          do {
            pfVar14 = pfVar15 + uVar16;
            fVar50 = *pfVar21;
            uVar16 = uVar16 + 1;
            pfVar21 = pfVar21 + lVar22;
            fVar41 = *pfVar14 + fVar50 * fVar41;
          } while (param_3 != uVar16);
        }
        lVar23 = uVar20 * param_7 * 4;
        uVar20 = uVar20 + 1;
        pfVar15 = pfVar15 + lVar7;
        *(float *)(param_6 + lVar23) = fVar41 + param_1 * *(float *)(param_6 + lVar23);
      } while (uVar20 != param_2);
    }
  }
  return;
}


// ==== 009a3b1c  FUN_009a3b1c  size=1884

void FUN_009a3b1c(ulong param_1,long param_2,ulong param_3,long param_4,long param_5,long param_6,
                 undefined8 param_7,undefined4 *param_8,undefined8 param_9,undefined4 *param_10,
                 ulong *param_11)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  ulong uVar7;
  undefined4 *puVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  undefined4 *puVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  ulong uVar21;
  ulong uVar22;
  long lVar23;
  undefined4 uVar24;
  undefined1 auStack_ab0 [8];
  long local_aa8;
  undefined1 *local_aa0;
  ulong local_a98;
  undefined1 *local_a90;
  ulong local_a88;
  long local_a80;
  ulong local_a78;
  ulong local_a70;
  long local_a68;
  undefined8 local_a60;
  ulong local_a58;
  ulong local_a50;
  undefined4 *local_a48;
  long local_a40;
  ulong local_a38;
  ulong local_a30;
  undefined4 *local_a28;
  long local_a20;
  long local_a18;
  ulong local_a10;
  ulong local_a08;
  ulong local_a00;
  ulong local_9f8;
  long local_9f0;
  long local_9e8;
  ulong local_9e0;
  ulong local_9d8;
  undefined8 local_9d0;
  undefined4 *local_9c8;
  undefined1 *local_9c0;
  undefined1 *local_9b8;
  long local_9b0;
  ulong local_9a8;
  undefined1 auStack_9a0 [8];
  undefined4 *local_998;
  long local_990;
  undefined1 auStack_988 [8];
  undefined1 auStack_980 [8];
  undefined1 auStack_978 [8];
  undefined4 local_970 [25];
  undefined4 local_90c;
  undefined4 local_8a8;
  undefined4 local_844;
  undefined4 local_7e0;
  undefined4 local_77c;
  undefined4 local_718;
  undefined4 local_6b4;
  undefined4 local_650;
  undefined4 local_5ec;
  undefined4 local_588;
  undefined4 local_524;
  undefined4 local_4c0;
  undefined4 local_45c;
  undefined4 local_3f8;
  undefined4 local_394;
  undefined4 local_330;
  undefined4 local_2cc;
  undefined4 local_268;
  undefined4 local_204;
  undefined4 local_1a0;
  undefined4 local_13c;
  undefined4 local_d8;
  undefined4 local_74;
  long local_70;
  
  lVar19 = tpidr_el0;
  local_70 = *(long *)(lVar19 + 0x28);
  local_a50 = param_3;
  if ((long)param_1 <= (long)param_3) {
    local_a50 = param_1;
  }
  uVar16 = param_11[2];
  uVar22 = param_11[4];
  local_a08 = uVar16;
  if ((long)local_a50 <= (long)uVar16) {
    local_a08 = local_a50;
  }
  uVar18 = local_a08 * uVar22;
  local_a30 = local_a08;
  if ((long)uVar22 <= (long)local_a08) {
    local_a30 = uVar22;
  }
  if (0x17 < (long)local_a30) {
    local_a30 = 0x18;
  }
  local_a68 = param_6;
  local_a60 = param_7;
  local_a28 = param_8;
  local_a10 = param_1;
  local_9b0 = param_2;
  if (uVar18 >> 0x3e != 0) goto LAB_009a41fc;
  puVar5 = (undefined1 *)*param_11;
  puVar6 = auStack_ab0;
  local_9c0 = puVar5;
  if (puVar5 == (undefined1 *)0x0) {
    if (uVar18 < 0x8001) {
      local_9c0 = auStack_ab0 + -(uVar18 * 4 + 0x1e & 0xfffffffffffffff0);
      puVar5 = (undefined1 *)0x0;
      puVar6 = local_9c0;
    }
    else {
      pvVar3 = malloc(uVar18 * 4 + 0x10);
      if (pvVar3 == (void *)0x0) {
LAB_009a41fc:
        uVar4 = FUN_01920e78(8);
        FUN_01923740();
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      local_9c0 = (undefined1 *)((long)pvVar3 + 0x10U & 0xfffffffffffffff0);
      *(void **)(local_9c0 + -8) = pvVar3;
      if (local_9c0 == (undefined1 *)0x0) goto LAB_009a41fc;
      puVar5 = (undefined1 *)*param_11;
      puVar6 = auStack_ab0;
    }
  }
  puVar1 = local_9c0;
  if (puVar5 != (undefined1 *)0x0) {
    puVar1 = (undefined1 *)0x0;
  }
  uVar21 = uVar22 * local_9b0;
  local_9f0 = param_4;
  if (uVar21 >> 0x3e != 0) {
    uVar4 = FUN_01920e78(8);
    FUN_01923740();
                    /* try { // try from 009a4234 to 009a424b has its CatchHandler @ 009a4280 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  puVar5 = (undefined1 *)param_11[1];
  local_9b8 = puVar5;
  if (puVar5 == (undefined1 *)0x0) {
    if (0x8000 < uVar21) {
      pvVar3 = malloc(uVar21 * 4 + 0x10);
      if (pvVar3 != (void *)0x0) {
        local_9b8 = (undefined1 *)((long)pvVar3 + 0x10U & 0xfffffffffffffff0);
        *(void **)(local_9b8 + -8) = pvVar3;
        if (local_9b8 != (undefined1 *)0x0) {
          puVar5 = (undefined1 *)param_11[1];
          goto LAB_009a3c7c;
        }
      }
      uVar4 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 009a425c to 009a4273 has its CatchHandler @ 009a4278 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    puVar6 = puVar6 + -(uVar21 * 4 + 0x1e & 0xfffffffffffffff0);
    puVar5 = (undefined1 *)0x0;
    local_9b8 = puVar6;
  }
LAB_009a3c7c:
  local_aa0 = local_9b8;
  if (puVar5 != (undefined1 *)0x0) {
    local_aa0 = (undefined1 *)0x0;
  }
  local_aa8 = lVar19;
  local_a98 = uVar21;
  local_a90 = puVar1;
  local_a88 = uVar18;
  memset(local_970,0,0x900);
  local_970[0] = 0x3f800000;
  local_90c = 0x3f800000;
  local_8a8 = 0x3f800000;
  local_844 = 0x3f800000;
  local_7e0 = 0x3f800000;
  local_77c = 0x3f800000;
  local_718 = 0x3f800000;
  local_6b4 = 0x3f800000;
  local_650 = 0x3f800000;
  local_5ec = 0x3f800000;
  local_588 = 0x3f800000;
  local_524 = 0x3f800000;
  local_4c0 = 0x3f800000;
  local_45c = 0x3f800000;
  local_3f8 = 0x3f800000;
  local_394 = 0x3f800000;
  local_330 = 0x3f800000;
  local_2cc = 0x3f800000;
  local_268 = 0x3f800000;
  local_204 = 0x3f800000;
  local_1a0 = 0x3f800000;
  local_13c = 0x3f800000;
  local_d8 = 0x3f800000;
  local_74 = 0x3f800000;
  if (0 < (long)param_3) {
    local_9c8 = param_10;
    local_a18 = local_a08 << 2;
    if ((long)uVar22 <= (long)uVar16) {
      uVar16 = uVar22;
    }
    local_9d0 = param_9;
    local_a70 = local_a50 - uVar22;
    uVar18 = 0;
    local_a80 = (param_5 + 1) * 4;
    local_a20 = param_5 * local_a08 * 4;
    local_a38 = uVar16;
    if ((long)param_3 <= (long)uVar16) {
      local_a38 = param_3;
    }
    local_a40 = local_a30 * (param_5 + 1) * 4;
    lVar19 = param_5;
    local_a78 = uVar22;
    local_9f8 = param_3;
    local_9e8 = param_5;
    if ((long)local_a10 <= (long)local_a38) {
      local_a38 = local_a10;
    }
    do {
      uVar22 = local_a30;
      uVar21 = local_a50;
      uVar16 = local_a78;
      if ((long)(local_9f8 - uVar18) <= (long)local_a78) {
        uVar16 = local_9f8 - uVar18;
      }
      uVar9 = local_a70;
      uVar7 = local_a50 - uVar18;
      if ((local_a50 - uVar18 == 0 || (long)local_a50 < (long)uVar18) ||
          (long)(uVar16 + uVar18) <= (long)local_a50) {
        uVar9 = uVar18;
        uVar7 = uVar16;
      }
      local_998 = (undefined4 *)(local_a68 + uVar18 * 4);
      local_990 = local_a60;
                    /* try { // try from 009a3dec to 009a3e07 has its CatchHandler @ 009a4288 */
      FUN_009a42e0(auStack_988,local_9b8,&local_998,uVar7,local_9b0,0,0);
      local_a58 = uVar9;
      local_9e0 = uVar18;
      local_9a8 = uVar7;
      if (((long)uVar18 < (long)uVar21) && (0 < (long)uVar7)) {
        lVar17 = 0;
        local_a00 = uVar18 * lVar19;
        local_a48 = local_a28 + uVar18;
        lVar20 = uVar18 * 4 + param_5 * 4 * (uVar18 + 1);
        lVar23 = local_a80 * uVar18;
        do {
          puVar5 = local_9c0;
          uVar16 = local_a38;
          if ((long)uVar7 <= (long)local_a38) {
            uVar16 = uVar7;
          }
          if (0x17 < (long)uVar16) {
            uVar16 = 0x18;
          }
          if ((long)(local_9a8 - lVar17) <= (long)uVar22) {
            uVar22 = local_9a8 - lVar17;
          }
          if (0 < (long)uVar22) {
            uVar21 = 0;
            puVar8 = local_970;
            uVar9 = uVar18;
            lVar10 = lVar23;
            lVar11 = lVar20;
            do {
              if (uVar21 != 0) {
                uVar12 = 0;
                if ((uVar21 != 1) && (lVar19 == 1)) {
                  uVar13 = uVar21 & 0xfffffffffffffffe;
                  uVar12 = uVar21 & 0x7ffffffffffffffe;
                  puVar14 = puVar8;
                  lVar15 = local_9f0;
                  do {
                    puVar2 = (undefined4 *)(lVar15 + lVar10);
                    uVar24 = *(undefined4 *)(lVar15 + lVar11);
                    lVar15 = lVar15 + param_5 * 8;
                    uVar13 = uVar13 - 2;
                    *puVar14 = *puVar2;
                    puVar14[0x18] = uVar24;
                    puVar14 = puVar14 + 0x30;
                  } while (uVar13 != 0);
                  if (uVar21 == uVar12) goto LAB_009a3edc;
                }
                puVar14 = (undefined4 *)(local_9f0 + (uVar9 + lVar19 * (uVar18 + uVar12)) * 4);
                lVar15 = uVar12 * 0x60;
                do {
                  uVar24 = *puVar14;
                  uVar12 = uVar12 + 1;
                  puVar14 = puVar14 + param_5;
                  *(undefined4 *)((long)puVar8 + lVar15) = uVar24;
                  lVar15 = lVar15 + 0x60;
                } while (uVar21 != uVar12);
              }
LAB_009a3edc:
              uVar21 = uVar21 + 1;
              lVar11 = lVar11 + 4;
              puVar8 = puVar8 + 1;
              lVar10 = lVar10 + 4;
              uVar9 = uVar9 + 1;
            } while (uVar21 != uVar16);
          }
          local_998 = local_970;
          local_990 = 0x18;
                    /* try { // try from 009a3f8c to 009a3fab has its CatchHandler @ 009a4294 */
          local_9d8 = uVar7;
          FUN_009a46a4(auStack_980,local_9c0,&local_998,uVar22,uVar22,0,0);
          uVar16 = local_9a8;
          lVar10 = local_9b0;
          puVar1 = local_9b8;
          lVar11 = lVar17 + local_9e0;
          local_998 = local_a28 + lVar11;
          local_990 = local_9d0;
          uVar24 = *local_9c8;
                    /* try { // try from 009a3fd0 to 009a3fff has its CatchHandler @ 009a4298 */
          *(undefined8 *)(puVar6 + -0x18) = 0;
          *(long *)(puVar6 + -0x10) = lVar17;
          *(ulong *)(puVar6 + -0x20) = uVar16;
          FUN_009a4918(uVar24,auStack_978,&local_998,puVar5,puVar1,uVar22,uVar22,lVar10,uVar22);
          puVar5 = local_9c0;
          if (0 < lVar17) {
            local_998 = (undefined4 *)(local_9f0 + (lVar11 + local_a00) * 4);
                    /* try { // try from 009a401c to 009a403f has its CatchHandler @ 009a4290 */
            local_990 = lVar19;
            FUN_009a46a4(auStack_980,local_9c0,&local_998,uVar22,lVar17,0,0);
            uVar16 = local_9a8;
            lVar19 = local_9b0;
            puVar1 = local_9b8;
            local_998 = local_a48;
            local_990 = local_9d0;
            uVar24 = *local_9c8;
                    /* try { // try from 009a4054 to 009a4087 has its CatchHandler @ 009a428c */
            *(undefined8 *)(puVar6 + -0x18) = 0;
            *(long *)(puVar6 + -0x10) = lVar17;
            *(ulong *)(puVar6 + -0x20) = uVar16;
            FUN_009a4918(uVar24,auStack_978,&local_998,puVar5,puVar1,lVar17,uVar22,lVar19,uVar22);
            lVar19 = local_9e8;
          }
          lVar17 = lVar17 + local_a30;
          uVar7 = local_9d8 - local_a30;
          lVar20 = lVar20 + local_a40;
          lVar23 = lVar23 + local_a40;
          uVar18 = uVar18 + local_a30;
          uVar22 = local_a30;
        } while (lVar17 < (long)local_9a8);
      }
      local_a00 = local_a50;
      if ((long)local_9e0 <= (long)local_a50) {
        local_a00 = local_9e0;
      }
      if (0 < (long)local_a00) {
        uVar22 = 0;
        lVar17 = 0;
        puVar8 = (undefined4 *)(local_9f0 + local_9e0 * 4);
        puVar14 = local_a28;
        uVar16 = local_a08;
        do {
          uVar21 = local_9a8;
          puVar5 = local_9c0;
          uVar18 = local_9e0;
          if ((long)local_9f8 <= (long)local_9e0) {
            uVar18 = local_9f8;
          }
          if ((long)local_a10 <= (long)uVar18) {
            uVar18 = local_a10;
          }
          if ((long)uVar16 <= (long)uVar18) {
            uVar18 = uVar16;
          }
                    /* try { // try from 009a40ec to 009a4113 has its CatchHandler @ 009a429c */
          local_9d8 = uVar22;
          local_998 = puVar8;
          local_990 = lVar19;
          FUN_009a46a4(auStack_9a0,local_9c0,&local_998,local_9a8,uVar18 + uVar22,0,0);
          lVar19 = local_9b0;
          puVar1 = local_9b8;
          local_990 = local_9d0;
          uVar24 = *local_9c8;
                    /* try { // try from 009a4124 to 009a4157 has its CatchHandler @ 009a42a0 */
          local_998 = puVar14;
          *(undefined8 *)(puVar6 + -0x18) = 0;
          *(undefined8 *)(puVar6 + -0x10) = 0;
          *(undefined8 *)(puVar6 + -0x20) = 0xffffffffffffffff;
          FUN_009a4918(uVar24,auStack_978,&local_998,puVar5,puVar1,uVar18 + uVar22,uVar21,lVar19,
                       0xffffffffffffffff);
          lVar17 = lVar17 + local_a08;
          uVar16 = uVar16 + local_a08;
          uVar22 = local_9d8 - local_a08;
          puVar14 = (undefined4 *)((long)puVar14 + local_a18);
          puVar8 = (undefined4 *)((long)puVar8 + local_a20);
          lVar19 = local_9e8;
        } while (lVar17 < (long)local_a00);
      }
      uVar18 = local_a58 + local_a78;
    } while ((long)uVar18 < (long)local_9f8);
  }
  if ((0x8000 < local_a98) && (local_aa0 != (undefined1 *)0x0)) {
    free(*(void **)(local_aa0 + -8));
  }
  lVar19 = local_aa8;
  if ((0x8000 < local_a88) && (local_a90 != (undefined1 *)0x0)) {
    free(*(void **)(local_a90 + -8));
  }
  if (*(long *)(lVar19 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 009a42e0  FUN_009a42e0  size=964

void FUN_009a42e0(undefined8 param_1,long param_2,long *param_3,ulong param_4,ulong param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [12];
  undefined4 uVar12;
  long lVar13;
  undefined1 (*pauVar14) [16];
  long lVar15;
  ulong uVar16;
  undefined8 *puVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  ulong uVar22;
  undefined4 *puVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  ulong uVar28;
  undefined1 (*pauVar29) [12];
  long lVar30;
  long lVar31;
  ulong uVar32;
  undefined1 (*pauVar33) [12];
  long lVar34;
  long lVar35;
  undefined8 *puVar36;
  undefined1 (*pauVar37) [16];
  ulong uVar38;
  undefined4 uVar39;
  undefined4 uVar40;
  undefined4 uVar41;
  undefined4 uVar42;
  undefined4 uVar43;
  undefined4 uVar44;
  undefined4 uVar45;
  undefined4 uVar46;
  undefined1 auVar47 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  
  uVar16 = param_5 + 3;
  if (-1 < (long)param_5) {
    uVar16 = param_5;
  }
  uVar22 = param_4 + 3;
  if (-1 < (long)param_4) {
    uVar22 = param_4;
  }
  uVar18 = uVar16 & 0xfffffffffffffffc;
  if ((long)param_5 < 4) {
    lVar25 = 0;
  }
  else {
    lVar19 = 0;
    lVar20 = 0;
    lVar21 = 0;
    lVar25 = 0;
    lVar24 = 0xc;
    lVar13 = 8;
    lVar15 = 4;
    do {
      lVar2 = *param_3;
      lVar3 = param_3[1];
      if ((long)param_4 < 4) {
        lVar27 = 0;
        if (0 < (long)param_4) goto LAB_009a440c;
      }
      else {
        lVar27 = 0;
        puVar23 = (undefined4 *)(lVar2 + lVar3 * lVar24);
        pauVar29 = (undefined1 (*) [12])(lVar2 + lVar3 * lVar13);
        pauVar14 = (undefined1 (*) [16])(lVar2 + lVar3 * lVar15);
        pauVar33 = (undefined1 (*) [12])(lVar2 + lVar3 * lVar19);
        puVar17 = (undefined8 *)(param_2 + 0x20 + lVar25 * 4);
        do {
          uVar46 = (undefined4)((ulong)*(undefined8 *)(*pauVar33 + 8) >> 0x20);
          auVar51 = *pauVar14;
          auVar11 = *pauVar29;
          uVar12 = puVar23[2];
          lVar27 = lVar27 + 4;
          uVar39 = SUB124(*pauVar33,0);
          uVar41 = SUB124(*pauVar33,4);
          uVar43 = auVar51._0_4_;
          uVar42 = SUB124(*pauVar33,8);
          uVar44 = auVar51._8_4_;
          uVar45 = auVar51._12_4_;
          uVar40 = SUB124(*pauVar29,0);
          auVar47._4_12_ = auVar51._4_12_;
          auVar47._0_4_ = uVar40;
          auVar49._0_8_ = auVar47._0_8_;
          auVar49._8_4_ = SUB124(*pauVar29,4);
          auVar49._12_4_ = uVar45;
          auVar48._8_8_ = auVar49._8_8_;
          auVar48._0_8_ = CONCAT44(*puVar23,uVar40);
          auVar50._0_12_ = auVar48._0_12_;
          auVar50._12_4_ = puVar23[1];
          auVar53._4_4_ = uVar43;
          auVar53._0_4_ = uVar39;
          auVar53._8_4_ = uVar41;
          auVar53._12_4_ = auVar51._4_4_;
          auVar52 = NEON_ext(auVar50,auVar53,8,1);
          auVar10._4_4_ = uVar43;
          auVar10._0_4_ = uVar39;
          auVar10._8_4_ = uVar41;
          auVar10._12_4_ = auVar51._4_4_;
          auVar53 = NEON_ext(auVar10,auVar52,8,1);
          auVar51._4_4_ = uVar44;
          auVar51._0_4_ = uVar42;
          auVar51._8_4_ = uVar46;
          auVar51._12_4_ = uVar45;
          auVar7._4_4_ = uVar12;
          auVar7._0_4_ = auVar11._8_4_;
          auVar7._8_4_ = (int)((ulong)*(undefined8 *)(*pauVar29 + 8) >> 0x20);
          auVar7._12_4_ = puVar23[3];
          auVar51 = NEON_ext(auVar7,auVar51,8,1);
          auVar52._4_4_ = uVar44;
          auVar52._0_4_ = uVar42;
          auVar52._8_4_ = uVar46;
          auVar52._12_4_ = uVar45;
          auVar51 = NEON_ext(auVar52,auVar51,8,1);
          lVar25 = lVar25 + 0x10;
          puVar17[-3] = auVar48._0_8_;
          puVar17[-4] = CONCAT44(uVar43,uVar39);
          puVar17[-1] = auVar53._8_8_;
          puVar17[-2] = auVar53._0_8_;
          puVar17[1] = CONCAT44(uVar12,auVar11._8_4_);
          *puVar17 = CONCAT44(uVar44,uVar42);
          puVar17[3] = auVar51._8_8_;
          puVar17[2] = auVar51._0_8_;
          puVar23 = puVar23 + 4;
          pauVar29 = (undefined1 (*) [12])(pauVar29[1] + 4);
          pauVar14 = pauVar14 + 1;
          pauVar33 = (undefined1 (*) [12])(pauVar33[1] + 4);
          puVar17 = puVar17 + 8;
        } while (lVar27 < (long)(uVar22 & 0xfffffffffffffffc));
        if (lVar27 < (long)param_4) {
LAB_009a440c:
          uVar28 = param_4 - lVar27;
          if (3 < uVar28) {
            lVar26 = lVar2 + param_4 * 4;
            lVar1 = lVar2 + lVar27 * 4;
            lVar30 = lVar3 * lVar20 * 0x10;
            lVar31 = lVar3 * (lVar20 << 4 | 0xcU);
            uVar38 = param_2 + lVar25 * 4;
            uVar32 = param_2 + param_4 * 0x10 + (lVar25 + lVar27 * -4) * 4;
            lVar34 = lVar3 * (lVar20 << 4 | 8U);
            lVar35 = lVar3 * (lVar20 << 4 | 4U);
            if (((((ulong)(lVar26 + lVar31) <= uVar38 || uVar32 <= (ulong)(lVar1 + lVar31)) &&
                 ((ulong)(lVar26 + lVar34) <= uVar38 || uVar32 <= (ulong)(lVar1 + lVar34))) &&
                ((ulong)(lVar26 + lVar35) <= uVar38 || uVar32 <= (ulong)(lVar1 + lVar35))) &&
               ((ulong)(lVar26 + lVar30) <= uVar38 || uVar32 <= (ulong)(lVar1 + lVar30))) {
              uVar32 = uVar28 & 0xfffffffffffffffc;
              lVar26 = lVar2 + lVar27 * 4;
              puVar23 = (undefined4 *)(param_2 + lVar25 * 4);
              lVar27 = lVar27 + uVar32;
              lVar25 = lVar25 + uVar32 * 4;
              puVar17 = (undefined8 *)(lVar26 + lVar3 * lVar19);
              pauVar14 = (undefined1 (*) [16])(lVar26 + lVar3 * lVar15);
              puVar36 = (undefined8 *)(lVar26 + lVar3 * lVar13);
              pauVar37 = (undefined1 (*) [16])(lVar26 + lVar3 * lVar24);
              uVar38 = uVar32;
              do {
                uVar6 = puVar17[1];
                uVar5 = *puVar17;
                auVar51 = *pauVar14;
                uVar9 = puVar36[1];
                uVar8 = *puVar36;
                auVar52 = *pauVar37;
                uVar38 = uVar38 - 4;
                *puVar23 = (int)uVar5;
                puVar23[1] = auVar51._0_4_;
                puVar23[2] = (int)uVar8;
                puVar23[3] = auVar52._0_4_;
                puVar23[4] = (int)((ulong)uVar5 >> 0x20);
                puVar23[5] = auVar51._4_4_;
                puVar23[6] = (int)((ulong)uVar8 >> 0x20);
                puVar23[7] = auVar52._4_4_;
                puVar23[8] = (int)uVar6;
                puVar23[9] = auVar51._8_4_;
                puVar23[10] = (int)uVar9;
                puVar23[0xb] = auVar52._8_4_;
                puVar23[0xc] = (int)((ulong)uVar6 >> 0x20);
                puVar23[0xd] = auVar51._12_4_;
                puVar23[0xe] = (int)((ulong)uVar9 >> 0x20);
                puVar23[0xf] = auVar52._12_4_;
                puVar23 = puVar23 + 0x10;
                puVar17 = puVar17 + 2;
                pauVar14 = pauVar14 + 1;
                puVar36 = puVar36 + 2;
                pauVar37 = pauVar37 + 1;
              } while (uVar38 != 0);
              if (uVar28 == uVar32) goto LAB_009a435c;
            }
          }
          lVar2 = lVar2 + lVar27 * 4;
          lVar26 = 0;
          lVar27 = param_4 - lVar27;
          puVar23 = (undefined4 *)(param_2 + 8 + lVar25 * 4);
          do {
            lVar27 = lVar27 + -1;
            puVar23[-2] = *(undefined4 *)(lVar2 + lVar3 * lVar19 + lVar26);
            puVar23[-1] = *(undefined4 *)(lVar2 + lVar3 * lVar15 + lVar26);
            *puVar23 = *(undefined4 *)(lVar2 + lVar3 * lVar13 + lVar26);
            puVar4 = (undefined4 *)(lVar2 + lVar3 * lVar24 + lVar26);
            lVar26 = lVar26 + 4;
            puVar23[1] = *puVar4;
            puVar23 = puVar23 + 4;
          } while (lVar27 != 0);
          lVar25 = lVar25 + lVar26;
        }
      }
LAB_009a435c:
      lVar21 = lVar21 + 4;
      lVar20 = lVar20 + 1;
      lVar24 = lVar24 + 0x10;
      lVar13 = lVar13 + 0x10;
      lVar15 = lVar15 + 0x10;
      lVar19 = lVar19 + 0x10;
    } while (lVar21 < (long)uVar18);
  }
  if (((long)uVar18 < (long)param_5) && (0 < (long)param_4)) {
    lVar21 = 0;
    uVar22 = param_4 & 0xfffffffffffffff8;
    lVar24 = ((long)uVar16 >> 2) * 0x10;
    lVar20 = lVar24;
    do {
      lVar13 = *param_3;
      lVar15 = param_3[1];
      if ((param_4 < 8) ||
         (((ulong)(param_2 + lVar25 * 4) < lVar13 + param_4 * 4 + lVar15 * (lVar24 + lVar21 * 4) &&
          (lVar13 + lVar15 * uVar18 * 4 < param_2 + param_4 * 4 + lVar25 * 4)))) {
        uVar16 = 0;
        lVar19 = lVar25;
LAB_009a4624:
        lVar25 = param_4 - uVar16;
        puVar23 = (undefined4 *)(lVar13 + uVar16 * 4 + lVar15 * lVar20);
        do {
          lVar25 = lVar25 + -1;
          *(undefined4 *)(param_2 + lVar19 * 4) = *puVar23;
          lVar19 = lVar19 + 1;
          puVar23 = puVar23 + 1;
        } while (lVar25 != 0);
      }
      else {
        lVar19 = lVar25 + uVar22;
        pauVar14 = (undefined1 (*) [16])(lVar13 + lVar15 * lVar20 + 0x10);
        puVar17 = (undefined8 *)(param_2 + 0x10 + lVar25 * 4);
        uVar16 = uVar22;
        do {
          pauVar37 = pauVar14 + -1;
          uVar5 = *(undefined8 *)pauVar14[-1];
          auVar51 = *pauVar14;
          pauVar14 = pauVar14 + 2;
          uVar16 = uVar16 - 8;
          puVar17[-1] = *(undefined8 *)(*pauVar37 + 8);
          puVar17[-2] = uVar5;
          puVar17[1] = auVar51._8_8_;
          *puVar17 = auVar51._0_8_;
          puVar17 = puVar17 + 4;
        } while (uVar16 != 0);
        uVar16 = uVar22;
        if (uVar22 != param_4) goto LAB_009a4624;
      }
      uVar18 = uVar18 + 1;
      lVar21 = lVar21 + 1;
      lVar20 = lVar20 + 4;
      lVar25 = lVar19;
    } while (uVar18 != param_5);
  }
  return;
}


// ==== 009a46a4  FUN_009a46a4  size=628

void FUN_009a46a4(undefined8 param_1,long param_2,long *param_3,ulong param_4,long param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined1 (*pauVar4) [12];
  undefined1 (*pauVar5) [12];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [12];
  bool bVar9;
  ulong uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  undefined8 *puVar20;
  undefined4 *puVar21;
  undefined8 *puVar22;
  long lVar23;
  undefined8 *puVar24;
  undefined8 *puVar25;
  undefined8 *puVar26;
  undefined8 *puVar27;
  undefined8 *puVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  undefined1 auVar36 [16];
  undefined1 auVar40 [16];
  undefined4 uVar41;
  undefined4 uVar42;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  long local_68;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  
  local_68 = param_2 + 0x90;
  uVar15 = param_4 + 3;
  if (-1 < (long)param_4) {
    uVar15 = param_4;
  }
  lVar13 = 0;
  lVar14 = 0;
  lVar16 = param_2 + 0x60;
  lVar17 = param_2 + 0x30;
  uVar18 = 0xc;
  lVar19 = 0xc0;
  do {
    lVar3 = 0;
    if (uVar18 != 0) {
      lVar3 = (param_5 - lVar14) / (long)uVar18;
    }
    lVar3 = param_5 + (lVar3 * uVar18 - (param_5 - lVar14));
    if (lVar14 < lVar3) {
      do {
        if ((long)param_4 < 4) {
          uVar10 = 0;
        }
        else {
          lVar23 = lVar13 * 4;
          uVar10 = 0;
          puVar11 = (undefined8 *)(param_2 + lVar23);
          puVar20 = (undefined8 *)(local_68 + lVar23);
          puVar22 = (undefined8 *)(lVar16 + lVar23);
          puVar24 = (undefined8 *)(lVar17 + lVar23);
          do {
            uVar12 = 0;
            puVar25 = puVar24;
            puVar26 = puVar22;
            puVar27 = puVar20;
            puVar28 = puVar11;
            do {
              lVar1 = *param_3;
              lVar2 = param_3[1];
              lVar23 = lVar14 + uVar12;
              pauVar4 = (undefined1 (*) [12])(lVar1 + (uVar10 + lVar2 * lVar23) * 4);
              uVar34 = (undefined4)((ulong)*(undefined8 *)(*pauVar4 + 8) >> 0x20);
              auVar40 = *(undefined1 (*) [16])(lVar1 + (uVar10 + lVar2 * (lVar23 + 1)) * 4);
              pauVar5 = (undefined1 (*) [12])(lVar1 + (uVar10 + lVar2 * (lVar23 + 2)) * 4);
              auVar8 = *pauVar5;
              puVar21 = (undefined4 *)(lVar1 + (uVar10 + lVar2 * (lVar23 + 3)) * 4);
              uVar35 = puVar21[2];
              uVar12 = uVar12 + 4;
              uVar41 = SUB124(*pauVar4,0);
              uVar29 = SUB124(*pauVar4,4);
              uVar31 = auVar40._0_4_;
              uVar30 = SUB124(*pauVar4,8);
              uVar32 = auVar40._8_4_;
              uVar33 = auVar40._12_4_;
              uVar42 = SUB124(*pauVar5,0);
              auVar36._4_12_ = auVar40._4_12_;
              auVar36._0_4_ = uVar42;
              auVar38._0_8_ = auVar36._0_8_;
              auVar38._8_4_ = SUB124(*pauVar5,4);
              auVar38._12_4_ = uVar33;
              auVar37._8_8_ = auVar38._8_8_;
              auVar37._0_8_ = CONCAT44(*puVar21,uVar42);
              auVar39._0_12_ = auVar37._0_12_;
              auVar39._12_4_ = puVar21[1];
              auVar44._4_4_ = uVar31;
              auVar44._0_4_ = uVar41;
              auVar44._8_4_ = uVar29;
              auVar44._12_4_ = auVar40._4_4_;
              auVar43 = NEON_ext(auVar39,auVar44,8,1);
              auVar7._4_4_ = uVar31;
              auVar7._0_4_ = uVar41;
              auVar7._8_4_ = uVar29;
              auVar7._12_4_ = auVar40._4_4_;
              auVar44 = NEON_ext(auVar7,auVar43,8,1);
              auVar40._4_4_ = uVar32;
              auVar40._0_4_ = uVar30;
              auVar40._8_4_ = uVar34;
              auVar40._12_4_ = uVar33;
              auVar6._4_4_ = uVar35;
              auVar6._0_4_ = auVar8._8_4_;
              auVar6._8_4_ = (int)((ulong)*(undefined8 *)(*pauVar5 + 8) >> 0x20);
              auVar6._12_4_ = puVar21[3];
              auVar40 = NEON_ext(auVar6,auVar40,8,1);
              auVar43._4_4_ = uVar32;
              auVar43._0_4_ = uVar30;
              auVar43._8_4_ = uVar34;
              auVar43._12_4_ = uVar33;
              auVar40 = NEON_ext(auVar43,auVar40,8,1);
              puVar28[1] = auVar37._0_8_;
              *puVar28 = CONCAT44(uVar31,uVar41);
              puVar25[1] = auVar44._8_8_;
              *puVar25 = auVar44._0_8_;
              puVar26[1] = CONCAT44(uVar35,auVar8._8_4_);
              *puVar26 = CONCAT44(uVar32,uVar30);
              puVar27[1] = auVar40._8_8_;
              *puVar27 = auVar40._0_8_;
              puVar25 = puVar25 + 2;
              puVar26 = puVar26 + 2;
              puVar27 = puVar27 + 2;
              puVar28 = puVar28 + 2;
            } while (uVar12 < uVar18);
            uVar10 = uVar10 + 4;
            lVar13 = lVar13 + uVar18 * 4;
            puVar11 = (undefined8 *)((long)puVar11 + lVar19);
            puVar20 = (undefined8 *)((long)puVar20 + lVar19);
            puVar22 = (undefined8 *)((long)puVar22 + lVar19);
            puVar24 = (undefined8 *)((long)puVar24 + lVar19);
          } while ((long)uVar10 < (long)(uVar15 & 0xfffffffffffffffc));
        }
        if ((long)uVar10 < (long)param_4) {
          do {
            uVar12 = 0;
            puVar21 = (undefined4 *)(param_2 + 8 + lVar13 * 4);
            do {
              lVar1 = *param_3;
              lVar2 = param_3[1];
              lVar23 = lVar14 + uVar12;
              uVar35 = *(undefined4 *)(lVar1 + (uVar10 + lVar2 * (lVar23 + 1)) * 4);
              uVar41 = *(undefined4 *)(lVar1 + (uVar10 + lVar2 * (lVar23 + 2)) * 4);
              uVar42 = *(undefined4 *)(lVar1 + (uVar10 + lVar2 * (lVar23 + 3)) * 4);
              uVar12 = uVar12 + 4;
              puVar21[-2] = *(undefined4 *)(lVar1 + (uVar10 + lVar2 * lVar23) * 4);
              puVar21[-1] = uVar35;
              *puVar21 = uVar41;
              puVar21[1] = uVar42;
              puVar21 = puVar21 + 4;
            } while (uVar12 < uVar18 - 3);
            uVar10 = uVar10 + 1;
            lVar13 = lVar13 + uVar12;
          } while (uVar10 != param_4);
        }
        lVar14 = lVar14 + uVar18;
      } while (lVar14 < lVar3);
    }
    lVar19 = lVar19 + -0x40;
    lVar16 = lVar16 + -0x20;
    bVar9 = 3 < uVar18;
    uVar18 = uVar18 - 4;
    local_68 = local_68 + -0x30;
    lVar17 = lVar17 + -0x10;
  } while (bVar9 && uVar18 != 0);
  if ((lVar14 < param_5) && (0 < (long)param_4)) {
    do {
      uVar15 = 0;
      do {
        *(undefined4 *)(param_2 + lVar13 * 4 + uVar15 * 4) =
             *(undefined4 *)(*param_3 + (uVar15 + lVar14 * param_3[1]) * 4);
        uVar15 = uVar15 + 1;
      } while (param_4 != uVar15);
      lVar14 = lVar14 + 1;
      lVar13 = lVar13 + uVar15;
    } while (lVar14 != param_5);
  }
  return;
}


