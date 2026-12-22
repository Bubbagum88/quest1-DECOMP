// module-hand part 46 of 63. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0171ab2c  FUN_0171ab2c  [none]
//   0171c114  FUN_0171c114  [none]
//   0171c37c  FUN_0171c37c  [none]
//   0171c428  FUN_0171c428  [none]
//   0171c6fc  FUN_0171c6fc  [none]
//   0171c7a4  FUN_0171c7a4  [none]
//   01723c84  FUN_01723c84  [none]
//   017243f0  FUN_017243f0  [none]
//   0172858c  FUN_0172858c  [none]
//   01728a90  FUN_01728a90  [none]
//   01730eb0  FUN_01730eb0  [none]
//   01730ecc  FUN_01730ecc  [none]
//   01731024  FUN_01731024  [none]
//   0173102c  FUN_0173102c  [none]
//   017310c0  FUN_017310c0  [none]
//   017310d4  FUN_017310d4  [none]
//   0173115c  FUN_0173115c  [none]
//   01731168  FUN_01731168  [none]
//   01731194  FUN_01731194  [none]
//   01731240  FUN_01731240  [none]
//   017315e0  FUN_017315e0  [none]
//   01731708  FUN_01731708  [none]
//   01731758  FUN_01731758  [none]
//   017318b8  FUN_017318b8  [none]
//   017318c4  FUN_017318c4  [none]
//   01731980  FUN_01731980  [none]
//   017319a8  FUN_017319a8  [none]
//   017319dc  FUN_017319dc  [none]
//   01731e20  FUN_01731e20  [none]
//   01731f70  FUN_01731f70  [none]
//   01731f78  FUN_01731f78  [none]
//   01732140  FUN_01732140  [none]
//   01732168  FUN_01732168  [none]
//   01732250  FUN_01732250  [none]
//   017322a4  FUN_017322a4  [none]
//   017322f8  FUN_017322f8  [none]
//   017323d8  FUN_017323d8  [none]
//   017324b0  FUN_017324b0  [none]
//   01732704  FUN_01732704  [none]
//   01732914  FUN_01732914  [none]
//   01732b64  FUN_01732b64  [none]
//   01732d7c  FUN_01732d7c  [none]
//   01732e84  FUN_01732e84  [none]
//   01732f98  FUN_01732f98  [none]
//   017331d0  FUN_017331d0  [none]
//   017333cc  FUN_017333cc  [none]
//   017333e0  FUN_017333e0  [none]
//   01733408  FUN_01733408  [none]
//   01733484  FUN_01733484  [none]
//   01733604  FUN_01733604  [none]
//   017336cc  FUN_017336cc  [none]
//   01733ab0  FUN_01733ab0  [none]
//   01733ea4  FUN_01733ea4  [none]
//   01734324  FUN_01734324  [none]
//   0173463c  FUN_0173463c  [none]
//   01734a38  FUN_01734a38  [none]
//   01734eb8  FUN_01734eb8  [none]
//   01735498  FUN_01735498  [none]
//   0173559c  FUN_0173559c  [none]
//   0173c9b8  FUN_0173c9b8  [none]
//   0173cf30  FUN_0173cf30  [none]
//   0173d114  FUN_0173d114  [none]
//   0173d168  FUN_0173d168  [none]

// ==== 0171ab2c  FUN_0171ab2c  size=4836

void FUN_0171ab2c(long *param_1,undefined8 param_2,long *param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  uint uVar11;
  undefined8 *puVar12;
  uint *puVar13;
  void *pvVar14;
  uint *puVar15;
  bool bVar16;
  void *pvVar17;
  uint *puVar18;
  uint *puVar19;
  undefined8 *puVar20;
  void *__ptr;
  long lVar21;
  ulong uVar22;
  ulong uVar23;
  long lVar24;
  long lVar25;
  undefined8 *puVar26;
  long lVar27;
  ulong uVar28;
  undefined8 *puVar29;
  undefined8 uVar30;
  ulong uVar31;
  float *pfVar32;
  ulong uVar33;
  long *plVar34;
  ulong uVar35;
  long *plVar36;
  size_t sVar37;
  undefined8 *puVar38;
  int iVar39;
  long lVar40;
  ulong uVar41;
  undefined2 uVar42;
  float fVar43;
  double dVar44;
  uint *local_138;
  uint *local_130;
  uint *local_128;
  void *local_120;
  ulong uStack_118;
  long *local_110;
  long local_108;
  float local_100;
  void *local_f8;
  void *local_f0;
  void *local_e8;
  void *local_e0;
  ulong local_d8;
  long local_d0;
  uint *local_c8;
  uint *local_c0;
  undefined8 *local_b0;
  undefined8 *local_a8;
  undefined8 *local_a0;
  void *local_98;
  void *local_90;
  undefined8 local_78;
  
  FUN_0171870c(&local_98,param_2,param_4,param_5,param_6);
  lVar27 = *param_3;
  lVar25 = param_3[1];
  local_b0 = (undefined8 *)0x0;
  local_a8 = (undefined8 *)0x0;
  local_a0 = (undefined8 *)0x0;
  lVar40 = (long)local_90 - (long)local_98;
  if (lVar40 != 0) {
    lVar21 = lVar40 >> 3;
    uVar33 = lVar21 * -0x3333333333333333;
    if (0x666666666666666 < uVar33) {
                    /* try { // try from 0171bde8 to 0171bdef has its CatchHandler @ 0171beb4 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_b0);
    }
                    /* try { // try from 0171aba4 to 0171abab has its CatchHandler @ 0171beb4 */
    local_b0 = (undefined8 *)FUN_0068b3fc(lVar40);
    local_a8 = local_b0 + lVar21;
    puVar20 = local_b0;
    do {
      *puVar20 = 0;
      *(undefined4 *)(puVar20 + 1) = 0;
      puVar20[3] = 0;
      puVar20[4] = 0;
      puVar20[2] = 0;
      puVar20 = puVar20 + 5;
    } while (puVar20 != local_a8);
    local_a0 = local_a8;
    if (lVar25 != lVar27) {
                    /* try { // try from 0171abec to 0171abf7 has its CatchHandler @ 0171be10 */
      FUN_017116ec(&local_c8,param_3);
      local_e0 = (void *)0x0;
      local_d8 = 0;
      local_d0 = 0;
      if (lVar40 < 0) {
                    /* try { // try from 0171bdf0 to 0171bdf7 has its CatchHandler @ 0171bea4 */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(&local_e0);
      }
      uVar35 = uVar33 - 1 >> 6;
      lVar27 = uVar35 + 1;
                    /* try { // try from 0171ac14 to 0171ac17 has its CatchHandler @ 0171bea4 */
      pvVar17 = (void *)FUN_0068b3fc(lVar27 * 8);
      sVar37 = (uVar33 >> 6) * 8;
      uVar28 = 0;
      if (0x40 < uVar33) {
        uVar28 = uVar35;
      }
      *(undefined8 *)((long)pvVar17 + uVar28 * 8) = 0;
      local_e0 = pvVar17;
      local_d8 = uVar33;
      local_d0 = lVar27;
      memset(pvVar17,0,sVar37);
      puVar2 = local_c0;
      puVar1 = local_c8;
      if ((uVar33 & 0x3f) != 0) {
        *(ulong *)((long)pvVar17 + sVar37) =
             *(ulong *)((long)pvVar17 + sVar37) &
             (0xffffffffffffffffU >> (-(uVar33 & 0x3f) & 0x3f) ^ 0xffffffffffffffff);
      }
      for (; puVar1 != puVar2; puVar1 = puVar1 + 2) {
        uVar3 = *puVar1;
        if (local_d8 <= uVar3) {
                    /* try { // try from 0171bd90 to 0171bd97 has its CatchHandler @ 0171bfb0 */
                    /* WARNING: Subroutine does not return */
          FUN_01914bb8(&local_e0);
        }
        uVar28 = (ulong)(uVar3 >> 3) & 0x1ffffff8;
        *(ulong *)((long)local_e0 + uVar28) =
             *(ulong *)((long)local_e0 + uVar28) | 1L << ((ulong)uVar3 & 0x3f);
        uVar3 = puVar1[1];
        if (local_d8 <= uVar3) {
                    /* try { // try from 0171bd88 to 0171bd8f has its CatchHandler @ 0171bfb8 */
                    /* WARNING: Subroutine does not return */
          FUN_01914bb8(&local_e0);
        }
        uVar28 = (ulong)(uVar3 >> 3) & 0x1ffffff8;
        *(ulong *)((long)local_e0 + uVar28) =
             *(ulong *)((long)local_e0 + uVar28) | 1L << ((ulong)uVar3 & 0x3f);
                    /* try { // try from 0171ace8 to 0171ad0f has its CatchHandler @ 0171bfd0 */
        FUN_01718c90(0x3e000000,local_b0 + (ulong)*puVar1 * 5,
                     (void *)((long)local_98 + (ulong)puVar1[1] * 0x28));
        FUN_01718c90(0x3e000000,local_b0 + (ulong)puVar1[1] * 5,
                     (void *)((long)local_98 + (ulong)*puVar1 * 0x28));
      }
      local_f8 = (void *)0x0;
      local_f0 = (void *)0x0;
      local_e8 = (void *)0x0;
      if (uVar33 >> 0x3d != 0) {
                    /* try { // try from 0171bdf8 to 0171bdff has its CatchHandler @ 0171be8c */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(&local_f8);
      }
      sVar37 = lVar21 * 0x6666666666666668;
                    /* try { // try from 0171ad30 to 0171ad37 has its CatchHandler @ 0171be8c */
      local_f8 = (void *)FUN_0068b3fc(sVar37);
      local_e8 = (void *)((long)local_f8 + lVar21 * 0x6666666666666668);
      pvVar17 = (void *)(sVar37 + (long)local_f8);
      memset(local_f8,0,sVar37);
      puVar2 = (uint *)param_3[1];
      local_f0 = pvVar17;
      for (puVar1 = (uint *)*param_3; puVar1 != puVar2; puVar1 = puVar1 + 3) {
        uVar28 = (ulong)*puVar1;
        if (local_d8 <= uVar28) {
LAB_0171bd80:
                    /* try { // try from 0171bd80 to 0171bd87 has its CatchHandler @ 0171bfd8 */
                    /* WARNING: Subroutine does not return */
          FUN_01914bb8(&local_e0);
        }
        uVar35 = (ulong)puVar1[1];
        if ((*(ulong *)((long)local_e0 + ((ulong)(*puVar1 >> 3) & 0x1ffffff8)) >> (uVar28 & 0x3f) &
            1) == 0) {
                    /* try { // try from 0171adc8 to 0171ae9f has its CatchHandler @ 0171bfc0 */
          FUN_01718c90(0x3f800000,local_b0 + uVar28 * 5,(void *)((long)local_98 + uVar35 * 0x28));
          if ((ulong)((long)local_f0 - (long)local_f8 >> 3) <= uVar28) goto LAB_0171aeb0;
          *(long *)((long)local_f8 + uVar28 * 8) = *(long *)((long)local_f8 + uVar28 * 8) + 1;
          uVar35 = (ulong)puVar1[1];
        }
        if (local_d8 <= uVar35) goto LAB_0171bd80;
        uVar28 = (ulong)puVar1[2];
        if ((*(ulong *)((long)local_e0 + (uVar35 >> 3 & 0x1ffffff8)) >> (uVar35 & 0x3f) & 1) == 0) {
          FUN_01718c90(0x3f800000,local_b0 + uVar35 * 5,(void *)((long)local_98 + uVar28 * 0x28));
          if ((ulong)((long)local_f0 - (long)local_f8 >> 3) <= uVar35) goto LAB_0171aeb0;
          *(long *)((long)local_f8 + uVar35 * 8) = *(long *)((long)local_f8 + uVar35 * 8) + 1;
          uVar28 = (ulong)puVar1[2];
        }
        if (local_d8 <= uVar28) goto LAB_0171bd80;
        if ((*(ulong *)((long)local_e0 + (uVar28 >> 3 & 0x1ffffff8)) >> (uVar28 & 0x3f) & 1) == 0) {
          FUN_01718c90(0x3f800000,local_b0 + uVar28 * 5,
                       (void *)((long)local_98 + (ulong)*puVar1 * 0x28));
          if ((ulong)((long)local_f0 - (long)local_f8 >> 3) <= uVar28) {
LAB_0171aeb0:
                    /* try { // try from 0171aeb0 to 0171aeb7 has its CatchHandler @ 0171bfc8 */
                    /* WARNING: Subroutine does not return */
            FUN_01914bb8(&local_f8);
          }
          *(long *)((long)local_f8 + uVar28 * 8) = *(long *)((long)local_f8 + uVar28 * 8) + 1;
        }
      }
      uVar28 = 0;
      if (uVar33 < 2) {
        uVar33 = 1;
      }
      do {
        if ((*(ulong *)((long)local_e0 + (uVar28 >> 3 & 0x1ffffffffffffff8)) >> (uVar28 & 0x3f) & 1)
            == 0) {
          puVar20 = local_b0 + uVar28 * 5;
          dVar44 = (double)NEON_ucvtf(*(undefined8 *)((long)local_f8 + uVar28 * 8));
          lVar27 = puVar20[2];
          lVar25 = puVar20[3];
          fVar43 = (float)(3.0 / (dVar44 * 8.0));
          *puVar20 = CONCAT44((float)((ulong)*puVar20 >> 0x20) * fVar43,(float)*puVar20 * fVar43);
          *(float *)(puVar20 + 1) = *(float *)(puVar20 + 1) * fVar43;
          if (lVar27 != lVar25) {
            uVar35 = (lVar25 - lVar27) - 8;
            lVar40 = lVar27;
            if (0xf < uVar35) {
              uVar35 = (uVar35 >> 3) + 1;
              uVar31 = uVar35 & 0x3ffffffffffffffe;
              lVar40 = lVar27 + uVar31 * 8;
              pfVar32 = (float *)(lVar27 + 0xc);
              uVar41 = uVar31;
              do {
                uVar41 = uVar41 - 2;
                pfVar32[-2] = pfVar32[-2] * fVar43;
                *pfVar32 = *pfVar32 * fVar43;
                pfVar32 = pfVar32 + 4;
              } while (uVar41 != 0);
              if (uVar35 == uVar31) goto LAB_0171afd0;
            }
            do {
              *(float *)(lVar40 + 4) = *(float *)(lVar40 + 4) * fVar43;
              lVar40 = lVar40 + 8;
            } while (lVar25 != lVar40);
          }
LAB_0171afd0:
                    /* try { // try from 0171aff8 to 0171affb has its CatchHandler @ 0171bf18 */
          FUN_01718c90(1.0 - (float)*(ulong *)((long)local_f8 + uVar28 * 8) * fVar43,
                       local_b0 + uVar28 * 5,(void *)((long)local_98 + uVar28 * 0x28));
        }
        else {
                    /* try { // try from 0171aef0 to 0171aef7 has its CatchHandler @ 0171bfa8 */
          FUN_01718c90(0x3f400000,local_b0 + uVar28 * 5,(void *)((long)local_98 + uVar28 * 0x28));
        }
        uVar28 = uVar28 + 1;
      } while (uVar28 != uVar33);
      uStack_118 = 0;
      local_120 = (void *)0x0;
      local_108 = 0;
      local_110 = (long *)0x0;
      local_100 = 1.0;
      lVar27 = *param_3;
      lVar25 = param_3[1];
      if (lVar27 == lVar25) {
        local_138 = (uint *)0x0;
        local_130 = (uint *)0x0;
        local_128 = (uint *)0x0;
      }
      else {
        do {
          lVar40 = 0;
          do {
            puVar38 = local_a8;
            puVar20 = local_b0;
            uVar28 = uStack_118;
            uVar33 = 0x666666666666666;
            uVar7 = *(uint *)(lVar27 + lVar40 * 4);
            uVar35 = (ulong)uVar7;
            iVar39 = (int)lVar40;
            lVar40 = lVar40 + 1;
            uVar8 = *(uint *)(lVar27 + (ulong)(((uint)lVar40 & 0xff) % 3) * 4);
            uVar41 = (ulong)uVar8;
            uVar9 = *(uint *)(lVar27 + (ulong)((iVar39 + 2U & 0xff) % 3) * 4);
            uVar3 = uVar7;
            if (uVar7 <= uVar8) {
              uVar3 = uVar8;
            }
            uVar4 = uVar8;
            if (uVar7 <= uVar8) {
              uVar4 = uVar7;
            }
            uVar31 = (((ulong)uVar3 * -0x395b586ca42e166b ^
                      (ulong)uVar3 * -0x395b586ca42e166b >> 0x2f) * -0x395b586ca42e166b ^
                     (ulong)uVar4) * -0x395b586ca42e166b + 0xe6546b64;
            if (uStack_118 == 0) {
LAB_0171b1fc:
              plVar36 = (long *)0x0;
            }
            else {
              uVar30 = CONCAT17(POPCOUNT((char)(uStack_118 >> 0x38)),
                                CONCAT16(POPCOUNT((char)(uStack_118 >> 0x30)),
                                         CONCAT15(POPCOUNT((char)(uStack_118 >> 0x28)),
                                                  CONCAT14(POPCOUNT((char)(uStack_118 >> 0x20)),
                                                           CONCAT13(POPCOUNT((char)(uStack_118 >>
                                                                                   0x18)),
                                                                    CONCAT12(POPCOUNT((char)(
                                                  uStack_118 >> 0x10)),
                                                  CONCAT11(POPCOUNT((char)(uStack_118 >> 8)),
                                                           POPCOUNT((char)uStack_118))))))));
              uVar42 = NEON_uaddlv(uVar30,1);
              uVar23 = CONCAT62((int6)((ulong)uVar30 >> 0x10),uVar42) & 0xffffffff;
              if (uVar23 < 2) {
                uVar22 = uVar31 & uStack_118 - 1;
              }
              else {
                uVar22 = uVar31;
                if (uStack_118 <= uVar31) {
                  uVar22 = 0;
                  if (uStack_118 != 0) {
                    uVar22 = uVar31 / uStack_118;
                  }
                  uVar22 = uVar31 - uVar22 * uStack_118;
                }
              }
              puVar29 = *(undefined8 **)((long)local_120 + uVar22 * 8);
              if (puVar29 == (undefined8 *)0x0) goto LAB_0171b1fc;
              plVar36 = (long *)*puVar29;
              if (plVar36 != (long *)0x0) {
                if (uVar23 < 2) {
                  do {
                    if (plVar36[1] == uVar31) {
                      if ((*(uint *)(plVar36 + 2) == uVar4) &&
                         (*(uint *)((long)plVar36 + 0x14) == uVar3)) break;
                    }
                    else if ((plVar36[1] & uStack_118 - 1) != uVar22) goto LAB_0171b1fc;
                    plVar36 = (long *)*plVar36;
                  } while (plVar36 != (long *)0x0);
                }
                else {
                  do {
                    uVar23 = plVar36[1];
                    if (uVar23 == uVar31) {
                      if ((*(uint *)(plVar36 + 2) == uVar4) &&
                         (*(uint *)((long)plVar36 + 0x14) == uVar3)) break;
                    }
                    else {
                      if (uStack_118 <= uVar23) {
                        uVar10 = 0;
                        if (uStack_118 != 0) {
                          uVar10 = uVar23 / uStack_118;
                        }
                        uVar23 = uVar23 - uVar10 * uStack_118;
                      }
                      if (uVar23 != uVar22) goto LAB_0171b1fc;
                    }
                    plVar36 = (long *)*plVar36;
                  } while (plVar36 != (long *)0x0);
                }
              }
            }
            if (local_d8 <= uVar35) {
                    /* try { // try from 0171bd5c to 0171bd63 has its CatchHandler @ 0171c008 */
                    /* WARNING: Subroutine does not return */
              FUN_01914bb8(&local_e0);
            }
            if ((*(ulong *)((long)local_e0 + ((ulong)(uVar7 >> 3) & 0x1ffffff8)) >> (uVar35 & 0x3f)
                & 1) == 0) {
              if (plVar36 == (long *)0x0) {
                bVar16 = false;
                goto joined_r0x0171b26c;
              }
LAB_0171b060:
                    /* try { // try from 0171b080 to 0171b087 has its CatchHandler @ 0171bffc */
              FUN_01718c90(0x3e000000,local_b0 + plVar36[3] * 5,
                           (void *)((long)local_98 + (ulong)uVar9 * 0x28));
            }
            else {
              if (local_d8 <= uVar41) {
                    /* try { // try from 0171bd64 to 0171bd6b has its CatchHandler @ 0171c000 */
                    /* WARNING: Subroutine does not return */
                FUN_01914bb8(&local_e0);
              }
              uVar23 = *(ulong *)((long)local_e0 + ((ulong)(uVar8 >> 3) & 0x1ffffff8)) &
                       1L << (uVar41 & 0x3f);
              bVar16 = uVar23 != 0;
              if (plVar36 == (long *)0x0) {
joined_r0x0171b26c:
                if (uStack_118 == 0) {
LAB_0171b3a8:
                    /* try { // try from 0171b3a8 to 0171b3af has its CatchHandler @ 0171bff8 */
                  plVar36 = (long *)FUN_0068b3fc(0x20);
                  plVar36[2] = CONCAT44(uVar3,uVar4);
                  plVar36[3] = ((long)puVar38 - (long)puVar20 >> 3) * -0x3333333333333333;
                  *plVar36 = 0;
                  plVar36[1] = uVar31;
                  if ((uVar28 == 0) || (local_100 * (float)uVar28 < (float)(local_108 + 1))) {
                    uVar33 = (ulong)(uVar28 < 3 || (uVar28 & uVar28 - 1) != 0) | uVar28 << 1;
                    uVar28 = (ulong)((float)(local_108 + 1) / local_100);
                    if (uVar28 <= uVar33) {
                      uVar28 = uVar33;
                    }
                    /* try { // try from 0171b444 to 0171b44b has its CatchHandler @ 0171bfe4 */
                    FUN_007b221c(&local_120,uVar28);
                    uVar28 = uStack_118;
                    if ((uStack_118 & uStack_118 - 1) == 0) {
                      uVar33 = uStack_118 - 1 & uVar31;
                      plVar34 = *(long **)((long)local_120 + uVar33 * 8);
                      goto joined_r0x0171b4bc;
                    }
                    if (uVar31 < uStack_118) {
                      plVar34 = *(long **)((long)local_120 + uVar31 * 8);
                      uVar33 = uVar31;
                      goto joined_r0x0171b4bc;
                    }
                    uVar33 = 0;
                    if (uStack_118 != 0) {
                      uVar33 = uVar31 / uStack_118;
                    }
                    uVar33 = uVar31 - uVar33 * uStack_118;
                    plVar34 = *(long **)((long)local_120 + uVar33 * 8);
                    if (plVar34 == (long *)0x0) goto LAB_0171b46c;
LAB_0171b404:
                    *plVar36 = *plVar34;
LAB_0171b5d8:
                    *plVar34 = (long)plVar36;
                  }
                  else {
                    plVar34 = *(long **)((long)local_120 + uVar33 * 8);
joined_r0x0171b4bc:
                    if (plVar34 != (long *)0x0) goto LAB_0171b404;
LAB_0171b46c:
                    *plVar36 = (long)local_110;
                    *(long ***)((long)local_120 + uVar33 * 8) = &local_110;
                    local_110 = plVar36;
                    if (*plVar36 != 0) {
                      uVar33 = *(ulong *)(*plVar36 + 8);
                      if ((uVar28 & uVar28 - 1) == 0) {
                        uVar33 = uVar33 & uVar28 - 1;
                      }
                      else if (uVar28 <= uVar33) {
                        uVar31 = 0;
                        if (uVar28 != 0) {
                          uVar31 = uVar33 / uVar28;
                        }
                        uVar33 = uVar33 - uVar31 * uVar28;
                      }
                      plVar34 = (long *)((long)local_120 + uVar33 * 8);
                      goto LAB_0171b5d8;
                    }
                  }
                  local_108 = local_108 + 1;
                  if (local_a8 < local_a0) goto LAB_0171b5f4;
LAB_0171b348:
                  puVar38 = local_a8;
                  puVar20 = local_b0;
                  lVar21 = (long)local_a8 - (long)local_b0 >> 3;
                  uVar33 = lVar21 * -0x3333333333333333 + 1;
                  if (0x666666666666666 < uVar33) {
                    /* try { // try from 0171bd6c to 0171bd7f has its CatchHandler @ 0171bff4 */
                    /* WARNING: Subroutine does not return */
                    FUN_01914ba8(&local_b0);
                  }
                  lVar24 = (long)local_a0 - (long)local_b0 >> 3;
                  uVar28 = lVar24 * -0x6666666666666666;
                  if (uVar33 <= uVar28) {
                    uVar33 = uVar28;
                  }
                  if (0x333333333333332 < (ulong)(lVar24 * -0x3333333333333333)) {
                    uVar33 = 0x666666666666666;
                  }
                  if (uVar33 == 0) {
                    lVar24 = 0;
                  }
                  else {
                    if (0x666666666666666 < uVar33) {
                    /* WARNING: Subroutine does not return */
                      FUN_0068f970(
                                  "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                  );
                    }
                    /* try { // try from 0171b3a0 to 0171b3a3 has its CatchHandler @ 0171bfe0 */
                    lVar24 = FUN_0068b3fc(uVar33 * 0x28);
                  }
                  puVar26 = local_b0;
                  local_b0 = (undefined8 *)(lVar24 + lVar21 * 8);
                  local_a0 = (undefined8 *)(lVar24 + uVar33 * 0x28);
                  puVar29 = local_b0 + 5;
                  *local_b0 = 0;
                  *(undefined4 *)(local_b0 + 1) = 0;
                  local_b0[2] = 0;
                  local_b0[3] = 0;
                  local_b0[4] = 0;
                  if (puVar38 != puVar20) {
                    lVar21 = 0;
                    do {
                      uVar30 = *(undefined8 *)((long)puVar38 + lVar21 + -0x28);
                      uVar6 = *(undefined4 *)((long)puVar38 + lVar21 + -0x20);
                      *(undefined8 *)((long)local_b0 + lVar21 + -0x10) = 0;
                      *(undefined8 *)((long)local_b0 + lVar21 + -8) = 0;
                      *(undefined8 *)((long)local_b0 + lVar21 + -0x18) = 0;
                      *(undefined4 *)((long)local_b0 + lVar21 + -0x20) = uVar6;
                      *(undefined8 *)((long)local_b0 + lVar21 + -0x28) = uVar30;
                      lVar24 = lVar21 + -0x28;
                      *(undefined8 *)((long)local_b0 + lVar21 + -0x18) =
                           *(undefined8 *)((long)puVar38 + lVar21 + -0x18);
                      *(undefined8 *)((long)local_b0 + lVar21 + -0x10) =
                           *(undefined8 *)((long)puVar38 + lVar21 + -0x10);
                      *(undefined8 *)((long)local_b0 + lVar21 + -8) =
                           *(undefined8 *)((long)puVar38 + lVar21 + -8);
                      *(undefined8 *)((long)puVar38 + lVar21 + -0x18) = 0;
                      *(undefined8 *)((long)puVar38 + lVar21 + -0x10) = 0;
                      *(undefined8 *)((long)puVar38 + lVar21 + -8) = 0;
                      lVar21 = lVar24;
                    } while ((long)puVar20 - (long)puVar38 != lVar24);
                    local_b0 = (undefined8 *)((long)local_b0 + lVar24);
                    puVar20 = local_a8;
                    while (puVar12 = puVar20, local_a8 = puVar29, puVar38 = puVar26,
                          puVar29 = local_a8, puVar12 != puVar26) {
                      pvVar17 = (void *)puVar12[-3];
                      puVar20 = puVar12 + -5;
                      if (pvVar17 != (void *)0x0) {
                        puVar12[-2] = pvVar17;
                        free(pvVar17);
                        puVar29 = local_a8;
                      }
                    }
                  }
                  local_a8 = puVar29;
                  if (puVar38 != (undefined8 *)0x0) {
                    free(puVar38);
                  }
                }
                else {
                  uVar23 = uStack_118 - 1;
                  if ((uStack_118 & uVar23) != 0) {
                    uVar33 = uVar31;
                    if (uStack_118 <= uVar31) {
                      uVar33 = 0;
                      if (uStack_118 != 0) {
                        uVar33 = uVar31 / uStack_118;
                      }
                      uVar33 = uVar31 - uVar33 * uStack_118;
                    }
                    plVar36 = *(long **)((long)local_120 + uVar33 * 8);
                    if (plVar36 != (long *)0x0) {
                      do {
                        plVar36 = (long *)*plVar36;
                        if (plVar36 == (long *)0x0) goto LAB_0171b3a8;
                        uVar23 = plVar36[1];
                        if (uVar23 != uVar31) {
                          if (uStack_118 <= uVar23) {
                            uVar22 = 0;
                            if (uStack_118 != 0) {
                              uVar22 = uVar23 / uStack_118;
                            }
                            uVar23 = uVar23 - uVar22 * uStack_118;
                          }
                          if (uVar23 != uVar33) goto LAB_0171b3a8;
                        }
                      } while ((*(uint *)(plVar36 + 2) != uVar4) ||
                              (*(uint *)((long)plVar36 + 0x14) != uVar3));
                      goto LAB_0171b32c;
                    }
                    goto LAB_0171b3a8;
                  }
                  uVar33 = uVar31 & uVar23;
                  plVar36 = *(long **)((long)local_120 + uVar33 * 8);
                  if (plVar36 == (long *)0x0) goto LAB_0171b3a8;
                  do {
                    plVar36 = (long *)*plVar36;
                    if ((plVar36 == (long *)0x0) ||
                       ((plVar36[1] != uVar31 && ((plVar36[1] & uVar23) != uVar33))))
                    goto LAB_0171b3a8;
                  } while ((*(uint *)(plVar36 + 2) != uVar4) ||
                          (*(uint *)((long)plVar36 + 0x14) != uVar3));
LAB_0171b32c:
                  if (local_a0 <= local_a8) goto LAB_0171b348;
LAB_0171b5f4:
                  *local_a8 = 0;
                  *(undefined4 *)(local_a8 + 1) = 0;
                  local_a8[3] = 0;
                  local_a8[4] = 0;
                  local_a8[2] = 0;
                  local_a8 = local_a8 + 5;
                }
                pvVar17 = (void *)((long)local_98 + uVar35 * 0x28);
                if (!bVar16) {
                  FUN_01718c90(0x3ec00000,local_a8 + -5,pvVar17);
                  FUN_01718c90(0x3ec00000,local_a8 + -5,(void *)((long)local_98 + uVar41 * 0x28));
                  goto LAB_0171b060;
                }
                    /* try { // try from 0171b628 to 0171b673 has its CatchHandler @ 0171c004 */
                FUN_01718c90(0x3f000000,local_a8 + -5,pvVar17);
                FUN_01718c90(0x3f000000,local_a8 + -5,(void *)((long)local_98 + uVar41 * 0x28));
              }
              else if (uVar23 == 0) goto LAB_0171b060;
            }
          } while (lVar40 != 3);
          lVar27 = lVar27 + 0xc;
        } while (lVar27 != lVar25);
        puVar1 = (uint *)*param_3;
        puVar2 = (uint *)param_3[1];
        local_138 = (uint *)0x0;
        local_130 = (uint *)0x0;
        local_128 = (uint *)0x0;
        for (; puVar1 != puVar2; puVar1 = puVar1 + 3) {
          uVar7 = *puVar1;
          uVar8 = puVar1[1];
          uVar9 = puVar1[2];
          uVar3 = uVar7;
          uVar4 = uVar8;
          if (uVar7 <= uVar8) {
            uVar3 = uVar8;
            uVar4 = uVar7;
          }
          local_78 = CONCAT44(uVar3,uVar4);
                    /* try { // try from 0171b6f8 to 0171b703 has its CatchHandler @ 0171bf20 */
          puVar18 = (uint *)FUN_0171c114(&local_120,&local_78);
          uVar4 = *puVar18;
          uVar3 = uVar8;
          uVar5 = uVar9;
          if (uVar8 <= uVar9) {
            uVar3 = uVar9;
            uVar5 = uVar8;
          }
          local_78 = CONCAT44(uVar3,uVar5);
                    /* try { // try from 0171b71c to 0171b727 has its CatchHandler @ 0171bf24 */
          puVar18 = (uint *)FUN_0171c114(&local_120,&local_78);
          uVar5 = *puVar18;
          uVar3 = uVar9;
          uVar11 = uVar7;
          if (uVar9 <= uVar7) {
            uVar3 = uVar7;
            uVar11 = uVar9;
          }
          local_78 = CONCAT44(uVar3,uVar11);
                    /* try { // try from 0171b740 to 0171b74b has its CatchHandler @ 0171bf28 */
          puVar19 = (uint *)FUN_0171c114(&local_120,&local_78);
          puVar18 = local_130;
          puVar15 = local_138;
          uVar3 = *puVar19;
          if (local_130 < local_128) {
            *local_130 = uVar7;
            local_130[1] = uVar4;
            local_130[2] = uVar3;
            local_130 = local_130 + 3;
          }
          else {
            lVar27 = (long)local_130 - (long)local_138 >> 2;
            uVar33 = lVar27 * -0x5555555555555555 + 1;
            if (0x1555555555555555 < uVar33) {
                    /* try { // try from 0171bda8 to 0171bdaf has its CatchHandler @ 0171bf0c */
                    /* WARNING: Subroutine does not return */
              FUN_01914ba8(&local_138);
            }
            lVar25 = (long)local_128 - (long)local_138 >> 2;
            uVar28 = lVar25 * 0x5555555555555556;
            if (uVar33 <= uVar28) {
              uVar33 = uVar28;
            }
            if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar25 * -0x5555555555555555)) {
              uVar33 = 0x1555555555555555;
            }
            if (uVar33 == 0) {
              lVar25 = 0;
            }
            else {
              if (0x1555555555555555 < uVar33) {
                    /* try { // try from 0171bdb8 to 0171bdc3 has its CatchHandler @ 0171bf0c */
                    /* WARNING: Subroutine does not return */
                FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                            );
              }
                    /* try { // try from 0171b7e0 to 0171b7e3 has its CatchHandler @ 0171befc */
              lVar25 = FUN_0068b3fc(uVar33 * 0xc);
            }
            local_130 = (uint *)(lVar25 + lVar27 * 4);
            *local_130 = uVar7;
            local_130[1] = uVar4;
            local_130[2] = uVar3;
            puVar19 = local_130;
            puVar13 = puVar18;
            while (puVar18 != puVar15) {
              uVar7 = puVar18[-1];
              *(undefined8 *)(puVar19 + -3) = *(undefined8 *)(puVar18 + -3);
              puVar19[-1] = uVar7;
              puVar19 = puVar19 + -3;
              puVar18 = puVar18 + -3;
              puVar13 = local_138;
            }
            local_128 = (uint *)(lVar25 + uVar33 * 0xc);
            local_130 = local_130 + 3;
            local_138 = puVar19;
            if (puVar13 != (uint *)0x0) {
              free(puVar13);
            }
          }
          puVar18 = local_130;
          puVar15 = local_138;
          if (local_130 < local_128) {
            *local_130 = uVar4;
            local_130[1] = uVar8;
            local_130[2] = uVar5;
            local_130 = local_130 + 3;
          }
          else {
            lVar27 = (long)local_130 - (long)local_138 >> 2;
            uVar33 = lVar27 * -0x5555555555555555 + 1;
            if (0x1555555555555555 < uVar33) {
                    /* try { // try from 0171bdb0 to 0171bdb7 has its CatchHandler @ 0171bf08 */
                    /* WARNING: Subroutine does not return */
              FUN_01914ba8(&local_138);
            }
            lVar25 = (long)local_128 - (long)local_138 >> 2;
            uVar28 = lVar25 * 0x5555555555555556;
            if (uVar33 <= uVar28) {
              uVar33 = uVar28;
            }
            if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar25 * -0x5555555555555555)) {
              uVar33 = 0x1555555555555555;
            }
            if (uVar33 == 0) {
              lVar25 = 0;
            }
            else {
              if (0x1555555555555555 < uVar33) {
                    /* try { // try from 0171bddc to 0171bde7 has its CatchHandler @ 0171bf08 */
                    /* WARNING: Subroutine does not return */
                FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                            );
              }
                    /* try { // try from 0171b8e4 to 0171b8e7 has its CatchHandler @ 0171bf00 */
              lVar25 = FUN_0068b3fc(uVar33 * 0xc);
            }
            local_130 = (uint *)(lVar25 + lVar27 * 4);
            *local_130 = uVar4;
            local_130[1] = uVar8;
            local_130[2] = uVar5;
            puVar19 = local_130;
            puVar13 = puVar18;
            while (puVar18 != puVar15) {
              uVar7 = puVar18[-1];
              *(undefined8 *)(puVar19 + -3) = *(undefined8 *)(puVar18 + -3);
              puVar19[-1] = uVar7;
              puVar19 = puVar19 + -3;
              puVar18 = puVar18 + -3;
              puVar13 = local_138;
            }
            local_128 = (uint *)(lVar25 + uVar33 * 0xc);
            local_130 = local_130 + 3;
            local_138 = puVar19;
            if (puVar13 != (uint *)0x0) {
              free(puVar13);
            }
          }
          puVar18 = local_130;
          puVar15 = local_138;
          if (local_130 < local_128) {
            *local_130 = uVar5;
            local_130[1] = uVar9;
            local_130[2] = uVar3;
            local_130 = local_130 + 3;
          }
          else {
            lVar27 = (long)local_130 - (long)local_138 >> 2;
            uVar33 = lVar27 * -0x5555555555555555 + 1;
            if (0x1555555555555555 < uVar33) {
                    /* try { // try from 0171bd98 to 0171bd9f has its CatchHandler @ 0171bf10 */
                    /* WARNING: Subroutine does not return */
              FUN_01914ba8(&local_138);
            }
            lVar25 = (long)local_128 - (long)local_138 >> 2;
            uVar28 = lVar25 * 0x5555555555555556;
            if (uVar33 <= uVar28) {
              uVar33 = uVar28;
            }
            if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar25 * -0x5555555555555555)) {
              uVar33 = 0x1555555555555555;
            }
            if (uVar33 == 0) {
              lVar25 = 0;
            }
            else {
              if (0x1555555555555555 < uVar33) {
                    /* try { // try from 0171bdd0 to 0171bddb has its CatchHandler @ 0171bf10 */
                    /* WARNING: Subroutine does not return */
                FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                            );
              }
                    /* try { // try from 0171b9dc to 0171b9df has its CatchHandler @ 0171bf04 */
              lVar25 = FUN_0068b3fc(uVar33 * 0xc);
            }
            local_130 = (uint *)(lVar25 + lVar27 * 4);
            *local_130 = uVar5;
            local_130[1] = uVar9;
            local_130[2] = uVar3;
            puVar19 = local_130;
            puVar13 = puVar18;
            while (puVar18 != puVar15) {
              uVar7 = puVar18[-1];
              *(undefined8 *)(puVar19 + -3) = *(undefined8 *)(puVar18 + -3);
              puVar19[-1] = uVar7;
              puVar19 = puVar19 + -3;
              puVar18 = puVar18 + -3;
              puVar13 = local_138;
            }
            local_128 = (uint *)(lVar25 + uVar33 * 0xc);
            local_130 = local_130 + 3;
            local_138 = puVar19;
            if (puVar13 != (uint *)0x0) {
              free(puVar13);
            }
          }
          puVar18 = local_130;
          puVar15 = local_138;
          if (local_130 < local_128) {
            *local_130 = uVar4;
            local_130[1] = uVar5;
            local_130[2] = uVar3;
            local_130 = local_130 + 3;
          }
          else {
            lVar27 = (long)local_130 - (long)local_138 >> 2;
            uVar33 = lVar27 * -0x5555555555555555 + 1;
            if (0x1555555555555555 < uVar33) {
                    /* try { // try from 0171bda0 to 0171bda7 has its CatchHandler @ 0171bf14 */
                    /* WARNING: Subroutine does not return */
              FUN_01914ba8(&local_138);
            }
            lVar25 = (long)local_128 - (long)local_138 >> 2;
            uVar28 = lVar25 * 0x5555555555555556;
            if (uVar33 <= uVar28) {
              uVar33 = uVar28;
            }
            if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar25 * -0x5555555555555555)) {
              uVar33 = 0x1555555555555555;
            }
            if (uVar33 == 0) {
              lVar25 = 0;
            }
            else {
              if (0x1555555555555555 < uVar33) {
                    /* try { // try from 0171bdc4 to 0171bdcf has its CatchHandler @ 0171bf14 */
                    /* WARNING: Subroutine does not return */
                FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                            );
              }
                    /* try { // try from 0171bab8 to 0171babb has its CatchHandler @ 0171bef8 */
              lVar25 = FUN_0068b3fc(uVar33 * 0xc);
            }
            local_130 = (uint *)(lVar25 + lVar27 * 4);
            *local_130 = uVar4;
            local_130[1] = uVar5;
            local_130[2] = uVar3;
            puVar19 = local_130;
            puVar13 = puVar18;
            while (puVar18 != puVar15) {
              uVar3 = puVar18[-1];
              *(undefined8 *)(puVar19 + -3) = *(undefined8 *)(puVar18 + -3);
              puVar19[-1] = uVar3;
              puVar19 = puVar19 + -3;
              puVar18 = puVar18 + -3;
              puVar13 = local_138;
            }
            local_128 = (uint *)(lVar25 + uVar33 * 0xc);
            local_130 = local_130 + 3;
            local_138 = puVar19;
            if (puVar13 != (uint *)0x0) {
              free(puVar13);
            }
          }
        }
      }
      puVar38 = local_a8;
      puVar20 = local_b0;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      if ((long)local_a8 - (long)local_b0 != 0) {
        lVar27 = (long)local_a8 - (long)local_b0 >> 3;
        if (0x666666666666666 < (ulong)(lVar27 * -0x3333333333333333)) {
                    /* try { // try from 0171be00 to 0171be07 has its CatchHandler @ 0171be84 */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(param_1);
        }
                    /* try { // try from 0171bb5c to 0171bb5f has its CatchHandler @ 0171be84 */
        puVar29 = (undefined8 *)FUN_0068b3fc();
        *param_1 = (long)puVar29;
        param_1[1] = (long)puVar29;
        param_1[2] = (long)(puVar29 + lVar27);
        if (puVar20 != puVar38) {
          do {
            puVar26 = puVar29;
            uVar30 = *puVar20;
            *(undefined4 *)(puVar26 + 1) = *(undefined4 *)(puVar20 + 1);
            *puVar26 = uVar30;
                    /* try { // try from 0171bb98 to 0171bba3 has its CatchHandler @ 0171bf3c */
            FUN_00c3a970(puVar26 + 2,puVar20 + 2);
            puVar20 = puVar20 + 5;
            puVar29 = puVar26 + 5;
          } while (puVar20 != puVar38);
          puVar29 = puVar26 + 5;
        }
        param_1[1] = (long)puVar29;
      }
      puVar2 = local_130;
      puVar1 = local_138;
      param_1[3] = 0;
      param_1[4] = 0;
      param_1[5] = 0;
      if ((long)local_130 - (long)local_138 != 0) {
        lVar27 = (long)local_130 - (long)local_138 >> 2;
        if (0x1555555555555555 < (ulong)(lVar27 * -0x5555555555555555)) {
                    /* try { // try from 0171be08 to 0171be0f has its CatchHandler @ 0171be20 */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(param_1 + 3);
        }
                    /* try { // try from 0171bbf4 to 0171bbf7 has its CatchHandler @ 0171be20 */
        puVar20 = (undefined8 *)FUN_0068b3fc();
        param_1[3] = (long)puVar20;
        param_1[4] = (long)puVar20;
        param_1[5] = (long)puVar20 + lVar27 * 4;
        for (puVar18 = puVar1; puVar18 != puVar2; puVar18 = puVar18 + 3) {
          uVar30 = *(undefined8 *)puVar18;
          *(uint *)(puVar20 + 1) = puVar18[2];
          *puVar20 = uVar30;
          puVar20 = (undefined8 *)((long)puVar20 + 0xc);
        }
        param_1[4] = (long)puVar20;
      }
      pvVar17 = local_120;
      plVar36 = local_110;
      if (puVar1 != (uint *)0x0) {
        local_130 = puVar1;
        free(puVar1);
        pvVar17 = local_120;
        plVar36 = local_110;
      }
      while (plVar36 != (long *)0x0) {
        plVar34 = (long *)*plVar36;
        local_120 = pvVar17;
        free(plVar36);
        pvVar17 = local_120;
        plVar36 = plVar34;
      }
      local_120 = (void *)0x0;
      if (pvVar17 != (void *)0x0) {
        free(pvVar17);
      }
      if (local_f8 != (void *)0x0) {
        local_f0 = local_f8;
        free(local_f8);
      }
      if (local_e0 != (void *)0x0) {
        free(local_e0);
      }
      puVar20 = local_b0;
      if (local_c8 != (uint *)0x0) {
        local_c0 = local_c8;
        free(local_c8);
        puVar20 = local_b0;
      }
      goto joined_r0x0171b68c;
    }
  }
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  puVar20 = local_b0;
  local_a8 = local_a0;
joined_r0x0171b68c:
  local_b0 = puVar20;
  puVar38 = local_a8;
  if (puVar20 != (undefined8 *)0x0) {
    while (puVar29 = puVar38, puVar29 != puVar20) {
      pvVar17 = (void *)puVar29[-3];
      puVar38 = puVar29 + -5;
      if (pvVar17 != (void *)0x0) {
        puVar29[-2] = pvVar17;
        free(pvVar17);
      }
    }
    local_a8 = puVar20;
    free(local_b0);
  }
  pvVar17 = local_98;
  if (local_98 != (void *)0x0) {
    while (pvVar14 = local_90, pvVar14 != pvVar17) {
      __ptr = *(void **)((long)pvVar14 + -0x18);
      local_90 = (void *)((long)pvVar14 + -0x28);
      if (__ptr != (void *)0x0) {
        *(void **)((long)pvVar14 + -0x10) = __ptr;
        free(__ptr);
      }
    }
    local_90 = pvVar17;
    free(local_98);
  }
  return;
}


// ==== 0171c114  FUN_0171c114  size=596

long * FUN_0171c114(long *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong unaff_x24;
  
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar8 = param_1[1];
  uVar9 = (((ulong)uVar2 * -0x395b586ca42e166b ^ (ulong)uVar2 * -0x395b586ca42e166b >> 0x2f) *
           -0x395b586ca42e166b ^ (ulong)uVar1) * -0x395b586ca42e166b + 0xe6546b64;
  if (uVar8 != 0) {
    uVar6 = uVar8 - 1;
    if ((uVar8 & uVar6) == 0) {
      unaff_x24 = uVar9 & uVar6;
      plVar7 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar7 != (long *)0x0) {
        do {
          plVar7 = (long *)*plVar7;
          if ((plVar7 == (long *)0x0) ||
             ((plVar7[1] != uVar9 && ((plVar7[1] & uVar6) != unaff_x24)))) goto LAB_0171c228;
        } while ((*(uint *)(plVar7 + 2) != uVar1) || (*(uint *)((long)plVar7 + 0x14) != uVar2));
        goto LAB_0171c350;
      }
    }
    else {
      unaff_x24 = uVar9;
      if (uVar8 <= uVar9) {
        uVar6 = 0;
        if (uVar8 != 0) {
          uVar6 = uVar9 / uVar8;
        }
        unaff_x24 = uVar9 - uVar6 * uVar8;
      }
      plVar7 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar7 != (long *)0x0) {
        do {
          plVar7 = (long *)*plVar7;
          if (plVar7 == (long *)0x0) goto LAB_0171c228;
          uVar6 = plVar7[1];
          if (uVar6 != uVar9) {
            if (uVar8 <= uVar6) {
              uVar3 = 0;
              if (uVar8 != 0) {
                uVar3 = uVar6 / uVar8;
              }
              uVar6 = uVar6 - uVar3 * uVar8;
            }
            if (uVar6 != unaff_x24) goto LAB_0171c228;
          }
        } while ((*(uint *)(plVar7 + 2) != uVar1) || (*(uint *)((long)plVar7 + 0x14) != uVar2));
        goto LAB_0171c350;
      }
    }
  }
LAB_0171c228:
  plVar7 = (long *)FUN_0068b3fc(0x20);
  lVar4 = *(long *)param_2;
  *plVar7 = 0;
  plVar7[1] = uVar9;
  plVar7[2] = lVar4;
  plVar7[3] = 0;
  if ((uVar8 == 0) || (*(float *)(param_1 + 4) * (float)uVar8 < (float)(param_1[3] + 1))) {
    uVar8 = (ulong)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
    uVar6 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar6 <= uVar8) {
      uVar6 = uVar8;
    }
                    /* try { // try from 0171c290 to 0171c297 has its CatchHandler @ 0171c368 */
    FUN_007b221c(param_1,uVar6);
    uVar8 = param_1[1];
    if ((uVar8 & uVar8 - 1) == 0) {
      unaff_x24 = uVar8 - 1 & uVar9;
      lVar4 = *param_1;
      plVar5 = *(long **)(lVar4 + unaff_x24 * 8);
    }
    else {
      unaff_x24 = uVar9;
      if (uVar9 < uVar8) goto LAB_0171c2c8;
      uVar6 = 0;
      if (uVar8 != 0) {
        uVar6 = uVar9 / uVar8;
      }
      unaff_x24 = uVar9 - uVar6 * uVar8;
      lVar4 = *param_1;
      plVar5 = *(long **)(lVar4 + unaff_x24 * 8);
    }
    if (plVar5 == (long *)0x0) goto LAB_0171c2f4;
LAB_0171c2d4:
    *plVar7 = *plVar5;
LAB_0171c340:
    *plVar5 = (long)plVar7;
  }
  else {
LAB_0171c2c8:
    lVar4 = *param_1;
    plVar5 = *(long **)(lVar4 + unaff_x24 * 8);
    if (plVar5 != (long *)0x0) goto LAB_0171c2d4;
LAB_0171c2f4:
    plVar5 = param_1 + 2;
    *plVar7 = *plVar5;
    *plVar5 = (long)plVar7;
    *(long **)(lVar4 + unaff_x24 * 8) = plVar5;
    if (*plVar7 != 0) {
      uVar9 = *(ulong *)(*plVar7 + 8);
      if ((uVar8 & uVar8 - 1) == 0) {
        uVar9 = uVar9 & uVar8 - 1;
      }
      else if (uVar8 <= uVar9) {
        uVar6 = 0;
        if (uVar8 != 0) {
          uVar6 = uVar9 / uVar8;
        }
        uVar9 = uVar9 - uVar6 * uVar8;
      }
      plVar5 = (long *)(*param_1 + uVar9 * 8);
      goto LAB_0171c340;
    }
  }
  param_1[3] = param_1[3] + 1;
LAB_0171c350:
  return plVar7 + 3;
}


// ==== 0171c37c  FUN_0171c37c  size=172

void FUN_0171c37c(undefined8 *param_1,undefined8 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  uVar3 = *param_2;
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 1);
  *param_1 = uVar3;
  fVar4 = (float)param_3[1];
  *(float *)((long)param_1 + 0xc) = fVar4;
  fVar5 = (float)param_4[1];
  *(float *)(param_1 + 2) = fVar5;
  fVar6 = (float)param_5[1];
  *(float *)((long)param_1 + 0x14) = fVar6;
  uVar2 = (undefined1)*param_3;
  *(undefined1 *)(param_1 + 3) = uVar2;
  uVar1 = (undefined1)*param_4;
  *(undefined1 *)((long)param_1 + 0x19) = uVar1;
  *(char *)((long)param_1 + 0x1a) = (char)*param_5;
  if (fVar4 == 0.0) {
    uVar2 = 0;
    *(undefined1 *)(param_1 + 3) = 0;
  }
  if (fVar5 == 0.0) {
    *(undefined1 *)((long)param_1 + 0x19) = uVar2;
    uVar1 = uVar2;
  }
  if (fVar6 == 0.0) {
    *(undefined1 *)((long)param_1 + 0x1a) = uVar1;
  }
  fVar7 = fVar4 + 0.0 + fVar5 + fVar6;
  if (fVar7 != 0.0) {
    *(float *)((long)param_1 + 0xc) = fVar4 / fVar7;
    *(float *)(param_1 + 2) = fVar5 / fVar7;
    *(float *)((long)param_1 + 0x14) = fVar6 / fVar7;
  }
  return;
}


// ==== 0171c428  FUN_0171c428  size=688

void FUN_0171c428(undefined8 *param_1,undefined8 *param_2,long param_3,undefined8 *param_4)

{
  ulong uVar1;
  undefined1 uVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined4 *puVar8;
  ulong uVar9;
  long lVar10;
  float fVar11;
  undefined8 uVar12;
  float fVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  float fVar16;
  float fVar17;
  undefined8 *local_50;
  undefined8 *local_48;
  undefined8 *local_40;
  undefined1 auStack_38 [8];
  
  lVar10 = param_3 * 8;
  local_50 = (undefined8 *)0x0;
  local_48 = (undefined8 *)0x0;
  local_40 = (undefined8 *)0x0;
  if (lVar10 != 0) {
    if (lVar10 < 0) {
                    /* try { // try from 0171c6d0 to 0171c6d7 has its CatchHandler @ 0171c6dc */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_50);
    }
                    /* try { // try from 0171c45c to 0171c463 has its CatchHandler @ 0171c6dc */
    local_50 = (undefined8 *)FUN_0068b3fc(lVar10);
    local_40 = local_50 + ((param_3 << 3) >> 3);
    local_48 = local_50;
    if (param_3 != 0) {
      puVar5 = param_4;
      if ((0x17 < lVar10 - 8U) &&
         ((param_4 + param_3 <= local_50 || (local_50 + param_3 <= param_4)))) {
        uVar4 = (lVar10 - 8U >> 3) + 1;
        uVar9 = uVar4 & 0x3ffffffffffffffc;
        puVar5 = local_50 + 2;
        local_48 = local_50 + uVar9;
        puVar3 = param_4 + 2;
        uVar7 = uVar9;
        do {
          puVar6 = puVar3 + -1;
          uVar12 = puVar3[-2];
          uVar15 = puVar3[1];
          uVar14 = *puVar3;
          uVar7 = uVar7 - 4;
          puVar3 = puVar3 + 4;
          puVar5[-1] = *puVar6;
          puVar5[-2] = uVar12;
          puVar5[1] = uVar15;
          *puVar5 = uVar14;
          puVar5 = puVar5 + 4;
        } while (uVar7 != 0);
        puVar5 = param_4 + uVar9;
        if (uVar4 == uVar9) goto LAB_0171c4d0;
      }
      puVar3 = local_48;
      do {
        puVar6 = puVar5 + 1;
        local_48 = puVar3 + 1;
        *puVar3 = *puVar5;
        puVar3 = local_48;
        puVar5 = puVar6;
      } while (param_4 + param_3 != puVar6);
    }
  }
LAB_0171c4d0:
                    /* try { // try from 0171c4d0 to 0171c4db has its CatchHandler @ 0171c6d8 */
  FUN_017123d8(local_50,local_48,auStack_38);
  uVar7 = (long)local_48 - (long)local_50;
  uVar4 = (long)uVar7 >> 3;
  if (1 < uVar4) {
    uVar9 = uVar7;
    if ((long)uVar7 < 0) {
      uVar9 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar9) {
      uVar9 = 1;
    }
    uVar1 = (long)local_50 - (long)local_48;
    if ((long)local_50 - (long)local_48 <= (long)uVar7) {
      uVar1 = uVar7;
    }
    lVar10 = uVar9 * (uVar1 >> 3) * 8;
    do {
      uVar4 = uVar4 - 1;
      if (*(int *)((long)local_50 + lVar10 + -8) == *(int *)((long)local_50 + lVar10 + -0x10)) {
        *(float *)((long)local_50 + lVar10 + -0xc) =
             *(float *)((long)local_50 + lVar10 + -4) + *(float *)((long)local_50 + lVar10 + -0xc);
        *(undefined4 *)((long)local_50 + lVar10 + -8) = *(undefined4 *)(local_48 + -1);
        *(undefined4 *)((long)local_50 + lVar10 + -4) = *(undefined4 *)((long)local_48 - 4);
        local_48 = local_48 + -1;
      }
      lVar10 = lVar10 + -8;
    } while (1 < uVar4);
  }
  FUN_01719308();
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  *param_1 = *param_2;
  uVar4 = (long)local_48 - (long)local_50 >> 3;
  if (2 < uVar4) {
    uVar4 = 3;
  }
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 1);
  if (uVar4 == 0) {
    fVar11 = 0.0;
  }
  else {
    uVar7 = 0;
    puVar8 = (undefined4 *)((long)local_50 + 4);
    do {
      *(char *)((long)param_1 + uVar7 + 0x18) = (char)puVar8[-1];
      lVar10 = uVar7 * 4;
      uVar7 = uVar7 + 1;
      *(undefined4 *)((long)param_1 + lVar10 + 0xc) = *puVar8;
      puVar8 = puVar8 + 2;
    } while (uVar4 != uVar7);
    fVar11 = *(float *)((long)param_1 + 0xc);
    if (fVar11 != 0.0) {
      uVar2 = *(undefined1 *)(param_1 + 3);
      goto LAB_0171c604;
    }
  }
  uVar2 = 0;
  *(undefined1 *)(param_1 + 3) = 0;
LAB_0171c604:
  fVar13 = *(float *)(param_1 + 2);
  if (fVar13 == 0.0) {
    *(undefined1 *)((long)param_1 + 0x19) = uVar2;
    fVar16 = *(float *)((long)param_1 + 0x14);
  }
  else {
    uVar2 = *(undefined1 *)((long)param_1 + 0x19);
    fVar16 = *(float *)((long)param_1 + 0x14);
  }
  if (fVar16 == 0.0) {
    *(undefined1 *)((long)param_1 + 0x1a) = uVar2;
  }
  fVar17 = fVar11 + 0.0 + fVar13 + fVar16;
  if (fVar17 != 0.0) {
    *(float *)((long)param_1 + 0xc) = fVar11 / fVar17;
    *(float *)(param_1 + 2) = fVar13 / fVar17;
    *(float *)((long)param_1 + 0x14) = fVar16 / fVar17;
  }
  if (local_50 != (undefined8 *)0x0) {
    local_48 = local_50;
    free(local_50);
  }
  return;
}


// ==== 0171c6fc  FUN_0171c6fc  size=168

void FUN_0171c6fc(undefined8 *param_1,undefined1 (*param_2) [12],undefined8 param_3,long param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined1 auVar4 [12];
  float fVar5;
  float fVar7;
  float fVar8;
  undefined1 auVar6 [16];
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar14;
  undefined8 uVar13;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar19;
  undefined8 uVar18;
  float fVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  
  auVar6 = NEON_fmov(0x3f800000,4);
  puVar1 = (undefined8 *)(param_4 + (ulong)(byte)param_2[2][0] * 0x40);
  uVar23 = puVar1[1];
  uVar24 = puVar1[3];
  fVar9 = auVar6._12_4_;
  auVar4 = *param_2;
  fVar20 = *(float *)(param_2[1] + 8);
  fVar14 = (float)*(undefined8 *)param_2[1];
  fVar5 = auVar4._0_4_;
  fVar10 = fVar5 * fVar14;
  fVar7 = auVar4._4_4_;
  fVar11 = fVar7 * fVar14;
  fVar8 = auVar4._8_4_;
  fVar12 = fVar8 * fVar14;
  fVar14 = fVar9 * fVar14;
  puVar2 = (undefined8 *)(param_4 + (ulong)(byte)param_2[2][1] * 0x40);
  uVar28 = puVar2[1];
  uVar29 = puVar2[3];
  fVar19 = (float)*(undefined8 *)(param_2[1] + 4);
  fVar15 = fVar5 * fVar19;
  fVar16 = fVar7 * fVar19;
  fVar17 = fVar8 * fVar19;
  fVar19 = fVar9 * fVar19;
  uVar25 = puVar1[5];
  uVar30 = puVar1[7];
  fVar5 = fVar5 * fVar20;
  fVar7 = fVar7 * fVar20;
  fVar8 = fVar8 * fVar20;
  fVar9 = fVar9 * fVar20;
  uVar21 = puVar2[5];
  uVar26 = puVar2[7];
  puVar3 = (undefined8 *)(param_4 + (ulong)(byte)param_2[2][2] * 0x40);
  uVar13 = puVar3[1];
  uVar22 = puVar3[3];
  uVar18 = puVar3[5];
  uVar27 = puVar3[7];
  *param_1 = CONCAT44((float)((ulong)*puVar1 >> 0x20) * fVar10 +
                      (float)((ulong)puVar1[2] >> 0x20) * fVar11 +
                      (float)((ulong)puVar1[4] >> 0x20) * fVar12 +
                      (float)((ulong)puVar1[6] >> 0x20) * fVar14 +
                      (float)((ulong)*puVar2 >> 0x20) * fVar15 +
                      (float)((ulong)puVar2[2] >> 0x20) * fVar16 +
                      (float)((ulong)puVar2[4] >> 0x20) * fVar17 +
                      (float)((ulong)puVar2[6] >> 0x20) * fVar19 +
                      (float)((ulong)*puVar3 >> 0x20) * fVar5 +
                      (float)((ulong)puVar3[2] >> 0x20) * fVar7 +
                      (float)((ulong)puVar3[4] >> 0x20) * fVar8 +
                      (float)((ulong)puVar3[6] >> 0x20) * fVar9,
                      (float)*puVar1 * fVar10 + (float)puVar1[2] * fVar11 +
                      (float)puVar1[4] * fVar12 + (float)puVar1[6] * fVar14 +
                      (float)*puVar2 * fVar15 + (float)puVar2[2] * fVar16 +
                      (float)puVar2[4] * fVar17 + (float)puVar2[6] * fVar19 +
                      (float)*puVar3 * fVar5 + (float)puVar3[2] * fVar7 + (float)puVar3[4] * fVar8 +
                      (float)puVar3[6] * fVar9);
  *(float *)(param_1 + 1) =
       (float)uVar23 * fVar10 + (float)uVar24 * fVar11 + (float)uVar25 * fVar12 +
       (float)uVar30 * fVar14 +
       (float)uVar28 * fVar15 + (float)uVar29 * fVar16 + (float)uVar21 * fVar17 +
       (float)uVar26 * fVar19 +
       (float)uVar13 * fVar5 + (float)uVar22 * fVar7 + (float)uVar18 * fVar8 + (float)uVar27 * fVar9
  ;
  return;
}


// ==== 0171c7a4  FUN_0171c7a4  size=160

void FUN_0171c7a4(float *param_1,undefined1 (*param_2) [12],undefined8 param_3,long param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined1 auVar3 [12];
  float fVar4;
  float fVar6;
  float fVar7;
  undefined1 auVar5 [16];
  float fVar8;
  float fVar9;
  float fVar11;
  undefined8 uVar10;
  float fVar12;
  float fVar14;
  undefined8 uVar13;
  float fVar15;
  float fVar17;
  undefined8 uVar16;
  float fVar18;
  float fVar20;
  undefined8 uVar19;
  float fVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  
  auVar5 = NEON_fmov(0x3f800000,4);
  puVar1 = (undefined8 *)(param_4 + (ulong)(byte)param_2[2][0] * 0x40);
  uVar27 = puVar1[1];
  uVar26 = *puVar1;
  uVar32 = puVar1[3];
  uVar28 = puVar1[2];
  fVar8 = auVar5._12_4_;
  auVar3 = *param_2;
  fVar21 = *(float *)(param_2[1] + 8);
  fVar14 = (float)*(undefined8 *)param_2[1];
  fVar4 = auVar3._0_4_;
  fVar9 = fVar4 * fVar14;
  fVar6 = auVar3._4_4_;
  fVar11 = fVar6 * fVar14;
  fVar7 = auVar3._8_4_;
  fVar12 = fVar7 * fVar14;
  fVar14 = fVar8 * fVar14;
  puVar2 = (undefined8 *)(param_4 + (ulong)(byte)param_2[2][1] * 0x40);
  uVar37 = puVar2[1];
  uVar36 = *puVar2;
  uVar40 = puVar2[3];
  uVar38 = puVar2[2];
  fVar20 = (float)*(undefined8 *)(param_2[1] + 4);
  fVar15 = fVar4 * fVar20;
  fVar17 = fVar6 * fVar20;
  fVar18 = fVar7 * fVar20;
  fVar20 = fVar8 * fVar20;
  uVar33 = puVar1[5];
  uVar29 = puVar1[4];
  uVar41 = puVar1[7];
  uVar39 = puVar1[6];
  fVar4 = fVar4 * fVar21;
  fVar6 = fVar6 * fVar21;
  fVar7 = fVar7 * fVar21;
  fVar8 = fVar8 * fVar21;
  uVar24 = puVar2[5];
  uVar22 = puVar2[4];
  uVar34 = puVar2[7];
  uVar30 = puVar2[6];
  puVar1 = (undefined8 *)(param_4 + (ulong)(byte)param_2[2][2] * 0x40);
  uVar13 = puVar1[1];
  uVar10 = *puVar1;
  uVar25 = puVar1[3];
  uVar23 = puVar1[2];
  uVar19 = puVar1[5];
  uVar16 = puVar1[4];
  uVar35 = puVar1[7];
  uVar31 = puVar1[6];
  param_1[4] = (float)uVar27 * fVar9 + (float)uVar32 * fVar11 + (float)uVar33 * fVar12 +
               (float)uVar41 * fVar14 +
               (float)uVar37 * fVar15 + (float)uVar40 * fVar17 + (float)uVar24 * fVar18 +
               (float)uVar34 * fVar20 +
               (float)uVar13 * fVar4 + (float)uVar25 * fVar6 + (float)uVar19 * fVar7 +
               (float)uVar35 * fVar8;
  param_1[5] = (float)((ulong)uVar27 >> 0x20) * fVar9 + (float)((ulong)uVar32 >> 0x20) * fVar11 +
               (float)((ulong)uVar33 >> 0x20) * fVar12 + (float)((ulong)uVar41 >> 0x20) * fVar14 +
               (float)((ulong)uVar37 >> 0x20) * fVar15 + (float)((ulong)uVar40 >> 0x20) * fVar17 +
               (float)((ulong)uVar24 >> 0x20) * fVar18 + (float)((ulong)uVar34 >> 0x20) * fVar20 +
               (float)((ulong)uVar13 >> 0x20) * fVar4 + (float)((ulong)uVar25 >> 0x20) * fVar6 +
               (float)((ulong)uVar19 >> 0x20) * fVar7 + (float)((ulong)uVar35 >> 0x20) * fVar8;
  *param_1 = (float)uVar26 * fVar9 + (float)uVar28 * fVar11 + (float)uVar29 * fVar12 +
             (float)uVar39 * fVar14 +
             (float)uVar36 * fVar15 + (float)uVar38 * fVar17 + (float)uVar22 * fVar18 +
             (float)uVar30 * fVar20 +
             (float)uVar10 * fVar4 + (float)uVar23 * fVar6 + (float)uVar16 * fVar7 +
             (float)uVar31 * fVar8;
  param_1[1] = (float)((ulong)uVar26 >> 0x20) * fVar9 + (float)((ulong)uVar28 >> 0x20) * fVar11 +
               (float)((ulong)uVar29 >> 0x20) * fVar12 + (float)((ulong)uVar39 >> 0x20) * fVar14 +
               (float)((ulong)uVar36 >> 0x20) * fVar15 + (float)((ulong)uVar38 >> 0x20) * fVar17 +
               (float)((ulong)uVar22 >> 0x20) * fVar18 + (float)((ulong)uVar30 >> 0x20) * fVar20 +
               (float)((ulong)uVar10 >> 0x20) * fVar4 + (float)((ulong)uVar23 >> 0x20) * fVar6 +
               (float)((ulong)uVar16 >> 0x20) * fVar7 + (float)((ulong)uVar31 >> 0x20) * fVar8;
  return;
}


// ==== 01723c84  FUN_01723c84  size=1900

/* WARNING: Removing unreachable block (ram,0x01723d74) */
/* WARNING: Removing unreachable block (ram,0x01723d84) */

bool FUN_01723c84(float *param_1,int *param_2,float *param_3,int *param_4)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  float *pfVar7;
  float *pfVar9;
  ulong uVar11;
  float *pfVar12;
  byte bVar13;
  ulong uVar14;
  float *pfVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  float *pfVar21;
  long lVar22;
  ulong uVar23;
  long lVar24;
  ulong uVar25;
  float fVar26;
  float fVar28;
  undefined8 uVar27;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  float fVar33;
  float fVar35;
  undefined8 uVar34;
  undefined8 uVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float *pfVar8;
  float *pfVar10;
  
  bVar13 = 0;
  pfVar1 = param_1 + 1;
  pfVar2 = param_1 + 2;
  bVar5 = true;
  uVar17 = 0;
  do {
    lVar16 = uVar17 * 2;
    if (uVar17 == 0) {
      lVar19 = 1;
      fVar26 = ABS(*param_1);
      pfVar12 = param_1 + 3;
      lVar22 = 0;
      do {
        fVar28 = ABS(*pfVar12);
        lVar24 = lVar19;
        if (fVar28 <= fVar26) {
          lVar24 = lVar22;
        }
        lVar19 = lVar19 + 1;
        if (fVar28 <= fVar26) {
          fVar28 = fVar26;
        }
        fVar26 = fVar28;
        pfVar12 = pfVar12 + 3;
        lVar22 = lVar24;
      } while (lVar19 != 2);
      *param_2 = (int)lVar24;
      if (lVar24 != 0) {
        uVar18 = 1 - lVar24;
        uVar14 = (ulong)-((int)param_1 + (int)lVar16 * 4 + (int)lVar24 * 4 + 4U >> 2) & 3;
        if ((long)uVar18 <= (long)uVar14) {
          uVar14 = uVar18;
        }
        uVar23 = uVar18 - uVar14;
        uVar20 = uVar23 + 3;
        if (-1 < (long)uVar23) {
          uVar20 = uVar23;
        }
        if (0 < (long)uVar14) {
          if (uVar14 < 8) {
            uVar11 = 0;
          }
          else if ((pfVar1 + lVar24 < pfVar1 + uVar14 + lVar24 * 3) &&
                  (pfVar1 + lVar24 * 3 < pfVar1 + lVar24 + uVar14)) {
            uVar11 = 0;
          }
          else {
            uVar11 = uVar14 & 0xfffffffffffffff8;
            pfVar12 = param_1 + lVar24 + 5;
            pfVar15 = param_1 + lVar24 * 3 + 5;
            uVar25 = uVar11;
            do {
              uVar29 = *(undefined8 *)(pfVar12 + -2);
              uVar27 = *(undefined8 *)(pfVar12 + -4);
              uVar36 = *(undefined8 *)(pfVar12 + 2);
              uVar34 = *(undefined8 *)pfVar12;
              uVar30 = *(undefined8 *)(pfVar15 + -4);
              uVar32 = *(undefined8 *)(pfVar15 + 2);
              uVar31 = *(undefined8 *)pfVar15;
              uVar25 = uVar25 - 8;
              *(undefined8 *)(pfVar12 + -2) = *(undefined8 *)(pfVar15 + -2);
              *(undefined8 *)(pfVar12 + -4) = uVar30;
              *(undefined8 *)(pfVar12 + 2) = uVar32;
              *(undefined8 *)pfVar12 = uVar31;
              *(undefined8 *)(pfVar15 + -2) = uVar29;
              *(undefined8 *)(pfVar15 + -4) = uVar27;
              *(undefined8 *)(pfVar15 + 2) = uVar36;
              *(undefined8 *)pfVar15 = uVar34;
              pfVar12 = pfVar12 + 8;
              pfVar15 = pfVar15 + 8;
            } while (uVar25 != 0);
            if (uVar14 == uVar11) goto LAB_017241d0;
          }
          lVar19 = uVar11 - uVar14;
          pfVar12 = pfVar1 + uVar11 + uVar17 * 3 + lVar24;
          pfVar15 = pfVar1 + uVar11 + lVar24 * 3;
          do {
            fVar26 = *pfVar12;
            bVar6 = lVar19 != -1;
            lVar19 = lVar19 + 1;
            *pfVar12 = *pfVar15;
            *pfVar15 = fVar26;
            pfVar12 = pfVar12 + 1;
            pfVar15 = pfVar15 + 1;
          } while (bVar6);
        }
LAB_017241d0:
        uVar20 = uVar20 & 0xfffffffffffffffc;
        lVar19 = uVar20 + uVar14;
        if (3 < (long)uVar23) {
          uVar23 = uVar14;
          pfVar12 = pfVar1 + lVar24 + uVar14;
          pfVar15 = pfVar1 + uVar14 + lVar24 * 3;
          do {
            uVar27 = *(undefined8 *)pfVar12;
            uVar30 = *(undefined8 *)(pfVar15 + 2);
            uVar29 = *(undefined8 *)pfVar15;
            uVar23 = uVar23 + 4;
            *(undefined8 *)(pfVar15 + 2) = *(undefined8 *)(pfVar12 + 2);
            *(undefined8 *)pfVar15 = uVar27;
            *(undefined8 *)(pfVar12 + 2) = uVar30;
            *(undefined8 *)pfVar12 = uVar29;
            pfVar12 = pfVar12 + 4;
            pfVar15 = pfVar15 + 4;
          } while ((long)uVar23 < lVar19);
        }
        if (lVar19 < (long)uVar18) {
          uVar18 = 1 - (lVar24 + uVar14 + uVar20);
          if (7 < uVar18) {
            if ((pfVar2 + lVar24 * 2 <= pfVar1 + lVar24 + uVar14 + uVar20) ||
               (pfVar2 <= pfVar1 + uVar14 + uVar20 + lVar24 * 3)) {
              uVar23 = uVar18 & 0xfffffffffffffff8;
              lVar19 = lVar19 + uVar23;
              pfVar12 = param_1 + uVar20 + lVar24 + uVar14 + 5;
              pfVar15 = param_1 + uVar20 + uVar14 + lVar24 * 3 + 5;
              uVar14 = uVar23;
              do {
                uVar29 = *(undefined8 *)(pfVar12 + -2);
                uVar27 = *(undefined8 *)(pfVar12 + -4);
                uVar36 = *(undefined8 *)(pfVar12 + 2);
                uVar34 = *(undefined8 *)pfVar12;
                uVar30 = *(undefined8 *)(pfVar15 + -4);
                uVar32 = *(undefined8 *)(pfVar15 + 2);
                uVar31 = *(undefined8 *)pfVar15;
                uVar14 = uVar14 - 8;
                *(undefined8 *)(pfVar12 + -2) = *(undefined8 *)(pfVar15 + -2);
                *(undefined8 *)(pfVar12 + -4) = uVar30;
                *(undefined8 *)(pfVar12 + 2) = uVar32;
                *(undefined8 *)pfVar12 = uVar31;
                *(undefined8 *)(pfVar15 + -2) = uVar29;
                *(undefined8 *)(pfVar15 + -4) = uVar27;
                *(undefined8 *)(pfVar15 + 2) = uVar36;
                *(undefined8 *)pfVar15 = uVar34;
                pfVar12 = pfVar12 + 8;
                pfVar15 = pfVar15 + 8;
              } while (uVar14 != 0);
              if (uVar18 == uVar23) goto LAB_01724334;
            }
          }
          lVar22 = 1 - (lVar19 + lVar24);
          pfVar12 = pfVar1 + lVar19 + uVar17 * 3 + lVar24;
          pfVar15 = pfVar1 + lVar19 + lVar24 * 3;
          do {
            fVar26 = *pfVar12;
            lVar22 = lVar22 + -1;
            *pfVar12 = *pfVar15;
            *pfVar15 = fVar26;
            pfVar12 = pfVar12 + 1;
            pfVar15 = pfVar15 + 1;
          } while (lVar22 != 0);
        }
LAB_01724334:
        fVar26 = *param_1;
        lVar19 = 1;
        *param_1 = param_1[lVar24 * 3];
        param_1[lVar24 * 3] = fVar26;
        if (1 < lVar24) {
          pfVar12 = pfVar1;
          pfVar15 = pfVar2 + lVar24;
          do {
            fVar26 = *pfVar12;
            lVar19 = lVar19 + 1;
            *pfVar12 = *pfVar15;
            *pfVar15 = fVar26;
            pfVar12 = pfVar12 + 1;
            pfVar15 = pfVar15 + 2;
          } while (lVar19 < lVar24);
        }
      }
    }
    else {
      param_2[uVar17] = (int)uVar17;
    }
    uVar14 = uVar17 + 1;
    if (uVar17 == 0) {
      fVar26 = *param_1;
    }
    else {
      if (uVar17 < 9) {
        lVar19 = 0;
      }
      else {
        lVar19 = 0;
        if ((param_1 + uVar17 * 3 + -1 <= param_3 || param_3 + uVar17 <= param_1 + uVar17) &&
           (param_1 + uVar17 * 3 + -2 <= param_3 || param_3 + uVar17 <= param_1)) {
          uVar18 = 8;
          if ((uVar17 & 7) != 0) {
            uVar18 = uVar17 & 7;
          }
          lVar19 = uVar17 - uVar18;
          pfVar15 = param_1 + uVar17 + 8;
          pfVar21 = param_3 + 4;
          pfVar12 = param_1;
          lVar22 = lVar19;
          do {
            fVar26 = *pfVar12;
            fVar28 = pfVar12[3];
            pfVar7 = pfVar12 + 6;
            pfVar8 = pfVar12 + 9;
            fVar33 = pfVar15[-8];
            fVar35 = pfVar15[-6];
            pfVar9 = pfVar15 + -4;
            pfVar10 = pfVar15 + -2;
            fVar37 = *pfVar15;
            fVar38 = pfVar15[2];
            fVar39 = pfVar15[4];
            fVar40 = pfVar15[6];
            fVar41 = pfVar12[0xc];
            fVar42 = pfVar12[0xf];
            fVar43 = pfVar12[0x12];
            fVar44 = pfVar12[0x15];
            lVar22 = lVar22 + -8;
            pfVar12 = pfVar12 + 0x18;
            pfVar15 = pfVar15 + 0x10;
            *(ulong *)(pfVar21 + -2) = CONCAT44(*pfVar8 * *pfVar10,*pfVar7 * *pfVar9);
            *(ulong *)(pfVar21 + -4) = CONCAT44(fVar28 * fVar35,fVar26 * fVar33);
            *(ulong *)(pfVar21 + 2) = CONCAT44(fVar44 * fVar40,fVar43 * fVar39);
            *(ulong *)pfVar21 = CONCAT44(fVar42 * fVar38,fVar41 * fVar37);
            pfVar21 = pfVar21 + 8;
          } while (lVar22 != 0);
        }
      }
      lVar22 = uVar17 - lVar19;
      pfVar12 = param_1 + lVar19 * 3;
      pfVar15 = param_3 + lVar19;
      pfVar21 = param_1 + uVar17 + lVar19 * 2;
      do {
        lVar22 = lVar22 + -1;
        *pfVar15 = *pfVar12 * *pfVar21;
        pfVar12 = pfVar12 + 3;
        pfVar15 = pfVar15 + 1;
        pfVar21 = pfVar21 + 2;
      } while (lVar22 != 0);
      fVar26 = param_1[uVar17 * 3] - *param_3 * param_1[uVar17];
      param_1[uVar17 * 3] = fVar26;
    }
    if (((0.0 <= fVar26) && (fVar26 <= 0.0)) && (uVar17 == 0)) {
      *param_4 = 2;
      *param_2 = 0;
      if (bVar5 == false) {
        param_2[1] = 1;
        return false;
      }
      fVar26 = param_1[1];
      param_2[1] = 1;
      if (fVar26 == 0.0) {
        return true;
      }
      return false;
    }
    if (((uVar17 != 0) || (fVar26 == 0.0)) || (NAN(fVar26))) {
      if (uVar17 == 0 && ((bVar5 ^ 0xffU) & 1) == 0) {
        pfVar12 = param_1 + lVar16 + uVar14;
        uVar18 = uVar17;
        do {
          bVar5 = *pfVar12 == 0.0;
          if (!bVar5) break;
          bVar6 = uVar18 != 0;
          pfVar12 = pfVar12 + 1;
          uVar18 = uVar18 + 1;
        } while (bVar6);
      }
      else {
        bVar5 = (bool)(bVar5 & uVar17 != 0);
      }
    }
    else {
      uVar4 = -((uint)((int)param_1 + (int)uVar14 * 4) >> 2);
      uVar18 = (ulong)uVar4 & 3;
      if ((uVar4 & 3) != 0) {
        uVar18 = 1;
      }
      lVar22 = 1 - uVar18;
      iVar3 = (int)lVar22 + ((uint)(int)(char)lVar22 >> 0xd & 3);
      lVar19 = uVar18 + (long)(iVar3 * 0x1000000 >> 0x1a) * 4;
      if (uVar18 != 0) {
        if (uVar18 < 8) {
LAB_01723fcc:
          lVar24 = -uVar18;
          pfVar12 = param_1 + lVar16 + uVar14;
          do {
            bVar6 = lVar24 != -1;
            lVar24 = lVar24 + 1;
            *pfVar12 = *pfVar12 / fVar26;
            pfVar12 = pfVar12 + 1;
          } while (bVar6);
        }
        else {
          lVar24 = 0;
          pfVar12 = param_1 + lVar16 + uVar14 + 4;
          do {
            lVar24 = lVar24 + -8;
            *(ulong *)(pfVar12 + -2) =
                 CONCAT44((float)((ulong)*(undefined8 *)(pfVar12 + -2) >> 0x20) / fVar26,
                          (float)*(undefined8 *)(pfVar12 + -2) / fVar26);
            *(ulong *)(pfVar12 + -4) =
                 CONCAT44((float)((ulong)*(undefined8 *)(pfVar12 + -4) >> 0x20) / fVar26,
                          (float)*(undefined8 *)(pfVar12 + -4) / fVar26);
            *(ulong *)(pfVar12 + 2) =
                 CONCAT44((float)((ulong)*(undefined8 *)(pfVar12 + 2) >> 0x20) / fVar26,
                          (float)*(undefined8 *)(pfVar12 + 2) / fVar26);
            *(ulong *)pfVar12 =
                 CONCAT44((float)((ulong)*(undefined8 *)pfVar12 >> 0x20) / fVar26,
                          (float)*(undefined8 *)pfVar12 / fVar26);
            pfVar12 = pfVar12 + 8;
          } while (lVar24 != 0);
          if (uVar18 != 0) goto LAB_01723fcc;
        }
        if (3 < lVar22) {
          uVar20 = uVar18;
          pfVar12 = param_1 + lVar16 + uVar14 + uVar18;
          do {
            uVar20 = uVar20 + 4;
            *(ulong *)(pfVar12 + 2) =
                 CONCAT44((float)((ulong)*(undefined8 *)(pfVar12 + 2) >> 0x20) / fVar26,
                          (float)*(undefined8 *)(pfVar12 + 2) / fVar26);
            *(ulong *)pfVar12 =
                 CONCAT44((float)((ulong)*(undefined8 *)pfVar12 >> 0x20) / fVar26,
                          (float)*(undefined8 *)pfVar12 / fVar26);
            pfVar12 = pfVar12 + 4;
          } while ((long)uVar20 < lVar19);
        }
      }
      if (lVar19 < 1) {
        lVar22 = (long)((ulong)(uint)(int)(char)iVar3 << 0x20) >> 0x22;
        uVar20 = 1 - (uVar18 + lVar22 * 4);
        if (7 < uVar20) {
          uVar23 = uVar20 & 0xfffffffffffffff8;
          lVar19 = lVar19 + uVar23;
          pfVar12 = param_1 + lVar22 * 4 + lVar16 + uVar14 + uVar18 + 4;
          uVar18 = uVar23;
          do {
            uVar18 = uVar18 - 8;
            *(ulong *)(pfVar12 + -2) =
                 CONCAT44((float)((ulong)*(undefined8 *)(pfVar12 + -2) >> 0x20) / fVar26,
                          (float)*(undefined8 *)(pfVar12 + -2) / fVar26);
            *(ulong *)(pfVar12 + -4) =
                 CONCAT44((float)((ulong)*(undefined8 *)(pfVar12 + -4) >> 0x20) / fVar26,
                          (float)*(undefined8 *)(pfVar12 + -4) / fVar26);
            *(ulong *)(pfVar12 + 2) =
                 CONCAT44((float)((ulong)*(undefined8 *)(pfVar12 + 2) >> 0x20) / fVar26,
                          (float)*(undefined8 *)(pfVar12 + 2) / fVar26);
            *(ulong *)pfVar12 =
                 CONCAT44((float)((ulong)*(undefined8 *)pfVar12 >> 0x20) / fVar26,
                          (float)*(undefined8 *)pfVar12 / fVar26);
            pfVar12 = pfVar12 + 8;
          } while (uVar18 != 0);
          if (uVar20 == uVar23) goto LAB_017240b4;
        }
        lVar22 = lVar19 + -1;
        pfVar12 = param_1 + lVar16 + uVar14 + lVar19;
        do {
          bVar6 = lVar22 != -1;
          lVar22 = lVar22 + 1;
          *pfVar12 = *pfVar12 / fVar26;
          pfVar12 = pfVar12 + 1;
        } while (bVar6);
      }
    }
LAB_017240b4:
    iVar3 = *param_4;
    if (iVar3 == 2) {
      if (0.0 < fVar26) {
        *param_4 = 0;
      }
      else if (fVar26 < 0.0) {
        *param_4 = 1;
      }
    }
    else if (iVar3 == 1) {
      if (0.0 < fVar26) goto LAB_01724100;
    }
    else if ((iVar3 == 0) && (fVar26 < 0.0)) {
LAB_01724100:
      *param_4 = 3;
    }
    bVar5 = (bool)(bVar5 & (bVar13 ^ 1 | fVar26 == 0.0));
    bVar13 = bVar13 | fVar26 == 0.0;
    bVar6 = uVar17 != 0;
    uVar17 = uVar14;
    if (bVar6) {
      return bVar5;
    }
  } while( true );
}


// ==== 017243f0  FUN_017243f0  size=400

void FUN_017243f0(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  if (param_2 != param_3) {
    *param_3 = *param_2;
    param_3[1] = param_2[1];
    param_3[2] = param_2[2];
  }
  fVar1 = param_1[10];
  if (fVar1 != 0.0) {
    fVar2 = *param_3;
    *param_3 = param_3[(int)fVar1];
    param_3[(int)fVar1] = fVar2;
  }
  fVar1 = param_1[0xb];
  if (fVar1 != 1.4013e-45) {
    fVar2 = param_3[1];
    param_3[1] = param_3[(int)fVar1];
    param_3[(int)fVar1] = fVar2;
  }
  fVar1 = param_1[0xc];
  if (fVar1 != 2.8026e-45) {
    fVar2 = param_3[2];
    param_3[2] = param_3[(int)fVar1];
    param_3[(int)fVar1] = fVar2;
  }
  fVar3 = *param_3;
  fVar1 = param_3[1] - fVar3 * param_1[1];
  param_3[1] = fVar1;
  fVar2 = param_3[2] - (fVar3 + param_1[2] * fVar1 * param_1[5]);
  param_3[2] = fVar2;
  fVar3 = fVar3 / *param_1;
  if (ABS(*param_1) <= 1.1754944e-38) {
    fVar3 = 0.0;
  }
  *param_3 = fVar3;
  fVar1 = fVar1 / param_1[4];
  if (ABS(param_1[4]) <= 1.1754944e-38) {
    fVar1 = 0.0;
  }
  param_3[1] = fVar1;
  fVar2 = fVar2 / param_1[8];
  if (ABS(param_1[8]) <= 1.1754944e-38) {
    fVar2 = 0.0;
  }
  param_3[2] = fVar2;
  fVar1 = fVar1 - fVar2 * param_1[5];
  param_3[1] = fVar1;
  *param_3 = fVar3 - (fVar1 + param_1[1] * fVar2 * param_1[2]);
  fVar1 = param_1[0xc];
  if (fVar1 == 2.8026e-45) {
    fVar1 = param_1[0xb];
  }
  else {
    param_3[2] = param_3[(int)fVar1];
    param_3[(int)fVar1] = fVar2;
    fVar1 = param_1[0xb];
  }
  if (fVar1 == 1.4013e-45) {
    fVar1 = param_1[10];
  }
  else {
    fVar2 = param_3[1];
    param_3[1] = param_3[(int)fVar1];
    param_3[(int)fVar1] = fVar2;
    fVar1 = param_1[10];
  }
  if (fVar1 != 0.0) {
    fVar2 = *param_3;
    *param_3 = param_3[(int)fVar1];
    param_3[(int)fVar1] = fVar2;
  }
  return;
}


// ==== 0172858c  FUN_0172858c  size=1284

void FUN_0172858c(char *param_1,double *param_2,char *param_3,ulong *param_4)

{
  ulong uVar1;
  undefined4 *puVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 *puVar6;
  double *pdVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  double *pdVar12;
  ulong uVar13;
  undefined8 *puVar14;
  undefined8 *__ptr;
  undefined4 *__ptr_00;
  char *pcVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined8 *puVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  float fVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  undefined *local_80 [2];
  
  *param_3 = *param_1;
  if (*param_1 == '\0') {
    return;
  }
  __ptr_00 = (undefined4 *)*param_4;
  if ((ulong)(((long)(param_4[2] - (long)__ptr_00) >> 2) * -0x5555555555555555) < 0x18) {
    puVar16 = (undefined4 *)param_4[1];
    lVar3 = FUN_0068b3fc(0x120);
    puVar2 = (undefined4 *)(lVar3 + ((long)puVar16 - (long)__ptr_00));
    puVar11 = puVar2;
    puVar10 = puVar2;
    if ((long)puVar16 - (long)__ptr_00 != 0) {
      do {
        puVar17 = puVar16 + -3;
        puVar11 = puVar10 + -3;
        *puVar11 = *puVar17;
        puVar10[-2] = puVar16[-2];
        puVar10[-1] = puVar16[-1];
        puVar10 = puVar11;
        puVar16 = puVar17;
      } while (__ptr_00 != puVar17);
    }
    *param_4 = (ulong)puVar11;
    param_4[1] = (ulong)puVar2;
    param_4[2] = lVar3 + 0x120;
    if (__ptr_00 != (undefined4 *)0x0) {
      free(__ptr_00);
    }
  }
  if (*param_1 == '\0') {
    FUN_0191138c(local_80,"Attempted to access the value of an uninitialized optional object.");
    local_80[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 01728a48 to 01728a4f has its CatchHandler @ 01728a7c */
    FUN_006be334(local_80);
  }
  else {
    pcVar15 = param_1 + 0x10;
    pdVar7 = (double *)(param_1 + 0xf0);
    lVar3 = 0;
    pdVar12 = (double *)(param_1 + 0x4f0);
    do {
      dVar23 = pdVar7[2];
      dVar20 = *param_2;
      dVar19 = param_2[1];
      dVar26 = param_2[2];
      dVar27 = param_2[3];
      dVar21 = pdVar7[1];
      dVar30 = *pdVar7;
      dVar29 = dVar26 * *pdVar7 - dVar23 * dVar20;
      dVar25 = pdVar7[1] * dVar20 - dVar19 * *pdVar7;
      dVar31 = dVar19 * dVar23 - dVar26 * pdVar7[1];
      dVar25 = dVar25 + dVar25;
      dVar31 = dVar31 + dVar31;
      dVar29 = dVar29 + dVar29;
      dVar24 = param_2[5];
      dVar22 = param_2[4];
      *(double *)(param_3 + lVar3 + 0x28) =
           param_2[6] + dVar23 + dVar25 * dVar27 + (dVar20 * dVar29 - dVar19 * dVar31);
      *(double *)(param_3 + lVar3 + 0x20) =
           dVar24 + dVar21 + dVar29 * dVar27 + (dVar26 * dVar31 - dVar25 * dVar20);
      *(double *)(param_3 + lVar3 + 0x18) =
           dVar22 + dVar30 + dVar31 * dVar27 + (dVar19 * dVar25 - dVar26 * dVar29);
      dVar19 = pdVar7[10];
      dVar24 = *param_2;
      dVar22 = param_2[1];
      dVar23 = param_2[2];
      dVar25 = param_2[3];
      dVar29 = pdVar7[9];
      dVar31 = pdVar7[8];
      lVar5 = lVar3 + 0x60;
      dVar30 = dVar23 * pdVar7[8] - dVar19 * dVar24;
      dVar21 = pdVar7[9] * dVar24 - dVar22 * pdVar7[8];
      dVar20 = dVar22 * dVar19 - dVar23 * pdVar7[9];
      dVar21 = dVar21 + dVar21;
      dVar20 = dVar20 + dVar20;
      dVar30 = dVar30 + dVar30;
      dVar27 = param_2[5];
      dVar26 = param_2[4];
      *(double *)(param_3 + lVar3 + 0x40) =
           param_2[6] + dVar19 + dVar21 * dVar25 + (dVar24 * dVar30 - dVar22 * dVar20);
      *(double *)(param_3 + lVar3 + 0x38) =
           dVar27 + dVar29 + dVar30 * dVar25 + (dVar23 * dVar20 - dVar21 * dVar24);
      *(double *)(param_3 + lVar3 + 0x30) =
           dVar26 + dVar31 + dVar20 * dVar25 + (dVar22 * dVar21 - dVar23 * dVar30);
      dVar19 = pdVar7[0x12];
      dVar24 = *param_2;
      dVar22 = param_2[1];
      dVar23 = param_2[2];
      dVar25 = param_2[3];
      dVar29 = pdVar7[0x11];
      dVar31 = pdVar7[0x10];
      dVar30 = dVar23 * pdVar7[0x10] - dVar19 * dVar24;
      dVar21 = pdVar7[0x11] * dVar24 - dVar22 * pdVar7[0x10];
      dVar20 = dVar22 * dVar19 - dVar23 * pdVar7[0x11];
      dVar21 = dVar21 + dVar21;
      dVar20 = dVar20 + dVar20;
      dVar30 = dVar30 + dVar30;
      dVar27 = param_2[5];
      dVar26 = param_2[4];
      *(double *)(param_3 + lVar3 + 0x58) =
           param_2[6] + dVar19 + dVar21 * dVar25 + (dVar24 * dVar30 - dVar22 * dVar20);
      *(double *)(param_3 + lVar3 + 0x50) =
           dVar27 + dVar29 + dVar30 * dVar25 + (dVar23 * dVar20 - dVar21 * dVar24);
      *(double *)(param_3 + lVar3 + 0x48) =
           dVar26 + dVar31 + dVar20 * dVar25 + (dVar22 * dVar21 - dVar23 * dVar30);
      dVar19 = *param_2;
      dVar20 = param_2[1];
      dVar22 = pdVar12[2];
      dVar21 = param_2[2];
      dVar30 = param_2[3];
      dVar29 = pdVar12[1];
      dVar31 = *pdVar12;
      pdVar7 = pdVar7 + 0x18;
      dVar25 = dVar21 * *pdVar12 - dVar19 * dVar22;
      dVar24 = dVar19 * pdVar12[1] - dVar20 * *pdVar12;
      dVar23 = dVar20 * dVar22 - dVar21 * pdVar12[1];
      dVar24 = dVar24 + dVar24;
      dVar23 = dVar23 + dVar23;
      dVar25 = dVar25 + dVar25;
      dVar27 = param_2[5];
      dVar26 = param_2[4];
      *(double *)(param_3 + lVar3 + 0x70) =
           param_2[6] + dVar22 + dVar24 * dVar30 + (dVar19 * dVar25 - dVar20 * dVar23);
      *(double *)(param_3 + lVar3 + 0x68) =
           dVar27 + dVar29 + dVar25 * dVar30 + (dVar21 * dVar23 - dVar24 * dVar19);
      *(double *)(param_3 + lVar3 + 0x60) =
           dVar26 + dVar31 + dVar23 * dVar30 + (dVar20 * dVar24 - dVar21 * dVar25);
      lVar3 = lVar5;
      pdVar12 = pdVar12 + 8;
    } while (lVar5 != 0x1e0);
    if (*param_1 != '\0') {
      do {
        dVar19 = *param_2;
        dVar20 = param_2[1];
        dVar22 = *(double *)(pcVar15 + 0x30);
        dVar21 = param_2[2];
        dVar30 = param_2[3];
        __ptr = (undefined8 *)param_4[1];
        dVar25 = dVar21 * *(double *)(pcVar15 + 0x20) - dVar19 * dVar22;
        dVar24 = dVar19 * *(double *)(pcVar15 + 0x28) - dVar20 * *(double *)(pcVar15 + 0x20);
        dVar23 = dVar20 * dVar22 - dVar21 * *(double *)(pcVar15 + 0x28);
        dVar24 = dVar24 + dVar24;
        dVar23 = dVar23 + dVar23;
        dVar25 = dVar25 + dVar25;
        uVar4 = CONCAT44((float)(param_2[5] +
                                *(double *)(pcVar15 + 0x28) + dVar25 * dVar30 +
                                (dVar21 * dVar23 - dVar24 * dVar19)),
                         (float)(param_2[4] +
                                *(double *)(pcVar15 + 0x20) + dVar23 * dVar30 +
                                (dVar20 * dVar24 - dVar21 * dVar25)));
        fVar28 = (float)(param_2[6] + dVar22 + dVar24 * dVar30 + (dVar19 * dVar25 - dVar20 * dVar23)
                        );
        if (__ptr < (undefined8 *)param_4[2]) {
          *__ptr = uVar4;
          *(float *)(__ptr + 1) = fVar28;
          param_4[1] = (ulong)((long)__ptr + 0xc);
        }
        else {
          puVar18 = (undefined8 *)*param_4;
          lVar3 = (long)__ptr - (long)puVar18 >> 2;
          uVar1 = lVar3 * -0x5555555555555555 + 1;
          if (0x1555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(param_4);
          }
          lVar5 = (long)param_4[2] - (long)puVar18 >> 2;
          uVar13 = lVar5 * 0x5555555555555556;
          if (uVar1 <= uVar13) {
            uVar1 = uVar13;
          }
          if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar5 * -0x5555555555555555)) {
            uVar1 = 0x1555555555555555;
          }
          if (uVar1 == 0) {
            lVar5 = 0;
          }
          else {
            if (0x1555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
              FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
            lVar5 = FUN_0068b3fc(uVar1 * 0xc);
          }
          puVar6 = (undefined8 *)(lVar5 + lVar3 * 4);
          *puVar6 = uVar4;
          *(float *)(puVar6 + 1) = fVar28;
          puVar8 = puVar6;
          puVar9 = puVar6;
          if (__ptr != puVar18) {
            do {
              puVar14 = (undefined8 *)((long)__ptr - 0xc);
              puVar9 = (undefined8 *)((long)puVar8 - 0xc);
              *(undefined4 *)puVar9 = *(undefined4 *)puVar14;
              *(undefined4 *)(puVar8 + -1) = *(undefined4 *)(__ptr + -1);
              *(undefined4 *)((long)puVar8 - 4) = *(undefined4 *)((long)__ptr - 4);
              puVar8 = puVar9;
              __ptr = puVar14;
            } while (puVar18 != puVar14);
            __ptr = (undefined8 *)*param_4;
          }
          *param_4 = (ulong)puVar9;
          param_4[1] = (ulong)((long)puVar6 + 0xc);
          param_4[2] = lVar5 + uVar1 * 0xc;
          if (__ptr != (undefined8 *)0x0) {
            free(__ptr);
          }
        }
        pcVar15 = pcVar15 + 0x40;
      } while (pcVar15 != param_1 + 0x610);
      return;
    }
  }
  FUN_0191138c(local_80,"Attempted to access the value of an uninitialized optional object.");
  local_80[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 01728a70 to 01728a77 has its CatchHandler @ 01728a78 */
  uVar4 = FUN_006be334(local_80);
                    /* catch() { ... } // from try @ 01728a70 with catch @ 01728a78 */
                    /* catch() { ... } // from try @ 01728a48 with catch @ 01728a7c */
  FUN_01923760(local_80);
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar4);
}


// ==== 01728a90  FUN_01728a90  size=72

void FUN_01728a90(long param_1,undefined8 param_2,long param_3,long param_4)

{
  FUN_0172858c(param_1 + 0x10);
  FUN_0172858c(param_1 + 0x620,param_2,param_3 + 0x4c8,param_4 + 0x18);
  return;
}


// ==== 01730eb0  FUN_01730eb0  size=28

void FUN_01730eb0(undefined8 param_1,long param_2)

{
  undefined8 local_8;
  
  local_8 = param_1;
  FUN_0175b1d0(param_2 + 8,&local_8);
  return;
}


// ==== 01730ecc  FUN_01730ecc  size=296

void FUN_01730ecc(long param_1,undefined8 param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong local_58;
  undefined1 local_50;
  undefined8 local_48;
  undefined1 local_40;
  undefined8 local_38;
  
  param_1 = param_1 + 8;
  local_38 = FUN_0175b188(param_1);
  local_40 = 7;
                    /* try { // try from 01730f00 to 01730f0f has its CatchHandler @ 0173100c */
  puVar2 = (undefined1 *)FUN_006dbfc4(param_2,"mean");
  uVar1 = *puVar2;
  *puVar2 = local_40;
  uVar3 = *(undefined8 *)(puVar2 + 8);
  *(undefined8 *)(puVar2 + 8) = local_38;
  local_40 = uVar1;
  local_38 = uVar3;
  FUN_006df418(&local_38);
  local_48 = FUN_0175b190(param_1);
  local_50 = 7;
                    /* try { // try from 01730f50 to 01730f5f has its CatchHandler @ 01731004 */
  puVar2 = (undefined1 *)FUN_006dbfc4(param_2,"variance");
  uVar1 = *puVar2;
  *puVar2 = local_50;
  uVar3 = *(undefined8 *)(puVar2 + 8);
  *(undefined8 *)(puVar2 + 8) = local_48;
  local_50 = uVar1;
  local_48 = uVar3;
  FUN_006df418(&local_48);
  local_58 = FUN_0175b17c(param_1);
  local_58 = local_58 & 0xffffffff;
                    /* try { // try from 01730fa8 to 01730fb7 has its CatchHandler @ 01730ff4 */
  puVar2 = (undefined1 *)FUN_006dbfc4(param_2,"count");
  *puVar2 = 6;
  uVar4 = *(ulong *)(puVar2 + 8);
  *(ulong *)(puVar2 + 8) = local_58;
  local_58 = uVar4;
  FUN_006df418(&local_58);
  return;
}


// ==== 01731024  FUN_01731024  size=8

void FUN_01731024(long param_1)

{
  FUN_0175b1b8(param_1 + 8);
  return;
}


// ==== 0173102c  FUN_0173102c  size=148

void FUN_0173102c(long param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  double dVar3;
  
  uVar2 = FUN_01910e40(param_2,"count= ",7);
  param_1 = param_1 + 8;
  uVar1 = FUN_0175b17c(param_1);
  uVar2 = FUN_018f9028(uVar2,uVar1);
  uVar2 = FUN_01910e40(uVar2,", mean=",7);
  FUN_0175b188(param_1);
  uVar2 = FUN_018f9628(uVar2);
  uVar2 = FUN_01910e40(uVar2,&DAT_003c8a53,2);
  dVar3 = (double)FUN_0175b190(param_1);
  FUN_018f9628(SQRT(dVar3),uVar2);
  return;
}


// ==== 017310c0  FUN_017310c0  size=20

void FUN_017310c0(double param_1,long param_2)

{
  if (param_1 <= *(double *)(param_2 + 8)) {
    param_1 = *(double *)(param_2 + 8);
  }
  *(double *)(param_2 + 8) = param_1;
  return;
}


// ==== 017310d4  FUN_017310d4  size=112

void FUN_017310d4(long param_1,undefined8 param_2)

{
  undefined1 *puVar1;
  undefined8 uVar2;
  undefined8 local_28;
  
  local_28 = *(undefined8 *)(param_1 + 8);
                    /* try { // try from 017310fc to 0173110b has its CatchHandler @ 01731144 */
  puVar1 = (undefined1 *)FUN_006dbfc4(param_2,"max");
  *puVar1 = 7;
  uVar2 = *(undefined8 *)(puVar1 + 8);
  *(undefined8 *)(puVar1 + 8) = local_28;
  local_28 = uVar2;
  FUN_006df418(&local_28);
  return;
}


// ==== 0173115c  FUN_0173115c  size=12

void FUN_0173115c(long param_1)

{
  *(undefined8 *)(param_1 + 8) = 0x10000000000000;
  return;
}


// ==== 01731168  FUN_01731168  size=44

void FUN_01731168(long param_1,undefined8 param_2)

{
  FUN_01910e40(param_2,"max = ",6);
  FUN_018f9628(*(undefined8 *)(param_1 + 8));
  return;
}


// ==== 01731194  FUN_01731194  size=172

void FUN_01731194(undefined8 param_1,byte *param_2)

{
  long *plVar1;
  byte *__ptr;
  long *plVar2;
  long *plVar3;
  
  __ptr = *(byte **)(param_2 + 0x18);
  param_2[0x18] = 0;
  param_2[0x19] = 0;
  param_2[0x1a] = 0;
  param_2[0x1b] = 0;
  param_2[0x1c] = 0;
  param_2[0x1d] = 0;
  param_2[0x1e] = 0;
  param_2[0x1f] = 0;
  if (__ptr != (byte *)0x0) {
    plVar2 = *(long **)(__ptr + 0x20);
    if (plVar2 != (long *)0x0) {
      plVar3 = *(long **)(__ptr + 0x28);
      plVar1 = plVar2;
      if (plVar3 != plVar2) {
        do {
          plVar3 = plVar3 + -1;
          plVar1 = (long *)*plVar3;
          *plVar3 = 0;
          if (plVar1 != (long *)0x0) {
            (**(code **)(*plVar1 + 0x28))();
          }
        } while (plVar2 != plVar3);
        plVar1 = *(long **)(__ptr + 0x20);
      }
      *(long **)(__ptr + 0x28) = plVar2;
      free(plVar1);
    }
    if ((*__ptr & 1) != 0) {
      free(*(void **)(__ptr + 0x10));
    }
    free(__ptr);
  }
  if ((*param_2 & 1) != 0) {
    free(*(void **)(param_2 + 0x10));
    return;
  }
  return;
}


// ==== 01731240  FUN_01731240  size=892

undefined1  [16] FUN_01731240(long *param_1,byte *param_2,undefined8 param_3,undefined8 *param_4)

{
  long *plVar1;
  size_t sVar2;
  byte *pbVar3;
  byte bVar4;
  ulong uVar5;
  size_t __n;
  int iVar6;
  ulong uVar7;
  undefined8 uVar8;
  long *plVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long lVar12;
  void *pvVar13;
  long *plVar14;
  ulong uVar15;
  ulong unaff_x26;
  undefined2 uVar16;
  long lVar17;
  undefined1 auVar18 [16];
  undefined1 auStack_58 [8];
  
  uVar15 = *(ulong *)(param_2 + 8);
  pbVar3 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar3 = param_2 + 1;
    uVar15 = (ulong)(*param_2 >> 1);
  }
                    /* try { // try from 0173127c to 01731283 has its CatchHandler @ 017315dc */
  uVar7 = FUN_01914734(auStack_58,pbVar3,uVar15);
  uVar15 = param_1[1];
  if (uVar15 != 0) {
    uVar8 = CONCAT17(POPCOUNT((char)(uVar15 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar15 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar15 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar15 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar15 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar15 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar15 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar15))))
                                               ))));
    uVar16 = NEON_uaddlv(uVar8,1);
    uVar11 = CONCAT62((int6)((ulong)uVar8 >> 0x10),uVar16) & 0xffffffff;
    if (uVar11 < 2) {
      unaff_x26 = uVar15 - 1 & uVar7;
    }
    else {
      unaff_x26 = uVar7;
      if (uVar15 <= uVar7) {
        uVar5 = 0;
        if (uVar15 != 0) {
          uVar5 = uVar7 / uVar15;
        }
        unaff_x26 = uVar7 - uVar5 * uVar15;
      }
    }
    puVar10 = *(undefined8 **)(*param_1 + unaff_x26 * 8);
    if ((puVar10 != (undefined8 *)0x0) && (plVar14 = (long *)*puVar10, plVar14 != (long *)0x0)) {
      pbVar3 = param_2 + 1;
      __n = (ulong)(*param_2 >> 1);
      if ((*param_2 & 1) != 0) {
        pbVar3 = *(byte **)(param_2 + 0x10);
        __n = *(size_t *)(param_2 + 8);
      }
      if (uVar11 < 2) {
        do {
          if ((plVar14[1] != uVar7) && ((plVar14[1] & uVar15 - 1) != unaff_x26)) break;
          bVar4 = *(byte *)(plVar14 + 2);
          sVar2 = (ulong)(bVar4 >> 1);
          if ((bVar4 & 1) != 0) {
            sVar2 = plVar14[3];
          }
          if (sVar2 == __n) {
            pvVar13 = (void *)plVar14[4];
            if ((bVar4 & 1) == 0) {
              pvVar13 = (void *)((long)plVar14 + 0x11);
            }
            if ((bVar4 & 1) == 0) {
              if (__n == 0) goto LAB_0173143c;
              uVar11 = 0;
              while (*(byte *)((long)plVar14 + uVar11 + 0x11) == pbVar3[uVar11]) {
                uVar11 = uVar11 + 1;
                if (bVar4 >> 1 == uVar11) goto LAB_0173143c;
              }
            }
            else if ((__n == 0) || (iVar6 = memcmp(pvVar13,pbVar3,__n), iVar6 == 0))
            goto LAB_0173143c;
          }
          plVar14 = (long *)*plVar14;
        } while (plVar14 != (long *)0x0);
      }
      else {
        do {
          uVar11 = plVar14[1];
          if (uVar11 != uVar7) {
            if (uVar15 <= uVar11) {
              uVar5 = 0;
              if (uVar15 != 0) {
                uVar5 = uVar11 / uVar15;
              }
              uVar11 = uVar11 - uVar5 * uVar15;
            }
            if (uVar11 != unaff_x26) break;
          }
          bVar4 = *(byte *)(plVar14 + 2);
          sVar2 = (ulong)(bVar4 >> 1);
          if ((bVar4 & 1) != 0) {
            sVar2 = plVar14[3];
          }
          if (sVar2 == __n) {
            pvVar13 = (void *)plVar14[4];
            if ((bVar4 & 1) == 0) {
              pvVar13 = (void *)((long)plVar14 + 0x11);
            }
            if ((bVar4 & 1) == 0) {
              if (__n == 0) goto LAB_0173143c;
              uVar11 = 0;
              while (*(byte *)((long)plVar14 + uVar11 + 0x11) == pbVar3[uVar11]) {
                uVar11 = uVar11 + 1;
                if (bVar4 >> 1 == uVar11) goto LAB_0173143c;
              }
            }
            else if ((__n == 0) || (iVar6 = memcmp(pvVar13,pbVar3,__n), iVar6 == 0))
            goto LAB_0173143c;
          }
          plVar14 = (long *)*plVar14;
        } while (plVar14 != (long *)0x0);
      }
    }
  }
  plVar1 = param_1 + 2;
  plVar14 = (long *)FUN_0068b3fc(0x30);
  plVar9 = (long *)*param_4;
  lVar17 = *plVar9;
  lVar12 = plVar9[2];
  plVar14[3] = plVar9[1];
  plVar14[2] = lVar17;
  plVar14[4] = lVar12;
  plVar9[1] = 0;
  plVar9[2] = 0;
  *plVar9 = 0;
  plVar14[5] = 0;
  *plVar14 = 0;
  plVar14[1] = uVar7;
  if ((uVar15 == 0) || (*(float *)(param_1 + 4) * (float)uVar15 < (float)(param_1[3] + 1))) {
    uVar15 = (ulong)(uVar15 < 3 || (uVar15 & uVar15 - 1) != 0) | uVar15 << 1;
    uVar11 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar11 <= uVar15) {
      uVar11 = uVar15;
    }
                    /* try { // try from 017314e4 to 017314eb has its CatchHandler @ 017315bc */
    FUN_006e01a0(param_1,uVar11);
    uVar15 = param_1[1];
    if ((uVar15 & uVar15 - 1) == 0) {
      unaff_x26 = uVar15 - 1 & uVar7;
      lVar12 = *param_1;
      plVar9 = *(long **)(lVar12 + unaff_x26 * 8);
      goto joined_r0x01731550;
    }
    if (uVar7 < uVar15) {
      lVar12 = *param_1;
      plVar9 = *(long **)(lVar12 + uVar7 * 8);
      unaff_x26 = uVar7;
      goto joined_r0x01731550;
    }
    uVar11 = 0;
    if (uVar15 != 0) {
      uVar11 = uVar7 / uVar15;
    }
    unaff_x26 = uVar7 - uVar11 * uVar15;
    lVar12 = *param_1;
    plVar9 = *(long **)(lVar12 + unaff_x26 * 8);
    if (plVar9 == (long *)0x0) goto LAB_0173150c;
LAB_017314a8:
    *plVar14 = *plVar9;
LAB_01731588:
    *plVar9 = (long)plVar14;
  }
  else {
    lVar12 = *param_1;
    plVar9 = *(long **)(lVar12 + unaff_x26 * 8);
joined_r0x01731550:
    if (plVar9 != (long *)0x0) goto LAB_017314a8;
LAB_0173150c:
    *plVar14 = *plVar1;
    *plVar1 = (long)plVar14;
    *(long **)(lVar12 + unaff_x26 * 8) = plVar1;
    if (*plVar14 != 0) {
      uVar7 = *(ulong *)(*plVar14 + 8);
      if ((uVar15 & uVar15 - 1) == 0) {
        uVar7 = uVar7 & uVar15 - 1;
      }
      else if (uVar15 <= uVar7) {
        uVar11 = 0;
        if (uVar15 != 0) {
          uVar11 = uVar7 / uVar15;
        }
        uVar7 = uVar7 - uVar11 * uVar15;
      }
      plVar9 = (long *)(*param_1 + uVar7 * 8);
      goto LAB_01731588;
    }
  }
  uVar8 = 1;
  param_1[3] = param_1[3] + 1;
LAB_0173159c:
  auVar18._8_8_ = uVar8;
  auVar18._0_8_ = plVar14;
  return auVar18;
LAB_0173143c:
  uVar8 = 0;
  goto LAB_0173159c;
}


// ==== 017315e0  FUN_017315e0  size=296

void FUN_017315e0(long *param_1,long *param_2)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  ulong uVar5;
  long *__ptr;
  long *plVar6;
  long lVar7;
  
  plVar6 = (long *)*param_1;
  __ptr = (long *)param_1[1];
  lVar7 = (long)__ptr - (long)plVar6 >> 3;
  uVar1 = lVar7 + 1;
  if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar5 = param_1[2] - (long)plVar6 >> 2;
  if (uVar1 <= uVar5) {
    uVar1 = uVar5;
  }
  if (0xffffffffffffffe < (ulong)(param_1[2] - (long)plVar6 >> 3)) {
    uVar1 = 0x1fffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar2 = 0;
  }
  else {
    if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar2 = FUN_0068b3fc(uVar1 << 3);
  }
  plVar3 = (long *)(lVar2 + lVar7 * 8);
  lVar2 = lVar2 + uVar1 * 8;
  plVar4 = plVar3 + 1;
  *plVar3 = *param_2;
  if (__ptr == plVar6) {
    *param_1 = (long)plVar3;
    param_1[1] = (long)plVar4;
    param_1[2] = lVar2;
  }
  else {
    do {
      __ptr = __ptr + -1;
      lVar7 = *__ptr;
      *__ptr = 0;
      plVar3 = plVar3 + -1;
      *plVar3 = lVar7;
    } while (plVar6 != __ptr);
    __ptr = (long *)*param_1;
    plVar6 = (long *)param_1[1];
    *param_1 = (long)plVar3;
    param_1[1] = (long)plVar4;
    param_1[2] = lVar2;
    while (plVar6 != __ptr) {
      plVar6 = plVar6 + -1;
      plVar3 = (long *)*plVar6;
      *plVar6 = 0;
      if (plVar3 != (long *)0x0) {
        (**(code **)(*plVar3 + 0x28))();
      }
    }
  }
  if (__ptr == (long *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 01731708  FUN_01731708  size=80

void FUN_01731708(double param_1,long param_2)

{
  long lVar1;
  double *pdVar2;
  double *pdVar3;
  ulong uVar4;
  ulong uVar5;
  double local_8;
  
  pdVar2 = *(double **)(param_2 + 8);
  lVar1 = *(long *)(param_2 + 0x10) - (long)pdVar2;
  if (lVar1 != 0) {
    uVar4 = lVar1 >> 3;
    pdVar3 = pdVar2;
    do {
      uVar5 = uVar4 >> 1;
      pdVar2 = pdVar3 + uVar5 + 1;
      uVar4 = uVar4 + ~uVar5;
      if (param_1 <= pdVar3[uVar5]) {
        pdVar2 = pdVar3;
        uVar4 = uVar5;
      }
      pdVar3 = pdVar2;
    } while (uVar4 != 0);
  }
  local_8 = param_1;
  FUN_017319dc((long *)(param_2 + 8),pdVar2,&local_8);
  return;
}


// ==== 01731758  FUN_01731758  size=312

void FUN_01731758(long param_1,undefined8 param_2)

{
  long lVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  float fVar5;
  undefined8 local_58;
  undefined1 local_50;
  undefined8 local_48;
  
  lVar1 = *(long *)(param_1 + 8);
  if (lVar1 != *(long *)(param_1 + 0x10)) {
    fVar5 = (float)(ulong)(*(long *)(param_1 + 0x10) - lVar1 >> 3);
    local_48 = *(undefined8 *)(lVar1 + (long)(int)((float)(int)(fVar5 * 0.9) + -1.0) * 8);
    local_50 = 7;
                    /* try { // try from 017317cc to 017317db has its CatchHandler @ 017318a0 */
    puVar3 = (undefined1 *)FUN_006dbfc4(param_2,&DAT_003b8d1b);
    uVar2 = *puVar3;
    *puVar3 = local_50;
    uVar4 = *(undefined8 *)(puVar3 + 8);
    *(undefined8 *)(puVar3 + 8) = local_48;
    local_50 = uVar2;
    local_48 = uVar4;
    FUN_006df418(&local_48);
    local_58 = *(undefined8 *)
                (*(long *)(param_1 + 8) + (long)(int)((float)(int)(fVar5 * 0.99) + -1.0) * 8);
                    /* try { // try from 01731840 to 0173184f has its CatchHandler @ 01731890 */
    puVar3 = (undefined1 *)FUN_006dbfc4(param_2,&DAT_003b39ec);
    *puVar3 = 7;
    uVar4 = *(undefined8 *)(puVar3 + 8);
    *(undefined8 *)(puVar3 + 8) = local_58;
    local_58 = uVar4;
    FUN_006df418(&local_58);
  }
  return;
}


// ==== 017318b8  FUN_017318b8  size=12

void FUN_017318b8(long param_1)

{
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_1 + 8);
  return;
}


// ==== 017318c4  FUN_017318c4  size=188

void FUN_017318c4(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  float fVar2;
  
  if (*(long *)(param_1 + 8) != *(long *)(param_1 + 0x10)) {
    fVar2 = (float)(ulong)(*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8) >> 3);
    FUN_01910e40(param_2,"P90 = ",6);
    uVar1 = FUN_018f9628(*(undefined8 *)
                          (*(long *)(param_1 + 8) + (long)((int)(fVar2 * 0.9) + -1) * 8));
    FUN_01910e40(uVar1,", ",2);
    FUN_01910e40(param_2,"P99 = ",6);
    FUN_018f9628(*(undefined8 *)(*(long *)(param_1 + 8) + (long)((int)(fVar2 * 0.99) + -1) * 8));
  }
  return;
}


// ==== 01731980  FUN_01731980  size=40

void FUN_01731980(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[1];
  *param_1 = (long)(PTR_DAT_019a8710 + 0x10);
  if (__ptr != (void *)0x0) {
    param_1[2] = (long)__ptr;
    free(__ptr);
    return;
  }
  return;
}


// ==== 017319a8  FUN_017319a8  size=52

void FUN_017319a8(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[1];
  *param_1 = (long)(PTR_DAT_019a8710 + 0x10);
  if (__ptr != (void *)0x0) {
    param_1[2] = (long)__ptr;
    free(__ptr);
  }
  free(param_1);
  return;
}


// ==== 017319dc  FUN_017319dc  size=1068

undefined8 * FUN_017319dc(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  size_t sVar1;
  undefined8 *puVar2;
  void *__ptr;
  void *__src;
  size_t sVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  long lVar10;
  ulong uVar11;
  undefined8 *puVar12;
  long lVar13;
  long lVar14;
  void *pvVar15;
  ulong uVar16;
  undefined8 *puVar17;
  void *pvVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  
  puVar17 = (undefined8 *)param_1[1];
  pvVar15 = (void *)*param_1;
  uVar16 = (long)param_2 - (long)pvVar15;
  if (puVar17 < (undefined8 *)param_1[2]) {
    if (param_2 == puVar17) {
      *param_2 = *param_3;
      param_1[1] = param_2 + 1;
      return param_2;
    }
    puVar6 = puVar17 + -1;
    sVar3 = (long)puVar17 + (-8 - (long)param_2);
    puVar4 = puVar17;
    if (puVar6 < puVar17) {
      sVar1 = sVar3;
      if ((long)sVar3 < 0) {
        sVar1 = 0xffffffffffffffff;
      }
      if (0 < (long)sVar1) {
        sVar1 = 1;
      }
      uVar5 = uVar16;
      if ((long)uVar16 < 0) {
        uVar5 = 0xffffffffffffffff;
      }
      uVar7 = (long)pvVar15 - (long)param_2;
      if (0 < (long)uVar5) {
        uVar5 = 1;
      }
      uVar8 = uVar7;
      if ((long)uVar7 <= (long)uVar16) {
        uVar8 = uVar16;
      }
      lVar10 = uVar5 * (uVar8 >> 3);
      uVar5 = (long)pvVar15 + (lVar10 * 8 - (long)puVar17) + 8;
      uVar8 = sVar3;
      if ((long)sVar3 <= (long)uVar5) {
        uVar8 = uVar5;
      }
      lVar10 = lVar10 + sVar1 * (uVar8 >> 3);
      uVar5 = (long)puVar17 + ~(ulong)pvVar15 + lVar10 * -8;
      puVar9 = puVar17;
      if (0x17 < uVar5) {
        sVar1 = sVar3;
        if ((long)sVar3 < 0) {
          sVar1 = 0xffffffffffffffff;
        }
        if (0 < (long)sVar1) {
          sVar1 = 1;
        }
        uVar8 = uVar16;
        if ((long)uVar16 < 0) {
          uVar8 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar8) {
          uVar8 = 1;
        }
        if ((long)uVar7 <= (long)uVar16) {
          uVar7 = uVar16;
        }
        lVar14 = uVar8 * (uVar7 >> 3);
        uVar16 = (long)pvVar15 + (lVar14 * 8 - (long)puVar17) + 8;
        uVar7 = sVar3;
        if ((long)sVar3 <= (long)uVar16) {
          uVar7 = uVar16;
        }
        lVar13 = sVar1 * (uVar7 >> 3);
        uVar16 = (long)puVar17 + ~(ulong)pvVar15 + (lVar13 + lVar14) * -8 >> 3;
        if (((undefined8 *)((long)pvVar15 + (uVar16 + lVar13 + lVar14) * 8 + 8) <= puVar17) ||
           (puVar17 + uVar16 + 1 <= puVar6)) {
          uVar16 = (uVar5 >> 3) + 1;
          uVar7 = uVar16 & 0x3ffffffffffffffc;
          puVar4 = puVar17 + 2;
          puVar6 = puVar6 + uVar7;
          puVar9 = (undefined8 *)((long)pvVar15 + lVar10 * 8 + 0x10);
          uVar5 = uVar7;
          do {
            puVar12 = puVar9 + -1;
            uVar19 = puVar9[-2];
            uVar21 = puVar9[1];
            uVar20 = *puVar9;
            uVar5 = uVar5 - 4;
            puVar9 = puVar9 + 4;
            puVar4[-1] = *puVar12;
            puVar4[-2] = uVar19;
            puVar4[1] = uVar21;
            *puVar4 = uVar20;
            puVar4 = puVar4 + 4;
          } while (uVar5 != 0);
          puVar4 = puVar17 + uVar7;
          puVar9 = puVar17 + uVar7;
          if (uVar16 == uVar7) goto LAB_01731d94;
        }
      }
      do {
        puVar12 = puVar6 + 1;
        *puVar9 = *puVar6;
        puVar6 = puVar12;
        puVar4 = puVar9 + 1;
        puVar9 = puVar9 + 1;
      } while (puVar12 < puVar17);
    }
LAB_01731d94:
    param_1[1] = puVar4;
    if (sVar3 != 0) {
      memmove(puVar17 + -((long)sVar3 >> 3),param_2,sVar3);
    }
    puVar17 = param_3;
    if ((param_2 <= param_3) && (puVar17 = param_3 + 1, (undefined8 *)param_1[1] <= param_3)) {
      puVar17 = param_3;
    }
    *param_2 = *puVar17;
    return param_2;
  }
  uVar5 = ((long)puVar17 - (long)pvVar15 >> 3) + 1;
  if (uVar5 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar10 = (long)param_1[2] - (long)pvVar15;
  uVar7 = lVar10 >> 2;
  if (uVar5 <= uVar7) {
    uVar5 = uVar7;
  }
  if (0xffffffffffffffe < (ulong)(lVar10 >> 3)) {
    uVar5 = 0x1fffffffffffffff;
  }
  if (uVar5 == 0) {
    __ptr = (void *)0x0;
  }
  else {
    if (uVar5 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    __ptr = (void *)FUN_0068b3fc(uVar5 << 3);
  }
  uVar7 = (long)uVar16 >> 3;
  puVar17 = (undefined8 *)((long)__ptr + uVar7 * 8);
  pvVar18 = (void *)((long)__ptr + uVar5 * 8);
  __src = pvVar15;
  if (uVar7 == uVar5) {
    if ((long)uVar16 < 1) {
      uVar5 = (long)uVar16 >> 2;
      if (uVar16 == 0) {
        uVar5 = 1;
      }
      if (uVar5 >> 0x3d != 0) {
                    /* try { // try from 01731dfc to 01731e07 has its CatchHandler @ 01731e08 */
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
                    /* try { // try from 01731c8c to 01731c8f has its CatchHandler @ 01731e08 */
      lVar10 = FUN_0068b3fc(uVar5 << 3);
      puVar17 = (undefined8 *)(lVar10 + (uVar5 & 0x7ffffffffffffffc) * 2);
      pvVar18 = (void *)(lVar10 + uVar5 * 8);
      if (__ptr != (void *)0x0) {
        free(__ptr);
        __src = (void *)*param_1;
      }
    }
    else {
      uVar5 = uVar7 + 2;
      if (-1 < (long)(uVar7 + 1)) {
        uVar5 = uVar7 + 1;
      }
      puVar17 = (undefined8 *)((long)puVar17 + (uVar5 & 0x3ffffffffffffffe) * -4);
    }
  }
  sVar3 = (long)param_2 - (long)__src;
  puVar6 = puVar17 + 1;
  *puVar17 = *param_3;
  if (0 < (long)sVar3) {
    memcpy((void *)((long)puVar17 - sVar3),__src,sVar3);
  }
  puVar4 = (undefined8 *)param_1[1];
  if (puVar4 != param_2) {
    uVar5 = uVar16;
    if ((long)uVar16 < 0) {
      uVar5 = 0xffffffffffffffff;
    }
    uVar7 = (long)pvVar15 - (long)param_2;
    if (0 < (long)uVar5) {
      uVar5 = 1;
    }
    uVar8 = uVar7;
    if ((long)uVar7 <= (long)uVar16) {
      uVar8 = uVar16;
    }
    uVar5 = uVar5 * (uVar8 >> 3);
    uVar8 = (long)puVar4 + (~uVar5 * 8 - (long)pvVar15);
    puVar9 = puVar6;
    if (0x17 < uVar8) {
      uVar11 = uVar16;
      if ((long)uVar16 < 0) {
        uVar11 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar11) {
        uVar11 = 1;
      }
      if ((long)uVar7 <= (long)uVar16) {
        uVar7 = uVar16;
      }
      uVar11 = uVar11 * (uVar7 >> 3);
      uVar16 = (long)puVar4 + (~uVar11 * 8 - (long)pvVar15) >> 3;
      if (((undefined8 *)((long)pvVar15 + (uVar16 + uVar11) * 8 + 8) <= puVar6) ||
         (puVar17 + uVar16 + 2 <= param_2)) {
        uVar16 = (uVar8 >> 3) + 1;
        uVar7 = uVar16 & 0x3ffffffffffffffc;
        puVar9 = (undefined8 *)((long)pvVar15 + uVar5 * 8 + 0x10);
        puVar6 = puVar6 + uVar7;
        puVar12 = puVar17 + 3;
        uVar5 = uVar7;
        do {
          puVar2 = puVar9 + -1;
          uVar19 = puVar9[-2];
          uVar21 = puVar9[1];
          uVar20 = *puVar9;
          puVar9 = puVar9 + 4;
          uVar5 = uVar5 - 4;
          puVar12[-1] = *puVar2;
          puVar12[-2] = uVar19;
          puVar12[1] = uVar21;
          *puVar12 = uVar20;
          puVar12 = puVar12 + 4;
        } while (uVar5 != 0);
        param_2 = param_2 + uVar7;
        puVar9 = puVar6;
        if (uVar16 == uVar7) goto LAB_01731c50;
      }
    }
    do {
      puVar12 = param_2 + 1;
      puVar6 = puVar9 + 1;
      *puVar9 = *param_2;
      param_2 = puVar12;
      puVar9 = puVar6;
    } while (puVar4 != puVar12);
  }
LAB_01731c50:
  pvVar15 = (void *)*param_1;
  *param_1 = (void *)((long)puVar17 - sVar3);
  param_1[1] = puVar6;
  param_1[2] = pvVar18;
  if (pvVar15 != (void *)0x0) {
    free(pvVar15);
  }
  return puVar17;
}


// ==== 01731e20  FUN_01731e20  size=296

void FUN_01731e20(undefined8 *param_1,double param_2,double param_3,undefined8 param_4,
                 undefined8 param_5,ulong param_6)

{
  double *pdVar1;
  undefined8 *puVar2;
  ulong uVar3;
  double local_40;
  undefined8 local_38;
  
  uVar3 = param_6 + 2;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  local_38 = param_4;
  if (uVar3 != 0) {
    if (uVar3 >> 0x3d != 0) {
                    /* try { // try from 01731f3c to 01731f47 has its CatchHandler @ 01731f50 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 01731e60 to 01731e63 has its CatchHandler @ 01731f50 */
    puVar2 = (undefined8 *)FUN_0068b3fc(uVar3 * 8);
    *param_1 = puVar2;
    param_1[1] = puVar2;
    param_1[2] = puVar2 + uVar3;
    if (puVar2 < puVar2 + uVar3) {
      *puVar2 = 0xffefffffffffffff;
      param_1[1] = puVar2 + 1;
      goto LAB_01731eb0;
    }
  }
                    /* try { // try from 01731ea4 to 01731eaf has its CatchHandler @ 01731f4c */
  local_40 = -1.79769313486232e+308;
  FUN_0075197c(param_1,&local_40);
LAB_01731eb0:
  uVar3 = 0;
  do {
    pdVar1 = (double *)param_1[1];
    local_40 = param_2 + (double)uVar3 * ((param_3 - param_2) / (double)param_6);
    if (pdVar1 < (double *)param_1[2]) {
      *pdVar1 = local_40;
      param_1[1] = pdVar1 + 1;
    }
    else {
                    /* try { // try from 01731ef0 to 01731efb has its CatchHandler @ 01731f54 */
      FUN_0075197c(param_1,&local_40);
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 <= param_6);
  puVar2 = (undefined8 *)param_1[1];
  if (puVar2 == (undefined8 *)param_1[2]) {
                    /* try { // try from 01731f1c to 01731f27 has its CatchHandler @ 01731f48 */
    FUN_0075197c(param_1,&local_38);
  }
  else {
    *puVar2 = local_38;
    param_1[1] = puVar2 + 1;
  }
  return;
}


// ==== 01731f70  FUN_01731f70  size=8

void FUN_01731f70(long param_1)

{
  FUN_0175afa8(param_1 + 8);
  return;
}


// ==== 01731f78  FUN_01731f78  size=384

void FUN_01731f78(long param_1,undefined8 param_2)

{
  long *plVar1;
  undefined8 uVar2;
  undefined1 *puVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 local_70;
  undefined8 local_68;
  ulong uStack_60;
  undefined8 *local_58;
  undefined8 *local_50;
  undefined8 *local_48;
  
  local_48 = (undefined8 *)0x0;
  local_58 = (undefined8 *)0x0;
  local_50 = (undefined8 *)0x0;
  lVar4 = *(long *)(param_1 + 0x40) - *(long *)(param_1 + 0x38);
  if (lVar4 != 0) {
    if ((ulong)(lVar4 >> 3) >> 0x3c != 0) {
                    /* try { // try from 017320ec to 017320f7 has its CatchHandler @ 0173211c */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 01731fb4 to 01731fb7 has its CatchHandler @ 0173211c */
    local_50 = (undefined8 *)FUN_0068b3fc(lVar4 * 2);
    local_48 = local_50 + (lVar4 >> 3) * 2;
  }
  puVar8 = local_48;
  puVar6 = local_50;
  local_58 = local_50;
                    /* try { // try from 01731fd8 to 01731fdb has its CatchHandler @ 01732120 */
  plVar1 = (long *)FUN_0068f824(param_1 + 8);
  lVar4 = *(long *)(param_1 + 0x38);
  puVar7 = puVar6;
  if (*(long *)(param_1 + 0x40) != lVar4) {
    uVar5 = 0;
    uVar9 = 1;
    while( true ) {
      local_68 = *(undefined8 *)(lVar4 + uVar5 * 8);
      uStack_60 = (ulong)*(uint *)(*plVar1 + uVar5 * 4);
      if (puVar6 < puVar8) {
        local_50 = puVar6 + 2;
        puVar6[1] = uStack_60;
        *puVar6 = local_68;
      }
      else {
                    /* try { // try from 01732024 to 0173202f has its CatchHandler @ 01732124 */
        FUN_00732258(&local_58,&local_68);
      }
      lVar4 = *(long *)(param_1 + 0x38);
      puVar6 = local_58;
      puVar7 = local_50;
      if ((ulong)(*(long *)(param_1 + 0x40) - lVar4 >> 3) <= uVar9) break;
      uVar5 = uVar9;
      puVar6 = local_50;
      puVar8 = local_48;
      uVar9 = (ulong)((int)uVar9 + 1);
    }
  }
  local_70 = 0;
                    /* try { // try from 01732068 to 0173206f has its CatchHandler @ 01732120 */
  uVar2 = FUN_0068b3fc(0x18);
                    /* try { // try from 01732074 to 0173207f has its CatchHandler @ 0173210c */
  FUN_017322f8(uVar2,puVar6,puVar7);
  local_70 = uVar2;
                    /* try { // try from 0173208c to 0173209b has its CatchHandler @ 017320f8 */
  puVar3 = (undefined1 *)FUN_006dbfc4(param_2,"histogram");
  *puVar3 = 2;
  uVar2 = *(undefined8 *)(puVar3 + 8);
  *(undefined8 *)(puVar3 + 8) = local_70;
  local_70 = uVar2;
  FUN_006df418(&local_70);
  if (local_58 != (undefined8 *)0x0) {
    local_50 = local_58;
    free(local_58);
  }
  return;
}


// ==== 01732140  FUN_01732140  size=40

void FUN_01732140(long param_1)

{
  void *__s;
  
  __s = *(void **)(param_1 + 8);
  if (__s != *(void **)(param_1 + 0x10)) {
    memset(__s,0,(long)*(void **)(param_1 + 0x10) - (long)__s & 0xfffffffffffffffc);
    return;
  }
  return;
}


// ==== 01732168  FUN_01732168  size=232

void FUN_01732168(long param_1,undefined8 param_2)

{
  ulong uVar1;
  long *plVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  
  plVar2 = (long *)FUN_0068f824(param_1 + 8);
  FUN_01910e40(param_2,"histogram = [",0xd);
  if (*(long *)(param_1 + 0x40) != *(long *)(param_1 + 0x38)) {
    uVar1 = 1;
    uVar5 = 0;
    do {
      uVar4 = uVar1;
      FUN_01910e40(param_2,&DAT_003b3406,2);
      uVar3 = FUN_018f9628(*(undefined8 *)(*(long *)(param_1 + 0x38) + uVar5 * 8));
      uVar3 = FUN_01910e40(uVar3,&DAT_003b3908,1);
      uVar3 = FUN_018f9028(uVar3,*(undefined4 *)(*plVar2 + uVar5 * 4));
      FUN_01910e40(uVar3,&DAT_0040b58a,3);
      uVar1 = (ulong)((int)uVar4 + 1);
      uVar5 = uVar4;
    } while (uVar4 < (ulong)(*(long *)(param_1 + 0x40) - *(long *)(param_1 + 0x38) >> 3));
  }
  FUN_01910e40(param_2,"]",1);
  return;
}


// ==== 01732250  FUN_01732250  size=84

void FUN_01732250(long *param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)param_1[7];
  *param_1 = (long)(PTR_DAT_019a8720 + 0x10);
  if (pvVar1 != (void *)0x0) {
    param_1[8] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[4];
  if (pvVar1 != (void *)0x0) {
    param_1[5] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[1];
  if (pvVar1 != (void *)0x0) {
    param_1[2] = (long)pvVar1;
    free(pvVar1);
    return;
  }
  return;
}


// ==== 017322a4  FUN_017322a4  size=84

void FUN_017322a4(long *param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)param_1[7];
  *param_1 = (long)(PTR_DAT_019a8720 + 0x10);
  if (pvVar1 != (void *)0x0) {
    param_1[8] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[4];
  if (pvVar1 != (void *)0x0) {
    param_1[5] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[1];
  if (pvVar1 != (void *)0x0) {
    param_1[2] = (long)pvVar1;
    free(pvVar1);
  }
  free(param_1);
  return;
}


// ==== 017322f8  FUN_017322f8  size=144

void FUN_017322f8(undefined8 *param_1,long param_2,long param_3)

{
  long lVar1;
  undefined1 *puVar2;
  
  lVar1 = param_3 - param_2;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (lVar1 != 0) {
    if (lVar1 < 0) {
                    /* try { // try from 01732380 to 01732387 has its CatchHandler @ 01732388 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 01732324 to 0173232b has its CatchHandler @ 01732388 */
    puVar2 = (undefined1 *)FUN_0068b3fc(lVar1);
    *param_1 = puVar2;
    param_1[1] = puVar2;
    param_1[2] = puVar2 + (lVar1 >> 4) * 0x10;
    if (param_2 != param_3) {
      do {
        *puVar2 = 0;
        *(undefined8 *)(puVar2 + 8) = 0;
                    /* try { // try from 01732350 to 0173235b has its CatchHandler @ 01732390 */
        FUN_017323d8(puVar2,param_2);
        param_2 = param_2 + 0x10;
        puVar2 = puVar2 + 0x10;
      } while (param_3 != param_2);
    }
    param_1[1] = puVar2;
  }
  return;
}


// ==== 017323d8  FUN_017323d8  size=180

void FUN_017323d8(undefined1 *param_1,undefined8 *param_2)

{
  undefined1 uVar1;
  undefined8 uVar2;
  undefined1 local_70 [8];
  undefined8 local_68;
  undefined1 *local_60;
  undefined1 local_58;
  undefined1 local_50 [8];
  undefined8 local_48;
  undefined1 *puStack_40;
  undefined1 local_38;
  undefined1 local_30 [8];
  undefined8 local_28;
  
  local_60 = local_70;
  local_68 = *param_2;
  local_70[0] = 7;
  local_58 = 1;
  local_48 = param_2[1];
  puStack_40 = local_50;
  local_50[0] = 6;
  local_38 = 1;
                    /* try { // try from 01732420 to 0173243b has its CatchHandler @ 0173248c */
  FUN_006e6328(local_30,local_70,2,1,2);
  uVar1 = *param_1;
  *param_1 = local_30[0];
  uVar2 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(param_1 + 8) = local_28;
  local_30[0] = uVar1;
  local_28 = uVar2;
  FUN_006df418(&local_28);
  FUN_006df418(&local_48,local_50[0]);
  FUN_006df418(&local_68,local_70[0]);
  return;
}


// ==== 017324b0  FUN_017324b0  size=528

long * FUN_017324b0(long *param_1,byte *param_2)

{
  size_t sVar1;
  byte *pbVar2;
  byte bVar3;
  ulong uVar4;
  size_t __n;
  int iVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  void *pvVar9;
  ulong uVar10;
  ulong uVar11;
  undefined2 uVar12;
  undefined8 uVar13;
  undefined1 auStack_38 [8];
  
  uVar6 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar6 = (ulong)(*param_2 >> 1);
  }
                    /* try { // try from 017324e0 to 017324e7 has its CatchHandler @ 017326c0 */
  uVar6 = FUN_01914734(auStack_38,pbVar2,uVar6);
  uVar11 = param_1[1];
  if (uVar11 != 0) {
    uVar13 = CONCAT17(POPCOUNT((char)(uVar11 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar11 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar11 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar11 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar11 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar11 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar11 
                                                  >> 8)),POPCOUNT((char)uVar11))))))));
    uVar12 = NEON_uaddlv(uVar13,1);
    uVar8 = CONCAT62((int6)((ulong)uVar13 >> 0x10),uVar12) & 0xffffffff;
    if (uVar8 < 2) {
      uVar10 = uVar11 - 1 & uVar6;
    }
    else {
      uVar10 = uVar6;
      if (uVar11 <= uVar6) {
        uVar10 = 0;
        if (uVar11 != 0) {
          uVar10 = uVar6 / uVar11;
        }
        uVar10 = uVar6 - uVar10 * uVar11;
      }
    }
    plVar7 = *(long **)(*param_1 + uVar10 * 8);
    if (plVar7 != (long *)0x0) {
      plVar7 = (long *)*plVar7;
      if (plVar7 == (long *)0x0) {
        return (long *)0x0;
      }
      pbVar2 = param_2 + 1;
      __n = (ulong)(*param_2 >> 1);
      if ((*param_2 & 1) != 0) {
        pbVar2 = *(byte **)(param_2 + 0x10);
        __n = *(size_t *)(param_2 + 8);
      }
      if (1 < uVar8) {
        do {
          uVar8 = plVar7[1];
          if (uVar8 == uVar6) {
            bVar3 = *(byte *)(plVar7 + 2);
            sVar1 = (ulong)(bVar3 >> 1);
            if ((bVar3 & 1) != 0) {
              sVar1 = plVar7[3];
            }
            if (sVar1 == __n) {
              pvVar9 = (void *)plVar7[4];
              if ((bVar3 & 1) == 0) {
                pvVar9 = (void *)((long)plVar7 + 0x11);
              }
              if ((bVar3 & 1) == 0) {
                if (__n == 0) {
                  return plVar7;
                }
                uVar8 = 0;
                while (*(byte *)((long)plVar7 + uVar8 + 0x11) == pbVar2[uVar8]) {
                  uVar8 = uVar8 + 1;
                  if (bVar3 >> 1 == uVar8) {
                    return plVar7;
                  }
                }
              }
              else {
                if (__n == 0) {
                  return plVar7;
                }
                iVar5 = memcmp(pvVar9,pbVar2,__n);
                if (iVar5 == 0) {
                  return plVar7;
                }
              }
            }
          }
          else {
            if (uVar11 <= uVar8) {
              uVar4 = 0;
              if (uVar11 != 0) {
                uVar4 = uVar8 / uVar11;
              }
              uVar8 = uVar8 - uVar4 * uVar11;
            }
            if (uVar8 != uVar10) {
              return (long *)0x0;
            }
          }
          plVar7 = (long *)*plVar7;
          if (plVar7 == (long *)0x0) {
            return (long *)0x0;
          }
        } while( true );
      }
      do {
        if (plVar7[1] == uVar6) {
          bVar3 = *(byte *)(plVar7 + 2);
          sVar1 = (ulong)(bVar3 >> 1);
          if ((bVar3 & 1) != 0) {
            sVar1 = plVar7[3];
          }
          if (sVar1 == __n) {
            pvVar9 = (void *)plVar7[4];
            if ((bVar3 & 1) == 0) {
              pvVar9 = (void *)((long)plVar7 + 0x11);
            }
            if ((bVar3 & 1) == 0) {
              if (__n == 0) {
                return plVar7;
              }
              uVar8 = 0;
              while (*(byte *)((long)plVar7 + uVar8 + 0x11) == pbVar2[uVar8]) {
                uVar8 = uVar8 + 1;
                if (bVar3 >> 1 == uVar8) {
                  return plVar7;
                }
              }
            }
            else {
              if (__n == 0) {
                return plVar7;
              }
              iVar5 = memcmp(pvVar9,pbVar2,__n);
              if (iVar5 == 0) {
                return plVar7;
              }
            }
          }
        }
        else if ((plVar7[1] & uVar11 - 1) != uVar10) {
          return (long *)0x0;
        }
        plVar7 = (long *)*plVar7;
        if (plVar7 == (long *)0x0) {
          return (long *)0x0;
        }
      } while( true );
    }
  }
  return (long *)0x0;
}


// ==== 01732704  FUN_01732704  size=476

void FUN_01732704(long *param_1,long *param_2)

{
  ulong uVar1;
  byte bVar2;
  void *__s;
  void *__ptr;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  size_t __n;
  ulong uVar7;
  ulong uVar8;
  void *pvVar9;
  ulong uVar10;
  void *local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  lVar5 = param_2[1];
  lVar4 = *param_2;
  local_50 = 0;
  uStack_48 = 0;
  __n = (long)(int)lVar4 * (long)(int)lVar5;
  local_58 = (void *)0x0;
  if (__n == 0) {
    pvVar9 = (void *)0x0;
    __s = (void *)0x0;
  }
  else {
    if ((long)__n < 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 017328dc to 017328df has its CatchHandler @ 017328e0 */
      FUN_01914ba8(&local_58);
    }
                    /* try { // try from 01732740 to 01732747 has its CatchHandler @ 017328e0 */
    __s = (void *)FUN_0068b3fc(__n);
    pvVar9 = (void *)((long)__s + __n);
    local_58 = __s;
    memset(__s,0,__n);
  }
  __ptr = (void *)param_1[2];
  param_1[2] = (long)__s;
  param_1[3] = (long)pvVar9;
  param_1[4] = (long)pvVar9;
  *param_1 = (long)(int)lVar5;
  param_1[1] = (long)(int)lVar4;
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  lVar5 = *param_2;
  if ((0 < lVar5) && (lVar4 = param_2[1], 0 < lVar4)) {
    uVar7 = 0;
    do {
      if (0 < lVar4) {
        uVar1 = 1;
        uVar10 = 0;
        do {
          uVar8 = uVar1;
          if (*param_1 * param_1[1] - (param_1[3] - param_1[2]) != 0) {
            uVar3 = FUN_01920e78(0x10);
                    /* try { // try from 017328b0 to 017328bb has its CatchHandler @ 01732900 */
            FUN_0191138c(uVar3,"Dimensions do not match container size");
                    /* WARNING: Subroutine does not return */
            FUN_01920f9c(uVar3,PTR_DAT_01997a10,PTR_FUN_01997a18);
          }
          bVar2 = *(byte *)(param_2[4] + param_2[2] * uVar7 + param_2[3] * uVar10);
          *(bool *)(param_1[2] + uVar10 + param_1[1] * uVar7) = 1 < bVar2;
          if (1 < bVar2) {
            lVar5 = param_1[6];
            uVar1 = 0;
            if (param_1[7] - lVar5 != 0) {
              uVar1 = (param_1[7] - lVar5) * 0x40 - 1;
            }
            uVar6 = param_1[10] + param_1[9];
            if (uVar1 == uVar6) {
              FUN_017331d0(param_1 + 5);
              lVar5 = param_1[6];
              uVar6 = param_1[9] + param_1[10];
            }
            *(ulong *)(*(long *)(lVar5 + (uVar6 >> 6 & 0x3fffffffffffff8)) + (uVar6 & 0x1ff) * 8) =
                 uVar10 | uVar7 << 0x20;
            param_1[10] = param_1[10] + 1;
          }
          lVar4 = param_2[1];
          uVar1 = (ulong)((int)uVar8 + 1);
          uVar10 = uVar8;
        } while ((long)uVar8 < lVar4);
        lVar5 = *param_2;
      }
      uVar7 = (ulong)((int)uVar7 + 1);
    } while ((long)uVar7 < lVar5);
  }
  return;
}


// ==== 01732914  FUN_01732914  size=536

void FUN_01732914(long *param_1,long *param_2,undefined8 param_3,int param_4)

{
  int *piVar1;
  undefined *puVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  int iVar7;
  int iVar8;
  long *plVar9;
  void *local_48;
  void *local_40;
  long local_38;
  
  plVar3 = (long *)FUN_0068b3fc(0x30);
  plVar3[2] = 0;
  puVar2 = PTR_DAT_019a8740;
  plVar3[3] = 0;
  plVar3[4] = 0;
  plVar3[5] = 0;
  *plVar3 = (long)(puVar2 + 0x10);
  plVar3[1] = 0;
  plVar9 = (long *)param_2[0xc];
  param_2[0xb] = (long)(plVar3 + 3);
  param_2[0xc] = (long)plVar3;
  if ((plVar9 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar9 + 1), lVar4 == 0))
  {
    (**(code **)(*plVar9 + 0x10))(plVar9);
    FUN_01910a4c(plVar9);
  }
  FUN_01732704(param_2,param_3);
  lVar4 = param_2[10];
  if (lVar4 != 0) {
    uVar6 = param_2[9];
    iVar7 = 2;
    do {
      if (*param_2 * param_2[1] - (param_2[3] - param_2[2]) != 0) {
        uVar5 = FUN_01920e78(0x10);
                    /* try { // try from 01732b08 to 01732b13 has its CatchHandler @ 01732b2c */
        FUN_0191138c(uVar5,"Dimensions do not match container size");
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar5,PTR_DAT_01997a10,PTR_FUN_01997a18);
      }
      piVar1 = (int *)(*(long *)(param_2[6] + (uVar6 >> 6 & 0x3fffffffffffff8)) +
                      (uVar6 & 0x1ff) * 8);
      if (*(char *)(param_2[2] + (long)*piVar1 + param_2[1] * (long)piVar1[2]) == '\x01') {
        local_48 = (void *)0x0;
        local_40 = (void *)0x0;
        local_38 = 0;
                    /* try { // try from 01732a0c to 01732a77 has its CatchHandler @ 01732b3c */
        FUN_01732b64(param_2,piVar1,iVar7,&local_48);
        iVar8 = 2;
        if ((ulong)((long)local_40 - (long)local_48 >> 3) < (ulong)(long)param_4) {
LAB_01732a7c:
          if (iVar7 < 0xff) {
            iVar8 = iVar7 + 1;
          }
          iVar7 = iVar8;
          if (local_48 != (void *)0x0) {
            local_40 = local_48;
            free(local_48);
          }
        }
        else {
          lVar4 = param_2[0xb];
          plVar3 = *(long **)(lVar4 + 8);
          if (*(long **)(lVar4 + 0x10) <= plVar3) {
            FUN_006c16f4(lVar4,&local_48);
            goto LAB_01732a7c;
          }
          *plVar3 = 0;
          plVar3[1] = 0;
          plVar3[2] = 0;
          if (iVar7 < 0xff) {
            iVar8 = iVar7 + 1;
          }
          *plVar3 = (long)local_48;
          plVar3[1] = (long)local_40;
          plVar3[2] = local_38;
          *(long **)(lVar4 + 8) = plVar3 + 3;
          iVar7 = iVar8;
        }
        uVar6 = param_2[9];
        lVar4 = param_2[10];
      }
      uVar6 = uVar6 + 1;
      lVar4 = lVar4 + -1;
      param_2[9] = uVar6;
      param_2[10] = lVar4;
      if (0x3ff < uVar6) {
        free(*(void **)param_2[6]);
        lVar4 = param_2[10];
        uVar6 = param_2[9] - 0x200;
        param_2[6] = param_2[6] + 8;
        param_2[9] = uVar6;
      }
    } while (lVar4 != 0);
  }
  lVar4 = param_2[0xc];
  *param_1 = param_2[0xb];
  param_1[1] = lVar4;
  if (lVar4 != 0) {
    FUN_0192a820(1,lVar4 + 8);
  }
  return;
}


// ==== 01732b64  FUN_01732b64  size=452

void FUN_01732b64(long *param_1,int *param_2,undefined4 param_3,long *param_4)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  long *plVar4;
  void *pvVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined4 local_74;
  undefined1 auStack_70 [8];
  void *local_68;
  void *local_60;
  undefined8 local_58;
  void *local_50;
  void *pvStack_48;
  long local_40;
  long *local_28;
  
  if (*param_1 * param_1[1] - (param_1[3] - param_1[2]) == 0) {
    if (*(char *)(param_1[2] + (long)*param_2 + param_1[1] * (long)param_2[2]) == '\x01') {
      local_50 = (void *)0x0;
      pvStack_48 = (void *)0x0;
      local_40 = 0;
                    /* try { // try from 01732bb8 to 01732bcb has its CatchHandler @ 01732d3c */
      FUN_01732f98(param_1,param_2,0,&local_50,param_3);
      if ((ulong)((long)pvStack_48 - (long)local_50 >> 3) < 2) {
        pvVar5 = (void *)*param_4;
        *param_4 = (long)local_50;
        param_4[1] = (long)pvStack_48;
        lVar8 = param_4[2];
        param_4[2] = local_40;
        local_50 = pvVar5;
        local_40 = lVar8;
      }
      else {
        local_68 = (void *)0x0;
        local_60 = (void *)0x0;
        local_58 = 0;
                    /* try { // try from 01732c24 to 01732c57 has its CatchHandler @ 01732d28 */
        uVar6 = FUN_01732e84(param_1,param_2,0,auStack_70,&local_74);
        if ((uVar6 & 1) == 0) {
          pvVar5 = (void *)*param_4;
          param_4[1] = (long)pvStack_48;
          *param_4 = (long)local_50;
          lVar8 = param_4[2];
          param_4[2] = local_40;
          local_50 = pvVar5;
          local_40 = lVar8;
        }
        else {
          FUN_01732f98(param_1,auStack_70,local_74,&local_68,param_3);
          pvVar3 = local_68;
          param_4[1] = *param_4;
          local_28 = param_4;
          pvVar5 = local_60;
          pvVar1 = pvStack_48;
          while (plVar4 = param_4, pvStack_48 = pvVar1, pvVar2 = local_50, pvVar5 != pvVar3) {
            pvVar5 = (void *)((long)pvVar5 + -8);
                    /* try { // try from 01732c74 to 01732c7f has its CatchHandler @ 01732d48 */
            FUN_01733484(&local_28,pvVar5);
            pvVar1 = pvStack_48;
          }
          for (; local_28 = plVar4, pvVar2 != pvVar1; pvVar2 = (void *)((long)pvVar2 + 8)) {
                    /* try { // try from 01732c98 to 01732ca3 has its CatchHandler @ 01732d44 */
            FUN_01733484(&local_28,pvVar2);
            plVar4 = local_28;
          }
          if (local_68 != (void *)0x0) {
            local_60 = local_68;
            free(local_68);
          }
        }
      }
      if (local_50 != (void *)0x0) {
        pvStack_48 = local_50;
        free(local_50);
      }
    }
    return;
  }
  uVar7 = FUN_01920e78(0x10);
                    /* try { // try from 01732d04 to 01732d0f has its CatchHandler @ 01732d2c */
  FUN_0191138c(uVar7,"Dimensions do not match container size");
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar7,PTR_DAT_01997a10,PTR_FUN_01997a18);
}


// ==== 01732d7c  FUN_01732d7c  size=244

undefined8 FUN_01732d7c(long *param_1,int *param_2,int param_3,uint *param_4,undefined4 *param_5)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  ulong uVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  
  uVar6 = DAT_01a4b708 - DAT_01a4b700 >> 3;
  uVar4 = 0;
  if (uVar6 != 0) {
    uVar4 = (ulong)(long)param_3 / uVar6;
  }
  lVar7 = (long)param_3 - uVar4 * uVar6;
  *param_5 = (int)lVar7;
  piVar3 = (int *)(DAT_01a4b700 + ((lVar7 << 0x20) >> 0x1d));
  uVar1 = *piVar3 + *param_2;
  *param_4 = uVar1;
  uVar2 = piVar3[1] + param_2[1];
  param_4[1] = uVar2;
  if (-1 < (int)uVar1) {
    lVar7 = param_1[1];
    if (((long)(ulong)uVar1 < lVar7) && (-1 < (int)uVar2)) {
      if ((long)(ulong)uVar2 < *param_1) {
        if (*param_1 * lVar7 - (param_1[3] - param_1[2]) != 0) {
          uVar5 = FUN_01920e78(0x10);
                    /* try { // try from 01732e4c to 01732e57 has its CatchHandler @ 01732e70 */
          FUN_0191138c(uVar5,"Dimensions do not match container size");
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(uVar5,PTR_DAT_01997a10,PTR_FUN_01997a18);
        }
        if (*(char *)(param_1[2] + (ulong)uVar1 + lVar7 * (ulong)uVar2) == '\x01') {
          return 1;
        }
      }
    }
  }
  return 0;
}


// ==== 01732e84  FUN_01732e84  size=276

undefined8
FUN_01732e84(undefined8 param_1,undefined8 param_2,uint param_3,undefined8 param_4,
            undefined8 param_5)

{
  ulong uVar1;
  undefined8 uVar2;
  
  if ((int)param_3 < 0) {
    param_3 = param_3 + 1;
  }
  param_3 = param_3 & 0xfffffffe;
  uVar1 = FUN_01732d7c(param_1,param_2,param_3);
  if (((((uVar1 & 1) == 0) &&
       (uVar1 = FUN_01732d7c(param_1,param_2,param_3 + 2,param_4,param_5), (uVar1 & 1) == 0)) &&
      (uVar1 = FUN_01732d7c(param_1,param_2,param_3 - 2,param_4,param_5), (uVar1 & 1) == 0)) &&
     (((uVar1 = FUN_01732d7c(param_1,param_2,param_3 + 4,param_4,param_5), (uVar1 & 1) == 0 &&
       (uVar1 = FUN_01732d7c(param_1,param_2,param_3 | 1,param_4,param_5), (uVar1 & 1) == 0)) &&
      ((uVar1 = FUN_01732d7c(param_1,param_2,param_3 - 1,param_4,param_5), (uVar1 & 1) == 0 &&
       (uVar1 = FUN_01732d7c(param_1,param_2,param_3 + 3,param_4,param_5), (uVar1 & 1) == 0)))))) {
    uVar2 = FUN_01732d7c(param_1,param_2,param_3 - 3,param_4,param_5);
    return uVar2;
  }
  return 1;
}


// ==== 01732f98  FUN_01732f98  size=544

void FUN_01732f98(long *param_1,int *param_2,undefined4 param_3,long *param_4,undefined4 param_5)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *__ptr;
  undefined8 *puVar7;
  ulong uVar8;
  undefined4 local_5c;
  undefined1 auStack_58 [8];
  
  if (*param_1 * param_1[1] - (param_1[3] - param_1[2]) != 0) {
    uVar3 = FUN_01920e78(0x10);
                    /* try { // try from 01733164 to 0173316f has its CatchHandler @ 017331bc */
    FUN_0191138c(uVar3,"Dimensions do not match container size");
LAB_0173318c:
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar3,PTR_DAT_01997a10,PTR_FUN_01997a18);
  }
  if (*(char *)(param_1[2] + (long)*param_2 + param_1[1] * (long)param_2[2]) == '\x01') {
    __ptr = (undefined8 *)param_4[1];
    if (__ptr == (undefined8 *)param_4[2]) {
      puVar7 = (undefined8 *)*param_4;
      uVar8 = (long)__ptr - (long)puVar7 >> 3;
      uVar2 = uVar8 + 1;
      if (uVar2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(param_4);
      }
      uVar4 = (long)__ptr - (long)puVar7 >> 2;
      if (uVar2 <= uVar4) {
        uVar2 = uVar4;
      }
      if (0xffffffffffffffe < uVar8) {
        uVar2 = 0x1fffffffffffffff;
      }
      if (uVar2 == 0) {
        lVar1 = 0;
      }
      else {
        if (uVar2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
        lVar1 = FUN_0068b3fc(uVar2 << 3);
      }
      puVar6 = (undefined8 *)(lVar1 + uVar8 * 8);
      puVar5 = puVar6 + 1;
      *puVar6 = *(undefined8 *)param_2;
      if (__ptr != puVar7) {
        do {
          __ptr = __ptr + -1;
          puVar6 = puVar6 + -1;
          *puVar6 = *__ptr;
        } while (puVar7 != __ptr);
        __ptr = (undefined8 *)*param_4;
      }
      *param_4 = (long)puVar6;
      param_4[1] = (long)puVar5;
      param_4[2] = lVar1 + uVar2 * 8;
      if (__ptr != (undefined8 *)0x0) {
        free(__ptr);
      }
    }
    else {
      *__ptr = *(undefined8 *)param_2;
      param_4[1] = (long)(__ptr + 1);
    }
    if (*param_1 * param_1[1] - (param_1[3] - param_1[2]) != 0) {
      uVar3 = FUN_01920e78(0x10);
                    /* try { // try from 01733180 to 0173318b has its CatchHandler @ 017331b8 */
      FUN_0191138c(uVar3,"Dimensions do not match container size");
      goto LAB_0173318c;
    }
    *(char *)(param_1[2] + (long)*param_2 + param_1[1] * (long)param_2[2]) = (char)param_5;
    uVar2 = FUN_01732e84(param_1,param_2,param_3,auStack_58,&local_5c);
    if ((uVar2 & 1) != 0) {
      FUN_01732f98(param_1,auStack_58,local_5c,param_4,param_5);
    }
  }
  else if ((PTR_PTR_019a8730[0x10] & 0xf) != 0) {
    thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019a8730,*(undefined8 *)(PTR_PTR_019a8730 + 8),
                       "follow line called on already labled point",0x2a);
    return;
  }
  return;
}


// ==== 017331d0  FUN_017331d0  size=416

void FUN_017331d0(long *param_1)

{
  void *__ptr;
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 local_58;
  void *local_50;
  void *pvStack_48;
  void *local_40;
  void *pvStack_38;
  long *local_30;
  
  if ((ulong)param_1[4] < 0x200) {
    uVar4 = param_1[2] - param_1[1] >> 3;
    lVar2 = param_1[3] - *param_1;
    if ((ulong)(lVar2 >> 3) <= uVar4) {
      uVar1 = lVar2 >> 2;
      if (lVar2 == 0) {
        uVar1 = 1;
      }
      local_30 = param_1 + 3;
      if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      local_50 = (void *)FUN_0068b3fc(uVar1 * 8);
      pvStack_48 = (void *)((long)local_50 + uVar4 * 8);
      pvStack_38 = (void *)((long)local_50 + uVar1 * 8);
      local_40 = pvStack_48;
                    /* try { // try from 017332a4 to 017332ab has its CatchHandler @ 01733380 */
      local_58 = FUN_0068b3fc(0x1000);
                    /* try { // try from 017332b4 to 017332bf has its CatchHandler @ 01733370 */
      FUN_00746870(&local_50,&local_58);
      lVar3 = param_1[2];
      lVar2 = lVar3 + 8;
      while (lVar3 != param_1[1]) {
        lVar3 = lVar3 + -8;
        lVar2 = lVar2 + -8;
                    /* try { // try from 017332dc to 017332e7 has its CatchHandler @ 01733384 */
        FUN_00746a74(&local_50,lVar3);
      }
      __ptr = (void *)*param_1;
      lVar6 = param_1[3];
      lVar5 = param_1[2];
      param_1[1] = (long)pvStack_48;
      *param_1 = (long)local_50;
      param_1[3] = (long)pvStack_38;
      param_1[2] = (long)local_40;
      local_40 = (void *)lVar5;
      if (lVar5 != lVar3) {
        local_40 = (void *)(lVar5 + ((ulong)(lVar5 - lVar2) >> 3 ^ 0xffffffffffffffff) * 8);
      }
      if (__ptr == (void *)0x0) {
        return;
      }
      local_50 = __ptr;
      pvStack_48 = (void *)lVar3;
      pvStack_38 = (void *)lVar6;
      free(__ptr);
      return;
    }
    if (param_1[3] != param_1[2]) {
      local_50 = (void *)FUN_0068b3fc(0x1000);
      FUN_00746870(param_1,&local_50);
      return;
    }
    local_50 = (void *)FUN_0068b3fc(0x1000);
    FUN_00746a74(param_1,&local_50);
    local_50 = *(void **)param_1[1];
    param_1[1] = (long)((undefined8 *)param_1[1] + 1);
  }
  else {
    param_1[4] = param_1[4] - 0x200;
    local_50 = *(void **)param_1[1];
    param_1[1] = (long)((undefined8 *)param_1[1] + 1);
  }
  FUN_00746870(param_1,&local_50);
  return;
}


// ==== 017333cc  FUN_017333cc  size=20

void FUN_017333cc(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a8740 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 017333e0  FUN_017333e0  size=40

void FUN_017333e0(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a8740 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 01733408  FUN_01733408  size=124

void FUN_01733408(long param_1)

{
  void *__ptr;
  undefined8 *puVar1;
  undefined8 *__ptr_00;
  undefined8 *puVar2;
  
  __ptr_00 = *(undefined8 **)(param_1 + 0x18);
  if (__ptr_00 == (undefined8 *)0x0) {
    return;
  }
  puVar1 = *(undefined8 **)(param_1 + 0x20);
  if (puVar1 == __ptr_00) {
    *(undefined8 **)(param_1 + 0x20) = __ptr_00;
    free(__ptr_00);
    return;
  }
  do {
    puVar2 = puVar1 + -3;
    __ptr = (void *)*puVar2;
    if (__ptr != (void *)0x0) {
      puVar1[-2] = __ptr;
      free(__ptr);
    }
    puVar1 = puVar2;
  } while (__ptr_00 != puVar2);
  *(undefined8 **)(param_1 + 0x20) = __ptr_00;
  free(*(void **)(param_1 + 0x18));
  return;
}


// ==== 01733484  FUN_01733484  size=248

undefined8 * FUN_01733484(undefined8 *param_1,undefined8 *param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long *plVar6;
  undefined8 *__ptr;
  undefined8 *puVar7;
  ulong uVar8;
  
  plVar6 = (long *)*param_1;
  __ptr = (undefined8 *)plVar6[1];
  if (__ptr == (undefined8 *)plVar6[2]) {
    puVar7 = (undefined8 *)*plVar6;
    uVar8 = (long)__ptr - (long)puVar7 >> 3;
    uVar1 = uVar8 + 1;
    if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(plVar6);
    }
    uVar3 = (long)__ptr - (long)puVar7 >> 2;
    if (uVar1 <= uVar3) {
      uVar1 = uVar3;
    }
    if (0xffffffffffffffe < uVar8) {
      uVar1 = 0x1fffffffffffffff;
    }
    if (uVar1 == 0) {
      lVar2 = 0;
    }
    else {
      if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar2 = FUN_0068b3fc(uVar1 << 3);
    }
    puVar5 = (undefined8 *)(lVar2 + uVar8 * 8);
    puVar4 = puVar5 + 1;
    *puVar5 = *param_2;
    if (__ptr != puVar7) {
      do {
        __ptr = __ptr + -1;
        puVar5 = puVar5 + -1;
        *puVar5 = *__ptr;
      } while (puVar7 != __ptr);
      __ptr = (undefined8 *)*plVar6;
    }
    *plVar6 = (long)puVar5;
    plVar6[1] = (long)puVar4;
    plVar6[2] = lVar2 + uVar1 * 8;
    if (__ptr != (undefined8 *)0x0) {
      free(__ptr);
    }
  }
  else {
    *__ptr = *param_2;
    plVar6[1] = (long)(__ptr + 1);
  }
  return param_1;
}


// ==== 01733604  FUN_01733604  size=176

void FUN_01733604(undefined8 param_1,float *param_2)

{
  undefined1 local_40 [8];
  double local_38;
  
  local_38 = (double)*param_2;
  local_40[0] = 7;
                    /* try { // try from 01733638 to 01733693 has its CatchHandler @ 017336b4 */
  FUN_00e93cc8(param_1,local_40);
  FUN_006df418(&local_38,local_40[0]);
  local_40[0] = 7;
  local_38 = (double)param_2[1];
  FUN_00e93cc8(param_1,local_40);
  FUN_006df418(&local_38,local_40[0]);
  local_40[0] = 7;
  local_38 = (double)param_2[2];
  FUN_00e93cc8(param_1,local_40);
  FUN_006df418(&local_38,local_40[0]);
  return;
}


// ==== 017336cc  FUN_017336cc  size=972

void FUN_017336cc(undefined8 param_1,float *param_2)

{
  undefined1 local_40 [8];
  double local_38;
  
  local_38 = (double)*param_2;
  local_40[0] = 7;
                    /* try { // try from 01733700 to 01733a77 has its CatchHandler @ 01733a98 */
  FUN_00e93cc8(param_1,local_40);
  FUN_006df418(&local_38,local_40[0]);
  local_40[0] = 7;
  local_38 = (double)param_2[1];
  FUN_00e93cc8(param_1,local_40);
  FUN_006df418(&local_38,local_40[0]);
  local_40[0] = 7;
  local_38 = (double)param_2[2];
  FUN_00e93cc8(param_1,local_40);
  FUN_006df418(&local_38,local_40[0]);
  local_40[0] = 7;
  local_38 = (double)param_2[3];
  FUN_00e93cc8(param_1,local_40);
  FUN_006df418(&local_38,local_40[0]);
  local_40[0] = 7;
  local_38 = (double)param_2[4];
  FUN_00e93cc8(param_1,local_40);
  FUN_006df418(&local_38,local_40[0]);
  local_40[0] = 7;
  local_38 = (double)param_2[5];
  FUN_00e93cc8(param_1,local_40);
  FUN_006df418(&local_38,local_40[0]);
  local_40[0] = 7;
  local_38 = (double)param_2[6];
  FUN_00e93cc8(param_1,local_40);
  FUN_006df418(&local_38,local_40[0]);
  local_40[0] = 7;
  local_38 = (double)param_2[7];
  FUN_00e93cc8(param_1,local_40);
  FUN_006df418(&local_38,local_40[0]);
  local_40[0] = 7;
  local_38 = (double)param_2[8];
  FUN_00e93cc8(param_1,local_40);
  FUN_006df418(&local_38,local_40[0]);
  local_40[0] = 7;
  local_38 = (double)param_2[9];
  FUN_00e93cc8(param_1,local_40);
  FUN_006df418(&local_38,local_40[0]);
  local_40[0] = 7;
  local_38 = (double)param_2[10];
  FUN_00e93cc8(param_1,local_40);
  FUN_006df418(&local_38,local_40[0]);
  local_40[0] = 7;
  local_38 = (double)param_2[0xb];
  FUN_00e93cc8(param_1,local_40);
  FUN_006df418(&local_38,local_40[0]);
  local_40[0] = 7;
  local_38 = (double)param_2[0xc];
  FUN_00e93cc8(param_1,local_40);
  FUN_006df418(&local_38,local_40[0]);
  local_40[0] = 7;
  local_38 = (double)param_2[0xd];
  FUN_00e93cc8(param_1,local_40);
  FUN_006df418(&local_38,local_40[0]);
  local_40[0] = 7;
  local_38 = (double)param_2[0xe];
  FUN_00e93cc8(param_1,local_40);
  FUN_006df418(&local_38,local_40[0]);
  local_40[0] = 7;
  local_38 = (double)param_2[0xf];
  FUN_00e93cc8(param_1,local_40);
  FUN_006df418(&local_38,local_40[0]);
  local_40[0] = 7;
  local_38 = (double)param_2[0x10];
  FUN_00e93cc8(param_1,local_40);
  FUN_006df418(&local_38,local_40[0]);
  local_40[0] = 7;
  local_38 = (double)param_2[0x11];
  FUN_00e93cc8(param_1,local_40);
  FUN_006df418(&local_38,local_40[0]);
  local_40[0] = 7;
  local_38 = (double)param_2[0x12];
  FUN_00e93cc8(param_1,local_40);
  FUN_006df418(&local_38,local_40[0]);
  local_40[0] = 7;
  local_38 = (double)param_2[0x13];
  FUN_00e93cc8(param_1,local_40);
  FUN_006df418(&local_38,local_40[0]);
  local_40[0] = 7;
  local_38 = (double)param_2[0x14];
  FUN_00e93cc8(param_1,local_40);
  FUN_006df418(&local_38,local_40[0]);
  local_40[0] = 7;
  local_38 = (double)param_2[0x15];
  FUN_00e93cc8(param_1,local_40);
  FUN_006df418(&local_38,local_40[0]);
  return;
}


// ==== 01733ab0  FUN_01733ab0  size=756

void FUN_01733ab0(char *param_1,undefined4 *param_2)

{
  ulong uVar1;
  char cVar2;
  ulong uVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  byte local_b0 [8];
  ulong local_a8;
  ulong uStack_a0;
  undefined1 auStack_98 [24];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  if (*param_1 != '\x02') {
    uVar5 = FUN_01920e78(0x10);
                    /* try { // try from 01733c98 to 01733ca3 has its CatchHandler @ 01733e8c */
    FUN_019114c0(uVar5,"expected array.");
    goto LAB_01733ca4;
  }
  lVar7 = (*(long **)(param_1 + 8))[1] - **(long **)(param_1 + 8);
  if (lVar7 != 0x20) {
    uVar5 = FUN_01920e78(0x10);
                    /* try { // try from 01733cc8 to 01733cd3 has its CatchHandler @ 01733e7c */
    FUN_019131c0(auStack_98,2);
                    /* try { // try from 01733cd4 to 01733ce7 has its CatchHandler @ 01733e58 */
    puVar6 = (undefined8 *)FUN_019120fc(auStack_98,0,"expected matrix with ");
    local_70 = puVar6[2];
    uStack_78 = puVar6[1];
    local_80 = *puVar6;
    puVar6[1] = 0;
    puVar6[2] = 0;
    *puVar6 = 0;
                    /* try { // try from 01733d00 to 01733d0f has its CatchHandler @ 01733e34 */
    puVar6 = (undefined8 *)FUN_01912694(&local_80," rows; got ");
    local_50 = puVar6[2];
    uStack_58 = puVar6[1];
    local_60 = *puVar6;
    puVar6[1] = 0;
    puVar6[2] = 0;
    *puVar6 = 0;
                    /* try { // try from 01733d2c to 01733d3b has its CatchHandler @ 01733e10 */
    FUN_019132e8(local_b0,lVar7 >> 4);
    uVar1 = (ulong)(local_b0[0] >> 1);
    uVar3 = (ulong)local_b0 | 1;
    if ((local_b0[0] & 1) != 0) {
      uVar1 = local_a8;
      uVar3 = uStack_a0;
    }
                    /* try { // try from 01733d58 to 01733d5f has its CatchHandler @ 01733dec */
    puVar6 = (undefined8 *)FUN_01911f28(&local_60,uVar3,uVar1);
    local_30 = puVar6[2];
    uStack_38 = puVar6[1];
    local_40 = *puVar6;
    puVar6[1] = 0;
    puVar6[2] = 0;
    *puVar6 = 0;
                    /* try { // try from 01733d7c to 01733da3 has its CatchHandler @ 01733da4 */
    FUN_01911438(uVar5,&local_40);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar5,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  pcVar4 = (char *)FUN_006e6528(param_1,0);
  if (*pcVar4 != '\x02') {
    uVar5 = FUN_006e6528(param_1,0);
    FUN_006dee88(uVar5,&local_40);
    uVar5 = 1;
    *param_2 = (undefined4)local_40;
    goto LAB_01733c68;
  }
  pcVar4 = (char *)FUN_006e6528(param_1,0);
  cVar2 = *pcVar4;
  if (cVar2 == '\x01') {
    lVar7 = *(long *)(*(long *)(pcVar4 + 8) + 0x10);
LAB_01733b7c:
    if (lVar7 == 1) {
LAB_01733b84:
      pcVar4 = (char *)FUN_006e6528(param_1,0);
      cVar2 = *pcVar4;
      if (cVar2 == '\x01') {
        lVar7 = *(long *)(*(long *)(pcVar4 + 8) + 0x10);
LAB_01733bc8:
        if (lVar7 == 1) {
LAB_01733bd0:
          uVar5 = FUN_006e6528(param_1,0);
          uVar5 = FUN_006e6528(uVar5,0);
          FUN_006dee88(uVar5,&local_40);
          *param_2 = (undefined4)local_40;
          pcVar4 = (char *)FUN_006e6528(param_1,1);
          cVar2 = *pcVar4;
          if (cVar2 == '\x01') {
            lVar7 = *(long *)(*(long *)(pcVar4 + 8) + 0x10);
LAB_01733c50:
            if (lVar7 != 1) goto LAB_01733c18;
          }
          else {
            if (cVar2 == '\x02') {
              lVar7 = (*(long **)(pcVar4 + 8))[1] - **(long **)(pcVar4 + 8) >> 4;
              goto LAB_01733c50;
            }
            if (cVar2 == '\0') goto LAB_01733c18;
          }
          param_1 = (char *)FUN_006e6528(param_1,1);
          uVar5 = 0;
LAB_01733c68:
          uVar5 = FUN_006e6528(param_1,uVar5);
          FUN_006dee88(uVar5,&local_40);
          param_2[1] = (undefined4)local_40;
          return;
        }
      }
      else {
        if (cVar2 == '\x02') {
          lVar7 = (*(long **)(pcVar4 + 8))[1] - **(long **)(pcVar4 + 8) >> 4;
          goto LAB_01733bc8;
        }
        if (cVar2 != '\0') goto LAB_01733bd0;
      }
LAB_01733c18:
      uVar5 = FUN_01920e78(0x10);
                    /* try { // try from 01733c24 to 01733c2f has its CatchHandler @ 01733e90 */
      FUN_019114c0(uVar5,"inconsistent matrix size");
      goto LAB_01733ca4;
    }
  }
  else {
    if (cVar2 == '\x02') {
      lVar7 = (*(long **)(pcVar4 + 8))[1] - **(long **)(pcVar4 + 8) >> 4;
      goto LAB_01733b7c;
    }
    if (cVar2 != '\0') goto LAB_01733b84;
  }
  uVar5 = FUN_01920e78(0x10);
                    /* try { // try from 01733b2c to 01733b37 has its CatchHandler @ 01733e78 */
  FUN_019114c0(uVar5,"invalid matrix size");
LAB_01733ca4:
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar5,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 01733ea4  FUN_01733ea4  size=896

void FUN_01733ea4(char *param_1,undefined4 *param_2)

{
  ulong uVar1;
  char cVar2;
  ulong uVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  byte local_b0 [8];
  ulong local_a8;
  ulong uStack_a0;
  undefined1 auStack_98 [24];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  if (*param_1 != '\x02') {
    uVar5 = FUN_01920e78(0x10);
                    /* try { // try from 01734118 to 01734123 has its CatchHandler @ 0173430c */
    FUN_019114c0(uVar5,"expected array.");
    goto LAB_01734124;
  }
  lVar7 = (*(long **)(param_1 + 8))[1] - **(long **)(param_1 + 8);
  if (lVar7 != 0x30) {
    uVar5 = FUN_01920e78(0x10);
                    /* try { // try from 01734148 to 01734153 has its CatchHandler @ 017342fc */
    FUN_019131c0(auStack_98,3);
                    /* try { // try from 01734154 to 01734167 has its CatchHandler @ 017342d8 */
    puVar6 = (undefined8 *)FUN_019120fc(auStack_98,0,"expected matrix with ");
    local_70 = puVar6[2];
    uStack_78 = puVar6[1];
    local_80 = *puVar6;
    puVar6[1] = 0;
    puVar6[2] = 0;
    *puVar6 = 0;
                    /* try { // try from 01734180 to 0173418f has its CatchHandler @ 017342b4 */
    puVar6 = (undefined8 *)FUN_01912694(&local_80," rows; got ");
    local_50 = puVar6[2];
    uStack_58 = puVar6[1];
    local_60 = *puVar6;
    puVar6[1] = 0;
    puVar6[2] = 0;
    *puVar6 = 0;
                    /* try { // try from 017341ac to 017341bb has its CatchHandler @ 01734290 */
    FUN_019132e8(local_b0,lVar7 >> 4);
    uVar1 = (ulong)(local_b0[0] >> 1);
    uVar3 = (ulong)local_b0 | 1;
    if ((local_b0[0] & 1) != 0) {
      uVar1 = local_a8;
      uVar3 = uStack_a0;
    }
                    /* try { // try from 017341d8 to 017341df has its CatchHandler @ 0173426c */
    puVar6 = (undefined8 *)FUN_01911f28(&local_60,uVar3,uVar1);
    local_30 = puVar6[2];
    uStack_38 = puVar6[1];
    local_40 = *puVar6;
    puVar6[1] = 0;
    puVar6[2] = 0;
    *puVar6 = 0;
                    /* try { // try from 017341fc to 01734223 has its CatchHandler @ 01734224 */
    FUN_01911438(uVar5,&local_40);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar5,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  pcVar4 = (char *)FUN_006e6528(param_1,0);
  if (*pcVar4 != '\x02') {
    uVar5 = FUN_006e6528(param_1,0);
    FUN_006dee88(uVar5,&local_40);
    *param_2 = (undefined4)local_40;
    uVar5 = FUN_006e6528(param_1,1);
    FUN_006dee88(uVar5,&local_40);
    uVar5 = 2;
    param_2[1] = (undefined4)local_40;
    goto LAB_017340e8;
  }
  pcVar4 = (char *)FUN_006e6528(param_1,0);
  cVar2 = *pcVar4;
  if (cVar2 == '\x01') {
    lVar7 = *(long *)(*(long *)(pcVar4 + 8) + 0x10);
LAB_01733f8c:
    if (lVar7 == 1) {
LAB_01733f94:
      pcVar4 = (char *)FUN_006e6528(param_1,0);
      cVar2 = *pcVar4;
      if (cVar2 == '\x01') {
        lVar7 = *(long *)(*(long *)(pcVar4 + 8) + 0x10);
LAB_01733fd8:
        if (lVar7 == 1) {
LAB_01733fe0:
          uVar5 = FUN_006e6528(param_1,0);
          uVar5 = FUN_006e6528(uVar5,0);
          FUN_006dee88(uVar5,&local_40);
          *param_2 = (undefined4)local_40;
          pcVar4 = (char *)FUN_006e6528(param_1,1);
          cVar2 = *pcVar4;
          if (cVar2 == '\x01') {
            lVar7 = *(long *)(*(long *)(pcVar4 + 8) + 0x10);
LAB_01734048:
            if (lVar7 != 1) goto LAB_01734098;
          }
          else {
            if (cVar2 == '\x02') {
              lVar7 = (*(long **)(pcVar4 + 8))[1] - **(long **)(pcVar4 + 8) >> 4;
              goto LAB_01734048;
            }
            if (cVar2 == '\0') goto LAB_01734098;
          }
          uVar5 = FUN_006e6528(param_1,1);
          uVar5 = FUN_006e6528(uVar5,0);
          FUN_006dee88(uVar5,&local_40);
          param_2[1] = (undefined4)local_40;
          pcVar4 = (char *)FUN_006e6528(param_1,2);
          cVar2 = *pcVar4;
          if (cVar2 == '\x01') {
            lVar7 = *(long *)(*(long *)(pcVar4 + 8) + 0x10);
LAB_017340d0:
            if (lVar7 != 1) goto LAB_01734098;
          }
          else {
            if (cVar2 == '\x02') {
              lVar7 = (*(long **)(pcVar4 + 8))[1] - **(long **)(pcVar4 + 8) >> 4;
              goto LAB_017340d0;
            }
            if (cVar2 == '\0') goto LAB_01734098;
          }
          param_1 = (char *)FUN_006e6528(param_1,2);
          uVar5 = 0;
LAB_017340e8:
          uVar5 = FUN_006e6528(param_1,uVar5);
          FUN_006dee88(uVar5,&local_40);
          param_2[2] = (undefined4)local_40;
          return;
        }
      }
      else {
        if (cVar2 == '\x02') {
          lVar7 = (*(long **)(pcVar4 + 8))[1] - **(long **)(pcVar4 + 8) >> 4;
          goto LAB_01733fd8;
        }
        if (cVar2 != '\0') goto LAB_01733fe0;
      }
LAB_01734098:
      uVar5 = FUN_01920e78(0x10);
                    /* try { // try from 017340a4 to 017340af has its CatchHandler @ 01734310 */
      FUN_019114c0(uVar5,"inconsistent matrix size");
      goto LAB_01734124;
    }
  }
  else {
    if (cVar2 == '\x02') {
      lVar7 = (*(long **)(pcVar4 + 8))[1] - **(long **)(pcVar4 + 8) >> 4;
      goto LAB_01733f8c;
    }
    if (cVar2 != '\0') goto LAB_01733f94;
  }
  uVar5 = FUN_01920e78(0x10);
                    /* try { // try from 01733f20 to 01733f2b has its CatchHandler @ 017342f8 */
  FUN_019114c0(uVar5,"invalid matrix size");
LAB_01734124:
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar5,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 01734324  FUN_01734324  size=764

void FUN_01734324(char *param_1,ulong *param_2)

{
  ulong uVar1;
  long lVar2;
  char cVar3;
  char *pcVar4;
  undefined8 uVar5;
  void *pvVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  undefined4 local_38;
  undefined4 local_34;
  
  if (*param_1 != '\x02') {
    uVar5 = FUN_01920e78(0x10);
                    /* try { // try from 017345e8 to 017345f3 has its CatchHandler @ 01734624 */
    FUN_019114c0(uVar5,"expected array.");
    goto LAB_017345ac;
  }
  lVar8 = **(long **)(param_1 + 8);
  lVar2 = (*(long **)(param_1 + 8))[1];
  uVar10 = lVar2 - lVar8;
  if (uVar10 == 0) {
    if (param_2[1] != 0) {
      if (*param_2 != 0) {
        free(*(void **)(*param_2 - 8));
      }
      *param_2 = 0;
    }
    param_2[1] = 0;
    return;
  }
  uVar9 = (long)uVar10 >> 4;
  pcVar4 = (char *)FUN_006e6528(param_1,0);
  if (*pcVar4 != '\x02') {
    if (param_2[1] == uVar9) {
      param_2[1] = uVar9;
      if ((long)uVar10 < 1) {
        return;
      }
LAB_01734430:
      uVar9 = lVar8 - lVar2;
      if (lVar8 - lVar2 <= (long)uVar10) {
        uVar9 = uVar10;
      }
      uVar10 = 0;
      do {
        uVar5 = FUN_006e6528(param_1,uVar10);
        FUN_006dee88(uVar5,&local_34);
        *(undefined4 *)(*param_2 + uVar10 * 4) = local_34;
        uVar10 = uVar10 + 1;
      } while (uVar10 < uVar9 >> 4);
      return;
    }
    if (*param_2 != 0) {
      free(*(void **)(*param_2 - 8));
    }
    if ((long)uVar10 < 1) goto LAB_017345c4;
    pvVar6 = malloc((uVar10 >> 2) + 0x10);
    if (pvVar6 != (void *)0x0) {
      uVar1 = (long)pvVar6 + 0x10U & 0xfffffffffffffff0;
      *(void **)(uVar1 - 8) = pvVar6;
      if (uVar1 != 0) {
        *param_2 = uVar1;
        param_2[1] = uVar9;
        goto LAB_01734430;
      }
    }
    goto LAB_017345f8;
  }
  pcVar4 = (char *)FUN_006e6528(param_1,0);
  cVar3 = *pcVar4;
  if (cVar3 == '\x01') {
    lVar7 = *(long *)(*(long *)(pcVar4 + 8) + 0x10);
LAB_01734490:
    if (lVar7 == 1) {
LAB_01734498:
      if (param_2[1] == uVar9) {
        param_2[1] = uVar9;
        if ((long)uVar10 < 1) {
          return;
        }
LAB_017344f0:
        uVar9 = lVar8 - lVar2;
        if (lVar8 - lVar2 <= (long)uVar10) {
          uVar9 = uVar10;
        }
        uVar9 = uVar9 >> 4;
        uVar10 = 0;
        if (uVar9 < 2) {
          uVar9 = 1;
        }
        do {
          pcVar4 = (char *)FUN_006e6528(param_1,uVar10);
          cVar3 = *pcVar4;
          if (cVar3 == '\x01') {
            lVar8 = *(long *)(*(long *)(pcVar4 + 8) + 0x10);
joined_r0x01734590:
            if (lVar8 != 1) {
LAB_01734594:
              uVar5 = FUN_01920e78(0x10);
                    /* try { // try from 017345a0 to 017345ab has its CatchHandler @ 01734628 */
              FUN_019114c0(uVar5,"inconsistent matrix size");
              goto LAB_017345ac;
            }
          }
          else {
            if (cVar3 == '\x02') {
              lVar8 = (*(long **)(pcVar4 + 8))[1] - **(long **)(pcVar4 + 8) >> 4;
              goto joined_r0x01734590;
            }
            if (cVar3 == '\0') goto LAB_01734594;
          }
          uVar5 = FUN_006e6528(param_1,uVar10);
          uVar5 = FUN_006e6528(uVar5,0);
          FUN_006dee88(uVar5,&local_38);
          *(undefined4 *)(*param_2 + uVar10 * 4) = local_38;
          uVar10 = uVar10 + 1;
          if (uVar9 == uVar10) {
            return;
          }
        } while( true );
      }
      if (*param_2 != 0) {
        free(*(void **)(*param_2 - 8));
      }
      if ((long)uVar10 < 1) {
LAB_017345c4:
        *param_2 = 0;
        param_2[1] = uVar9;
        return;
      }
      pvVar6 = malloc((uVar10 >> 2) + 0x10);
      if (pvVar6 != (void *)0x0) {
        uVar1 = (long)pvVar6 + 0x10U & 0xfffffffffffffff0;
        *(void **)(uVar1 - 8) = pvVar6;
        if (uVar1 != 0) {
          *param_2 = uVar1;
          param_2[1] = uVar9;
          goto LAB_017344f0;
        }
      }
LAB_017345f8:
      uVar5 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar5,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
  }
  else {
    if (cVar3 == '\x02') {
      lVar7 = (*(long **)(pcVar4 + 8))[1] - **(long **)(pcVar4 + 8) >> 4;
      goto LAB_01734490;
    }
    if (cVar3 != '\0') goto LAB_01734498;
  }
  uVar5 = FUN_01920e78(0x10);
                    /* try { // try from 017343a4 to 017343af has its CatchHandler @ 01734620 */
  FUN_019114c0(uVar5,"invalid matrix size");
LAB_017345ac:
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar5,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 0173463c  FUN_0173463c  size=992

void FUN_0173463c(char *param_1,ulong *param_2)

{
  char cVar1;
  long lVar2;
  char *pcVar3;
  void *pvVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  undefined4 local_48;
  undefined4 local_44;
  
  if (*param_1 != '\x02') {
    uVar5 = FUN_01920e78(0x10);
                    /* try { // try from 017349f0 to 017349fb has its CatchHandler @ 01734a20 */
    FUN_019114c0(uVar5,"expected array.");
    goto LAB_017349cc;
  }
  lVar9 = **(long **)(param_1 + 8);
  lVar6 = (*(long **)(param_1 + 8))[1];
  uVar7 = lVar6 - lVar9;
  if (uVar7 == 0) {
    uVar5 = FUN_01920e78(0x10);
                    /* try { // try from 01734a0c to 01734a17 has its CatchHandler @ 01734a1c */
    FUN_019114c0(uVar5,"expected non-empty matrix or vector");
    goto LAB_017349cc;
  }
  uVar8 = (long)uVar7 >> 4;
  pcVar3 = (char *)FUN_006e6528(param_1,0);
  if (*pcVar3 != '\x02') {
    if (param_2[2] * param_2[1] - uVar8 == 0) {
      param_2[1] = uVar8;
      param_2[2] = 1;
      if ((long)uVar7 < 1) {
        return;
      }
LAB_01734734:
      uVar8 = lVar9 - lVar6;
      if (lVar9 - lVar6 <= (long)uVar7) {
        uVar8 = uVar7;
      }
      uVar7 = 0;
      do {
        uVar5 = FUN_006e6528(param_1,uVar7);
        FUN_006dee88(uVar5,&local_44);
        *(undefined4 *)(*param_2 + uVar7 * 4) = local_44;
        uVar7 = uVar7 + 1;
      } while (uVar7 < uVar8 >> 4);
      return;
    }
    if (*param_2 != 0) {
      free(*(void **)(*param_2 - 8));
    }
    if ((long)uVar7 < 1) {
      *param_2 = 0;
      param_2[1] = uVar8;
      param_2[2] = 1;
      return;
    }
    pvVar4 = malloc((uVar7 >> 2) + 0x10);
    if (pvVar4 != (void *)0x0) {
      uVar10 = (long)pvVar4 + 0x10U & 0xfffffffffffffff0;
      *(void **)(uVar10 - 8) = pvVar4;
      if (uVar10 != 0) {
        *param_2 = uVar10;
        param_2[1] = uVar8;
        param_2[2] = 1;
        goto LAB_01734734;
      }
    }
    goto LAB_017347f8;
  }
  pcVar3 = (char *)FUN_006e6528(param_1,0);
  cVar1 = *pcVar3;
  if (cVar1 == '\0') {
    uVar10 = 0;
  }
  else {
    if (cVar1 == '\x01') {
      uVar10 = *(ulong *)(*(long *)(pcVar3 + 8) + 0x10);
joined_r0x01734780:
      if (uVar10 == 0) goto LAB_017347a4;
    }
    else {
      if (cVar1 == '\x02') {
        uVar10 = (*(long **)(pcVar3 + 8))[1] - **(long **)(pcVar3 + 8) >> 4;
        goto joined_r0x01734780;
      }
      uVar10 = 1;
    }
    lVar2 = 0;
    if (uVar10 != 0) {
      lVar2 = 0x7fffffffffffffff / (long)uVar10;
    }
    if (lVar2 < (long)uVar8) goto LAB_017347f8;
  }
LAB_017347a4:
  uVar11 = uVar10 * uVar8;
  if (param_2[2] * param_2[1] - uVar11 != 0) {
    if (*param_2 != 0) {
      free(*(void **)(*param_2 - 8));
    }
    if ((long)uVar11 < 1) {
      uVar11 = 0;
    }
    else {
      if ((uVar11 >> 0x3e != 0) || (pvVar4 = malloc(uVar11 * 4 + 0x10), pvVar4 == (void *)0x0)) {
LAB_017347f8:
        uVar5 = FUN_01920e78(8);
        FUN_01923740();
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar5,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      uVar11 = (long)pvVar4 + 0x10U & 0xfffffffffffffff0;
      *(void **)(uVar11 - 8) = pvVar4;
      if (uVar11 == 0) goto LAB_017347f8;
    }
    *param_2 = uVar11;
  }
  param_2[1] = uVar8;
  param_2[2] = uVar10;
  if (0 < (long)uVar7) {
    if ((long)uVar10 < 1) {
      uVar8 = lVar9 - lVar6;
      if (lVar9 - lVar6 <= (long)uVar7) {
        uVar8 = uVar7;
      }
      uVar8 = uVar8 >> 4;
      uVar7 = 0;
      if (uVar8 < 2) {
        uVar8 = 1;
      }
      do {
        pcVar3 = (char *)FUN_006e6528(param_1,uVar7);
        cVar1 = *pcVar3;
        if (cVar1 == '\0') {
          uVar11 = 0;
        }
        else if (cVar1 == '\x01') {
          uVar11 = *(ulong *)(*(long *)(pcVar3 + 8) + 0x10);
        }
        else if (cVar1 == '\x02') {
          uVar11 = (*(long **)(pcVar3 + 8))[1] - **(long **)(pcVar3 + 8) >> 4;
        }
        else {
          uVar11 = 1;
        }
        if (uVar11 != uVar10) goto LAB_017349b4;
        uVar7 = uVar7 + 1;
      } while (uVar8 != uVar7);
    }
    else {
      uVar8 = uVar7;
      if (0 < (long)uVar7) {
        uVar8 = 1;
      }
      uVar11 = lVar9 - lVar6;
      if (lVar9 - lVar6 <= (long)uVar7) {
        uVar11 = uVar7;
      }
      lVar6 = uVar8 * (uVar11 >> 4);
      lVar9 = 0;
      if (lVar6 < 2) {
        lVar6 = 1;
      }
      do {
        pcVar3 = (char *)FUN_006e6528(param_1,lVar9);
        cVar1 = *pcVar3;
        if (cVar1 == '\0') {
          uVar7 = 0;
        }
        else if (cVar1 == '\x02') {
          uVar7 = (*(long **)(pcVar3 + 8))[1] - **(long **)(pcVar3 + 8) >> 4;
        }
        else if (cVar1 == '\x01') {
          uVar7 = *(ulong *)(*(long *)(pcVar3 + 8) + 0x10);
        }
        else {
          uVar7 = 1;
        }
        if (uVar7 != uVar10) goto LAB_017349b4;
        uVar7 = 0;
        do {
          uVar5 = FUN_006e6528(param_1,lVar9);
          uVar5 = FUN_006e6528(uVar5,uVar7);
          FUN_006dee88(uVar5,&local_48);
          lVar2 = param_2[1] * uVar7;
          uVar7 = uVar7 + 1;
          *(undefined4 *)(*param_2 + (lVar9 + lVar2) * 4) = local_48;
        } while (uVar10 != uVar7);
        lVar9 = lVar9 + 1;
      } while (lVar9 != lVar6);
    }
  }
  return;
LAB_017349b4:
  uVar5 = FUN_01920e78(0x10);
                    /* try { // try from 017349c0 to 017349cb has its CatchHandler @ 01734a24 */
  FUN_019114c0(uVar5,"inconsistent matrix size");
LAB_017349cc:
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar5,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 01734a38  FUN_01734a38  size=896

void FUN_01734a38(char *param_1,undefined8 *param_2)

{
  ulong uVar1;
  char cVar2;
  ulong uVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  byte local_b0 [8];
  ulong local_a8;
  ulong uStack_a0;
  undefined1 auStack_98 [24];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  if (*param_1 != '\x02') {
    uVar5 = FUN_01920e78(0x10);
                    /* try { // try from 01734cac to 01734cb7 has its CatchHandler @ 01734ea0 */
    FUN_019114c0(uVar5,"expected array.");
    goto LAB_01734cb8;
  }
  lVar7 = (*(long **)(param_1 + 8))[1] - **(long **)(param_1 + 8);
  if (lVar7 != 0x30) {
    uVar5 = FUN_01920e78(0x10);
                    /* try { // try from 01734cdc to 01734ce7 has its CatchHandler @ 01734e90 */
    FUN_019131c0(auStack_98,3);
                    /* try { // try from 01734ce8 to 01734cfb has its CatchHandler @ 01734e6c */
    puVar6 = (undefined8 *)FUN_019120fc(auStack_98,0,"expected matrix with ");
    local_70 = puVar6[2];
    uStack_78 = puVar6[1];
    local_80 = *puVar6;
    puVar6[1] = 0;
    puVar6[2] = 0;
    *puVar6 = 0;
                    /* try { // try from 01734d14 to 01734d23 has its CatchHandler @ 01734e48 */
    puVar6 = (undefined8 *)FUN_01912694(&local_80," rows; got ");
    local_50 = puVar6[2];
    uStack_58 = puVar6[1];
    local_60 = *puVar6;
    puVar6[1] = 0;
    puVar6[2] = 0;
    *puVar6 = 0;
                    /* try { // try from 01734d40 to 01734d4f has its CatchHandler @ 01734e24 */
    FUN_019132e8(local_b0,lVar7 >> 4);
    uVar1 = (ulong)(local_b0[0] >> 1);
    uVar3 = (ulong)local_b0 | 1;
    if ((local_b0[0] & 1) != 0) {
      uVar1 = local_a8;
      uVar3 = uStack_a0;
    }
                    /* try { // try from 01734d6c to 01734d73 has its CatchHandler @ 01734e00 */
    puVar6 = (undefined8 *)FUN_01911f28(&local_60,uVar3,uVar1);
    local_30 = puVar6[2];
    uStack_38 = puVar6[1];
    local_40 = *puVar6;
    puVar6[1] = 0;
    puVar6[2] = 0;
    *puVar6 = 0;
                    /* try { // try from 01734d90 to 01734db7 has its CatchHandler @ 01734db8 */
    FUN_01911438(uVar5,&local_40);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar5,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  pcVar4 = (char *)FUN_006e6528(param_1,0);
  if (*pcVar4 != '\x02') {
    uVar5 = FUN_006e6528(param_1,0);
    FUN_00e87f14(uVar5,&local_40);
    *param_2 = local_40;
    uVar5 = FUN_006e6528(param_1,1);
    FUN_00e87f14(uVar5,&local_40);
    uVar5 = 2;
    param_2[1] = local_40;
    goto LAB_01734c7c;
  }
  pcVar4 = (char *)FUN_006e6528(param_1,0);
  cVar2 = *pcVar4;
  if (cVar2 == '\x01') {
    lVar7 = *(long *)(*(long *)(pcVar4 + 8) + 0x10);
LAB_01734b20:
    if (lVar7 == 1) {
LAB_01734b28:
      pcVar4 = (char *)FUN_006e6528(param_1,0);
      cVar2 = *pcVar4;
      if (cVar2 == '\x01') {
        lVar7 = *(long *)(*(long *)(pcVar4 + 8) + 0x10);
LAB_01734b6c:
        if (lVar7 == 1) {
LAB_01734b74:
          uVar5 = FUN_006e6528(param_1,0);
          uVar5 = FUN_006e6528(uVar5,0);
          FUN_00e87f14(uVar5,&local_40);
          *param_2 = local_40;
          pcVar4 = (char *)FUN_006e6528(param_1,1);
          cVar2 = *pcVar4;
          if (cVar2 == '\x01') {
            lVar7 = *(long *)(*(long *)(pcVar4 + 8) + 0x10);
LAB_01734bdc:
            if (lVar7 != 1) goto LAB_01734c2c;
          }
          else {
            if (cVar2 == '\x02') {
              lVar7 = (*(long **)(pcVar4 + 8))[1] - **(long **)(pcVar4 + 8) >> 4;
              goto LAB_01734bdc;
            }
            if (cVar2 == '\0') goto LAB_01734c2c;
          }
          uVar5 = FUN_006e6528(param_1,1);
          uVar5 = FUN_006e6528(uVar5,0);
          FUN_00e87f14(uVar5,&local_40);
          param_2[1] = local_40;
          pcVar4 = (char *)FUN_006e6528(param_1,2);
          cVar2 = *pcVar4;
          if (cVar2 == '\x01') {
            lVar7 = *(long *)(*(long *)(pcVar4 + 8) + 0x10);
LAB_01734c64:
            if (lVar7 != 1) goto LAB_01734c2c;
          }
          else {
            if (cVar2 == '\x02') {
              lVar7 = (*(long **)(pcVar4 + 8))[1] - **(long **)(pcVar4 + 8) >> 4;
              goto LAB_01734c64;
            }
            if (cVar2 == '\0') goto LAB_01734c2c;
          }
          param_1 = (char *)FUN_006e6528(param_1,2);
          uVar5 = 0;
LAB_01734c7c:
          uVar5 = FUN_006e6528(param_1,uVar5);
          FUN_00e87f14(uVar5,&local_40);
          param_2[2] = local_40;
          return;
        }
      }
      else {
        if (cVar2 == '\x02') {
          lVar7 = (*(long **)(pcVar4 + 8))[1] - **(long **)(pcVar4 + 8) >> 4;
          goto LAB_01734b6c;
        }
        if (cVar2 != '\0') goto LAB_01734b74;
      }
LAB_01734c2c:
      uVar5 = FUN_01920e78(0x10);
                    /* try { // try from 01734c38 to 01734c43 has its CatchHandler @ 01734ea4 */
      FUN_019114c0(uVar5,"inconsistent matrix size");
      goto LAB_01734cb8;
    }
  }
  else {
    if (cVar2 == '\x02') {
      lVar7 = (*(long **)(pcVar4 + 8))[1] - **(long **)(pcVar4 + 8) >> 4;
      goto LAB_01734b20;
    }
    if (cVar2 != '\0') goto LAB_01734b28;
  }
  uVar5 = FUN_01920e78(0x10);
                    /* try { // try from 01734ab4 to 01734abf has its CatchHandler @ 01734e8c */
  FUN_019114c0(uVar5,"invalid matrix size");
LAB_01734cb8:
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar5,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 01734eb8  FUN_01734eb8  size=1248

void FUN_01734eb8(char *param_1,undefined8 *param_2)

{
  ulong uVar1;
  char cVar2;
  ulong uVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  byte local_b0 [8];
  ulong local_a8;
  ulong uStack_a0;
  undefined1 auStack_98 [24];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  if (*param_1 != '\x02') {
    uVar5 = FUN_01920e78(0x10);
                    /* try { // try from 017352a0 to 017352ab has its CatchHandler @ 01735480 */
    FUN_019114c0(uVar5,"expected array.");
    goto LAB_0173527c;
  }
  lVar8 = (*(long **)(param_1 + 8))[1] - **(long **)(param_1 + 8);
  if (lVar8 != 0x160) {
    uVar5 = FUN_01920e78(0x10);
                    /* try { // try from 017352bc to 017352c7 has its CatchHandler @ 01735470 */
    FUN_019131c0(auStack_98,0x16);
                    /* try { // try from 017352c8 to 017352db has its CatchHandler @ 0173544c */
    puVar6 = (undefined8 *)FUN_019120fc(auStack_98,0,"expected matrix with ");
    local_70 = puVar6[2];
    uStack_78 = puVar6[1];
    local_80 = *puVar6;
    puVar6[1] = 0;
    puVar6[2] = 0;
    *puVar6 = 0;
                    /* try { // try from 017352f4 to 01735303 has its CatchHandler @ 01735428 */
    puVar6 = (undefined8 *)FUN_01912694(&local_80," rows; got ");
    local_50 = puVar6[2];
    uStack_58 = puVar6[1];
    local_60 = *puVar6;
    puVar6[1] = 0;
    puVar6[2] = 0;
    *puVar6 = 0;
                    /* try { // try from 01735320 to 0173532f has its CatchHandler @ 01735404 */
    FUN_019132e8(local_b0,lVar8 >> 4);
    uVar1 = (ulong)(local_b0[0] >> 1);
    uVar3 = (ulong)local_b0 | 1;
    if ((local_b0[0] & 1) != 0) {
      uVar1 = local_a8;
      uVar3 = uStack_a0;
    }
                    /* try { // try from 0173534c to 01735353 has its CatchHandler @ 017353e0 */
    puVar6 = (undefined8 *)FUN_01911f28(&local_60,uVar3,uVar1);
    local_30 = puVar6[2];
    uStack_38 = puVar6[1];
    local_40 = *puVar6;
    puVar6[1] = 0;
    puVar6[2] = 0;
    *puVar6 = 0;
                    /* try { // try from 01735370 to 01735397 has its CatchHandler @ 01735398 */
    FUN_01911438(uVar5,&local_40);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar5,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  pcVar4 = (char *)FUN_006e6528(param_1,0);
  if (*pcVar4 != '\x02') {
    uVar5 = FUN_006e6528(param_1,0);
    FUN_00e87f14(uVar5,&local_40);
    *param_2 = local_40;
    uVar5 = FUN_006e6528(param_1,1);
    FUN_00e87f14(uVar5,&local_40);
    param_2[1] = local_40;
    uVar5 = FUN_006e6528(param_1,2);
    FUN_00e87f14(uVar5,&local_40);
    param_2[2] = local_40;
    uVar5 = FUN_006e6528(param_1,3);
    FUN_00e87f14(uVar5,&local_40);
    param_2[3] = local_40;
    uVar5 = FUN_006e6528(param_1,4);
    FUN_00e87f14(uVar5,&local_40);
    param_2[4] = local_40;
    uVar5 = FUN_006e6528(param_1,5);
    FUN_00e87f14(uVar5,&local_40);
    param_2[5] = local_40;
    uVar5 = FUN_006e6528(param_1,6);
    FUN_00e87f14(uVar5,&local_40);
    param_2[6] = local_40;
    uVar5 = FUN_006e6528(param_1,7);
    FUN_00e87f14(uVar5,&local_40);
    param_2[7] = local_40;
    uVar5 = FUN_006e6528(param_1,8);
    FUN_00e87f14(uVar5,&local_40);
    param_2[8] = local_40;
    uVar5 = FUN_006e6528(param_1,9);
    FUN_00e87f14(uVar5,&local_40);
    param_2[9] = local_40;
    uVar5 = FUN_006e6528(param_1,10);
    FUN_00e87f14(uVar5,&local_40);
    param_2[10] = local_40;
    uVar5 = FUN_006e6528(param_1,0xb);
    FUN_00e87f14(uVar5,&local_40);
    param_2[0xb] = local_40;
    uVar5 = FUN_006e6528(param_1,0xc);
    FUN_00e87f14(uVar5,&local_40);
    param_2[0xc] = local_40;
    uVar5 = FUN_006e6528(param_1,0xd);
    FUN_00e87f14(uVar5,&local_40);
    param_2[0xd] = local_40;
    uVar5 = FUN_006e6528(param_1,0xe);
    FUN_00e87f14(uVar5,&local_40);
    param_2[0xe] = local_40;
    uVar5 = FUN_006e6528(param_1,0xf);
    FUN_00e87f14(uVar5,&local_40);
    param_2[0xf] = local_40;
    uVar5 = FUN_006e6528(param_1,0x10);
    FUN_00e87f14(uVar5,&local_40);
    param_2[0x10] = local_40;
    uVar5 = FUN_006e6528(param_1,0x11);
    FUN_00e87f14(uVar5,&local_40);
    param_2[0x11] = local_40;
    uVar5 = FUN_006e6528(param_1,0x12);
    FUN_00e87f14(uVar5,&local_40);
    param_2[0x12] = local_40;
    uVar5 = FUN_006e6528(param_1,0x13);
    FUN_00e87f14(uVar5,&local_40);
    param_2[0x13] = local_40;
    uVar5 = FUN_006e6528(param_1,0x14);
    FUN_00e87f14(uVar5,&local_40);
    param_2[0x14] = local_40;
    uVar5 = FUN_006e6528(param_1,0x15);
    FUN_00e87f14(uVar5,&local_40);
    param_2[0x15] = local_40;
    return;
  }
  pcVar4 = (char *)FUN_006e6528(param_1,0);
  cVar2 = *pcVar4;
  if (cVar2 == '\x01') {
    lVar8 = *(long *)(*(long *)(pcVar4 + 8) + 0x10);
LAB_017351d4:
    if (lVar8 == 1) {
LAB_017351dc:
      lVar8 = 0;
      do {
        pcVar4 = (char *)FUN_006e6528(param_1,lVar8);
        cVar2 = *pcVar4;
        if (cVar2 == '\x01') {
          lVar7 = *(long *)(*(long *)(pcVar4 + 8) + 0x10);
joined_r0x01735260:
          if (lVar7 != 1) {
LAB_01735264:
            uVar5 = FUN_01920e78(0x10);
                    /* try { // try from 01735270 to 0173527b has its CatchHandler @ 01735484 */
            FUN_019114c0(uVar5,"inconsistent matrix size");
            goto LAB_0173527c;
          }
        }
        else {
          if (cVar2 == '\x02') {
            lVar7 = (*(long **)(pcVar4 + 8))[1] - **(long **)(pcVar4 + 8) >> 4;
            goto joined_r0x01735260;
          }
          if (cVar2 == '\0') goto LAB_01735264;
        }
        uVar5 = FUN_006e6528(param_1,lVar8);
        uVar5 = FUN_006e6528(uVar5,0);
        FUN_00e87f14(uVar5,&local_40);
        param_2[lVar8] = local_40;
        lVar8 = lVar8 + 1;
        if (lVar8 == 0x16) {
          return;
        }
      } while( true );
    }
  }
  else {
    if (cVar2 == '\x02') {
      lVar8 = (*(long **)(pcVar4 + 8))[1] - **(long **)(pcVar4 + 8) >> 4;
      goto LAB_017351d4;
    }
    if (cVar2 != '\0') goto LAB_017351dc;
  }
  uVar5 = FUN_01920e78(0x10);
                    /* try { // try from 01734f34 to 01734f3f has its CatchHandler @ 0173546c */
  FUN_019114c0(uVar5,"invalid matrix size");
LAB_0173527c:
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar5,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 01735498  FUN_01735498  size=224

void FUN_01735498(undefined8 param_1,float *param_2)

{
  undefined1 local_40 [8];
  double local_38;
  
  local_38 = (double)*param_2;
  local_40[0] = 7;
                    /* try { // try from 017354cc to 017354d3 has its CatchHandler @ 01735584 */
  FUN_00e93cc8(param_1,local_40);
  FUN_006df418(&local_38,local_40[0]);
  local_40[0] = 7;
  local_38 = (double)param_2[1];
                    /* try { // try from 017354f0 to 017354fb has its CatchHandler @ 01735580 */
  FUN_00e93cc8(param_1,local_40);
  FUN_006df418(&local_38,local_40[0]);
  local_38 = (double)param_2[2];
  local_40[0] = 7;
                    /* try { // try from 01735524 to 0173552f has its CatchHandler @ 0173557c */
  FUN_00e93cc8(param_1,local_40);
  FUN_006df418(&local_38,local_40[0]);
  local_40[0] = 7;
  local_38 = (double)param_2[3];
                    /* try { // try from 0173554c to 01735557 has its CatchHandler @ 01735578 */
  FUN_00e93cc8(param_1,local_40);
  FUN_006df418(&local_38,local_40[0]);
  return;
}


// ==== 0173559c  FUN_0173559c  size=512

void FUN_0173559c(char *param_1,float *param_2)

{
  undefined8 uVar1;
  double dVar2;
  double *pdVar3;
  double dVar4;
  char *local_50;
  double local_48;
  long local_40;
  undefined8 local_38;
  
  FUN_00c0b0d8();
  local_48 = 0.0;
  local_40 = 0;
  local_38 = 0x8000000000000000;
  if (*param_1 == '\x02') {
    local_40 = *(long *)(*(long *)(param_1 + 8) + 8) + -0x10;
  }
  else if (*param_1 == '\x01') {
    dVar4 = (double)(*(long *)(param_1 + 8) + 8);
    dVar2 = *(double *)(*(long *)(param_1 + 8) + 8);
    if (dVar2 == 0.0) {
      while (pdVar3 = (double *)((long)dVar4 + 0x10), *(double *)*pdVar3 == dVar4) {
        dVar4 = *pdVar3;
      }
      local_48 = *pdVar3;
    }
    else {
      do {
        local_48 = dVar2;
        dVar2 = *(double *)((long)local_48 + 8);
      } while (*(double *)((long)local_48 + 8) != 0.0);
    }
  }
  else {
    local_38 = 0;
  }
  local_50 = param_1;
  uVar1 = FUN_00831184(&local_50);
  local_48 = (double)*param_2;
  local_50 = (char *)CONCAT71(local_50._1_7_,7);
                    /* try { // try from 01735660 to 0173568f has its CatchHandler @ 017357ac */
  FUN_00e93cc8(uVar1,&local_50);
  FUN_006df418(&local_48,(ulong)local_50 & 0xff);
  local_50 = (char *)CONCAT71(local_50._1_7_,7);
  local_48 = (double)param_2[1];
  FUN_00e93cc8(uVar1,&local_50);
  FUN_006df418(&local_48,(ulong)local_50 & 0xff);
  FUN_00c0b0d8(param_1);
  local_48 = 0.0;
  local_40 = 0;
  local_38 = 0x8000000000000000;
  if (*param_1 == '\x02') {
    local_40 = *(long *)(*(long *)(param_1 + 8) + 8) + -0x10;
  }
  else if (*param_1 == '\x01') {
    dVar4 = (double)(*(long *)(param_1 + 8) + 8);
    dVar2 = *(double *)(*(long *)(param_1 + 8) + 8);
    if (dVar2 == 0.0) {
      while (pdVar3 = (double *)((long)dVar4 + 0x10), *(double *)*pdVar3 == dVar4) {
        dVar4 = *pdVar3;
      }
      local_48 = *pdVar3;
    }
    else {
      do {
        local_48 = dVar2;
        dVar2 = *(double *)((long)local_48 + 8);
      } while (*(double *)((long)local_48 + 8) != 0.0);
    }
  }
  else {
    local_38 = 0;
  }
  local_50 = param_1;
  uVar1 = FUN_00831184(&local_50);
  local_48 = (double)param_2[2];
  local_50 = (char *)CONCAT71(local_50._1_7_,7);
                    /* try { // try from 0173574c to 0173577b has its CatchHandler @ 0173579c */
  FUN_00e93cc8(uVar1,&local_50);
  FUN_006df418(&local_48,(ulong)local_50 & 0xff);
  local_50 = (char *)CONCAT71(local_50._1_7_,7);
  local_48 = (double)param_2[3];
  FUN_00e93cc8(uVar1,&local_50);
  FUN_006df418(&local_48,(ulong)local_50 & 0xff);
  return;
}


// ==== 0173c9b8  FUN_0173c9b8  size=412

void FUN_0173c9b8(long param_1,undefined8 param_2,long param_3,ushort *param_4,int param_5,
                 int param_6)

{
  byte *pbVar1;
  int iVar2;
  ushort uVar3;
  ushort uVar4;
  char *pcVar5;
  int iVar6;
  ushort uVar7;
  long lVar8;
  int iVar9;
  ushort uVar10;
  ulong uVar11;
  char *local_30;
  long lStack_28;
  char *local_20;
  long lStack_18;
  
  uVar3 = *param_4;
  if ((short)uVar3 < 0) {
    pcVar5 = "roi.xMin >= 0";
  }
  else {
    uVar7 = param_4[1];
    if ((short)param_2 < (short)uVar7) {
      pcVar5 = "roi.xMax <= img.width()";
    }
    else {
      uVar4 = param_4[2];
      if ((short)uVar4 < 0) {
        pcVar5 = "roi.yMin >= 0";
      }
      else {
        uVar10 = param_4[3];
        if ((int)(short)uVar10 <= (int)param_2 >> 0x10) {
          iVar9 = (int)(short)uVar7 - (int)(short)uVar3;
          if (iVar9 < param_5) {
            lStack_28 = (long)param_5;
            lStack_18 = (long)iVar9;
            local_30 = "horizontalSampleRatio";
            local_20 = "widthRoi";
                    /* WARNING: Subroutine does not return */
            FUN_006ee780("horizontalSampleRatio <= widthRoi",&local_30,
                         "Horizontal sample ratio is too high for the given region of interest",0x44
                        );
          }
          iVar9 = (int)(short)uVar10 - (int)(short)uVar4;
          if (param_6 <= iVar9) {
            iVar9 = param_6;
            if (param_6 < 0) {
              iVar9 = param_6 + 1;
            }
            iVar9 = (int)(short)uVar4 + (iVar9 >> 1);
            if (iVar9 < (short)uVar10) {
              iVar2 = (int)((ulong)param_2 >> 0x10) >> 0x10;
              param_3 = param_3 + (long)iVar9 * (long)iVar2;
              do {
                iVar6 = (int)(short)uVar3;
                uVar11 = (ulong)uVar3;
                if (iVar6 < (short)uVar7) {
                  do {
                    pbVar1 = (byte *)(param_3 + uVar11);
                    iVar6 = iVar6 + param_5;
                    uVar11 = uVar11 + (long)param_5;
                    lVar8 = (ulong)*pbVar1 * 4;
                    *(int *)(param_1 + lVar8) = *(int *)(param_1 + lVar8) + 1;
                    *(int *)(param_1 + 0x400) = *(int *)(param_1 + 0x400) + 1;
                    uVar7 = param_4[1];
                  } while (iVar6 < (short)uVar7);
                  uVar10 = param_4[3];
                }
                iVar9 = iVar9 + param_6;
                param_3 = param_3 + (long)iVar2 * (long)param_6;
              } while (iVar9 < (short)uVar10);
            }
            return;
          }
          lStack_28 = (long)param_6;
          lStack_18 = (long)iVar9;
          local_30 = "verticalSampleRatio";
          local_20 = "heightRoi";
                    /* WARNING: Subroutine does not return */
          FUN_006ee780("verticalSampleRatio <= heightRoi",&local_30,
                       "Vertical sample ratio is too high for the given region of interest",0x42);
        }
        pcVar5 = "roi.yMax <= img.height()";
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,pcVar5,&DAT_0040e0d9,0);
}


// ==== 0173cf30  FUN_0173cf30  size=484

void FUN_0173cf30(long param_1,undefined8 param_2,long param_3,int *param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  char *pcVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  char *local_30;
  long lStack_28;
  char *local_20;
  long lStack_18;
  
  sVar4 = (short)param_2;
  iVar5 = (int)sVar4;
  if (iVar5 < param_5) {
    lStack_28 = (long)param_5;
    lStack_18 = (long)sVar4;
    local_30 = "horizontalSampleRatio";
    local_20 = "width";
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("horizontalSampleRatio <= width",&local_30,
                 "Horizontal sample ratio is too high for the given image height",0x3e);
  }
  iVar1 = (int)param_2 >> 0x10;
  if (iVar1 < param_6) {
    lStack_28 = (long)param_6;
    lStack_18 = (long)iVar1;
    local_30 = "verticalSampleRatio";
    local_20 = "height";
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("verticalSampleRatio <= height",&local_30,
                 "Vertical sample ratio is too high for the given image",0x35);
  }
  iVar3 = *param_4;
  if (iVar5 == iVar3) {
    iVar3 = param_4[1];
    if (iVar1 == iVar3) {
      iVar3 = param_5;
      if (param_5 < 0) {
        iVar3 = param_5 + 1;
      }
      iVar2 = param_6;
      if (param_6 < 0) {
        iVar2 = param_6 + 1;
      }
      if ((iVar2 >> 1 < iVar1) && (iVar3 = iVar3 >> 1, iVar3 < iVar5)) {
        iVar5 = (int)((ulong)param_2 >> 0x10) >> 0x10;
        lVar9 = (long)(iVar2 >> 1);
        lVar10 = (long)sVar4;
        lVar11 = lVar9 * lVar10;
        param_3 = param_3 + iVar5 * lVar9;
        lVar7 = (long)iVar3;
        do {
          do {
            if ((*(ulong *)(*(long *)(param_4 + 2) +
                           ((ulong)(lVar11 + lVar7) >> 3 & 0x1ffffffffffffff8)) >>
                 (lVar11 + lVar7 & 0x3fU) & 1) == 0) {
              lVar8 = (ulong)*(byte *)(param_3 + lVar7) * 4;
              *(int *)(param_1 + lVar8) = *(int *)(param_1 + lVar8) + 1;
              *(int *)(param_1 + 0x400) = *(int *)(param_1 + 0x400) + 1;
            }
            lVar7 = lVar7 + param_5;
          } while (lVar7 < lVar10);
          lVar9 = lVar9 + param_6;
          param_3 = param_3 + (long)iVar5 * (long)param_6;
          lVar11 = lVar11 + param_6 * lVar10;
          lVar7 = (long)iVar3;
        } while (lVar9 < iVar1);
      }
      return;
    }
    lStack_28 = (long)iVar1;
    local_30 = "height";
    local_20 = "mask.height()";
    pcVar6 = "height == mask.height()";
  }
  else {
    lStack_28 = (long)sVar4;
    pcVar6 = "width == mask.width()";
    local_30 = "width";
    local_20 = "mask.width()";
  }
  lStack_18 = (long)iVar3;
                    /* WARNING: Subroutine does not return */
  FUN_006ee780(pcVar6,&local_30,"Image and mask don\'t have the same size",0x27);
}


// ==== 0173d114  FUN_0173d114  size=84

long FUN_0173d114(long param_1)

{
  int iVar1;
  long lVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x400);
  if (iVar3 == 0) {
    return 0xffffffff;
  }
  iVar1 = iVar3 + 2;
  if (-1 < iVar3 + 1) {
    iVar1 = iVar3 + 1;
  }
  lVar2 = 0;
  iVar3 = 0;
  do {
    iVar3 = *(int *)(param_1 + lVar2 * 4) + iVar3;
    if (iVar1 >> 1 <= iVar3) {
      return lVar2;
    }
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x100);
  return 0xff;
}


// ==== 0173d168  FUN_0173d168  size=96

long FUN_0173d168(long param_1,int param_2)

{
  long lVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x400) == 0) {
    return 0xffffffff;
  }
  lVar1 = 0;
  iVar2 = 0;
  do {
    iVar2 = *(int *)(param_1 + lVar1 * 4) + iVar2;
    if ((int)(((double)param_2 / 100.0) * (double)(*(int *)(param_1 + 0x400) + 1)) <= iVar2) {
      return lVar1;
    }
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0x100);
  return 0xff;
}


