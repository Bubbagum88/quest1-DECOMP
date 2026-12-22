// module-hand part 61 of 63. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   017cd86c  FUN_017cd86c  [none]
//   017cdad4  FUN_017cdad4  [none]
//   017cdde4  FUN_017cdde4  [none]
//   017ce76c  FUN_017ce76c  [none]
//   017ce8a4  FUN_017ce8a4  [none]
//   017ceb98  FUN_017ceb98  [none]
//   017cec9c  FUN_017cec9c  [none]
//   017cee54  FUN_017cee54  [none]
//   017cef54  FUN_017cef54  [none]
//   017cf2f4  FUN_017cf2f4  [none]
//   017cf394  FUN_017cf394  [none]
//   017cf414  FUN_017cf414  [none]
//   017cf4ac  FUN_017cf4ac  [none]
//   017cf544  FUN_017cf544  [none]
//   017cf61c  FUN_017cf61c  [none]
//   017cf6a4  FUN_017cf6a4  [none]
//   017cf6b4  FUN_017cf6b4  [none]
//   017cf878  FUN_017cf878  [none]
//   01800c94  FUN_01800c94  [none]
//   01800d6c  FUN_01800d6c  [none]
//   01800fcc  FUN_01800fcc  [none]
//   01801114  FUN_01801114  [none]
//   01801138  FUN_01801138  [none]
//   01801168  FUN_01801168  [none]
//   018013d0  FUN_018013d0  [none]
//   018015f0  FUN_018015f0  [none]
//   01801654  FUN_01801654  [none]
//   0180171c  FUN_0180171c  [none]
//   018017b8  FUN_018017b8  [none]
//   01801a40  FUN_01801a40  [none]
//   01801d38  FUN_01801d38  [none]
//   01802074  FUN_01802074  [none]
//   01802a98  FUN_01802a98  [none]
//   01802e88  FUN_01802e88  [none]
//   018030ec  FUN_018030ec  [none]
//   018033b0  FUN_018033b0  [none]
//   0180350c  FUN_0180350c  [none]
//   0180369c  FUN_0180369c  [none]
//   018037f4  FUN_018037f4  [none]
//   018039f0  FUN_018039f0  [none]
//   01803bec  FUN_01803bec  [none]
//   01803d14  FUN_01803d14  [none]
//   01804024  FUN_01804024  [none]
//   018042b8  FUN_018042b8  [none]
//   01833aec  FUN_01833aec  [none]
//   01847530  FUN_01847530  [none]
//   01847640  FUN_01847640  [none]
//   01847800  FUN_01847800  [none]
//   01847a30  FUN_01847a30  [none]
//   01847a58  FUN_01847a58  [none]
//   01847a80  FUN_01847a80  [none]
//   01848b04  FUN_01848b04  [none]
//   01848d58  FUN_01848d58  [none]
//   01848e2c  FUN_01848e2c  [none]
//   01848ed0  FUN_01848ed0  [none]
//   01848f80  FUN_01848f80  [none]
//   0184905c  FUN_0184905c  [none]
//   0185a630  FUN_0185a630  [none]
//   0185a6f4  FUN_0185a6f4  [none]
//   0185a728  FUN_0185a728  [none]
//   0185a76c  FUN_0185a76c  [none]
//   0185a7ec  FUN_0185a7ec  [none]
//   0185a90c  FUN_0185a90c  [none]
//   0185a914  FUN_0185a914  [none]
//   0185aa78  FUN_0185aa78  [none]
//   0185aac4  FUN_0185aac4  [none]
//   0185ac40  FUN_0185ac40  [none]
//   0185ad54  FUN_0185ad54  [none]
//   0185ae74  FUN_0185ae74  [none]
//   0185b2bc  FUN_0185b2bc  [none]
//   0185b2e8  FUN_0185b2e8  [none]
//   0185b60c  FUN_0185b60c  [none]
//   0185b6c4  FUN_0185b6c4  [none]
//   0185b7ac  FUN_0185b7ac  [none]
//   0185b884  FUN_0185b884  [none]
//   0185b8b4  FUN_0185b8b4  [none]
//   0185b8c8  FUN_0185b8c8  [none]
//   0185baac  FUN_0185baac  [none]
//   0185bb80  FUN_0185bb80  [none]
//   0185bba8  FUN_0185bba8  [none]

// ==== 017cd86c  FUN_017cd86c  size=616

void FUN_017cd86c(ulong *param_1,long *param_2)

{
  long lVar1;
  undefined8 *puVar2;
  void *pvVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined4 *puVar7;
  ulong uVar8;
  undefined4 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  ulong uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  undefined4 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  
  lVar1 = *param_2;
  uVar18 = param_2[1];
  uVar12 = param_1[1];
  lVar16 = param_2[6];
  uVar17 = param_2[2];
  if ((uVar12 != uVar18) || (param_1[2] != uVar17)) {
    if ((uVar18 != 0) && (uVar17 != 0)) {
      lVar5 = 0;
      if (uVar17 != 0) {
        lVar5 = 0x7fffffffffffffff / (long)uVar17;
      }
      if (lVar5 < (long)uVar18) {
        FUN_0068b3fc(0xffffffffffffffff);
        uVar12 = param_1[1];
      }
    }
    uVar19 = uVar17 * uVar18;
    if (param_1[2] * uVar12 - uVar19 != 0) {
      if (*param_1 != 0) {
        free(*(void **)(*param_1 - 8));
      }
      if ((long)uVar19 < 1) {
        *param_1 = 0;
      }
      else {
        if (uVar19 >> 0x3e != 0) {
          FUN_0068b3fc(0xffffffffffffffff);
        }
        pvVar3 = malloc(uVar19 * 4 + 0x10);
        if (pvVar3 == (void *)0x0) {
          uVar12 = 0;
        }
        else {
          uVar12 = (long)pvVar3 + 0x10U & 0xfffffffffffffff0;
          *(void **)(uVar12 - 8) = pvVar3;
        }
        if ((uVar19 * 4 != 0) && (uVar12 == 0)) {
          FUN_0068b3fc(0xffffffffffffffff);
        }
        *param_1 = uVar12;
      }
    }
    param_1[1] = uVar18;
    param_1[2] = uVar17;
  }
  if (0 < (long)uVar17) {
    uVar19 = *param_1;
    uVar12 = 0;
    puVar13 = (undefined8 *)(lVar1 + 0x10);
    puVar14 = (undefined8 *)(uVar19 + 0x10);
    do {
      uVar15 = uVar18;
      if ((long)uVar12 <= (long)uVar18) {
        uVar15 = uVar12;
      }
      if ((long)uVar15 < 1) {
        uVar15 = 0;
        if (0 < (long)uVar18) goto LAB_017cda2c;
      }
      else {
        if (uVar15 < 8 || (uVar17 != 1 || lVar16 != 1)) {
LAB_017cd9e8:
          uVar4 = 0;
LAB_017cd9ec:
          if ((long)uVar12 <= (long)uVar18) {
            uVar18 = uVar12;
          }
          puVar7 = (undefined4 *)(lVar1 + (uVar12 + lVar16 * uVar4) * 4);
          lVar5 = uVar18 - uVar4;
          puVar9 = (undefined4 *)(uVar19 + (uVar12 + uVar17 * uVar4) * 4);
          do {
            uVar20 = *puVar7;
            lVar5 = lVar5 + -1;
            puVar7 = puVar7 + lVar16;
            *puVar9 = uVar20;
            puVar9 = puVar9 + uVar17;
          } while (lVar5 != 0);
        }
        else {
          uVar4 = uVar19 + uVar12 * 4;
          uVar8 = lVar1 + uVar12 * 4;
          if ((uVar4 < uVar8 + uVar15 * 4) && (uVar8 < uVar4 + uVar15 * 4)) goto LAB_017cd9e8;
          uVar8 = uVar18;
          if ((long)uVar12 <= (long)uVar18) {
            uVar8 = uVar12;
          }
          uVar4 = uVar15 & 0xfffffffffffffff8;
          uVar8 = uVar8 & 0xfffffffffffffff8;
          puVar10 = puVar13;
          puVar11 = puVar14;
          do {
            puVar2 = puVar10 + -1;
            uVar21 = puVar10[-2];
            uVar23 = puVar10[1];
            uVar22 = *puVar10;
            uVar8 = uVar8 - 8;
            puVar10 = puVar10 + lVar16 * 4;
            puVar11[-1] = *puVar2;
            puVar11[-2] = uVar21;
            puVar11[1] = uVar23;
            *puVar11 = uVar22;
            puVar11 = puVar11 + uVar17 * 4;
          } while (uVar8 != 0);
          if (uVar15 != uVar4) goto LAB_017cd9ec;
        }
        uVar18 = param_1[1];
        if ((long)uVar15 < (long)uVar18) {
LAB_017cda2c:
          lVar5 = uVar15 + uVar15 * lVar16;
          lVar6 = uVar15 + uVar15 * uVar17;
          uVar15 = uVar15 + 1;
          *(undefined4 *)(uVar19 + lVar6 * 4) = *(undefined4 *)(lVar1 + lVar5 * 4);
          uVar18 = param_1[1];
        }
      }
      if ((long)uVar15 < (long)uVar18) {
        puVar7 = (undefined4 *)(uVar19 + (uVar12 + uVar17 * uVar15) * 4);
        do {
          *puVar7 = 0;
          uVar18 = param_1[1];
          uVar15 = uVar15 + 1;
          puVar7 = puVar7 + uVar17;
        } while ((long)uVar15 < (long)uVar18);
      }
      uVar12 = uVar12 + 1;
      puVar14 = (undefined8 *)((long)puVar14 + 4);
      puVar13 = (undefined8 *)((long)puVar13 + 4);
    } while ((long)uVar12 < (long)param_1[2]);
  }
  return;
}


// ==== 017cdad4  FUN_017cdad4  size=784

long * FUN_017cdad4(long *param_1,long param_2)

{
  undefined8 *puVar1;
  ulong *puVar2;
  ulong *puVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined1 auVar7 [16];
  uint uVar8;
  long lVar9;
  float *pfVar10;
  ulong uVar11;
  void *pvVar12;
  ulong uVar13;
  undefined8 *puVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  undefined8 *puVar19;
  float *pfVar20;
  long lVar21;
  ulong uVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined1 auVar30 [16];
  undefined8 uVar34;
  undefined1 auStack_38 [8];
  
  uVar22 = *(ulong *)(param_2 + 8);
  FUN_017ca274(param_1,param_2,auStack_38);
  *(undefined4 *)(param_1 + 3) = 0;
  if (0 < (long)uVar22) {
    lVar4 = param_1[2];
    lVar18 = *param_1;
    uVar17 = 0;
    fVar23 = 0.0;
    puVar19 = (undefined8 *)(lVar18 + 0x30);
    pfVar20 = (float *)(lVar18 + lVar4 * (param_1[1] * 4 + uVar22 * -4 + 4));
    lVar21 = lVar18;
    uVar16 = uVar22;
    do {
      uVar16 = uVar16 - 1;
      lVar9 = uVar22 - uVar17;
      fVar24 = 0.0;
      if ((lVar9 != 0) &&
         (fVar24 = ABS(*(float *)(lVar18 + uVar17 * 4 + lVar4 * (param_1[1] - lVar9) * 4)),
         pfVar10 = pfVar20, uVar11 = uVar16, 1 < lVar9)) {
        do {
          uVar11 = uVar11 - 1;
          fVar24 = fVar24 + ABS(*pfVar10);
          pfVar10 = pfVar10 + lVar4;
        } while (uVar11 != 0);
      }
      if (uVar17 == 0) {
        fVar25 = 0.0;
      }
      else {
        pfVar10 = (float *)(lVar18 + lVar4 * uVar17 * 4);
        if (uVar17 < 4) {
          fVar25 = ABS(*pfVar10);
          if (1 < uVar17) {
            uVar11 = 1;
            do {
              lVar9 = uVar11 * 4;
              uVar11 = uVar11 + 1;
              fVar25 = fVar25 + ABS(*(float *)(lVar21 + lVar9));
            } while (uVar17 != uVar11);
          }
        }
        else {
          uVar11 = uVar17 & 0x7ffffffffffffffc;
          fVar25 = ABS((float)*(undefined8 *)pfVar10);
          fVar26 = ABS((float)((ulong)*(undefined8 *)pfVar10 >> 0x20));
          fVar27 = ABS((float)*(undefined8 *)(pfVar10 + 2));
          fVar28 = ABS((float)((ulong)*(undefined8 *)(pfVar10 + 2) >> 0x20));
          if (7 < uVar17) {
            uVar13 = uVar17 & 0x7ffffffffffffff8;
            fVar29 = ABS(pfVar10[4]);
            fVar31 = ABS(pfVar10[5]);
            fVar32 = ABS(pfVar10[6]);
            fVar33 = ABS(pfVar10[7]);
            if (0xf < uVar17) {
              uVar15 = 8;
              puVar14 = puVar19;
              do {
                puVar1 = puVar14 + -2;
                puVar5 = puVar14 + -1;
                puVar6 = puVar14 + 1;
                uVar34 = *puVar14;
                uVar15 = uVar15 + 8;
                puVar14 = puVar14 + 4;
                fVar25 = fVar25 + ABS((float)*puVar1);
                fVar26 = fVar26 + ABS((float)((ulong)*puVar1 >> 0x20));
                fVar27 = fVar27 + ABS((float)*puVar5);
                fVar28 = fVar28 + ABS((float)((ulong)*puVar5 >> 0x20));
                fVar29 = fVar29 + ABS((float)uVar34);
                fVar31 = fVar31 + ABS((float)((ulong)uVar34 >> 0x20));
                fVar32 = fVar32 + ABS((float)*puVar6);
                fVar33 = fVar33 + ABS((float)((ulong)*puVar6 >> 0x20));
              } while (uVar15 < uVar13);
            }
            fVar25 = fVar29 + fVar25;
            fVar26 = fVar31 + fVar26;
            fVar27 = fVar32 + fVar27;
            fVar28 = fVar33 + fVar28;
            if (uVar13 < uVar11) {
              pfVar10 = pfVar10 + uVar13;
              fVar25 = fVar25 + ABS(*pfVar10);
              fVar26 = fVar26 + ABS(pfVar10[1]);
              fVar27 = fVar27 + ABS(pfVar10[2]);
              fVar28 = fVar28 + ABS(pfVar10[3]);
            }
          }
          auVar30._4_4_ = fVar26;
          auVar30._0_4_ = fVar25;
          auVar30._8_4_ = fVar27;
          auVar30._12_4_ = fVar28;
          auVar7._4_4_ = fVar26;
          auVar7._0_4_ = fVar25;
          auVar7._8_4_ = fVar27;
          auVar7._12_4_ = fVar28;
          auVar30 = NEON_ext(auVar30,auVar7,8,1);
          fVar25 = fVar25 + fVar26 + auVar30._0_4_ + auVar30._4_4_;
          if (uVar11 < uVar17) {
            do {
              lVar9 = uVar11 * 4;
              uVar11 = uVar11 + 1;
              fVar25 = fVar25 + ABS(*(float *)(lVar21 + lVar9));
            } while (uVar17 != uVar11);
          }
        }
      }
      fVar24 = fVar24 + fVar25;
      if (fVar23 < fVar24) {
        *(float *)(param_1 + 3) = fVar24;
        fVar23 = fVar24;
      }
      uVar17 = uVar17 + 1;
      pfVar20 = pfVar20 + lVar4 + 1;
      puVar19 = (undefined8 *)((long)puVar19 + lVar4 * 4);
      lVar21 = lVar21 + lVar4 * 4;
    } while (uVar17 != uVar22);
  }
  puVar2 = (ulong *)(param_1 + 4);
  if (param_1[5] != uVar22) {
    if (*puVar2 != 0) {
      free(*(void **)(*puVar2 - 8));
    }
    if ((long)uVar22 < 1) {
      *puVar2 = 0;
    }
    else {
      if (uVar22 >> 0x3e != 0) {
        FUN_0068b3fc(0xffffffffffffffff);
      }
      pvVar12 = malloc(uVar22 * 4 + 0x10);
      if (pvVar12 == (void *)0x0) {
        uVar17 = 0;
      }
      else {
        uVar17 = (long)pvVar12 + 0x10U & 0xfffffffffffffff0;
        *(void **)(uVar17 - 8) = pvVar12;
      }
      if ((uVar22 * 4 != 0) && (uVar17 == 0)) {
        FUN_0068b3fc(0xffffffffffffffff);
      }
      *puVar2 = uVar17;
    }
  }
  puVar3 = (ulong *)(param_1 + 6);
  param_1[5] = uVar22;
  *(undefined1 *)((long)param_1 + 0x44) = 0;
  if (param_1[7] != uVar22) {
    if (*puVar3 != 0) {
      free(*(void **)(*puVar3 - 8));
    }
    if ((long)uVar22 < 1) {
      *puVar3 = 0;
    }
    else {
      if (uVar22 >> 0x3e != 0) {
        FUN_0068b3fc(0xffffffffffffffff);
      }
      pvVar12 = malloc(uVar22 * 4 + 0x10);
      if (pvVar12 == (void *)0x0) {
        uVar17 = 0;
      }
      else {
        uVar17 = (long)pvVar12 + 0x10U & 0xfffffffffffffff0;
        *(void **)(uVar17 - 8) = pvVar12;
      }
      if ((uVar22 * 4 != 0) && (uVar17 == 0)) {
        FUN_0068b3fc(0xffffffffffffffff);
      }
      *puVar3 = uVar17;
    }
  }
  param_1[7] = uVar22;
  *(undefined4 *)(param_1 + 8) = 2;
  uVar8 = FUN_017cdde4(param_1,puVar2,puVar3);
  *(uint *)(param_1 + 9) = ~uVar8 & 1;
  *(undefined1 *)((long)param_1 + 0x44) = 1;
  return param_1;
}


// ==== 017cdde4  FUN_017cdde4  size=2440

bool FUN_017cdde4(long *param_1,long *param_2,long *param_3,int *param_4)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  undefined1 auVar5 [16];
  undefined8 uVar6;
  bool bVar7;
  bool bVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  undefined4 *puVar12;
  long lVar13;
  long lVar14;
  undefined4 *puVar15;
  float *pfVar16;
  ulong uVar17;
  undefined8 *puVar18;
  long lVar19;
  ulong uVar20;
  float *pfVar21;
  float *pfVar22;
  ulong uVar23;
  long lVar24;
  long lVar25;
  ulong uVar26;
  long lVar27;
  long lVar28;
  undefined8 *puVar29;
  float *pfVar30;
  ulong uVar31;
  float *pfVar32;
  byte bVar33;
  ulong uVar34;
  long lVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  undefined4 uVar40;
  float fVar41;
  float fVar43;
  float fVar44;
  float fVar45;
  undefined1 auVar42 [16];
  undefined8 uVar46;
  undefined8 uVar47;
  undefined8 uVar48;
  undefined8 uVar49;
  undefined8 uVar50;
  undefined8 uVar51;
  float *local_110;
  ulong local_108;
  long *local_f8;
  ulong uStack_f0;
  ulong local_e8;
  undefined8 uStack_e0;
  undefined4 local_d4;
  long local_d0;
  ulong uStack_c8;
  long *local_b8;
  undefined8 uStack_b0;
  long local_a0;
  float *local_98;
  ulong uStack_90;
  ulong local_88;
  long *plStack_80;
  ulong local_78;
  undefined8 uStack_70;
  long local_68;
  
  uVar34 = param_1[1];
  if ((long)uVar34 < 2) {
    if (0 < param_2[1]) {
      lVar10 = 0;
      do {
        *(int *)(*param_2 + lVar10 * 4) = (int)lVar10;
        lVar10 = lVar10 + 1;
      } while (lVar10 < param_2[1]);
    }
    if (uVar34 != 0) {
      if (0.0 < *(float *)*param_1) {
        *param_4 = 0;
        return true;
      }
      if (*(float *)*param_1 < 0.0) {
        *param_4 = 1;
        return true;
      }
    }
    *param_4 = 2;
    return true;
  }
  bVar33 = 0;
  lVar10 = 1 - uVar34;
  bVar7 = true;
  uVar20 = uVar34;
  uVar17 = 0;
  do {
    uVar11 = param_1[2];
    lVar35 = uVar34 - uVar17;
    uVar26 = uVar11;
    if ((long)uVar20 <= (long)uVar11) {
      uVar26 = uVar20;
    }
    if (lVar35 == 0) {
      uVar20 = uVar17 - 1;
      *(int *)(*param_2 + uVar17 * 4) = (int)uVar20;
      lVar25 = -1;
LAB_017cdf40:
      lVar14 = param_1[2];
      lVar13 = *param_1;
      uVar26 = lVar13 + lVar14 * uVar17 * 4;
      uVar11 = uVar17;
      if (((uVar26 & 3) == 0) && (uVar11 = (ulong)-((uint)uVar26 >> 2) & 3, uVar17 <= uVar11)) {
        uVar11 = uVar17;
      }
      uVar23 = uVar17 - uVar11;
      uVar9 = uVar23 + 3;
      if (-1 < (long)uVar23) {
        uVar9 = uVar23;
      }
      if (0 < (long)uVar11) {
        if ((uVar11 < 8) ||
           ((uVar26 < lVar13 + (uVar11 + uVar20 * lVar14) * 4 &&
            (lVar13 + lVar14 * uVar20 * 4 < lVar13 + (uVar11 + uVar17 * lVar14) * 4)))) {
          uVar26 = 0;
        }
        else {
          uVar26 = uVar11 & 0xfffffffffffffff8;
          puVar18 = (undefined8 *)(lVar13 + 0x10 + uVar17 * lVar14 * 4);
          puVar29 = (undefined8 *)(lVar13 + 0x10 + uVar20 * lVar14 * 4);
          uVar31 = uVar26;
          do {
            uVar49 = puVar18[-1];
            uVar47 = puVar18[-2];
            uVar51 = puVar18[1];
            uVar50 = *puVar18;
            uVar6 = puVar29[-2];
            uVar48 = puVar29[1];
            uVar46 = *puVar29;
            uVar31 = uVar31 - 8;
            puVar18[-1] = puVar29[-1];
            puVar18[-2] = uVar6;
            puVar18[1] = uVar48;
            *puVar18 = uVar46;
            puVar29[-1] = uVar49;
            puVar29[-2] = uVar47;
            puVar29[1] = uVar51;
            *puVar29 = uVar50;
            puVar18 = puVar18 + 4;
            puVar29 = puVar29 + 4;
          } while (uVar31 != 0);
          if (uVar11 == uVar26) goto LAB_017cdfe8;
        }
        lVar28 = uVar11 - uVar26;
        puVar12 = (undefined4 *)(lVar13 + (uVar26 + uVar20 * lVar14) * 4);
        puVar15 = (undefined4 *)(lVar13 + (uVar26 + uVar17 * lVar14) * 4);
        do {
          uVar40 = *puVar15;
          lVar28 = lVar28 + -1;
          *puVar15 = *puVar12;
          *puVar12 = uVar40;
          puVar12 = puVar12 + 1;
          puVar15 = puVar15 + 1;
        } while (lVar28 != 0);
      }
LAB_017cdfe8:
      uVar9 = uVar9 & 0xfffffffffffffffc;
      lVar28 = uVar9 + uVar11;
      if (3 < (long)uVar23) {
        uVar26 = uVar11;
        puVar18 = (undefined8 *)(lVar13 + (uVar11 + uVar17 * lVar14) * 4);
        puVar29 = (undefined8 *)(lVar13 + (uVar11 + uVar20 * lVar14) * 4);
        do {
          uVar47 = *puVar18;
          uVar49 = *puVar29;
          uVar6 = puVar29[1];
          uVar26 = uVar26 + 4;
          puVar29[1] = puVar18[1];
          *puVar29 = uVar47;
          puVar18[1] = uVar6;
          *puVar18 = uVar49;
          puVar18 = puVar18 + 2;
          puVar29 = puVar29 + 2;
        } while ((long)uVar26 < lVar28);
      }
      if (lVar28 < (long)uVar17) {
        uVar23 = (long)uVar23 % 4;
        if (7 < uVar23) {
          lVar19 = uVar11 + uVar17 * lVar14 + uVar9;
          if ((lVar13 + (uVar17 + uVar20 * lVar14) * 4 <= (ulong)(lVar13 + lVar19 * 4)) ||
             (lVar13 + uVar17 * (lVar14 + 1) * 4 <= lVar13 + (uVar11 + uVar20 * lVar14 + uVar9) * 4)
             ) {
            uVar31 = uVar23 & 0xfffffffffffffff8;
            lVar28 = lVar28 + uVar31;
            puVar18 = (undefined8 *)(lVar13 + 0x10 + lVar19 * 4);
            puVar29 = (undefined8 *)(lVar13 + 0x10 + (uVar11 + uVar20 * lVar14 + uVar9) * 4);
            uVar26 = uVar31;
            do {
              uVar49 = puVar18[-1];
              uVar47 = puVar18[-2];
              uVar51 = puVar18[1];
              uVar50 = *puVar18;
              uVar6 = puVar29[-2];
              uVar48 = puVar29[1];
              uVar46 = *puVar29;
              uVar26 = uVar26 - 8;
              puVar18[-1] = puVar29[-1];
              puVar18[-2] = uVar6;
              puVar18[1] = uVar48;
              *puVar18 = uVar46;
              puVar29[-1] = uVar49;
              puVar29[-2] = uVar47;
              puVar29[1] = uVar51;
              *puVar29 = uVar50;
              puVar18 = puVar18 + 4;
              puVar29 = puVar29 + 4;
            } while (uVar26 != 0);
            if (uVar23 == uVar31) goto LAB_017ce0f4;
          }
        }
        lVar19 = uVar17 - lVar28;
        puVar12 = (undefined4 *)(lVar13 + (lVar28 + uVar17 * lVar14) * 4);
        puVar15 = (undefined4 *)(lVar13 + (lVar28 + uVar20 * lVar14) * 4);
        do {
          uVar40 = *puVar12;
          lVar19 = lVar19 + -1;
          *puVar12 = *puVar15;
          *puVar15 = uVar40;
          puVar12 = puVar12 + 1;
          puVar15 = puVar15 + 1;
        } while (lVar19 != 0);
      }
LAB_017ce0f4:
      lVar13 = *param_1;
      lVar14 = param_1[2];
      uVar26 = uVar34 + ~uVar20;
      if (0 < (long)uVar26) {
        lVar24 = param_1[1];
        uVar11 = 0;
        lVar28 = uVar20 * 4;
        lVar19 = uVar17 * 4;
        if ((uVar26 < 8) || (lVar14 != 1)) {
LAB_017ce208:
          lVar27 = lVar10 + uVar11 + uVar20;
          lVar13 = lVar13 + lVar14 * (uVar34 * -4 + 4 + (uVar11 + uVar20 + lVar24) * 4);
          do {
            uVar40 = *(undefined4 *)(lVar13 + lVar19);
            bVar8 = lVar27 != -1;
            lVar27 = lVar27 + 1;
            *(undefined4 *)(lVar13 + lVar19) = *(undefined4 *)(lVar13 + lVar28);
            *(undefined4 *)(lVar13 + lVar28) = uVar40;
            lVar13 = lVar13 + lVar14 * 4;
          } while (bVar8);
        }
        else {
          lVar27 = lVar13 + lVar10 * 4;
          if ((lVar27 + (uVar20 + uVar17 + lVar24) * 4 < lVar13 + (uVar20 + lVar24) * 4) &&
             (lVar27 + (lVar24 + uVar20 * 2) * 4 < lVar13 + (uVar17 + lVar24) * 4)) {
            uVar11 = 0;
            goto LAB_017ce208;
          }
          uVar11 = uVar26 & 0xfffffffffffffff8;
          lVar27 = lVar13 + (lVar10 + uVar20 + lVar24) * 4 + 0x10;
          uVar9 = uVar11;
          do {
            puVar18 = (undefined8 *)(lVar27 + lVar19);
            puVar29 = (undefined8 *)(lVar27 + lVar28);
            uVar47 = puVar29[-2];
            uVar49 = *puVar29;
            uVar6 = puVar29[1];
            uVar48 = puVar18[-1];
            uVar46 = puVar18[-2];
            uVar51 = puVar18[1];
            uVar50 = *puVar18;
            uVar9 = uVar9 - 8;
            lVar27 = lVar27 + 0x20;
            puVar18[-1] = puVar29[-1];
            puVar18[-2] = uVar47;
            puVar18[1] = uVar6;
            *puVar18 = uVar49;
            puVar29[-1] = uVar48;
            puVar29[-2] = uVar46;
            puVar29[1] = uVar51;
            *puVar29 = uVar50;
          } while (uVar9 != 0);
          if (uVar26 != uVar11) goto LAB_017ce208;
        }
        lVar13 = *param_1;
        lVar14 = param_1[2];
      }
      lVar19 = (uVar17 + lVar14 * uVar17) * 4;
      lVar28 = (uVar20 + lVar14 * uVar20) * 4;
      uVar40 = *(undefined4 *)(lVar13 + lVar19);
      lVar14 = uVar17 + 1;
      *(undefined4 *)(lVar13 + lVar19) = *(undefined4 *)(lVar13 + lVar28);
      *(undefined4 *)(lVar13 + lVar28) = uVar40;
      if (1 < lVar25) {
        do {
          lVar13 = *param_1;
          lVar25 = (uVar17 + param_1[2] * lVar14) * 4;
          uVar40 = *(undefined4 *)(lVar13 + lVar25);
          *(undefined4 *)(lVar13 + lVar25) =
               *(undefined4 *)(lVar13 + (lVar14 + uVar20 * param_1[2]) * 4);
          lVar25 = lVar14 + uVar20 * param_1[2];
          lVar14 = lVar14 + 1;
          *(undefined4 *)(*param_1 + lVar25 * 4) = uVar40;
        } while (lVar14 < (long)uVar20);
      }
    }
    else if (lVar35 < 2) {
      *(int *)(*param_2 + uVar17 * 4) = (int)uVar17;
    }
    else {
      lVar13 = 1;
      pfVar16 = (float *)(*param_1 + (uVar11 + ((uVar17 - uVar34) + uVar26) * (uVar11 + 1)) * 4 + 4)
      ;
      lVar14 = 0;
      fVar36 = ABS(*(float *)(*param_1 + (uVar26 - lVar35) * (uVar11 + 1) * 4));
      do {
        fVar39 = *pfVar16;
        pfVar16 = pfVar16 + uVar11 + 1;
        fVar39 = ABS(fVar39);
        lVar25 = lVar13;
        if (fVar39 <= fVar36) {
          lVar25 = lVar14;
        }
        lVar13 = lVar13 + 1;
        if (fVar39 <= fVar36) {
          fVar39 = fVar36;
        }
        lVar14 = lVar25;
        fVar36 = fVar39;
      } while (lVar35 != lVar13);
      uVar20 = lVar25 + uVar17;
      *(int *)(*param_2 + uVar17 * 4) = (int)uVar20;
      if (lVar25 != 0) goto LAB_017cdf40;
    }
    uVar26 = uVar17 + 1;
    local_68 = param_1[2];
    pfVar16 = (float *)*param_1;
    local_108 = lVar35 - 1;
    local_110 = pfVar16 + uVar17 + local_68 * uVar26;
    uStack_e0 = 1;
    local_f8 = param_1;
    if (uVar17 != 0) {
      lVar25 = *param_3;
      uVar20 = 0;
      pfVar22 = pfVar16 + local_68 * uVar17;
      local_98 = pfVar16 + local_68 * uVar26;
      pfVar21 = pfVar16;
      do {
        lVar13 = uVar20 * 4;
        fVar36 = *pfVar21;
        pfVar30 = pfVar22 + uVar20;
        uVar20 = uVar20 + 1;
        pfVar21 = pfVar21 + local_68 + 1;
        *(float *)(lVar25 + lVar13) = fVar36 * *pfVar30;
      } while (uVar17 != uVar20);
      pfVar21 = (float *)*param_3;
      if (uVar17 < 4) {
        fVar36 = *pfVar22 * *pfVar21;
        if (1 < uVar17) {
          pfVar16 = pfVar16 + uVar17 * local_68;
          lVar25 = uVar17 - 1;
          do {
            pfVar21 = pfVar21 + 1;
            pfVar16 = pfVar16 + 1;
            lVar25 = lVar25 + -1;
            fVar36 = *pfVar16 + *pfVar21 * fVar36;
          } while (lVar25 != 0);
        }
      }
      else {
        uVar20 = uVar17 & 0x7ffffffffffffffc;
        fVar36 = (float)*(undefined8 *)pfVar22 * *pfVar21;
        fVar39 = (float)((ulong)*(undefined8 *)pfVar22 >> 0x20) * pfVar21[1];
        fVar37 = (float)*(undefined8 *)(pfVar22 + 2) * pfVar21[2];
        fVar38 = (float)((ulong)*(undefined8 *)(pfVar22 + 2) >> 0x20) * pfVar21[3];
        if (7 < uVar17) {
          uVar11 = uVar17 & 0x7ffffffffffffff8;
          fVar41 = pfVar22[4] * (float)*(undefined8 *)(pfVar21 + 4);
          fVar43 = pfVar22[5] * (float)((ulong)*(undefined8 *)(pfVar21 + 4) >> 0x20);
          fVar44 = pfVar22[6] * (float)*(undefined8 *)(pfVar21 + 6);
          fVar45 = pfVar22[7] * (float)((ulong)*(undefined8 *)(pfVar21 + 6) >> 0x20);
          if (0xf < uVar17) {
            pfVar30 = pfVar21 + 0xc;
            pfVar32 = pfVar16 + uVar17 * local_68 + 0xc;
            uVar9 = 8;
            do {
              pfVar1 = pfVar30 + -4;
              pfVar3 = pfVar30 + -2;
              pfVar4 = pfVar30 + 2;
              uVar47 = *(undefined8 *)pfVar30;
              uVar9 = uVar9 + 8;
              pfVar30 = pfVar30 + 8;
              fVar36 = fVar36 + (float)*(undefined8 *)(pfVar32 + -4) * (float)*(undefined8 *)pfVar1;
              fVar39 = fVar39 + (float)((ulong)*(undefined8 *)(pfVar32 + -4) >> 0x20) *
                                (float)((ulong)*(undefined8 *)pfVar1 >> 0x20);
              fVar37 = fVar37 + (float)*(undefined8 *)(pfVar32 + -2) * (float)*(undefined8 *)pfVar3;
              fVar38 = fVar38 + (float)((ulong)*(undefined8 *)(pfVar32 + -2) >> 0x20) *
                                (float)((ulong)*(undefined8 *)pfVar3 >> 0x20);
              fVar41 = fVar41 + (float)*(undefined8 *)pfVar32 * (float)uVar47;
              fVar43 = fVar43 + (float)((ulong)*(undefined8 *)pfVar32 >> 0x20) *
                                (float)((ulong)uVar47 >> 0x20);
              fVar44 = fVar44 + (float)*(undefined8 *)(pfVar32 + 2) * (float)*(undefined8 *)pfVar4;
              fVar45 = fVar45 + (float)((ulong)*(undefined8 *)(pfVar32 + 2) >> 0x20) *
                                (float)((ulong)*(undefined8 *)pfVar4 >> 0x20);
              pfVar32 = pfVar32 + 8;
            } while (uVar9 < uVar11);
          }
          fVar36 = fVar41 + fVar36;
          fVar39 = fVar43 + fVar39;
          fVar37 = fVar44 + fVar37;
          fVar38 = fVar45 + fVar38;
          if (uVar11 < uVar20) {
            pfVar22 = pfVar22 + uVar11;
            uVar49 = *(undefined8 *)(pfVar21 + uVar11 + 2);
            uVar47 = *(undefined8 *)(pfVar21 + uVar11);
            fVar36 = fVar36 + *pfVar22 * (float)uVar47;
            fVar39 = fVar39 + pfVar22[1] * (float)((ulong)uVar47 >> 0x20);
            fVar37 = fVar37 + pfVar22[2] * (float)uVar49;
            fVar38 = fVar38 + pfVar22[3] * (float)((ulong)uVar49 >> 0x20);
          }
        }
        auVar42._4_4_ = fVar39;
        auVar42._0_4_ = fVar36;
        auVar42._8_4_ = fVar37;
        auVar42._12_4_ = fVar38;
        auVar5._4_4_ = fVar39;
        auVar5._0_4_ = fVar36;
        auVar5._8_4_ = fVar37;
        auVar5._12_4_ = fVar38;
        auVar42 = NEON_ext(auVar42,auVar5,8,1);
        fVar36 = fVar36 + fVar39 + auVar42._0_4_ + auVar42._4_4_;
        if (uVar20 < uVar17) {
          lVar25 = uVar17 - uVar20;
          pfVar16 = pfVar16 + uVar20 + uVar17 * local_68;
          pfVar22 = pfVar21 + uVar20;
          do {
            lVar25 = lVar25 + -1;
            fVar36 = *pfVar16 + *pfVar22 * fVar36;
            pfVar16 = pfVar16 + 1;
            pfVar22 = pfVar22 + 1;
          } while (lVar25 != 0);
        }
      }
      lVar25 = (uVar17 + param_1[2] * uVar17) * 4;
      *(float *)(*param_1 + lVar25) = *(float *)(*param_1 + lVar25) - fVar36;
      if (1 < lVar35) {
        local_d0 = *param_3;
        local_a0 = param_3[1];
        uStack_70 = 0;
        local_d4 = 0xbf800000;
        uStack_b0 = 0;
        uStack_f0 = uVar26;
        local_e8 = uVar17;
        uStack_c8 = uVar17;
        local_b8 = param_3;
        uStack_90 = local_108;
        local_88 = uVar17;
        plStack_80 = param_1;
        local_78 = uVar26;
        FUN_017ce76c(&local_98,&local_d0,&local_110,&local_d4);
      }
    }
    fVar36 = *(float *)(*param_1 + (uVar17 + param_1[2] * uVar17) * 4);
    if (((0.0 <= fVar36) && (fVar36 <= 0.0)) && (uVar17 == 0)) {
      *param_4 = 2;
      if ((long)uVar34 < 1) {
        return bVar7;
      }
      uVar20 = 0;
      lVar10 = -uVar34;
      uVar17 = uVar34;
      do {
        lVar10 = lVar10 + 1;
        *(int *)(*param_2 + uVar20 * 4) = (int)uVar20;
        if (bVar7 == false) {
          bVar7 = false;
        }
        else if ((long)(uVar34 + ~uVar20) < 1) {
          bVar7 = true;
        }
        else {
          pfVar16 = (float *)(*param_1 + (uVar20 + param_1[2] * (param_1[1] + lVar10)) * 4);
          uVar26 = 2;
          do {
            bVar7 = *pfVar16 == 0.0;
            if (!bVar7) break;
            bVar8 = uVar17 != uVar26;
            uVar26 = uVar26 + 1;
            pfVar16 = pfVar16 + param_1[2];
          } while (bVar8);
        }
        uVar20 = uVar20 + 1;
        uVar17 = uVar17 - 1;
        if (uVar20 == uVar34) {
          return bVar7;
        }
      } while( true );
    }
    if (((lVar35 < 2) || (fVar36 == 0.0)) || (NAN(fVar36))) {
      if ((bVar7 & 1 < lVar35) == 1) {
        if ((long)local_108 < 1) {
          bVar7 = true;
        }
        else {
          do {
            local_108 = local_108 - 1;
            bVar7 = *local_110 == 0.0;
            if (!bVar7) break;
            local_110 = local_110 + local_f8[2];
          } while (local_108 != 0);
        }
      }
      else {
        bVar7 = (bool)(bVar7 & lVar35 < 2);
      }
    }
    else if (0 < (long)local_108) {
      uVar20 = 0;
      lVar35 = local_f8[2];
      if ((7 < local_108) && (lVar35 == 1)) {
        uVar20 = local_108 & 0xfffffffffffffff8;
        pfVar16 = local_110 + 4;
        uVar17 = uVar20;
        do {
          uVar17 = uVar17 - 8;
          *(ulong *)(pfVar16 + -2) =
               CONCAT44((float)((ulong)*(undefined8 *)(pfVar16 + -2) >> 0x20) / fVar36,
                        (float)*(undefined8 *)(pfVar16 + -2) / fVar36);
          *(ulong *)(pfVar16 + -4) =
               CONCAT44((float)((ulong)*(undefined8 *)(pfVar16 + -4) >> 0x20) / fVar36,
                        (float)*(undefined8 *)(pfVar16 + -4) / fVar36);
          *(ulong *)(pfVar16 + 2) =
               CONCAT44((float)((ulong)*(undefined8 *)(pfVar16 + 2) >> 0x20) / fVar36,
                        (float)*(undefined8 *)(pfVar16 + 2) / fVar36);
          *(ulong *)pfVar16 =
               CONCAT44((float)((ulong)*(undefined8 *)pfVar16 >> 0x20) / fVar36,
                        (float)*(undefined8 *)pfVar16 / fVar36);
          pfVar16 = pfVar16 + 8;
        } while (uVar17 != 0);
        if (local_108 == uVar20) goto LAB_017ce608;
      }
      lVar25 = local_108 - uVar20;
      local_110 = local_110 + uVar20 * lVar35;
      do {
        lVar25 = lVar25 + -1;
        *local_110 = *local_110 / fVar36;
        local_110 = local_110 + lVar35;
      } while (lVar25 != 0);
    }
LAB_017ce608:
    iVar2 = *param_4;
    if (iVar2 == 2) {
      if (fVar36 <= 0.0) {
        if (fVar36 < 0.0) {
          *param_4 = 1;
        }
      }
      else {
        *param_4 = 0;
      }
    }
    else if (iVar2 == 1) {
      if (0.0 < fVar36) goto LAB_017ce650;
    }
    else if ((iVar2 == 0) && (fVar36 < 0.0)) {
LAB_017ce650:
      *param_4 = 3;
    }
    bVar7 = (bool)(bVar7 & (bVar33 ^ 1 | fVar36 == 0.0));
    if (uVar26 == uVar34) {
      return bVar7;
    }
    uVar20 = param_1[1];
    bVar33 = bVar33 | fVar36 == 0.0;
    uVar17 = uVar26;
  } while( true );
}


// ==== 017ce76c  FUN_017ce76c  size=312

void FUN_017ce76c(undefined8 *param_1,ulong *param_2,undefined8 *param_3,undefined4 *param_4)

{
  undefined1 *puVar1;
  long lVar2;
  void *pvVar3;
  ulong uVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined1 auStack_70 [8];
  undefined1 *local_68;
  undefined8 uStack_60;
  undefined1 *local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar6 = *param_4;
  if (param_2[1] >> 0x3e != 0) {
    FUN_0068b3fc(0xffffffffffffffff);
  }
  local_68 = (undefined1 *)*param_2;
  puVar5 = local_68;
  if (local_68 != (undefined1 *)0x0) goto LAB_017ce820;
  uVar4 = param_2[1] * 4;
  if (uVar4 < 0x20001) {
    local_68 = auStack_70 + -(uVar4 + 0x1e & 0xfffffffffffffff0);
  }
  else {
    pvVar3 = malloc(uVar4 + 0x10);
    if (pvVar3 != (void *)0x0) {
      local_68 = (undefined1 *)((long)pvVar3 + 0x10U & 0xfffffffffffffff0);
      *(void **)(local_68 + -8) = pvVar3;
      if (local_68 != (undefined1 *)0x0) goto LAB_017ce81c;
    }
    FUN_0068b3fc(0xffffffffffffffff);
    local_68 = (undefined1 *)0x0;
  }
LAB_017ce81c:
  puVar5 = (undefined1 *)*param_2;
LAB_017ce820:
  local_58 = (undefined1 *)*param_1;
  uStack_50 = param_1[6];
  uVar4 = param_2[1];
  uStack_60 = 1;
  puVar1 = local_68;
  if (puVar5 != (undefined1 *)0x0) {
    puVar1 = (undefined1 *)0x0;
  }
  FUN_00a3510c(uVar6,param_1[1],param_1[2],&local_58,&local_68,*param_3,
               *(undefined8 *)(param_3[3] + 0x10));
  if ((0x20000 < uVar4 * 4) && (puVar1 != (undefined1 *)0x0)) {
    free(*(void **)(puVar1 + -8));
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 017ce8a4  FUN_017ce8a4  size=756

void FUN_017ce8a4(long *param_1,ulong *param_2,ulong *param_3)

{
  bool bVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  undefined8 *puVar15;
  ulong uVar16;
  long lVar17;
  undefined8 *puVar18;
  float fVar19;
  undefined8 uVar20;
  undefined4 uVar21;
  float fVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  long *local_18;
  
  uVar7 = *param_2;
  uVar10 = *param_3;
  uVar3 = param_3[1];
  lVar6 = param_1[5];
  if ((uVar10 == uVar7) && (uVar3 == param_2[1])) goto LAB_017cea1c;
  uVar11 = uVar3;
  if (((uVar10 & 3) == 0) && (uVar11 = (ulong)-((uint)uVar10 >> 2) & 3, (long)uVar3 <= (long)uVar11)
     ) {
    uVar11 = uVar3;
  }
  uVar13 = uVar3 - uVar11;
  uVar12 = uVar13 + 3;
  if (-1 < (long)uVar13) {
    uVar12 = uVar13;
  }
  if (0 < (long)uVar11) {
    if ((uVar11 < 8) || ((uVar10 < uVar7 + uVar11 * 4 && (uVar7 < uVar10 + uVar11 * 4)))) {
      uVar16 = 0;
    }
    else {
      uVar16 = uVar11 & 0xfffffffffffffff8;
      puVar18 = (undefined8 *)(uVar10 + 0x10);
      puVar15 = (undefined8 *)(uVar7 + 0x10);
      uVar5 = uVar16;
      do {
        puVar4 = puVar15 + -1;
        uVar20 = puVar15[-2];
        uVar24 = puVar15[1];
        uVar23 = *puVar15;
        uVar5 = uVar5 - 8;
        puVar15 = puVar15 + 4;
        puVar18[-1] = *puVar4;
        puVar18[-2] = uVar20;
        puVar18[1] = uVar24;
        *puVar18 = uVar23;
        puVar18 = puVar18 + 4;
      } while (uVar5 != 0);
      if (uVar11 == uVar16) goto LAB_017ce954;
    }
    lVar17 = uVar11 - uVar16;
    puVar8 = (undefined4 *)(uVar7 + uVar16 * 4);
    puVar9 = (undefined4 *)(uVar10 + uVar16 * 4);
    do {
      lVar17 = lVar17 + -1;
      *puVar9 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    } while (lVar17 != 0);
  }
LAB_017ce954:
  lVar17 = (uVar12 & 0xfffffffffffffffc) + uVar11;
  if (3 < (long)uVar13) {
    uVar16 = uVar11;
    puVar18 = (undefined8 *)(uVar7 + uVar11 * 4);
    puVar15 = (undefined8 *)(uVar10 + uVar11 * 4);
    do {
      uVar20 = *puVar18;
      uVar16 = uVar16 + 4;
      puVar15[1] = puVar18[1];
      *puVar15 = uVar20;
      puVar18 = puVar18 + 2;
      puVar15 = puVar15 + 2;
    } while ((long)uVar16 < lVar17);
  }
  if (lVar17 < (long)uVar3) {
    uVar13 = (long)uVar13 % 4;
    if (7 < uVar13) {
      lVar14 = (uVar11 + (uVar12 & 0xfffffffffffffffc)) * 4;
      if ((uVar7 + uVar3 * 4 <= uVar10 + lVar14) || (uVar10 + uVar3 * 4 <= uVar7 + lVar14)) {
        uVar12 = uVar13 & 0xfffffffffffffff8;
        lVar17 = lVar17 + uVar12;
        puVar15 = (undefined8 *)(uVar10 + lVar14 + 0x10);
        puVar18 = (undefined8 *)(uVar7 + lVar14 + 0x10);
        uVar11 = uVar12;
        do {
          puVar4 = puVar18 + -1;
          uVar20 = puVar18[-2];
          uVar24 = puVar18[1];
          uVar23 = *puVar18;
          uVar11 = uVar11 - 8;
          puVar18 = puVar18 + 4;
          puVar15[-1] = *puVar4;
          puVar15[-2] = uVar20;
          puVar15[1] = uVar24;
          *puVar15 = uVar23;
          puVar15 = puVar15 + 4;
        } while (uVar11 != 0);
        if (uVar13 == uVar12) goto LAB_017cea1c;
      }
    }
    lVar14 = uVar3 - lVar17;
    puVar8 = (undefined4 *)(uVar7 + lVar17 * 4);
    puVar9 = (undefined4 *)(uVar10 + lVar17 * 4);
    do {
      lVar14 = lVar14 + -1;
      *puVar9 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    } while (lVar14 != 0);
  }
LAB_017cea1c:
  if (0 < lVar6) {
    lVar17 = 0;
    do {
      lVar14 = (long)*(int *)(param_1[4] + lVar17 * 4);
      if (lVar17 != lVar14) {
        uVar10 = *param_3;
        lVar14 = lVar14 * 4;
        uVar21 = *(undefined4 *)(uVar10 + lVar17 * 4);
        *(undefined4 *)(uVar10 + lVar17 * 4) = *(undefined4 *)(uVar10 + lVar14);
        *(undefined4 *)(uVar10 + lVar14) = uVar21;
      }
      lVar17 = lVar17 + 1;
    } while (lVar6 != lVar17);
  }
  if (param_1[2] == 0) {
    lVar6 = 0;
  }
  else {
    FUN_017ceb98(param_1,param_3);
    lVar6 = param_1[2];
  }
  lVar14 = param_1[1];
  lVar17 = lVar6;
  if (lVar14 <= lVar6) {
    lVar17 = lVar14;
  }
  if (0 < lVar17) {
    lVar17 = 0;
    do {
      fVar19 = *(float *)(*param_1 + (lVar17 + lVar6 * lVar17) * 4);
      fVar22 = 0.0;
      if (1.1754944e-38 < ABS(fVar19)) {
        fVar22 = *(float *)(*param_3 + lVar17 * 4) / fVar19;
      }
      *(float *)(*param_3 + lVar17 * 4) = fVar22;
      lVar14 = param_1[1];
      lVar6 = param_1[2];
      lVar17 = lVar17 + 1;
      lVar2 = lVar6;
      if (lVar14 <= lVar6) {
        lVar2 = lVar14;
      }
    } while (lVar17 < lVar2);
  }
  if (lVar14 != 0) {
    local_18 = param_1;
    FUN_017cee54(&local_18,param_3);
  }
  lVar6 = param_1[5];
  if (0 < param_1[5]) {
    do {
      lVar17 = lVar6 + -1;
      lVar14 = (long)*(int *)(param_1[4] + lVar17 * 4);
      if (lVar17 != lVar14) {
        uVar10 = *param_3;
        lVar14 = lVar14 * 4;
        uVar21 = *(undefined4 *)(uVar10 + lVar17 * 4);
        *(undefined4 *)(uVar10 + lVar17 * 4) = *(undefined4 *)(uVar10 + lVar14);
        *(undefined4 *)(uVar10 + lVar14) = uVar21;
      }
      bVar1 = 1 < lVar6;
      lVar6 = lVar17;
    } while (bVar1);
  }
  return;
}


// ==== 017ceb98  FUN_017ceb98  size=260

void FUN_017ceb98(undefined8 *param_1,ulong *param_2)

{
  long lVar1;
  void *pvVar2;
  undefined1 *puVar3;
  ulong uVar4;
  undefined1 *puVar5;
  undefined1 auStack_50 [8];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (param_2[1] >> 0x3e != 0) {
    FUN_0068b3fc(0xffffffffffffffff);
  }
  puVar3 = (undefined1 *)*param_2;
  puVar5 = puVar3;
  if (puVar3 != (undefined1 *)0x0) goto LAB_017cec40;
  uVar4 = param_2[1] * 4;
  if (uVar4 < 0x20001) {
    puVar3 = auStack_50 + -(uVar4 + 0x1e & 0xfffffffffffffff0);
  }
  else {
    pvVar2 = malloc(uVar4 + 0x10);
    if (pvVar2 != (void *)0x0) {
      puVar3 = (undefined1 *)((long)pvVar2 + 0x10U & 0xfffffffffffffff0);
      *(void **)(puVar3 + -8) = pvVar2;
      if (puVar3 != (undefined1 *)0x0) goto LAB_017cec3c;
    }
    FUN_0068b3fc(0xffffffffffffffff);
    puVar3 = (undefined1 *)0x0;
  }
LAB_017cec3c:
  puVar5 = (undefined1 *)*param_2;
LAB_017cec40:
  uVar4 = param_2[1];
  if (puVar5 != (undefined1 *)0x0) {
    puVar3 = (undefined1 *)0x0;
  }
  FUN_017cec9c(param_1[2],*param_1,param_1[2]);
  if ((0x20000 < uVar4 * 4) && (puVar3 != (undefined1 *)0x0)) {
    free(*(void **)(puVar3 + -8));
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 017cec9c  FUN_017cec9c  size=440

void FUN_017cec9c(long param_1,long param_2,long param_3,long param_4)

{
  float *pfVar1;
  float *pfVar2;
  long lVar3;
  undefined1 auVar4 [16];
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined1 auVar17 [16];
  long local_80 [3];
  long lStack_68;
  
  if (0 < param_1) {
    lVar9 = 0;
    lVar5 = param_1;
    lVar11 = param_2;
    lVar12 = param_4;
    do {
      lVar3 = lVar5 + -8;
      if (7 < lVar5) {
        lVar5 = 8;
      }
      lVar10 = param_1 - lVar9;
      if (lVar9 != 0) {
        lVar8 = lVar10;
        if (7 < lVar10) {
          lVar8 = 8;
        }
        local_80[2] = param_2 + lVar9 * param_3 * 4;
        local_80[1] = 1;
        local_80[0] = param_4;
        lStack_68 = param_3;
        FUN_00a3510c(0xbf800000,lVar8,lVar9,local_80 + 2,local_80,param_4 + lVar9 * 4,1);
      }
      if (0 < lVar10) {
        uVar6 = 0;
        pfVar1 = (float *)(param_4 + lVar9 * 4);
        lVar10 = lVar11;
        do {
          if (uVar6 != 0) {
            pfVar2 = (float *)(param_2 + lVar9 * 4 + (uVar6 + lVar9) * param_3 * 4);
            if (uVar6 < 4) {
              fVar13 = *pfVar2 * *pfVar1;
              if (1 < uVar6) {
                uVar7 = 1;
                do {
                  lVar8 = uVar7 * 4;
                  uVar7 = uVar7 + 1;
                  fVar13 = *(float *)(lVar10 + lVar8) + *(float *)(lVar12 + lVar8) * fVar13;
                } while (uVar6 != uVar7);
              }
            }
            else {
              uVar7 = uVar6 & 0x7ffffffffffffffc;
              fVar13 = (float)*(undefined8 *)pfVar2 * *pfVar1;
              fVar14 = (float)((ulong)*(undefined8 *)pfVar2 >> 0x20) * pfVar1[1];
              fVar15 = (float)*(undefined8 *)(pfVar2 + 2) * pfVar1[2];
              fVar16 = (float)((ulong)*(undefined8 *)(pfVar2 + 2) >> 0x20) * pfVar1[3];
              auVar17._4_4_ = fVar14;
              auVar17._0_4_ = fVar13;
              auVar17._8_4_ = fVar15;
              auVar17._12_4_ = fVar16;
              auVar4._4_4_ = fVar14;
              auVar4._0_4_ = fVar13;
              auVar4._8_4_ = fVar15;
              auVar4._12_4_ = fVar16;
              auVar17 = NEON_ext(auVar17,auVar4,8,1);
              fVar13 = fVar13 + fVar14 + auVar17._0_4_ + auVar17._4_4_;
              if (uVar7 < uVar6) {
                do {
                  lVar8 = uVar7 * 4;
                  uVar7 = uVar7 + 1;
                  fVar13 = *(float *)(lVar10 + lVar8) + *(float *)(lVar12 + lVar8) * fVar13;
                } while (uVar6 != uVar7);
              }
            }
            lVar8 = (uVar6 + lVar9) * 4;
            *(float *)(param_4 + lVar8) = *(float *)(param_4 + lVar8) - fVar13;
          }
          uVar6 = uVar6 + 1;
          lVar10 = lVar10 + param_3 * 4;
        } while ((long)uVar6 < lVar5);
      }
      lVar9 = lVar9 + 8;
      lVar12 = lVar12 + 0x20;
      lVar11 = lVar11 + param_3 * 0x20 + 0x20;
      lVar5 = lVar3;
    } while (lVar9 < param_1);
  }
  return;
}


// ==== 017cee54  FUN_017cee54  size=256

void FUN_017cee54(undefined8 *param_1,ulong *param_2)

{
  long lVar1;
  void *pvVar2;
  undefined1 *puVar3;
  ulong uVar4;
  undefined1 *puVar5;
  undefined1 auStack_50 [8];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  param_1 = (undefined8 *)*param_1;
  if (param_2[1] >> 0x3e != 0) {
    FUN_0068b3fc(0xffffffffffffffff);
  }
  puVar3 = (undefined1 *)*param_2;
  puVar5 = puVar3;
  if (puVar3 != (undefined1 *)0x0) goto LAB_017ceefc;
  uVar4 = param_2[1] * 4;
  if (uVar4 < 0x20001) {
    puVar3 = auStack_50 + -(uVar4 + 0x1e & 0xfffffffffffffff0);
  }
  else {
    pvVar2 = malloc(uVar4 + 0x10);
    if (pvVar2 != (void *)0x0) {
      puVar3 = (undefined1 *)((long)pvVar2 + 0x10U & 0xfffffffffffffff0);
      *(void **)(puVar3 + -8) = pvVar2;
      if (puVar3 != (undefined1 *)0x0) goto LAB_017ceef8;
    }
    FUN_0068b3fc(0xffffffffffffffff);
    puVar3 = (undefined1 *)0x0;
  }
LAB_017ceef8:
  puVar5 = (undefined1 *)*param_2;
LAB_017ceefc:
  uVar4 = param_2[1];
  if (puVar5 != (undefined1 *)0x0) {
    puVar3 = (undefined1 *)0x0;
  }
  FUN_017cef54(param_1[1],*param_1,param_1[2]);
  if ((0x20000 < uVar4 * 4) && (puVar3 != (undefined1 *)0x0)) {
    free(*(void **)(puVar3 + -8));
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 017cef54  FUN_017cef54  size=928

void FUN_017cef54(long param_1,long param_2,long param_3,long param_4)

{
  bool bVar1;
  ulong uVar2;
  long lVar3;
  uint uVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  undefined8 *puVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  ulong uVar26;
  undefined8 *puVar27;
  ulong uVar28;
  long lVar29;
  ulong uVar30;
  long lVar31;
  long lVar32;
  long lVar33;
  undefined8 *puVar34;
  ulong uVar35;
  float fVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  long local_80 [3];
  long lStack_68;
  
  if (0 < param_1) {
    lVar21 = param_1 + (param_1 + -1) * param_3;
    lVar32 = param_4 + param_1 * 4;
    lVar23 = param_3 * -0x20 + -0x20;
    lVar9 = param_2 + lVar21 * 4;
    lVar16 = 0;
    lVar33 = param_3 * -4;
    lVar29 = lVar32 + 0x10;
    lVar12 = lVar9 + -4;
    lVar6 = lVar9 + 0x10;
    lVar31 = param_1;
    do {
      lVar3 = lVar31;
      if (7 < lVar31) {
        lVar3 = 8;
      }
      lVar17 = param_1 + lVar16 * -8;
      lVar24 = lVar9 + lVar3 * -4;
      lVar25 = lVar32 + lVar3 * -4;
      puVar34 = (undefined8 *)(lVar6 + lVar3 * -4);
      lVar10 = lVar17 * 4;
      if (7 < lVar17) {
        lVar17 = 8;
      }
      uVar13 = 0;
      uVar8 = param_4 + lVar10 + lVar17 * -4;
      lVar14 = lVar31 - lVar3;
      lVar10 = lVar9;
      lVar22 = lVar3;
      do {
        lVar22 = lVar22 + -1;
        uVar11 = ~uVar13;
        fVar36 = *(float *)(param_4 + (lVar31 + uVar11) * 4);
        if ((fVar36 != 0.0) && (uVar15 = lVar3 + uVar11, 0 < (long)uVar15)) {
          uVar28 = param_4 + ((lVar31 + uVar11) - uVar15) * 4;
          uVar2 = param_2 + ((lVar21 - lVar17) - uVar13 * param_3) * 4 + lVar23 * lVar16;
          if ((uVar28 & 3) == 0) {
            uVar4 = -((uint)uVar28 >> 2);
            uVar28 = (ulong)uVar4 & 3;
            uVar26 = uVar15 - uVar28;
            if (uVar26 == 0 || (long)uVar15 < (long)uVar28) goto LAB_017cf100;
            uVar35 = uVar26 + 3;
            if (-1 < (long)uVar26) {
              uVar35 = uVar26;
            }
            uVar35 = uVar35 & 0xfffffffffffffffc | uVar28;
            if ((uVar4 & 3) != 0) {
              if (7 < uVar28) goto LAB_017cf114;
              goto LAB_017cf0f8;
            }
          }
          else {
LAB_017cf100:
            uVar26 = 0;
            uVar28 = uVar15;
            uVar35 = uVar15;
            if (uVar15 < 8) {
LAB_017cf0f8:
              uVar7 = 0;
            }
            else {
LAB_017cf114:
              if ((uVar8 < uVar2 + uVar28 * 4) && (uVar2 < uVar8 + uVar28 * 4)) {
                uVar7 = 0;
              }
              else {
                uVar7 = uVar28 & 0xfffffffffffffff8;
                puVar18 = (undefined8 *)(lVar29 + lVar3 * -4);
                puVar27 = puVar34;
                uVar30 = uVar7;
                do {
                  puVar5 = puVar27 + -1;
                  uVar37 = puVar27[-2];
                  uVar39 = puVar27[1];
                  uVar38 = *puVar27;
                  uVar30 = uVar30 - 8;
                  puVar27 = puVar27 + 4;
                  puVar18[-1] = CONCAT44((float)((ulong)puVar18[-1] >> 0x20) -
                                         fVar36 * (float)((ulong)*puVar5 >> 0x20),
                                         (float)puVar18[-1] - fVar36 * (float)*puVar5);
                  puVar18[-2] = CONCAT44((float)((ulong)puVar18[-2] >> 0x20) -
                                         fVar36 * (float)((ulong)uVar37 >> 0x20),
                                         (float)puVar18[-2] - fVar36 * (float)uVar37);
                  puVar18[1] = CONCAT44((float)((ulong)puVar18[1] >> 0x20) -
                                        fVar36 * (float)((ulong)uVar39 >> 0x20),
                                        (float)puVar18[1] - fVar36 * (float)uVar39);
                  *puVar18 = CONCAT44((float)((ulong)*puVar18 >> 0x20) -
                                      fVar36 * (float)((ulong)uVar38 >> 0x20),
                                      (float)*puVar18 - fVar36 * (float)uVar38);
                  puVar18 = puVar18 + 4;
                } while (uVar30 != 0);
                if (uVar28 == uVar7) goto LAB_017cf198;
              }
            }
            do {
              lVar19 = uVar7 * 4;
              uVar7 = uVar7 + 1;
              *(float *)(lVar25 + lVar19) =
                   *(float *)(lVar25 + lVar19) - *(float *)(lVar24 + lVar19) * fVar36;
            } while (uVar28 != uVar7);
          }
LAB_017cf198:
          if (3 < (long)uVar26) {
            lVar19 = lVar3 * -4 + uVar28 * 4;
            do {
              uVar38 = ((undefined8 *)(lVar10 + lVar19))[1];
              uVar37 = *(undefined8 *)(lVar10 + lVar19);
              uVar40 = ((undefined8 *)(lVar32 + lVar19))[1];
              uVar39 = *(undefined8 *)(lVar32 + lVar19);
              uVar28 = uVar28 + 4;
              ((undefined8 *)(lVar32 + lVar19))[1] =
                   CONCAT44((float)((ulong)uVar40 >> 0x20) - fVar36 * (float)((ulong)uVar38 >> 0x20)
                            ,(float)uVar40 - fVar36 * (float)uVar38);
              *(undefined8 *)(lVar32 + lVar19) =
                   CONCAT44((float)((ulong)uVar39 >> 0x20) - fVar36 * (float)((ulong)uVar37 >> 0x20)
                            ,(float)uVar39 - fVar36 * (float)uVar37);
              lVar19 = lVar19 + 0x10;
            } while ((long)uVar28 < (long)uVar35);
          }
          if ((long)uVar35 < (long)uVar15) {
            uVar15 = (lVar17 + uVar11) - uVar35;
            uVar11 = uVar35;
            if ((7 < uVar15) &&
               ((lVar12 + lVar23 * lVar16 + (param_3 * -4 + -4) * uVar13 <= uVar8 + uVar35 * 4 ||
                (param_4 + ((param_1 + -1 + lVar16 * -8) - uVar13) * 4 <= uVar2 + uVar35 * 4)))) {
              uVar11 = uVar35 + (uVar15 & 0xfffffffffffffff8);
              uVar28 = lVar22 - uVar35 & 0xfffffffffffffff8;
              lVar19 = lVar3 * -4 + uVar35 * 4;
              do {
                puVar27 = (undefined8 *)(lVar10 + lVar19);
                puVar18 = (undefined8 *)(lVar29 + lVar19);
                uVar37 = *puVar27;
                uVar39 = puVar27[3];
                uVar38 = puVar27[2];
                uVar28 = uVar28 - 8;
                lVar19 = lVar19 + 0x20;
                puVar18[-1] = CONCAT44((float)((ulong)puVar18[-1] >> 0x20) -
                                       fVar36 * (float)((ulong)puVar27[1] >> 0x20),
                                       (float)puVar18[-1] - fVar36 * (float)puVar27[1]);
                puVar18[-2] = CONCAT44((float)((ulong)puVar18[-2] >> 0x20) -
                                       fVar36 * (float)((ulong)uVar37 >> 0x20),
                                       (float)puVar18[-2] - fVar36 * (float)uVar37);
                puVar18[1] = CONCAT44((float)((ulong)puVar18[1] >> 0x20) -
                                      fVar36 * (float)((ulong)uVar39 >> 0x20),
                                      (float)puVar18[1] - fVar36 * (float)uVar39);
                *puVar18 = CONCAT44((float)((ulong)*puVar18 >> 0x20) -
                                    fVar36 * (float)((ulong)uVar38 >> 0x20),
                                    (float)*puVar18 - fVar36 * (float)uVar38);
              } while (uVar28 != 0);
              if (uVar15 == (uVar15 & 0xfffffffffffffff8)) goto LAB_017cf06c;
            }
            lVar19 = uVar11 - lVar3;
            do {
              lVar20 = lVar19 * 4;
              lVar19 = lVar19 + 1;
              *(float *)(lVar32 + lVar20) =
                   *(float *)(lVar32 + lVar20) - *(float *)(lVar10 + lVar20) * fVar36;
            } while (uVar13 + lVar19 != -1);
          }
        }
LAB_017cf06c:
        uVar13 = uVar13 + 1;
        puVar34 = (undefined8 *)((long)puVar34 + lVar33);
        lVar24 = lVar24 + lVar33;
        lVar10 = lVar10 + lVar33;
      } while ((long)uVar13 < lVar3);
      if (0 < lVar14) {
        local_80[2] = param_2 + lVar14 * param_3 * 4;
        local_80[0] = param_4 + lVar14 * 4;
        local_80[1] = 1;
        lStack_68 = param_3;
        FUN_00f467b8(0xbf800000,lVar14,lVar3,local_80 + 2,local_80,param_4,1);
      }
      lVar29 = lVar29 + -0x20;
      lVar32 = lVar32 + -0x20;
      lVar3 = lVar31 + -8;
      lVar16 = lVar16 + 1;
      lVar6 = lVar6 + lVar23;
      lVar9 = lVar9 + lVar23;
      bVar1 = 7 < lVar31;
      lVar31 = lVar3;
    } while (lVar3 != 0 && bVar1);
  }
  return;
}


// ==== 017cf2f4  FUN_017cf2f4  size=160

void FUN_017cf2f4(float *param_1,float param_2,float param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  param_1[0x10] = 0.0;
  param_1[0x11] = 0.0;
  param_1[0x12] = param_2;
  param_1[0x13] = param_3;
  param_1[10] = 0.0;
  param_1[0xb] = 0.0;
  param_1[8] = 0.0;
  param_1[9] = 0.0;
  param_1[0xe] = 0.0;
  param_1[0xf] = 0.0;
  param_1[0xc] = 0.0;
  param_1[0xd] = 0.0;
  param_1[2] = 0.0;
  param_1[3] = 0.0;
  param_1[0] = 0.0;
  param_1[1] = 0.0;
  param_1[6] = 0.0;
  param_1[7] = 0.0;
  param_1[4] = 0.0;
  param_1[5] = 0.0;
  *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)(param_4 + 0x14);
  *(undefined8 *)(param_1 + 0x16) = *(undefined8 *)(param_4 + 0x16);
  fVar6 = param_4[6];
  fVar7 = param_4[7];
  fVar8 = *param_4;
  fVar2 = (float)NEON_ucvtf(param_4[0x12]);
  fVar2 = (float)(uint)param_2 / fVar2;
  fVar3 = param_4[4];
  fVar4 = (float)NEON_ucvtf(param_4[0x13]);
  fVar4 = (float)(uint)param_3 / fVar4;
  param_1[6] = fVar6 * fVar2;
  param_1[7] = fVar7 * fVar4;
  fVar5 = 1.0 / (fVar2 * fVar8);
  fVar1 = 1.0 / (fVar4 * fVar3);
  param_1[8] = 1.0;
  *param_1 = fVar2 * fVar8;
  param_1[4] = fVar4 * fVar3;
  param_1[9] = fVar5;
  param_1[0xd] = fVar1;
  param_1[0xf] = fVar5 * -(fVar6 * fVar2);
  param_1[0x10] = fVar1 * -(fVar7 * fVar4);
  param_1[0x11] = 1.0;
  return;
}


// ==== 017cf394  FUN_017cf394  size=128

void FUN_017cf394(float param_1,float param_2,float *param_3,float param_4,float param_5,
                 undefined8 *param_6)

{
  undefined8 uVar1;
  float fVar2;
  undefined8 uVar3;
  float fVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar3 = param_6[1];
  uVar1 = *param_6;
  uVar6 = param_6[3];
  uVar5 = param_6[2];
  fVar2 = *(float *)(param_6 + 4);
  param_3[0x11] = 0.0;
  param_3[0x12] = param_4;
  *(undefined8 *)(param_3 + 2) = uVar3;
  *(undefined8 *)param_3 = uVar1;
  *(undefined8 *)(param_3 + 6) = uVar6;
  *(undefined8 *)(param_3 + 4) = uVar5;
  param_3[0x13] = param_5;
  param_3[0xb] = 0.0;
  param_3[0xc] = 0.0;
  param_3[9] = 0.0;
  param_3[10] = 0.0;
  param_3[0xf] = 0.0;
  param_3[0x10] = 0.0;
  param_3[0xd] = 0.0;
  param_3[0xe] = 0.0;
  param_3[8] = fVar2;
  fVar4 = param_3[6];
  fVar2 = param_3[7];
  *(undefined8 *)(param_3 + 0x14) = param_6[10];
  uVar1 = param_6[0xb];
  param_3[6] = fVar4 - param_1;
  param_3[7] = fVar2 - param_2;
  param_3[9] = 1.0 / *param_3;
  param_3[0xd] = 1.0 / param_3[4];
  param_3[0xf] = (1.0 / *param_3) * -(fVar4 - param_1);
  param_3[0x10] = (1.0 / param_3[4]) * -(fVar2 - param_2);
  *(undefined8 *)(param_3 + 0x16) = uVar1;
  param_3[0x11] = 1.0;
  return;
}


// ==== 017cf414  FUN_017cf414  size=152

void FUN_017cf414(float param_1,float *param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  
  param_2[0xb] = 0.0;
  param_2[0xc] = 0.0;
  param_2[9] = 0.0;
  param_2[10] = 0.0;
  param_2[7] = 0.0;
  param_2[8] = 0.0;
  param_2[5] = 0.0;
  param_2[6] = 0.0;
  param_2[3] = 0.0;
  param_2[4] = 0.0;
  param_2[1] = 0.0;
  param_2[2] = 0.0;
  uVar4 = NEON_ucvtf(CONCAT44(param_4,param_3),4);
  fVar2 = (float)uVar4 * 0.5;
  fVar3 = (float)((ulong)uVar4 >> 0x20) * 0.5;
  param_2[0xd] = 0.0;
  param_2[0xe] = 0.0;
  param_2[0x12] = param_3;
  param_2[0x13] = param_4;
  fVar1 = tanf(param_1 * 0.5);
  param_2[0x14] = 0.0;
  param_2[0x15] = 0.0;
  param_2[0x16] = 0.0;
  param_2[0x17] = 0.0;
  param_2[8] = 1.0;
  fVar1 = fVar2 / fVar1;
  *(ulong *)(param_2 + 6) = CONCAT44(fVar3,fVar2);
  *param_2 = fVar1;
  param_2[4] = fVar1;
  fVar1 = 1.0 / fVar1;
  param_2[9] = fVar1;
  param_2[0xd] = fVar1;
  *(ulong *)(param_2 + 0xf) = CONCAT44(-fVar3 * fVar1,-fVar2 * fVar1);
  param_2[0x11] = 1.0;
  return;
}


// ==== 017cf4ac  FUN_017cf4ac  size=152

void FUN_017cf4ac(float param_1,float param_2,float param_3,float *param_4,float param_5,
                 float param_6)

{
  float fVar1;
  
  param_4[0xb] = 0.0;
  param_4[0xc] = 0.0;
  param_4[9] = 0.0;
  param_4[10] = 0.0;
  param_4[7] = 0.0;
  param_4[8] = 0.0;
  param_4[5] = 0.0;
  param_4[6] = 0.0;
  param_4[3] = 0.0;
  param_4[4] = 0.0;
  param_4[1] = 0.0;
  param_4[2] = 0.0;
  param_4[0xd] = 0.0;
  param_4[0xe] = 0.0;
  param_4[0x12] = param_5;
  param_4[0x13] = param_6;
  fVar1 = tanf(param_1 * 0.5);
  fVar1 = ((float)(uint)param_5 * 0.5) / fVar1;
  *param_4 = fVar1;
  param_4[6] = param_2;
  param_4[7] = param_3;
  param_4[4] = fVar1;
  fVar1 = 1.0 / fVar1;
  param_4[9] = fVar1;
  param_4[0xd] = fVar1;
  param_4[0x14] = 0.0;
  param_4[0x15] = 0.0;
  param_4[0x16] = 0.0;
  param_4[0x17] = 0.0;
  param_4[8] = 1.0;
  *(ulong *)(param_4 + 0xf) = CONCAT44(-param_3 * fVar1,-param_2 * fVar1);
  param_4[0x11] = 1.0;
  return;
}


// ==== 017cf544  FUN_017cf544  size=216

undefined1  [16] FUN_017cf544(long param_1,float *param_2,float *param_3)

{
  float fVar1;
  undefined1 auVar2 [16];
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  
  fVar4 = (param_2[1] - *(float *)(param_1 + 0x1c)) * *(float *)(param_1 + 0x34);
  fVar1 = (*param_2 - *(float *)(param_1 + 0x18)) * *(float *)(param_1 + 0x24);
  fVar3 = SQRT(fVar1 + fVar1 * fVar4 * fVar4 + 1.0);
  if ((fVar3 < -1e-06) || (1e-06 < fVar3)) {
    fVar6 = *(float *)(param_1 + 0x34) * (param_3[1] - *(float *)(param_1 + 0x1c));
    fVar5 = *(float *)(param_1 + 0x24) * (*param_3 - *(float *)(param_1 + 0x18));
    fVar7 = SQRT(fVar5 + fVar5 * fVar6 * fVar6 + 1.0);
    if ((fVar7 < -1e-06) || (1e-06 < fVar7)) {
      fVar1 = (float)NEON_fminnm(((fVar1 + fVar5 * fVar4 * fVar6 + 1.0) / fVar3) / fVar7,0x3f800000)
      ;
      if (fVar1 <= -1.0) {
        fVar1 = -1.0;
      }
      auVar2._0_4_ = acosf(fVar1);
      auVar2._4_4_ = extraout_var;
      auVar2._8_8_ = extraout_var_00;
      return auVar2;
    }
  }
  return ZEXT816(0xbf800000);
}


// ==== 017cf61c  FUN_017cf61c  size=136

void FUN_017cf61c(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_4c;
  undefined4 local_44;
  undefined8 local_40;
  undefined4 local_38;
  undefined1 local_30 [8];
  float local_28;
  float local_24;
  
  local_58 = *param_2;
  uVar1 = param_2[6];
  uVar2 = *(undefined4 *)(param_2 + 7);
  local_50 = *(undefined4 *)(param_2 + 1);
  local_4c = param_2[2];
  local_44 = *(undefined4 *)(param_2 + 3);
  local_40 = param_2[4];
  local_38 = *(undefined4 *)(param_2 + 5);
  FUN_0178cf60(local_30,&local_58);
  *param_1 = uVar1;
  *(undefined4 *)(param_1 + 1) = uVar2;
  *(ulong *)((long)param_1 + 0xc) = CONCAT44(local_30._4_4_ * local_24,local_30._0_4_ * local_24);
  *(float *)((long)param_1 + 0x14) = local_24 * local_28;
  return;
}


// ==== 017cf6a4  FUN_017cf6a4  size=16

void FUN_017cf6a4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 *param_7)

{
  *param_7 = param_1;
  param_7[1] = param_2;
  param_7[2] = param_3;
  param_7[3] = param_4;
  param_7[4] = param_5;
  param_7[5] = param_6;
  return;
}


// ==== 017cf6b4  FUN_017cf6b4  size=452

void FUN_017cf6b4(float *param_1,undefined8 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float local_38;
  float fStack_34;
  
  fVar8 = *(float *)(param_2 + 1);
  fVar1 = *(float *)((long)param_2 + 0xc);
  uVar9 = *param_2;
  if ((fVar1 < -1e-06) || (1e-06 < fVar1)) {
    fVar3 = *(float *)(param_2 + 2);
  }
  else {
    fVar3 = *(float *)(param_2 + 2);
    if ((((-1e-06 <= fVar3) && (fVar3 <= 1e-06)) && (-1e-06 <= *(float *)((long)param_2 + 0x14))) &&
       (*(float *)((long)param_2 + 0x14) <= 1e-06)) {
      fVar1 = 0.0;
      local_38 = 1.0;
      fVar3 = 0.0;
      fStack_34 = 0.0;
      goto LAB_017cf7b4;
    }
  }
  fVar2 = *(float *)((long)param_2 + 0x14);
  fVar4 = SQRT(fVar2 + fVar2 * (fVar1 + fVar1 * fVar3 * fVar3));
  fVar5 = 1.0 / fVar4;
  sincosf(fVar4 * 0.5,&fStack_34,&local_38);
  fVar1 = fStack_34 * fVar1 * fVar5;
  fVar3 = fStack_34 * fVar3 * fVar5;
  fStack_34 = fStack_34 * fVar2 * fVar5;
LAB_017cf7b4:
  fVar12 = fVar1 * fVar3 + local_38 * fStack_34;
  fVar4 = fVar1 * fVar3 - local_38 * fStack_34;
  fVar11 = fVar1 * fStack_34 - local_38 * fVar3;
  fVar2 = local_38 * fVar3 + fVar1 * fStack_34;
  fVar10 = local_38 * fVar1 + fVar3 * fStack_34;
  fVar5 = fVar3 * fStack_34 - local_38 * fVar1;
  fVar7 = fVar3 * fVar3 + fStack_34 * fStack_34;
  fVar6 = fVar1 * fVar1 + fStack_34 * fStack_34;
  fVar1 = fVar1 * fVar1 + fVar3 * fVar3;
  param_1[8] = fVar2 + fVar2;
  param_1[9] = fVar5 + fVar5;
  param_1[3] = 0.0;
  param_1[7] = 0.0;
  param_1[0xb] = 0.0;
  *(undefined8 *)(param_1 + 0xc) = uVar9;
  param_1[0xe] = fVar8;
  param_1[0xf] = 1.0;
  param_1[1] = fVar12 + fVar12;
  param_1[2] = fVar11 + fVar11;
  param_1[5] = 1.0 - (fVar6 + fVar6);
  param_1[6] = fVar10 + fVar10;
  *param_1 = 1.0 - (fVar7 + fVar7);
  param_1[4] = fVar4 + fVar4;
  param_1[10] = 1.0 - (fVar1 + fVar1);
  return;
}


// ==== 017cf878  FUN_017cf878  size=36

void FUN_017cf878(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar1 = *param_2;
  uVar2 = *param_3;
  uVar3 = param_2[2];
  uVar4 = param_3[2];
  param_1[1] = CONCAT44((float)((ulong)param_2[1] >> 0x20) - (float)((ulong)param_3[1] >> 0x20),
                        (float)param_2[1] - (float)param_3[1]);
  *param_1 = CONCAT44((float)((ulong)uVar1 >> 0x20) - (float)((ulong)uVar2 >> 0x20),
                      (float)uVar1 - (float)uVar2);
  param_1[2] = CONCAT44((float)((ulong)uVar3 >> 0x20) - (float)((ulong)uVar4 >> 0x20),
                        (float)uVar3 - (float)uVar4);
  return;
}


// ==== 01800c94  FUN_01800c94  size=192

void FUN_01800c94(long *param_1,long param_2,long *param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  *param_1 = (long)(PTR_DAT_019a9690 + 0x10);
  param_1[1] = param_2;
  lVar4 = *param_3;
  lVar2 = param_3[3];
  lVar3 = param_3[2];
  param_1[3] = param_3[1];
  param_1[2] = lVar4;
  param_1[5] = lVar2;
  param_1[4] = lVar3;
  if (((DAT_01a523a8 & 1) == 0) && (iVar1 = FUN_0192134c(&DAT_01a523a8), iVar1 != 0)) {
                    /* try { // try from 01800d38 to 01800d43 has its CatchHandler @ 01800d54 */
    FUN_0068b1c0(FUN_01801168);
    FUN_01921464(&DAT_01a523a8);
  }
  lVar3 = DAT_01a523b0;
  param_1[6] = DAT_01a523b0;
  lVar2 = FUN_0192a550(lVar3,param_1,&DAT_01a523b0);
  if (lVar2 != lVar3) {
    do {
      param_1[6] = lVar2;
      lVar3 = DAT_01a523b0;
      param_1[6] = DAT_01a523b0;
      lVar2 = FUN_0192a550(lVar3,param_1,&DAT_01a523b0);
    } while (lVar2 != lVar3);
  }
  return;
}


// ==== 01800d6c  FUN_01800d6c  size=576

void FUN_01800d6c(long param_1,long *param_2)

{
  ulong *puVar1;
  ulong uVar2;
  ulong uVar3;
  double dVar4;
  double dVar5;
  void *local_68;
  double *local_60;
  double *local_58;
  double local_48;
  
  uVar2 = *(ulong *)(param_1 + 0x50);
  dVar4 = (double)*(ulong *)(param_1 + 0x40) / 1000.0;
  dVar5 = (double)*(ulong *)(param_1 + 0x48) / 1000.0;
  (**(code **)(*param_2 + 8))
            ((double)*(ulong *)(param_1 + 0x38),param_2,*(undefined8 *)(param_1 + 8),"count");
  (**(code **)(*param_2 + 8))(dVar4,param_2,*(undefined8 *)(param_1 + 8),"total_micros");
  (**(code **)(*param_2 + 8))
            ((double)uVar2 / 1000.0,param_2,*(undefined8 *)(param_1 + 8),"max_micros");
  if (dVar5 != 0.0) {
    (**(code **)(*param_2 + 8))
              (dVar4 - dVar5,param_2,*(undefined8 *)(param_1 + 8),"self_total_micros");
    (**(code **)(*param_2 + 8))(dVar5,param_2,*(undefined8 *)(param_1 + 8),"child_total_micros");
  }
  if (*(ulong *)(param_1 + 0x38) != 0) {
    puVar1 = (ulong *)(param_1 + 0x38);
    (**(code **)(*param_2 + 8))
              (dVar4 / (double)*puVar1,param_2,*(undefined8 *)(param_1 + 8),"average_micros");
    local_68 = (void *)0x0;
    local_60 = (double *)0x0;
    local_58 = (double *)0x0;
    if (*puVar1 < (ulong)(*(long *)(param_1 + 0x60) - *(long *)(param_1 + 0x58) >> 3)) {
      uVar2 = *puVar1;
    }
    else {
      uVar2 = *(long *)(param_1 + 0x60) - *(long *)(param_1 + 0x58) >> 3;
    }
    if (uVar2 != 0) {
      uVar3 = 0;
      do {
        local_48 = (double)*(ulong *)(*(long *)(param_1 + 0x58) + uVar3 * 8) / 1000.0;
        if (local_60 < local_58) {
          *local_60 = local_48;
          local_60 = local_60 + 1;
        }
        else {
                    /* try { // try from 01800f30 to 01800f3b has its CatchHandler @ 01800fb0 */
          FUN_0075197c(&local_68,&local_48);
        }
        uVar3 = uVar3 + 1;
      } while (uVar2 != uVar3);
    }
    if (*(int *)(param_1 + 0x70) == 0) {
      (**(code **)(*param_2 + 0x10))(param_2,*(undefined8 *)(param_1 + 8),"samples",&local_68);
    }
    else {
                    /* try { // try from 01800f54 to 01800f7f has its CatchHandler @ 01800fac */
      (**(code **)(*param_2 + 0x10))
                (param_2,*(undefined8 *)(param_1 + 8),"samples_last_k",&local_68);
    }
    if (local_68 != (void *)0x0) {
      local_60 = (double *)local_68;
      free(local_68);
    }
  }
  return;
}


// ==== 01800fcc  FUN_01800fcc  size=308

void FUN_01800fcc(undefined8 param_1)

{
  undefined4 uVar1;
  long *plVar2;
  long *plVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 local_60;
  undefined8 local_58;
  int *piStack_50;
  undefined8 local_48;
  undefined **local_40;
  int **ppiStack_38;
  undefined8 *local_30;
  undefined1 *puStack_28;
  int local_14;
  
  piStack_50 = &local_14;
  local_14 = 0;
  local_60 = param_1;
  local_58 = param_1;
  local_48 = param_1;
  FUN_01910e40(param_1,&DAT_003b0482,1);
  ppiStack_38 = &piStack_50;
  local_30 = &local_58;
  local_40 = &PTR_FUN_0198df58;
  puStack_28 = (undefined1 *)&local_60;
  for (puVar5 = DAT_01a523b0; puVar5 != (undefined8 *)0x0; puVar5 = (undefined8 *)puVar5[6]) {
    uVar4 = (*(code *)*local_40)(&local_40,puVar5[1],puVar5 + 2);
    if ((uVar4 & 1) != 0) {
      (**(code **)*puVar5)(puVar5,&local_40);
    }
  }
  if (local_14 != 0) {
    FUN_01910e40(param_1,"}\n",2);
  }
  plVar2 = (long *)FUN_01910e40(param_1,"]",1);
  FUN_018f668c(&local_40,(long)plVar2 + *(long *)(*plVar2 + -0x18));
                    /* try { // try from 01801074 to 01801093 has its CatchHandler @ 01801100 */
  plVar3 = (long *)FUN_0190cdc8(&local_40,PTR_DAT_01997f70);
  uVar1 = (**(code **)(*plVar3 + 0x38))(plVar3,10);
  FUN_0190cce0(&local_40);
  FUN_018f9c4c(plVar2,uVar1);
  FUN_018f7564(plVar2);
  return;
}


// ==== 01801114  FUN_01801114  size=36

void FUN_01801114(long *param_1)

{
  long *plVar1;
  
  *param_1 = (long)(PTR_DAT_019a1ca0 + 0x10);
  FUN_0068b1f4(param_1 + 0xb);
  plVar1 = (long *)FUN_01801138(param_1);
  *plVar1 = (long)(PTR_DAT_019a9690 + 0x10);
  FUN_00ec8128(PTR_DAT_01999eb0,
               "in nimble::perf::MetricBase destructor. Metrics should not be destroyed.");
                    /* WARNING: Subroutine does not return */
  FUN_019216a8();
}


// ==== 01801138  FUN_01801138  size=44

void FUN_01801138(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a9690 + 0x10);
                    /* try { // try from 0180114c to 0180115f has its CatchHandler @ 01801164 */
  FUN_00ec8128(PTR_DAT_01999eb0,
               "in nimble::perf::MetricBase destructor. Metrics should not be destroyed.");
                    /* WARNING: Subroutine does not return */
  FUN_019216a8();
}


// ==== 01801168  FUN_01801168  size=520

void FUN_01801168(void)

{
  undefined *puVar1;
  long lVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  undefined4 uVar6;
  char *__s1;
  undefined **ppuVar7;
  undefined8 uVar8;
  size_t sVar9;
  long *plVar10;
  long *plVar11;
  long lVar12;
  undefined1 auStack_1a8 [8];
  undefined *local_1a0;
  undefined1 auStack_198 [120];
  long local_120;
  undefined8 uStack_118;
  undefined4 auStack_110 [8];
  undefined *local_f0 [19];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  __s1 = getenv("NIMBLE_PERF_OUTPUT");
  puVar4 = PTR_PTR_01998ff8;
  puVar3 = PTR_DAT_01998ff0;
  if (__s1 == (char *)0x0) goto LAB_018012a0;
  puVar1 = PTR_DAT_01998ff0 + 0x40;
  local_1a0 = *(undefined **)(PTR_PTR_01998ff8 + 8);
  local_f0[0] = puVar1;
  *(undefined8 *)(auStack_198 + *(long *)(local_1a0 + -0x18) + -8) =
       *(undefined8 *)(PTR_PTR_01998ff8 + 0x10);
  lVar12 = *(long *)(local_1a0 + -0x18);
                    /* try { // try from 018011e0 to 018011eb has its CatchHandler @ 01801388 */
  FUN_018f68dc(auStack_198 + lVar12 + -8,auStack_198);
  local_1a0 = puVar3 + 0x18;
  *(undefined8 *)((long)&uStack_118 + lVar12) = 0;
  *(undefined4 *)((long)auStack_110 + lVar12) = 0xffffffff;
  local_f0[0] = puVar1;
                    /* try { // try from 01801204 to 0180120b has its CatchHandler @ 01801380 */
  FUN_018fa89c(auStack_198);
  iVar5 = strcmp(__s1,"stdout");
  ppuVar7 = (undefined **)PTR_DAT_0199b508;
  if ((iVar5 == 0) ||
     (iVar5 = strcmp(__s1,"stderr"), ppuVar7 = (undefined **)PTR_DAT_01999eb0, iVar5 == 0)) {
LAB_01801268:
    FUN_01800fcc(ppuVar7);
  }
  else {
                    /* try { // try from 01801234 to 01801327 has its CatchHandler @ 01801390 */
    FUN_018fa85c(&local_1a0,__s1,0x16);
    if (local_120 != 0) {
      ppuVar7 = &local_1a0;
      goto LAB_01801268;
    }
    uVar8 = FUN_01910e40(PTR_DAT_01999eb0,"unable to open perf output \'",0x1c);
    sVar9 = strlen(__s1);
    uVar8 = FUN_01910e40(uVar8,__s1,sVar9);
    plVar10 = (long *)FUN_01910e40(uVar8,"\'",1);
    FUN_018f668c(auStack_1a8,(long)plVar10 + *(long *)(*plVar10 + -0x18));
                    /* try { // try from 01801328 to 01801347 has its CatchHandler @ 01801370 */
    plVar11 = (long *)FUN_0190cdc8(auStack_1a8,PTR_DAT_01997f70);
    uVar6 = (**(code **)(*plVar11 + 0x38))(plVar11,10);
    FUN_0190cce0(auStack_1a8);
                    /* try { // try from 01801354 to 01801367 has its CatchHandler @ 01801390 */
    FUN_018f9c4c(plVar10,uVar6);
    FUN_018f7564(plVar10);
  }
  local_1a0 = *(undefined **)puVar4;
  *(undefined8 *)(auStack_198 + *(long *)(local_1a0 + -0x18) + -8) = *(undefined8 *)(puVar4 + 0x18);
  FUN_018fa9bc(auStack_198);
  FUN_0068f824(&local_1a0,puVar4 + 8);
  thunk_FUN_018f67a0(local_f0);
LAB_018012a0:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 018013d0  FUN_018013d0  size=544

undefined8 FUN_018013d0(long param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  char *local_68;
  undefined8 local_60;
  char *local_58;
  
  puVar7 = *(undefined8 **)(param_1 + 8);
  iVar2 = *(int *)*puVar7;
  *(int *)*puVar7 = iVar2 + 1;
  if (0 < iVar2) {
    FUN_01910e40(puVar7[1],"},\n",3);
  }
  uVar4 = FUN_01910e40(puVar7[1],"{",1);
  local_58 = "name";
  uVar4 = FUN_0180171c(uVar4,&local_58);
  uVar4 = FUN_01910e40(uVar4,&DAT_003b3908,1);
  local_60 = param_2;
  uVar4 = FUN_0180171c(uVar4,&local_60);
  FUN_01910e40(uVar4,"\n",1);
  uVar4 = FUN_01910e40(puVar7[1],",",1);
  local_68 = "sourceloc";
  uVar4 = FUN_0180171c(uVar4,&local_68);
  uVar5 = FUN_01910e40(uVar4,&DAT_003b3908,1);
  uVar8 = *param_3;
  uVar3 = *(undefined4 *)(param_3 + 1);
  uVar4 = param_3[2];
  uVar1 = param_3[3];
  uVar6 = FUN_01910e40(uVar5,"{",1);
  local_58 = "file";
  uVar6 = FUN_0180171c(uVar6,&local_58);
  uVar6 = FUN_01910e40(uVar6,&DAT_003b3908,1);
  local_60 = uVar8;
  uVar6 = FUN_0180171c(uVar6,&local_60);
  FUN_01910e40(uVar6,",",1);
  local_58 = "line";
  uVar6 = FUN_0180171c(uVar5,&local_58);
  uVar6 = FUN_01910e40(uVar6,&DAT_003b3908,1);
  uVar6 = FUN_018f8e88(uVar6,uVar3);
  FUN_01910e40(uVar6,",",1);
  local_58 = "func";
  uVar6 = FUN_0180171c(uVar5,&local_58);
  uVar6 = FUN_01910e40(uVar6,&DAT_003b3908,1);
  local_60 = uVar4;
  uVar4 = FUN_0180171c(uVar6,&local_60);
  FUN_01910e40(uVar4,",",1);
  local_58 = "funcsig";
  uVar4 = FUN_0180171c(uVar5,&local_58);
  uVar4 = FUN_01910e40(uVar4,&DAT_003b3908,1);
  local_60 = uVar1;
  uVar4 = FUN_0180171c(uVar4,&local_60);
  FUN_01910e40(uVar4,"}",1);
  FUN_01910e40(uVar5,"\n",1);
  return 1;
}


// ==== 018015f0  FUN_018015f0  size=100

void FUN_018015f0(undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 local_18;
  
  uVar1 = FUN_01910e40(**(undefined8 **)(param_2 + 0x10),",",1);
  local_18 = param_4;
  uVar1 = FUN_0180171c(uVar1,&local_18);
  FUN_01910e40(uVar1,&DAT_003b3908,1);
  uVar1 = FUN_018f9628(param_1);
  FUN_01910e40(uVar1,"\n",1);
  return;
}


// ==== 01801654  FUN_01801654  size=200

void FUN_01801654(long param_1,undefined8 param_2,undefined8 param_3,long *param_4)

{
  char *pcVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 local_38;
  
  puVar4 = *(undefined8 **)(param_1 + 0x18);
  uVar2 = FUN_01910e40(*puVar4,",",1);
  local_38 = param_3;
  uVar2 = FUN_0180171c(uVar2,&local_38);
  FUN_01910e40(uVar2,&DAT_003b0480,3);
  if (param_4[1] != *param_4) {
    uVar3 = 0;
    do {
      pcVar1 = "";
      if (uVar3 != 0) {
        pcVar1 = ", ";
      }
      FUN_01910e40(*puVar4,pcVar1,(ulong)(uVar3 != 0) << 1);
      FUN_018f9628(*(undefined8 *)(*param_4 + uVar3 * 8));
      uVar3 = uVar3 + 1;
    } while (uVar3 < (ulong)(param_4[1] - *param_4 >> 3));
  }
  FUN_01910e40(*puVar4,&DAT_0040d1d0,2);
  return;
}


// ==== 0180171c  FUN_0180171c  size=156

undefined8 FUN_0180171c(undefined8 param_1,long *param_2)

{
  char cVar1;
  size_t sVar2;
  size_t sVar3;
  
  sVar2 = strlen((char *)*param_2);
  FUN_018f9c4c(param_1,0x22);
  if (sVar2 != 0) {
    sVar3 = 0;
    do {
      cVar1 = *(char *)(*param_2 + sVar3);
      if ((cVar1 == '\\') || (cVar1 == '\"')) {
        FUN_018f9c4c(param_1,0x5c);
      }
      FUN_018f9c4c(param_1,cVar1);
      sVar3 = sVar3 + 1;
    } while (sVar2 != sVar3);
  }
  FUN_018f9c4c(param_1,0x22);
  return param_1;
}


// ==== 018017b8  FUN_018017b8  size=648

float FUN_018017b8(float param_1,ulong *param_2)

{
  float *pfVar1;
  ulong uVar2;
  float *pfVar3;
  float *pfVar4;
  undefined1 auVar5 [16];
  ulong uVar6;
  long lVar7;
  float *pfVar8;
  long lVar9;
  ulong uVar10;
  float *pfVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined1 auVar22 [16];
  float fVar26;
  float fVar28;
  undefined8 uVar27;
  float fVar29;
  float fVar30;
  
  uVar6 = param_2[1];
  if (uVar6 == 0) {
    return 0.0;
  }
  pfVar8 = (float *)*param_2;
  uVar10 = uVar6 + 3;
  uVar12 = uVar6 + 7;
  if (-1 < (long)uVar6) {
    uVar10 = uVar6;
    uVar12 = uVar6;
  }
  if (uVar6 + 3 < 7) {
    fVar20 = *pfVar8;
    uVar15 = (ulong)(uint)fVar20;
    fVar20 = fVar20 * fVar20;
    if (1 < (long)uVar6) {
      lVar9 = uVar6 - 1;
      pfVar11 = pfVar8;
      do {
        pfVar11 = pfVar11 + 1;
        lVar9 = lVar9 + -1;
        fVar20 = *pfVar11 + *pfVar11 * fVar20;
      } while (lVar9 != 0);
    }
  }
  else {
    uVar15 = *(ulong *)pfVar8;
    uVar10 = uVar10 & 0xfffffffffffffffc;
    fVar20 = (float)uVar15 * (float)uVar15;
    fVar17 = (float)(uVar15 >> 0x20);
    fVar17 = fVar17 * fVar17;
    fVar18 = (float)*(undefined8 *)(pfVar8 + 2);
    fVar18 = fVar18 * fVar18;
    fVar19 = (float)((ulong)*(undefined8 *)(pfVar8 + 2) >> 0x20);
    fVar19 = fVar19 * fVar19;
    if (7 < (long)uVar6) {
      uVar12 = uVar12 & 0xfffffffffffffff8;
      fVar21 = pfVar8[4] * pfVar8[4];
      fVar23 = pfVar8[5] * pfVar8[5];
      fVar24 = pfVar8[6] * pfVar8[6];
      fVar25 = pfVar8[7] * pfVar8[7];
      if (0xf < (long)uVar6) {
        pfVar11 = pfVar8 + 0xc;
        lVar9 = 8;
        do {
          pfVar1 = pfVar11 + -4;
          pfVar3 = pfVar11 + -2;
          pfVar4 = pfVar11 + 2;
          uVar27 = *(undefined8 *)pfVar11;
          lVar9 = lVar9 + 8;
          pfVar11 = pfVar11 + 8;
          fVar26 = (float)*(undefined8 *)pfVar1;
          fVar28 = (float)((ulong)*(undefined8 *)pfVar1 >> 0x20);
          fVar29 = (float)*(undefined8 *)pfVar3;
          fVar30 = (float)((ulong)*(undefined8 *)pfVar3 >> 0x20);
          fVar20 = fVar20 + fVar26 * fVar26;
          fVar17 = fVar17 + fVar28 * fVar28;
          fVar18 = fVar18 + fVar29 * fVar29;
          fVar19 = fVar19 + fVar30 * fVar30;
          fVar26 = (float)uVar27;
          fVar28 = (float)((ulong)uVar27 >> 0x20);
          fVar29 = (float)*(undefined8 *)pfVar4;
          fVar30 = (float)((ulong)*(undefined8 *)pfVar4 >> 0x20);
          fVar21 = fVar21 + fVar26 * fVar26;
          fVar23 = fVar23 + fVar28 * fVar28;
          fVar24 = fVar24 + fVar29 * fVar29;
          fVar25 = fVar25 + fVar30 * fVar30;
        } while (lVar9 < (long)uVar12);
      }
      fVar20 = fVar21 + fVar20;
      fVar17 = fVar23 + fVar17;
      fVar18 = fVar24 + fVar18;
      fVar19 = fVar25 + fVar19;
      if ((long)uVar12 < (long)uVar10) {
        pfVar11 = pfVar8 + uVar12;
        fVar20 = fVar20 + *pfVar11 * *pfVar11;
        fVar17 = fVar17 + pfVar11[1] * pfVar11[1];
        fVar18 = fVar18 + pfVar11[2] * pfVar11[2];
        fVar19 = fVar19 + pfVar11[3] * pfVar11[3];
      }
    }
    auVar22._4_4_ = fVar17;
    auVar22._0_4_ = fVar20;
    auVar22._8_4_ = fVar18;
    auVar22._12_4_ = fVar19;
    auVar5._4_4_ = fVar17;
    auVar5._0_4_ = fVar20;
    auVar5._8_4_ = fVar18;
    auVar5._12_4_ = fVar19;
    auVar22 = NEON_ext(auVar22,auVar5,8,1);
    fVar20 = fVar20 + fVar17 + auVar22._0_4_ + auVar22._4_4_;
    if ((long)uVar10 < (long)uVar6) {
      lVar9 = (long)uVar6 % 4;
      pfVar11 = pfVar8 + uVar10;
      do {
        lVar9 = lVar9 + -1;
        fVar20 = *pfVar11 + *pfVar11 * fVar20;
        pfVar11 = pfVar11 + 1;
      } while (lVar9 != 0);
    }
  }
  if (fVar20 == 0.0) {
    return 0.0;
  }
  fVar17 = SQRT(param_1 + param_1 * fVar20);
  if (param_1 <= 0.0) {
    param_1 = param_1 - fVar17;
  }
  else {
    param_1 = -fVar20 / (fVar17 + param_1);
  }
  uVar10 = uVar6;
  if ((((ulong)pfVar8 & 3) == 0) &&
     (uVar10 = (ulong)-((uint)pfVar8 >> 2) & 3, (long)uVar6 <= (long)uVar10)) {
    uVar10 = uVar6;
  }
  uVar13 = uVar6 - uVar10;
  uVar12 = uVar13 + 3;
  if (-1 < (long)uVar13) {
    uVar12 = uVar13;
  }
  fVar17 = param_1 * param_1;
  uVar2 = uVar10 - 1;
  if ((0 < (long)uVar10) && (*pfVar8 = (float)uVar15 / param_1, uVar2 != 0)) {
    if (uVar2 < 8) {
      uVar14 = 1;
    }
    else {
      uVar16 = uVar2 & 0xfffffffffffffff8;
      uVar14 = uVar16 | 1;
      pfVar11 = pfVar8 + 5;
      uVar15 = uVar16;
      do {
        uVar15 = uVar15 - 8;
        *(ulong *)(pfVar11 + -2) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar11 + -2) >> 0x20) / param_1,
                      (float)*(undefined8 *)(pfVar11 + -2) / param_1);
        *(ulong *)(pfVar11 + -4) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar11 + -4) >> 0x20) / param_1,
                      (float)*(undefined8 *)(pfVar11 + -4) / param_1);
        *(ulong *)(pfVar11 + 2) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar11 + 2) >> 0x20) / param_1,
                      (float)*(undefined8 *)(pfVar11 + 2) / param_1);
        *(ulong *)pfVar11 =
             CONCAT44((float)((ulong)*(undefined8 *)pfVar11 >> 0x20) / param_1,
                      (float)*(undefined8 *)pfVar11 / param_1);
        pfVar11 = pfVar11 + 8;
      } while (uVar15 != 0);
      if (uVar2 == uVar16) goto LAB_0180198c;
    }
    lVar9 = uVar10 - uVar14;
    pfVar11 = pfVar8 + uVar14;
    do {
      lVar9 = lVar9 + -1;
      *pfVar11 = *pfVar11 / param_1;
      pfVar11 = pfVar11 + 1;
    } while (lVar9 != 0);
  }
LAB_0180198c:
  lVar9 = (uVar12 & 0xfffffffffffffffc) + uVar10;
  if (3 < (long)uVar13) {
    pfVar11 = pfVar8 + uVar10;
    uVar15 = uVar10;
    do {
      uVar15 = uVar15 + 4;
      *(ulong *)(pfVar11 + 2) =
           CONCAT44((float)((ulong)*(undefined8 *)(pfVar11 + 2) >> 0x20) / param_1,
                    (float)*(undefined8 *)(pfVar11 + 2) / param_1);
      *(ulong *)pfVar11 =
           CONCAT44((float)((ulong)*(undefined8 *)pfVar11 >> 0x20) / param_1,
                    (float)*(undefined8 *)pfVar11 / param_1);
      pfVar11 = pfVar11 + 4;
    } while ((long)uVar15 < lVar9);
  }
  fVar20 = (fVar17 + fVar17) / (fVar20 + fVar17);
  if (lVar9 < (long)uVar6) {
    uVar13 = (long)uVar13 % 4;
    if (7 < uVar13) {
      uVar15 = uVar13 & 0xfffffffffffffff8;
      lVar9 = lVar9 + uVar15;
      pfVar11 = pfVar8 + uVar10 + (uVar12 & 0xfffffffffffffffc) + 4;
      uVar10 = uVar15;
      do {
        uVar27 = *(undefined8 *)pfVar11;
        uVar10 = uVar10 - 8;
        *pfVar11 = pfVar11[-2] / param_1;
        pfVar11[1] = pfVar11[-1] / param_1;
        pfVar11[-4] = pfVar11[-4] / param_1;
        pfVar11[-3] = pfVar11[-3] / param_1;
        *(ulong *)(pfVar11 + 2) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar11 + 2) >> 0x20) / param_1,
                      (float)*(undefined8 *)(pfVar11 + 2) / param_1);
        *(ulong *)pfVar11 =
             CONCAT44((float)((ulong)uVar27 >> 0x20) / param_1,(float)uVar27 / param_1);
        pfVar11 = pfVar11 + 8;
      } while (uVar10 != 0);
      if (uVar13 == uVar15) {
        return fVar20;
      }
    }
    lVar7 = uVar6 - lVar9;
    pfVar8 = pfVar8 + lVar9;
    do {
      lVar7 = lVar7 + -1;
      *pfVar8 = *pfVar8 / param_1;
      pfVar8 = pfVar8 + 1;
    } while (lVar7 != 0);
  }
  return fVar20;
}


// ==== 01801a40  FUN_01801a40  size=760

void FUN_01801a40(float param_1,ulong *param_2,float *param_3,ulong *param_4)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  undefined1 auVar4 [16];
  float *pfVar5;
  float *pfVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  float *pfVar14;
  long lVar15;
  undefined8 *puVar16;
  float *pfVar17;
  ulong uVar18;
  ulong uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined1 auVar25 [16];
  undefined8 uVar29;
  undefined8 uVar30;
  
  uVar7 = param_4[1];
  if (uVar7 == 0) {
    fVar20 = 0.0;
  }
  else {
    pfVar5 = (float *)*param_2;
    pfVar6 = (float *)*param_4;
    uVar11 = uVar7 + 3;
    uVar9 = uVar7 + 7;
    if (-1 < (long)uVar7) {
      uVar11 = uVar7;
      uVar9 = uVar7;
    }
    if (uVar7 + 3 < 7) {
      fVar20 = *pfVar5 * *pfVar6;
      if (1 < (long)uVar7) {
        lVar8 = uVar7 - 1;
        do {
          pfVar6 = pfVar6 + 1;
          pfVar5 = pfVar5 + 1;
          lVar8 = lVar8 + -1;
          fVar20 = *pfVar5 + *pfVar6 * fVar20;
        } while (lVar8 != 0);
      }
    }
    else {
      uVar11 = uVar11 & 0xfffffffffffffffc;
      fVar20 = (float)*(undefined8 *)pfVar5 * *pfVar6;
      fVar21 = (float)((ulong)*(undefined8 *)pfVar5 >> 0x20) * pfVar6[1];
      fVar22 = (float)*(undefined8 *)(pfVar5 + 2) * pfVar6[2];
      fVar23 = (float)((ulong)*(undefined8 *)(pfVar5 + 2) >> 0x20) * pfVar6[3];
      if (7 < (long)uVar7) {
        uVar9 = uVar9 & 0xfffffffffffffff8;
        fVar24 = pfVar5[4] * (float)*(undefined8 *)(pfVar6 + 4);
        fVar26 = pfVar5[5] * (float)((ulong)*(undefined8 *)(pfVar6 + 4) >> 0x20);
        fVar27 = pfVar5[6] * (float)*(undefined8 *)(pfVar6 + 6);
        fVar28 = pfVar5[7] * (float)((ulong)*(undefined8 *)(pfVar6 + 6) >> 0x20);
        if (0xf < (long)uVar7) {
          pfVar14 = pfVar6 + 0xc;
          pfVar17 = pfVar5 + 0xc;
          lVar8 = 8;
          do {
            pfVar1 = pfVar14 + -4;
            pfVar2 = pfVar14 + -2;
            pfVar3 = pfVar14 + 2;
            uVar29 = *(undefined8 *)pfVar14;
            lVar8 = lVar8 + 8;
            pfVar14 = pfVar14 + 8;
            fVar20 = fVar20 + (float)*(undefined8 *)(pfVar17 + -4) * (float)*(undefined8 *)pfVar1;
            fVar21 = fVar21 + (float)((ulong)*(undefined8 *)(pfVar17 + -4) >> 0x20) *
                              (float)((ulong)*(undefined8 *)pfVar1 >> 0x20);
            fVar22 = fVar22 + (float)*(undefined8 *)(pfVar17 + -2) * (float)*(undefined8 *)pfVar2;
            fVar23 = fVar23 + (float)((ulong)*(undefined8 *)(pfVar17 + -2) >> 0x20) *
                              (float)((ulong)*(undefined8 *)pfVar2 >> 0x20);
            fVar24 = fVar24 + (float)*(undefined8 *)pfVar17 * (float)uVar29;
            fVar26 = fVar26 + (float)((ulong)*(undefined8 *)pfVar17 >> 0x20) *
                              (float)((ulong)uVar29 >> 0x20);
            fVar27 = fVar27 + (float)*(undefined8 *)(pfVar17 + 2) * (float)*(undefined8 *)pfVar3;
            fVar28 = fVar28 + (float)((ulong)*(undefined8 *)(pfVar17 + 2) >> 0x20) *
                              (float)((ulong)*(undefined8 *)pfVar3 >> 0x20);
            pfVar17 = pfVar17 + 8;
          } while (lVar8 < (long)uVar9);
        }
        fVar20 = fVar24 + fVar20;
        fVar21 = fVar26 + fVar21;
        fVar22 = fVar27 + fVar22;
        fVar23 = fVar28 + fVar23;
        if ((long)uVar9 < (long)uVar11) {
          pfVar14 = pfVar5 + uVar9;
          uVar30 = *(undefined8 *)(pfVar6 + uVar9 + 2);
          uVar29 = *(undefined8 *)(pfVar6 + uVar9);
          fVar20 = fVar20 + *pfVar14 * (float)uVar29;
          fVar21 = fVar21 + pfVar14[1] * (float)((ulong)uVar29 >> 0x20);
          fVar22 = fVar22 + pfVar14[2] * (float)uVar30;
          fVar23 = fVar23 + pfVar14[3] * (float)((ulong)uVar30 >> 0x20);
        }
      }
      auVar25._4_4_ = fVar21;
      auVar25._0_4_ = fVar20;
      auVar25._8_4_ = fVar22;
      auVar25._12_4_ = fVar23;
      auVar4._4_4_ = fVar21;
      auVar4._0_4_ = fVar20;
      auVar4._8_4_ = fVar22;
      auVar4._12_4_ = fVar23;
      auVar25 = NEON_ext(auVar25,auVar4,8,1);
      fVar20 = fVar20 + fVar21 + auVar25._0_4_ + auVar25._4_4_;
      if ((long)uVar11 < (long)uVar7) {
        lVar8 = (long)uVar7 % 4;
        pfVar5 = pfVar5 + uVar11;
        pfVar6 = pfVar6 + uVar11;
        do {
          lVar8 = lVar8 + -1;
          fVar20 = *pfVar5 + *pfVar6 * fVar20;
          pfVar5 = pfVar5 + 1;
          pfVar6 = pfVar6 + 1;
        } while (lVar8 != 0);
      }
    }
  }
  param_1 = (*param_3 + fVar20) * param_1;
  *param_3 = *param_3 - param_1;
  uVar7 = *param_4;
  uVar11 = param_4[1];
  uVar9 = uVar11;
  if (((uVar7 & 3) == 0) && (uVar9 = (ulong)-((uint)uVar7 >> 2) & 3, (long)uVar11 <= (long)uVar9)) {
    uVar9 = uVar11;
  }
  uVar10 = *param_2;
  uVar13 = uVar11 - uVar9;
  uVar12 = uVar13 + 3;
  if (-1 < (long)uVar13) {
    uVar12 = uVar13;
  }
  if (0 < (long)uVar9) {
    if ((uVar9 < 8) || ((uVar7 < uVar10 + uVar9 * 4 && (uVar10 < uVar7 + uVar9 * 4)))) {
      uVar18 = 0;
    }
    else {
      uVar18 = uVar9 & 0xfffffffffffffff8;
      puVar16 = (undefined8 *)(uVar7 + 0x10);
      pfVar5 = (float *)(uVar10 + 0x10);
      uVar19 = uVar18;
      do {
        pfVar6 = pfVar5 + -2;
        uVar29 = *(undefined8 *)(pfVar5 + -4);
        fVar20 = *pfVar5;
        fVar21 = pfVar5[1];
        fVar22 = pfVar5[2];
        fVar23 = pfVar5[3];
        uVar19 = uVar19 - 8;
        pfVar5 = pfVar5 + 8;
        puVar16[-1] = CONCAT44((float)((ulong)puVar16[-1] >> 0x20) -
                               param_1 * (float)((ulong)*(undefined8 *)pfVar6 >> 0x20),
                               (float)puVar16[-1] - param_1 * (float)*(undefined8 *)pfVar6);
        puVar16[-2] = CONCAT44((float)((ulong)puVar16[-2] >> 0x20) -
                               param_1 * (float)((ulong)uVar29 >> 0x20),
                               (float)puVar16[-2] - param_1 * (float)uVar29);
        puVar16[1] = CONCAT44((float)((ulong)puVar16[1] >> 0x20) - param_1 * fVar23,
                              (float)puVar16[1] - param_1 * fVar22);
        *puVar16 = CONCAT44((float)((ulong)*puVar16 >> 0x20) - param_1 * fVar21,
                            (float)*puVar16 - param_1 * fVar20);
        puVar16 = puVar16 + 4;
      } while (uVar19 != 0);
      if (uVar9 == uVar18) goto LAB_01801c04;
    }
    lVar8 = uVar9 - uVar18;
    pfVar5 = (float *)(uVar10 + uVar18 * 4);
    pfVar6 = (float *)(uVar7 + uVar18 * 4);
    do {
      lVar8 = lVar8 + -1;
      *pfVar6 = *pfVar6 - *pfVar5 * param_1;
      pfVar5 = pfVar5 + 1;
      pfVar6 = pfVar6 + 1;
    } while (lVar8 != 0);
  }
LAB_01801c04:
  lVar8 = (uVar12 & 0xfffffffffffffffc) + uVar9;
  if (3 < (long)uVar13) {
    puVar16 = (undefined8 *)(uVar10 + uVar9 * 4);
    pfVar5 = (float *)(uVar7 + uVar9 * 4);
    uVar18 = uVar9;
    do {
      uVar30 = puVar16[1];
      uVar29 = *puVar16;
      uVar18 = uVar18 + 4;
      pfVar5[4] = pfVar5[2] - param_1 * (float)uVar30;
      pfVar5[5] = pfVar5[3] - param_1 * (float)((ulong)uVar30 >> 0x20);
      *pfVar5 = *pfVar5 - param_1 * (float)uVar29;
      pfVar5[1] = pfVar5[1] - param_1 * (float)((ulong)uVar29 >> 0x20);
      puVar16 = puVar16 + 2;
      pfVar5 = pfVar5 + 4;
    } while ((long)uVar18 < lVar8);
  }
  if (lVar8 < (long)uVar11) {
    uVar13 = (long)uVar13 % 4;
    if (7 < uVar13) {
      lVar15 = (uVar9 + (uVar12 & 0xfffffffffffffffc)) * 4;
      if ((uVar10 + uVar11 * 4 <= uVar7 + lVar15) || (uVar7 + uVar11 * 4 <= uVar10 + lVar15)) {
        uVar12 = uVar13 & 0xfffffffffffffff8;
        lVar8 = lVar8 + uVar12;
        puVar16 = (undefined8 *)(uVar7 + lVar15 + 0x10);
        pfVar5 = (float *)(uVar10 + lVar15 + 0x10);
        uVar9 = uVar12;
        do {
          pfVar6 = pfVar5 + -2;
          uVar29 = *(undefined8 *)(pfVar5 + -4);
          fVar20 = *pfVar5;
          fVar21 = pfVar5[1];
          fVar22 = pfVar5[2];
          fVar23 = pfVar5[3];
          uVar9 = uVar9 - 8;
          pfVar5 = pfVar5 + 8;
          puVar16[-1] = CONCAT44((float)((ulong)puVar16[-1] >> 0x20) -
                                 param_1 * (float)((ulong)*(undefined8 *)pfVar6 >> 0x20),
                                 (float)puVar16[-1] - param_1 * (float)*(undefined8 *)pfVar6);
          puVar16[-2] = CONCAT44((float)((ulong)puVar16[-2] >> 0x20) -
                                 param_1 * (float)((ulong)uVar29 >> 0x20),
                                 (float)puVar16[-2] - param_1 * (float)uVar29);
          puVar16[1] = CONCAT44((float)((ulong)puVar16[1] >> 0x20) - param_1 * fVar23,
                                (float)puVar16[1] - param_1 * fVar22);
          *puVar16 = CONCAT44((float)((ulong)*puVar16 >> 0x20) - param_1 * fVar21,
                              (float)*puVar16 - param_1 * fVar20);
          puVar16 = puVar16 + 4;
        } while (uVar9 != 0);
        if (uVar13 == uVar12) {
          return;
        }
      }
    }
    lVar15 = uVar11 - lVar8;
    pfVar5 = (float *)(uVar7 + lVar8 * 4);
    pfVar6 = (float *)(uVar10 + lVar8 * 4);
    do {
      lVar15 = lVar15 + -1;
      *pfVar5 = *pfVar5 - *pfVar6 * param_1;
      pfVar5 = pfVar5 + 1;
      pfVar6 = pfVar6 + 1;
    } while (lVar15 != 0);
  }
  return;
}


// ==== 01801d38  FUN_01801d38  size=528

void FUN_01801d38(float param_1,double *param_2,long param_3)

{
  ulong uVar1;
  double dVar2;
  double dVar3;
  long lVar4;
  float *pfVar5;
  double dVar6;
  double dVar7;
  float *pfVar8;
  ulong uVar9;
  void *pvVar10;
  ulong uVar11;
  ulong uVar12;
  
  *param_2 = (double)param_1;
  param_2[2] = 0.0;
  param_2[1] = 0.0;
  param_2[8] = 0.0;
  param_2[7] = 0.0;
  param_2[0xe] = 0.0;
  param_2[0xd] = 0.0;
  param_2[4] = 0.0;
  param_2[3] = 0.0;
  param_2[6] = 0.0;
  param_2[5] = 0.0;
  param_2[10] = 0.0;
  param_2[9] = 0.0;
  param_2[0xc] = 0.0;
  param_2[0xb] = 0.0;
  param_2[0xf] = 0.0;
  if (param_3 == 0) {
    pvVar10 = (void *)0x0;
    dVar2 = 0.0;
    dVar3 = 0.0;
  }
  else {
                    /* try { // try from 01801d98 to 01801da7 has its CatchHandler @ 01801fb8 */
    FUN_00887968(param_2 + 0xd,param_3,param_3);
    dVar3 = param_2[0xe];
    dVar2 = param_2[0xf];
    pvVar10 = (void *)param_2[0xd];
  }
  uVar11 = (long)dVar3 * (long)dVar2;
  uVar9 = uVar11 + 3;
  if (-1 < (long)uVar11) {
    uVar9 = uVar11;
  }
  uVar12 = uVar9 & 0xfffffffffffffffc;
  if (3 < (long)uVar11) {
    uVar1 = uVar12;
    if ((long)uVar12 < 5) {
      uVar1 = 4;
    }
    memset(pvVar10,0,uVar1 << 2);
  }
  if ((long)uVar12 < (long)uVar11) {
    memset((void *)((long)pvVar10 + uVar12 * 4),0,uVar11 * 4 + ((long)uVar9 >> 2) * -0x10);
  }
  param_2[0x11] = 0.0;
  param_2[0x10] = 0.0;
  param_2[0x17] = 0.0;
  param_2[0x16] = 0.0;
  param_2[0x13] = 0.0;
  param_2[0x12] = 0.0;
  param_2[0x15] = 0.0;
  param_2[0x14] = 0.0;
  if (param_3 != 0) {
                    /* try { // try from 01801e38 to 01801e4b has its CatchHandler @ 01801f48 */
    FUN_00971460(param_2 + 0x16,param_3,param_3,1);
    pvVar10 = (void *)param_2[0x16];
    dVar2 = param_2[0x17];
    dVar3 = (double)((long)dVar2 + 3);
    if (-1 < (long)dVar2) {
      dVar3 = dVar2;
    }
    uVar9 = (ulong)dVar3 & 0xfffffffffffffffc;
    if (3 < (long)dVar2) {
      uVar11 = uVar9;
      if ((long)uVar9 < 5) {
        uVar11 = 4;
      }
      memset(pvVar10,0,uVar11 << 2);
    }
    if ((long)uVar9 < (long)dVar2) {
      memset((void *)((long)pvVar10 + uVar9 * 4),0,(long)dVar2 * 4 + ((long)dVar3 >> 2) * -0x10);
    }
  }
  dVar2 = param_2[0xe];
  dVar3 = param_2[0xf];
  if ((long)dVar2 <= (long)param_2[0xf]) {
    dVar3 = dVar2;
  }
  if (0 < (long)dVar3) {
    pfVar5 = (float *)param_2[0xd];
    if (dVar3 == 4.94065645841247e-324) {
      dVar6 = 0.0;
    }
    else {
      dVar7 = 0.0;
      dVar6 = (double)((ulong)dVar3 & 0xfffffffffffffffe);
      pfVar8 = pfVar5;
      do {
        dVar7 = (double)((long)dVar7 + 2);
        *pfVar8 = param_1;
        pfVar8[(long)dVar2 + 1] = param_1;
        pfVar8 = pfVar8 + (long)dVar2 * 2 + 2;
      } while (dVar6 != dVar7);
      if (dVar3 == dVar6) {
        return;
      }
    }
    lVar4 = (long)dVar3 - (long)dVar6;
    pfVar5 = pfVar5 + (long)dVar6 * ((long)dVar2 + 1U);
    do {
      *pfVar5 = param_1;
      lVar4 = lVar4 + -1;
      pfVar5 = pfVar5 + (long)dVar2 + 1;
    } while (lVar4 != 0);
  }
  return;
}


// ==== 01802074  FUN_01802074  size=2536

void FUN_01802074(undefined1 param_1 [16],undefined4 param_2,double *param_3,double param_4,
                 long *param_5,long *param_6,undefined8 *param_7)

{
  char cVar1;
  double dVar2;
  long lVar3;
  double dVar4;
  double dVar5;
  ulong uVar6;
  double dVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  float *pfVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  float *pfVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  undefined8 *puVar20;
  void *pvVar21;
  long *plVar22;
  float fVar23;
  undefined8 uVar24;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  long local_1d0;
  long lStack_1c8;
  long local_1b8;
  undefined8 uStack_1b0;
  long local_1a8;
  long lStack_1a0;
  long local_190;
  long lStack_188;
  long local_178;
  undefined8 uStack_170;
  long local_168;
  long lStack_160;
  undefined8 local_150;
  undefined8 uStack_148;
  long local_130;
  long lStack_128;
  long local_118;
  undefined8 uStack_110;
  long local_108;
  long lStack_100;
  long local_f0;
  long lStack_e8;
  long local_d8;
  undefined8 uStack_d0;
  long local_c8;
  long lStack_c0;
  long local_b0;
  long lStack_a8;
  long local_98;
  undefined8 uStack_90;
  long local_88;
  long lStack_80;
  
  dVar2 = param_3[6];
  lVar16 = 0x10;
  if ((char)param_5[7] != '\0') {
    lVar16 = 0x28;
  }
  uVar6 = *(ulong *)((long)param_5 + lVar16);
  dVar7 = param_3[0xf];
  if ((ulong)dVar2 <= (ulong)param_4) {
    do {
      dVar5 = param_3[2];
      uVar18 = 0;
      if ((long)param_3[3] - (long)dVar5 != 0) {
        uVar18 = ((long)param_3[3] - (long)dVar5 >> 3) * 0xaa - 1;
      }
      uVar17 = (long)param_3[5] + (long)dVar2;
      if (uVar18 == uVar17) {
        FUN_018037f4(param_3 + 1);
        dVar5 = param_3[2];
        uVar17 = (long)param_3[5] + (long)param_3[6];
      }
      puVar20 = (undefined8 *)
                (*(long *)((long)dVar5 + (uVar17 / 0xaa) * 8) + (uVar17 % 0xaa) * 0x18);
      *puVar20 = 0;
      puVar20[1] = 0;
      puVar20[2] = 0;
      dVar2 = (double)((long)param_3[6] + 1);
      param_3[6] = dVar2;
    } while ((ulong)dVar2 <= (ulong)param_4);
  }
  dVar2 = param_3[0x15];
  if ((ulong)dVar2 <= (ulong)param_4) {
    do {
      dVar5 = param_3[0x11];
      uVar18 = 0;
      if ((long)param_3[0x12] - (long)dVar5 != 0) {
        uVar18 = ((long)param_3[0x12] - (long)dVar5) * 0x20 - 1;
      }
      uVar17 = (long)param_3[0x14] + (long)dVar2;
      if (uVar18 == uVar17) {
        FUN_018039f0(param_3 + 0x10);
        dVar5 = param_3[0x11];
        uVar17 = (long)param_3[0x14] + (long)param_3[0x15];
      }
      puVar20 = (undefined8 *)
                (*(long *)((long)dVar5 + (uVar17 >> 5 & 0x7fffffffffffff8)) + (uVar17 & 0xff) * 0x10
                );
      *puVar20 = 0;
      puVar20[1] = 0;
      dVar2 = (double)((long)param_3[0x15] + 1);
      param_3[0x15] = dVar2;
    } while ((ulong)dVar2 <= (ulong)param_4);
  }
  dVar2 = param_3[0xc];
  if ((ulong)dVar2 <= (ulong)param_4) {
    do {
      dVar5 = param_3[8];
      uVar18 = 0;
      if ((long)param_3[9] - (long)dVar5 != 0) {
        uVar18 = ((long)param_3[9] - (long)dVar5 >> 3) * 0xaa - 1;
      }
      uVar17 = (long)param_3[0xb] + (long)dVar2;
      if (uVar18 == uVar17) {
        FUN_018037f4(param_3 + 7);
        dVar5 = param_3[8];
        uVar17 = (long)param_3[0xb] + (long)param_3[0xc];
      }
      puVar20 = (undefined8 *)
                (*(long *)((long)dVar5 + (uVar17 / 0xaa) * 8) + (uVar17 % 0xaa) * 0x18);
      *puVar20 = 0;
      puVar20[1] = 0;
      puVar20[2] = 0;
      dVar2 = (double)((long)param_3[0xc] + 1);
      param_3[0xc] = dVar2;
    } while ((ulong)dVar2 <= (ulong)param_4);
  }
  lVar16 = *(long *)((long)param_3[2] + ((ulong)((long)param_3[5] + (long)param_4) / 0xaa) * 8);
  uVar18 = (ulong)((long)param_3[5] + (long)param_4) % 0xaa;
  puVar20 = (undefined8 *)(lVar16 + uVar18 * 0x18);
  if (puVar20[1] != 0) goto LAB_0180258c;
  if ((uVar6 == 0) && (*(long *)(lVar16 + uVar18 * 0x18 + 0x10) == 0)) {
    lVar16 = 0;
    lVar3 = 0;
  }
  else {
    FUN_00887968(puVar20,uVar6,uVar6);
    lVar3 = puVar20[1];
    lVar16 = *(long *)(lVar16 + uVar18 * 0x18 + 0x10);
  }
  pvVar21 = (void *)*puVar20;
  uVar17 = lVar3 * lVar16;
  uVar18 = uVar17 + 3;
  if (-1 < (long)uVar17) {
    uVar18 = uVar17;
  }
  uVar19 = uVar18 & 0xfffffffffffffffc;
  if (3 < (long)uVar17) {
    uVar12 = uVar19;
    if ((long)uVar19 < 5) {
      uVar12 = 4;
    }
    memset(pvVar21,0,uVar12 << 2);
  }
  if ((long)uVar19 < (long)uVar17) {
    memset((void *)((long)pvVar21 + uVar19 * 4),0,uVar17 * 4 + ((long)uVar18 >> 2) * -0x10);
  }
  plVar9 = (long *)(*(long *)((long)param_3[2] +
                             ((ulong)((long)param_3[5] + (long)param_4) / 0xaa) * 8) +
                   ((ulong)((long)param_3[5] + (long)param_4) % 0xaa) * 0x18);
  uVar17 = plVar9[1];
  uVar18 = plVar9[2];
  if ((long)uVar17 <= plVar9[2]) {
    uVar18 = uVar17;
  }
  if (0 < (long)uVar18) {
    pfVar11 = (float *)*plVar9;
    fVar23 = (float)*param_3;
    if (uVar18 == 1) {
      uVar12 = 0;
    }
    else {
      uVar19 = 0;
      uVar12 = uVar18 & 0xfffffffffffffffe;
      pfVar15 = pfVar11;
      do {
        uVar19 = uVar19 + 2;
        *pfVar15 = fVar23;
        pfVar15[uVar17 + 1] = fVar23;
        pfVar15 = pfVar15 + uVar17 * 2 + 2;
      } while (uVar12 != uVar19);
      if (uVar18 == uVar12) goto LAB_01802404;
    }
    lVar16 = uVar18 - uVar12;
    pfVar11 = pfVar11 + uVar12 * (uVar17 + 1);
    do {
      *pfVar11 = fVar23;
      lVar16 = lVar16 + -1;
      pfVar11 = pfVar11 + uVar17 + 1;
    } while (lVar16 != 0);
  }
LAB_01802404:
  puVar20 = (undefined8 *)
            (*(long *)((long)param_3[0x11] +
                      ((ulong)((long)param_3[0x14] + (long)param_4) >> 5 & 0x7fffffffffffff8)) +
            ((long)param_3[0x14] + (long)param_4 & 0xffU) * 0x10);
  uVar18 = uVar6;
  if (puVar20[1] != uVar6) {
    FUN_00971460(puVar20,uVar6,uVar6,1);
    uVar18 = puVar20[1];
  }
  pvVar21 = (void *)*puVar20;
  uVar17 = uVar18 + 3;
  if (-1 < (long)uVar18) {
    uVar17 = uVar18;
  }
  uVar19 = uVar17 & 0xfffffffffffffffc;
  if (3 < (long)uVar18) {
    uVar12 = uVar19;
    if ((long)uVar19 < 5) {
      uVar12 = 4;
    }
    memset(pvVar21,0,uVar12 << 2);
  }
  if ((long)uVar19 < (long)uVar18) {
    memset((void *)((long)pvVar21 + uVar19 * 4),0,uVar18 * 4 + ((long)uVar17 >> 2) * -0x10);
  }
  lVar16 = *(long *)((long)param_3[8] + ((ulong)((long)param_3[0xb] + (long)param_4) / 0xaa) * 8);
  uVar18 = (ulong)((long)param_3[0xb] + (long)param_4) % 0xaa;
  puVar20 = (undefined8 *)(lVar16 + uVar18 * 0x18);
  if ((puVar20[1] != uVar6) ||
     (uVar17 = uVar6, dVar2 = dVar7, *(double *)(lVar16 + uVar18 * 0x18 + 0x10) != dVar7)) {
    FUN_00887968(puVar20,uVar6,dVar7);
    uVar17 = puVar20[1];
    dVar2 = *(double *)(lVar16 + uVar18 * 0x18 + 0x10);
  }
  pvVar21 = (void *)*puVar20;
  uVar17 = uVar17 * (long)dVar2;
  uVar18 = uVar17 + 3;
  if (-1 < (long)uVar17) {
    uVar18 = uVar17;
  }
  uVar19 = uVar18 & 0xfffffffffffffffc;
  if (3 < (long)uVar17) {
    uVar12 = uVar19;
    if ((long)uVar19 < 5) {
      uVar12 = 4;
    }
    memset(pvVar21,0,uVar12 << 2);
  }
  if ((long)uVar19 < (long)uVar17) {
    memset((void *)((long)pvVar21 + uVar19 * 4),0,uVar17 * 4 + ((long)uVar18 >> 2) * -0x10);
  }
LAB_0180258c:
  if (0 < (long)uVar6) {
    dVar2 = param_3[0x14];
    lVar16 = *(long *)((long)param_3[0x11] +
                      ((ulong)((long)dVar2 + (long)param_4) >> 5 & 0x7fffffffffffff8));
    plVar8 = (long *)(*(long *)((long)param_3[2] +
                               ((ulong)((long)param_3[5] + (long)param_4) / 0xaa) * 8) +
                     ((ulong)((long)param_3[5] + (long)param_4) % 0xaa) * 0x18);
    plVar22 = (long *)(*(long *)((long)param_3[8] +
                                ((ulong)((long)param_3[0xb] + (long)param_4) / 0xaa) * 8) +
                      ((ulong)((long)param_3[0xb] + (long)param_4) % 0xaa) * 0x18);
    plVar9 = plVar8 + 1;
    uVar18 = 0;
    do {
      if ((char)param_5[7] == '\0') {
        lVar3 = param_5[3];
        lVar14 = lVar3 * uVar18;
        lVar10 = param_5[1];
      }
      else {
        lVar3 = param_5[3];
        lVar14 = lVar3 * *(long *)(param_5[6] + uVar18 * 8);
        lVar10 = param_5[1];
      }
      if (0 < lVar10) {
        lVar13 = 0;
        do {
          param_2 = 0x3727c5ac;
          if (1e-05 < ABS(*(float *)(*param_5 + lVar14 * 4 + lVar13 * 4))) {
            uVar17 = uVar18;
            if ((char)param_5[7] != '\0') {
              uVar17 = *(ulong *)(param_5[6] + uVar18 * 8);
            }
            local_88 = *param_5 + lVar3 * uVar17 * 4;
            lStack_80 = lVar10;
            uVar24 = FUN_018017b8(*(undefined4 *)(*plVar8 + (uVar18 + *plVar9 * uVar18) * 4),
                                  &local_88);
            if ((float)uVar24 != 0.0) {
              *(undefined4 *)(*plVar8 + (uVar18 + *plVar9 * uVar18) * 4) = param_2;
              cVar1 = (char)param_5[7];
              uVar17 = uVar18;
              if (cVar1 != '\0') {
                uVar17 = *(ulong *)(param_5[6] + uVar18 * 8);
              }
              lVar10 = param_5[1];
              lVar3 = uVar18 + 1;
              lVar14 = *param_5 + param_5[3] * uVar17 * 4;
              if (lVar3 < (long)uVar6) {
                while( true ) {
                  local_98 = 0;
                  uStack_90 = 0;
                  lVar13 = lVar3;
                  if (cVar1 != '\0') {
                    lVar13 = *(long *)(param_5[6] + lVar3 * 8);
                  }
                  lStack_c0 = param_5[1];
                  local_c8 = *param_5 + param_5[3] * lVar13 * 4;
                    /* try { // try from 01802798 to 018027a7 has its CatchHandler @ 01802a6c */
                  local_b0 = lVar14;
                  lStack_a8 = lVar10;
                  FUN_01801a40(uVar24,&local_b0,*plVar8 + (uVar18 + *plVar9 * lVar3) * 4,&local_c8);
                  if (local_98 != 0) {
                    free(*(void **)(local_98 + -8));
                  }
                  if ((2 - uVar6) + lVar3 == 1) break;
                  cVar1 = (char)param_5[7];
                  lVar3 = lVar3 + 1;
                }
              }
              if (0 < (long)dVar7) {
                dVar5 = 0.0;
                do {
                  local_d8 = 0;
                  uStack_d0 = 0;
                  dVar4 = dVar5;
                  if ((char)param_6[7] != '\0') {
                    dVar4 = *(double *)(param_6[6] + (long)dVar5 * 8);
                  }
                  lStack_100 = param_6[1];
                  local_108 = *param_6 + param_6[3] * (long)dVar4 * 4;
                    /* try { // try from 0180283c to 0180284b has its CatchHandler @ 01802a74 */
                  local_f0 = lVar14;
                  lStack_e8 = lVar10;
                  FUN_01801a40(uVar24,&local_f0,*plVar22 + (uVar18 + plVar22[1] * (long)dVar5) * 4,
                               &local_108);
                  if (local_d8 != 0) {
                    free(*(void **)(local_d8 + -8));
                  }
                  dVar5 = (double)((long)dVar5 + 1);
                } while (dVar7 != dVar5);
              }
              local_118 = 0;
              uStack_110 = 0;
              uStack_148 = param_7[1];
              local_150 = *param_7;
                    /* try { // try from 01802880 to 0180288f has its CatchHandler @ 01802a5c */
              local_130 = lVar14;
              lStack_128 = lVar10;
              FUN_01801a40(uVar24,&local_130,
                           *(long *)(lVar16 + ((long)dVar2 + (long)param_4 & 0xffU) * 0x10) +
                           uVar18 * 4,&local_150);
              if (local_118 != 0) {
                free(*(void **)(local_118 + -8));
              }
            }
            break;
          }
          lVar13 = lVar13 + 1;
        } while (lVar10 != lVar13);
      }
      uVar18 = uVar18 + 1;
    } while (uVar18 != uVar6);
  }
  if (0 < (long)dVar7) {
    dVar2 = 0.0;
    do {
      dVar5 = dVar2;
      if ((char)param_6[7] != '\0') {
        dVar5 = *(double *)(param_6[6] + (long)dVar2 * 8);
      }
      lStack_160 = param_6[1];
      local_168 = *param_6 + param_6[3] * (long)dVar5 * 4;
      uVar24 = FUN_018017b8(*(undefined4 *)
                             ((long)param_3[0xd] +
                             ((long)dVar2 + (long)param_3[0xe] * (long)dVar2) * 4),&local_168);
      if ((float)uVar24 != 0.0) {
        *(undefined4 *)((long)param_3[0xd] + ((long)dVar2 + (long)param_3[0xe] * (long)dVar2) * 4) =
             param_2;
        cVar1 = (char)param_6[7];
        dVar5 = dVar2;
        if (cVar1 != '\0') {
          dVar5 = *(double *)(param_6[6] + (long)dVar2 * 8);
        }
        lVar14 = param_6[1];
        lVar16 = (long)dVar2 + 1;
        lVar3 = *param_6 + param_6[3] * (long)dVar5 * 4;
        if (lVar16 < (long)dVar7) {
          while( true ) {
            local_178 = 0;
            uStack_170 = 0;
            lVar10 = lVar16;
            if (cVar1 != '\0') {
              lVar10 = *(long *)(param_6[6] + lVar16 * 8);
            }
            lStack_1a0 = param_6[1];
            local_1a8 = *param_6 + param_6[3] * lVar10 * 4;
                    /* try { // try from 018029bc to 018029cb has its CatchHandler @ 01802a7c */
            local_190 = lVar3;
            lStack_188 = lVar14;
            FUN_01801a40(uVar24,&local_190,
                         (long)param_3[0xd] + ((long)dVar2 + (long)param_3[0xe] * lVar16) * 4,
                         &local_1a8);
            if (local_178 != 0) {
              free(*(void **)(local_178 + -8));
            }
            if ((2 - (long)dVar7) + lVar16 == 1) break;
            cVar1 = (char)param_6[7];
            lVar16 = lVar16 + 1;
          }
        }
        local_1b8 = 0;
        uStack_1b0 = 0;
        uStack_1e8 = param_7[1];
        local_1f0 = *param_7;
                    /* try { // try from 01802a0c to 01802a1b has its CatchHandler @ 01802a64 */
        local_1d0 = lVar3;
        lStack_1c8 = lVar14;
        FUN_01801a40(uVar24,&local_1d0,(long)param_3[0x16] + (long)dVar2 * 4,&local_1f0);
        if (local_1b8 != 0) {
          free(*(void **)(local_1b8 + -8));
        }
      }
      dVar2 = (double)((long)dVar2 + 1);
    } while (dVar2 != dVar7);
  }
  return;
}


// ==== 01802a98  FUN_01802a98  size=956

void FUN_01802a98(long *param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  undefined8 *puVar3;
  ulong uVar4;
  long lVar5;
  undefined4 *puVar6;
  long *plVar7;
  undefined4 *puVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  undefined8 *puVar13;
  ulong uVar14;
  ulong uVar15;
  undefined8 *puVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  long lVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  long local_108;
  long lStack_100;
  long *local_f0;
  long lStack_e8;
  long local_d8;
  ulong local_d0;
  ulong uStack_c8;
  long local_c0;
  long *local_b8;
  long lStack_b0;
  long *local_a8;
  long local_a0;
  long local_90;
  long local_80;
  long *local_78;
  ulong *local_70;
  undefined1 auStack_68 [8];
  
  lVar19 = *(long *)(param_2 + 0x10);
  lVar21 = *(long *)(param_2 + 0x30);
  if (*(long *)(param_2 + 0x18) == lVar19) {
LAB_01802b50:
    lVar19 = 0;
  }
  else {
    uVar4 = *(ulong *)(param_2 + 0x28);
    lVar9 = *(long *)(lVar19 + (uVar4 / 0xaa) * 8) + (uVar4 % 0xaa) * 0x18;
    lVar5 = *(long *)(lVar19 + ((uVar4 + lVar21) / 0xaa) * 8) + ((uVar4 + lVar21) % 0xaa) * 0x18;
    if (lVar9 == lVar5) goto LAB_01802b50;
    plVar7 = (long *)(lVar19 + (uVar4 / 0xaa) * 8);
    lVar11 = *plVar7;
    lVar19 = 0;
    do {
      plVar1 = (long *)(lVar9 + 0x10);
      lVar9 = lVar9 + 0x18;
      if (lVar9 - lVar11 == 0xff0) {
        plVar7 = plVar7 + 1;
        lVar9 = *plVar7;
        lVar11 = lVar9;
      }
      lVar19 = *plVar1 + lVar19;
    } while (lVar9 != lVar5);
  }
  uVar20 = *(ulong *)(param_2 + 0x78);
  *param_1 = 0;
  param_1[1] = 0;
                    /* try { // try from 01802b60 to 01802b6f has its CatchHandler @ 01802e58 */
  FUN_00971460(param_1,uVar20 + lVar19,uVar20 + lVar19,1);
  lVar9 = *param_1;
  local_a0 = param_1[1];
  local_d0 = lVar9 + lVar19 * 4;
  uVar4 = *(ulong *)(param_2 + 0xb0);
  if ((local_d0 == uVar4) && (local_a0 == *(long *)(param_2 + 0xb8))) goto LAB_01802ce8;
  uVar10 = uVar20;
  if (((local_d0 & 3) == 0) &&
     (uVar10 = (ulong)-((uint)local_d0 >> 2) & 3, (long)uVar20 <= (long)uVar10)) {
    uVar10 = uVar20;
  }
  uVar14 = uVar20 - uVar10;
  uVar12 = uVar14 + 3;
  if (-1 < (long)uVar14) {
    uVar12 = uVar14;
  }
  uVar12 = uVar12 & 0xfffffffffffffffc;
  if (0 < (long)uVar10) {
    if ((uVar10 < 8) || ((local_d0 < uVar4 + uVar10 * 4 && (uVar4 < lVar9 + (lVar19 + uVar10) * 4)))
       ) {
      uVar15 = 0;
    }
    else {
      uVar15 = uVar10 & 0xfffffffffffffff8;
      puVar13 = (undefined8 *)(lVar9 + lVar19 * 4 + 0x10);
      puVar16 = (undefined8 *)(uVar4 + 0x10);
      uVar17 = uVar15;
      do {
        puVar3 = puVar16 + -1;
        uVar22 = puVar16[-2];
        uVar24 = puVar16[1];
        uVar23 = *puVar16;
        uVar17 = uVar17 - 8;
        puVar16 = puVar16 + 4;
        puVar13[-1] = *puVar3;
        puVar13[-2] = uVar22;
        puVar13[1] = uVar24;
        *puVar13 = uVar23;
        puVar13 = puVar13 + 4;
      } while (uVar17 != 0);
      if (uVar10 == uVar15) goto LAB_01802c20;
    }
    lVar5 = uVar10 - uVar15;
    puVar6 = (undefined4 *)(lVar9 + (uVar15 + lVar19) * 4);
    puVar8 = (undefined4 *)(uVar4 + uVar15 * 4);
    do {
      lVar5 = lVar5 + -1;
      *puVar6 = *puVar8;
      puVar6 = puVar6 + 1;
      puVar8 = puVar8 + 1;
    } while (lVar5 != 0);
  }
LAB_01802c20:
  lVar5 = uVar12 + uVar10;
  if (3 < (long)uVar14) {
    puVar13 = (undefined8 *)(uVar4 + uVar10 * 4);
    puVar16 = (undefined8 *)(lVar9 + (lVar19 + uVar10) * 4);
    uVar15 = uVar10;
    do {
      uVar22 = *puVar13;
      uVar15 = uVar15 + 4;
      puVar16[1] = puVar13[1];
      *puVar16 = uVar22;
      puVar13 = puVar13 + 2;
      puVar16 = puVar16 + 2;
    } while ((long)uVar15 < lVar5);
  }
  if (lVar5 < (long)uVar20) {
    uVar14 = (long)uVar14 % 4;
    if (7 < uVar14) {
      uVar15 = lVar9 + (lVar19 + uVar10 + uVar12) * 4;
      uVar10 = uVar4 + (uVar10 + uVar12) * 4;
      if ((uVar4 + uVar20 * 4 <= uVar15) || (lVar9 + (lVar19 + uVar20) * 4 <= uVar10)) {
        uVar12 = uVar14 & 0xfffffffffffffff8;
        puVar13 = (undefined8 *)(uVar15 + 0x10);
        lVar5 = lVar5 + uVar12;
        puVar16 = (undefined8 *)(uVar10 + 0x10);
        uVar10 = uVar12;
        do {
          puVar3 = puVar16 + -1;
          uVar22 = puVar16[-2];
          uVar24 = puVar16[1];
          uVar23 = *puVar16;
          uVar10 = uVar10 - 8;
          puVar16 = puVar16 + 4;
          puVar13[-1] = *puVar3;
          puVar13[-2] = uVar22;
          puVar13[1] = uVar24;
          *puVar13 = uVar23;
          puVar13 = puVar13 + 4;
        } while (uVar10 != 0);
        if (uVar14 == uVar12) goto LAB_01802ce8;
      }
    }
    lVar11 = uVar20 - lVar5;
    puVar6 = (undefined4 *)(lVar9 + (lVar5 + lVar19) * 4);
    puVar8 = (undefined4 *)(uVar4 + lVar5 * 4);
    do {
      lVar11 = lVar11 + -1;
      *puVar6 = *puVar8;
      puVar6 = puVar6 + 1;
      puVar8 = puVar8 + 1;
    } while (lVar11 != 0);
  }
LAB_01802ce8:
  lStack_b0 = lVar19;
  if (*(long *)(param_2 + 0x78) != 0) {
                    /* try { // try from 01802cf8 to 01802cff has its CatchHandler @ 01802e54 */
    uStack_c8 = uVar20;
    local_b8 = param_1;
    FUN_01803bec(param_2 + 0x68,&local_d0);
  }
  if (lVar21 != 0) {
    lVar9 = 0;
    lVar11 = 0;
    local_108 = *param_1;
    lVar2 = param_1[1];
    lVar5 = local_108 + lVar19 * 4;
    local_d8 = lVar2;
    while( true ) {
      local_108 = local_108 + lVar11 * 4;
      uVar4 = lVar9 + *(long *)(param_2 + 0x28);
      local_80 = *(long *)(*(long *)(param_2 + 0x10) + (uVar4 / 0xaa) * 8) + (uVar4 % 0xaa) * 0x18;
      lVar18 = *(long *)(local_80 + 0x10);
      uVar4 = lVar9 + *(long *)(param_2 + 0xa0);
      uVar10 = lVar9 + *(long *)(param_2 + 0x58);
      local_d0 = *(long *)(*(long *)(param_2 + 0x88) + (uVar4 >> 5 & 0x7fffffffffffff8)) +
                 (uVar4 & 0xff) * 0x10;
      uStack_c8 = *(long *)(*(long *)(param_2 + 0x40) + (uVar10 / 0xaa) * 8) +
                  (uVar10 % 0xaa) * 0x18;
      local_78 = &local_80;
      local_70 = &local_d0;
                    /* try { // try from 01802dd0 to 01802ddf has its CatchHandler @ 01802e68 */
      lStack_100 = lVar18;
      local_f0 = param_1;
      lStack_e8 = lVar11;
      local_c0 = lVar5;
      local_b8 = (long *)uVar20;
      local_a8 = param_1;
      local_a0 = lVar19;
      local_90 = lVar2;
      FUN_01803d14(&local_108,&local_78,auStack_68);
      if (lVar21 + -1 == lVar9) break;
      lVar9 = lVar9 + 1;
      lVar11 = lVar18 + lVar11;
      local_108 = *param_1;
      local_d8 = param_1[1];
    }
  }
  return;
}


// ==== 01802e88  FUN_01802e88  size=560

void FUN_01802e88(long *param_1,long param_2)

{
  long *plVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long local_98;
  long lStack_90;
  long *local_80;
  long lStack_78;
  long local_68;
  long local_60;
  long lStack_58;
  
  lVar9 = *(long *)(param_2 + 0x88);
  lVar4 = *(long *)(param_2 + 0xb8);
  if (*(long *)(param_2 + 0x90) != lVar9) {
    uVar3 = *(ulong *)(param_2 + 0xa0);
    uVar8 = *(long *)(param_2 + 0xa8) + uVar3;
    plVar5 = (long *)(lVar9 + (uVar3 >> 5 & 0x7fffffffffffff8));
    lVar7 = *plVar5 + (uVar3 & 0xff) * 0x10;
    lVar9 = *(long *)(lVar9 + (uVar8 >> 5 & 0x7fffffffffffff8)) + (uVar8 & 0xff) * 0x10;
    if (lVar7 != lVar9) {
      lVar6 = *plVar5;
      do {
        plVar1 = (long *)(lVar7 + 8);
        lVar7 = lVar7 + 0x10;
        if (lVar7 - lVar6 == 0x1000) {
          plVar5 = plVar5 + 1;
          lVar7 = *plVar5;
          lVar6 = lVar7;
        }
        lVar4 = *plVar1 + lVar4;
      } while (lVar7 != lVar9);
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
                    /* try { // try from 01802f24 to 01802f33 has its CatchHandler @ 018030bc */
  FUN_00971460(param_1,lVar4,lVar4,1);
  if (*(long *)(param_2 + 0x30) == 0) {
    lVar4 = 0;
  }
  else {
    uVar8 = 0;
    lVar4 = 0;
    do {
      uVar3 = uVar8 + *(long *)(param_2 + 0xa0);
      uVar2 = uVar8 + *(long *)(param_2 + 0x28);
      lStack_58 = *(long *)(*(long *)(param_2 + 0x88) + (uVar3 >> 5 & 0x7fffffffffffff8)) +
                  (uVar3 & 0xff) * 0x10;
      local_68 = param_1[1];
      lVar9 = *(long *)(lStack_58 + 8);
      local_60 = *(long *)(*(long *)(param_2 + 0x10) + (uVar2 / 0xaa) * 8) + (uVar2 % 0xaa) * 0x18;
      local_98 = *param_1 + lVar4 * 4;
                    /* try { // try from 01802fb0 to 01802fbb has its CatchHandler @ 018030d0 */
      lStack_90 = lVar9;
      local_80 = param_1;
      lStack_78 = lVar4;
      FUN_01804024(&local_98,&local_60);
      uVar8 = uVar8 + 1;
      lVar4 = lVar9 + lVar4;
    } while (uVar8 < *(ulong *)(param_2 + 0x30));
  }
  lStack_58 = param_2 + 0xb0;
  local_60 = param_2 + 0x68;
  local_68 = param_1[1];
  lStack_90 = *(undefined8 *)(param_2 + 0xb8);
  local_98 = *param_1 + lVar4 * 4;
                    /* try { // try from 01802ffc to 01803007 has its CatchHandler @ 018030b8 */
  local_80 = param_1;
  lStack_78 = lVar4;
  FUN_01804024(&local_98,&local_60);
  if (*(long *)(param_2 + 0x30) != 0) {
    uVar8 = 0;
    do {
      uVar3 = uVar8 + *(long *)(param_2 + 0x58);
      uVar2 = uVar8 + *(long *)(param_2 + 0xa0);
      local_60 = *(long *)(*(long *)(param_2 + 0x40) + (uVar3 / 0xaa) * 8) + (uVar3 % 0xaa) * 0x18;
      lStack_58 = *(long *)(*(long *)(param_2 + 0x88) + (uVar2 >> 5 & 0x7fffffffffffff8)) +
                  (uVar2 & 0xff) * 0x10;
      local_68 = param_1[1];
      lStack_90 = *(undefined8 *)(param_2 + 0xb8);
      local_98 = *param_1 + lVar4 * 4;
                    /* try { // try from 01803080 to 0180308b has its CatchHandler @ 018030cc */
      local_80 = param_1;
      lStack_78 = lVar4;
      FUN_018030ec(&local_98,&local_60);
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(ulong *)(param_2 + 0x30));
  }
  return;
}


// ==== 018030ec  FUN_018030ec  size=680

ulong * FUN_018030ec(ulong *param_1,long *param_2)

{
  void *pvVar1;
  ulong uVar2;
  undefined8 *puVar3;
  long lVar4;
  float *pfVar5;
  ulong uVar6;
  float *pfVar7;
  ulong uVar8;
  long lVar9;
  undefined8 *puVar10;
  ulong uVar11;
  undefined8 *puVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  void *local_60;
  ulong uStack_58;
  undefined4 local_4c;
  long local_48;
  
  local_60 = (void *)0x0;
  uStack_58 = 0;
  lVar4 = *(long *)(*param_2 + 0x10);
  if (lVar4 == 0) {
    lVar4 = param_2[1];
  }
  else {
                    /* try { // try from 01803118 to 01803127 has its CatchHandler @ 01803394 */
    FUN_00971460(&local_60,lVar4,lVar4,1);
    uVar6 = uStack_58;
    pvVar1 = local_60;
    lVar4 = param_2[1];
    uVar2 = uStack_58 + 3;
    if (-1 < (long)uStack_58) {
      uVar2 = uStack_58;
    }
    uVar14 = uVar2 & 0xfffffffffffffffc;
    if (3 < (long)uStack_58) {
      uVar8 = uVar14;
      if ((long)uVar14 < 5) {
        uVar8 = 4;
      }
      memset(local_60,0,uVar8 << 2);
    }
    if ((long)uVar14 < (long)uVar6) {
      memset((void *)((long)pvVar1 + uVar14 * 4),0,uVar6 * 4 + ((long)uVar2 >> 2) * -0x10);
    }
  }
  local_4c = 0x3f800000;
  local_48 = *param_2;
                    /* try { // try from 018031a0 to 018031b3 has its CatchHandler @ 01803394 */
  FUN_0180369c(&local_48,lVar4,&local_60,&local_4c);
  pvVar1 = (void *)*param_1;
  uVar2 = param_1[1];
  uVar6 = uVar2;
  if ((((ulong)pvVar1 & 3) == 0) &&
     (uVar6 = (ulong)-((uint)pvVar1 >> 2) & 3, (long)uVar2 <= (long)uVar6)) {
    uVar6 = uVar2;
  }
  uVar8 = uVar2 - uVar6;
  uVar14 = uVar8 + 3;
  if (-1 < (long)uVar8) {
    uVar14 = uVar8;
  }
  if (0 < (long)uVar6) {
    if ((uVar6 < 8) ||
       ((pvVar1 < (void *)((long)local_60 + uVar6 * 4) &&
        (local_60 < (void *)((long)pvVar1 + uVar6 * 4))))) {
      uVar11 = 0;
    }
    else {
      uVar11 = uVar6 & 0xfffffffffffffff8;
      puVar12 = (undefined8 *)((long)pvVar1 + 0x10);
      puVar10 = (undefined8 *)((long)local_60 + 0x10);
      uVar13 = uVar11;
      do {
        puVar3 = puVar10 + -1;
        uVar15 = puVar10[-2];
        uVar17 = puVar10[1];
        uVar16 = *puVar10;
        uVar13 = uVar13 - 8;
        puVar10 = puVar10 + 4;
        puVar12[-1] = CONCAT44((float)((ulong)*puVar3 >> 0x20) + (float)((ulong)puVar12[-1] >> 0x20)
                               ,(float)*puVar3 + (float)puVar12[-1]);
        puVar12[-2] = CONCAT44((float)((ulong)uVar15 >> 0x20) + (float)((ulong)puVar12[-2] >> 0x20),
                               (float)uVar15 + (float)puVar12[-2]);
        puVar12[1] = CONCAT44((float)((ulong)uVar17 >> 0x20) + (float)((ulong)puVar12[1] >> 0x20),
                              (float)uVar17 + (float)puVar12[1]);
        *puVar12 = CONCAT44((float)((ulong)uVar16 >> 0x20) + (float)((ulong)*puVar12 >> 0x20),
                            (float)uVar16 + (float)*puVar12);
        puVar12 = puVar12 + 4;
      } while (uVar13 != 0);
      if (uVar6 == uVar11) goto LAB_01803244;
    }
    lVar4 = uVar6 - uVar11;
    pfVar5 = (float *)((long)local_60 + uVar11 * 4);
    pfVar7 = (float *)((long)pvVar1 + uVar11 * 4);
    do {
      lVar4 = lVar4 + -1;
      *pfVar7 = *pfVar5 + *pfVar7;
      pfVar5 = pfVar5 + 1;
      pfVar7 = pfVar7 + 1;
    } while (lVar4 != 0);
  }
LAB_01803244:
  lVar4 = (uVar14 & 0xfffffffffffffffc) + uVar6;
  if (3 < (long)uVar8) {
    puVar12 = (undefined8 *)((long)local_60 + uVar6 * 4);
    puVar10 = (undefined8 *)((long)pvVar1 + uVar6 * 4);
    uVar11 = uVar6;
    do {
      uVar15 = *puVar12;
      uVar11 = uVar11 + 4;
      puVar10[1] = CONCAT44((float)((ulong)puVar12[1] >> 0x20) + (float)((ulong)puVar10[1] >> 0x20),
                            (float)puVar12[1] + (float)puVar10[1]);
      *puVar10 = CONCAT44((float)((ulong)uVar15 >> 0x20) + (float)((ulong)*puVar10 >> 0x20),
                          (float)uVar15 + (float)*puVar10);
      puVar12 = puVar12 + 2;
      puVar10 = puVar10 + 2;
    } while ((long)uVar11 < lVar4);
  }
  if (lVar4 < (long)uVar2) {
    uVar8 = (long)uVar8 % 4;
    if (7 < uVar8) {
      lVar9 = (uVar6 + (uVar14 & 0xfffffffffffffffc)) * 4;
      if (((void *)((long)local_60 + uVar2 * 4) <= (void *)((long)pvVar1 + lVar9)) ||
         ((void *)((long)pvVar1 + uVar2 * 4) <= (void *)((long)local_60 + lVar9))) {
        uVar14 = uVar8 & 0xfffffffffffffff8;
        lVar4 = lVar4 + uVar14;
        puVar10 = (undefined8 *)((long)pvVar1 + lVar9 + 0x10);
        puVar12 = (undefined8 *)((long)local_60 + lVar9 + 0x10);
        uVar6 = uVar14;
        do {
          puVar3 = puVar12 + -1;
          uVar15 = puVar12[-2];
          uVar17 = puVar12[1];
          uVar16 = *puVar12;
          uVar6 = uVar6 - 8;
          puVar12 = puVar12 + 4;
          puVar10[-1] = CONCAT44((float)((ulong)*puVar3 >> 0x20) +
                                 (float)((ulong)puVar10[-1] >> 0x20),
                                 (float)*puVar3 + (float)puVar10[-1]);
          puVar10[-2] = CONCAT44((float)((ulong)uVar15 >> 0x20) +
                                 (float)((ulong)puVar10[-2] >> 0x20),
                                 (float)uVar15 + (float)puVar10[-2]);
          puVar10[1] = CONCAT44((float)((ulong)uVar17 >> 0x20) + (float)((ulong)puVar10[1] >> 0x20),
                                (float)uVar17 + (float)puVar10[1]);
          *puVar10 = CONCAT44((float)((ulong)uVar16 >> 0x20) + (float)((ulong)*puVar10 >> 0x20),
                              (float)uVar16 + (float)*puVar10);
          puVar10 = puVar10 + 4;
        } while (uVar6 != 0);
        if (uVar8 == uVar14) goto LAB_01803328;
      }
    }
    lVar9 = uVar2 - lVar4;
    pfVar5 = (float *)((long)pvVar1 + lVar4 * 4);
    pfVar7 = (float *)((long)local_60 + lVar4 * 4);
    do {
      lVar9 = lVar9 + -1;
      *pfVar5 = *pfVar7 + *pfVar5;
      pfVar5 = pfVar5 + 1;
      pfVar7 = pfVar7 + 1;
    } while (lVar9 != 0);
  }
LAB_01803328:
  if (local_60 != (void *)0x0) {
    free(*(void **)((long)local_60 + -8));
  }
  return param_1;
}


// ==== 018033b0  FUN_018033b0  size=348

undefined1  [16] FUN_018033b0(undefined8 param_1,undefined8 *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  ulong uVar6;
  long lVar7;
  float *pfVar8;
  ulong uVar9;
  float *pfVar10;
  ulong uVar11;
  float *pfVar12;
  float fVar13;
  float fVar14;
  float fVar16;
  float fVar17;
  undefined1 auVar15 [16];
  float fVar18;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined1 auVar19 [16];
  undefined8 uVar23;
  undefined8 uVar24;
  float *local_20 [2];
  
  FUN_01802e88(local_20);
  uVar6 = param_2[1];
  if (uVar6 == 0) {
    fVar13 = 0.0;
    fVar16 = 0.0;
    if (local_20[0] == (float *)0x0) {
      auVar19._0_12_ = ZEXT812(0);
      auVar19._12_4_ = 0;
      return auVar19;
    }
  }
  else {
    pfVar8 = (float *)*param_2;
    uVar9 = uVar6 + 3;
    uVar11 = uVar6 + 7;
    if (-1 < (long)uVar6) {
      uVar9 = uVar6;
      uVar11 = uVar6;
    }
    if (uVar6 + 3 < 7) {
      fVar13 = *pfVar8 * *local_20[0];
      fVar16 = 0.0;
      if (1 < (long)uVar6) {
        lVar7 = uVar6 - 1;
        pfVar10 = local_20[0];
        do {
          pfVar10 = pfVar10 + 1;
          pfVar8 = pfVar8 + 1;
          lVar7 = lVar7 + -1;
          fVar13 = *pfVar8 + *pfVar10 * fVar13;
        } while (lVar7 != 0);
      }
    }
    else {
      uVar9 = uVar9 & 0xfffffffffffffffc;
      fVar14 = (float)*(undefined8 *)local_20[0] * *pfVar8;
      fVar17 = (float)((ulong)*(undefined8 *)local_20[0] >> 0x20) * pfVar8[1];
      fVar13 = (float)*(undefined8 *)(local_20[0] + 2) * pfVar8[2];
      fVar16 = (float)((ulong)*(undefined8 *)(local_20[0] + 2) >> 0x20) * pfVar8[3];
      if (7 < (long)uVar6) {
        uVar11 = uVar11 & 0xfffffffffffffff8;
        fVar18 = local_20[0][4] * (float)*(undefined8 *)(pfVar8 + 4);
        fVar20 = local_20[0][5] * (float)((ulong)*(undefined8 *)(pfVar8 + 4) >> 0x20);
        fVar21 = local_20[0][6] * (float)*(undefined8 *)(pfVar8 + 6);
        fVar22 = local_20[0][7] * (float)((ulong)*(undefined8 *)(pfVar8 + 6) >> 0x20);
        if (0xf < (long)uVar6) {
          pfVar10 = pfVar8 + 0xc;
          pfVar12 = local_20[0] + 0xc;
          lVar7 = 8;
          do {
            pfVar1 = pfVar10 + -4;
            pfVar2 = pfVar10 + -2;
            pfVar3 = pfVar10 + 2;
            uVar23 = *(undefined8 *)pfVar10;
            lVar7 = lVar7 + 8;
            pfVar10 = pfVar10 + 8;
            fVar14 = fVar14 + (float)*(undefined8 *)(pfVar12 + -4) * (float)*(undefined8 *)pfVar1;
            fVar17 = fVar17 + (float)((ulong)*(undefined8 *)(pfVar12 + -4) >> 0x20) *
                              (float)((ulong)*(undefined8 *)pfVar1 >> 0x20);
            fVar13 = fVar13 + (float)*(undefined8 *)(pfVar12 + -2) * (float)*(undefined8 *)pfVar2;
            fVar16 = fVar16 + (float)((ulong)*(undefined8 *)(pfVar12 + -2) >> 0x20) *
                              (float)((ulong)*(undefined8 *)pfVar2 >> 0x20);
            fVar18 = fVar18 + (float)*(undefined8 *)pfVar12 * (float)uVar23;
            fVar20 = fVar20 + (float)((ulong)*(undefined8 *)pfVar12 >> 0x20) *
                              (float)((ulong)uVar23 >> 0x20);
            fVar21 = fVar21 + (float)*(undefined8 *)(pfVar12 + 2) * (float)*(undefined8 *)pfVar3;
            fVar22 = fVar22 + (float)((ulong)*(undefined8 *)(pfVar12 + 2) >> 0x20) *
                              (float)((ulong)*(undefined8 *)pfVar3 >> 0x20);
            pfVar12 = pfVar12 + 8;
          } while (lVar7 < (long)uVar11);
        }
        fVar14 = fVar18 + fVar14;
        fVar17 = fVar20 + fVar17;
        fVar13 = fVar21 + fVar13;
        fVar16 = fVar22 + fVar16;
        if ((long)uVar11 < (long)uVar9) {
          pfVar10 = local_20[0] + uVar11;
          uVar24 = *(undefined8 *)(pfVar8 + uVar11 + 2);
          uVar23 = *(undefined8 *)(pfVar8 + uVar11);
          fVar14 = fVar14 + *pfVar10 * (float)uVar23;
          fVar17 = fVar17 + pfVar10[1] * (float)((ulong)uVar23 >> 0x20);
          fVar13 = fVar13 + pfVar10[2] * (float)uVar24;
          fVar16 = fVar16 + pfVar10[3] * (float)((ulong)uVar24 >> 0x20);
        }
      }
      auVar4._4_4_ = fVar17;
      auVar4._0_4_ = fVar14;
      auVar4._8_4_ = fVar13;
      auVar4._12_4_ = fVar16;
      auVar5._4_4_ = fVar17;
      auVar5._0_4_ = fVar14;
      auVar5._8_4_ = fVar13;
      auVar5._12_4_ = fVar16;
      auVar19 = NEON_ext(auVar4,auVar5,8,1);
      fVar16 = auVar19._0_4_ + auVar19._4_4_;
      fVar13 = fVar14 + fVar17 + fVar16;
      fVar16 = fVar14 + fVar17 + fVar16;
      if ((long)uVar9 < (long)uVar6) {
        lVar7 = (long)uVar6 % 4;
        pfVar8 = pfVar8 + uVar9;
        pfVar10 = local_20[0] + uVar9;
        do {
          lVar7 = lVar7 + -1;
          fVar13 = *pfVar8 + *pfVar10 * fVar13;
          pfVar8 = pfVar8 + 1;
          pfVar10 = pfVar10 + 1;
        } while (lVar7 != 0);
      }
    }
  }
  auVar15._4_4_ = fVar16;
  auVar15._0_4_ = fVar13;
  free(*(void **)(local_20[0] + -2));
  auVar15._8_8_ = 0;
  return auVar15;
}


// ==== 0180350c  FUN_0180350c  size=400

void FUN_0180350c(double *param_1)

{
  ulong uVar1;
  double dVar2;
  double dVar3;
  long lVar4;
  float *pfVar5;
  double dVar6;
  double dVar7;
  float *pfVar8;
  void *pvVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  float fVar13;
  
  FUN_00d14354(param_1 + 1);
  FUN_00d14354(param_1 + 7);
  FUN_00d14250(param_1 + 0x10);
  pvVar9 = (void *)param_1[0xd];
  uVar10 = (long)param_1[0xf] * (long)param_1[0xe];
  uVar11 = uVar10 + 3;
  if (-1 < (long)uVar10) {
    uVar11 = uVar10;
  }
  uVar12 = uVar11 & 0xfffffffffffffffc;
  if (3 < (long)uVar10) {
    uVar1 = uVar12;
    if ((long)uVar12 < 5) {
      uVar1 = 4;
    }
    memset(pvVar9,0,uVar1 << 2);
  }
  if ((long)uVar12 < (long)uVar10) {
    memset((void *)((long)pvVar9 + uVar12 * 4),0,uVar10 * 4 + ((long)uVar11 >> 2) * -0x10);
  }
  dVar3 = param_1[0xe];
  dVar2 = param_1[0xf];
  if ((long)dVar3 <= (long)param_1[0xf]) {
    dVar2 = dVar3;
  }
  if (0 < (long)dVar2) {
    pfVar5 = (float *)param_1[0xd];
    fVar13 = (float)*param_1;
    if (dVar2 == 4.94065645841247e-324) {
      dVar6 = 0.0;
    }
    else {
      dVar7 = 0.0;
      dVar6 = (double)((ulong)dVar2 & 0xfffffffffffffffe);
      pfVar8 = pfVar5;
      do {
        dVar7 = (double)((long)dVar7 + 2);
        *pfVar8 = fVar13;
        pfVar8[(long)dVar3 + 1] = fVar13;
        pfVar8 = pfVar8 + (long)dVar3 * 2 + 2;
      } while (dVar6 != dVar7);
      if (dVar2 == dVar6) goto LAB_01803624;
    }
    lVar4 = (long)dVar2 - (long)dVar6;
    pfVar5 = pfVar5 + (long)dVar6 * ((long)dVar3 + 1U);
    do {
      *pfVar5 = fVar13;
      lVar4 = lVar4 + -1;
      pfVar5 = pfVar5 + (long)dVar3 + 1;
    } while (lVar4 != 0);
  }
LAB_01803624:
  pvVar9 = (void *)param_1[0x16];
  dVar3 = param_1[0x17];
  dVar2 = (double)((long)dVar3 + 3);
  if (-1 < (long)dVar3) {
    dVar2 = dVar3;
  }
  uVar11 = (ulong)dVar2 & 0xfffffffffffffffc;
  if (3 < (long)dVar3) {
    uVar10 = uVar11;
    if ((long)uVar11 < 5) {
      uVar10 = 4;
    }
    memset(pvVar9,0,uVar10 << 2);
  }
  if ((long)uVar11 < (long)dVar3) {
    memset((void *)((long)pvVar9 + uVar11 * 4),0,(long)dVar3 * 4 + ((long)dVar2 >> 2) * -0x10);
    return;
  }
  return;
}


// ==== 0180369c  FUN_0180369c  size=312

void FUN_0180369c(undefined8 *param_1,ulong *param_2,undefined8 *param_3,undefined4 *param_4)

{
  undefined1 *puVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  undefined1 auStack_70 [8];
  undefined1 *local_68;
  undefined8 uStack_60;
  undefined1 *local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar5 = param_2[1];
  if (uVar5 >> 0x3e != 0) goto LAB_018037a8;
  param_1 = (undefined8 *)*param_1;
  local_68 = (undefined1 *)*param_2;
  uVar7 = *param_4;
  puVar6 = local_68;
  if (local_68 == (undefined1 *)0x0) {
    if (0x8000 < uVar5) {
      pvVar3 = malloc(uVar5 * 4 + 0x10);
      if (pvVar3 != (void *)0x0) {
        local_68 = (undefined1 *)((long)pvVar3 + 0x10U & 0xfffffffffffffff0);
        *(void **)(local_68 + -8) = pvVar3;
        if (local_68 != (undefined1 *)0x0) {
          uVar5 = param_2[1];
          puVar6 = (undefined1 *)*param_2;
          goto LAB_01803734;
        }
      }
LAB_018037a8:
      uVar4 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    local_68 = auStack_70 + -(uVar5 * 4 + 0x1e & 0xfffffffffffffff0);
    puVar6 = (undefined1 *)0x0;
  }
LAB_01803734:
  local_58 = (undefined1 *)*param_1;
  uStack_50 = param_1[1];
  uStack_60 = 1;
  puVar1 = local_68;
  if (puVar6 != (undefined1 *)0x0) {
    puVar1 = (undefined1 *)0x0;
  }
                    /* try { // try from 01803758 to 0180376b has its CatchHandler @ 018037d4 */
  FUN_00a3510c(uVar7,param_1[2],uStack_50,&local_58,&local_68,*param_3,1);
  if ((0x20000 < uVar5 * 4) && (puVar1 != (undefined1 *)0x0)) {
    free(*(void **)(puVar1 + -8));
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 018037f4  FUN_018037f4  size=416

void FUN_018037f4(long *param_1)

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
  
  if ((ulong)param_1[4] < 0xaa) {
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
                    /* try { // try from 018038c8 to 018038cf has its CatchHandler @ 018039a4 */
      local_58 = FUN_0068b3fc(0xff0);
                    /* try { // try from 018038d8 to 018038e3 has its CatchHandler @ 01803994 */
      FUN_00746870(&local_50,&local_58);
      lVar3 = param_1[2];
      lVar2 = lVar3 + 8;
      while (lVar3 != param_1[1]) {
        lVar3 = lVar3 + -8;
        lVar2 = lVar2 + -8;
                    /* try { // try from 01803900 to 0180390b has its CatchHandler @ 018039a8 */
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
      local_50 = (void *)FUN_0068b3fc(0xff0);
      FUN_00746870(param_1,&local_50);
      return;
    }
    local_50 = (void *)FUN_0068b3fc(0xff0);
    FUN_00746a74(param_1,&local_50);
    local_50 = *(void **)param_1[1];
    param_1[1] = (long)((undefined8 *)param_1[1] + 1);
  }
  else {
    param_1[4] = param_1[4] - 0xaa;
    local_50 = *(void **)param_1[1];
    param_1[1] = (long)((undefined8 *)param_1[1] + 1);
  }
  FUN_00746870(param_1,&local_50);
  return;
}


// ==== 018039f0  FUN_018039f0  size=416

void FUN_018039f0(long *param_1)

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
  
  if ((ulong)param_1[4] < 0x100) {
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
                    /* try { // try from 01803ac4 to 01803acb has its CatchHandler @ 01803ba0 */
      local_58 = FUN_0068b3fc(0x1000);
                    /* try { // try from 01803ad4 to 01803adf has its CatchHandler @ 01803b90 */
      FUN_00746870(&local_50,&local_58);
      lVar3 = param_1[2];
      lVar2 = lVar3 + 8;
      while (lVar3 != param_1[1]) {
        lVar3 = lVar3 + -8;
        lVar2 = lVar2 + -8;
                    /* try { // try from 01803afc to 01803b07 has its CatchHandler @ 01803ba4 */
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
    param_1[4] = param_1[4] - 0x100;
    local_50 = *(void **)param_1[1];
    param_1[1] = (long)((undefined8 *)param_1[1] + 1);
  }
  FUN_00746870(param_1,&local_50);
  return;
}


// ==== 01803bec  FUN_01803bec  size=264

void FUN_01803bec(undefined8 *param_1,ulong *param_2)

{
  long lVar1;
  void *pvVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 auStack_40 [8];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar4 = param_2[1];
  if (uVar4 >> 0x3e != 0) goto LAB_01803cc8;
  puVar5 = (undefined1 *)*param_2;
  puVar6 = puVar5;
  if (puVar5 == (undefined1 *)0x0) {
    if (0x8000 < uVar4) {
      pvVar2 = malloc(uVar4 * 4 + 0x10);
      if (pvVar2 != (void *)0x0) {
        puVar5 = (undefined1 *)((long)pvVar2 + 0x10U & 0xfffffffffffffff0);
        *(void **)(puVar5 + -8) = pvVar2;
        if (puVar5 != (undefined1 *)0x0) {
          uVar4 = param_2[1];
          puVar6 = (undefined1 *)*param_2;
          goto LAB_01803c78;
        }
      }
LAB_01803cc8:
      uVar3 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    puVar5 = auStack_40 + -(uVar4 * 4 + 0x1e & 0xfffffffffffffff0);
    puVar6 = (undefined1 *)0x0;
  }
LAB_01803c78:
  if (puVar6 != (undefined1 *)0x0) {
    puVar5 = (undefined1 *)0x0;
  }
                    /* try { // try from 01803c8c to 01803c8f has its CatchHandler @ 01803cf4 */
  FUN_00febd20(param_1[2],*param_1,param_1[1]);
  if ((0x20000 < uVar4 * 4) && (puVar5 != (undefined1 *)0x0)) {
    free(*(void **)(puVar5 + -8));
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 01803d14  FUN_01803d14  size=756

void FUN_01803d14(ulong *param_1,undefined8 *param_2)

{
  long *plVar1;
  long *plVar2;
  ulong uVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined4 *puVar6;
  ulong uVar7;
  ulong uVar8;
  undefined4 *puVar9;
  undefined8 *puVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 *puVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  undefined8 *puVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 *local_60;
  ulong uStack_58;
  long local_50 [3];
  undefined8 uStack_38;
  
  plVar1 = (long *)*param_2;
  plVar2 = (long *)param_2[1];
  local_60 = (undefined8 *)0x0;
  uStack_58 = 0;
  lVar5 = ((long *)*plVar2)[1];
  if (lVar5 != 0) {
    puVar17 = *(undefined8 **)*plVar2;
                    /* try { // try from 01803d40 to 01803e4b has its CatchHandler @ 01804008 */
    FUN_00971460(&local_60,lVar5,lVar5,1);
    uVar7 = uStack_58 + 3;
    if (-1 < (long)uStack_58) {
      uVar7 = uStack_58;
    }
    uVar7 = uVar7 & 0xfffffffffffffffc;
    if (3 < (long)uStack_58) {
      lVar5 = 0;
      puVar10 = local_60;
      puVar13 = puVar17;
      do {
        uVar18 = *puVar13;
        lVar5 = lVar5 + 4;
        puVar10[1] = puVar13[1];
        *puVar10 = uVar18;
        puVar10 = puVar10 + 2;
        puVar13 = puVar13 + 2;
      } while (lVar5 < (long)uVar7);
    }
    uVar3 = (long)uStack_58 % 4;
    if (uVar3 != 0 && (long)uVar7 <= (long)uStack_58) {
      if (7 < uVar3) {
        lVar5 = uVar7 * 4;
        if (((long)puVar17 + uStack_58 * 4 <= (ulong)((long)local_60 + lVar5)) ||
           ((long)local_60 + uStack_58 * 4 <= (ulong)((long)puVar17 + lVar5))) {
          uVar11 = uVar3 & 0xfffffffffffffff8;
          uVar7 = uVar7 + uVar11;
          puVar13 = (undefined8 *)((long)local_60 + lVar5 + 0x10);
          puVar10 = (undefined8 *)((long)puVar17 + lVar5 + 0x10);
          uVar8 = uVar11;
          do {
            puVar4 = puVar10 + -1;
            uVar18 = puVar10[-2];
            uVar20 = puVar10[1];
            uVar19 = *puVar10;
            uVar8 = uVar8 - 8;
            puVar10 = puVar10 + 4;
            puVar13[-1] = *puVar4;
            puVar13[-2] = uVar18;
            puVar13[1] = uVar20;
            *puVar13 = uVar19;
            puVar13 = puVar13 + 4;
          } while (uVar8 != 0);
          if (uVar3 == uVar11) goto LAB_01803e1c;
        }
      }
      lVar5 = uStack_58 - uVar7;
      puVar6 = (undefined4 *)((long)local_60 + uVar7 * 4);
      puVar9 = (undefined4 *)((long)puVar17 + uVar7 * 4);
      do {
        lVar5 = lVar5 + -1;
        *puVar6 = *puVar9;
        puVar6 = puVar6 + 1;
        puVar9 = puVar9 + 1;
      } while (lVar5 != 0);
    }
  }
LAB_01803e1c:
  puVar17 = (undefined8 *)plVar2[1];
  local_50[0] = plVar2[2];
  local_50[2] = *puVar17;
  uStack_38 = puVar17[1];
  local_50[1] = 1;
  FUN_00a35f08(0xbf800000,uStack_38,puVar17[2],local_50 + 2,local_50,local_60,1);
  uVar7 = *param_1;
  uVar3 = param_1[1];
  uVar8 = uVar3;
  if (((uVar7 & 3) == 0) && (uVar8 = (ulong)-((uint)uVar7 >> 2) & 3, (long)uVar3 <= (long)uVar8)) {
    uVar8 = uVar3;
  }
  uVar12 = uVar3 - uVar8;
  uVar11 = uVar12 + 3;
  if (-1 < (long)uVar12) {
    uVar11 = uVar12;
  }
  if (0 < (long)uVar8) {
    if ((uVar8 < 8) ||
       ((uVar7 < (long)local_60 + uVar8 * 4 && (local_60 < (undefined8 *)(uVar7 + uVar8 * 4))))) {
      uVar15 = 0;
    }
    else {
      uVar15 = uVar8 & 0xfffffffffffffff8;
      puVar17 = (undefined8 *)(uVar7 + 0x10);
      puVar10 = local_60 + 2;
      uVar16 = uVar15;
      do {
        puVar13 = puVar10 + -1;
        uVar18 = puVar10[-2];
        uVar20 = puVar10[1];
        uVar19 = *puVar10;
        uVar16 = uVar16 - 8;
        puVar10 = puVar10 + 4;
        puVar17[-1] = *puVar13;
        puVar17[-2] = uVar18;
        puVar17[1] = uVar20;
        *puVar17 = uVar19;
        puVar17 = puVar17 + 4;
      } while (uVar16 != 0);
      if (uVar8 == uVar15) goto LAB_01803ed4;
    }
    lVar5 = uVar8 - uVar15;
    puVar6 = (undefined4 *)((long)local_60 + uVar15 * 4);
    puVar9 = (undefined4 *)(uVar7 + uVar15 * 4);
    do {
      lVar5 = lVar5 + -1;
      *puVar9 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar9 = puVar9 + 1;
    } while (lVar5 != 0);
  }
LAB_01803ed4:
  lVar5 = (uVar11 & 0xfffffffffffffffc) + uVar8;
  if (3 < (long)uVar12) {
    puVar17 = (undefined8 *)((long)local_60 + uVar8 * 4);
    puVar10 = (undefined8 *)(uVar7 + uVar8 * 4);
    uVar15 = uVar8;
    do {
      uVar18 = *puVar17;
      uVar15 = uVar15 + 4;
      puVar10[1] = puVar17[1];
      *puVar10 = uVar18;
      puVar17 = puVar17 + 2;
      puVar10 = puVar10 + 2;
    } while ((long)uVar15 < lVar5);
  }
  if (lVar5 < (long)uVar3) {
    uVar12 = (long)uVar12 % 4;
    if (7 < uVar12) {
      lVar14 = (uVar8 + (uVar11 & 0xfffffffffffffffc)) * 4;
      if (((long)local_60 + uVar3 * 4 <= uVar7 + lVar14) ||
         (uVar7 + uVar3 * 4 <= (ulong)((long)local_60 + lVar14))) {
        uVar11 = uVar12 & 0xfffffffffffffff8;
        lVar5 = lVar5 + uVar11;
        puVar10 = (undefined8 *)(uVar7 + lVar14 + 0x10);
        puVar17 = (undefined8 *)((long)local_60 + lVar14 + 0x10);
        uVar8 = uVar11;
        do {
          puVar13 = puVar17 + -1;
          uVar18 = puVar17[-2];
          uVar20 = puVar17[1];
          uVar19 = *puVar17;
          uVar8 = uVar8 - 8;
          puVar17 = puVar17 + 4;
          puVar10[-1] = *puVar13;
          puVar10[-2] = uVar18;
          puVar10[1] = uVar20;
          *puVar10 = uVar19;
          puVar10 = puVar10 + 4;
        } while (uVar8 != 0);
        if (uVar12 == uVar11) goto LAB_01803f9c;
      }
    }
    lVar14 = uVar3 - lVar5;
    puVar6 = (undefined4 *)(uVar7 + lVar5 * 4);
    puVar9 = (undefined4 *)((long)local_60 + lVar5 * 4);
    do {
      lVar14 = lVar14 + -1;
      *puVar6 = *puVar9;
      puVar6 = puVar6 + 1;
      puVar9 = puVar9 + 1;
    } while (lVar14 != 0);
  }
LAB_01803f9c:
  if (local_60 != (undefined8 *)0x0) {
    free((void *)local_60[-1]);
  }
  if (*(long *)(*plVar1 + 0x10) != 0) {
    FUN_01803bec(*plVar1,param_1);
  }
  return;
}


// ==== 01804024  FUN_01804024  size=632

ulong * FUN_01804024(ulong *param_1,long *param_2)

{
  void *pvVar1;
  ulong uVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined4 *puVar5;
  ulong uVar6;
  undefined4 *puVar7;
  ulong uVar8;
  long lVar9;
  undefined8 *puVar10;
  ulong uVar11;
  undefined8 *puVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  void *local_60;
  ulong uStack_58;
  undefined4 local_4c;
  long local_48;
  
  local_60 = (void *)0x0;
  uStack_58 = 0;
  lVar4 = *(long *)(*param_2 + 0x10);
  if (lVar4 == 0) {
    lVar4 = param_2[1];
  }
  else {
                    /* try { // try from 01804050 to 0180405f has its CatchHandler @ 0180429c */
    FUN_00971460(&local_60,lVar4,lVar4,1);
    uVar6 = uStack_58;
    pvVar1 = local_60;
    lVar4 = param_2[1];
    uVar2 = uStack_58 + 3;
    if (-1 < (long)uStack_58) {
      uVar2 = uStack_58;
    }
    uVar14 = uVar2 & 0xfffffffffffffffc;
    if (3 < (long)uStack_58) {
      uVar8 = uVar14;
      if ((long)uVar14 < 5) {
        uVar8 = 4;
      }
      memset(local_60,0,uVar8 << 2);
    }
    if ((long)uVar14 < (long)uVar6) {
      memset((void *)((long)pvVar1 + uVar14 * 4),0,uVar6 * 4 + ((long)uVar2 >> 2) * -0x10);
    }
  }
  local_4c = 0x3f800000;
  local_48 = *param_2;
                    /* try { // try from 018040d8 to 018040eb has its CatchHandler @ 0180429c */
  FUN_0180369c(&local_48,lVar4,&local_60,&local_4c);
  pvVar1 = (void *)*param_1;
  uVar2 = param_1[1];
  uVar6 = uVar2;
  if ((((ulong)pvVar1 & 3) == 0) &&
     (uVar6 = (ulong)-((uint)pvVar1 >> 2) & 3, (long)uVar2 <= (long)uVar6)) {
    uVar6 = uVar2;
  }
  uVar8 = uVar2 - uVar6;
  uVar14 = uVar8 + 3;
  if (-1 < (long)uVar8) {
    uVar14 = uVar8;
  }
  if (0 < (long)uVar6) {
    if ((uVar6 < 8) ||
       ((pvVar1 < (void *)((long)local_60 + uVar6 * 4) &&
        (local_60 < (void *)((long)pvVar1 + uVar6 * 4))))) {
      uVar11 = 0;
    }
    else {
      uVar11 = uVar6 & 0xfffffffffffffff8;
      puVar12 = (undefined8 *)((long)pvVar1 + 0x10);
      puVar10 = (undefined8 *)((long)local_60 + 0x10);
      uVar13 = uVar11;
      do {
        puVar3 = puVar10 + -1;
        uVar15 = puVar10[-2];
        uVar17 = puVar10[1];
        uVar16 = *puVar10;
        uVar13 = uVar13 - 8;
        puVar10 = puVar10 + 4;
        puVar12[-1] = *puVar3;
        puVar12[-2] = uVar15;
        puVar12[1] = uVar17;
        *puVar12 = uVar16;
        puVar12 = puVar12 + 4;
      } while (uVar13 != 0);
      if (uVar6 == uVar11) goto LAB_01804174;
    }
    lVar4 = uVar6 - uVar11;
    puVar5 = (undefined4 *)((long)local_60 + uVar11 * 4);
    puVar7 = (undefined4 *)((long)pvVar1 + uVar11 * 4);
    do {
      lVar4 = lVar4 + -1;
      *puVar7 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar7 = puVar7 + 1;
    } while (lVar4 != 0);
  }
LAB_01804174:
  lVar4 = (uVar14 & 0xfffffffffffffffc) + uVar6;
  if (3 < (long)uVar8) {
    puVar12 = (undefined8 *)((long)local_60 + uVar6 * 4);
    puVar10 = (undefined8 *)((long)pvVar1 + uVar6 * 4);
    uVar11 = uVar6;
    do {
      uVar15 = *puVar12;
      uVar11 = uVar11 + 4;
      puVar10[1] = puVar12[1];
      *puVar10 = uVar15;
      puVar12 = puVar12 + 2;
      puVar10 = puVar10 + 2;
    } while ((long)uVar11 < lVar4);
  }
  if (lVar4 < (long)uVar2) {
    uVar8 = (long)uVar8 % 4;
    if (7 < uVar8) {
      lVar9 = (uVar6 + (uVar14 & 0xfffffffffffffffc)) * 4;
      if (((void *)((long)local_60 + uVar2 * 4) <= (void *)((long)pvVar1 + lVar9)) ||
         ((void *)((long)pvVar1 + uVar2 * 4) <= (void *)((long)local_60 + lVar9))) {
        uVar14 = uVar8 & 0xfffffffffffffff8;
        lVar4 = lVar4 + uVar14;
        puVar10 = (undefined8 *)((long)pvVar1 + lVar9 + 0x10);
        puVar12 = (undefined8 *)((long)local_60 + lVar9 + 0x10);
        uVar6 = uVar14;
        do {
          puVar3 = puVar12 + -1;
          uVar15 = puVar12[-2];
          uVar17 = puVar12[1];
          uVar16 = *puVar12;
          uVar6 = uVar6 - 8;
          puVar12 = puVar12 + 4;
          puVar10[-1] = *puVar3;
          puVar10[-2] = uVar15;
          puVar10[1] = uVar17;
          *puVar10 = uVar16;
          puVar10 = puVar10 + 4;
        } while (uVar6 != 0);
        if (uVar8 == uVar14) goto LAB_0180423c;
      }
    }
    lVar9 = uVar2 - lVar4;
    puVar5 = (undefined4 *)((long)pvVar1 + lVar4 * 4);
    puVar7 = (undefined4 *)((long)local_60 + lVar4 * 4);
    do {
      lVar9 = lVar9 + -1;
      *puVar5 = *puVar7;
      puVar5 = puVar5 + 1;
      puVar7 = puVar7 + 1;
    } while (lVar9 != 0);
  }
LAB_0180423c:
  if (local_60 != (void *)0x0) {
    free(*(void **)((long)local_60 + -8));
  }
  return param_1;
}


// ==== 018042b8  FUN_018042b8  size=164

void FUN_018042b8(ulong *param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  
  if (param_2 == 0.0) {
    if (param_3 != 0.0) {
      *param_1 = (ulong)(uint)(-param_4 / param_3);
      param_1[1] = 1;
      return;
    }
  }
  else {
    fVar1 = param_3 + param_3 * param_2 * -4.0 * param_4;
    if (0.0 < fVar1) {
      fVar2 = SQRT(fVar1);
      if (param_3 <= 0.0) {
        fVar2 = -SQRT(fVar1);
      }
      fVar1 = (fVar2 + param_3) * -0.5;
      *param_1 = CONCAT44(param_4 / fVar1,fVar1 / param_2);
      param_1[1] = 2;
      return;
    }
    if (fVar1 == 0.0) {
      *param_1 = (ulong)(uint)(param_3 * -0.5 * param_2);
      param_1[1] = 1;
      return;
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


// ==== 01833aec  FUN_01833aec  size=24

byte FUN_01833aec(void)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)FUN_0182c074();
  return *pbVar1 & 1;
}


// ==== 01847530  FUN_01847530  size=216

undefined4 FUN_01847530(byte *param_1,byte *param_2)

{
  undefined4 uVar1;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  byte *pbStack_a8;
  ulong local_a0;
  byte local_98 [16];
  void *local_88;
  ulong local_70;
  undefined8 uStack_68;
  void *local_60;
  byte *pbStack_58;
  ulong local_50;
  byte local_48 [16];
  void *local_38;
  
                    /* try { // try from 01847544 to 0184754b has its CatchHandler @ 0184763c */
  FUN_01847800(local_48);
  local_70 = 0;
  uStack_68 = 0;
  local_60 = (void *)0x0;
  if ((*param_1 & 1) == 0) {
    local_50 = (ulong)(*param_1 >> 1);
  }
  else {
    local_50 = *(ulong *)(param_1 + 8);
  }
                    /* try { // try from 0184756c to 01847577 has its CatchHandler @ 01847620 */
  pbStack_58 = param_1;
  FUN_01847800(local_98,param_2);
  local_c0 = 0;
  uStack_b8 = 0;
  local_b0 = 0;
  local_a0 = (ulong)(*param_2 >> 1);
  if ((*param_2 & 1) != 0) {
    local_a0 = *(ulong *)(param_2 + 8);
  }
                    /* try { // try from 01847598 to 018475ab has its CatchHandler @ 01847608 */
  pbStack_a8 = param_2;
  uVar1 = FUN_01847640(local_48,&local_70,local_98,&local_c0);
  if ((local_98[0] & 1) != 0) {
    free(local_88);
  }
  if ((local_70 & 1) != 0) {
    free(local_60);
  }
  if ((local_48[0] & 1) != 0) {
    free(local_38);
  }
  return uVar1;
}


// ==== 01847640  FUN_01847640  size=448

undefined4 FUN_01847640(byte *param_1,long param_2,byte *param_3,long param_4)

{
  ulong uVar1;
  ulong uVar2;
  size_t __n;
  byte *__s1;
  byte *__s2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  
  lVar9 = *(long *)(param_2 + 0x18);
  lVar11 = *(long *)(param_2 + 0x20);
  lVar8 = *(long *)(param_1 + 0x18);
  lVar7 = *(long *)(param_1 + 0x20);
  if ((lVar8 != lVar9) || (lVar10 = lVar8, lVar12 = lVar7, lVar7 != lVar11)) {
    if (*(long *)(param_3 + 0x18) == *(long *)(param_4 + 0x18)) goto LAB_01847778;
    do {
      do {
        bVar3 = *param_3;
        bVar4 = *param_1;
        uVar1 = (ulong)(bVar3 >> 1);
        if ((bVar3 & 1) != 0) {
          uVar1 = *(ulong *)(param_3 + 8);
        }
        uVar2 = (ulong)(bVar4 >> 1);
        if ((bVar4 & 1) != 0) {
          uVar2 = *(ulong *)(param_1 + 8);
        }
        __n = uVar1;
        if (uVar2 <= uVar1) {
          __n = uVar2;
        }
        if (__n == 0) {
          if (uVar1 != uVar2) {
            if (uVar2 < uVar1) {
              return 0xffffffff;
            }
            return 1;
          }
        }
        else {
          __s1 = param_1 + 1;
          if ((bVar4 & 1) != 0) {
            __s1 = *(byte **)(param_1 + 0x10);
          }
          __s2 = param_3 + 1;
          if ((bVar3 & 1) != 0) {
            __s2 = *(byte **)(param_3 + 0x10);
          }
          iVar5 = memcmp(__s1,__s2,__n);
          if (iVar5 == 0) {
            if (uVar2 < uVar1) {
              return 0xffffffff;
            }
          }
          else if (iVar5 < 0) {
            return 0xffffffff;
          }
          iVar5 = memcmp(__s2,__s1,__n);
          if (iVar5 == 0) {
            if (uVar1 < uVar2) {
              return 1;
            }
          }
          else if (iVar5 < 0) {
            return 1;
          }
        }
        FUN_0184870c(param_1);
        FUN_0184870c(param_3);
        lVar9 = *(long *)(param_2 + 0x18);
        lVar11 = *(long *)(param_2 + 0x20);
        lVar8 = *(long *)(param_1 + 0x18);
        lVar7 = *(long *)(param_1 + 0x20);
        if ((lVar8 == lVar9) && (lVar10 = lVar8, lVar12 = lVar7, lVar7 == lVar11))
        goto LAB_01847788;
      } while (*(long *)(param_3 + 0x18) != *(long *)(param_4 + 0x18));
LAB_01847778:
      lVar10 = lVar9;
      lVar12 = lVar11;
    } while (*(long *)(param_3 + 0x20) != *(long *)(param_4 + 0x20));
  }
LAB_01847788:
  uVar6 = 1;
  if ((((lVar8 == lVar10) && (lVar7 == lVar12)) &&
      (uVar6 = 0xffffffff, *(long *)(param_3 + 0x18) == *(long *)(param_4 + 0x18))) &&
     (*(long *)(param_3 + 0x20) == *(long *)(param_4 + 0x20))) {
    uVar6 = 0;
  }
  return uVar6;
}


// ==== 01847800  FUN_01847800  size=476

void FUN_01847800(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  byte *pbVar7;
  byte local_38 [16];
  void *local_28;
  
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
  *(byte **)(param_1 + 0x18) = param_2;
  bVar1 = *param_2;
  uVar5 = (ulong)(bVar1 >> 1);
  if ((bVar1 & 1) != 0) {
    uVar5 = *(ulong *)(param_2 + 8);
  }
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  if (uVar5 == 0) {
    lVar4 = 0;
    uVar5 = 0;
    goto LAB_01847958;
  }
  if (uVar5 == 1) goto LAB_018478a0;
  if ((bVar1 & 1) == 0) {
    pbVar7 = param_2 + 1;
    if (*pbVar7 != 0x2f) {
LAB_018478a4:
      bVar2 = param_2[1];
joined_r0x018478d0:
      if (bVar2 == 0x2f) {
        if (uVar5 == 1) {
          lVar4 = 0;
        }
        else {
          pbVar7 = *(byte **)(param_2 + 0x10);
          uVar6 = 1;
          if ((bVar1 & 1) == 0) {
            pbVar7 = param_2 + 1;
          }
          do {
            if (pbVar7[uVar6] != 0x2f) break;
            *(ulong *)(param_1 + 0x20) = uVar6;
            uVar6 = uVar6 + 1;
          } while (uVar5 != uVar6);
          lVar4 = uVar6 - 1;
        }
        uVar5 = 1;
        goto LAB_01847958;
      }
      goto LAB_018478d4;
    }
LAB_01847874:
    if (pbVar7[1] != 0x2f) {
LAB_018478a0:
      if ((bVar1 & 1) == 0) goto LAB_018478a4;
      bVar2 = **(byte **)(param_2 + 0x10);
      goto joined_r0x018478d0;
    }
    if (uVar5 != 2) {
      pbVar7 = *(byte **)(param_2 + 0x10);
      if ((bVar1 & 1) == 0) {
        pbVar7 = param_2 + 1;
      }
      if (pbVar7[2] == 0x2f) goto LAB_018478a0;
    }
    uVar6 = 2;
    if (2 < uVar5) goto LAB_018478e0;
  }
  else {
    pbVar7 = *(byte **)(param_2 + 0x10);
    if (*pbVar7 == 0x2f) goto LAB_01847874;
LAB_018478d4:
    uVar6 = 0;
    if (uVar5 != 0) {
LAB_018478e0:
      pbVar7 = *(byte **)(param_2 + 0x10);
      if ((bVar1 & 1) == 0) {
        pbVar7 = param_2 + 1;
      }
      do {
        if (pbVar7[uVar6] == 0x2f) goto LAB_01847954;
        uVar6 = uVar6 + 1;
      } while (uVar5 != uVar6);
      lVar4 = 0;
      goto LAB_01847958;
    }
  }
LAB_01847954:
  uVar5 = uVar6;
  lVar4 = 0;
LAB_01847958:
                    /* try { // try from 01847958 to 01847963 has its CatchHandler @ 01847a14 */
  FUN_01911fec(local_38,param_2,lVar4,uVar5,param_2);
                    /* try { // try from 01847964 to 0184796f has its CatchHandler @ 018479e4 */
  FUN_01912554(param_1,local_38);
  if ((local_38[0] & 1) != 0) {
    free(local_28);
  }
  uVar5 = (ulong)(*param_1 >> 1);
  if ((*param_1 & 1) != 0) {
    uVar5 = *(ulong *)(param_1 + 8);
  }
                    /* try { // try from 0184799c to 018479b7 has its CatchHandler @ 018479e0 */
  if ((uVar5 == 1) && (iVar3 = FUN_01912414(param_1,0,0xffffffffffffffff,"/",1), iVar3 == 0)) {
                    /* try { // try from 018479bc to 018479cb has its CatchHandler @ 018479dc */
    FUN_01912490(param_1,"/");
  }
  return;
}


// ==== 01847a30  FUN_01847a30  size=40

void FUN_01847a30(undefined8 *param_1,byte *param_2)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = param_2;
  if ((*param_2 & 1) == 0) {
    param_1[4] = (ulong)(*param_2 >> 1);
    return;
  }
  param_1[4] = *(undefined8 *)(param_2 + 8);
  return;
}


// ==== 01847a58  FUN_01847a58  size=40

undefined8 FUN_01847a58(undefined8 param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_01847a80();
  FUN_019122e8(param_1,uVar1,0xffffffffffffffff);
  return param_1;
}


// ==== 01847a80  FUN_01847a80  size=520

ulong FUN_01847a80(byte *param_1)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  ulong uVar4;
  byte *pbVar5;
  byte bVar6;
  ulong uVar7;
  ulong uVar8;
  
  bVar1 = *param_1;
  bVar6 = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    uVar4 = (ulong)(bVar1 >> 1);
    if (uVar4 == 2) goto LAB_01847ac8;
LAB_01847aa8:
    if (uVar4 != 0) {
LAB_01847b04:
      pbVar5 = *(byte **)(param_1 + 0x10);
      uVar8 = uVar4 - 1;
      if ((bVar1 & 1) != 0) goto LAB_01847b50;
      goto LAB_01847b10;
    }
    pbVar5 = *(byte **)(param_1 + 0x10);
    uVar8 = 0xffffffffffffffff;
LAB_01847b64:
    uVar7 = *(ulong *)(param_1 + 8);
    if (bVar6 == 0) {
      pbVar5 = param_1 + 1;
      uVar7 = (ulong)(bVar1 >> 1);
    }
    if (uVar7 <= uVar8) {
      uVar4 = uVar7;
    }
    do {
      uVar8 = uVar4;
      if (uVar8 == 0) goto LAB_01847bb4;
      uVar4 = uVar8 - 1;
    } while (pbVar5[uVar8 - 1] != 0x2f);
    if ((uVar4 == 0xffffffffffffffff) || ((uVar4 == 1 && (*pbVar5 == 0x2f)))) {
LAB_01847bb4:
      uVar8 = 0;
    }
    if ((bVar1 & 1) == 0) goto LAB_01847b28;
LAB_01847bbc:
    if (*(long *)(param_1 + 8) != 0) {
      pbVar5 = *(byte **)(param_1 + 0x10);
      goto LAB_01847bc8;
    }
    uVar4 = FUN_01847fd8(param_1,uVar8);
    bVar3 = true;
LAB_01847c20:
    do {
      uVar7 = uVar8;
      uVar8 = uVar7 - 1;
      if ((uVar8 == 0xffffffffffffffff) || (uVar4 == uVar8)) break;
    } while (*(char *)(*(long *)(param_1 + 0x10) + uVar8) == '/');
  }
  else {
    uVar4 = *(ulong *)(param_1 + 8);
    if (uVar4 != 2) goto LAB_01847aa8;
LAB_01847ac8:
    if ((bVar1 & 1) != 0) {
      pbVar5 = *(byte **)(param_1 + 0x10);
      if (*pbVar5 != 0x2f) {
        uVar8 = 1;
LAB_01847b50:
        bVar6 = 1;
        bVar2 = pbVar5[uVar8];
        goto joined_r0x01847b60;
      }
LAB_01847af8:
      if (pbVar5[1] != 0x2f) goto LAB_01847b04;
      goto LAB_01847bb4;
    }
    pbVar5 = param_1 + 1;
    if (*pbVar5 == 0x2f) goto LAB_01847af8;
    pbVar5 = *(byte **)(param_1 + 0x10);
    uVar8 = 1;
LAB_01847b10:
    bVar6 = 0;
    bVar2 = param_1[uVar8 + 1];
joined_r0x01847b60:
    if (bVar2 != 0x2f) goto LAB_01847b64;
    if ((bVar1 & 1) != 0) goto LAB_01847bbc;
LAB_01847b28:
    if (bVar1 < 2) {
      uVar4 = FUN_01847fd8(param_1,uVar8);
      bVar3 = true;
    }
    else {
      pbVar5 = param_1 + 1;
LAB_01847bc8:
      bVar3 = pbVar5[uVar8] != 0x2f;
      uVar4 = FUN_01847fd8(param_1,uVar8);
      if ((bVar1 & 1) != 0) goto LAB_01847c20;
    }
    do {
      uVar7 = uVar8;
      if ((uVar7 == 0) || (uVar4 + 1 == uVar7)) break;
      uVar8 = uVar7 - 1;
    } while (param_1[uVar7] == 0x2f);
  }
  if (!bVar3 && (uVar4 == 0 && uVar7 == 1)) {
    uVar7 = 0xffffffffffffffff;
  }
  return uVar7;
}


// ==== 01848b04  FUN_01848b04  size=516

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01848b04(ulong *param_1)

{
  ulong uVar1;
  byte *pbVar2;
  ulong uVar3;
  void *pvVar4;
  char cVar5;
  bool bVar6;
  char *__s;
  size_t __n;
  undefined8 uVar7;
  ulong uVar8;
  byte *pbVar9;
  ulong uVar10;
  undefined1 local_68;
  char local_67 [8];
  char acStack_5f [8];
  undefined1 local_57;
  ulong local_50;
  ulong uStack_48;
  void *local_40;
  char local_38;
  
  local_68 = 0x20;
  acStack_5f = (char  [8])s_BUCK_BASE_BINARY_003b050e._8_8_;
  local_67 = (char  [8])s_BUCK_BASE_BINARY_003b050e._0_8_;
  local_57 = 0;
  FUN_01848d58(&local_50,&local_68);
  cVar5 = local_38;
  pvVar4 = local_40;
  uVar3 = uStack_48;
  uVar10 = local_50;
  if (local_38 != '\0') {
    uVar1 = local_50 >> 1 & 0x7f;
    if ((local_50 & 1) != 0) {
      uVar1 = uStack_48;
    }
    if (uVar1 != 0) {
      uStack_48 = 0;
      local_40 = (void *)0x0;
      local_50 = 0;
      param_1[2] = (ulong)pvVar4;
      param_1[1] = uVar3;
      *param_1 = uVar10;
      goto LAB_01848cac;
    }
  }
                    /* try { // try from 01848b7c to 01848bbf has its CatchHandler @ 01848d08 */
  __s = (char *)getauxval(0x1f);
  if (__s == (char *)0x0) {
    pbVar9 = (byte *)FUN_0068b3fc(0x90);
    pbVar9[0x68] = 0;
    pbVar9[0x69] = 0;
    pbVar9[0x6a] = 0;
    pbVar9[0x6b] = 0;
    pbVar9[0x6c] = 0;
    pbVar9[0x6d] = 0;
    pbVar9[0x6e] = 0;
    pbVar9[0x6f] = 0;
    pbVar9[0x60] = 0;
    pbVar9[0x61] = 0;
    pbVar9[0x62] = 0;
    pbVar9[99] = 0;
    pbVar9[100] = 0;
    pbVar9[0x65] = 0;
    pbVar9[0x66] = 0;
    pbVar9[0x67] = 0;
    pbVar9[0x78] = 0;
    pbVar9[0x79] = 0;
    pbVar9[0x7a] = 0;
    pbVar9[0x7b] = 0;
    pbVar9[0x7c] = 0;
    pbVar9[0x7d] = 0;
    pbVar9[0x7e] = 0;
    pbVar9[0x7f] = 0;
    pbVar9[0x70] = 0;
    pbVar9[0x71] = 0;
    pbVar9[0x72] = 0;
    pbVar9[0x73] = 0;
    pbVar9[0x74] = 0;
    pbVar9[0x75] = 0;
    pbVar9[0x76] = 0;
    pbVar9[0x77] = 0;
    pbVar9[0x48] = 0;
    pbVar9[0x49] = 0;
    pbVar9[0x4a] = 0;
    pbVar9[0x4b] = 0;
    pbVar9[0x4c] = 0;
    pbVar9[0x4d] = 0;
    pbVar9[0x4e] = 0;
    pbVar9[0x4f] = 0;
    pbVar9[0x40] = 0;
    pbVar9[0x41] = 0;
    pbVar9[0x42] = 0;
    pbVar9[0x43] = 0;
    pbVar9[0x44] = 0;
    pbVar9[0x45] = 0;
    pbVar9[0x46] = 0;
    pbVar9[0x47] = 0;
    pbVar9[0x58] = 0;
    pbVar9[0x59] = 0;
    pbVar9[0x5a] = 0;
    pbVar9[0x5b] = 0;
    pbVar9[0x5c] = 0;
    pbVar9[0x5d] = 0;
    pbVar9[0x5e] = 0;
    pbVar9[0x5f] = 0;
    pbVar9[0x50] = 0;
    pbVar9[0x51] = 0;
    pbVar9[0x52] = 0;
    pbVar9[0x53] = 0;
    pbVar9[0x54] = 0;
    pbVar9[0x55] = 0;
    pbVar9[0x56] = 0;
    pbVar9[0x57] = 0;
    pbVar9[0x28] = 0;
    pbVar9[0x29] = 0;
    pbVar9[0x2a] = 0;
    pbVar9[0x2b] = 0;
    pbVar9[0x2c] = 0;
    pbVar9[0x2d] = 0;
    pbVar9[0x2e] = 0;
    pbVar9[0x2f] = 0;
    pbVar9[0x20] = 0;
    pbVar9[0x21] = 0;
    pbVar9[0x22] = 0;
    pbVar9[0x23] = 0;
    pbVar9[0x24] = 0;
    pbVar9[0x25] = 0;
    pbVar9[0x26] = 0;
    pbVar9[0x27] = 0;
    pbVar9[0x38] = 0;
    pbVar9[0x39] = 0;
    pbVar9[0x3a] = 0;
    pbVar9[0x3b] = 0;
    pbVar9[0x3c] = 0;
    pbVar9[0x3d] = 0;
    pbVar9[0x3e] = 0;
    pbVar9[0x3f] = 0;
    pbVar9[0x30] = 0;
    pbVar9[0x31] = 0;
    pbVar9[0x32] = 0;
    pbVar9[0x33] = 0;
    pbVar9[0x34] = 0;
    pbVar9[0x35] = 0;
    pbVar9[0x36] = 0;
    pbVar9[0x37] = 0;
    pbVar9[8] = 0;
    pbVar9[9] = 0;
    pbVar9[10] = 0;
    pbVar9[0xb] = 0;
    pbVar9[0xc] = 0;
    pbVar9[0xd] = 0;
    pbVar9[0xe] = 0;
    pbVar9[0xf] = 0;
    pbVar9[0] = 0;
    pbVar9[1] = 0;
    pbVar9[2] = 0;
    pbVar9[3] = 0;
    pbVar9[4] = 0;
    pbVar9[5] = 0;
    pbVar9[6] = 0;
    pbVar9[7] = 0;
    pbVar9[0x18] = 0;
    pbVar9[0x19] = 0;
    pbVar9[0x1a] = 0;
    pbVar9[0x1b] = 0;
    pbVar9[0x1c] = 0;
    pbVar9[0x1d] = 0;
    pbVar9[0x1e] = 0;
    pbVar9[0x1f] = 0;
    pbVar9[0x10] = 0;
    uVar1 = _UNK_00411548;
    uVar3 = _DAT_00411540;
    pbVar9[0x11] = 0;
    pbVar9[0x12] = 0;
    pbVar9[0x13] = 0;
    pbVar9[0x14] = 0;
    pbVar9[0x15] = 0;
    pbVar9[0x16] = 0;
    pbVar9[0x17] = 0;
    uVar8 = 0x91;
    uVar10 = 0x80;
    param_1[2] = (ulong)pbVar9;
    pbVar9[0x80] = 0;
    param_1[1] = uVar1;
    *param_1 = uVar3;
    while( true ) {
      bVar6 = (uVar8 & 1) != 0;
      pbVar2 = (byte *)((long)param_1 + 1);
      if (bVar6) {
        pbVar2 = pbVar9;
      }
      uVar7 = 0x17;
      uVar3 = uVar8 >> 1;
      if (bVar6) {
        uVar7 = 0xffffffffffffffff;
        uVar3 = uVar10;
      }
                    /* try { // try from 01848c14 to 01848c1f has its CatchHandler @ 01848d28 */
      uVar10 = __readlink_chk("/proc/self/exe",pbVar2,uVar3,uVar7);
      if ((long)uVar10 < 0) {
        uVar7 = FUN_01920e78(0x10);
                    /* try { // try from 01848cdc to 01848ce7 has its CatchHandler @ 01848d10 */
        FUN_019114c0(uVar7,"Couldn\'t determine the executable path.");
                    /* try { // try from 01848ce8 to 01848cff has its CatchHandler @ 01848d20 */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
      }
      uVar3 = (ulong)(byte)((byte)*param_1 >> 1);
      if (((byte)*param_1 & 1) != 0) {
        uVar3 = param_1[1];
      }
      if (uVar10 < uVar3) break;
                    /* try { // try from 01848c44 to 01848c4f has its CatchHandler @ 01848d24 */
      FUN_01912708(param_1,uVar3 << 1,0);
      uVar8 = (ulong)(byte)*param_1;
      uVar10 = param_1[1];
      pbVar9 = (byte *)param_1[2];
    }
                    /* try { // try from 01848c5c to 01848c67 has its CatchHandler @ 01848d20 */
    FUN_01912708(param_1,uVar10,0);
    local_38 = cVar5;
  }
  else {
    __n = strlen(__s);
    if (0xffffffffffffffef < __n) {
                    /* try { // try from 01848d00 to 01848d07 has its CatchHandler @ 01848d08 */
                    /* WARNING: Subroutine does not return */
      FUN_0191156c(param_1);
    }
    if (__n < 0x17) {
      pbVar9 = (byte *)((long)param_1 + 1);
      *(byte *)param_1 = (byte)((int)__n << 1);
      if (__n != 0) goto LAB_01848c90;
    }
    else {
      uVar10 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 01848c78 to 01848c7f has its CatchHandler @ 01848d08 */
      pbVar9 = (byte *)FUN_0068b3fc(uVar10);
      param_1[1] = __n;
      param_1[2] = (ulong)pbVar9;
      *param_1 = uVar10 | 1;
LAB_01848c90:
      memcpy(pbVar9,__s,__n);
    }
    pbVar9[__n] = 0;
  }
  if (local_38 == '\0') {
    s_BUCK_BASE_BINARY_003b050e[0] = (char)s_BUCK_BASE_BINARY_003b050e._0_8_;
    s_BUCK_BASE_BINARY_003b050e[1] = SUB81(s_BUCK_BASE_BINARY_003b050e._0_8_,1);
    s_BUCK_BASE_BINARY_003b050e[2] = SUB81(s_BUCK_BASE_BINARY_003b050e._0_8_,2);
    s_BUCK_BASE_BINARY_003b050e[3] = SUB81(s_BUCK_BASE_BINARY_003b050e._0_8_,3);
    s_BUCK_BASE_BINARY_003b050e[4] = SUB81(s_BUCK_BASE_BINARY_003b050e._0_8_,4);
    s_BUCK_BASE_BINARY_003b050e[5] = SUB81(s_BUCK_BASE_BINARY_003b050e._0_8_,5);
    s_BUCK_BASE_BINARY_003b050e[6] = SUB81(s_BUCK_BASE_BINARY_003b050e._0_8_,6);
    s_BUCK_BASE_BINARY_003b050e[7] = SUB81(s_BUCK_BASE_BINARY_003b050e._0_8_,7);
    s_BUCK_BASE_BINARY_003b050e[8] = (char)s_BUCK_BASE_BINARY_003b050e._8_8_;
    s_BUCK_BASE_BINARY_003b050e[9] = SUB81(s_BUCK_BASE_BINARY_003b050e._8_8_,1);
    s_BUCK_BASE_BINARY_003b050e[10] = SUB81(s_BUCK_BASE_BINARY_003b050e._8_8_,2);
    s_BUCK_BASE_BINARY_003b050e[0xb] = SUB81(s_BUCK_BASE_BINARY_003b050e._8_8_,3);
    s_BUCK_BASE_BINARY_003b050e[0xc] = SUB81(s_BUCK_BASE_BINARY_003b050e._8_8_,4);
    s_BUCK_BASE_BINARY_003b050e[0xd] = SUB81(s_BUCK_BASE_BINARY_003b050e._8_8_,5);
    s_BUCK_BASE_BINARY_003b050e[0xe] = SUB81(s_BUCK_BASE_BINARY_003b050e._8_8_,6);
    s_BUCK_BASE_BINARY_003b050e[0xf] = SUB81(s_BUCK_BASE_BINARY_003b050e._8_8_,7);
    return;
  }
LAB_01848cac:
  if ((local_50 & 1) != 0) {
    free(local_40);
  }
  return;
}


// ==== 01848d58  FUN_01848d58  size=212

void FUN_01848d58(ulong *param_1,byte *param_2)

{
  char *__s;
  size_t __n;
  byte *__name;
  void *__dest;
  ulong uVar1;
  ulong local_48;
  size_t sStack_40;
  void *local_38;
  
  __name = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    __name = param_2 + 1;
  }
  __s = getenv((char *)__name);
  if (__s == (char *)0x0) {
    *(undefined1 *)param_1 = 0;
    *(undefined1 *)(param_1 + 3) = 0;
    return;
  }
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_48);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_48 | 1);
    local_48 = CONCAT71(local_48._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_01848df4;
  }
  else {
    uVar1 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar1);
    local_48 = uVar1 | 1;
    sStack_40 = __n;
    local_38 = __dest;
  }
  memcpy(__dest,__s,__n);
LAB_01848df4:
  *(undefined1 *)((long)__dest + __n) = 0;
  *(undefined1 *)(param_1 + 3) = 1;
  param_1[2] = (ulong)local_38;
  param_1[1] = sStack_40;
  *param_1 = local_48;
  return;
}


// ==== 01848e2c  FUN_01848e2c  size=164

void FUN_01848e2c(ulong *param_1)

{
  char *__s;
  size_t __n;
  undefined1 *__dest;
  ulong uVar1;
  
  __s = getlogin();
  if (__s == (char *)0x0) {
    FUN_01848ed0(param_1);
    return;
  }
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(param_1);
  }
  if (__n < 0x17) {
    __dest = (undefined1 *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)__n << 1);
    if (__n == 0) goto LAB_01848eb4;
  }
  else {
    uVar1 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (undefined1 *)FUN_0068b3fc(uVar1);
    param_1[1] = __n;
    param_1[2] = (ulong)__dest;
    *param_1 = uVar1 | 1;
  }
  memcpy(__dest,__s,__n);
LAB_01848eb4:
  __dest[__n] = 0;
  return;
}


// ==== 01848ed0  FUN_01848ed0  size=176

void FUN_01848ed0(ulong *param_1)

{
  char *__s;
  size_t __n;
  void *__dest;
  ulong uVar1;
  
  __s = getenv("PRESTO_CLIENT_IDENTITY");
  if (__s == (char *)0x0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return;
  }
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(param_1);
  }
  if (__n < 0x17) {
    __dest = (void *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)__n << 1);
    if (__n == 0) goto LAB_01848f64;
  }
  else {
    uVar1 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar1);
    param_1[1] = __n;
    param_1[2] = (ulong)__dest;
    *param_1 = uVar1 | 1;
  }
  memcpy(__dest,__s,__n);
LAB_01848f64:
  *(undefined1 *)((long)__dest + __n) = 0;
  return;
}


// ==== 01848f80  FUN_01848f80  size=200

void FUN_01848f80(ulong *param_1)

{
  char *__s;
  size_t __n;
  undefined8 uVar1;
  undefined1 *__dest;
  ulong uVar2;
  
  __s = getenv("HOME");
  if (__s == (char *)0x0) {
    uVar1 = FUN_01920e78(0x10);
                    /* try { // try from 0184901c to 01849027 has its CatchHandler @ 01849048 */
    FUN_019114c0(uVar1,"Couldn\'t determine user\'s home directory");
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar1,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(param_1);
  }
  if (__n < 0x17) {
    __dest = (undefined1 *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)__n << 1);
    if (__n == 0) goto LAB_01848ffc;
  }
  else {
    uVar2 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (undefined1 *)FUN_0068b3fc(uVar2);
    param_1[1] = __n;
    param_1[2] = (ulong)__dest;
    *param_1 = uVar2 | 1;
  }
  memcpy(__dest,__s,__n);
LAB_01848ffc:
  __dest[__n] = 0;
  return;
}


// ==== 0184905c  FUN_0184905c  size=200

void FUN_0184905c(ulong *param_1)

{
  char *__s;
  size_t __n;
  undefined8 uVar1;
  undefined1 *__dest;
  ulong uVar2;
  
  __s = getenv("HOME");
  if (__s == (char *)0x0) {
    uVar1 = FUN_01920e78(0x10);
                    /* try { // try from 018490f8 to 01849103 has its CatchHandler @ 01849124 */
    FUN_019114c0(uVar1,"Couldn\'t determine user\'s app data directory");
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar1,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(param_1);
  }
  if (__n < 0x17) {
    __dest = (undefined1 *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)__n << 1);
    if (__n == 0) goto LAB_018490d8;
  }
  else {
    uVar2 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (undefined1 *)FUN_0068b3fc(uVar2);
    param_1[1] = __n;
    param_1[2] = (ulong)__dest;
    *param_1 = uVar2 | 1;
  }
  memcpy(__dest,__s,__n);
LAB_018490d8:
  __dest[__n] = 0;
  return;
}


// ==== 0185a630  FUN_0185a630  size=196

void FUN_0185a630(long *param_1,byte *param_2)

{
  ulong uVar1;
  long lVar2;
  byte *pbVar3;
  long lVar4;
  byte *pbVar5;
  
  pbVar3 = (byte *)(param_1 + 1);
  if ((*pbVar3 & 1) == 0) {
    if (*pbVar3 >> 1 == 0) goto LAB_0185a684;
  }
  else if (param_1[2] == 0) goto LAB_0185a684;
  lVar4 = *param_1;
  lVar2 = *(long *)(lVar4 + 0x50);
  pbVar5 = (byte *)(lVar2 + -0x18);
  if ((*pbVar5 & 1) != 0) {
    free(*(void **)(lVar2 + -8));
  }
  *(byte **)(lVar4 + 0x50) = pbVar5;
LAB_0185a684:
  uVar1 = (ulong)(*param_2 >> 1);
  if ((*param_2 & 1) != 0) {
    uVar1 = *(ulong *)(param_2 + 8);
  }
  if (uVar1 != 0) {
    FUN_01912554(pbVar3,param_2);
    lVar4 = *param_1;
    lVar2 = *(long *)(lVar4 + 0x50);
    if (lVar2 == *(long *)(lVar4 + 0x58)) {
      FUN_00c0bb70(lVar4 + 0x48,pbVar3);
      return;
    }
    FUN_01911874(lVar2,pbVar3);
    *(long *)(lVar4 + 0x50) = lVar2 + 0x18;
  }
  return;
}


// ==== 0185a6f4  FUN_0185a6f4  size=52

void FUN_0185a6f4(long param_1)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)(*(long *)(param_1 + 0x50) + -0x18);
  if ((*pbVar1 & 1) != 0) {
    free(*(void **)(*(long *)(param_1 + 0x50) + -8));
  }
  *(byte **)(param_1 + 0x50) = pbVar1;
  return;
}


// ==== 0185a728  FUN_0185a728  size=68

void FUN_0185a728(long param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x50);
  if (lVar1 != *(long *)(param_1 + 0x58)) {
    FUN_01911874(lVar1);
    *(long *)(param_1 + 0x50) = lVar1 + 0x18;
    return;
  }
  FUN_00c0bb70(param_1 + 0x48);
  return;
}


// ==== 0185a76c  FUN_0185a76c  size=128

void FUN_0185a76c(long *param_1)

{
  long lVar1;
  long lVar2;
  byte *pbVar3;
  
  if ((*(byte *)(param_1 + 1) & 1) == 0) {
    if (*(byte *)(param_1 + 1) >> 1 != 0) {
LAB_0185a79c:
      lVar2 = *param_1;
      lVar1 = *(long *)(lVar2 + 0x50);
      pbVar3 = (byte *)(lVar1 + -0x18);
      if ((*pbVar3 & 1) != 0) {
        free(*(void **)(lVar1 + -8));
      }
      *(byte **)(lVar2 + 0x50) = pbVar3;
      if ((*(byte *)(param_1 + 1) & 1) == 0) {
        *(undefined2 *)(param_1 + 1) = 0;
        return;
      }
      *(undefined1 *)param_1[3] = 0;
      param_1[2] = 0;
      return;
    }
  }
  else if (param_1[2] != 0) goto LAB_0185a79c;
  return;
}


// ==== 0185a7ec  FUN_0185a7ec  size=288

bool FUN_0185a7ec(long *param_1,uint param_2)

{
  ulong uVar1;
  bool bVar2;
  ulong uVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined2 uVar8;
  undefined8 uVar9;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xe));
  if ((char)param_1[5] == '\0') {
    uVar5 = param_1[1];
    if (uVar5 == 0) {
LAB_0185a8e8:
      plVar4 = (long *)0x0;
    }
    else {
      uVar9 = CONCAT17(POPCOUNT((char)(uVar5 >> 0x38)),
                       CONCAT16(POPCOUNT((char)(uVar5 >> 0x30)),
                                CONCAT15(POPCOUNT((char)(uVar5 >> 0x28)),
                                         CONCAT14(POPCOUNT((char)(uVar5 >> 0x20)),
                                                  CONCAT13(POPCOUNT((char)(uVar5 >> 0x18)),
                                                           CONCAT12(POPCOUNT((char)(uVar5 >> 0x10)),
                                                                    CONCAT11(POPCOUNT((char)(uVar5 
                                                  >> 8)),POPCOUNT((char)uVar5))))))));
      uVar8 = NEON_uaddlv(uVar9,1);
      uVar7 = CONCAT62((int6)((ulong)uVar9 >> 0x10),uVar8) & 0xffffffff;
      uVar3 = (ulong)param_2;
      if (uVar7 < 2) {
        uVar6 = (ulong)((int)uVar5 - 1U & param_2);
      }
      else {
        uVar6 = uVar3;
        if (uVar5 <= uVar3) {
          uVar6 = 0;
          if (uVar5 != 0) {
            uVar6 = uVar3 / uVar5;
          }
          uVar6 = uVar3 - uVar6 * uVar5;
        }
      }
      plVar4 = *(long **)(*param_1 + uVar6 * 8);
      if ((plVar4 != (long *)0x0) && (plVar4 = (long *)*plVar4, plVar4 != (long *)0x0)) {
        if (uVar7 < 2) {
          do {
            if (plVar4[1] == uVar3) {
              if (*(uint *)(plVar4 + 2) == param_2) break;
            }
            else if ((plVar4[1] & uVar5 - 1) != uVar6) goto LAB_0185a8e8;
            plVar4 = (long *)*plVar4;
          } while (plVar4 != (long *)0x0);
        }
        else {
          do {
            uVar7 = plVar4[1];
            if (uVar7 == uVar3) {
              if (*(uint *)(plVar4 + 2) == param_2) break;
            }
            else {
              if (uVar5 <= uVar7) {
                uVar1 = 0;
                if (uVar5 != 0) {
                  uVar1 = uVar7 / uVar5;
                }
                uVar7 = uVar7 - uVar1 * uVar5;
              }
              if (uVar7 != uVar6) goto LAB_0185a8e8;
            }
            plVar4 = (long *)*plVar4;
          } while (plVar4 != (long *)0x0);
        }
      }
    }
    bVar2 = plVar4 != (long *)0x0;
  }
  else {
    bVar2 = true;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xe));
  return bVar2;
}


// ==== 0185a90c  FUN_0185a90c  size=8

void FUN_0185a90c(void)

{
  FUN_0185a914();
  return;
}


// ==== 0185a914  FUN_0185a914  size=356

int FUN_0185a914(long param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined1 auStack_58 [8];
  undefined8 local_48;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x70));
  plVar2 = *(long **)(param_1 + 0x68);
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x10))(plVar2,param_2,param_3,param_4);
  }
  puVar5 = (undefined8 *)(param_1 + 0x38);
  puVar6 = (undefined8 *)*puVar5;
  puVar4 = puVar5;
  if (puVar6 != (undefined8 *)0x0) {
    puVar5 = (undefined8 *)(param_1 + 0x38);
    do {
      while (puVar4 = puVar6, param_2 < *(uint *)(puVar4 + 4)) {
        puVar5 = puVar4;
        puVar6 = (undefined8 *)*puVar4;
        if ((undefined8 *)*puVar4 == (undefined8 *)0x0) {
          puVar6 = (undefined8 *)*puVar4;
          goto joined_r0x0185aa08;
        }
      }
      if (param_2 <= *(uint *)(puVar4 + 4)) break;
      puVar5 = puVar4 + 1;
      puVar6 = (undefined8 *)*puVar5;
    } while ((undefined8 *)*puVar5 != (undefined8 *)0x0);
  }
  puVar6 = (undefined8 *)*puVar5;
joined_r0x0185aa08:
  if (puVar6 == (undefined8 *)0x0) {
    puVar6 = (undefined8 *)FUN_0068b3fc(0x40);
    *(uint *)(puVar6 + 4) = param_2;
    puVar6[6] = 0;
    puVar6[7] = 0;
    *puVar6 = 0;
    puVar6[1] = 0;
    puVar6[2] = puVar4;
    puVar6[5] = puVar6 + 6;
    *puVar5 = puVar6;
    puVar4 = puVar6;
    if (**(long **)(param_1 + 0x30) != 0) {
      *(long *)(param_1 + 0x30) = **(long **)(param_1 + 0x30);
      puVar4 = (undefined8 *)*puVar5;
    }
    FUN_0068b434(*(undefined8 *)(param_1 + 0x38),puVar4);
    *(long *)(param_1 + 0x40) = *(long *)(param_1 + 0x40) + 1;
  }
  local_48 = param_4;
  lVar3 = FUN_0185ac40(puVar6 + 5,param_4,&DAT_004ec0fe,&local_48,auStack_58);
  FUN_0185ce34(lVar3 + 0x38,param_3);
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x70));
  return iVar1;
}


// ==== 0185aa78  FUN_0185aa78  size=76

int FUN_0185aa78(long param_1,undefined4 param_2,undefined8 param_3)

{
  int iVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x70));
  FUN_0185aac4(param_1,param_2,param_3,param_1 + 0x48);
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x70));
  return iVar1;
}


// ==== 0185aac4  FUN_0185aac4  size=380

int FUN_0185aac4(long param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined1 auStack_98 [64];
  undefined1 auStack_58 [8];
  undefined8 local_48;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x70));
  plVar2 = *(long **)(param_1 + 0x68);
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x10))(plVar2,param_2,param_3,param_4);
  }
  FUN_0185bcac(auStack_98,param_3,2);
  puVar5 = (undefined8 *)(param_1 + 0x38);
  puVar6 = (undefined8 *)*puVar5;
  puVar4 = puVar5;
  if (puVar6 != (undefined8 *)0x0) {
    puVar5 = (undefined8 *)(param_1 + 0x38);
    do {
      while (puVar4 = puVar6, param_2 < *(uint *)(puVar4 + 4)) {
        puVar5 = puVar4;
        puVar6 = (undefined8 *)*puVar4;
        if ((undefined8 *)*puVar4 == (undefined8 *)0x0) {
          puVar6 = (undefined8 *)*puVar4;
          goto joined_r0x0185abc8;
        }
      }
      if (param_2 <= *(uint *)(puVar4 + 4)) break;
      puVar5 = puVar4 + 1;
      puVar6 = (undefined8 *)*puVar5;
    } while ((undefined8 *)*puVar5 != (undefined8 *)0x0);
  }
  puVar6 = (undefined8 *)*puVar5;
joined_r0x0185abc8:
  if (puVar6 == (undefined8 *)0x0) {
    puVar6 = (undefined8 *)FUN_0068b3fc(0x40);
    *(uint *)(puVar6 + 4) = param_2;
    puVar6[6] = 0;
    puVar6[7] = 0;
    *puVar6 = 0;
    puVar6[1] = 0;
    puVar6[2] = puVar4;
    puVar6[5] = puVar6 + 6;
    *puVar5 = puVar6;
    puVar4 = puVar6;
    if (**(long **)(param_1 + 0x30) != 0) {
      *(long *)(param_1 + 0x30) = **(long **)(param_1 + 0x30);
      puVar4 = (undefined8 *)*puVar5;
    }
    FUN_0068b434(*(undefined8 *)(param_1 + 0x38),puVar4);
    *(long *)(param_1 + 0x40) = *(long *)(param_1 + 0x40) + 1;
  }
  local_48 = param_4;
  lVar3 = FUN_0185ac40(puVar6 + 5,param_4,&DAT_004ec0fe,&local_48,auStack_58);
  FUN_0185ce34(lVar3 + 0x38,auStack_98);
  FUN_0185c458(auStack_98);
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x70));
  return iVar1;
}


// ==== 0185ac40  FUN_0185ac40  size=276

undefined1  [16]
FUN_0185ac40(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  undefined1 auVar9 [16];
  
  plVar5 = param_1 + 1;
  plVar6 = (long *)*plVar5;
  plVar8 = plVar5;
  if (plVar6 != (long *)0x0) {
    plVar5 = param_1 + 1;
    do {
      while( true ) {
        plVar7 = plVar6;
        uVar1 = FUN_0185ad54(param_1 + 2,param_2,plVar7 + 4);
        plVar8 = plVar7;
        if ((uVar1 & 1) == 0) break;
        plVar5 = plVar7;
        plVar6 = (long *)*plVar7;
        if ((long *)*plVar7 == (long *)0x0) {
          puVar4 = (undefined8 *)*plVar7;
          goto joined_r0x0185accc;
        }
      }
      uVar1 = FUN_0185ad54(param_1 + 2,plVar7 + 4,param_2);
      if ((uVar1 & 1) == 0) break;
      plVar5 = plVar7 + 1;
      plVar6 = (long *)*plVar5;
    } while ((long *)*plVar5 != (long *)0x0);
  }
  puVar4 = (undefined8 *)*plVar5;
  plVar7 = plVar5;
joined_r0x0185accc:
  if (puVar4 == (undefined8 *)0x0) {
    auVar9 = FUN_0068b3fc(0x78);
    puVar4 = auVar9._0_8_;
    FUN_0185ae74(puVar4 + 4,auVar9._8_8_,*param_4);
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = plVar8;
    *plVar7 = (long)puVar4;
    puVar2 = puVar4;
    if (*(long *)*param_1 != 0) {
      *param_1 = *(long *)*param_1;
      puVar2 = (undefined8 *)*plVar7;
    }
    FUN_0068b434(param_1[1],puVar2);
    uVar3 = 1;
    param_1[2] = param_1[2] + 1;
  }
  else {
    uVar3 = 0;
  }
  auVar9._8_8_ = uVar3;
  auVar9._0_8_ = puVar4;
  return auVar9;
}


// ==== 0185ad54  FUN_0185ad54  size=288

bool FUN_0185ad54(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  ulong uVar2;
  ulong uVar3;
  size_t __n;
  void *__s2;
  undefined8 *puVar4;
  byte *pbVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  byte *__s1;
  byte *pbVar9;
  undefined8 *puVar10;
  
  puVar4 = (undefined8 *)param_3[1];
  if ((undefined8 *)*param_3 != puVar4) {
    pbVar9 = (byte *)*param_2;
    pbVar5 = (byte *)param_2[1];
    puVar10 = (undefined8 *)*param_3 + 2;
    do {
      if (pbVar5 == pbVar9) {
        return true;
      }
      bVar6 = *(byte *)(puVar10 + -2);
      bVar7 = *pbVar9;
      uVar2 = (ulong)(bVar6 >> 1);
      if ((bVar6 & 1) != 0) {
        uVar2 = puVar10[-1];
      }
      uVar3 = (ulong)(bVar7 >> 1);
      if ((bVar7 & 1) != 0) {
        uVar3 = *(ulong *)(pbVar9 + 8);
      }
      __n = uVar2;
      if (uVar3 <= uVar2) {
        __n = uVar3;
      }
      if (__n == 0) {
        if (uVar2 != uVar3) {
          return uVar3 < uVar2;
        }
      }
      else {
        __s1 = *(byte **)(pbVar9 + 0x10);
        if ((bVar7 & 1) == 0) {
          __s1 = pbVar9 + 1;
        }
        __s2 = (void *)((long)puVar10 + -0xf);
        if ((bVar6 & 1) != 0) {
          __s2 = (void *)*puVar10;
        }
        iVar8 = memcmp(__s1,__s2,__n);
        if (iVar8 == 0) {
          if (uVar3 < uVar2) {
            return true;
          }
        }
        else if (iVar8 < 0) {
          return true;
        }
        iVar8 = memcmp(__s2,__s1,__n);
        if (iVar8 == 0) {
          if (uVar2 < uVar3) {
            return false;
          }
        }
        else if (iVar8 < 0) {
          return false;
        }
      }
      puVar1 = puVar10 + 1;
      puVar10 = puVar10 + 3;
      pbVar9 = pbVar9 + 0x18;
    } while (puVar1 != puVar4);
  }
  return false;
}


// ==== 0185ae74  FUN_0185ae74  size=252

void FUN_0185ae74(long *param_1,undefined8 param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined8 uStack_3c;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_3[1] - *param_3 != 0) {
    lVar3 = param_3[1] - *param_3 >> 3;
    if (0xaaaaaaaaaaaaaaa < (ulong)(lVar3 * -0x5555555555555555)) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar2 = FUN_0068b3fc();
    *param_1 = lVar2;
    param_1[1] = lVar2;
    param_1[2] = lVar2 + lVar3 * 8;
    lVar1 = param_3[1];
    for (lVar3 = *param_3; lVar3 != lVar1; lVar3 = lVar3 + 0x18) {
      FUN_01911874(lVar2,lVar3);
      lVar2 = lVar2 + 0x18;
    }
    param_1[1] = lVar2;
  }
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 5) = 0;
  uStack_3c = 0;
  uStack_40 = 0;
  uStack_58 = 0;
  local_60 = 0;
  uStack_48 = 0;
  local_44 = 0;
  uStack_50 = 0;
  lVar3 = FUN_0068b3fc(0x30);
  param_1[6] = lVar3;
  param_1[7] = lVar3;
  param_1[8] = lVar3 + 0x30;
  FUN_0185b8b4(lVar3,&local_60,5);
  param_1[7] = lVar3 + 0x30;
  FUN_0185bb80(&local_60);
  param_1[10] = -0x10000000000001;
  param_1[9] = -0x10000000000001;
  return;
}


// ==== 0185b2bc  FUN_0185b2bc  size=44

undefined4 FUN_0185b2bc(char param_1)

{
  if ((byte)(param_1 - 1U) < 0xb) {
    return *(undefined4 *)(&DAT_004ec124 + (long)(char)(param_1 - 1U) * 4);
  }
  return 0;
}


// ==== 0185b2e8  FUN_0185b2e8  size=804

undefined8
FUN_0185b2e8(ulong param_1,uint param_2,uint param_3,uint param_4,uint *param_5,uint *param_6,
            undefined4 *param_7,undefined4 *param_8,undefined4 *param_9)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  
  if ((((param_1 & 0xff00000000) == 0) || ((param_1 & 0xff000000) == 0)) ||
     ((param_1 & 0xff0000) == 0)) {
    uVar3 = (uint)(param_1 >> 0x28) & 0xff;
    if (uVar3 == 0) {
      return 0;
    }
    uVar4 = (ushort)(param_1 >> 0x30) & 0xff;
    if ((param_1 & 0xff000000000000) == 0) {
      return 0;
    }
    uVar1 = 0;
    if (uVar3 != 0) {
      uVar1 = param_2 / uVar3;
    }
    if (param_2 != uVar1 * uVar3) {
      return 0;
    }
    uVar3 = 0;
    if ((param_1 & 0xff000000000000) != 0) {
      uVar3 = param_3 / uVar4;
    }
    if (param_3 != uVar3 * uVar4) {
      return 0;
    }
    if ((long)param_1 < 0x1040101000020) {
      if ((param_1 + 0xfffefefefcfffffb < 0xd) &&
         ((1L << (param_1 + 0xfffefefefcfffffb & 0x3f) & 0x1717U) != 0)) {
        if (param_4 != 0) {
          return 0;
        }
      }
      else {
        if (1 < param_1 + 0xfffefefcfeffffda) {
          if (1 < param_1 + 0xfffefdfefeffffe4) {
            return 0;
          }
          if (param_4 != 0) {
            return 0;
          }
          *param_5 = param_2;
          *param_6 = param_3;
          uVar2 = 2;
LAB_0185b5f0:
          *param_7 = uVar2;
          goto joined_r0x0185b5dc;
        }
        if (2 < param_4) {
          return 0;
        }
      }
      *param_5 = param_2;
      *param_6 = param_3;
      uVar2 = 1;
      *param_7 = 1;
      if (param_8 == (undefined4 *)0x0) goto LAB_0185b344;
    }
    else {
      if (0x2020301000013 < (long)param_1) {
        if ((0x18 < param_1 + 0xfffdfdfcfeffffec) ||
           ((1L << (param_1 + 0xfffdfdfcfeffffec & 0x3f) & 0x1800011U) == 0)) {
          if ((param_1 != 0x204010100000a) && (param_1 != 0x2040101000013)) {
            return 0;
          }
          if (param_4 != 0) {
            return 0;
          }
          *param_5 = (param_2 >> 2) * 5;
          *param_6 = param_3;
          *param_7 = 1;
          if (param_8 != (undefined4 *)0x0) {
            *param_8 = 5;
          }
          if (param_9 == (undefined4 *)0x0) {
            return 1;
          }
          *param_9 = 2;
          return 1;
        }
        if (2 < param_4) {
          return 0;
        }
        *param_7 = 1;
        if (param_4 == 0) {
          *param_5 = param_2;
        }
        else {
          param_3 = param_3 >> 1;
          *param_5 = param_2 >> 1;
        }
        *param_6 = param_3;
        goto joined_r0x0185b5dc;
      }
      if ((param_1 + 0xfffdfdfdfeffffe6 < 0x11) &&
         ((1L << (param_1 + 0xfffdfdfdfeffffe6 & 0x3f) & 0x18003U) != 0)) {
        if (2 < param_4) {
          return 0;
        }
        if (param_4 == 0) {
          *param_5 = param_2;
          uVar2 = 1;
        }
        else {
          param_3 = param_3 >> 1;
          *param_5 = param_2 >> 1;
          uVar2 = 2;
        }
        *param_6 = param_3;
        goto LAB_0185b5f0;
      }
      if (param_1 != 0x1040101000020) {
        return 0;
      }
      if (param_4 != 0) {
        return 0;
      }
      *param_5 = (param_2 >> 2) * 5;
      *param_6 = param_3;
      *param_7 = 1;
      if (param_8 == (undefined4 *)0x0) goto LAB_0185b344;
      uVar2 = 5;
    }
  }
  else {
    if ((byte)(param_1 >> 0x20) <= param_4) {
      return 0;
    }
    *param_5 = param_2;
    *param_6 = param_3;
    uVar2 = FUN_0185b134(param_1);
    *param_7 = uVar2;
joined_r0x0185b5dc:
    if (param_8 == (undefined4 *)0x0) goto LAB_0185b344;
    uVar2 = 1;
  }
  *param_8 = uVar2;
LAB_0185b344:
  if (param_9 != (undefined4 *)0x0) {
    *param_9 = 1;
  }
  return 1;
}


// ==== 0185b60c  FUN_0185b60c  size=184

bool FUN_0185b60c(ulong param_1,ulong param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  if (param_1 == param_2) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
    if ((((((param_1 & 0xff00000000) != 0) && ((param_1 & 0xff000000) != 0)) &&
         ((param_1 & 0xff0000) != 0)) &&
        ((bVar3 = false, (param_2 & 0xff00000000) != 0 && ((param_2 & 0xff000000) != 0)))) &&
       ((param_2 & 0xff0000) != 0)) {
      if ((((param_1 & 0xffff) == 0) || ((param_2 & 0xffff) == 0)) &&
         (((uint)(param_1 >> 0x18) & 0xff) == (uint)param_2 >> 0x18)) {
        iVar1 = FUN_0185b134();
        iVar2 = FUN_0185b134(param_2);
        return iVar1 == iVar2;
      }
      return false;
    }
  }
  return bVar3;
}


// ==== 0185b6c4  FUN_0185b6c4  size=232

bool FUN_0185b6c4(int *param_1,int *param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  
  if (((*param_1 != *param_2) || (param_1[1] != param_2[1])) ||
     (((param_3 & 1) == 0 && (param_1[4] != param_2[4])))) {
    return false;
  }
  uVar4 = *(ulong *)(param_1 + 2);
  uVar5 = *(ulong *)(param_2 + 2);
  if (uVar4 == uVar5) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
    if ((((((uVar4 & 0xff00000000) != 0) && ((uVar4 & 0xff000000) != 0)) &&
         ((uVar4 & 0xff0000) != 0)) &&
        ((bVar1 = false, (uVar5 & 0xff00000000) != 0 && ((uVar5 & 0xff000000) != 0)))) &&
       ((uVar5 & 0xff0000) != 0)) {
      if (((uVar4 & 0xffff) != 0) && ((uVar5 & 0xffff) != 0)) {
        return false;
      }
      if (((uint)(uVar4 >> 0x18) & 0xff) != (uint)uVar5 >> 0x18) {
        return false;
      }
      iVar2 = FUN_0185b134(uVar4);
      iVar3 = FUN_0185b134(uVar5);
      return iVar2 == iVar3;
    }
  }
  return bVar1;
}


// ==== 0185b7ac  FUN_0185b7ac  size=216

int FUN_0185b7ac(undefined4 *param_1)

{
  ulong uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int local_34;
  undefined8 local_28;
  
  uVar1 = *(ulong *)(param_1 + 2);
  uVar3 = (int)(uVar1 >> 0x18) - 1;
  if ((uVar3 & 0xff) < 0xb) {
    iVar4 = *(int *)(&DAT_004ec124 + (long)(char)uVar3 * 4);
  }
  else {
    iVar4 = 0;
  }
  if ((uVar1 & 0xff00000000) == 0) {
LAB_0185b868:
    iVar2 = 0;
  }
  else {
    local_28 = 0;
    local_34 = 0;
    uVar3 = 0;
    iVar2 = 0;
    do {
      uVar1 = FUN_0185b2e8(uVar1,*param_1,param_1[1],uVar3,(long)&local_28 + 4,&local_28,&local_34,0
                           ,0);
      if ((uVar1 & 1) == 0) goto LAB_0185b868;
      uVar1 = *(ulong *)(param_1 + 2);
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + local_28._4_4_ * iVar4 * (int)local_28 * local_34;
    } while (uVar3 < (byte)(uVar1 >> 0x20));
  }
  return iVar2;
}


// ==== 0185b884  FUN_0185b884  size=48

bool FUN_0185b884(long *param_1,long *param_2)

{
  return (*param_1 == *param_2 && param_1[1] == param_2[1]) && (int)param_1[2] == (int)param_2[2];
}


// ==== 0185b8b4  FUN_0185b8b4  size=20

void FUN_0185b8b4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x24) = 0;
  *(undefined8 *)((long)param_1 + 0x1c) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  FUN_0185b8c8();
  return;
}


// ==== 0185b8c8  FUN_0185b8c8  size=484

undefined8 FUN_0185b8c8(long *param_1,long *param_2,uint param_3,ulong param_4)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  void *pvVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  
  iVar6 = (int)param_2[3];
  if (((iVar6 == 0) || (*(int *)((long)param_2 + 0x1c) == 0)) || ((int)param_2[4] == 0)) {
    if ((void *)*param_1 != (void *)0x0) {
      free((void *)*param_1);
    }
    *(undefined8 *)((long)param_1 + 0x24) = 0;
    *(undefined8 *)((long)param_1 + 0x1c) = 0;
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
  }
  else if ((param_3 == 1) || (((param_3 == 5 || (param_3 == 3)) && (*param_2 == 0)))) {
    if ((void *)*param_1 != (void *)0x0) {
      free((void *)*param_1);
    }
    *(undefined8 *)((long)param_1 + 0x24) = 0;
    *(undefined8 *)((long)param_1 + 0x1c) = 0;
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    *(int *)(param_1 + 3) = (int)param_2[3];
    *(undefined4 *)((long)param_1 + 0x1c) = *(undefined4 *)((long)param_2 + 0x1c);
    *(int *)(param_1 + 4) = (int)param_2[4];
    *(undefined4 *)((long)param_1 + 0x24) = *(undefined4 *)((long)param_2 + 0x24);
    *(int *)(param_1 + 5) = (int)param_2[5];
  }
  else {
    iVar1 = 0;
    if ((param_3 & 0xfffffffe) != 2) {
      iVar1 = (int)param_2[5];
    }
    uVar2 = (iVar1 + (int)param_2[4] * iVar6) * *(int *)((long)param_2 + 0x24) *
            *(int *)((long)param_2 + 0x1c);
    if (((uVar2 != ((int)param_1[5] + (int)param_1[4] * (int)param_1[3]) *
                   *(int *)((long)param_1 + 0x24) * *(int *)((long)param_1 + 0x1c)) ||
        (lVar7 = *param_1, lVar7 == 0)) || (param_1[2] == 0)) {
      if ((param_4 & 1) == 0) {
        return 0;
      }
      if ((void *)*param_1 != (void *)0x0) {
        free((void *)*param_1);
      }
      *(undefined8 *)((long)param_1 + 0x24) = 0;
      *(undefined8 *)((long)param_1 + 0x1c) = 0;
      param_1[1] = 0;
      *param_1 = 0;
      param_1[3] = 0;
      param_1[2] = 0;
      iVar6 = (int)param_2[3];
      lVar7 = 0;
    }
    *(int *)(param_1 + 3) = iVar6;
    *(undefined4 *)((long)param_1 + 0x1c) = *(undefined4 *)((long)param_2 + 0x1c);
    *(int *)(param_1 + 4) = (int)param_2[4];
    uVar8 = (ulong)*(uint *)((long)param_2 + 0x24);
    *(uint *)((long)param_1 + 0x24) = *(uint *)((long)param_2 + 0x24);
    *(int *)(param_1 + 5) = iVar1;
    if (lVar7 == 0) {
      if ((uVar2 == 0) || (pvVar5 = malloc(uVar8 + uVar2), pvVar5 == (void *)0x0)) {
        param_1[2] = 0;
        *param_1 = 0;
        return 0;
      }
      uVar3 = 0;
      if (uVar8 != 0) {
        uVar3 = (ulong)pvVar5 / uVar8;
      }
      uVar3 = uVar8 + (uVar3 * uVar8 - (long)pvVar5);
      uVar4 = 0;
      if (uVar8 != 0) {
        uVar4 = uVar3 / uVar8;
      }
      lVar7 = (long)pvVar5 + (uVar3 - uVar4 * uVar8);
      param_1[1] = lVar7;
      param_1[2] = lVar7;
      *param_1 = (long)pvVar5;
    }
    FUN_0185baac(param_1,param_2[1],
                 ((int)param_2[5] + (int)param_2[4] * (int)param_2[3]) *
                 *(int *)((long)param_2 + 0x24),(int)param_2[5],param_3 == 8);
  }
  return 1;
}


// ==== 0185baac  FUN_0185baac  size=212

void FUN_0185baac(long param_1,void *param_2,ulong param_3,int param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *__dest;
  uint uVar4;
  
  if ((*(int *)(param_1 + 0x28) == param_4) && (*(int *)(param_1 + 0x28) == 0 || (param_5 & 1) != 0)
     ) {
    memcpy(*(void **)(param_1 + 0x10),param_2,
           (ulong)(uint)((param_4 + *(int *)(param_1 + 0x20) * *(int *)(param_1 + 0x18)) *
                         *(int *)(param_1 + 0x24) * *(int *)(param_1 + 0x1c)));
    return;
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    iVar3 = *(int *)(param_1 + 0x18);
    iVar1 = *(int *)(param_1 + 0x20);
    iVar2 = *(int *)(param_1 + 0x24);
    __dest = *(void **)(param_1 + 0x10);
    uVar4 = 0;
    do {
      memcpy(__dest,param_2,(ulong)(uint)(iVar1 * iVar3 * iVar2));
      uVar4 = uVar4 + 1;
      param_2 = (void *)((long)param_2 + (param_3 & 0xffffffff));
      __dest = (void *)((long)__dest +
                       (ulong)(uint)((*(int *)(param_1 + 0x28) +
                                     *(int *)(param_1 + 0x20) * *(int *)(param_1 + 0x18)) *
                                    *(int *)(param_1 + 0x24)));
    } while (uVar4 < *(uint *)(param_1 + 0x1c));
  }
  return;
}


// ==== 0185bb80  FUN_0185bb80  size=40

void FUN_0185bb80(undefined8 *param_1)

{
  if ((void *)*param_1 != (void *)0x0) {
    free((void *)*param_1);
  }
  *(undefined8 *)((long)param_1 + 0x24) = 0;
  *(undefined8 *)((long)param_1 + 0x1c) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


// ==== 0185bba8  FUN_0185bba8  size=260

void FUN_0185bba8(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 local_44;
  
  local_44 = 3;
  uVar2 = param_2[2];
  uVar8 = param_2[1];
  uVar7 = *param_2;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[2] = uVar2;
  param_1[1] = uVar8;
  *param_1 = uVar7;
  puVar4 = param_1 + 3;
  *puVar4 = 0;
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  FUN_0185bdac(puVar4,((long)(param_2[4] - param_2[3]) >> 4) * -0x5555555555555555);
  lVar3 = param_2[3];
  if (param_2[4] != lVar3) {
    lVar5 = 0;
    uVar6 = 0;
    do {
      puVar1 = (undefined8 *)param_1[4];
      if (puVar1 < (undefined8 *)param_1[5]) {
        *(undefined8 *)((long)puVar1 + 0x24) = 0;
        *(undefined8 *)((long)puVar1 + 0x1c) = 0;
        puVar1[1] = 0;
        *puVar1 = 0;
        puVar1[3] = 0;
        puVar1[2] = 0;
        FUN_0185b8c8(puVar1,lVar3 + lVar5,local_44,1);
        param_1[4] = puVar1 + 6;
      }
      else {
        FUN_0185d714(puVar4,lVar3 + lVar5,&local_44);
      }
      lVar3 = param_2[3];
      uVar6 = uVar6 + 1;
      lVar5 = lVar5 + 0x30;
    } while (uVar6 < (ulong)((param_2[4] - lVar3 >> 4) * -0x5555555555555555));
  }
  return;
}


