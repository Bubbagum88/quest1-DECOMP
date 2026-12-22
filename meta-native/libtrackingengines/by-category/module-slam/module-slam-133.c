// module-slam part 133 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00d2325c  FUN_00d2325c  [none]
//   00d23ac0  FUN_00d23ac0  [none]
//   00d292f4  FUN_00d292f4  [none]
//   00d29c7c  FUN_00d29c7c  [none]
//   00d2a374  FUN_00d2a374  [none]
//   00d2a57c  FUN_00d2a57c  [none]
//   00d2b0a4  FUN_00d2b0a4  [none]
//   00d2b21c  FUN_00d2b21c  [none]
//   00d2b404  FUN_00d2b404  [none]
//   00d2b6cc  FUN_00d2b6cc  [none]
//   00d2d300  FUN_00d2d300  [none]
//   00d2dca8  FUN_00d2dca8  [none]
//   00d2dfac  FUN_00d2dfac  [none]
//   00d2e1b4  FUN_00d2e1b4  [none]
//   00d2e314  FUN_00d2e314  [none]
//   00d2e64c  FUN_00d2e64c  [none]
//   00d2e7b0  FUN_00d2e7b0  [none]
//   00d2e8d0  FUN_00d2e8d0  [none]
//   00d2e9f0  FUN_00d2e9f0  [none]
//   00d2ecf4  FUN_00d2ecf4  [none]
//   00d2ef20  FUN_00d2ef20  [none]
//   00d2f164  FUN_00d2f164  [none]
//   00d2f4d4  FUN_00d2f4d4  [none]
//   00d2f504  FUN_00d2f504  [none]

// ==== 00d2325c  FUN_00d2325c  size=2148

void FUN_00d2325c(ulong *param_1,float *param_2,float *param_3,float *param_4)

{
  float *pfVar1;
  undefined8 *puVar2;
  ulong uVar3;
  float *pfVar4;
  undefined8 *puVar5;
  float *pfVar6;
  ulong uVar7;
  long lVar8;
  float *pfVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  float *pfVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  float fVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  float fVar24;
  
  fVar20 = *param_3;
  if (param_1[2] == 1) {
    uVar12 = param_1[1];
    if ((long)uVar12 < 1) {
      return;
    }
    uVar10 = *param_1;
    lVar8 = 0;
    uVar14 = 1;
    do {
      if (0 < (long)uVar12) {
        lVar15 = 0;
        do {
          lVar13 = lVar15 * 4;
          lVar15 = lVar15 + 1;
          *(float *)(uVar10 + lVar13) = (1.0 - fVar20) * *(float *)(uVar10 + lVar13);
          uVar12 = param_1[1];
        } while (lVar15 < (long)uVar12);
        uVar14 = param_1[2];
      }
      lVar8 = lVar8 + 1;
      uVar10 = uVar10 + 0xc;
    } while (lVar8 < (long)uVar14);
    return;
  }
  if (fVar20 == 0.0) {
    return;
  }
  uVar12 = *param_1;
  uVar10 = param_1[1];
  uVar11 = param_1[6];
  uVar14 = uVar10;
  if ((((ulong)param_4 & 3) == 0) &&
     (uVar14 = (ulong)-((uint)param_4 >> 2) & 3, (long)uVar10 <= (long)uVar14)) {
    uVar14 = uVar10;
  }
  uVar18 = uVar10 - uVar14;
  uVar17 = uVar18 + 3;
  if (-1 < (long)uVar18) {
    uVar17 = uVar18;
  }
  pfVar9 = (float *)(uVar12 + uVar11 * 4);
  uVar17 = uVar17 & 0xfffffffffffffffc;
  if (0 < (long)uVar14) {
    if (uVar14 < 8) {
      uVar19 = 0;
    }
    else {
      uVar19 = 0;
      if (((float *)(uVar12 + (uVar14 + uVar11) * 4) <= param_4 || param_4 + uVar14 <= pfVar9) &&
         ((float *)((long)param_2 + 1U) <= param_4 || param_4 + uVar14 <= param_2)) {
        fVar20 = *param_2;
        uVar19 = uVar14 & 0xfffffffffffffff8;
        pfVar16 = param_4 + 4;
        puVar5 = (undefined8 *)(uVar12 + uVar11 * 4 + 0x10);
        uVar3 = uVar19;
        do {
          puVar2 = puVar5 + -1;
          uVar21 = puVar5[-2];
          uVar23 = puVar5[1];
          uVar22 = *puVar5;
          uVar3 = uVar3 - 8;
          puVar5 = puVar5 + 4;
          *(ulong *)(pfVar16 + -2) =
               CONCAT44((float)((ulong)*puVar2 >> 0x20) * fVar20,(float)*puVar2 * fVar20);
          *(ulong *)(pfVar16 + -4) =
               CONCAT44((float)((ulong)uVar21 >> 0x20) * fVar20,(float)uVar21 * fVar20);
          *(ulong *)(pfVar16 + 2) =
               CONCAT44((float)((ulong)uVar23 >> 0x20) * fVar20,(float)uVar23 * fVar20);
          *(ulong *)pfVar16 =
               CONCAT44((float)((ulong)uVar22 >> 0x20) * fVar20,(float)uVar22 * fVar20);
          pfVar16 = pfVar16 + 8;
        } while (uVar3 != 0);
        if (uVar14 == uVar19) goto LAB_00d2335c;
      }
    }
    lVar8 = uVar14 - uVar19;
    pfVar16 = (float *)(uVar12 + (uVar19 + uVar11) * 4);
    pfVar4 = param_4 + uVar19;
    do {
      lVar8 = lVar8 + -1;
      *pfVar4 = *pfVar16 * *param_2;
      pfVar16 = pfVar16 + 1;
      pfVar4 = pfVar4 + 1;
    } while (lVar8 != 0);
  }
LAB_00d2335c:
  lVar8 = uVar17 + uVar14;
  if (3 < (long)uVar18) {
    puVar5 = (undefined8 *)(uVar12 + (uVar14 + uVar11) * 4);
    pfVar16 = param_4 + uVar14;
    uVar19 = uVar14;
    do {
      uVar21 = *puVar5;
      fVar20 = *param_2;
      uVar19 = uVar19 + 4;
      *(ulong *)(pfVar16 + 2) =
           CONCAT44((float)((ulong)puVar5[1] >> 0x20) * fVar20,(float)puVar5[1] * fVar20);
      *(ulong *)pfVar16 = CONCAT44((float)((ulong)uVar21 >> 0x20) * fVar20,(float)uVar21 * fVar20);
      puVar5 = puVar5 + 2;
      pfVar16 = pfVar16 + 4;
    } while ((long)uVar19 < lVar8);
  }
  if (lVar8 < (long)uVar10) {
    uVar18 = (long)uVar18 % 4;
    if (7 < uVar18) {
      if (((float *)(uVar12 + (uVar11 + uVar10) * 4) <= param_4 + uVar14 + uVar17 ||
           param_4 + uVar10 <= (float *)(uVar12 + (uVar14 + uVar11 + uVar17) * 4)) &&
         ((float *)((long)param_2 + 1U) <= param_4 + uVar14 + uVar17 || param_4 + uVar10 <= param_2)
         ) {
        fVar20 = *param_2;
        uVar19 = uVar18 & 0xfffffffffffffff8;
        lVar8 = lVar8 + uVar19;
        pfVar16 = param_4 + uVar14 + uVar17 + 4;
        puVar5 = (undefined8 *)(uVar12 + (uVar14 + uVar11 + uVar17) * 4 + 0x10);
        uVar14 = uVar19;
        do {
          puVar2 = puVar5 + -1;
          uVar21 = puVar5[-2];
          uVar23 = puVar5[1];
          uVar22 = *puVar5;
          uVar14 = uVar14 - 8;
          puVar5 = puVar5 + 4;
          *(ulong *)(pfVar16 + -2) =
               CONCAT44((float)((ulong)*puVar2 >> 0x20) * fVar20,(float)*puVar2 * fVar20);
          *(ulong *)(pfVar16 + -4) =
               CONCAT44((float)((ulong)uVar21 >> 0x20) * fVar20,(float)uVar21 * fVar20);
          *(ulong *)(pfVar16 + 2) =
               CONCAT44((float)((ulong)uVar23 >> 0x20) * fVar20,(float)uVar23 * fVar20);
          *(ulong *)pfVar16 =
               CONCAT44((float)((ulong)uVar22 >> 0x20) * fVar20,(float)uVar22 * fVar20);
          pfVar16 = pfVar16 + 8;
        } while (uVar14 != 0);
        if (uVar18 == uVar19) goto LAB_00d23478;
      }
    }
    lVar15 = uVar10 - lVar8;
    pfVar16 = (float *)(uVar12 + (lVar8 + uVar11) * 4);
    pfVar4 = param_4 + lVar8;
    do {
      lVar15 = lVar15 + -1;
      *pfVar4 = *pfVar16 * *param_2;
      pfVar16 = pfVar16 + 1;
      pfVar4 = pfVar4 + 1;
    } while (lVar15 != 0);
  }
LAB_00d23478:
  uVar14 = uVar10;
  if ((((ulong)param_4 & 3) == 0) &&
     (uVar14 = (ulong)-((uint)param_4 >> 2) & 3, (long)uVar10 <= (long)uVar14)) {
    uVar14 = uVar10;
  }
  pfVar16 = (float *)*param_1;
  uVar18 = uVar10 - uVar14;
  uVar17 = uVar18 + 3;
  if (-1 < (long)uVar18) {
    uVar17 = uVar18;
  }
  if (0 < (long)uVar14) {
    if ((uVar14 < 8) || ((param_4 < pfVar16 + uVar14 && (pfVar16 < param_4 + uVar14)))) {
      uVar19 = 0;
    }
    else {
      uVar19 = uVar14 & 0xfffffffffffffff8;
      pfVar4 = param_4 + 4;
      pfVar6 = pfVar16 + 4;
      uVar3 = uVar19;
      do {
        pfVar1 = pfVar6 + -2;
        uVar21 = *(undefined8 *)(pfVar6 + -4);
        uVar23 = *(undefined8 *)(pfVar6 + 2);
        uVar22 = *(undefined8 *)pfVar6;
        uVar3 = uVar3 - 8;
        pfVar6 = pfVar6 + 8;
        *(ulong *)(pfVar4 + -2) =
             CONCAT44((float)((ulong)*(undefined8 *)pfVar1 >> 0x20) +
                      (float)((ulong)*(undefined8 *)(pfVar4 + -2) >> 0x20),
                      (float)*(undefined8 *)pfVar1 + (float)*(undefined8 *)(pfVar4 + -2));
        *(ulong *)(pfVar4 + -4) =
             CONCAT44((float)((ulong)uVar21 >> 0x20) +
                      (float)((ulong)*(undefined8 *)(pfVar4 + -4) >> 0x20),
                      (float)uVar21 + (float)*(undefined8 *)(pfVar4 + -4));
        *(ulong *)(pfVar4 + 2) =
             CONCAT44((float)((ulong)uVar23 >> 0x20) +
                      (float)((ulong)*(undefined8 *)(pfVar4 + 2) >> 0x20),
                      (float)uVar23 + (float)*(undefined8 *)(pfVar4 + 2));
        *(ulong *)pfVar4 =
             CONCAT44((float)((ulong)uVar22 >> 0x20) + (float)((ulong)*(undefined8 *)pfVar4 >> 0x20)
                      ,(float)uVar22 + (float)*(undefined8 *)pfVar4);
        pfVar4 = pfVar4 + 8;
      } while (uVar3 != 0);
      if (uVar14 == uVar19) goto LAB_00d23500;
    }
    lVar8 = uVar14 - uVar19;
    pfVar4 = param_4 + uVar19;
    pfVar6 = pfVar16 + uVar19;
    do {
      lVar8 = lVar8 + -1;
      *pfVar4 = *pfVar6 + *pfVar4;
      pfVar4 = pfVar4 + 1;
      pfVar6 = pfVar6 + 1;
    } while (lVar8 != 0);
  }
LAB_00d23500:
  lVar8 = (uVar17 & 0xfffffffffffffffc) + uVar14;
  if (3 < (long)uVar18) {
    pfVar4 = pfVar16 + uVar14;
    pfVar6 = param_4 + uVar14;
    uVar19 = uVar14;
    do {
      uVar21 = *(undefined8 *)pfVar4;
      uVar19 = uVar19 + 4;
      *(ulong *)(pfVar6 + 2) =
           CONCAT44((float)((ulong)*(undefined8 *)(pfVar4 + 2) >> 0x20) +
                    (float)((ulong)*(undefined8 *)(pfVar6 + 2) >> 0x20),
                    (float)*(undefined8 *)(pfVar4 + 2) + (float)*(undefined8 *)(pfVar6 + 2));
      *(ulong *)pfVar6 =
           CONCAT44((float)((ulong)uVar21 >> 0x20) + (float)((ulong)*(undefined8 *)pfVar6 >> 0x20),
                    (float)uVar21 + (float)*(undefined8 *)pfVar6);
      pfVar4 = pfVar4 + 4;
      pfVar6 = pfVar6 + 4;
    } while ((long)uVar19 < lVar8);
  }
  if (lVar8 < (long)uVar10) {
    uVar18 = (long)uVar18 % 4;
    if ((7 < uVar18) &&
       ((lVar15 = uVar14 + (uVar17 & 0xfffffffffffffffc), pfVar16 + uVar10 <= param_4 + lVar15 ||
        (param_4 + uVar10 <= pfVar16 + lVar15)))) {
      uVar17 = uVar18 & 0xfffffffffffffff8;
      lVar8 = lVar8 + uVar17;
      pfVar6 = param_4 + lVar15 + 4;
      pfVar4 = pfVar16 + lVar15 + 4;
      uVar14 = uVar17;
      do {
        pfVar1 = pfVar4 + -2;
        uVar21 = *(undefined8 *)(pfVar4 + -4);
        uVar23 = *(undefined8 *)(pfVar4 + 2);
        uVar22 = *(undefined8 *)pfVar4;
        uVar14 = uVar14 - 8;
        pfVar4 = pfVar4 + 8;
        *(ulong *)(pfVar6 + -2) =
             CONCAT44((float)((ulong)*(undefined8 *)pfVar1 >> 0x20) +
                      (float)((ulong)*(undefined8 *)(pfVar6 + -2) >> 0x20),
                      (float)*(undefined8 *)pfVar1 + (float)*(undefined8 *)(pfVar6 + -2));
        *(ulong *)(pfVar6 + -4) =
             CONCAT44((float)((ulong)uVar21 >> 0x20) +
                      (float)((ulong)*(undefined8 *)(pfVar6 + -4) >> 0x20),
                      (float)uVar21 + (float)*(undefined8 *)(pfVar6 + -4));
        *(ulong *)(pfVar6 + 2) =
             CONCAT44((float)((ulong)uVar23 >> 0x20) +
                      (float)((ulong)*(undefined8 *)(pfVar6 + 2) >> 0x20),
                      (float)uVar23 + (float)*(undefined8 *)(pfVar6 + 2));
        *(ulong *)pfVar6 =
             CONCAT44((float)((ulong)uVar22 >> 0x20) + (float)((ulong)*(undefined8 *)pfVar6 >> 0x20)
                      ,(float)uVar22 + (float)*(undefined8 *)pfVar6);
        pfVar6 = pfVar6 + 8;
      } while (uVar14 != 0);
      if (uVar18 == uVar17) goto LAB_00d235e4;
    }
    lVar15 = uVar10 - lVar8;
    pfVar16 = pfVar16 + lVar8;
    pfVar4 = param_4 + lVar8;
    do {
      lVar15 = lVar15 + -1;
      *pfVar4 = *pfVar16 + *pfVar4;
      pfVar16 = pfVar16 + 1;
      pfVar4 = pfVar4 + 1;
    } while (lVar15 != 0);
  }
LAB_00d235e4:
  pfVar16 = (float *)*param_1;
  uVar14 = param_1[1];
  uVar17 = uVar14;
  if ((((ulong)pfVar16 & 3) == 0) &&
     (uVar17 = (ulong)-((uint)pfVar16 >> 2) & 3, (long)uVar14 <= (long)uVar17)) {
    uVar17 = uVar14;
  }
  fVar20 = *param_3;
  uVar19 = uVar14 - uVar17;
  uVar18 = uVar19 + 3;
  if (-1 < (long)uVar19) {
    uVar18 = uVar19;
  }
  if (0 < (long)uVar17) {
    if ((uVar17 < 8) || ((pfVar16 < param_4 + uVar17 && (param_4 < pfVar16 + uVar17)))) {
      uVar3 = 0;
    }
    else {
      uVar3 = uVar17 & 0xfffffffffffffff8;
      pfVar4 = pfVar16 + 4;
      pfVar6 = param_4 + 4;
      uVar7 = uVar3;
      do {
        pfVar1 = pfVar6 + -2;
        uVar21 = *(undefined8 *)(pfVar6 + -4);
        uVar23 = *(undefined8 *)(pfVar6 + 2);
        uVar22 = *(undefined8 *)pfVar6;
        uVar7 = uVar7 - 8;
        pfVar6 = pfVar6 + 8;
        *(ulong *)(pfVar4 + -2) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar4 + -2) >> 0x20) -
                      fVar20 * (float)((ulong)*(undefined8 *)pfVar1 >> 0x20),
                      (float)*(undefined8 *)(pfVar4 + -2) - fVar20 * (float)*(undefined8 *)pfVar1);
        *(ulong *)(pfVar4 + -4) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar4 + -4) >> 0x20) -
                      fVar20 * (float)((ulong)uVar21 >> 0x20),
                      (float)*(undefined8 *)(pfVar4 + -4) - fVar20 * (float)uVar21);
        *(ulong *)(pfVar4 + 2) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar4 + 2) >> 0x20) -
                      fVar20 * (float)((ulong)uVar23 >> 0x20),
                      (float)*(undefined8 *)(pfVar4 + 2) - fVar20 * (float)uVar23);
        *(ulong *)pfVar4 =
             CONCAT44((float)((ulong)*(undefined8 *)pfVar4 >> 0x20) -
                      fVar20 * (float)((ulong)uVar22 >> 0x20),
                      (float)*(undefined8 *)pfVar4 - fVar20 * (float)uVar22);
        pfVar4 = pfVar4 + 8;
      } while (uVar7 != 0);
      if (uVar17 == uVar3) goto LAB_00d23674;
    }
    lVar8 = uVar17 - uVar3;
    pfVar4 = param_4 + uVar3;
    pfVar6 = pfVar16 + uVar3;
    do {
      lVar8 = lVar8 + -1;
      *pfVar6 = *pfVar6 - *pfVar4 * fVar20;
      pfVar4 = pfVar4 + 1;
      pfVar6 = pfVar6 + 1;
    } while (lVar8 != 0);
  }
LAB_00d23674:
  lVar8 = (uVar18 & 0xfffffffffffffffc) + uVar17;
  if (3 < (long)uVar19) {
    pfVar4 = param_4 + uVar17;
    pfVar6 = pfVar16 + uVar17;
    uVar3 = uVar17;
    do {
      uVar21 = *(undefined8 *)pfVar4;
      uVar3 = uVar3 + 4;
      *(ulong *)(pfVar6 + 2) =
           CONCAT44((float)((ulong)*(undefined8 *)(pfVar6 + 2) >> 0x20) -
                    fVar20 * (float)((ulong)*(undefined8 *)(pfVar4 + 2) >> 0x20),
                    (float)*(undefined8 *)(pfVar6 + 2) - fVar20 * (float)*(undefined8 *)(pfVar4 + 2)
                   );
      *(ulong *)pfVar6 =
           CONCAT44((float)((ulong)*(undefined8 *)pfVar6 >> 0x20) -
                    fVar20 * (float)((ulong)uVar21 >> 0x20),
                    (float)*(undefined8 *)pfVar6 - fVar20 * (float)uVar21);
      pfVar4 = pfVar4 + 4;
      pfVar6 = pfVar6 + 4;
    } while ((long)uVar3 < lVar8);
  }
  if (lVar8 < (long)uVar14) {
    uVar19 = (long)uVar19 % 4;
    if ((7 < uVar19) &&
       ((lVar15 = uVar17 + (uVar18 & 0xfffffffffffffffc), param_4 + uVar14 <= pfVar16 + lVar15 ||
        (pfVar16 + uVar14 <= param_4 + lVar15)))) {
      uVar18 = uVar19 & 0xfffffffffffffff8;
      lVar8 = lVar8 + uVar18;
      pfVar6 = pfVar16 + lVar15 + 4;
      pfVar4 = param_4 + lVar15 + 4;
      uVar17 = uVar18;
      do {
        pfVar1 = pfVar4 + -2;
        uVar21 = *(undefined8 *)(pfVar4 + -4);
        uVar23 = *(undefined8 *)(pfVar4 + 2);
        uVar22 = *(undefined8 *)pfVar4;
        uVar17 = uVar17 - 8;
        pfVar4 = pfVar4 + 8;
        *(ulong *)(pfVar6 + -2) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar6 + -2) >> 0x20) -
                      fVar20 * (float)((ulong)*(undefined8 *)pfVar1 >> 0x20),
                      (float)*(undefined8 *)(pfVar6 + -2) - fVar20 * (float)*(undefined8 *)pfVar1);
        *(ulong *)(pfVar6 + -4) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar6 + -4) >> 0x20) -
                      fVar20 * (float)((ulong)uVar21 >> 0x20),
                      (float)*(undefined8 *)(pfVar6 + -4) - fVar20 * (float)uVar21);
        *(ulong *)(pfVar6 + 2) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar6 + 2) >> 0x20) -
                      fVar20 * (float)((ulong)uVar23 >> 0x20),
                      (float)*(undefined8 *)(pfVar6 + 2) - fVar20 * (float)uVar23);
        *(ulong *)pfVar6 =
             CONCAT44((float)((ulong)*(undefined8 *)pfVar6 >> 0x20) -
                      fVar20 * (float)((ulong)uVar22 >> 0x20),
                      (float)*(undefined8 *)pfVar6 - fVar20 * (float)uVar22);
        pfVar6 = pfVar6 + 8;
      } while (uVar17 != 0);
      if (uVar19 == uVar18) goto LAB_00d23760;
    }
    lVar15 = uVar14 - lVar8;
    pfVar16 = pfVar16 + lVar8;
    pfVar4 = param_4 + lVar8;
    do {
      lVar15 = lVar15 + -1;
      *pfVar16 = *pfVar16 - *pfVar4 * fVar20;
      pfVar16 = pfVar16 + 1;
      pfVar4 = pfVar4 + 1;
    } while (lVar15 != 0);
  }
LAB_00d23760:
  uVar14 = uVar10;
  if ((((ulong)pfVar9 & 3) == 0) &&
     (uVar14 = (ulong)-((uint)pfVar9 >> 2) & 3, (long)uVar10 <= (long)uVar14)) {
    uVar14 = uVar10;
  }
  fVar20 = *param_3;
  uVar18 = uVar10 - uVar14;
  uVar17 = uVar18 + 3;
  if (-1 < (long)uVar18) {
    uVar17 = uVar18;
  }
  uVar17 = uVar17 & 0xfffffffffffffffc;
  if (0 < (long)uVar14) {
    if (uVar14 < 8) {
      uVar19 = 0;
    }
    else {
      pfVar16 = (float *)(uVar12 + (uVar14 + uVar11) * 4);
      uVar19 = 0;
      if ((param_4 + uVar14 <= pfVar9 || pfVar16 <= param_4) &&
         ((float *)((long)param_2 + 1U) <= pfVar9 || pfVar16 <= param_2)) {
        fVar24 = *param_2;
        uVar19 = uVar14 & 0xfffffffffffffff8;
        puVar5 = (undefined8 *)(uVar12 + uVar11 * 4 + 0x10);
        pfVar9 = param_4 + 4;
        uVar3 = uVar19;
        do {
          pfVar16 = pfVar9 + -2;
          uVar21 = *(undefined8 *)(pfVar9 + -4);
          uVar23 = *(undefined8 *)(pfVar9 + 2);
          uVar22 = *(undefined8 *)pfVar9;
          uVar3 = uVar3 - 8;
          pfVar9 = pfVar9 + 8;
          puVar5[-1] = CONCAT44((float)((ulong)puVar5[-1] >> 0x20) -
                                fVar20 * (float)((ulong)*(undefined8 *)pfVar16 >> 0x20) * fVar24,
                                (float)puVar5[-1] - fVar20 * (float)*(undefined8 *)pfVar16 * fVar24)
          ;
          puVar5[-2] = CONCAT44((float)((ulong)puVar5[-2] >> 0x20) -
                                fVar20 * (float)((ulong)uVar21 >> 0x20) * fVar24,
                                (float)puVar5[-2] - fVar20 * (float)uVar21 * fVar24);
          puVar5[1] = CONCAT44((float)((ulong)puVar5[1] >> 0x20) -
                               fVar20 * (float)((ulong)uVar23 >> 0x20) * fVar24,
                               (float)puVar5[1] - fVar20 * (float)uVar23 * fVar24);
          *puVar5 = CONCAT44((float)((ulong)*puVar5 >> 0x20) -
                             fVar20 * (float)((ulong)uVar22 >> 0x20) * fVar24,
                             (float)*puVar5 - fVar20 * (float)uVar22 * fVar24);
          puVar5 = puVar5 + 4;
        } while (uVar3 != 0);
        if (uVar14 == uVar19) goto LAB_00d237d4;
      }
    }
    lVar8 = uVar14 - uVar19;
    pfVar9 = (float *)(uVar12 + (uVar19 + uVar11) * 4);
    pfVar16 = param_4 + uVar19;
    do {
      lVar8 = lVar8 + -1;
      *pfVar9 = *pfVar9 - *param_2 * fVar20 * *pfVar16;
      pfVar9 = pfVar9 + 1;
      pfVar16 = pfVar16 + 1;
    } while (lVar8 != 0);
  }
LAB_00d237d4:
  lVar8 = uVar17 + uVar14;
  if (3 < (long)uVar18) {
    pfVar9 = param_4 + uVar14;
    puVar5 = (undefined8 *)(uVar12 + (uVar14 + uVar11) * 4);
    uVar19 = uVar14;
    do {
      uVar21 = *(undefined8 *)pfVar9;
      fVar24 = *param_2;
      uVar19 = uVar19 + 4;
      puVar5[1] = CONCAT44((float)((ulong)puVar5[1] >> 0x20) -
                           fVar20 * (float)((ulong)*(undefined8 *)(pfVar9 + 2) >> 0x20) * fVar24,
                           (float)puVar5[1] - fVar20 * (float)*(undefined8 *)(pfVar9 + 2) * fVar24);
      *puVar5 = CONCAT44((float)((ulong)*puVar5 >> 0x20) -
                         fVar20 * (float)((ulong)uVar21 >> 0x20) * fVar24,
                         (float)*puVar5 - fVar20 * (float)uVar21 * fVar24);
      pfVar9 = pfVar9 + 4;
      puVar5 = puVar5 + 2;
    } while ((long)uVar19 < lVar8);
  }
  if (lVar8 < (long)uVar10) {
    uVar18 = (long)uVar18 % 4;
    if (7 < uVar18) {
      pfVar9 = (float *)(uVar12 + (uVar14 + uVar11 + uVar17) * 4);
      pfVar16 = (float *)(uVar12 + (uVar11 + uVar10) * 4);
      if ((param_4 + uVar10 <= pfVar9 || pfVar16 <= param_4 + uVar14 + uVar17) &&
         ((float *)((long)param_2 + 1U) <= pfVar9 || pfVar16 <= param_2)) {
        fVar24 = *param_2;
        uVar19 = uVar18 & 0xfffffffffffffff8;
        lVar8 = lVar8 + uVar19;
        puVar5 = (undefined8 *)(uVar12 + (uVar14 + uVar11 + uVar17) * 4 + 0x10);
        pfVar9 = param_4 + uVar14 + uVar17 + 4;
        uVar14 = uVar19;
        do {
          pfVar16 = pfVar9 + -2;
          uVar21 = *(undefined8 *)(pfVar9 + -4);
          uVar23 = *(undefined8 *)(pfVar9 + 2);
          uVar22 = *(undefined8 *)pfVar9;
          uVar14 = uVar14 - 8;
          pfVar9 = pfVar9 + 8;
          puVar5[-1] = CONCAT44((float)((ulong)puVar5[-1] >> 0x20) -
                                fVar20 * (float)((ulong)*(undefined8 *)pfVar16 >> 0x20) * fVar24,
                                (float)puVar5[-1] - fVar20 * (float)*(undefined8 *)pfVar16 * fVar24)
          ;
          puVar5[-2] = CONCAT44((float)((ulong)puVar5[-2] >> 0x20) -
                                fVar20 * (float)((ulong)uVar21 >> 0x20) * fVar24,
                                (float)puVar5[-2] - fVar20 * (float)uVar21 * fVar24);
          puVar5[1] = CONCAT44((float)((ulong)puVar5[1] >> 0x20) -
                               fVar20 * (float)((ulong)uVar23 >> 0x20) * fVar24,
                               (float)puVar5[1] - fVar20 * (float)uVar23 * fVar24);
          *puVar5 = CONCAT44((float)((ulong)*puVar5 >> 0x20) -
                             fVar20 * (float)((ulong)uVar22 >> 0x20) * fVar24,
                             (float)*puVar5 - fVar20 * (float)uVar22 * fVar24);
          puVar5 = puVar5 + 4;
        } while (uVar14 != 0);
        if (uVar18 == uVar19) {
          return;
        }
      }
    }
    lVar15 = uVar10 - lVar8;
    pfVar9 = (float *)(uVar12 + (lVar8 + uVar11) * 4);
    pfVar16 = param_4 + lVar8;
    do {
      lVar15 = lVar15 + -1;
      *pfVar9 = *pfVar9 - *param_2 * fVar20 * *pfVar16;
      pfVar9 = pfVar9 + 1;
      pfVar16 = pfVar16 + 1;
    } while (lVar15 != 0);
  }
  return;
}


// ==== 00d23ac0  FUN_00d23ac0  size=640

undefined1  [16] FUN_00d23ac0(float *param_1,float *param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  float __x;
  float __x_00;
  uint uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined8 uVar13;
  float fVar14;
  float fVar15;
  undefined1 extraout_var [12];
  
  __x = *param_2;
  __x_00 = param_2[1];
  fVar10 = *param_1;
  fVar2 = param_1[1];
  fVar3 = ABS(__x);
  if (ABS(__x) <= ABS(__x_00)) {
    fVar3 = ABS(__x_00);
  }
  fVar3 = logbf(fVar3);
  fVar14 = ABS(fVar3);
  iVar1 = 0;
  if ((fVar14 != INFINITY) && (!NAN(fVar14))) {
    iVar1 = (int)fVar3;
    __x = scalbnf(__x,-iVar1);
    __x_00 = scalbnf(__x_00,-iVar1);
  }
  fVar15 = __x + __x * __x_00 * __x_00;
  auVar7._0_4_ = scalbnf((fVar10 + __x * fVar2 * __x_00) / fVar15,-iVar1);
  auVar7._4_12_ = extraout_var;
  uVar13 = extraout_var._4_8_;
  uVar6 = auVar7._0_8_;
  fVar4 = scalbnf((fVar2 * __x - fVar10 * __x_00) / fVar15,-iVar1);
  if ((NAN(auVar7._0_4_)) && (NAN(fVar4))) {
    if ((fVar15 != 0.0) || ((NAN(fVar10) && (NAN(fVar2))))) {
      fVar11 = ABS(fVar10);
      fVar15 = ABS(__x);
      fVar12 = ABS(fVar2);
      fVar4 = ABS(__x_00);
      if ((fVar11 != INFINITY && fVar12 != INFINITY) ||
         ((((fVar15 == INFINITY || (NAN(fVar15))) || (fVar4 == INFINITY)) || (NAN(fVar4))))) {
        if ((((fVar12 != INFINITY) && (!NAN(fVar12))) &&
            ((fVar11 != INFINITY && ((!NAN(fVar11) && (0.0 < fVar3)))))) && (fVar14 == INFINITY)) {
          uVar9 = 0x3f800000;
          if (fVar15 != INFINITY) {
            uVar9 = 0;
          }
          uVar5 = 0x3f800000;
          if (fVar4 != INFINITY) {
            uVar5 = 0;
          }
          uVar6 = (ulong)(uint)((fVar10 + (float)(uVar9 ^ (uint)__x & 0x80000000) *
                                          fVar2 * (float)(uVar5 ^ (uint)__x_00 & 0x80000000)) * 0.0)
          ;
          uVar13 = 0;
        }
      }
      else {
        uVar9 = 0x3f800000;
        if (fVar11 != INFINITY) {
          uVar9 = 0;
        }
        uVar5 = 0x3f800000;
        if (fVar12 != INFINITY) {
          uVar5 = 0;
        }
        uVar6 = (ulong)(uint)(((float)(uVar9 ^ (uint)fVar10 & 0x80000000) +
                              __x * (float)(uVar5 ^ (uint)fVar2 & 0x80000000) * __x_00) * INFINITY);
        uVar13 = 0;
      }
    }
    else {
      uVar6 = (ulong)(uint)(fVar10 * (float)((uint)__x & 0x80000000 ^ 0x7f800000));
      uVar13 = 0;
    }
  }
  auVar8._8_8_ = uVar13;
  auVar8._0_8_ = uVar6;
  return auVar8;
}


// ==== 00d292f4  FUN_00d292f4  size=1668

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00d292f4(ulong *param_1,ulong param_2,long param_3,long param_4,long param_5,ulong param_6)

{
  bool bVar1;
  void *pvVar2;
  long extraout_x1;
  ulong *puVar3;
  ulong uVar4;
  long lVar5;
  char *pcVar6;
  void *pvVar7;
  ulong uVar8;
  void *pvVar9;
  ulong local_238;
  ulong local_230;
  void *local_228;
  char *local_220;
  ulong uStack_218;
  char *local_210;
  ulong uStack_208;
  ulong local_200;
  void *local_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined4 local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  void *pvStack_c0;
  void *local_b8;
  ulong local_b0;
  ulong local_a8;
  ulong uStack_a0;
  ulong uStack_98;
  ulong uStack_90;
  void *local_88;
  void *pvStack_80;
  ulong uStack_78;
  ulong local_70;
  ulong uStack_68;
  
  puVar3 = param_1 + 6;
  param_1[7] = 0;
  *puVar3 = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  if (param_4 != 0) {
    pcVar6 = (char *)(param_5 + 0x90);
    param_4 = param_4 * 0xf8;
    do {
      if ((*pcVar6 != '\0') && (pcVar6[1] != '\0')) {
        uStack_208 = 0;
        local_210 = (char *)0x0;
        local_1f8 = (void *)0x0;
        local_200 = 0;
        uStack_218 = 0;
        local_220 = (char *)0x0;
        local_1b0 = _DAT_0041aa68;
        uStack_1c8 = _UNK_0041aa50;
        local_1d0 = _DAT_0041aa48;
        uStack_1b8 = _UNK_0041aa60;
        uStack_1c0 = _DAT_0041aa58;
        uStack_1e8 = _UNK_0041aa30;
        local_1f0 = _DAT_0041aa28;
        uStack_1d8 = _UNK_0041aa40;
        uStack_1e0 = _DAT_0041aa38;
        local_1a8 = 0;
        uStack_1a0 = 0;
        local_198 = 0;
        local_150 = _DAT_0041aa68;
        uStack_168 = _UNK_0041aa50;
        local_170 = _DAT_0041aa48;
        uStack_158 = _UNK_0041aa60;
        uStack_160 = _DAT_0041aa58;
        uStack_188 = _UNK_0041aa30;
        local_190 = _DAT_0041aa28;
        uStack_178 = _UNK_0041aa40;
        uStack_180 = _DAT_0041aa38;
        local_108 = _DAT_0041aa68;
        uStack_120 = _UNK_0041aa50;
        local_128 = _DAT_0041aa48;
        uStack_110 = _UNK_0041aa60;
        uStack_118 = _DAT_0041aa58;
        uStack_140 = _UNK_0041aa30;
        local_148 = _DAT_0041aa28;
        uStack_130 = _UNK_0041aa40;
        uStack_138 = _DAT_0041aa38;
        local_100 = 0;
        uStack_78 = 0;
        pvStack_80 = (void *)0x0;
        uStack_68 = 0;
        local_70 = 0;
        uStack_98 = 0;
        uStack_a0 = 0;
        local_88 = (void *)0x0;
        uStack_90 = 0;
                    /* WARNING: Ignoring partial resolution of indirect */
        local_a8._0_4_ = 0;
        pvStack_c0 = (void *)0x0;
        local_c8 = 0;
        local_b0 = 0;
        local_b8 = (void *)0x0;
        uStack_e0 = 0;
        local_e8 = 0;
        uStack_d0 = 0;
        uStack_d8 = 0;
        uStack_f0 = 0;
        local_f8 = 0;
        uVar8 = *(ulong *)(pcVar6 + 0x30);
        if (0xffffffffffffffef < uVar8) {
                    /* try { // try from 00d29960 to 00d29967 has its CatchHandler @ 00d299c8 */
                    /* WARNING: Subroutine does not return */
          FUN_0191156c(&local_238);
        }
        pvVar2 = *(void **)(pcVar6 + 0x28);
        if (uVar8 < 0x17) {
          local_238 = CONCAT71(local_238._1_7_,(char)((int)uVar8 << 1));
          pvVar9 = (void *)((ulong)&local_238 | 1);
          if (uVar8 != 0) goto LAB_00d29498;
        }
        else {
          uVar4 = uVar8 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00d29460 to 00d29467 has its CatchHandler @ 00d299b8 */
          pvVar9 = (void *)FUN_0068b3fc(uVar4);
          local_238 = uVar4 | 1;
          local_230 = uVar8;
          local_228 = pvVar9;
LAB_00d29498:
          memcpy(pvVar9,pvVar2,uVar8);
        }
        *(undefined1 *)((long)pvVar9 + uVar8) = 0;
                    /* try { // try from 00d294a8 to 00d294b3 has its CatchHandler @ 00d29a08 */
        uVar8 = FUN_00f9d7dc(&local_238,&local_220);
        if ((local_238 & 1) != 0) {
          free(local_228);
        }
        if ((uVar8 & 1) != 0) {
          param_1[0xf] = (ulong)local_210;
          param_1[0xe] = uStack_218;
          param_1[0xd] = (ulong)local_220;
          uStack_218 = 0;
          local_210 = (char *)0x0;
          local_220 = (char *)0x0;
          param_1[0x12] = (ulong)local_1f8;
          param_1[0x11] = local_200;
          param_1[0x10] = uStack_208;
          local_200 = 0;
          local_1f8 = (void *)0x0;
          uStack_208 = 0;
          memcpy(param_1 + 0x13,&local_1f0,0x130);
          param_1[0x3a] = (ulong)local_b8;
          param_1[0x39] = (ulong)pvStack_c0;
          param_1[0x3b] = local_b0;
          pvStack_c0 = (void *)0x0;
          local_b8 = (void *)0x0;
          local_b0 = 0;
          param_1[0x3d] = uStack_a0;
          param_1[0x3c] = local_a8;
          param_1[0x3f] = uStack_90;
          param_1[0x3e] = uStack_98;
          param_1[0x41] = (ulong)pvStack_80;
          param_1[0x40] = (ulong)local_88;
          param_1[0x42] = uStack_78;
          uStack_78 = 0;
          pvStack_80 = (void *)0x0;
          local_88 = (void *)0x0;
          param_1[0x44] = uStack_68;
          param_1[0x43] = local_70;
          *(undefined1 *)(param_1 + 0xc) = 1;
          goto LAB_00d29558;
        }
        if (local_88 != (void *)0x0) {
          pvStack_80 = local_88;
          free(local_88);
        }
        if (pvStack_c0 != (void *)0x0) {
          local_b8 = pvStack_c0;
          free(pvStack_c0);
        }
        if ((uStack_208 & 1) != 0) {
          free(local_1f8);
        }
        if (((ulong)local_220 & 1) != 0) {
          free(local_210);
        }
      }
      param_4 = param_4 + -0xf8;
      pcVar6 = pcVar6 + 0xf8;
    } while (param_4 != 0);
  }
  param_1[0x44] = 0;
  param_1[0x41] = 0;
  param_1[0x40] = 0;
  param_1[0x43] = 0;
  param_1[0x42] = 0;
  param_1[0x3d] = 0;
  param_1[0x3c] = 0;
  param_1[0x3f] = 0;
  param_1[0x3e] = 0;
  param_1[0x39] = 0;
  param_1[0x38] = 0;
  param_1[0x3b] = 0;
  param_1[0x3a] = 0;
  param_1[0x35] = 0;
  param_1[0x34] = 0;
  param_1[0x37] = 0;
  param_1[0x36] = 0;
  param_1[0x31] = 0;
  param_1[0x30] = 0;
  param_1[0x33] = 0;
  param_1[0x32] = 0;
  param_1[0x2d] = 0;
  param_1[0x2c] = 0;
  param_1[0x2f] = 0;
  param_1[0x2e] = 0;
  param_1[0x29] = 0;
  param_1[0x28] = 0;
  param_1[0x2b] = 0;
  param_1[0x2a] = 0;
  param_1[0x25] = 0;
  param_1[0x24] = 0;
  param_1[0x27] = 0;
  param_1[0x26] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  param_1[0x23] = 0;
  param_1[0x22] = 0;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
LAB_00d29558:
  param_1[0x4e] = 0;
  param_1[0x4d] = 0;
  param_1[0x50] = 0;
  param_1[0x4f] = 0;
  param_1[0x4a] = 0;
  param_1[0x49] = 0;
  param_1[0x4c] = 0;
  param_1[0x4b] = 0;
  param_1[0x46] = 0;
  param_1[0x45] = 0;
  param_1[0x48] = 0;
  param_1[0x47] = 0;
  param_1[0x51] = param_6;
  uVar8 = *(ulong *)(param_3 + 0x100);
  if (0xffffffffffffffef < uVar8) {
                    /* try { // try from 00d29968 to 00d2996f has its CatchHandler @ 00d299a8 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_238);
  }
  pvVar2 = *(void **)(param_3 + 0xf8);
  if (uVar8 < 0x17) {
    pvVar9 = (void *)((ulong)&local_238 | 1);
    local_238 = CONCAT71(local_238._1_7_,(char)((int)uVar8 << 1));
    if (uVar8 != 0) goto LAB_00d295cc;
  }
  else {
    uVar4 = uVar8 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00d295b0 to 00d295b7 has its CatchHandler @ 00d299a8 */
    pvVar9 = (void *)FUN_0068b3fc(uVar4);
    local_238 = uVar4 | 1;
    local_230 = uVar8;
    local_228 = pvVar9;
LAB_00d295cc:
    memcpy(pvVar9,pvVar2,uVar8);
  }
  *(undefined1 *)((long)pvVar9 + uVar8) = 0;
                    /* try { // try from 00d295e0 to 00d295f3 has its CatchHandler @ 00d29988 */
  FUN_00d29c7c(&local_220,&local_238,param_1 + 0x45,0);
  pvVar2 = (void *)*param_1;
  if (pvVar2 != (void *)0x0) {
    pvVar7 = (void *)param_1[1];
    pvVar9 = pvVar2;
    if (pvVar7 != pvVar2) {
      do {
        pvVar7 = (void *)((long)pvVar7 + -0x170);
        FUN_006c4fb8(pvVar7);
      } while (pvVar2 != pvVar7);
      pvVar9 = (void *)*param_1;
    }
    param_1[1] = (ulong)pvVar2;
    free(pvVar9);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  param_1[1] = uStack_218;
  *param_1 = (ulong)local_220;
  param_1[2] = (ulong)local_210;
  if ((local_238 & 1) != 0) {
    free(local_228);
  }
  if (((PTR_PTR_0199f1a0[0x10] & 0xf) != 0) && (*param_1 == param_1[1])) {
                    /* try { // try from 00d2967c to 00d2968f has its CatchHandler @ 00d29978 */
    thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199f1a0,*(undefined8 *)(PTR_PTR_0199f1a0 + 8),
                       "Failed to parse camera factory calibration!",0x2b);
  }
  uVar8 = param_1[1];
  uVar4 = ((long)(uVar8 - *param_1) >> 4) * -0x2c8590b21642c859;
  if (param_2 <= uVar4 && uVar4 - param_2 != 0) {
                    /* try { // try from 00d296c0 to 00d296cb has its CatchHandler @ 00d29980 */
    FUN_00d2a374(param_1 + 3,*param_1 + param_2 * 0x170,uVar8);
    uVar8 = param_1[1];
    lVar5 = (long)(uVar8 - *param_1) >> 4;
    bVar1 = param_2 < (ulong)(lVar5 * -0x2c8590b21642c859);
    lVar5 = param_2 + lVar5 * 0x2c8590b21642c859;
    if (bVar1 || lVar5 == 0) {
      if (bVar1) {
        uVar4 = *param_1 + param_2 * 0x170;
        while (uVar8 != uVar4) {
          uVar8 = uVar8 - 0x170;
          FUN_006c4fb8(uVar8,lVar5);
          lVar5 = extraout_x1;
        }
        param_1[1] = uVar4;
        uVar8 = uVar4;
      }
    }
    else {
                    /* try { // try from 00d296f4 to 00d296fb has its CatchHandler @ 00d2997c */
      FUN_00d2e314(param_1);
      uVar8 = param_1[1];
    }
  }
  lVar5 = ((long)(uVar8 - *param_1) >> 4) * -0x2c8590b21642c859;
  if (lVar5 - param_2 != 0) {
    local_220 = "factoryCameraCalibrations_.size()";
    local_210 = "cameraConfigCache.size()";
                    /* try { // try from 00d29924 to 00d29943 has its CatchHandler @ 00d29a68 */
    uStack_218 = lVar5;
    uStack_208 = param_2;
                    /* WARNING: Subroutine does not return */
    FUN_006dc9b4("factoryCameraCalibrations_.size() == cameraConfigCache.size()",&local_220,
                 &DAT_0040e0d9,0);
  }
  uVar8 = *(ulong *)(param_3 + 0x120);
  if (0xffffffffffffffef < uVar8) {
                    /* try { // try from 00d29970 to 00d29977 has its CatchHandler @ 00d299a4 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_238);
  }
  pvVar2 = *(void **)(param_3 + 0x118);
  if (uVar8 < 0x17) {
    pvVar9 = (void *)((ulong)&local_238 | 1);
    local_238 = CONCAT71(local_238._1_7_,(char)((int)uVar8 << 1));
    if (uVar8 == 0) goto LAB_00d2985c;
  }
  else {
    uVar4 = uVar8 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00d29834 to 00d2983b has its CatchHandler @ 00d299a4 */
    pvVar9 = (void *)FUN_0068b3fc(uVar4);
    local_238 = uVar4 | 1;
    local_230 = uVar8;
    local_228 = pvVar9;
  }
  memcpy(pvVar9,pvVar2,uVar8);
LAB_00d2985c:
  *(undefined1 *)((long)pvVar9 + uVar8) = 0;
                    /* try { // try from 00d29860 to 00d29877 has its CatchHandler @ 00d29984 */
  FUN_00d29c7c(&local_220,&local_238,0,param_1 + 9);
  pvVar2 = (void *)*puVar3;
  if (pvVar2 != (void *)0x0) {
    pvVar7 = (void *)param_1[7];
    pvVar9 = pvVar2;
    if (pvVar7 != pvVar2) {
      do {
        pvVar7 = (void *)((long)pvVar7 + -0x170);
        FUN_006c4fb8(pvVar7);
      } while (pvVar2 != pvVar7);
      pvVar9 = (void *)*puVar3;
    }
    param_1[7] = (ulong)pvVar2;
    free(pvVar9);
    *puVar3 = 0;
    param_1[7] = 0;
    param_1[8] = 0;
  }
  param_1[7] = uStack_218;
  param_1[6] = (ulong)local_220;
  param_1[8] = (ulong)local_210;
  if ((local_238 & 1) != 0) {
    free(local_228);
  }
  if (*param_1 != param_1[1]) {
    return;
  }
                    /* try { // try from 00d29944 to 00d2995f has its CatchHandler @ 00d29a64 */
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"!(factoryCameraCalibrations_.empty())",&DAT_0040e0d9,0);
}


// ==== 00d29c7c  FUN_00d29c7c  size=1444

/* WARNING: Type propagation algorithm not settling */

void FUN_00d29c7c(long *param_1,byte *param_2,ulong *param_3,undefined8 *param_4)

{
  bool bVar1;
  ulong uVar2;
  long *plVar3;
  byte *pbVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  byte *pbVar8;
  byte *pbVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long local_170;
  long *plStack_168;
  long *local_160;
  long *local_158;
  long local_150;
  undefined8 local_148;
  undefined8 local_140;
  byte *pbStack_138;
  byte *local_130;
  undefined8 local_128;
  undefined8 *local_120;
  undefined8 local_118;
  undefined8 local_110;
  ulong local_100;
  ulong uStack_f8;
  void *local_f0;
  ulong uStack_e8;
  ulong local_e0;
  void *pvStack_d8;
  ulong local_d0;
  ulong uStack_c8;
  void *local_c0;
  ulong uStack_b8;
  ulong uStack_b0;
  void *pvStack_a8;
  ulong local_a0;
  undefined8 uStack_98;
  void *local_90;
  ulong uStack_88;
  undefined8 local_80;
  void *local_78;
  char *local_60;
  long lStack_58;
  char *local_50;
  long local_48;
  
  uVar2 = (ulong)(*param_2 >> 1);
  if ((*param_2 & 1) != 0) {
    uVar2 = *(ulong *)(param_2 + 8);
  }
  if (uVar2 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  else {
    local_120 = &local_118;
    local_118 = 0;
    local_110 = 0;
    local_150 = 0;
    local_148 = 0;
    uStack_88 = 0;
    local_90 = (void *)0x0;
    local_78 = (void *)0x0;
    local_80 = 0;
    pvStack_a8 = (void *)0x0;
    uStack_b0 = 0;
    uStack_98 = 0;
    local_a0 = 0;
    uStack_c8 = 0;
    local_d0 = 0;
    uStack_b8 = 0;
    local_c0 = (void *)0x0;
    uStack_e8 = 0;
    local_f0 = (void *)0x0;
    pvStack_d8 = (void *)0x0;
    local_e0 = 0;
    uStack_f8 = 0;
    local_100 = 0;
    pbStack_138 = (byte *)0x0;
    local_140 = 0;
    local_128 = 0;
    local_130 = (byte *)0x0;
                    /* try { // try from 00d29cf4 to 00d29d0f has its CatchHandler @ 00d2a224 */
    local_158 = &local_150;
    uVar2 = FUN_00f92394(param_2,&local_a0,&local_100,&local_140,&local_158,0);
    if ((uVar2 & 1) == 0) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    else {
      local_170 = 0;
      plStack_168 = (long *)0x0;
      local_160 = (long *)0x0;
                    /* try { // try from 00d29d20 to 00d29d27 has its CatchHandler @ 00d2a220 */
      FUN_00c4706c(&local_170,local_148);
      plVar10 = local_158;
      while (plVar10 != &local_150) {
        lStack_58 = (long)(int)plVar10[4];
        local_48 = ((long)plStack_168 - local_170 >> 4) * -0x2c8590b21642c859;
        if (local_48 - lStack_58 != 0) {
          local_60 = "idx";
          local_50 = "result.size()";
                    /* try { // try from 00d2a204 to 00d2a21f has its CatchHandler @ 00d2a230 */
                    /* WARNING: Subroutine does not return */
          FUN_007053f8("idx == result.size()",&local_60,&DAT_0040e0d9,0);
        }
        if (plStack_168 < local_160) {
          lVar5 = plVar10[5];
          lVar6 = plVar10[6];
          plStack_168[3] = 0;
          plStack_168[4] = 0;
          plStack_168[2] = 0;
          *plStack_168 = lVar5;
          *(int *)(plStack_168 + 1) = (int)lVar6;
          plStack_168[2] = plVar10[7];
          plStack_168[3] = plVar10[8];
          plStack_168[4] = plVar10[9];
          lVar6 = plVar10[10];
          plVar10[7] = 0;
          plVar10[8] = 0;
          plVar10[9] = 0;
          plStack_168[7] = 0;
          plStack_168[8] = 0;
          plStack_168[6] = 0;
          *(int *)(plStack_168 + 5) = (int)lVar6;
          plStack_168[6] = plVar10[0xb];
          plStack_168[7] = plVar10[0xc];
          plStack_168[8] = plVar10[0xd];
          lVar11 = plVar10[0xe];
          lVar5 = plVar10[0x11];
          lVar6 = plVar10[0x10];
          lVar13 = plVar10[0x13];
          lVar12 = plVar10[0x12];
          plVar10[0xc] = 0;
          plVar10[0xd] = 0;
          plVar10[0xb] = 0;
          plStack_168[10] = plVar10[0xf];
          plStack_168[9] = lVar11;
          plStack_168[0xc] = lVar5;
          plStack_168[0xb] = lVar6;
          plStack_168[0xe] = lVar13;
          plStack_168[0xd] = lVar12;
          lVar11 = plVar10[0x15];
          lVar5 = plVar10[0x14];
          lVar13 = plVar10[0x17];
          lVar12 = plVar10[0x16];
          lVar15 = plVar10[0x19];
          lVar14 = plVar10[0x18];
          lVar6 = plVar10[0x1a];
          plStack_168[0x17] = 0;
          plStack_168[0x18] = 0;
          plStack_168[0x16] = 0;
          plStack_168[0x14] = lVar15;
          plStack_168[0x13] = lVar14;
          *(int *)(plStack_168 + 0x15) = (int)lVar6;
          plStack_168[0x12] = lVar13;
          plStack_168[0x11] = lVar12;
          plStack_168[0x10] = lVar11;
          plStack_168[0xf] = lVar5;
          plStack_168[0x16] = plVar10[0x1b];
          plStack_168[0x17] = plVar10[0x1c];
          plStack_168[0x18] = plVar10[0x1d];
          lVar5 = plVar10[0x1e];
          lVar6 = plVar10[0x20];
          plVar10[0x1b] = 0;
          plVar10[0x1c] = 0;
          plVar10[0x1d] = 0;
          plStack_168[0x1a] = plVar10[0x1f];
          plStack_168[0x19] = lVar5;
          plStack_168[0x1b] = lVar6;
          plVar10[0x1f] = 0;
          plVar10[0x20] = 0;
          plVar10[0x1e] = 0;
          lVar5 = plVar10[0x22];
          lVar6 = plVar10[0x21];
          plStack_168[0x1e] = plVar10[0x23];
          plStack_168[0x1d] = lVar5;
          plStack_168[0x1c] = lVar6;
          plVar10[0x23] = 0;
          plVar10[0x21] = 0;
          plVar10[0x22] = 0;
          plStack_168[0x1f] = 0;
          plStack_168[0x20] = 0;
          plStack_168[0x21] = 0;
          plStack_168[0x1f] = plVar10[0x24];
          plStack_168[0x20] = plVar10[0x25];
          plStack_168[0x21] = plVar10[0x26];
          plVar10[0x24] = 0;
          plVar10[0x25] = 0;
          plVar10[0x26] = 0;
          lVar5 = plVar10[0x28];
          lVar6 = plVar10[0x27];
          plStack_168[0x25] = 0;
          plStack_168[0x26] = 0;
          plStack_168[0x24] = 0;
          plStack_168[0x23] = lVar5;
          plStack_168[0x22] = lVar6;
          plStack_168[0x24] = plVar10[0x29];
          plStack_168[0x25] = plVar10[0x2a];
          plStack_168[0x26] = plVar10[0x2b];
          lVar6 = plVar10[0x2c];
          plVar10[0x2a] = 0;
          plVar10[0x2b] = 0;
          plVar10[0x29] = 0;
          plStack_168[0x29] = 0;
          plStack_168[0x2a] = 0;
          plStack_168[0x28] = 0;
          *(short *)(plStack_168 + 0x27) = (short)lVar6;
          plStack_168[0x28] = plVar10[0x2d];
          plStack_168[0x29] = plVar10[0x2e];
          plStack_168[0x2a] = plVar10[0x2f];
          plVar10[0x2d] = 0;
          plVar10[0x2e] = 0;
          plVar10[0x2f] = 0;
          plStack_168[0x2b] = 0;
          plStack_168[0x2c] = 0;
          plStack_168[0x2d] = 0;
          plStack_168[0x2b] = plVar10[0x30];
          plStack_168[0x2c] = plVar10[0x31];
          plStack_168[0x2d] = plVar10[0x32];
          plVar10[0x30] = 0;
          plVar10[0x31] = 0;
          plVar10[0x32] = 0;
          plStack_168 = plStack_168 + 0x2e;
        }
        else {
                    /* try { // try from 00d29f34 to 00d29f3b has its CatchHandler @ 00d2a22c */
          FUN_00d2dca8(&local_170);
        }
        plVar3 = (long *)plVar10[1];
        if ((long *)plVar10[1] == (long *)0x0) {
          plVar3 = plVar10 + 2;
          bVar1 = *(long **)*plVar3 != plVar10;
          plVar10 = (long *)*plVar3;
          if (bVar1) {
            do {
              lVar6 = *plVar3;
              plVar3 = (long *)(lVar6 + 0x10);
              plVar10 = (long *)*plVar3;
            } while (*plVar10 != lVar6);
          }
        }
        else {
          do {
            plVar10 = plVar3;
            plVar3 = (long *)*plVar10;
          } while ((long *)*plVar10 != (long *)0x0);
        }
      }
      if (param_3 != (ulong *)0x0) {
        if ((*param_3 & 1) != 0) {
          free((void *)param_3[2]);
        }
        param_3[2] = (ulong)local_f0;
        param_3[1] = uStack_f8;
        *param_3 = local_100;
        local_100 = local_100 & 0xffffffffffff0000;
        if ((param_3[3] & 1) != 0) {
          free((void *)param_3[5]);
        }
        param_3[5] = (ulong)pvStack_d8;
        param_3[4] = local_e0;
        param_3[3] = uStack_e8;
        uStack_e8 = uStack_e8 & 0xffffffffffff0000;
        if ((param_3[6] & 1) != 0) {
          free((void *)param_3[8]);
        }
        param_3[8] = (ulong)local_c0;
        param_3[7] = uStack_c8;
        param_3[6] = local_d0;
        local_d0 = local_d0 & 0xffffffffffff0000;
        if ((param_3[9] & 1) != 0) {
          free((void *)param_3[0xb]);
        }
        param_3[0xb] = (ulong)pvStack_a8;
        param_3[10] = uStack_b0;
        param_3[9] = uStack_b8;
        uStack_b8 = uStack_b8 & 0xffffffffffff0000;
      }
      if (param_4 != (undefined8 *)0x0) {
        pbVar8 = (byte *)*param_4;
        puVar7 = (undefined8 *)((ulong)&local_140 | 8);
        if (pbVar8 != (byte *)0x0) {
          pbVar4 = (byte *)param_4[1];
          pbVar9 = pbVar8;
          if (pbVar4 != pbVar8) {
            do {
              pbVar9 = pbVar4 + -0x18;
              if ((*pbVar9 & 1) != 0) {
                free(*(void **)(pbVar4 + -8));
              }
              pbVar4 = pbVar9;
            } while (pbVar8 != pbVar9);
            pbVar9 = (byte *)*param_4;
          }
          param_4[1] = pbVar8;
          free(pbVar9);
          *param_4 = 0;
          param_4[1] = 0;
          param_4[2] = 0;
        }
        param_4[1] = local_130;
        *param_4 = pbStack_138;
        param_4[2] = local_128;
        *puVar7 = 0;
        puVar7[1] = 0;
        puVar7[2] = 0;
      }
      param_1[1] = (long)plStack_168;
      *param_1 = local_170;
      param_1[2] = (long)local_160;
    }
    FUN_00c00564(&local_158,local_150);
    FUN_006db894(&local_120,local_118);
    pbVar8 = pbStack_138;
    pbVar9 = local_130;
    if (pbStack_138 != (byte *)0x0) {
      while (pbVar4 = pbVar9, pbVar4 != pbVar8) {
        pbVar9 = pbVar4 + -0x18;
        if ((*pbVar9 & 1) != 0) {
          free(*(void **)(pbVar4 + -8));
        }
      }
      local_130 = pbVar8;
      free(pbStack_138);
    }
    if ((uStack_b8 & 1) != 0) {
      free(pvStack_a8);
    }
    if ((local_d0 & 1) != 0) {
      free(local_c0);
    }
    if ((uStack_e8 & 1) != 0) {
      free(pvStack_d8);
    }
    if ((local_100 & 1) != 0) {
      free(local_f0);
    }
    if ((uStack_88 & 1) != 0) {
      free(local_78);
    }
    if ((local_a0 & 1) != 0) {
      free(local_90);
    }
  }
  return;
}


// ==== 00d2a374  FUN_00d2a374  size=504

void FUN_00d2a374(undefined8 *param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  void *pvVar5;
  void *pvVar6;
  void *pvVar7;
  ulong uVar8;
  
  lVar1 = param_1[2];
  pvVar6 = (void *)*param_1;
  uVar8 = (param_3 - param_2 >> 4) * -0x2c8590b21642c859;
  lVar2 = lVar1 - (long)pvVar6 >> 4;
  if (uVar8 < (ulong)(lVar2 * -0x2c8590b21642c859) || uVar8 + lVar2 * 0x2c8590b21642c859 == 0) {
    lVar3 = param_1[1] - (long)pvVar6 >> 4;
    lVar1 = param_2 + (param_1[1] - (long)pvVar6);
    lVar2 = lVar1;
    if (uVar8 < (ulong)(lVar3 * -0x2c8590b21642c859) || uVar8 + lVar3 * 0x2c8590b21642c859 == 0) {
      lVar2 = param_3;
    }
    if (lVar2 != param_2) {
      do {
        FUN_00d2e1b4(pvVar6,param_2);
        param_2 = param_2 + 0x170;
        pvVar6 = (void *)((long)pvVar6 + 0x170);
      } while (lVar2 != param_2);
    }
    pvVar5 = (void *)param_1[1];
    if ((ulong)(lVar3 * -0x2c8590b21642c859) <= uVar8 && uVar8 + lVar3 * 0x2c8590b21642c859 != 0) {
      while (lVar2 != param_3) {
                    /* try { // try from 00d2a44c to 00d2a457 has its CatchHandler @ 00d2a56c */
        FUN_00c4776c(pvVar5,lVar1);
        pvVar5 = (void *)((long)pvVar5 + 0x170);
        lVar1 = lVar1 + 0x170;
        lVar2 = lVar1;
      }
      param_1[1] = pvVar5;
      return;
    }
    while (pvVar5 != pvVar6) {
      pvVar5 = (void *)((long)pvVar5 + -0x170);
      FUN_006c4fb8(pvVar5);
    }
LAB_00d2a548:
    param_1[1] = pvVar6;
    return;
  }
  if (pvVar6 != (void *)0x0) {
    pvVar7 = (void *)param_1[1];
    pvVar5 = pvVar6;
    if (pvVar7 != pvVar6) {
      do {
        pvVar7 = (void *)((long)pvVar7 + -0x170);
        FUN_006c4fb8(pvVar7);
      } while (pvVar6 != pvVar7);
      pvVar5 = (void *)*param_1;
    }
    param_1[1] = pvVar6;
    free(pvVar5);
    lVar1 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (uVar8 < 0xb21642c8590b22) {
    uVar4 = (lVar1 >> 4) * -0x590b21642c8590b2;
    if (uVar8 <= uVar4) {
      uVar8 = uVar4;
    }
    if (0x590b21642c858f < (ulong)((lVar1 >> 4) * -0x2c8590b21642c859)) {
      uVar8 = 0xb21642c8590b21;
    }
    if (uVar8 < 0xb21642c8590b22) {
      pvVar6 = (void *)FUN_0068b3fc(uVar8 * 0x170);
      *param_1 = pvVar6;
      param_1[1] = pvVar6;
      param_1[2] = (void *)((long)pvVar6 + uVar8 * 0x170);
      if (param_2 != param_3) {
        do {
                    /* try { // try from 00d2a52c to 00d2a537 has its CatchHandler @ 00d2a574 */
          FUN_00c4776c(pvVar6,param_2);
          param_2 = param_2 + 0x170;
          pvVar6 = (void *)((long)pvVar6 + 0x170);
        } while (param_3 != param_2);
      }
      goto LAB_00d2a548;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00d2a57c  FUN_00d2a57c  size=2292

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d2a57c(long *param_1,undefined1 param_2 [16],double param_3,void *param_4,
                 undefined8 param_5,long param_6,long param_7,long param_8)

{
  long lVar1;
  long **pplVar2;
  byte bVar3;
  byte *pbVar4;
  void **ppvVar5;
  ushort uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  void *pvVar10;
  undefined8 uVar11;
  undefined *puVar12;
  void *pvVar13;
  byte bVar14;
  short sVar15;
  uint uVar16;
  undefined4 uVar17;
  ulong uVar18;
  long *plVar19;
  ulong uVar20;
  int iVar21;
  short *psVar22;
  long lVar23;
  ulong extraout_x8;
  int *piVar24;
  long extraout_x10;
  int extraout_w11;
  ulong uVar25;
  int iVar26;
  long *plVar27;
  long lVar28;
  ulong uVar29;
  ushort *puVar30;
  byte bVar31;
  undefined8 *puVar32;
  long lVar33;
  double dVar34;
  ulong local_828;
  long **local_820;
  long *local_818 [2];
  void *local_808;
  undefined8 uStack_800;
  ulong local_7f8;
  char *local_7f0;
  ulong uStack_7e8;
  char *local_7e0;
  ulong uStack_7d8;
  void *local_678;
  void *local_670;
  undefined8 local_668;
  long alStack_660 [64];
  ulong local_460;
  long local_450;
  byte local_448;
  double local_440;
  void *pvStack_438;
  byte local_430 [8];
  long lStack_428;
  void *local_420;
  long alStack_418 [3];
  undefined4 local_400 [2];
  undefined1 local_3f8 [8];
  undefined1 local_3f0 [32];
  long local_3d0 [29];
  void *local_2e8;
  void *local_2e0;
  void *local_2b0;
  void *local_2a8;
  ulong local_250;
  char local_240 [8];
  byte local_238 [16];
  void *local_228;
  byte local_220;
  void *local_210;
  void *local_d8;
  void *local_d0;
  void *local_a0;
  void *local_98;
  long local_78;
  
  puVar12 = PTR_PTR_0199f1a0;
  lVar7 = tpidr_el0;
  local_78 = *(long *)(lVar7 + 0x28);
  if (2 < (*(uint *)(PTR_PTR_0199f1a0 + 0x10) & 0xf)) {
    thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_0199f1a0,*(undefined8 *)(PTR_PTR_0199f1a0 + 8),
                       "Running VegaCalibrationPostProcessor",0x24);
  }
  local_240[0] = '\0';
                    /* try { // try from 00d2a5f4 to 00d2a5fb has its CatchHandler @ 00d2ae88 */
  if ((param_8 != 0) && (uVar18 = FUN_00ef47ec(param_8), (uVar18 & 1) != 0)) {
                    /* try { // try from 00d2a600 to 00d2a60b has its CatchHandler @ 00d2ae78 */
    FUN_00ef485c(&local_450,param_8);
                    /* try { // try from 00d2a60c to 00d2a617 has its CatchHandler @ 00d2ae74 */
    FUN_00d2e64c(local_240,&local_450);
    if ((char)local_450 != '\0') {
      if (local_2b0 != (void *)0x0) {
        local_2a8 = local_2b0;
        free(local_2b0);
      }
      if (local_2e8 != (void *)0x0) {
        local_2e0 = local_2e8;
        free(local_2e8);
      }
      if ((local_430[0] & 1) != 0) {
        free(local_420);
      }
      if ((local_448 & 1) != 0) {
        free(pvStack_438);
      }
    }
  }
  local_250 = 0;
  iVar21 = (int)*(ulong *)(param_7 + 0x48);
  uVar18 = *(ulong *)(param_7 + 0x48) & 0xffffffff;
  if (0 < iVar21) {
    lVar28 = 0;
    puVar32 = (undefined8 *)(param_7 + 0x50);
    puVar30 = (ushort *)(param_7 + 0x20);
    uVar25 = 0;
    while( true ) {
      plVar27 = (long *)*puVar32;
      local_250 = uVar25 + 1;
      plVar19 = &local_450 + uVar25 * 0x10;
      if ((long *)*plVar27 == (long *)0x0) {
        *plVar19 = 0;
      }
      else {
                    /* try { // try from 00d2a6c0 to 00d2a6c7 has its CatchHandler @ 00d2af18 */
        (**(code **)(*(long *)*plVar27 + 0x10))(plVar19);
      }
      param_3 = (double)plVar27[2];
      lVar33 = plVar27[5];
      lVar23 = plVar27[4];
      lVar1 = uVar25 * 0x80;
      *(long *)(local_430 + lVar1 + -8) = plVar27[3];
      (&local_440)[uVar25 * 0x10] = param_3;
      (&lStack_428)[uVar25 * 0x10] = lVar33;
      *(long *)(local_430 + lVar1) = lVar23;
      lVar33 = plVar27[7];
      lVar23 = plVar27[6];
      alStack_418[uVar25 * 0x10 + 1] = plVar27[8];
      alStack_418[uVar25 * 0x10] = lVar33;
      alStack_418[uVar25 * 0x10 + -1] = lVar23;
      local_400[uVar25 * 0x20] = (int)plVar27[10];
      local_400[uVar25 * 0x20 + 1] = *(undefined4 *)((long)plVar27 + 0x54);
      local_3f8[lVar1] = (char)plVar27[0xb];
      local_3f8[lVar1 + 1] = *(undefined1 *)((long)plVar27 + 0x59);
                    /* try { // try from 00d2a714 to 00d2a717 has its CatchHandler @ 00d2af2c */
      FUN_01911874(local_3f0 + lVar1,plVar27 + 0xc);
                    /* try { // try from 00d2a724 to 00d2a727 has its CatchHandler @ 00d2af40 */
      uVar16 = (**(code **)(*(long *)*plVar19 + 0x80))();
      uVar6 = *puVar30;
      if (((uint)uVar6 != (uVar16 & 0xffff)) || ((uint)puVar30[1] != uVar16 >> 0x10)) {
                    /* try { // try from 00d2a750 to 00d2a753 has its CatchHandler @ 00d2af10 */
        sVar15 = (**(code **)(*(long *)*plVar19 + 0x80))();
        param_3 = (double)(int)sVar15;
        dVar34 = (double)(int)(short)uVar6 / param_3;
        if ((puVar12[0x10] & 0xe) != 0) {
                    /* try { // try from 00d2a780 to 00d2a7a7 has its CatchHandler @ 00d2af1c */
          uVar17 = (**(code **)(*(long *)*plVar19 + 0x80))();
          FUN_00d2e8d0(dVar34,puVar12,2,
                       "Noticed mismatching image size: {} (current) != {} (original) for camera index: {}. Scaling by: {} to original camera geometry before validating calibration limits."
                       ,0xa4,uVar17,*(undefined4 *)puVar30,lVar28);
        }
                    /* try { // try from 00d2a7b4 to 00d2a7bb has its CatchHandler @ 00d2af08 */
        (**(code **)(*(long *)*plVar19 + 0x60))(dVar34);
      }
      if (uVar18 - 1 == lVar28) break;
      lVar28 = lVar28 + 1;
      puVar32 = puVar32 + 2;
      puVar30 = puVar30 + 6;
      uVar25 = local_250;
    }
  }
  local_460 = 0;
                    /* try { // try from 00d2a7dc to 00d2a7eb has its CatchHandler @ 00d2aec4 */
  FUN_00d2b0a4(param_6,alStack_660);
  uVar25 = local_250;
  uVar20 = local_460;
  if ((local_250 == 0xffffffffffffffff) || (local_460 == 0xffffffffffffffff)) goto LAB_00d2ad5c;
                    /* try { // try from 00d2a804 to 00d2a807 has its CatchHandler @ 00d2af50 */
  local_818[0] = (long *)FUN_016199d0();
  iVar26 = (int)uVar20;
  uStack_7d8 = (ulong)iVar26;
  local_818[1] = (long *)param_3;
  local_808 = param_4;
  uStack_800 = param_5;
  if (uStack_7d8 != uVar25) {
LAB_00d2add0:
    local_7f0 = "cameraGeometries.size()";
    local_7e0 = "numCameras";
                    /* try { // try from 00d2ade8 to 00d2ae03 has its CatchHandler @ 00d2af50 */
    uStack_7e8 = uVar25;
                    /* WARNING: Subroutine does not return */
    FUN_006f059c("cameraGeometries.size() == numCameras",&local_7f0,&DAT_0040e0d9,0);
  }
  if (iVar26 < 1) {
    bVar31 = 1;
LAB_00d2a874:
    local_668 = 0;
    local_670 = (void *)0x0;
    local_678 = (void *)0x0;
                    /* try { // try from 00d2a898 to 00d2a89f has its CatchHandler @ 00d2ae84 */
    FUN_00c4706c(&local_678,
                 (*(long *)(param_6 + 0x20) - *(long *)(param_6 + 0x18) >> 4) * -0x2c8590b21642c859
                 + (long)iVar21);
    bVar14 = 1;
    if (0 < iVar21) {
      plVar19 = &local_450;
      uVar25 = uVar18;
      do {
        local_828 = local_828 & 0xffffffffffffff00;
        local_818[0] = (long *)((ulong)local_818[0] & 0xffffffffffff0000);
                    /* try { // try from 00d2a8d8 to 00d2a8ef has its CatchHandler @ 00d2aee0 */
        FUN_00f15908(&local_7f0,plVar19,local_818,&local_828,1);
                    /* try { // try from 00d2a8f0 to 00d2a8fb has its CatchHandler @ 00d2aee8 */
        FUN_00d2b21c(&local_678,&local_7f0);
        FUN_006c4fb8(&local_7f0);
        if (((ulong)local_818[0] & 1) != 0) {
          free(local_808);
        }
        uVar25 = uVar25 - 1;
        plVar19 = plVar19 + 0x10;
        bVar14 = (byte)local_828 & bVar14;
      } while (uVar25 != 0);
    }
    lVar28 = *(long *)(param_6 + 0x18);
    lVar1 = *(long *)(param_6 + 0x20);
    if (lVar28 != lVar1) {
      if ((*(byte *)(DAT_019c9ab0 + 0x10) & 1) == 0) {
                    /* try { // try from 00d2a938 to 00d2a947 has its CatchHandler @ 00d2ae70 */
        FUN_00d2b404(&local_678,local_670,lVar28,lVar1);
      }
      else {
        local_7f8 = 0;
        if (local_250 * 0x80 != 0) {
          local_818[0] = &local_450;
          plVar19 = local_3d0;
          local_7f8 = 1;
          if (local_818[0] + local_250 * 0x10 != plVar19) {
            lVar23 = local_250 * 0x80 + -0x80;
            do {
              lVar23 = lVar23 + -0x80;
              pplVar2 = local_818 + local_7f8;
              local_7f8 = local_7f8 + 1;
              *pplVar2 = plVar19;
              plVar19 = plVar19 + 0x10;
            } while (lVar23 != 0);
          }
        }
        do {
          if ((local_460 == 0xffffffffffffffff) ||
             (local_828 = local_7f8, local_7f8 == 0xffffffffffffffff)) goto LAB_00d2ad5c;
          local_820 = local_818;
                    /* try { // try from 00d2a9dc to 00d2a9ef has its CatchHandler @ 00d2aecc */
          FUN_00f14a48(&local_7f0,local_460,alStack_660,&local_828,lVar28);
                    /* try { // try from 00d2a9f0 to 00d2a9fb has its CatchHandler @ 00d2aed0 */
          FUN_00d2b21c(&local_678,&local_7f0);
          FUN_006c4fb8(&local_7f0);
          lVar28 = lVar28 + 0x170;
        } while (lVar1 != lVar28);
      }
    }
  }
  else {
    uVar29 = 0;
    uVar25 = uVar20 & 0xffffffff;
    bVar31 = 1;
    plVar19 = &local_450;
    plVar27 = alStack_660;
    do {
                    /* try { // try from 00d2a838 to 00d2a84f has its CatchHandler @ 00d2af24 */
      bVar14 = FUN_01619a30(uVar29 & 0xffffffff,plVar27,plVar19,local_818,1);
      uVar29 = uVar29 + 1;
      bVar31 = bVar31 & bVar14;
      plVar19 = plVar19 + 0x10;
      plVar27 = plVar27 + 0x10;
    } while (uVar25 != uVar29);
    local_678 = (void *)0x0;
    local_670 = (void *)0x0;
    local_668 = 0;
    if (bVar31 != 0) goto LAB_00d2a874;
    bVar14 = 1;
  }
  bVar3 = bVar31 & bVar14 != 0;
  if ((bVar3 == 0) && ((*(uint *)(puVar12 + 0x10) & 0xf) != 0)) {
                    /* try { // try from 00d2aa38 to 00d2aa57 has its CatchHandler @ 00d2ae80 */
    FUN_006c2c0c(PTR_PTR_0199f1a0,1,
                 "Camera OCAL failed. Conversion success: {}. Calibration within limits: {}.",0x4a,
                 bVar14 != 0,bVar31);
  }
  if (bVar3 != 0) {
    if (*(long *)(param_6 + 0x30) != *(long *)(param_6 + 0x38)) {
      lVar28 = *(long *)(param_6 + 0x38) - *(long *)(param_6 + 0x30) >> 4;
      uStack_7e8 = ((long)local_670 - (long)local_678 >> 4) * -0x2c8590b21642c859;
      uStack_7d8 = lVar28 * -0x2c8590b21642c859;
      if (uStack_7e8 + lVar28 * 0x2c8590b21642c859 != 0) {
        local_7f0 = "convertedCameraCals.size()";
        local_7e0 = "initialOnlineCameraCalibrations_.size()";
                    /* try { // try from 00d2ae1c to 00d2ae37 has its CatchHandler @ 00d2af4c */
                    /* WARNING: Subroutine does not return */
        FUN_006dc9b4("convertedCameraCals.size() == initialOnlineCameraCalibrations_.size()",
                     &local_7f0,&DAT_0040e0d9,0);
      }
      if (uStack_7e8 < (ulong)(long)iVar21) {
        local_7f0 = "numCameras";
        local_7e0 = "convertedCameraCals.size()";
                    /* try { // try from 00d2ae50 to 00d2ae6b has its CatchHandler @ 00d2af48 */
        uStack_7d8 = uStack_7e8;
        uStack_7e8 = (long)iVar21;
                    /* WARNING: Subroutine does not return */
        FUN_007053f8("numCameras <= convertedCameraCals.size()",&local_7f0,&DAT_0040e0d9,0);
      }
      if (0 < iVar21) {
        uVar20 = 0;
        piVar24 = (int *)((long)local_678 + 4);
        psVar22 = (short *)(param_7 + 0x22);
        do {
          uStack_7e8 = (ulong)piVar24[-1];
          if (piVar24[-1] != (int)psVar22[-1]) {
            uStack_7d8 = (ulong)(int)psVar22[-1];
            local_7f0 = "convertedCameraCals[cameraIndex].width";
            local_7e0 = "registry.cameraHeader(cameraIndex).originalImageSize.width";
                    /* try { // try from 00d2ad7c to 00d2ad97 has its CatchHandler @ 00d2af5c */
            FUN_00866a7c("convertedCameraCals[cameraIndex].width == registry.cameraHeader(cameraIndex).originalImageSize.width"
                         ,&local_7f0,"idx {}",6);
            uStack_7e8 = extraout_x10;
            iVar21 = extraout_w11;
LAB_00d2ad98:
            uStack_7d8 = (ulong)iVar21;
            local_7f0 = "convertedCameraCals[cameraIndex].height";
            local_7e0 = "registry.cameraHeader(cameraIndex).originalImageSize.height";
                    /* try { // try from 00d2adb4 to 00d2adcf has its CatchHandler @ 00d2af58 */
            FUN_00866a7c("convertedCameraCals[cameraIndex].height == registry.cameraHeader(cameraIndex).originalImageSize.height"
                         ,&local_7f0,"idx {}",6);
            uStack_7d8 = extraout_x8;
            goto LAB_00d2add0;
          }
          uStack_7e8 = (ulong)*piVar24;
          iVar21 = (int)*psVar22;
          if (*piVar24 != (int)*psVar22) goto LAB_00d2ad98;
          uVar20 = uVar20 + 1;
          psVar22 = psVar22 + 6;
          piVar24 = piVar24 + 0x5c;
        } while (uVar18 != uVar20);
      }
    }
  }
                    /* try { // try from 00d2aaf8 to 00d2aaff has its CatchHandler @ 00d2aec0 */
  local_7e0 = (char *)FUN_0068b3fc(0x20);
  uVar11 = s_vega_online_calibration_003904a2._0_8_;
  uVar9 = CONCAT71(s_vega_online_calibration_003904a2._16_7_,s_vega_online_calibration_003904a2[0xf]
                  );
  uStack_7e8 = _UNK_00413c88;
  local_7f0 = _DAT_00413c80;
  uVar8 = CONCAT17(s_vega_online_calibration_003904a2[0xf],s_vega_online_calibration_003904a2._8_7_)
  ;
  local_7e0[0x17] = '\0';
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *(byte *)(param_1 + 3) = bVar31;
  *(char *)((long)param_1 + 0x19) = local_240[0];
  *(undefined8 *)(local_7e0 + 0xf) = uVar9;
  *(undefined8 *)(local_7e0 + 8) = uVar8;
  *(undefined8 *)local_7e0 = uVar11;
  lVar28 = 0;
  if (*(char *)(param_6 + 0x60) != '\0') {
    lVar28 = param_6 + 0x68;
  }
  lVar1 = *(long *)(param_6 + 0x48);
  pbVar4 = (byte *)0x0;
  if (local_240[0] != '\0') {
    pbVar4 = local_238;
  }
  ppvVar5 = &local_678;
  lVar23 = *(long *)(param_6 + 0x50) - lVar1;
  plVar19 = (long *)0x0;
  if (*(long *)(param_6 + 0x30) != *(long *)(param_6 + 0x38)) {
    plVar19 = (long *)(param_6 + 0x30);
  }
  if (bVar3 == 0) {
    ppvVar5 = (void **)0x0;
  }
  if ((lVar23 != -0x18) && ((lVar1 != 0 || (lVar23 == 0)))) {
                    /* try { // try from 00d2abb0 to 00d2abc3 has its CatchHandler @ 00d2aeac */
    FUN_00f5dee8(local_818,lVar28,pbVar4,plVar19,ppvVar5,(lVar23 >> 3) * -0x5555555555555555,lVar1,1
                 ,&local_7f0,param_6 + 0x228);
    param_1[2] = (long)local_808;
    param_1[1] = (long)local_818[1];
    *param_1 = (long)local_818[0];
    if (local_250 != 0xffffffffffffffff) {
                    /* try { // try from 00d2abe0 to 00d2abef has its CatchHandler @ 00d2ae90 */
      FUN_00d2b6cc(param_6,bVar3,local_250,&local_450);
      if (((ulong)local_7f0 & 1) != 0) {
        free(local_7e0);
      }
      pvVar13 = local_678;
      pvVar10 = local_670;
      if (local_678 != (void *)0x0) {
        while (pvVar10 != pvVar13) {
          FUN_006c4fb8((void *)((long)pvVar10 + -0x170));
          pvVar10 = (void *)((long)pvVar10 + -0x170);
        }
        local_670 = pvVar13;
        free(local_678);
      }
      if (local_460 != 0) {
        uVar18 = local_460;
        plVar19 = alStack_660 + local_460 * 0x10;
        do {
          plVar27 = plVar19 + -0x10;
          if ((*(byte *)(plVar19 + -4) & 1) != 0) {
            free((void *)plVar19[-2]);
          }
          plVar19 = (long *)*plVar27;
          *plVar27 = 0;
          if (plVar19 != (long *)0x0) {
            (**(code **)(*plVar19 + 8))();
          }
          uVar18 = uVar18 - 1;
          plVar19 = plVar27;
        } while (uVar18 != 0);
      }
      if (local_250 != 0) {
        uVar18 = local_250;
        plVar19 = &local_450 + local_250 * 0x10;
        do {
          plVar27 = plVar19 + -0x10;
          if ((*(byte *)(plVar19 + -4) & 1) != 0) {
            free((void *)plVar19[-2]);
          }
          plVar19 = (long *)*plVar27;
          *plVar27 = 0;
          if (plVar19 != (long *)0x0) {
            (**(code **)(*plVar19 + 8))();
          }
          uVar18 = uVar18 - 1;
          plVar19 = plVar27;
        } while (uVar18 != 0);
      }
      if (local_240[0] != '\0') {
        if (local_a0 != (void *)0x0) {
          local_98 = local_a0;
          free(local_a0);
        }
        if (local_d8 != (void *)0x0) {
          local_d0 = local_d8;
          free(local_d8);
        }
        if ((local_220 & 1) != 0) {
          free(local_210);
        }
        if ((local_238[0] & 1) != 0) {
          free(local_228);
        }
      }
      if (*(long *)(lVar7 + 0x28) == local_78) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
LAB_00d2ad5c:
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00d2b0a4  FUN_00d2b0a4  size=376

void FUN_00d2b0a4(long *param_1,long param_2)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  char local_10c [4];
  undefined1 local_108 [8];
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0 [2];
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a0;
  undefined1 local_98;
  undefined1 local_97;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  lVar3 = *param_1;
  local_100 = 0xbff0000000000000;
  uVar4 = (param_1[1] - lVar3 >> 4) * 0xe9bd37a7;
  local_108[0] = 0;
  local_f8 = 0xffffffffffffffff;
  if (0 < (int)uVar4) {
    uVar5 = 0;
    while( true ) {
      FUN_00f15838(local_f0,lVar3 + uVar5 * 0x170,uVar5 & 0xffffffff,local_108,param_1 + 0x4b,0,
                   local_10c);
      lVar3 = *(long *)(param_2 + 0x200);
      *(long *)(param_2 + 0x200) = lVar3 + 1;
      puVar1 = (undefined8 *)(param_2 + lVar3 * 0x80);
      *puVar1 = local_f0[0];
      puVar1[3] = uStack_d8;
      puVar1[2] = local_e0;
      puVar1[5] = uStack_c8;
      puVar1[4] = uStack_d0;
      puVar1[8] = local_b0;
      puVar1[7] = uStack_b8;
      puVar1[6] = local_c0;
      puVar1[10] = local_a0;
      *(undefined1 *)(puVar1 + 0xb) = local_98;
      *(undefined1 *)((long)puVar1 + 0x59) = local_97;
      puVar1[0xe] = local_80;
      puVar1[0xd] = uStack_88;
      puVar1[0xc] = local_90;
      if (local_10c[0] != '\x01') {
                    /* WARNING: Subroutine does not return */
        FUN_006bb370(1,"(loadedCamera)",
                     "Could not convert camera calibration {} to a camera geometry!",0x3d,
                     uVar5 & 0xffffffff);
      }
      uVar5 = uVar5 + 1;
      if (uVar5 == (uVar4 & 0xffffffff)) break;
      lVar3 = *param_1;
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d2b21c  FUN_00d2b21c  size=488

undefined8 * FUN_00d2b21c(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  puVar1 = *(undefined8 **)(param_1 + 8);
  if (puVar1 < *(undefined8 **)(param_1 + 0x10)) {
    uVar4 = *param_2;
    uVar2 = *(undefined4 *)(param_2 + 1);
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[2] = 0;
    *puVar1 = uVar4;
    *(undefined4 *)(puVar1 + 1) = uVar2;
    puVar1[2] = param_2[2];
    puVar1[3] = param_2[3];
    puVar1[4] = param_2[4];
    uVar2 = *(undefined4 *)(param_2 + 5);
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[6] = 0;
    *(undefined4 *)(puVar1 + 5) = uVar2;
    puVar1[6] = param_2[6];
    puVar1[7] = param_2[7];
    puVar1[8] = param_2[8];
    uVar5 = param_2[0xe];
    uVar4 = param_2[0xd];
    uVar6 = param_2[9];
    uVar8 = param_2[0xc];
    uVar7 = param_2[0xb];
    param_2[7] = 0;
    param_2[8] = 0;
    param_2[6] = 0;
    puVar1[10] = param_2[10];
    puVar1[9] = uVar6;
    puVar1[0xc] = uVar8;
    puVar1[0xb] = uVar7;
    puVar1[0xe] = uVar5;
    puVar1[0xd] = uVar4;
    uVar5 = param_2[0x10];
    uVar4 = param_2[0xf];
    uVar7 = param_2[0x12];
    uVar6 = param_2[0x11];
    uVar9 = param_2[0x14];
    uVar8 = param_2[0x13];
    uVar2 = *(undefined4 *)(param_2 + 0x15);
    puVar1[0x17] = 0;
    puVar1[0x18] = 0;
    puVar1[0x16] = 0;
    puVar1[0x14] = uVar9;
    puVar1[0x13] = uVar8;
    *(undefined4 *)(puVar1 + 0x15) = uVar2;
    puVar1[0x12] = uVar7;
    puVar1[0x11] = uVar6;
    puVar1[0x10] = uVar5;
    puVar1[0xf] = uVar4;
    puVar1[0x16] = param_2[0x16];
    puVar1[0x17] = param_2[0x17];
    puVar1[0x18] = param_2[0x18];
    uVar5 = param_2[0x19];
    uVar4 = param_2[0x1b];
    param_2[0x16] = 0;
    param_2[0x17] = 0;
    param_2[0x18] = 0;
    puVar1[0x1a] = param_2[0x1a];
    puVar1[0x19] = uVar5;
    puVar1[0x1b] = uVar4;
    uVar5 = param_2[0x1d];
    uVar4 = param_2[0x1c];
    param_2[0x1a] = 0;
    param_2[0x1b] = 0;
    param_2[0x19] = 0;
    puVar1[0x1e] = param_2[0x1e];
    puVar1[0x1d] = uVar5;
    puVar1[0x1c] = uVar4;
    param_2[0x1d] = 0;
    param_2[0x1e] = 0;
    param_2[0x1c] = 0;
    puVar1[0x1f] = 0;
    puVar1[0x20] = 0;
    puVar1[0x21] = 0;
    puVar1[0x1f] = param_2[0x1f];
    puVar1[0x20] = param_2[0x20];
    puVar1[0x21] = param_2[0x21];
    uVar5 = param_2[0x23];
    uVar4 = param_2[0x22];
    param_2[0x1f] = 0;
    param_2[0x20] = 0;
    param_2[0x21] = 0;
    puVar1[0x25] = 0;
    puVar1[0x26] = 0;
    puVar1[0x24] = 0;
    puVar1[0x23] = uVar5;
    puVar1[0x22] = uVar4;
    puVar1[0x24] = param_2[0x24];
    puVar1[0x25] = param_2[0x25];
    puVar1[0x26] = param_2[0x26];
    uVar3 = *(undefined2 *)(param_2 + 0x27);
    param_2[0x25] = 0;
    param_2[0x26] = 0;
    param_2[0x24] = 0;
    puVar1[0x29] = 0;
    puVar1[0x2a] = 0;
    puVar1[0x28] = 0;
    *(undefined2 *)(puVar1 + 0x27) = uVar3;
    puVar1[0x28] = param_2[0x28];
    puVar1[0x29] = param_2[0x29];
    puVar1[0x2a] = param_2[0x2a];
    param_2[0x28] = 0;
    param_2[0x29] = 0;
    param_2[0x2a] = 0;
    puVar1[0x2b] = 0;
    puVar1[0x2c] = 0;
    puVar1[0x2d] = 0;
    puVar1[0x2b] = param_2[0x2b];
    puVar1[0x2c] = param_2[0x2c];
    puVar1[0x2d] = param_2[0x2d];
    param_2[0x2b] = 0;
    param_2[0x2c] = 0;
    param_2[0x2d] = 0;
    *(undefined8 **)(param_1 + 8) = puVar1 + 0x2e;
    return puVar1;
  }
  FUN_00d2e9f0(param_1);
  return (undefined8 *)(*(long *)(param_1 + 8) + -0x170);
}


// ==== 00d2b404  FUN_00d2b404  size=624

long FUN_00d2b404(long *param_1,long param_2,long param_3,long param_4)

{
  void *pvVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  void *pvVar8;
  long lVar9;
  void *local_88;
  void *local_80;
  void *local_78;
  void *pvStack_70;
  long *local_68;
  
  if (0 < param_4 - param_3) {
    lVar5 = param_1[1];
    lVar2 = param_4 - param_3 >> 4;
    lVar9 = lVar2 * -0x2c8590b21642c859;
    lVar3 = param_1[2] - lVar5 >> 4;
    if (lVar9 + lVar3 * 0x2c8590b21642c859 == 0 || lVar9 < lVar3 * -0x2c8590b21642c859) {
      lVar4 = lVar5 - param_2 >> 4;
      lVar3 = param_4;
      if (lVar9 + lVar4 * 0x2c8590b21642c859 != 0 && lVar4 * -0x2c8590b21642c859 <= lVar9) {
        lVar3 = param_3 + lVar4 * 0x10;
        lVar4 = lVar5;
        for (lVar9 = lVar3; lVar9 != param_4; lVar9 = lVar9 + 0x170) {
                    /* try { // try from 00d2b53c to 00d2b547 has its CatchHandler @ 00d2b680 */
          FUN_00c4776c(lVar4,lVar9);
          lVar4 = lVar4 + 0x170;
        }
        param_1[1] = lVar4;
        if (lVar5 - param_2 < 1) {
          return param_2;
        }
      }
      FUN_00d2ecf4(param_1,param_2,lVar5,param_2 + lVar2 * 0x10);
      lVar5 = param_2;
      if (lVar3 != param_3) {
        do {
          FUN_00d2e1b4(lVar5,param_3);
          param_3 = param_3 + 0x170;
          lVar5 = lVar5 + 0x170;
        } while (lVar3 != param_3);
      }
    }
    else {
      lVar3 = *param_1;
      uVar6 = lVar9 + (lVar5 - lVar3 >> 4) * -0x2c8590b21642c859;
      if (0xb21642c8590b21 < uVar6) {
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(param_1);
      }
      lVar5 = param_1[2] - lVar3 >> 4;
      uVar7 = lVar5 * -0x590b21642c8590b2;
      if (uVar6 <= uVar7) {
        uVar6 = uVar7;
      }
      local_68 = param_1 + 2;
      if (0x590b21642c858f < (ulong)(lVar5 * -0x2c8590b21642c859)) {
        uVar6 = 0xb21642c8590b21;
      }
      if (uVar6 == 0) {
        local_88 = (void *)0x0;
      }
      else {
        if (0xb21642c8590b21 < uVar6) {
                    /* WARNING: Subroutine does not return */
          FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
        local_88 = (void *)FUN_0068b3fc(uVar6 * 0x170);
      }
      lVar2 = lVar2 * 0x10;
      pvVar8 = (void *)((long)local_88 + (param_2 - lVar3 >> 4) * 0x10);
      pvStack_70 = (void *)((long)local_88 + uVar6 * 0x170);
      pvVar1 = (void *)((long)pvVar8 + lVar2);
      local_80 = pvVar8;
      local_78 = pvVar8;
      do {
                    /* try { // try from 00d2b5d8 to 00d2b5e3 has its CatchHandler @ 00d2b68c */
        FUN_00c4776c(pvVar8,param_3);
        pvVar8 = (void *)((long)pvVar8 + 0x170);
        lVar2 = lVar2 + -0x170;
        param_3 = param_3 + 0x170;
      } while (lVar2 != 0);
                    /* try { // try from 00d2b5f8 to 00d2b607 has its CatchHandler @ 00d2b674 */
      local_78 = pvVar1;
      param_2 = FUN_00d2ef20(param_1,&local_88,param_2);
      pvVar8 = local_80;
      while (local_78 != pvVar8) {
        local_78 = (void *)((long)local_78 + -0x170);
        FUN_006c4fb8();
      }
      if (local_88 != (void *)0x0) {
        free(local_88);
      }
    }
  }
  return param_2;
}


// ==== 00d2b6cc  FUN_00d2b6cc  size=6844

void FUN_00d2b6cc(long *param_1,byte param_2,uint param_3,long param_4)

{
  long *plVar1;
  undefined4 uVar2;
  long lVar3;
  double *pdVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *__ptr;
  float *pfVar10;
  undefined8 *puVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  double *pdVar17;
  ulong uVar18;
  undefined8 *puVar19;
  double *pdVar20;
  ulong uVar21;
  long *plVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double *pdVar31;
  float fVar32;
  float fVar33;
  float fVar34;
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
  double dVar47;
  double dVar48;
  double dVar49;
  double dVar50;
  double dVar51;
  double dVar52;
  double local_768;
  double local_760;
  double local_758;
  double local_750;
  double local_748;
  double local_740;
  double local_738;
  double local_730;
  double local_728;
  double *local_680;
  double dStack_678;
  double local_670;
  double dStack_668;
  double local_660;
  double dStack_658;
  double local_650;
  double dStack_648;
  double local_640;
  undefined8 uStack_638;
  undefined4 local_630;
  undefined8 local_628;
  undefined8 uStack_620;
  undefined8 local_618;
  undefined8 uStack_610;
  undefined4 local_608;
  undefined8 local_600;
  undefined8 uStack_5f8;
  undefined8 uStack_5f0;
  undefined8 uStack_5e8;
  undefined4 local_5e0;
  undefined8 local_5d8;
  undefined8 uStack_5d0;
  undefined8 local_5c8;
  undefined8 uStack_5c0;
  undefined4 local_5b8;
  double local_5b0;
  undefined8 uStack_5a8;
  undefined8 uStack_5a0;
  undefined8 local_598 [11];
  double *local_540;
  double local_538;
  long local_528;
  undefined8 uStack_520;
  double *local_518;
  double local_510;
  long local_500;
  undefined8 uStack_4f8;
  double *local_4f0;
  double local_4e8;
  long *local_4e0;
  long *local_4d8;
  double *local_4d0;
  double local_4c8;
  double local_4c0;
  double local_4b8;
  double local_4b0;
  double local_4a8;
  double local_4a0;
  double local_498;
  double local_490;
  double local_488;
  double dStack_480;
  double local_478;
  double *local_470;
  double dStack_468;
  double local_460;
  double local_458;
  double local_450;
  double dStack_448;
  double local_440;
  double dStack_438;
  double local_430;
  double local_428;
  double dStack_420;
  double local_418;
  undefined8 local_408;
  undefined8 local_400;
  undefined8 local_3f8;
  byte local_3f0;
  double local_3e8;
  float *pfStack_3e0;
  float *local_3d8;
  float *pfStack_3d0;
  float *local_3c8;
  float *pfStack_3c0;
  float *local_3b8;
  float *local_3b0;
  float *local_3a8;
  float *pfStack_3a0;
  float *local_398;
  float *local_390;
  float *local_388;
  undefined8 uStack_380;
  double *local_378;
  double *local_370;
  undefined8 local_368;
  double *pdStack_360;
  double *local_358;
  undefined8 uStack_350;
  double *local_348;
  double *pdStack_340;
  undefined8 uStack_338;
  double *local_330;
  double *local_328;
  undefined8 uStack_320;
  double *local_318;
  double *local_310;
  undefined8 local_308;
  double *pdStack_300;
  double *local_2f8;
  undefined8 uStack_2f0;
  double *local_2e8;
  double *pdStack_2e0;
  undefined8 uStack_2d8;
  double *local_2d0;
  double *local_2c8;
  undefined8 uStack_2c0;
  undefined8 *local_2b8;
  undefined8 *local_2b0;
  undefined8 local_2a8;
  undefined8 *puStack_2a0;
  undefined8 *local_298;
  undefined8 *local_290;
  undefined8 *local_288;
  undefined8 *puStack_280;
  float *local_278;
  float *local_270;
  float *local_268;
  undefined8 uStack_260;
  double *local_258;
  double *local_250;
  undefined8 local_248;
  double *pdStack_240;
  double *local_238;
  undefined8 uStack_230;
  double *local_228;
  double *pdStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined4 local_1e0;
  byte local_1dc;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined4 local_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  double local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  double local_150;
  double dStack_148;
  double local_140;
  double local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  double local_110;
  double dStack_108;
  double local_100;
  double local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  double local_d0;
  double dStack_c8;
  double local_c0;
  long local_a8;
  
  lVar3 = tpidr_el0;
  local_a8 = *(long *)(lVar3 + 0x28);
  if (param_1[0x51] != 0) {
    local_1e8 = NEON_fmov(0xbf800000,4);
    plVar1 = param_1;
    if (param_1[6] != param_1[7]) {
      plVar1 = param_1 + 6;
    }
    local_400 = 0;
    local_408 = 0;
    local_3f0 = 0;
    local_3f8 = 0;
    pfStack_3e0 = (float *)0x0;
    local_3e8 = 0.0;
    pfStack_3d0 = (float *)0x0;
    local_3d8 = (float *)0x0;
    pfStack_3c0 = (float *)0x0;
    local_3c8 = (float *)0x0;
    local_3b0 = (float *)0x0;
    local_3b8 = (float *)0x0;
    pfStack_3a0 = (float *)0x0;
    local_3a8 = (float *)0x0;
    local_390 = (float *)0x0;
    local_398 = (float *)0x0;
    uStack_380 = 0;
    local_388 = (float *)0x0;
    local_370 = (double *)0x0;
    local_378 = (double *)0x0;
    pdStack_360 = (double *)0x0;
    local_368 = 0;
    uStack_350 = 0;
    local_358 = (double *)0x0;
    pdStack_340 = (double *)0x0;
    local_348 = (double *)0x0;
    local_330 = (double *)0x0;
    uStack_338 = 0;
    uStack_320 = 0;
    local_328 = (double *)0x0;
    local_310 = (double *)0x0;
    local_318 = (double *)0x0;
    pdStack_300 = (double *)0x0;
    local_308 = 0;
    uStack_2f0 = 0;
    local_2f8 = (double *)0x0;
    pdStack_2e0 = (double *)0x0;
    local_2e8 = (double *)0x0;
    local_2d0 = (double *)0x0;
    uStack_2d8 = 0;
    uStack_2c0 = 0;
    local_2c8 = (double *)0x0;
    local_2b0 = (undefined8 *)0x0;
    local_2b8 = (undefined8 *)0x0;
    puStack_2a0 = (undefined8 *)0x0;
    local_2a8 = 0;
    local_290 = (undefined8 *)0x0;
    local_298 = (undefined8 *)0x0;
    puStack_280 = (undefined8 *)0x0;
    local_288 = (undefined8 *)0x0;
    local_270 = (float *)0x0;
    local_278 = (float *)0x0;
    uStack_260 = 0;
    local_268 = (float *)0x0;
    local_250 = (double *)0x0;
    local_258 = (double *)0x0;
    pdStack_240 = (double *)0x0;
    local_248 = 0;
    uStack_230 = 0;
    local_238 = (double *)0x0;
    pdStack_220 = (double *)0x0;
    local_228 = (double *)0x0;
    uStack_210 = 0;
    uStack_218 = 0;
    uStack_200 = 0;
    local_208 = 0;
    uStack_1f0 = 0;
    uStack_1f8 = 0;
    local_1e0 = 0xbf800000;
    local_1dc = 0;
    local_1d8 = 0;
    local_1c8 = 0;
    local_1d0 = 0;
    local_1c0 = 0;
    uStack_1b0 = 0;
    local_1b8 = 0;
    uStack_1a0 = 0;
    uStack_1a8 = 0;
    uStack_190 = 0;
    local_198 = 0;
    local_180 = 0;
    uStack_188 = 0;
    uStack_178 = 0;
                    /* try { // try from 00d2b7c4 to 00d2b7db has its CatchHandler @ 00d2d194 */
    FUN_00d2d300(&local_408,(long)(int)param_3);
    FUN_01912490(&local_408,"vega_vio");
    local_3f0 = param_2 & 1;
                    /* try { // try from 00d2b7e8 to 00d2b7eb has its CatchHandler @ 00d2d190 */
    lVar12 = FUN_017653d8();
    local_3e8 = (double)lVar12 / 1000000000.0;
    local_1dc = ~param_2 & 1;
    uStack_178 = 0;
    local_180 = 0;
    if (0 < (int)param_3) {
      local_728 = 0.0;
      local_730 = 0.0;
      local_738 = 0.0;
      puVar19 = (undefined8 *)((ulong)&local_470 | 8);
      local_740 = 0.0;
      local_748 = 0.0;
      local_750 = 0.0;
      local_758 = 0.0;
      uVar21 = 0;
      local_760 = 0.0;
      local_768 = 0.0;
      do {
        uVar18 = 0x1555555555555555;
        puVar19[6] = 0;
        puVar19[3] = 0;
        puVar19[2] = 0;
        puVar19[5] = 0;
        puVar19[4] = 0;
        puVar19[1] = 0;
        *puVar19 = 0;
        local_470 = (double *)0x3ff0000000000000;
        local_450 = 1.0;
        local_430 = 1.0;
        lVar12 = param_4 + uVar21 * 0x80;
        local_428 = 0.0;
        dStack_420 = 0.0;
        local_418 = 0.0;
                    /* try { // try from 00d2b98c to 00d2b993 has its CatchHandler @ 00d2d248 */
        FUN_00751850(&local_680,lVar12 + 0x10);
        dStack_468 = dStack_678;
        local_470 = local_680;
        local_458 = dStack_668;
        local_460 = local_670;
        dStack_448 = dStack_658;
        local_450 = local_660;
        dStack_438 = dStack_648;
        local_440 = local_650;
        local_430 = local_640;
        dStack_420 = *(double *)(lVar12 + 0x38);
        local_428 = *(double *)(lVar12 + 0x30);
        local_418 = *(double *)(lVar12 + 0x40);
        lVar12 = *param_1 + uVar21 * 0x170;
        dVar45 = *(double *)(lVar12 + 0x48);
        dVar38 = *(double *)(lVar12 + 0x50);
        lVar13 = *plVar1 + uVar21 * 0x170;
        dVar23 = *(double *)(lVar13 + 0x48);
        dVar24 = *(double *)(lVar13 + 0x50);
        dVar39 = *(double *)(lVar12 + 0x58);
        dVar46 = *(double *)(lVar12 + 0x60);
        dVar25 = *(double *)(lVar13 + 0x58);
        dVar40 = *(double *)(lVar12 + 0x68);
        dVar47 = *(double *)(lVar12 + 0x70);
        dVar41 = *(double *)(lVar12 + 0x78);
        dVar51 = (double)(float)*(double *)(lVar13 + 0x98);
        dVar48 = *(double *)(lVar12 + 0x80);
        dVar42 = *(double *)(lVar12 + 0x88);
        dVar52 = (double)(float)*(double *)(lVar13 + 0xa0);
        dVar49 = *(double *)(lVar12 + 0x90);
        dVar43 = *(double *)(lVar12 + 0x98);
        dVar44 = *(double *)(lVar12 + 0xa0);
        dVar50 = (double)(float)*(double *)(lVar13 + 0x90);
        dVar35 = 1.0 / SQRT(dVar24 * dVar24 + dVar23 * dVar23 + dVar25 * dVar25);
        dVar24 = dVar24 * dVar35;
        dVar23 = dVar23 * dVar35;
        dVar25 = dVar25 * dVar35;
        dVar35 = *(double *)(lVar13 + 0x68) * dVar24 + dVar23 * *(double *)(lVar13 + 0x60) +
                 dVar25 * *(double *)(lVar13 + 0x70);
        dVar37 = dVar24 * *(double *)(lVar13 + 0x80) + dVar23 * *(double *)(lVar13 + 0x78) +
                 *(double *)(lVar13 + 0x88) * dVar25;
        dVar27 = *(double *)(lVar13 + 0x68) - dVar35 * dVar24;
        dVar26 = *(double *)(lVar13 + 0x60) - dVar35 * dVar23;
        dVar35 = *(double *)(lVar13 + 0x70) - dVar35 * dVar25;
        dVar29 = *(double *)(lVar13 + 0x78) - dVar37 * dVar23;
        dVar30 = *(double *)(lVar13 + 0x80) - dVar37 * dVar24;
        dVar37 = *(double *)(lVar13 + 0x88) - dVar37 * dVar25;
        dVar36 = 1.0 / SQRT(dVar24 * dVar24 + dVar23 * dVar23 + dVar25 * dVar25);
        pdVar31 = (double *)(dVar23 * dVar36);
        dVar23 = 1.0 / SQRT(dVar27 * dVar27 + dVar26 * dVar26 + dVar35 * dVar35);
        dVar25 = dVar25 * dVar36;
        dVar27 = dVar27 * dVar23;
        dVar24 = dVar24 * dVar36;
        dVar26 = dVar26 * dVar23;
        dVar35 = dVar35 * dVar23;
        dVar23 = dVar30 * dVar27 + dVar26 * dVar29 + dVar35 * dVar37;
        dVar36 = dVar24 * dVar27 + dVar26 * (double)pdVar31 + dVar35 * dVar25;
        dVar29 = dVar29 - dVar23 * dVar26;
        dVar30 = dVar30 - dVar23 * dVar27;
        dVar37 = dVar37 - dVar23 * dVar35;
        dVar26 = dVar26 - dVar36 * (double)pdVar31;
        dVar27 = dVar27 - dVar36 * dVar24;
        dVar35 = dVar35 - dVar36 * dVar25;
        dVar36 = 1.0 / SQRT(dVar30 * dVar30 + dVar29 * dVar29 + dVar37 * dVar37);
        dVar23 = 1.0 / SQRT(dVar27 * dVar27 + dVar26 * dVar26 + dVar35 * dVar35);
        dVar26 = dVar26 * dVar23;
        dVar27 = dVar27 * dVar23;
        dVar35 = dVar35 * dVar23;
        dVar23 = dVar24 * dVar30 * dVar36 + dVar29 * dVar36 * (double)pdVar31 +
                 dVar37 * dVar36 * dVar25;
        dVar28 = dVar29 * dVar36 - dVar23 * (double)pdVar31;
        dVar30 = dVar30 * dVar36 - dVar23 * dVar24;
        dVar23 = dVar37 * dVar36 - dVar23 * dVar25;
        dVar37 = dVar27 * dVar30 + dVar28 * dVar26 + dVar23 * dVar35;
        dVar30 = dVar30 - dVar37 * dVar27;
        dVar28 = dVar28 - dVar37 * dVar26;
        dVar23 = dVar23 - dVar37 * dVar35;
        dVar37 = 1.0 / SQRT(dVar30 * dVar30 + dVar28 * dVar28 + dVar23 * dVar23);
        dVar28 = dVar28 * dVar37;
        dVar30 = dVar30 * dVar37;
        dVar23 = dVar23 * dVar37;
        dVar36 = -(dVar26 * dVar51 + dVar50 * (double)pdVar31 + dVar52 * dVar28);
        dVar29 = -(dVar27 * dVar51 + dVar50 * dVar24 + dVar52 * dVar30);
        local_478 = -(dVar35 * dVar51 + dVar50 * dVar25 + dVar52 * dVar23);
                    /* try { // try from 00d2bc04 to 00d2bc9f has its CatchHandler @ 00d2d254 */
        local_4d0 = pdVar31;
        local_4c8 = dVar26;
        local_4c0 = dVar28;
        local_4b8 = dVar24;
        local_4b0 = dVar27;
        local_4a8 = dVar30;
        local_4a0 = dVar25;
        local_498 = dVar35;
        local_490 = dVar23;
        local_488 = dVar36;
        dStack_480 = dVar29;
        dVar37 = (double)FUN_007cf2b4(&local_470);
        pfVar6 = local_3d8;
        pfVar10 = pfStack_3e0;
        if (local_3d8 < pfStack_3d0) {
          *local_3d8 = (float)dVar37;
          local_3d8[1] = (float)dVar36;
          local_3d8[2] = (float)dVar29;
          local_3d8 = local_3d8 + 3;
        }
        else {
          lVar12 = (long)local_3d8 - (long)pfStack_3e0 >> 2;
          uVar15 = lVar12 * -0x5555555555555555 + 1;
          if (0x1555555555555555 < uVar15) {
                    /* try { // try from 00d2d10c to 00d2d113 has its CatchHandler @ 00d2d1e8 */
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(&pfStack_3e0);
          }
          lVar13 = (long)pfStack_3d0 - (long)pfStack_3e0 >> 2;
          uVar14 = lVar13 * 0x5555555555555556;
          if (uVar15 <= uVar14) {
            uVar15 = uVar14;
          }
          if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar13 * -0x5555555555555555)) {
            uVar15 = uVar18;
          }
          if (uVar15 == 0) {
            lVar13 = 0;
          }
          else {
            if (0x1555555555555555 < uVar15) {
                    /* try { // try from 00d2d16c to 00d2d177 has its CatchHandler @ 00d2d1e8 */
                    /* WARNING: Subroutine does not return */
              FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
            lVar13 = FUN_0068b3fc(uVar15 * 0xc);
          }
          local_3d8 = (float *)(lVar13 + lVar12 * 4);
          *local_3d8 = (float)dVar37;
          local_3d8[1] = (float)dVar36;
          local_3d8[2] = (float)dVar29;
          pfVar5 = local_3d8;
          pfVar7 = pfVar6;
          while (pfVar6 != pfVar10) {
            fVar32 = pfVar6[-1];
            *(undefined8 *)(pfVar5 + -3) = *(undefined8 *)(pfVar6 + -3);
            pfVar5[-1] = fVar32;
            pfVar5 = pfVar5 + -3;
            pfVar6 = pfVar6 + -3;
            pfVar7 = pfStack_3e0;
          }
          pfStack_3d0 = (float *)(lVar13 + uVar15 * 0xc);
          local_3d8 = local_3d8 + 3;
          pfStack_3e0 = pfVar5;
          if (pfVar7 != (float *)0x0) {
            free(pfVar7);
          }
        }
        pfVar6 = pfStack_3c0;
        pfVar10 = local_3c8;
        fVar32 = (float)local_428;
        fVar34 = (float)dStack_420;
        fVar33 = (float)local_418;
        dVar37 = dStack_420;
        dVar36 = local_418;
        if (pfStack_3c0 < local_3b8) {
          *pfStack_3c0 = fVar32;
          pfStack_3c0[1] = fVar34;
          pfStack_3c0[2] = fVar33;
          pfStack_3c0 = pfStack_3c0 + 3;
        }
        else {
          lVar12 = (long)pfStack_3c0 - (long)local_3c8 >> 2;
          uVar15 = lVar12 * -0x5555555555555555 + 1;
          if (0x1555555555555555 < uVar15) {
                    /* try { // try from 00d2d11c to 00d2d123 has its CatchHandler @ 00d2d1f0 */
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(&local_3c8);
          }
          lVar13 = (long)local_3b8 - (long)local_3c8 >> 2;
          uVar14 = lVar13 * 0x5555555555555556;
          if (uVar15 <= uVar14) {
            uVar15 = uVar14;
          }
          if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar13 * -0x5555555555555555)) {
            uVar15 = uVar18;
          }
          if (uVar15 == 0) {
            lVar13 = 0;
          }
          else {
            if (0x1555555555555555 < uVar15) {
                    /* try { // try from 00d2d154 to 00d2d15f has its CatchHandler @ 00d2d1f0 */
                    /* WARNING: Subroutine does not return */
              FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
                    /* try { // try from 00d2bd98 to 00d2bd9b has its CatchHandler @ 00d2d1c4 */
            lVar13 = FUN_0068b3fc(uVar15 * 0xc);
          }
          pfStack_3c0 = (float *)(lVar13 + lVar12 * 4);
          *pfStack_3c0 = fVar32;
          pfStack_3c0[1] = fVar34;
          pfStack_3c0[2] = fVar33;
          pfVar5 = pfStack_3c0;
          pfVar7 = pfVar6;
          while (pfVar6 != pfVar10) {
            fVar32 = pfVar6[-1];
            *(undefined8 *)(pfVar5 + -3) = *(undefined8 *)(pfVar6 + -3);
            pfVar5[-1] = fVar32;
            pfVar5 = pfVar5 + -3;
            pfVar6 = pfVar6 + -3;
            pfVar7 = local_3c8;
          }
          local_3b8 = (float *)(lVar13 + uVar15 * 0xc);
          pfStack_3c0 = pfStack_3c0 + 3;
          local_3c8 = pfVar5;
          if (pfVar7 != (float *)0x0) {
            free(pfVar7);
          }
        }
                    /* try { // try from 00d2be00 to 00d2bea3 has its CatchHandler @ 00d2d250 */
        dVar29 = (double)FUN_007cf2b4(&local_4d0);
        pfVar6 = local_3a8;
        pfVar10 = local_3b0;
        if (local_3a8 < pfStack_3a0) {
          *local_3a8 = (float)dVar29;
          local_3a8[1] = (float)dVar37;
          local_3a8[2] = (float)dVar36;
          local_3a8 = local_3a8 + 3;
        }
        else {
          lVar12 = (long)local_3a8 - (long)local_3b0 >> 2;
          uVar15 = lVar12 * -0x5555555555555555 + 1;
          if (0x1555555555555555 < uVar15) {
                    /* try { // try from 00d2d12c to 00d2d133 has its CatchHandler @ 00d2d1e0 */
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(&local_3b0);
          }
          lVar13 = (long)pfStack_3a0 - (long)local_3b0 >> 2;
          uVar14 = lVar13 * 0x5555555555555556;
          if (uVar15 <= uVar14) {
            uVar15 = uVar14;
          }
          if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar13 * -0x5555555555555555)) {
            uVar15 = uVar18;
          }
          if (uVar15 == 0) {
            lVar13 = 0;
          }
          else {
            if (0x1555555555555555 < uVar15) {
                    /* try { // try from 00d2d178 to 00d2d183 has its CatchHandler @ 00d2d1e0 */
                    /* WARNING: Subroutine does not return */
              FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
            lVar13 = FUN_0068b3fc(uVar15 * 0xc);
          }
          local_3a8 = (float *)(lVar13 + lVar12 * 4);
          *local_3a8 = (float)dVar29;
          local_3a8[1] = (float)dVar37;
          local_3a8[2] = (float)dVar36;
          pfVar5 = local_3a8;
          pfVar7 = pfVar6;
          while (pfVar6 != pfVar10) {
            fVar32 = pfVar6[-1];
            *(undefined8 *)(pfVar5 + -3) = *(undefined8 *)(pfVar6 + -3);
            pfVar5[-1] = fVar32;
            pfVar5 = pfVar5 + -3;
            pfVar6 = pfVar6 + -3;
            pfVar7 = local_3b0;
          }
          pfStack_3a0 = (float *)(lVar13 + uVar15 * 0xc);
          local_3a8 = local_3a8 + 3;
          local_3b0 = pfVar5;
          if (pfVar7 != (float *)0x0) {
            free(pfVar7);
          }
        }
        pfVar6 = local_390;
        pfVar10 = local_398;
        fVar32 = (float)local_488;
        fVar34 = (float)dStack_480;
        fVar33 = (float)local_478;
        if (local_390 < local_388) {
          *local_390 = fVar32;
          local_390[1] = fVar34;
          local_390[2] = fVar33;
          local_390 = local_390 + 3;
        }
        else {
          lVar12 = (long)local_390 - (long)local_398 >> 2;
          uVar15 = lVar12 * -0x5555555555555555 + 1;
          if (0x1555555555555555 < uVar15) {
                    /* try { // try from 00d2d134 to 00d2d13b has its CatchHandler @ 00d2d1e4 */
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(&local_398);
          }
          lVar13 = (long)local_388 - (long)local_398 >> 2;
          uVar14 = lVar13 * 0x5555555555555556;
          if (uVar15 <= uVar14) {
            uVar15 = uVar14;
          }
          if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar13 * -0x5555555555555555)) {
            uVar15 = uVar18;
          }
          if (uVar15 == 0) {
            lVar13 = 0;
          }
          else {
            if (0x1555555555555555 < uVar15) {
                    /* try { // try from 00d2d160 to 00d2d16b has its CatchHandler @ 00d2d1e4 */
                    /* WARNING: Subroutine does not return */
              FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
                    /* try { // try from 00d2bfb0 to 00d2bfb3 has its CatchHandler @ 00d2d1c0 */
            lVar13 = FUN_0068b3fc(uVar15 * 0xc);
          }
          local_390 = (float *)(lVar13 + lVar12 * 4);
          *local_390 = fVar32;
          local_390[1] = fVar34;
          local_390[2] = fVar33;
          pfVar5 = local_390;
          pfVar7 = pfVar6;
          while (pfVar6 != pfVar10) {
            fVar32 = pfVar6[-1];
            *(undefined8 *)(pfVar5 + -3) = *(undefined8 *)(pfVar6 + -3);
            pfVar5[-1] = fVar32;
            pfVar5 = pfVar5 + -3;
            pfVar6 = pfVar6 + -3;
            pfVar7 = local_398;
          }
          local_388 = (float *)(lVar13 + uVar15 * 0xc);
          local_390 = local_390 + 3;
          local_398 = pfVar5;
          if (pfVar7 != (float *)0x0) {
            free(pfVar7);
          }
        }
        local_680 = (double *)
                    (dVar26 * dStack_468 + (double)local_470 * (double)pdVar31 + local_460 * dVar28)
        ;
        dStack_678 = dVar27 * dStack_468 + (double)local_470 * dVar24 + local_460 * dVar30;
        local_670 = dVar35 * dStack_468 + (double)local_470 * dVar25 + local_460 * dVar23;
        dVar37 = dVar26 * local_450 + local_458 * (double)pdVar31 + dStack_448 * dVar28;
        local_660 = dVar27 * local_450 + local_458 * dVar24 + dStack_448 * dVar30;
        dVar36 = dVar35 * local_450 + local_458 * dVar25 + dStack_448 * dVar23;
        local_650 = dVar26 * dStack_438 + local_440 * (double)pdVar31 + local_430 * dVar28;
        dStack_648 = dVar27 * dStack_438 + local_440 * dVar24 + local_430 * dVar30;
        local_640 = dVar35 * dStack_438 + local_440 * dVar25 + local_430 * dVar23;
                    /* try { // try from 00d2c0dc to 00d2c13b has its CatchHandler @ 00d2d27c */
        dStack_668 = dVar37;
        dStack_658 = dVar36;
        dVar35 = (double)FUN_007cf2b4(&local_680);
        dVar23 = DAT_00417e90;
        local_5b0 = (SQRT(dVar37 * dVar37 + dVar35 * dVar35 + dVar36 * dVar36) * 180.0) /
                    DAT_00417e90;
        if (local_378 < local_370) {
          *local_378 = local_5b0;
          local_378 = local_378 + 1;
        }
        else {
          FUN_0075197c(&uStack_380,&local_5b0);
        }
        dVar35 = 1.0 / SQRT(dVar38 * dVar38 + dVar45 * dVar45 + dVar39 * dVar39);
        dVar38 = dVar38 * dVar35;
        dVar45 = dVar45 * dVar35;
        dVar39 = dVar39 * dVar35;
        dVar35 = dVar40 * dVar38 + dVar45 * dVar46 + dVar39 * dVar47;
        dVar37 = dVar38 * dVar48 + dVar45 * dVar41 + dVar42 * dVar39;
        dVar40 = dVar40 - dVar35 * dVar38;
        dVar46 = dVar46 - dVar35 * dVar45;
        dVar47 = dVar47 - dVar35 * dVar39;
        dVar41 = dVar41 - dVar37 * dVar45;
        dVar48 = dVar48 - dVar37 * dVar38;
        dVar24 = 1.0 / SQRT(dVar38 * dVar38 + dVar45 * dVar45 + dVar39 * dVar39);
        dVar42 = dVar42 - dVar37 * dVar39;
        dVar39 = dVar39 * dVar24;
        dVar35 = 1.0 / SQRT(dVar40 * dVar40 + dVar46 * dVar46 + dVar47 * dVar47);
        dVar38 = dVar38 * dVar24;
        dVar40 = dVar40 * dVar35;
        pdVar31 = (double *)(dVar45 * dVar24);
        dVar46 = dVar46 * dVar35;
        dVar47 = dVar47 * dVar35;
        dVar35 = dVar48 * dVar40 + dVar46 * dVar41 + dVar47 * dVar42;
        dVar37 = dVar38 * dVar40 + dVar46 * (double)pdVar31 + dVar47 * dVar39;
        dVar48 = dVar48 - dVar35 * dVar40;
        dVar40 = dVar40 - dVar37 * dVar38;
        dVar41 = dVar41 - dVar35 * dVar46;
        dVar42 = dVar42 - dVar35 * dVar47;
        dVar46 = dVar46 - dVar37 * (double)pdVar31;
        dVar47 = dVar47 - dVar37 * dVar39;
        dVar35 = 1.0 / SQRT(dVar40 * dVar40 + dVar46 * dVar46 + dVar47 * dVar47);
        dVar37 = 1.0 / SQRT(dVar48 * dVar48 + dVar41 * dVar41 + dVar42 * dVar42);
        dVar46 = dVar46 * dVar35;
        dVar40 = dVar40 * dVar35;
        dVar47 = dVar47 * dVar35;
        dVar35 = dVar38 * dVar48 * dVar37 + dVar41 * dVar37 * (double)pdVar31 +
                 dVar42 * dVar37 * dVar39;
        dVar36 = dVar41 * dVar37 - dVar35 * (double)pdVar31;
        dVar26 = dVar48 * dVar37 - dVar35 * dVar38;
        dVar25 = dVar42 * dVar37 - dVar35 * dVar39;
        dVar35 = dVar40 * dVar26 + dVar36 * dVar46 + dVar25 * dVar47;
        dVar26 = dVar26 - dVar35 * dVar40;
        dVar36 = dVar36 - dVar35 * dVar46;
        dVar25 = dVar25 - dVar35 * dVar47;
        dVar35 = 1.0 / SQRT(dVar26 * dVar26 + dVar36 * dVar36 + dVar25 * dVar25);
        dVar36 = dVar36 * dVar35;
        dVar26 = dVar26 * dVar35;
        dVar25 = dVar25 * dVar35;
        local_680 = (double *)
                    (dVar46 * dStack_468 + (double)local_470 * (double)pdVar31 + local_460 * dVar36)
        ;
        dStack_678 = dVar40 * dStack_468 + (double)local_470 * dVar38 + local_460 * dVar26;
        dVar37 = dVar47 * dStack_468 + (double)local_470 * dVar39 + local_460 * dVar25;
        dStack_668 = dVar46 * local_450 + local_458 * (double)pdVar31 + dStack_448 * dVar36;
        local_660 = dVar40 * local_450 + local_458 * dVar38 + dStack_448 * dVar26;
        dVar24 = dVar47 * local_450 + local_458 * dVar39 + dStack_448 * dVar25;
        local_650 = dVar46 * dStack_438 + local_440 * (double)pdVar31 + local_430 * dVar36;
        dStack_648 = dVar40 * dStack_438 + local_440 * dVar38 + local_430 * dVar26;
        local_640 = dVar47 * dStack_438 + local_440 * dVar39 + local_430 * dVar25;
                    /* try { // try from 00d2c354 to 00d2c3ab has its CatchHandler @ 00d2d278 */
        local_670 = dVar37;
        dStack_658 = dVar24;
        dVar35 = (double)FUN_007cf2b4(&local_680);
        local_5b0 = (SQRT(dVar37 * dVar37 + dVar35 * dVar35 + dVar24 * dVar24) * 180.0) / dVar23;
        if (pdStack_360 < local_358) {
          *pdStack_360 = local_5b0;
          pdStack_360 = pdStack_360 + 1;
        }
        else {
          FUN_0075197c(&local_368,&local_5b0);
        }
        dVar23 = -(local_458 * dStack_420 + local_428 * (double)local_470 + local_418 * local_440);
        dVar35 = -(local_450 * dStack_420 + local_428 * dStack_468 + local_418 * dStack_438);
        dVar37 = -(dStack_448 * dStack_420 + local_428 * local_460 + local_418 * local_430);
        dVar51 = dVar35 - dVar51;
        dVar50 = dVar23 - dVar50;
        dVar52 = dVar37 - dVar52;
        local_680 = (double *)(SQRT(dVar51 * dVar51 + dVar50 * dVar50 + dVar52 * dVar52) * 1000.0);
        if (local_348 < pdStack_340) {
          *local_348 = (double)local_680;
          local_348 = local_348 + 1;
        }
        else {
                    /* try { // try from 00d2c470 to 00d2c47b has its CatchHandler @ 00d2d1dc */
          FUN_0075197c(&uStack_350,&local_680);
        }
        dVar51 = (double)(float)dVar43;
        dVar50 = (double)(float)dVar49;
        dVar35 = dVar35 - dVar51;
        dVar23 = dVar23 - dVar50;
        dVar24 = (double)(float)dVar44;
        dVar37 = dVar37 - dVar24;
        local_680 = (double *)(SQRT(dVar35 * dVar35 + dVar23 * dVar23 + dVar37 * dVar37) * 1000.0);
        if (local_330 < local_328) {
          *local_330 = (double)local_680;
          local_330 = local_330 + 1;
        }
        else {
                    /* try { // try from 00d2c508 to 00d2c513 has its CatchHandler @ 00d2d1d4 */
          FUN_0075197c(&uStack_338,&local_680);
        }
        if (uVar21 == 0) {
          local_728 = -(local_4b8 * dStack_480 + local_488 * (double)local_4d0 +
                       local_478 * local_4a0);
          local_730 = -(local_4b0 * dStack_480 + local_488 * local_4c8 + local_478 * local_498);
          local_738 = -(local_4a8 * dStack_480 + local_488 * local_4c0 + local_478 * local_490);
          local_740 = -(local_458 * dStack_420 + local_428 * (double)local_470 +
                       local_418 * local_440);
          local_748 = -(local_450 * dStack_420 + local_428 * dStack_468 + local_418 * dStack_438);
          local_750 = -(dStack_448 * dStack_420 + local_428 * local_460 + local_418 * local_430);
          local_768 = dVar24;
          local_760 = dVar51;
          local_758 = dVar50;
        }
        else {
          dVar35 = local_730 * local_4b0 + local_4b8 * local_728 + local_4a8 * local_738 +
                   dStack_480;
          dVar27 = local_730 * local_498 + local_4a0 * local_728 + local_490 * local_738 + local_478
          ;
          dVar52 = local_748 * local_450 + local_458 * local_740 + dStack_448 * local_750 +
                   dStack_420;
          dVar23 = local_730 * local_4c8 + (double)local_4d0 * local_728 + local_4c0 * local_738 +
                   local_488;
          dVar29 = local_748 * dStack_468 + (double)local_470 * local_740 + local_460 * local_750 +
                   local_428;
          dVar37 = local_748 * dStack_438 + local_440 * local_740 + local_430 * local_750 +
                   local_418;
          dVar37 = SQRT(dVar52 * dVar52 + dVar29 * dVar29 + dVar37 * dVar37);
          dVar23 = SQRT(dVar35 * dVar35 + dVar23 * dVar23 + dVar27 * dVar27);
          local_680 = (double *)(((dVar37 - dVar23) / dVar23) * 100.0);
          if (local_318 < local_310) {
            *local_318 = (double)local_680;
            local_318 = local_318 + 1;
          }
          else {
                    /* try { // try from 00d2c74c to 00d2c757 has its CatchHandler @ 00d2d1bc */
            FUN_0075197c(&uStack_320,&local_680);
          }
          dVar35 = (local_760 * dVar40 + dVar38 * local_758 + dVar26 * local_768) -
                   (dVar40 * dVar51 + dVar50 * dVar38 + dVar24 * dVar26);
          dVar23 = (local_760 * dVar46 + (double)pdVar31 * local_758 + dVar36 * local_768) -
                   (dVar46 * dVar51 + dVar50 * (double)pdVar31 + dVar24 * dVar36);
          dVar27 = (local_760 * dVar47 + dVar39 * local_758 + dVar25 * local_768) -
                   (dVar47 * dVar51 + dVar50 * dVar39 + dVar24 * dVar25);
          dVar23 = SQRT(dVar35 * dVar35 + dVar23 * dVar23 + dVar27 * dVar27);
          local_680 = (double *)(((dVar37 - dVar23) / dVar23) * 100.0);
          if (pdStack_300 < local_2f8) {
            *pdStack_300 = (double)local_680;
            pdStack_300 = pdStack_300 + 1;
          }
          else {
                    /* try { // try from 00d2c7fc to 00d2c807 has its CatchHandler @ 00d2d1b8 */
            FUN_0075197c(&local_308,&local_680);
          }
        }
        puVar9 = local_288;
        puVar11 = local_290;
        if (local_288 < puStack_280) {
          local_288 = (undefined8 *)((long)local_288 + 0xc);
        }
        else {
          lVar12 = (long)local_288 - (long)local_290 >> 2;
          uVar15 = lVar12 * -0x5555555555555555 + 1;
          if (0x1555555555555555 < uVar15) {
                    /* try { // try from 00d2d114 to 00d2d11b has its CatchHandler @ 00d2d1f4 */
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(&local_290);
          }
          lVar13 = (long)puStack_280 - (long)local_290 >> 2;
          uVar14 = lVar13 * 0x5555555555555556;
          if (uVar15 <= uVar14) {
            uVar15 = uVar14;
          }
          if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar13 * -0x5555555555555555)) {
            uVar15 = uVar18;
          }
          if (uVar15 == 0) {
            lVar13 = 0;
          }
          else {
            if (0x1555555555555555 < uVar15) {
                    /* try { // try from 00d2d13c to 00d2d147 has its CatchHandler @ 00d2d1f4 */
                    /* WARNING: Subroutine does not return */
              FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
                    /* try { // try from 00d2c888 to 00d2c88b has its CatchHandler @ 00d2d1b4 */
            lVar13 = FUN_0068b3fc(uVar15 * 0xc);
          }
          local_288 = (undefined8 *)(lVar13 + lVar12 * 4);
          puVar8 = local_288;
          __ptr = puVar9;
          while (puVar9 != puVar11) {
            uVar2 = *(undefined4 *)((long)puVar9 + -4);
            *(undefined8 *)((long)puVar8 + -0xc) = *(undefined8 *)((long)puVar9 + -0xc);
            *(undefined4 *)((long)puVar8 + -4) = uVar2;
            puVar8 = (undefined8 *)((long)puVar8 + -0xc);
            puVar9 = (undefined8 *)((long)puVar9 + -0xc);
            __ptr = local_290;
          }
          puStack_280 = (undefined8 *)(lVar13 + uVar15 * 0xc);
          local_288 = (undefined8 *)((long)local_288 + 0xc);
          local_290 = puVar8;
          if (__ptr != (undefined8 *)0x0) {
            free(__ptr);
          }
        }
        plVar22 = *(long **)(param_4 + uVar21 * 0x80);
                    /* try { // try from 00d2c904 to 00d2c90f has its CatchHandler @ 00d2d24c */
        (**(code **)(*plVar22 + 0x48))(&local_680,plVar22);
        *(float *)((long)local_288 + -0xc) = (float)*local_680;
        *(float *)(local_288 + -1) = (float)local_680[1];
        *(float *)((long)local_288 + -4) = (float)local_680[2];
        if (dStack_668 != 0.0) {
          free(*(void **)((long)dStack_668 + -8));
        }
        pfVar6 = local_270;
        pfVar10 = local_278;
        pdVar20 = *(double **)(*plVar1 + uVar21 * 0x170 + 0x10);
        if (local_270 < local_268) {
          *local_270 = (float)*pdVar20;
          local_270[1] = (float)pdVar20[1];
          local_270[2] = (float)pdVar20[2];
          local_270 = local_270 + 3;
        }
        else {
          lVar12 = (long)local_270 - (long)local_278 >> 2;
          uVar18 = lVar12 * -0x5555555555555555 + 1;
          if (0x1555555555555555 < uVar18) {
                    /* try { // try from 00d2d124 to 00d2d12b has its CatchHandler @ 00d2d1ec */
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(&local_278);
          }
          lVar13 = (long)local_268 - (long)local_278 >> 2;
          uVar15 = lVar13 * 0x5555555555555556;
          if (uVar18 <= uVar15) {
            uVar18 = uVar15;
          }
          if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar13 * -0x5555555555555555)) {
            uVar18 = 0x1555555555555555;
          }
          if (uVar18 == 0) {
            lVar13 = 0;
          }
          else {
            if (0x1555555555555555 < uVar18) {
                    /* try { // try from 00d2d148 to 00d2d153 has its CatchHandler @ 00d2d1ec */
                    /* WARNING: Subroutine does not return */
              FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
                    /* try { // try from 00d2ca08 to 00d2ca0b has its CatchHandler @ 00d2d1c8 */
            lVar13 = FUN_0068b3fc(uVar18 * 0xc);
          }
          local_270 = (float *)(lVar13 + lVar12 * 4);
          *local_270 = (float)*pdVar20;
          local_270[1] = (float)pdVar20[1];
          local_270[2] = (float)pdVar20[2];
          pfVar5 = local_270;
          pfVar7 = pfVar6;
          while (pfVar6 != pfVar10) {
            fVar32 = pfVar6[-1];
            *(undefined8 *)(pfVar5 + -3) = *(undefined8 *)(pfVar6 + -3);
            pfVar5[-1] = fVar32;
            pfVar5 = pfVar5 + -3;
            pfVar6 = pfVar6 + -3;
            pfVar7 = local_278;
          }
          local_268 = (float *)(lVar13 + uVar18 * 0xc);
          local_270 = local_270 + 3;
          local_278 = pfVar5;
          if (pfVar7 != (float *)0x0) {
            free(pfVar7);
          }
        }
        local_680 = (double *)
                    ((double)*(float *)((long)local_288 + -0xc) -
                    **(double **)(*param_1 + uVar21 * 0x170 + 0x10));
        if (local_258 < local_250) {
          *local_258 = (double)local_680;
          local_258 = local_258 + 1;
        }
        else {
                    /* try { // try from 00d2cadc to 00d2cae7 has its CatchHandler @ 00d2d1cc */
          FUN_0075197c(&uStack_260,&local_680);
        }
        local_680 = (double *)
                    ((double)*(float *)(local_288 + -1) -
                    *(double *)(*(long *)(*param_1 + uVar21 * 0x170 + 0x10) + 8));
        if (pdStack_240 < local_238) {
          *pdStack_240 = (double)local_680;
          pdStack_240 = pdStack_240 + 1;
        }
        else {
                    /* try { // try from 00d2cb2c to 00d2cb37 has its CatchHandler @ 00d2d1d8 */
          FUN_0075197c(&local_248,&local_680);
        }
        local_680 = (double *)
                    ((double)*(float *)((long)local_288 + -4) -
                    *(double *)(*(long *)(*param_1 + uVar21 * 0x170 + 0x10) + 0x10));
        if (local_228 < pdStack_220) {
          *local_228 = (double)local_680;
          local_228 = local_228 + 1;
        }
        else {
                    /* try { // try from 00d2cb7c to 00d2cb87 has its CatchHandler @ 00d2d1d0 */
          FUN_0075197c(&uStack_230,&local_680);
        }
        local_680 = local_470;
        dStack_678 = local_458;
        local_670 = local_440;
        dStack_668 = dStack_468;
        local_660 = local_450;
        dStack_658 = dStack_438;
        local_650 = local_460;
        dStack_648 = dStack_448;
        local_640 = local_430;
                    /* try { // try from 00d2cbc4 to 00d2cbcf has its CatchHandler @ 00d2d1f8 */
        FUN_00706090(&local_5b0,&local_680);
        uStack_e8 = uStack_5a8;
        local_f0 = local_5b0;
        dStack_c8 = dStack_420;
        local_d0 = local_428;
        uStack_d8 = local_598[0];
        local_e0 = uStack_5a0;
        local_c0 = local_418;
        local_680 = local_4d0;
        dStack_678 = local_4b8;
        local_670 = local_4a0;
        dStack_668 = local_4c8;
        local_660 = local_4b0;
        dStack_658 = local_498;
        local_650 = local_4c0;
        dStack_648 = local_4a8;
        local_640 = local_490;
                    /* try { // try from 00d2cc28 to 00d2cc33 has its CatchHandler @ 00d2d1fc */
        FUN_00706090(&local_5b0,&local_680);
        uStack_128 = uStack_5a8;
        local_130 = local_5b0;
        uStack_118 = local_598[0];
        local_120 = uStack_5a0;
        dStack_108 = dStack_480;
        local_110 = local_488;
        local_100 = local_478;
                    /* try { // try from 00d2cc6c to 00d2cc77 has its CatchHandler @ 00d2d200 */
        local_680 = pdVar31;
        dStack_678 = dVar38;
        local_670 = dVar39;
        dStack_668 = dVar46;
        local_660 = dVar40;
        dStack_658 = dVar47;
        local_650 = dVar36;
        dStack_648 = dVar26;
        local_640 = dVar25;
        FUN_00706090(&local_5b0,&local_680);
        local_150 = -(dVar46 * dVar51 + dVar50 * (double)pdVar31 + dVar24 * dVar36);
        dStack_148 = -(dVar40 * dVar51 + dVar50 * dVar38 + dVar24 * dVar26);
        local_140 = -(dVar47 * dVar51 + dVar50 * dVar39 + dVar24 * dVar25);
        uStack_168 = uStack_5a8;
        local_170 = local_5b0;
        uStack_158 = local_598[0];
        local_160 = uStack_5a0;
                    /* try { // try from 00d2ccc8 to 00d2ccd3 has its CatchHandler @ 00d2d204 */
        (**(code **)(*plVar22 + 0x10))(&local_4d8,plVar22);
                    /* try { // try from 00d2ccdc to 00d2cce7 has its CatchHandler @ 00d2d208 */
        (**(code **)(*plVar22 + 0x10))(&local_4e0,plVar22);
                    /* try { // try from 00d2ccf0 to 00d2ccfb has its CatchHandler @ 00d2d21c */
        (**(code **)(*plVar22 + 0x48))(&local_680,plVar22);
        local_4e8 = 0.0;
        local_4f0 = (double *)0x0;
                    /* try { // try from 00d2cd08 to 00d2cd33 has its CatchHandler @ 00d2d258 */
        FUN_0070568c(&local_4f0,dStack_678,1);
        pdVar31 = local_680;
        dVar23 = dStack_678;
        if (local_4e8 != dStack_678) {
          FUN_0070568c(&local_4f0,dStack_678,1);
          dVar23 = local_4e8;
        }
        dVar35 = dVar23;
        if ((long)dVar23 < 0) {
          dVar35 = (double)((long)dVar23 + 1);
        }
        uVar18 = (ulong)dVar35 & 0xfffffffffffffffe;
        if (1 < (long)dVar23) {
          lVar12 = 0;
          pdVar20 = local_4f0;
          pdVar17 = pdVar31;
          do {
            dVar35 = *pdVar17;
            lVar12 = lVar12 + 2;
            pdVar20[1] = pdVar17[1];
            *pdVar20 = dVar35;
            pdVar20 = pdVar20 + 2;
            pdVar17 = pdVar17 + 2;
          } while (lVar12 < (long)uVar18);
        }
        uVar15 = (long)dVar23 % 2;
        if (uVar15 != 0 && (long)uVar18 <= (long)dVar23) {
          if (3 < uVar15) {
            pdVar20 = pdVar31 + uVar18;
            if ((pdVar31 + (long)dVar23 <= local_4f0 + uVar18) ||
               (local_4f0 + (long)dVar23 <= pdVar20)) {
              uVar16 = uVar15 & 0xfffffffffffffffc;
              pdVar17 = local_4f0 + uVar18 + 2;
              uVar18 = uVar18 + uVar16;
              pdVar20 = pdVar20 + 2;
              uVar14 = uVar16;
              do {
                pdVar4 = pdVar20 + -1;
                dVar35 = pdVar20[-2];
                dVar39 = pdVar20[1];
                dVar37 = *pdVar20;
                uVar14 = uVar14 - 4;
                pdVar20 = pdVar20 + 4;
                pdVar17[-1] = *pdVar4;
                pdVar17[-2] = dVar35;
                pdVar17[1] = dVar39;
                *pdVar17 = dVar37;
                pdVar17 = pdVar17 + 4;
              } while (uVar14 != 0);
              if (uVar15 == uVar16) goto LAB_00d2cdfc;
            }
          }
          lVar12 = (long)dVar23 - uVar18;
          pdVar20 = local_4f0 + uVar18;
          pdVar31 = pdVar31 + uVar18;
          do {
            lVar12 = lVar12 + -1;
            *pdVar20 = *pdVar31;
            pdVar20 = pdVar20 + 1;
            pdVar31 = pdVar31 + 1;
          } while (lVar12 != 0);
        }
LAB_00d2cdfc:
        if (dStack_668 != 0.0) {
          free(*(void **)((long)dStack_668 + -8));
        }
        pdVar31 = *(double **)(*plVar1 + uVar21 * 0x170 + 0x10);
        dVar23 = *pdVar31;
        dVar35 = pdVar31[2];
        local_4f0[1] = pdVar31[1];
        *local_4f0 = dVar23;
        local_4f0[2] = dVar35;
        local_500 = 0;
        uStack_4f8 = 0;
        local_518 = local_4f0;
        local_510 = local_4e8;
                    /* try { // try from 00d2ce54 to 00d2ce5b has its CatchHandler @ 00d2d224 */
        (**(code **)(*local_4d8 + 0x50))(local_4d8,&local_518);
        if (local_500 != 0) {
          free(*(void **)(local_500 + -8));
        }
        pdVar31 = *(double **)(*param_1 + uVar21 * 0x170 + 0x10);
        dVar23 = *pdVar31;
        dVar35 = pdVar31[2];
        local_4f0[1] = pdVar31[1];
        *local_4f0 = dVar23;
        local_4f0[2] = dVar35;
        local_528 = 0;
        uStack_520 = 0;
        local_540 = local_4f0;
        local_538 = local_4e8;
                    /* try { // try from 00d2ceb4 to 00d2cebb has its CatchHandler @ 00d2d22c */
        (**(code **)(*local_4e0 + 0x50))(local_4e0,&local_540);
        if (local_528 != 0) {
          free(*(void **)(local_528 + -8));
        }
                    /* try { // try from 00d2ced0 to 00d2cee7 has its CatchHandler @ 00d2d244 */
        FUN_00f14f18(&local_680,&local_f0,&local_130,plVar22,local_4d8,1);
                    /* try { // try from 00d2ceec to 00d2cfaf has its CatchHandler @ 00d2d290 */
        FUN_00f14f18(&local_5b0,&local_f0,&local_170,plVar22,local_4e0,1);
        if (local_2e8 == pdStack_2e0) {
          FUN_0075197c(&uStack_2f0,&dStack_668);
        }
        else {
          *local_2e8 = dStack_668;
          local_2e8 = local_2e8 + 1;
        }
        if (local_2d0 == local_2c8) {
          FUN_0075197c(&uStack_2d8,&dStack_678);
        }
        else {
          *local_2d0 = dStack_678;
          local_2d0 = local_2d0 + 1;
        }
        if (local_2b8 == local_2b0) {
          FUN_0075197c(&uStack_2c0,local_598);
        }
        else {
          *local_2b8 = local_598[0];
          local_2b8 = local_2b8 + 1;
        }
        if (puStack_2a0 == local_298) {
          FUN_0075197c(&local_2a8,&uStack_5a8);
        }
        else {
          *puStack_2a0 = uStack_5a8;
          puStack_2a0 = puStack_2a0 + 1;
        }
        if (local_4f0 != (double *)0x0) {
          free((void *)local_4f0[-1]);
        }
        plVar22 = local_4e0;
        local_4e0 = (long *)0x0;
        if (plVar22 != (long *)0x0) {
          (**(code **)(*plVar22 + 8))();
        }
        plVar22 = local_4d8;
        local_4d8 = (long *)0x0;
        if (plVar22 != (long *)0x0) {
          (**(code **)(*plVar22 + 8))();
        }
        uVar21 = uVar21 + 1;
      } while (uVar21 != param_3);
    }
    dStack_648 = 0.0;
    local_650 = 0.0;
    uStack_638 = 0;
    local_640 = 0.0;
    dStack_668 = 0.0;
    local_670 = 0.0;
    dStack_658 = 0.0;
    local_660 = 0.0;
    dStack_678 = 0.0;
    local_680 = (double *)0x0;
    uStack_620 = 0;
    local_628 = 0;
    uStack_610 = 0;
    local_618 = 0;
    uStack_5f8 = 0;
    local_600 = 0;
    uStack_5e8 = 0;
    uStack_5f0 = 0;
    local_630 = 0x3f800000;
    local_608 = 0x3f800000;
    local_5e0 = 0x3f800000;
    uStack_5d0 = 0;
    local_5d8 = 0;
    uStack_5c0 = 0;
    local_5c8 = 0;
    local_5b8 = 0x3f800000;
                    /* try { // try from 00d2d038 to 00d2d05f has its CatchHandler @ 00d2d198 */
    FUN_01912490(&local_680,"insideout_ocal_estimation");
    FUN_015b158c(&local_680,&local_408);
    uVar21 = FUN_0101185c(param_1[0x51],&local_680);
    if ((uVar21 & 1) == 0) {
      if ((*(uint *)(PTR_PTR_0199f1a0 + 0x10) & 0xe) != 0) {
                    /* try { // try from 00d2d0a8 to 00d2d0bb has its CatchHandler @ 00d2d18c */
        thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_0199f1a0,*(undefined8 *)(PTR_PTR_0199f1a0 + 8),
                           "Failed to log telemetry!",0x18);
      }
    }
    else if (2 < (*(uint *)(PTR_PTR_0199f1a0 + 0x10) & 0xf)) {
                    /* try { // try from 00d2d084 to 00d2d097 has its CatchHandler @ 00d2d188 */
      thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_0199f1a0,*(undefined8 *)(PTR_PTR_0199f1a0 + 8),
                         "Successfully logged telemetry!",0x1e);
    }
    FUN_006dcf2c(&local_680);
    FUN_00ce4f38(&local_408);
  }
  if (*(long *)(lVar3 + 0x28) != local_a8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00d2d300  FUN_00d2d300  size=2472

void FUN_00d2d300(long param_1,ulong param_2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  long lVar3;
  void *pvVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  void *pvVar8;
  size_t sVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  
  puVar7 = *(undefined8 **)(param_1 + 0x28);
  if ((ulong)((*(long *)(param_1 + 0x38) - (long)puVar7 >> 2) * -0x5555555555555555) < param_2) {
    if (0x1555555555555555 < param_2) goto LAB_00d2dc9c;
    puVar10 = *(undefined8 **)(param_1 + 0x30);
    lVar3 = FUN_0068b3fc(param_2 * 0xc);
    puVar1 = (undefined8 *)(lVar3 + ((long)puVar10 - (long)puVar7));
    puVar5 = puVar1;
    puVar6 = puVar1;
    if ((long)puVar10 - (long)puVar7 != 0) {
      do {
        puVar11 = (undefined8 *)((long)puVar10 + -0xc);
        uVar2 = *(undefined4 *)((long)puVar10 + -4);
        puVar5 = (undefined8 *)((long)puVar6 + -0xc);
        *puVar5 = *puVar11;
        *(undefined4 *)((long)puVar6 + -4) = uVar2;
        puVar6 = puVar5;
        puVar10 = puVar11;
      } while (puVar7 != puVar11);
    }
    *(undefined8 **)(param_1 + 0x28) = puVar5;
    *(undefined8 **)(param_1 + 0x30) = puVar1;
    *(ulong *)(param_1 + 0x38) = lVar3 + param_2 * 0xc;
    if (puVar7 != (undefined8 *)0x0) {
      free(puVar7);
    }
  }
  puVar7 = *(undefined8 **)(param_1 + 0x40);
  if ((ulong)((*(long *)(param_1 + 0x50) - (long)puVar7 >> 2) * -0x5555555555555555) < param_2) {
    if (0x1555555555555555 < param_2) goto LAB_00d2dc9c;
    puVar10 = *(undefined8 **)(param_1 + 0x48);
    lVar3 = FUN_0068b3fc(param_2 * 0xc);
    puVar1 = (undefined8 *)(lVar3 + ((long)puVar10 - (long)puVar7));
    puVar5 = puVar1;
    puVar6 = puVar1;
    if ((long)puVar10 - (long)puVar7 != 0) {
      do {
        puVar11 = (undefined8 *)((long)puVar10 + -0xc);
        uVar2 = *(undefined4 *)((long)puVar10 + -4);
        puVar5 = (undefined8 *)((long)puVar6 + -0xc);
        *puVar5 = *puVar11;
        *(undefined4 *)((long)puVar6 + -4) = uVar2;
        puVar6 = puVar5;
        puVar10 = puVar11;
      } while (puVar7 != puVar11);
    }
    *(undefined8 **)(param_1 + 0x40) = puVar5;
    *(undefined8 **)(param_1 + 0x48) = puVar1;
    *(ulong *)(param_1 + 0x50) = lVar3 + param_2 * 0xc;
    if (puVar7 != (undefined8 *)0x0) {
      free(puVar7);
    }
  }
  puVar7 = *(undefined8 **)(param_1 + 0x58);
  if ((ulong)((*(long *)(param_1 + 0x68) - (long)puVar7 >> 2) * -0x5555555555555555) < param_2) {
    if (0x1555555555555555 < param_2) goto LAB_00d2dc9c;
    puVar10 = *(undefined8 **)(param_1 + 0x60);
    lVar3 = FUN_0068b3fc(param_2 * 0xc);
    puVar1 = (undefined8 *)(lVar3 + ((long)puVar10 - (long)puVar7));
    puVar5 = puVar1;
    puVar6 = puVar1;
    if ((long)puVar10 - (long)puVar7 != 0) {
      do {
        puVar11 = (undefined8 *)((long)puVar10 + -0xc);
        uVar2 = *(undefined4 *)((long)puVar10 + -4);
        puVar5 = (undefined8 *)((long)puVar6 + -0xc);
        *puVar5 = *puVar11;
        *(undefined4 *)((long)puVar6 + -4) = uVar2;
        puVar6 = puVar5;
        puVar10 = puVar11;
      } while (puVar7 != puVar11);
    }
    *(undefined8 **)(param_1 + 0x58) = puVar5;
    *(undefined8 **)(param_1 + 0x60) = puVar1;
    *(ulong *)(param_1 + 0x68) = lVar3 + param_2 * 0xc;
    if (puVar7 != (undefined8 *)0x0) {
      free(puVar7);
    }
  }
  puVar7 = *(undefined8 **)(param_1 + 0x70);
  if ((ulong)((*(long *)(param_1 + 0x80) - (long)puVar7 >> 2) * -0x5555555555555555) < param_2) {
    if (0x1555555555555555 < param_2) goto LAB_00d2dc9c;
    puVar10 = *(undefined8 **)(param_1 + 0x78);
    lVar3 = FUN_0068b3fc(param_2 * 0xc);
    puVar1 = (undefined8 *)(lVar3 + ((long)puVar10 - (long)puVar7));
    puVar5 = puVar1;
    puVar6 = puVar1;
    if ((long)puVar10 - (long)puVar7 != 0) {
      do {
        puVar11 = (undefined8 *)((long)puVar10 + -0xc);
        uVar2 = *(undefined4 *)((long)puVar10 + -4);
        puVar5 = (undefined8 *)((long)puVar6 + -0xc);
        *puVar5 = *puVar11;
        *(undefined4 *)((long)puVar6 + -4) = uVar2;
        puVar6 = puVar5;
        puVar10 = puVar11;
      } while (puVar7 != puVar11);
    }
    *(undefined8 **)(param_1 + 0x70) = puVar5;
    *(undefined8 **)(param_1 + 0x78) = puVar1;
    *(ulong *)(param_1 + 0x80) = lVar3 + param_2 * 0xc;
    if (puVar7 != (undefined8 *)0x0) {
      free(puVar7);
    }
  }
  pvVar8 = *(void **)(param_1 + 0x88);
  if ((ulong)(*(long *)(param_1 + 0x98) - (long)pvVar8 >> 3) < param_2) {
    if (param_2 >> 0x3d != 0) goto LAB_00d2dc9c;
    sVar9 = *(long *)(param_1 + 0x90) - (long)pvVar8;
    pvVar4 = (void *)FUN_0068b3fc(param_2 * 8);
    if (0 < (long)sVar9) {
      memcpy(pvVar4,pvVar8,sVar9);
    }
    *(void **)(param_1 + 0x88) = pvVar4;
    *(size_t *)(param_1 + 0x90) = (long)pvVar4 + sVar9;
    *(void **)(param_1 + 0x98) = (void *)((long)pvVar4 + param_2 * 8);
    if (pvVar8 != (void *)0x0) {
      free(pvVar8);
    }
  }
  pvVar8 = *(void **)(param_1 + 0xa0);
  if ((ulong)(*(long *)(param_1 + 0xb0) - (long)pvVar8 >> 3) < param_2) {
    if (param_2 >> 0x3d != 0) goto LAB_00d2dc9c;
    sVar9 = *(long *)(param_1 + 0xa8) - (long)pvVar8;
    pvVar4 = (void *)FUN_0068b3fc(param_2 * 8);
    if (0 < (long)sVar9) {
      memcpy(pvVar4,pvVar8,sVar9);
    }
    *(void **)(param_1 + 0xa0) = pvVar4;
    *(size_t *)(param_1 + 0xa8) = (long)pvVar4 + sVar9;
    *(void **)(param_1 + 0xb0) = (void *)((long)pvVar4 + param_2 * 8);
    if (pvVar8 != (void *)0x0) {
      free(pvVar8);
    }
  }
  pvVar8 = *(void **)(param_1 + 0xb8);
  if ((ulong)(*(long *)(param_1 + 200) - (long)pvVar8 >> 3) < param_2) {
    if (param_2 >> 0x3d != 0) goto LAB_00d2dc9c;
    sVar9 = *(long *)(param_1 + 0xc0) - (long)pvVar8;
    pvVar4 = (void *)FUN_0068b3fc(param_2 * 8);
    if (0 < (long)sVar9) {
      memcpy(pvVar4,pvVar8,sVar9);
    }
    *(void **)(param_1 + 0xb8) = pvVar4;
    *(size_t *)(param_1 + 0xc0) = (long)pvVar4 + sVar9;
    *(void **)(param_1 + 200) = (void *)((long)pvVar4 + param_2 * 8);
    if (pvVar8 != (void *)0x0) {
      free(pvVar8);
    }
  }
  pvVar8 = *(void **)(param_1 + 0xd0);
  if ((ulong)(*(long *)(param_1 + 0xe0) - (long)pvVar8 >> 3) < param_2) {
    if (param_2 >> 0x3d != 0) goto LAB_00d2dc9c;
    sVar9 = *(long *)(param_1 + 0xd8) - (long)pvVar8;
    pvVar4 = (void *)FUN_0068b3fc(param_2 * 8);
    if (0 < (long)sVar9) {
      memcpy(pvVar4,pvVar8,sVar9);
    }
    *(void **)(param_1 + 0xd0) = pvVar4;
    *(size_t *)(param_1 + 0xd8) = (long)pvVar4 + sVar9;
    *(void **)(param_1 + 0xe0) = (void *)((long)pvVar4 + param_2 * 8);
    if (pvVar8 != (void *)0x0) {
      free(pvVar8);
    }
  }
  pvVar8 = *(void **)(param_1 + 0xe8);
  if ((ulong)(*(long *)(param_1 + 0xf8) - (long)pvVar8 >> 3) < param_2) {
    if (param_2 >> 0x3d != 0) goto LAB_00d2dc9c;
    sVar9 = *(long *)(param_1 + 0xf0) - (long)pvVar8;
    pvVar4 = (void *)FUN_0068b3fc(param_2 * 8);
    if (0 < (long)sVar9) {
      memcpy(pvVar4,pvVar8,sVar9);
    }
    *(void **)(param_1 + 0xe8) = pvVar4;
    *(size_t *)(param_1 + 0xf0) = (long)pvVar4 + sVar9;
    *(void **)(param_1 + 0xf8) = (void *)((long)pvVar4 + param_2 * 8);
    if (pvVar8 != (void *)0x0) {
      free(pvVar8);
    }
  }
  pvVar8 = *(void **)(param_1 + 0x100);
  if ((ulong)(*(long *)(param_1 + 0x110) - (long)pvVar8 >> 3) < param_2) {
    if (param_2 >> 0x3d != 0) goto LAB_00d2dc9c;
    sVar9 = *(long *)(param_1 + 0x108) - (long)pvVar8;
    pvVar4 = (void *)FUN_0068b3fc(param_2 * 8);
    if (0 < (long)sVar9) {
      memcpy(pvVar4,pvVar8,sVar9);
    }
    *(void **)(param_1 + 0x100) = pvVar4;
    *(size_t *)(param_1 + 0x108) = (long)pvVar4 + sVar9;
    *(void **)(param_1 + 0x110) = (void *)((long)pvVar4 + param_2 * 8);
    if (pvVar8 != (void *)0x0) {
      free(pvVar8);
    }
  }
  pvVar8 = *(void **)(param_1 + 0x118);
  if ((ulong)(*(long *)(param_1 + 0x128) - (long)pvVar8 >> 3) < param_2) {
    if (param_2 >> 0x3d != 0) goto LAB_00d2dc9c;
    sVar9 = *(long *)(param_1 + 0x120) - (long)pvVar8;
    pvVar4 = (void *)FUN_0068b3fc(param_2 * 8);
    if (0 < (long)sVar9) {
      memcpy(pvVar4,pvVar8,sVar9);
    }
    *(void **)(param_1 + 0x118) = pvVar4;
    *(size_t *)(param_1 + 0x120) = (long)pvVar4 + sVar9;
    *(void **)(param_1 + 0x128) = (void *)((long)pvVar4 + param_2 * 8);
    if (pvVar8 != (void *)0x0) {
      free(pvVar8);
    }
  }
  pvVar8 = *(void **)(param_1 + 0x130);
  if ((ulong)(*(long *)(param_1 + 0x140) - (long)pvVar8 >> 3) < param_2) {
    if (param_2 >> 0x3d != 0) goto LAB_00d2dc9c;
    sVar9 = *(long *)(param_1 + 0x138) - (long)pvVar8;
    pvVar4 = (void *)FUN_0068b3fc(param_2 * 8);
    if (0 < (long)sVar9) {
      memcpy(pvVar4,pvVar8,sVar9);
    }
    *(void **)(param_1 + 0x130) = pvVar4;
    *(size_t *)(param_1 + 0x138) = (long)pvVar4 + sVar9;
    *(void **)(param_1 + 0x140) = (void *)((long)pvVar4 + param_2 * 8);
    if (pvVar8 != (void *)0x0) {
      free(pvVar8);
    }
  }
  pvVar8 = *(void **)(param_1 + 0x148);
  if ((ulong)(*(long *)(param_1 + 0x158) - (long)pvVar8 >> 3) < param_2) {
    if (param_2 >> 0x3d != 0) goto LAB_00d2dc9c;
    sVar9 = *(long *)(param_1 + 0x150) - (long)pvVar8;
    pvVar4 = (void *)FUN_0068b3fc(param_2 * 8);
    if (0 < (long)sVar9) {
      memcpy(pvVar4,pvVar8,sVar9);
    }
    *(void **)(param_1 + 0x148) = pvVar4;
    *(size_t *)(param_1 + 0x150) = (long)pvVar4 + sVar9;
    *(void **)(param_1 + 0x158) = (void *)((long)pvVar4 + param_2 * 8);
    if (pvVar8 != (void *)0x0) {
      free(pvVar8);
    }
  }
  pvVar8 = *(void **)(param_1 + 0x160);
  if ((ulong)(*(long *)(param_1 + 0x170) - (long)pvVar8 >> 3) < param_2) {
    if (param_2 >> 0x3d != 0) goto LAB_00d2dc9c;
    sVar9 = *(long *)(param_1 + 0x168) - (long)pvVar8;
    pvVar4 = (void *)FUN_0068b3fc(param_2 * 8);
    if (0 < (long)sVar9) {
      memcpy(pvVar4,pvVar8,sVar9);
    }
    *(void **)(param_1 + 0x160) = pvVar4;
    *(size_t *)(param_1 + 0x168) = (long)pvVar4 + sVar9;
    *(void **)(param_1 + 0x170) = (void *)((long)pvVar4 + param_2 * 8);
    if (pvVar8 != (void *)0x0) {
      free(pvVar8);
    }
  }
  puVar7 = *(undefined8 **)(param_1 + 0x178);
  if ((ulong)((*(long *)(param_1 + 0x188) - (long)puVar7 >> 2) * -0x5555555555555555) < param_2) {
    if (0x1555555555555555 < param_2) goto LAB_00d2dc9c;
    puVar10 = *(undefined8 **)(param_1 + 0x180);
    lVar3 = FUN_0068b3fc(param_2 * 0xc);
    puVar1 = (undefined8 *)(lVar3 + ((long)puVar10 - (long)puVar7));
    puVar5 = puVar1;
    puVar6 = puVar1;
    if ((long)puVar10 - (long)puVar7 != 0) {
      do {
        puVar11 = (undefined8 *)((long)puVar10 + -0xc);
        uVar2 = *(undefined4 *)((long)puVar10 + -4);
        puVar5 = (undefined8 *)((long)puVar6 + -0xc);
        *puVar5 = *puVar11;
        *(undefined4 *)((long)puVar6 + -4) = uVar2;
        puVar6 = puVar5;
        puVar10 = puVar11;
      } while (puVar7 != puVar11);
    }
    *(undefined8 **)(param_1 + 0x178) = puVar5;
    *(undefined8 **)(param_1 + 0x180) = puVar1;
    *(ulong *)(param_1 + 0x188) = lVar3 + param_2 * 0xc;
    if (puVar7 != (undefined8 *)0x0) {
      free(puVar7);
    }
  }
  puVar7 = *(undefined8 **)(param_1 + 400);
  if ((ulong)((*(long *)(param_1 + 0x1a0) - (long)puVar7 >> 2) * -0x5555555555555555) < param_2) {
    if (0x1555555555555555 < param_2) goto LAB_00d2dc9c;
    puVar10 = *(undefined8 **)(param_1 + 0x198);
    lVar3 = FUN_0068b3fc(param_2 * 0xc);
    puVar1 = (undefined8 *)(lVar3 + ((long)puVar10 - (long)puVar7));
    puVar5 = puVar1;
    puVar6 = puVar1;
    if ((long)puVar10 - (long)puVar7 != 0) {
      do {
        puVar11 = (undefined8 *)((long)puVar10 + -0xc);
        uVar2 = *(undefined4 *)((long)puVar10 + -4);
        puVar5 = (undefined8 *)((long)puVar6 + -0xc);
        *puVar5 = *puVar11;
        *(undefined4 *)((long)puVar6 + -4) = uVar2;
        puVar6 = puVar5;
        puVar10 = puVar11;
      } while (puVar7 != puVar11);
    }
    *(undefined8 **)(param_1 + 400) = puVar5;
    *(undefined8 **)(param_1 + 0x198) = puVar1;
    *(ulong *)(param_1 + 0x1a0) = lVar3 + param_2 * 0xc;
    if (puVar7 != (undefined8 *)0x0) {
      free(puVar7);
    }
  }
  pvVar8 = *(void **)(param_1 + 0x1a8);
  if ((ulong)(*(long *)(param_1 + 0x1b8) - (long)pvVar8 >> 3) < param_2) {
    if (param_2 >> 0x3d != 0) goto LAB_00d2dc9c;
    sVar9 = *(long *)(param_1 + 0x1b0) - (long)pvVar8;
    pvVar4 = (void *)FUN_0068b3fc(param_2 * 8);
    if (0 < (long)sVar9) {
      memcpy(pvVar4,pvVar8,sVar9);
    }
    *(void **)(param_1 + 0x1a8) = pvVar4;
    *(size_t *)(param_1 + 0x1b0) = (long)pvVar4 + sVar9;
    *(void **)(param_1 + 0x1b8) = (void *)((long)pvVar4 + param_2 * 8);
    if (pvVar8 != (void *)0x0) {
      free(pvVar8);
    }
  }
  pvVar8 = *(void **)(param_1 + 0x1c0);
  if ((ulong)(*(long *)(param_1 + 0x1d0) - (long)pvVar8 >> 3) < param_2) {
    if (param_2 >> 0x3d != 0) goto LAB_00d2dc9c;
    sVar9 = *(long *)(param_1 + 0x1c8) - (long)pvVar8;
    pvVar4 = (void *)FUN_0068b3fc(param_2 * 8);
    if (0 < (long)sVar9) {
      memcpy(pvVar4,pvVar8,sVar9);
    }
    *(void **)(param_1 + 0x1c0) = pvVar4;
    *(size_t *)(param_1 + 0x1c8) = (long)pvVar4 + sVar9;
    *(void **)(param_1 + 0x1d0) = (void *)((long)pvVar4 + param_2 * 8);
    if (pvVar8 != (void *)0x0) {
      free(pvVar8);
    }
  }
  pvVar8 = *(void **)(param_1 + 0x1d8);
  if ((ulong)(*(long *)(param_1 + 0x1e8) - (long)pvVar8 >> 3) < param_2) {
    if (param_2 >> 0x3d != 0) goto LAB_00d2dc9c;
    sVar9 = *(long *)(param_1 + 0x1e0) - (long)pvVar8;
    pvVar4 = (void *)FUN_0068b3fc(param_2 * 8);
    if (0 < (long)sVar9) {
      memcpy(pvVar4,pvVar8,sVar9);
    }
    *(void **)(param_1 + 0x1d8) = pvVar4;
    *(size_t *)(param_1 + 0x1e0) = (long)pvVar4 + sVar9;
    *(void **)(param_1 + 0x1e8) = (void *)((long)pvVar4 + param_2 * 8);
    if (pvVar8 != (void *)0x0) {
      free(pvVar8);
    }
  }
  puVar7 = *(undefined8 **)(param_1 + 0x1f0);
  if ((ulong)((*(long *)(param_1 + 0x200) - (long)puVar7 >> 2) * -0x5555555555555555) < param_2) {
    if (0x1555555555555555 < param_2) goto LAB_00d2dc9c;
    puVar10 = *(undefined8 **)(param_1 + 0x1f8);
    lVar3 = FUN_0068b3fc(param_2 * 0xc);
    puVar1 = (undefined8 *)(lVar3 + ((long)puVar10 - (long)puVar7));
    puVar5 = puVar1;
    puVar6 = puVar1;
    if ((long)puVar10 - (long)puVar7 != 0) {
      do {
        puVar11 = (undefined8 *)((long)puVar10 + -0xc);
        uVar2 = *(undefined4 *)((long)puVar10 + -4);
        puVar5 = (undefined8 *)((long)puVar6 + -0xc);
        *puVar5 = *puVar11;
        *(undefined4 *)((long)puVar6 + -4) = uVar2;
        puVar6 = puVar5;
        puVar10 = puVar11;
      } while (puVar7 != puVar11);
    }
    *(undefined8 **)(param_1 + 0x1f0) = puVar5;
    *(undefined8 **)(param_1 + 0x1f8) = puVar1;
    *(ulong *)(param_1 + 0x200) = lVar3 + param_2 * 0xc;
    if (puVar7 != (undefined8 *)0x0) {
      free(puVar7);
    }
  }
  puVar7 = *(undefined8 **)(param_1 + 0x208);
  if ((ulong)((*(long *)(param_1 + 0x218) - (long)puVar7 >> 2) * -0x5555555555555555) < param_2) {
    if (0x1555555555555555 < param_2) {
LAB_00d2dc9c:
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    puVar10 = *(undefined8 **)(param_1 + 0x210);
    lVar3 = FUN_0068b3fc(param_2 * 0xc);
    puVar1 = (undefined8 *)(lVar3 + ((long)puVar10 - (long)puVar7));
    puVar5 = puVar1;
    puVar6 = puVar1;
    if ((long)puVar10 - (long)puVar7 != 0) {
      do {
        puVar11 = (undefined8 *)((long)puVar10 + -0xc);
        uVar2 = *(undefined4 *)((long)puVar10 + -4);
        puVar5 = (undefined8 *)((long)puVar6 + -0xc);
        *puVar5 = *puVar11;
        *(undefined4 *)((long)puVar6 + -4) = uVar2;
        puVar6 = puVar5;
        puVar10 = puVar11;
      } while (puVar7 != puVar11);
    }
    *(undefined8 **)(param_1 + 0x208) = puVar5;
    *(undefined8 **)(param_1 + 0x210) = puVar1;
    *(ulong *)(param_1 + 0x218) = lVar3 + param_2 * 0xc;
    if (puVar7 != (undefined8 *)0x0) {
      free(puVar7);
      return;
    }
  }
  return;
}


// ==== 00d2dca8  FUN_00d2dca8  size=712

void FUN_00d2dca8(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  long *plVar8;
  undefined8 *__ptr;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 *local_50;
  undefined8 *puStack_48;
  long local_40;
  long *local_38;
  
  lVar7 = param_1[1] - *param_1 >> 4;
  uVar1 = lVar7 * -0x2c8590b21642c859 + 1;
  if (0xb21642c8590b21 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  plVar8 = param_1 + 2;
  lVar4 = *plVar8 - *param_1 >> 4;
  uVar5 = lVar4 * -0x590b21642c8590b2;
  if (uVar1 <= uVar5) {
    uVar1 = uVar5;
  }
  if (0x590b21642c858f < (ulong)(lVar4 * -0x2c8590b21642c859)) {
    uVar1 = 0xb21642c8590b21;
  }
  local_38 = plVar8;
  if (uVar1 == 0) {
    local_40 = 0;
  }
  else {
    if (0xb21642c8590b21 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    local_40 = FUN_0068b3fc(uVar1 * 0x170);
  }
  local_50 = (undefined8 *)(local_40 + lVar7 * 0x10);
  local_40 = local_40 + uVar1 * 0x170;
  uVar2 = *(undefined4 *)(param_2 + 1);
  uVar6 = *param_2;
  local_50[3] = 0;
  local_50[4] = 0;
  *(undefined4 *)(local_50 + 1) = uVar2;
  *local_50 = uVar6;
  uVar6 = param_2[2];
  local_50[3] = param_2[3];
  local_50[2] = uVar6;
  local_50[4] = param_2[4];
  uVar2 = *(undefined4 *)(param_2 + 5);
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  local_50[7] = 0;
  local_50[8] = 0;
  *(undefined4 *)(local_50 + 5) = uVar2;
  uVar6 = param_2[6];
  local_50[7] = param_2[7];
  local_50[6] = uVar6;
  local_50[8] = param_2[8];
  uVar9 = param_2[0xe];
  uVar6 = param_2[0xd];
  uVar10 = param_2[9];
  uVar13 = param_2[0xc];
  uVar12 = param_2[0xb];
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[6] = 0;
  local_50[10] = param_2[10];
  local_50[9] = uVar10;
  local_50[0xc] = uVar13;
  local_50[0xb] = uVar12;
  local_50[0xe] = uVar9;
  local_50[0xd] = uVar6;
  uVar9 = param_2[0x10];
  uVar6 = param_2[0xf];
  uVar12 = param_2[0x12];
  uVar10 = param_2[0x11];
  uVar2 = *(undefined4 *)(param_2 + 0x15);
  uVar14 = param_2[0x14];
  uVar13 = param_2[0x13];
  local_50[0x17] = 0;
  local_50[0x18] = 0;
  local_50[0x12] = uVar12;
  local_50[0x11] = uVar10;
  *(undefined4 *)(local_50 + 0x15) = uVar2;
  local_50[0x14] = uVar14;
  local_50[0x13] = uVar13;
  local_50[0x10] = uVar9;
  local_50[0xf] = uVar6;
  uVar6 = param_2[0x16];
  local_50[0x17] = param_2[0x17];
  local_50[0x16] = uVar6;
  local_50[0x18] = param_2[0x18];
  uVar9 = param_2[0x19];
  uVar6 = param_2[0x1b];
  param_2[0x16] = 0;
  param_2[0x17] = 0;
  param_2[0x18] = 0;
  param_2[0x19] = 0;
  local_50[0x1a] = param_2[0x1a];
  local_50[0x19] = uVar9;
  local_50[0x1b] = uVar6;
  uVar9 = param_2[0x1d];
  uVar6 = param_2[0x1c];
  param_2[0x1a] = 0;
  param_2[0x1b] = 0;
  local_50[0x1e] = param_2[0x1e];
  local_50[0x1d] = uVar9;
  local_50[0x1c] = uVar6;
  param_2[0x1d] = 0;
  param_2[0x1e] = 0;
  param_2[0x1c] = 0;
  local_50[0x21] = 0;
  local_50[0x20] = 0;
  uVar6 = param_2[0x1f];
  local_50[0x20] = param_2[0x20];
  local_50[0x1f] = uVar6;
  local_50[0x21] = param_2[0x21];
  uVar12 = param_2[0x23];
  uVar10 = param_2[0x22];
  param_2[0x1f] = 0;
  param_2[0x20] = 0;
  param_2[0x21] = 0;
  local_50[0x26] = 0;
  local_50[0x25] = 0;
  uVar9 = param_2[0x25];
  uVar6 = param_2[0x24];
  local_50[0x23] = uVar12;
  local_50[0x22] = uVar10;
  local_50[0x25] = uVar9;
  local_50[0x24] = uVar6;
  local_50[0x26] = param_2[0x26];
  uVar3 = *(undefined2 *)(param_2 + 0x27);
  param_2[0x25] = 0;
  param_2[0x26] = 0;
  param_2[0x24] = 0;
  local_50[0x2a] = 0;
  *(undefined2 *)(local_50 + 0x27) = uVar3;
  local_50[0x29] = 0;
  uVar6 = param_2[0x28];
  local_50[0x29] = param_2[0x29];
  local_50[0x28] = uVar6;
  local_50[0x2a] = param_2[0x2a];
  param_2[0x28] = 0;
  param_2[0x29] = 0;
  local_50[0x2d] = 0;
  local_50[0x2c] = 0;
  uVar6 = param_2[0x2b];
  local_50[0x2c] = param_2[0x2c];
  local_50[0x2b] = uVar6;
  local_50[0x2d] = param_2[0x2d];
  param_2[0x2c] = 0;
  param_2[0x2d] = 0;
  param_2[0x2a] = 0;
  param_2[0x2b] = 0;
  puStack_48 = local_50 + 0x2e;
                    /* try { // try from 00d2deec to 00d2def3 has its CatchHandler @ 00d2df70 */
  FUN_00d2dfac(plVar8,*param_1,param_1[1],&local_50);
  __ptr = (undefined8 *)*param_1;
  lVar7 = param_1[2];
  puVar11 = (undefined8 *)param_1[1];
  param_1[1] = (long)puStack_48;
  *param_1 = (long)local_50;
  param_1[2] = local_40;
  local_50 = __ptr;
  puStack_48 = puVar11;
  local_40 = lVar7;
  while (puStack_48 != __ptr) {
    puStack_48 = puStack_48 + -0x2e;
    FUN_006c4fb8();
  }
  if (__ptr != (undefined8 *)0x0) {
    free(__ptr);
  }
  return;
}


// ==== 00d2dfac  FUN_00d2dfac  size=520

void FUN_00d2dfac(undefined8 param_1,long param_2,long param_3,long *param_4)

{
  long lVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  if (param_3 != param_2) {
    lVar5 = *param_4;
    lVar4 = 0;
    do {
      lVar1 = param_3 + lVar4;
      uVar6 = *(undefined8 *)(lVar1 + -0x170);
      uVar2 = *(undefined4 *)(lVar1 + -0x168);
      *(undefined8 *)(lVar5 + -0x158) = 0;
      *(undefined8 *)(lVar5 + -0x150) = 0;
      *(undefined8 *)(lVar5 + -0x160) = 0;
      *(undefined4 *)(lVar5 + -0x168) = uVar2;
      *(undefined8 *)(lVar5 + -0x170) = uVar6;
      lVar4 = lVar4 + -0x170;
      *(undefined8 *)(lVar5 + -0x160) = *(undefined8 *)(lVar1 + -0x160);
      *(undefined8 *)(lVar5 + -0x158) = *(undefined8 *)(lVar1 + -0x158);
      *(undefined8 *)(lVar5 + -0x150) = *(undefined8 *)(lVar1 + -0x150);
      *(undefined8 *)(lVar1 + -0x158) = 0;
      *(undefined8 *)(lVar1 + -0x160) = 0;
      *(undefined8 *)(lVar1 + -0x150) = 0;
      uVar2 = *(undefined4 *)(lVar1 + -0x148);
      *(undefined8 *)(lVar5 + -0x138) = 0;
      *(undefined8 *)(lVar5 + -0x130) = 0;
      *(undefined8 *)(lVar5 + -0x140) = 0;
      *(undefined4 *)(lVar5 + -0x148) = uVar2;
      *(undefined8 *)(lVar5 + -0x140) = *(undefined8 *)(lVar1 + -0x140);
      *(undefined8 *)(lVar5 + -0x138) = *(undefined8 *)(lVar1 + -0x138);
      *(undefined8 *)(lVar5 + -0x130) = *(undefined8 *)(lVar1 + -0x130);
      *(undefined8 *)(lVar1 + -0x130) = 0;
      *(undefined8 *)(lVar1 + -0x138) = 0;
      *(undefined8 *)(lVar1 + -0x140) = 0;
      uVar6 = *(undefined8 *)(lVar1 + -0x128);
      uVar8 = *(undefined8 *)(lVar1 + -0x110);
      uVar7 = *(undefined8 *)(lVar1 + -0x118);
      uVar10 = *(undefined8 *)(lVar1 + -0x100);
      uVar9 = *(undefined8 *)(lVar1 + -0x108);
      *(undefined8 *)(lVar5 + -0x120) = *(undefined8 *)(lVar1 + -0x120);
      *(undefined8 *)(lVar5 + -0x128) = uVar6;
      *(undefined8 *)(lVar5 + -0x110) = uVar8;
      *(undefined8 *)(lVar5 + -0x118) = uVar7;
      *(undefined8 *)(lVar5 + -0x100) = uVar10;
      *(undefined8 *)(lVar5 + -0x108) = uVar9;
      uVar7 = *(undefined8 *)(lVar1 + -0xf0);
      uVar6 = *(undefined8 *)(lVar1 + -0xf8);
      uVar9 = *(undefined8 *)(lVar1 + -0xe0);
      uVar8 = *(undefined8 *)(lVar1 + -0xe8);
      uVar11 = *(undefined8 *)(lVar1 + -0xd0);
      uVar10 = *(undefined8 *)(lVar1 + -0xd8);
      uVar2 = *(undefined4 *)(lVar1 + -200);
      *(undefined8 *)(lVar5 + -0xb8) = 0;
      *(undefined8 *)(lVar5 + -0xb0) = 0;
      *(undefined8 *)(lVar5 + -0xc0) = 0;
      *(undefined8 *)(lVar5 + -0xd0) = uVar11;
      *(undefined8 *)(lVar5 + -0xd8) = uVar10;
      *(undefined4 *)(lVar5 + -200) = uVar2;
      *(undefined8 *)(lVar5 + -0xe0) = uVar9;
      *(undefined8 *)(lVar5 + -0xe8) = uVar8;
      *(undefined8 *)(lVar5 + -0xf0) = uVar7;
      *(undefined8 *)(lVar5 + -0xf8) = uVar6;
      *(undefined8 *)(lVar5 + -0xc0) = *(undefined8 *)(lVar1 + -0xc0);
      *(undefined8 *)(lVar5 + -0xb8) = *(undefined8 *)(lVar1 + -0xb8);
      *(undefined8 *)(lVar5 + -0xb0) = *(undefined8 *)(lVar1 + -0xb0);
      uVar7 = *(undefined8 *)(lVar1 + -0xa8);
      uVar6 = *(undefined8 *)(lVar1 + -0x98);
      *(undefined8 *)(lVar1 + -0xc0) = 0;
      *(undefined8 *)(lVar1 + -0xb8) = 0;
      *(undefined8 *)(lVar1 + -0xb0) = 0;
      *(undefined8 *)(lVar5 + -0xa0) = *(undefined8 *)(lVar1 + -0xa0);
      *(undefined8 *)(lVar5 + -0xa8) = uVar7;
      *(undefined8 *)(lVar5 + -0x98) = uVar6;
      uVar7 = *(undefined8 *)(lVar1 + -0x88);
      uVar6 = *(undefined8 *)(lVar1 + -0x90);
      *(undefined8 *)(lVar1 + -0xa0) = 0;
      *(undefined8 *)(lVar1 + -0x98) = 0;
      *(undefined8 *)(lVar1 + -0xa8) = 0;
      *(undefined8 *)(lVar5 + -0x80) = *(undefined8 *)(lVar1 + -0x80);
      *(undefined8 *)(lVar5 + -0x88) = uVar7;
      *(undefined8 *)(lVar5 + -0x90) = uVar6;
      *(undefined8 *)(lVar1 + -0x88) = 0;
      *(undefined8 *)(lVar1 + -0x80) = 0;
      *(undefined8 *)(lVar1 + -0x90) = 0;
      *(undefined8 *)(lVar5 + -0x78) = 0;
      *(undefined8 *)(lVar5 + -0x70) = 0;
      *(undefined8 *)(lVar5 + -0x68) = 0;
      *(undefined8 *)(lVar5 + -0x78) = *(undefined8 *)(lVar1 + -0x78);
      *(undefined8 *)(lVar5 + -0x70) = *(undefined8 *)(lVar1 + -0x70);
      *(undefined8 *)(lVar5 + -0x68) = *(undefined8 *)(lVar1 + -0x68);
      uVar7 = *(undefined8 *)(lVar1 + -0x58);
      uVar6 = *(undefined8 *)(lVar1 + -0x60);
      *(undefined8 *)(lVar1 + -0x78) = 0;
      *(undefined8 *)(lVar1 + -0x70) = 0;
      *(undefined8 *)(lVar1 + -0x68) = 0;
      *(undefined8 *)(lVar5 + -0x48) = 0;
      *(undefined8 *)(lVar5 + -0x40) = 0;
      *(undefined8 *)(lVar5 + -0x50) = 0;
      *(undefined8 *)(lVar5 + -0x58) = uVar7;
      *(undefined8 *)(lVar5 + -0x60) = uVar6;
      *(undefined8 *)(lVar5 + -0x50) = *(undefined8 *)(lVar1 + -0x50);
      *(undefined8 *)(lVar5 + -0x48) = *(undefined8 *)(lVar1 + -0x48);
      *(undefined8 *)(lVar5 + -0x40) = *(undefined8 *)(lVar1 + -0x40);
      uVar3 = *(undefined2 *)(lVar1 + -0x38);
      *(undefined8 *)(lVar1 + -0x48) = 0;
      *(undefined8 *)(lVar1 + -0x40) = 0;
      *(undefined8 *)(lVar1 + -0x50) = 0;
      *(undefined8 *)(lVar5 + -0x28) = 0;
      *(undefined8 *)(lVar5 + -0x20) = 0;
      *(undefined8 *)(lVar5 + -0x30) = 0;
      *(undefined2 *)(lVar5 + -0x38) = uVar3;
      *(undefined8 *)(lVar5 + -0x30) = *(undefined8 *)(lVar1 + -0x30);
      *(undefined8 *)(lVar5 + -0x28) = *(undefined8 *)(lVar1 + -0x28);
      *(undefined8 *)(lVar5 + -0x20) = *(undefined8 *)(lVar1 + -0x20);
      *(undefined8 *)(lVar1 + -0x30) = 0;
      *(undefined8 *)(lVar1 + -0x28) = 0;
      *(undefined8 *)(lVar1 + -0x20) = 0;
      *(undefined8 *)(lVar5 + -0x18) = 0;
      *(undefined8 *)(lVar5 + -0x10) = 0;
      *(undefined8 *)(lVar5 + -8) = 0;
      *(undefined8 *)(lVar5 + -0x18) = *(undefined8 *)(lVar1 + -0x18);
      *(undefined8 *)(lVar5 + -0x10) = *(undefined8 *)(lVar1 + -0x10);
      *(undefined8 *)(lVar5 + -8) = *(undefined8 *)(lVar1 + -8);
      *(undefined8 *)(lVar1 + -0x18) = 0;
      *(undefined8 *)(lVar1 + -0x10) = 0;
      *(undefined8 *)(lVar1 + -8) = 0;
      lVar5 = *param_4 + -0x170;
      *param_4 = lVar5;
    } while (param_2 - param_3 != lVar4);
  }
  return;
}


// ==== 00d2e1b4  FUN_00d2e1b4  size=352

undefined8 * FUN_00d2e1b4(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar1 = *param_2;
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 1);
  *param_1 = uVar1;
  if (param_1 == param_2) {
    *(undefined4 *)(param_1 + 5) = *(undefined4 *)(param_2 + 5);
    uVar1 = param_2[0xd];
    uVar3 = param_2[0xc];
    uVar2 = param_2[0xb];
    uVar5 = param_2[10];
    uVar4 = param_2[9];
    param_1[0xe] = param_2[0xe];
    param_1[0xd] = uVar1;
    param_1[0xc] = uVar3;
    param_1[0xb] = uVar2;
    param_1[10] = uVar5;
    param_1[9] = uVar4;
    uVar2 = param_2[0x14];
    uVar1 = param_2[0x13];
    uVar4 = param_2[0x12];
    uVar3 = param_2[0x11];
    uVar6 = param_2[0x10];
    uVar5 = param_2[0xf];
    *(undefined4 *)(param_1 + 0x15) = *(undefined4 *)(param_2 + 0x15);
    param_1[0x14] = uVar2;
    param_1[0x13] = uVar1;
    param_1[0x12] = uVar4;
    param_1[0x11] = uVar3;
    param_1[0x10] = uVar6;
    param_1[0xf] = uVar5;
  }
  else {
    FUN_006e1e38(param_1 + 2,param_2[2],param_2[3]);
    *(undefined4 *)(param_1 + 5) = *(undefined4 *)(param_2 + 5);
    FUN_006e1e38(param_1 + 6,param_2[6],param_2[7]);
    uVar1 = param_2[0xd];
    uVar3 = param_2[0xc];
    uVar2 = param_2[0xb];
    uVar5 = param_2[10];
    uVar4 = param_2[9];
    param_1[0xe] = param_2[0xe];
    param_1[0xd] = uVar1;
    param_1[0xc] = uVar3;
    param_1[0xb] = uVar2;
    param_1[10] = uVar5;
    param_1[9] = uVar4;
    uVar2 = param_2[0x14];
    uVar1 = param_2[0x13];
    uVar4 = param_2[0x12];
    uVar3 = param_2[0x11];
    uVar6 = param_2[0x10];
    uVar5 = param_2[0xf];
    *(undefined4 *)(param_1 + 0x15) = *(undefined4 *)(param_2 + 0x15);
    param_1[0x14] = uVar2;
    param_1[0x13] = uVar1;
    param_1[0x12] = uVar4;
    param_1[0x11] = uVar3;
    param_1[0x10] = uVar6;
    param_1[0xf] = uVar5;
    FUN_006e1e38(param_1 + 0x16,param_2[0x16],param_2[0x17]);
  }
  FUN_01912554(param_1 + 0x19,param_2 + 0x19);
  FUN_01912554(param_1 + 0x1c,param_2 + 0x1c);
  if (param_1 != param_2) {
    FUN_006e1e38(param_1 + 0x1f,param_2[0x1f],param_2[0x20]);
    uVar1 = param_2[0x22];
    param_1[0x23] = param_2[0x23];
    param_1[0x22] = uVar1;
    FUN_0078fc58(param_1 + 0x24,param_2[0x24],param_2[0x25]);
    *(undefined2 *)(param_1 + 0x27) = *(undefined2 *)(param_2 + 0x27);
    FUN_006e1e38(param_1 + 0x28,param_2[0x28],param_2[0x29]);
    FUN_006e1e38(param_1 + 0x2b,param_2[0x2b],param_2[0x2c]);
    return param_1;
  }
  uVar1 = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x22] = uVar1;
  *(undefined2 *)(param_1 + 0x27) = *(undefined2 *)(param_2 + 0x27);
  return param_1;
}


// ==== 00d2e314  FUN_00d2e314  size=764

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d2e314(long *param_1,ulong param_2)

{
  long *plVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined8 *local_50;
  undefined8 *puStack_48;
  long local_40;
  long *local_38;
  
  uVar11 = _DAT_0041aa68;
  uVar10 = _UNK_0041aa60;
  uVar9 = _DAT_0041aa58;
  uVar8 = _UNK_0041aa50;
  uVar7 = _DAT_0041aa48;
  uVar6 = _UNK_0041aa40;
  uVar5 = _DAT_0041aa38;
  uVar4 = _UNK_0041aa30;
  uVar3 = _DAT_0041aa28;
  puVar15 = (undefined8 *)param_1[1];
  if ((ulong)((param_1[2] - (long)puVar15 >> 4) * -0x2c8590b21642c859) < param_2) {
    lVar12 = (long)puVar15 - *param_1 >> 4;
    uVar2 = lVar12 * -0x2c8590b21642c859 + param_2;
    if (0xb21642c8590b21 < uVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar13 = param_1[2] - *param_1 >> 4;
    uVar14 = lVar13 * -0x590b21642c8590b2;
    if (uVar2 <= uVar14) {
      uVar2 = uVar14;
    }
    plVar1 = param_1 + 2;
    if (0x590b21642c858f < (ulong)(lVar13 * -0x2c8590b21642c859)) {
      uVar2 = 0xb21642c8590b21;
    }
    local_38 = plVar1;
    if (uVar2 == 0) {
      local_40 = 0;
    }
    else {
      if (0xb21642c8590b21 < uVar2) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      local_40 = FUN_0068b3fc(uVar2 * 0x170);
    }
    uVar11 = _DAT_0041aa68;
    uVar10 = _UNK_0041aa60;
    uVar9 = _DAT_0041aa58;
    uVar8 = _UNK_0041aa50;
    uVar7 = _DAT_0041aa48;
    uVar6 = _UNK_0041aa40;
    uVar5 = _DAT_0041aa38;
    uVar4 = _UNK_0041aa30;
    uVar3 = _DAT_0041aa28;
    local_50 = (undefined8 *)(local_40 + lVar12 * 0x10);
    local_40 = local_40 + uVar2 * 0x170;
    puStack_48 = local_50 + param_2 * 0x2e;
    puVar15 = local_50;
    do {
      puVar15[0x17] = 0;
      puVar15[0x16] = 0;
      puVar15[0x25] = 0;
      puVar15[0x24] = 0;
      puVar15[0x27] = 0;
      puVar15[0x26] = 0;
      puVar15[0x21] = 0;
      puVar15[0x20] = 0;
      puVar15[0x23] = 0;
      puVar15[0x22] = 0;
      puVar15[0x1d] = 0;
      puVar15[0x1c] = 0;
      puVar15[0x1f] = 0;
      puVar15[0x1e] = 0;
      puVar15[0x19] = 0;
      puVar15[0x18] = 0;
      puVar15[0x1b] = 0;
      puVar15[0x1a] = 0;
      puVar15[0x13] = 0;
      puVar15[0x12] = 0;
      puVar15[0x15] = 0;
      puVar15[0x14] = 0;
      puVar15[0xf] = 0;
      puVar15[0xe] = 0;
      puVar15[0x11] = 0;
      puVar15[0x10] = 0;
      puVar15[0xb] = 0;
      puVar15[10] = 0;
      puVar15[0xd] = 0;
      puVar15[0xc] = 0;
      puVar15[7] = 0;
      puVar15[6] = 0;
      puVar15[9] = 0;
      puVar15[8] = 0;
      puVar15[3] = 0;
      puVar15[2] = 0;
      puVar15[5] = 0;
      puVar15[4] = 0;
      puVar15[1] = 0;
      *puVar15 = 0;
      *(undefined4 *)(puVar15 + 1) = 9;
      puVar15[3] = 0;
      puVar15[4] = 0;
      puVar15[2] = 0;
      *(undefined4 *)(puVar15 + 5) = 0xf;
      puVar15[7] = 0;
      puVar15[8] = 0;
      puVar15[6] = 0;
      puVar15[0x10] = uVar10;
      puVar15[0xf] = uVar9;
      puVar15[0xe] = uVar8;
      puVar15[0xd] = uVar7;
      puVar15[0xc] = uVar6;
      puVar15[0xb] = uVar5;
      puVar15[10] = uVar4;
      puVar15[9] = uVar3;
      puVar15[0x11] = uVar11;
      puVar15[0x12] = 0;
      puVar15[0x13] = 0;
      puVar15[0x14] = 0;
      *(undefined4 *)(puVar15 + 0x15) = 0;
      puVar15[0x19] = 0;
      puVar15[0x18] = 0;
      puVar15[0x1b] = 0;
      puVar15[0x1a] = 0;
      puVar15[0x1d] = 0;
      puVar15[0x1c] = 0;
      puVar15[0x1f] = 0;
      puVar15[0x1e] = 0;
      puVar15[0x21] = 0;
      puVar15[0x20] = 0;
      puVar15[0x23] = 0;
      puVar15[0x22] = 0;
      puVar15[0x25] = 0;
      puVar15[0x24] = 0;
      puVar15[0x17] = 0;
      puVar15[0x16] = 0;
      *(undefined8 *)((long)puVar15 + 0x132) = 0;
      *(undefined8 *)((long)puVar15 + 0x12a) = 0;
      puVar15[0x2b] = 0;
      puVar15[0x2a] = 0;
      puVar15[0x2d] = 0;
      puVar15[0x2c] = 0;
      puVar15[0x29] = 0;
      puVar15[0x28] = 0;
      puVar15 = puVar15 + 0x2e;
    } while (puVar15 != puStack_48);
                    /* try { // try from 00d2e58c to 00d2e593 has its CatchHandler @ 00d2e610 */
    FUN_00d2dfac(plVar1,*param_1,param_1[1],&local_50);
    puVar15 = (undefined8 *)*param_1;
    lVar12 = param_1[2];
    puVar16 = (undefined8 *)param_1[1];
    param_1[1] = (long)puStack_48;
    *param_1 = (long)local_50;
    param_1[2] = local_40;
    local_50 = puVar15;
    puStack_48 = puVar16;
    local_40 = lVar12;
    while (puStack_48 != puVar15) {
      puStack_48 = puStack_48 + -0x2e;
      FUN_006c4fb8();
    }
    if (puVar15 != (undefined8 *)0x0) {
      free(puVar15);
    }
  }
  else {
    puVar16 = puVar15;
    if (param_2 != 0) {
      puVar16 = puVar15 + param_2 * 0x2e;
      do {
        puVar15[0x17] = 0;
        puVar15[0x16] = 0;
        puVar15[0x25] = 0;
        puVar15[0x24] = 0;
        puVar15[0x27] = 0;
        puVar15[0x26] = 0;
        puVar15[0x21] = 0;
        puVar15[0x20] = 0;
        puVar15[0x23] = 0;
        puVar15[0x22] = 0;
        puVar15[0x1d] = 0;
        puVar15[0x1c] = 0;
        puVar15[0x1f] = 0;
        puVar15[0x1e] = 0;
        puVar15[0x19] = 0;
        puVar15[0x18] = 0;
        puVar15[0x1b] = 0;
        puVar15[0x1a] = 0;
        puVar15[0x13] = 0;
        puVar15[0x12] = 0;
        puVar15[0x15] = 0;
        puVar15[0x14] = 0;
        puVar15[0xf] = 0;
        puVar15[0xe] = 0;
        puVar15[0x11] = 0;
        puVar15[0x10] = 0;
        puVar15[0xb] = 0;
        puVar15[10] = 0;
        puVar15[0xd] = 0;
        puVar15[0xc] = 0;
        puVar15[7] = 0;
        puVar15[6] = 0;
        puVar15[9] = 0;
        puVar15[8] = 0;
        puVar15[3] = 0;
        puVar15[2] = 0;
        puVar15[5] = 0;
        puVar15[4] = 0;
        puVar15[1] = 0;
        *puVar15 = 0;
        *(undefined4 *)(puVar15 + 1) = 9;
        puVar15[3] = 0;
        puVar15[4] = 0;
        puVar15[2] = 0;
        *(undefined4 *)(puVar15 + 5) = 0xf;
        puVar15[7] = 0;
        puVar15[8] = 0;
        puVar15[6] = 0;
        puVar15[0x10] = uVar10;
        puVar15[0xf] = uVar9;
        puVar15[0xe] = uVar8;
        puVar15[0xd] = uVar7;
        puVar15[0xc] = uVar6;
        puVar15[0xb] = uVar5;
        puVar15[10] = uVar4;
        puVar15[9] = uVar3;
        puVar15[0x11] = uVar11;
        puVar15[0x12] = 0;
        puVar15[0x13] = 0;
        puVar15[0x14] = 0;
        *(undefined4 *)(puVar15 + 0x15) = 0;
        puVar15[0x19] = 0;
        puVar15[0x18] = 0;
        puVar15[0x1b] = 0;
        puVar15[0x1a] = 0;
        puVar15[0x1d] = 0;
        puVar15[0x1c] = 0;
        puVar15[0x1f] = 0;
        puVar15[0x1e] = 0;
        puVar15[0x21] = 0;
        puVar15[0x20] = 0;
        puVar15[0x23] = 0;
        puVar15[0x22] = 0;
        puVar15[0x25] = 0;
        puVar15[0x24] = 0;
        puVar15[0x17] = 0;
        puVar15[0x16] = 0;
        *(undefined8 *)((long)puVar15 + 0x132) = 0;
        *(undefined8 *)((long)puVar15 + 0x12a) = 0;
        puVar15[0x2b] = 0;
        puVar15[0x2a] = 0;
        puVar15[0x2d] = 0;
        puVar15[0x2c] = 0;
        puVar15[0x29] = 0;
        puVar15[0x28] = 0;
        puVar15 = puVar15 + 0x2e;
      } while (puVar15 != puVar16);
    }
    param_1[1] = (long)puVar16;
  }
  return;
}


// ==== 00d2e64c  FUN_00d2e64c  size=356

void FUN_00d2e64c(char *param_1,char *param_2)

{
  void *pvVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  if (*param_1 == '\0') {
    if (*param_2 != '\0') {
      uVar3 = *(undefined8 *)(param_2 + 0x10);
      uVar2 = *(undefined8 *)(param_2 + 8);
      *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
      *(undefined8 *)(param_1 + 0x10) = uVar3;
      *(undefined8 *)(param_1 + 8) = uVar2;
      uVar3 = *(undefined8 *)(param_2 + 0x28);
      uVar2 = *(undefined8 *)(param_2 + 0x20);
      param_2[0x10] = '\0';
      param_2[0x11] = '\0';
      param_2[0x12] = '\0';
      param_2[0x13] = '\0';
      param_2[0x14] = '\0';
      param_2[0x15] = '\0';
      param_2[0x16] = '\0';
      param_2[0x17] = '\0';
      param_2[0x18] = '\0';
      param_2[0x19] = '\0';
      param_2[0x1a] = '\0';
      param_2[0x1b] = '\0';
      param_2[0x1c] = '\0';
      param_2[0x1d] = '\0';
      param_2[0x1e] = '\0';
      param_2[0x1f] = '\0';
      param_2[8] = '\0';
      param_2[9] = '\0';
      param_2[10] = '\0';
      param_2[0xb] = '\0';
      param_2[0xc] = '\0';
      param_2[0xd] = '\0';
      param_2[0xe] = '\0';
      param_2[0xf] = '\0';
      *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_2 + 0x30);
      *(undefined8 *)(param_1 + 0x28) = uVar3;
      *(undefined8 *)(param_1 + 0x20) = uVar2;
      param_2[0x28] = '\0';
      param_2[0x29] = '\0';
      param_2[0x2a] = '\0';
      param_2[0x2b] = '\0';
      param_2[0x2c] = '\0';
      param_2[0x2d] = '\0';
      param_2[0x2e] = '\0';
      param_2[0x2f] = '\0';
      param_2[0x30] = '\0';
      param_2[0x31] = '\0';
      param_2[0x32] = '\0';
      param_2[0x33] = '\0';
      param_2[0x34] = '\0';
      param_2[0x35] = '\0';
      param_2[0x36] = '\0';
      param_2[0x37] = '\0';
      param_2[0x20] = '\0';
      param_2[0x21] = '\0';
      param_2[0x22] = '\0';
      param_2[0x23] = '\0';
      param_2[0x24] = '\0';
      param_2[0x25] = '\0';
      param_2[0x26] = '\0';
      param_2[0x27] = '\0';
      memcpy(param_1 + 0x38,param_2 + 0x38,0x130);
      param_1[0x168] = '\0';
      param_1[0x169] = '\0';
      param_1[0x16a] = '\0';
      param_1[0x16b] = '\0';
      param_1[0x16c] = '\0';
      param_1[0x16d] = '\0';
      param_1[0x16e] = '\0';
      param_1[0x16f] = '\0';
      param_1[0x178] = '\0';
      param_1[0x179] = '\0';
      param_1[0x17a] = '\0';
      param_1[0x17b] = '\0';
      param_1[0x17c] = '\0';
      param_1[0x17d] = '\0';
      param_1[0x17e] = '\0';
      param_1[0x17f] = '\0';
      param_1[0x170] = '\0';
      param_1[0x171] = '\0';
      param_1[0x172] = '\0';
      param_1[0x173] = '\0';
      param_1[0x174] = '\0';
      param_1[0x175] = '\0';
      param_1[0x176] = '\0';
      param_1[0x177] = '\0';
      *(undefined8 *)(param_1 + 0x168) = *(undefined8 *)(param_2 + 0x168);
      *(undefined8 *)(param_1 + 0x170) = *(undefined8 *)(param_2 + 0x170);
      *(undefined8 *)(param_1 + 0x178) = *(undefined8 *)(param_2 + 0x178);
      param_2[0x168] = '\0';
      param_2[0x169] = '\0';
      param_2[0x16a] = '\0';
      param_2[0x16b] = '\0';
      param_2[0x16c] = '\0';
      param_2[0x16d] = '\0';
      param_2[0x16e] = '\0';
      param_2[0x16f] = '\0';
      param_2[0x178] = '\0';
      param_2[0x179] = '\0';
      param_2[0x17a] = '\0';
      param_2[0x17b] = '\0';
      param_2[0x17c] = '\0';
      param_2[0x17d] = '\0';
      param_2[0x17e] = '\0';
      param_2[0x17f] = '\0';
      uVar5 = *(undefined8 *)(param_2 + 0x188);
      uVar4 = *(undefined8 *)(param_2 + 0x180);
      uVar3 = *(undefined8 *)(param_2 + 0x198);
      uVar2 = *(undefined8 *)(param_2 + 400);
      param_2[0x170] = '\0';
      param_2[0x171] = '\0';
      param_2[0x172] = '\0';
      param_2[0x173] = '\0';
      param_2[0x174] = '\0';
      param_2[0x175] = '\0';
      param_2[0x176] = '\0';
      param_2[0x177] = '\0';
      param_1[0x1b0] = '\0';
      param_1[0x1b1] = '\0';
      param_1[0x1b2] = '\0';
      param_1[0x1b3] = '\0';
      param_1[0x1b4] = '\0';
      param_1[0x1b5] = '\0';
      param_1[0x1b6] = '\0';
      param_1[0x1b7] = '\0';
      param_1[0x1a0] = '\0';
      param_1[0x1a1] = '\0';
      param_1[0x1a2] = '\0';
      param_1[0x1a3] = '\0';
      param_1[0x1a4] = '\0';
      param_1[0x1a5] = '\0';
      param_1[0x1a6] = '\0';
      param_1[0x1a7] = '\0';
      *(undefined8 *)(param_1 + 0x188) = uVar5;
      *(undefined8 *)(param_1 + 0x180) = uVar4;
      *(undefined8 *)(param_1 + 0x198) = uVar3;
      *(undefined8 *)(param_1 + 400) = uVar2;
      param_1[0x1a8] = '\0';
      param_1[0x1a9] = '\0';
      param_1[0x1aa] = '\0';
      param_1[0x1ab] = '\0';
      param_1[0x1ac] = '\0';
      param_1[0x1ad] = '\0';
      param_1[0x1ae] = '\0';
      param_1[0x1af] = '\0';
      *(undefined8 *)(param_1 + 0x1a0) = *(undefined8 *)(param_2 + 0x1a0);
      *(undefined8 *)(param_1 + 0x1a8) = *(undefined8 *)(param_2 + 0x1a8);
      *(undefined8 *)(param_1 + 0x1b0) = *(undefined8 *)(param_2 + 0x1b0);
      param_2[0x1a0] = '\0';
      param_2[0x1a1] = '\0';
      param_2[0x1a2] = '\0';
      param_2[0x1a3] = '\0';
      param_2[0x1a4] = '\0';
      param_2[0x1a5] = '\0';
      param_2[0x1a6] = '\0';
      param_2[0x1a7] = '\0';
      param_2[0x1b0] = '\0';
      param_2[0x1b1] = '\0';
      param_2[0x1b2] = '\0';
      param_2[0x1b3] = '\0';
      param_2[0x1b4] = '\0';
      param_2[0x1b5] = '\0';
      param_2[0x1b6] = '\0';
      param_2[0x1b7] = '\0';
      uVar2 = *(undefined8 *)(param_2 + 0x1b8);
      param_2[0x1a8] = '\0';
      param_2[0x1a9] = '\0';
      param_2[0x1aa] = '\0';
      param_2[0x1ab] = '\0';
      param_2[0x1ac] = '\0';
      param_2[0x1ad] = '\0';
      param_2[0x1ae] = '\0';
      param_2[0x1af] = '\0';
      *(undefined8 *)(param_1 + 0x1c0) = *(undefined8 *)(param_2 + 0x1c0);
      *(undefined8 *)(param_1 + 0x1b8) = uVar2;
      *param_1 = '\x01';
    }
    return;
  }
  if (*param_2 != '\0') {
    FUN_00d2e7b0(param_1,param_2 + 8);
    return;
  }
  pvVar1 = *(void **)(param_1 + 0x1a0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x1a8) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x168);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x170) = pvVar1;
    free(pvVar1);
  }
  if ((param_1[0x20] & 1U) != 0) {
    free(*(void **)(param_1 + 0x30));
  }
  if ((param_1[8] & 1U) != 0) {
    free(*(void **)(param_1 + 0x18));
  }
  *param_1 = '\0';
  return;
}


// ==== 00d2e7b0  FUN_00d2e7b0  size=288

void FUN_00d2e7b0(long param_1,undefined8 *param_2)

{
  void *pvVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if ((*(byte *)(param_1 + 8) & 1) != 0) {
    free(*(void **)(param_1 + 0x18));
  }
  uVar3 = param_2[1];
  uVar2 = *param_2;
  *(undefined8 *)(param_1 + 0x18) = param_2[2];
  *(undefined8 *)(param_1 + 0x10) = uVar3;
  *(undefined8 *)(param_1 + 8) = uVar2;
  *(undefined2 *)param_2 = 0;
  if ((*(byte *)(param_1 + 0x20) & 1) != 0) {
    free(*(void **)(param_1 + 0x30));
  }
  uVar3 = param_2[4];
  uVar2 = param_2[3];
  *(undefined8 *)(param_1 + 0x30) = param_2[5];
  *(undefined8 *)(param_1 + 0x28) = uVar3;
  *(undefined8 *)(param_1 + 0x20) = uVar2;
  *(undefined2 *)(param_2 + 3) = 0;
  memcpy((void *)(param_1 + 0x38),param_2 + 6,0x130);
  pvVar1 = *(void **)(param_1 + 0x168);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x170) = pvVar1;
    free(pvVar1);
    *(undefined8 *)(param_1 + 0x168) = 0;
    *(undefined8 *)(param_1 + 0x170) = 0;
    *(undefined8 *)(param_1 + 0x178) = 0;
  }
  *(undefined8 *)(param_1 + 0x168) = param_2[0x2c];
  *(undefined8 *)(param_1 + 0x170) = param_2[0x2d];
  *(undefined8 *)(param_1 + 0x178) = param_2[0x2e];
  param_2[0x2c] = 0;
  param_2[0x2d] = 0;
  param_2[0x2e] = 0;
  uVar4 = param_2[0x2f];
  uVar3 = param_2[0x32];
  uVar2 = param_2[0x31];
  pvVar1 = *(void **)(param_1 + 0x1a0);
  *(undefined8 *)(param_1 + 0x188) = param_2[0x30];
  *(undefined8 *)(param_1 + 0x180) = uVar4;
  *(undefined8 *)(param_1 + 0x198) = uVar3;
  *(undefined8 *)(param_1 + 400) = uVar2;
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x1a8) = pvVar1;
    free(pvVar1);
    *(undefined8 *)(param_1 + 0x1a0) = 0;
    *(undefined8 *)(param_1 + 0x1a8) = 0;
    *(undefined8 *)(param_1 + 0x1b0) = 0;
  }
  *(undefined8 *)(param_1 + 0x1a0) = param_2[0x33];
  *(undefined8 *)(param_1 + 0x1a8) = param_2[0x34];
  *(undefined8 *)(param_1 + 0x1b0) = param_2[0x35];
  param_2[0x33] = 0;
  param_2[0x34] = 0;
  param_2[0x35] = 0;
  uVar2 = param_2[0x36];
  *(undefined8 *)(param_1 + 0x1c0) = param_2[0x37];
  *(undefined8 *)(param_1 + 0x1b8) = uVar2;
  return;
}


// ==== 00d2e8d0  FUN_00d2e8d0  size=256

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d2e8d0(undefined8 param_1,undefined8 *param_2,undefined4 param_3,undefined8 param_4,
                 undefined8 param_5,undefined4 param_6,undefined4 param_7,undefined8 param_8)

{
  long lVar1;
  undefined *puVar2;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 *local_150;
  undefined *puStack_148;
  undefined4 *local_140;
  undefined *puStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined *apuStack_110 [2];
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined **local_f0;
  undefined *local_e8;
  undefined1 *local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [128];
  long local_48;
  
  puVar2 = PTR_DAT_01997348;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_150 = &local_154;
  local_140 = &local_158;
  local_e8 = PTR_DAT_01997348 + 0x10;
  puStack_148 = PTR_FUN_0199dfb0;
  apuStack_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  puStack_138 = PTR_FUN_0199dfb0;
  uStack_128 = 0;
  local_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00d2e960 to 00d2e98b has its CatchHandler @ 00d2e9d0 */
  local_158 = param_7;
  local_154 = param_6;
  local_130 = param_8;
  local_120 = param_1;
  local_e0 = auStack_c8;
  FUN_0068fde8(apuStack_110,param_4,param_5,0xa3ff,&local_150,0);
  thunk_FUN_01849690(param_3,*param_2,param_2[1],local_e0,local_d8);
  local_e8 = puVar2 + 0x10;
  if (local_e0 != auStack_c8) {
    free(local_e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d2e9f0  FUN_00d2e9f0  size=712

void FUN_00d2e9f0(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  long *plVar8;
  undefined8 *__ptr;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 *local_50;
  undefined8 *puStack_48;
  long local_40;
  long *local_38;
  
  lVar7 = param_1[1] - *param_1 >> 4;
  uVar1 = lVar7 * -0x2c8590b21642c859 + 1;
  if (0xb21642c8590b21 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  plVar8 = param_1 + 2;
  lVar4 = *plVar8 - *param_1 >> 4;
  uVar5 = lVar4 * -0x590b21642c8590b2;
  if (uVar1 <= uVar5) {
    uVar1 = uVar5;
  }
  if (0x590b21642c858f < (ulong)(lVar4 * -0x2c8590b21642c859)) {
    uVar1 = 0xb21642c8590b21;
  }
  local_38 = plVar8;
  if (uVar1 == 0) {
    local_40 = 0;
  }
  else {
    if (0xb21642c8590b21 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    local_40 = FUN_0068b3fc(uVar1 * 0x170);
  }
  local_50 = (undefined8 *)(local_40 + lVar7 * 0x10);
  local_40 = local_40 + uVar1 * 0x170;
  uVar2 = *(undefined4 *)(param_2 + 1);
  uVar6 = *param_2;
  local_50[3] = 0;
  local_50[4] = 0;
  *(undefined4 *)(local_50 + 1) = uVar2;
  *local_50 = uVar6;
  uVar6 = param_2[2];
  local_50[3] = param_2[3];
  local_50[2] = uVar6;
  local_50[4] = param_2[4];
  uVar2 = *(undefined4 *)(param_2 + 5);
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  local_50[7] = 0;
  local_50[8] = 0;
  *(undefined4 *)(local_50 + 5) = uVar2;
  uVar6 = param_2[6];
  local_50[7] = param_2[7];
  local_50[6] = uVar6;
  local_50[8] = param_2[8];
  uVar9 = param_2[0xe];
  uVar6 = param_2[0xd];
  uVar10 = param_2[9];
  uVar13 = param_2[0xc];
  uVar12 = param_2[0xb];
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[6] = 0;
  local_50[10] = param_2[10];
  local_50[9] = uVar10;
  local_50[0xc] = uVar13;
  local_50[0xb] = uVar12;
  local_50[0xe] = uVar9;
  local_50[0xd] = uVar6;
  uVar9 = param_2[0x10];
  uVar6 = param_2[0xf];
  uVar12 = param_2[0x12];
  uVar10 = param_2[0x11];
  uVar2 = *(undefined4 *)(param_2 + 0x15);
  uVar14 = param_2[0x14];
  uVar13 = param_2[0x13];
  local_50[0x17] = 0;
  local_50[0x18] = 0;
  local_50[0x12] = uVar12;
  local_50[0x11] = uVar10;
  *(undefined4 *)(local_50 + 0x15) = uVar2;
  local_50[0x14] = uVar14;
  local_50[0x13] = uVar13;
  local_50[0x10] = uVar9;
  local_50[0xf] = uVar6;
  uVar6 = param_2[0x16];
  local_50[0x17] = param_2[0x17];
  local_50[0x16] = uVar6;
  local_50[0x18] = param_2[0x18];
  uVar9 = param_2[0x19];
  uVar6 = param_2[0x1b];
  param_2[0x16] = 0;
  param_2[0x17] = 0;
  param_2[0x18] = 0;
  param_2[0x19] = 0;
  local_50[0x1a] = param_2[0x1a];
  local_50[0x19] = uVar9;
  local_50[0x1b] = uVar6;
  uVar9 = param_2[0x1d];
  uVar6 = param_2[0x1c];
  param_2[0x1a] = 0;
  param_2[0x1b] = 0;
  local_50[0x1e] = param_2[0x1e];
  local_50[0x1d] = uVar9;
  local_50[0x1c] = uVar6;
  param_2[0x1d] = 0;
  param_2[0x1e] = 0;
  param_2[0x1c] = 0;
  local_50[0x21] = 0;
  local_50[0x20] = 0;
  uVar6 = param_2[0x1f];
  local_50[0x20] = param_2[0x20];
  local_50[0x1f] = uVar6;
  local_50[0x21] = param_2[0x21];
  uVar12 = param_2[0x23];
  uVar10 = param_2[0x22];
  param_2[0x1f] = 0;
  param_2[0x20] = 0;
  param_2[0x21] = 0;
  local_50[0x26] = 0;
  local_50[0x25] = 0;
  uVar9 = param_2[0x25];
  uVar6 = param_2[0x24];
  local_50[0x23] = uVar12;
  local_50[0x22] = uVar10;
  local_50[0x25] = uVar9;
  local_50[0x24] = uVar6;
  local_50[0x26] = param_2[0x26];
  uVar3 = *(undefined2 *)(param_2 + 0x27);
  param_2[0x25] = 0;
  param_2[0x26] = 0;
  param_2[0x24] = 0;
  local_50[0x2a] = 0;
  *(undefined2 *)(local_50 + 0x27) = uVar3;
  local_50[0x29] = 0;
  uVar6 = param_2[0x28];
  local_50[0x29] = param_2[0x29];
  local_50[0x28] = uVar6;
  local_50[0x2a] = param_2[0x2a];
  param_2[0x28] = 0;
  param_2[0x29] = 0;
  local_50[0x2d] = 0;
  local_50[0x2c] = 0;
  uVar6 = param_2[0x2b];
  local_50[0x2c] = param_2[0x2c];
  local_50[0x2b] = uVar6;
  local_50[0x2d] = param_2[0x2d];
  param_2[0x2c] = 0;
  param_2[0x2d] = 0;
  param_2[0x2a] = 0;
  param_2[0x2b] = 0;
  puStack_48 = local_50 + 0x2e;
                    /* try { // try from 00d2ec34 to 00d2ec3b has its CatchHandler @ 00d2ecb8 */
  FUN_00d2dfac(plVar8,*param_1,param_1[1],&local_50);
  __ptr = (undefined8 *)*param_1;
  lVar7 = param_1[2];
  puVar11 = (undefined8 *)param_1[1];
  param_1[1] = (long)puStack_48;
  *param_1 = (long)local_50;
  param_1[2] = local_40;
  local_50 = __ptr;
  puStack_48 = puVar11;
  local_40 = lVar7;
  while (puStack_48 != __ptr) {
    puStack_48 = puStack_48 + -0x2e;
    FUN_006c4fb8();
  }
  if (__ptr != (undefined8 *)0x0) {
    free(__ptr);
  }
  return;
}


// ==== 00d2ecf4  FUN_00d2ecf4  size=556

void FUN_00d2ecf4(long param_1,long param_2,undefined8 *param_3,long param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  puVar5 = *(undefined8 **)(param_1 + 8);
  param_4 = (long)puVar5 - param_4;
  puVar4 = puVar5;
  for (puVar1 = (undefined8 *)(param_2 + param_4); puVar1 < param_3; puVar1 = puVar1 + 0x2e) {
    uVar6 = *puVar1;
    uVar2 = *(undefined4 *)(puVar1 + 1);
    puVar4[3] = 0;
    puVar4[4] = 0;
    puVar4[2] = 0;
    *puVar4 = uVar6;
    *(undefined4 *)(puVar4 + 1) = uVar2;
    puVar4[2] = puVar1[2];
    puVar4[3] = puVar1[3];
    puVar4[4] = puVar1[4];
    uVar2 = *(undefined4 *)(puVar1 + 5);
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar4[7] = 0;
    puVar4[8] = 0;
    puVar4[6] = 0;
    *(undefined4 *)(puVar4 + 5) = uVar2;
    puVar4[6] = puVar1[6];
    puVar4[7] = puVar1[7];
    puVar4[8] = puVar1[8];
    uVar8 = puVar1[0xe];
    uVar6 = puVar1[0xd];
    uVar9 = puVar1[9];
    uVar11 = puVar1[0xc];
    uVar10 = puVar1[0xb];
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[6] = 0;
    puVar4[10] = puVar1[10];
    puVar4[9] = uVar9;
    puVar4[0xc] = uVar11;
    puVar4[0xb] = uVar10;
    puVar4[0xe] = uVar8;
    puVar4[0xd] = uVar6;
    uVar8 = puVar1[0x10];
    uVar6 = puVar1[0xf];
    uVar10 = puVar1[0x12];
    uVar9 = puVar1[0x11];
    uVar12 = puVar1[0x14];
    uVar11 = puVar1[0x13];
    uVar2 = *(undefined4 *)(puVar1 + 0x15);
    puVar4[0x17] = 0;
    puVar4[0x18] = 0;
    puVar4[0x16] = 0;
    puVar4[0x14] = uVar12;
    puVar4[0x13] = uVar11;
    *(undefined4 *)(puVar4 + 0x15) = uVar2;
    puVar4[0x12] = uVar10;
    puVar4[0x11] = uVar9;
    puVar4[0x10] = uVar8;
    puVar4[0xf] = uVar6;
    puVar4[0x16] = puVar1[0x16];
    puVar4[0x17] = puVar1[0x17];
    puVar4[0x18] = puVar1[0x18];
    uVar8 = puVar1[0x19];
    uVar6 = puVar1[0x1b];
    puVar1[0x16] = 0;
    puVar1[0x17] = 0;
    puVar1[0x18] = 0;
    puVar4[0x1a] = puVar1[0x1a];
    puVar4[0x19] = uVar8;
    puVar4[0x1b] = uVar6;
    uVar8 = puVar1[0x1d];
    uVar6 = puVar1[0x1c];
    puVar1[0x1a] = 0;
    puVar1[0x1b] = 0;
    puVar1[0x19] = 0;
    puVar4[0x1e] = puVar1[0x1e];
    puVar4[0x1d] = uVar8;
    puVar4[0x1c] = uVar6;
    puVar1[0x1d] = 0;
    puVar1[0x1e] = 0;
    puVar1[0x1c] = 0;
    puVar4[0x1f] = 0;
    puVar4[0x20] = 0;
    puVar4[0x21] = 0;
    puVar4[0x1f] = puVar1[0x1f];
    puVar4[0x20] = puVar1[0x20];
    puVar4[0x21] = puVar1[0x21];
    uVar8 = puVar1[0x23];
    uVar6 = puVar1[0x22];
    puVar1[0x1f] = 0;
    puVar1[0x20] = 0;
    puVar1[0x21] = 0;
    puVar4[0x25] = 0;
    puVar4[0x26] = 0;
    puVar4[0x24] = 0;
    puVar4[0x23] = uVar8;
    puVar4[0x22] = uVar6;
    puVar4[0x24] = puVar1[0x24];
    puVar4[0x25] = puVar1[0x25];
    puVar4[0x26] = puVar1[0x26];
    uVar3 = *(undefined2 *)(puVar1 + 0x27);
    puVar1[0x25] = 0;
    puVar1[0x26] = 0;
    puVar1[0x24] = 0;
    puVar4[0x29] = 0;
    puVar4[0x2a] = 0;
    puVar4[0x28] = 0;
    *(undefined2 *)(puVar4 + 0x27) = uVar3;
    puVar4[0x28] = puVar1[0x28];
    puVar4[0x29] = puVar1[0x29];
    puVar4[0x2a] = puVar1[0x2a];
    puVar1[0x28] = 0;
    puVar1[0x29] = 0;
    puVar1[0x2a] = 0;
    puVar4[0x2b] = 0;
    puVar4[0x2c] = 0;
    puVar4[0x2d] = 0;
    puVar4[0x2b] = puVar1[0x2b];
    puVar4[0x2c] = puVar1[0x2c];
    puVar4[0x2d] = puVar1[0x2d];
    puVar1[0x2b] = 0;
    puVar1[0x2c] = 0;
    puVar1[0x2d] = 0;
    puVar4 = puVar4 + 0x2e;
  }
  *(undefined8 **)(param_1 + 8) = puVar4;
  if (param_4 != 0) {
    lVar7 = (param_4 >> 4) * 0x10;
    do {
      puVar5 = puVar5 + -0x2e;
      FUN_00d2f164(puVar5,param_2 + -0x170 + lVar7);
      lVar7 = lVar7 + -0x170;
    } while (lVar7 != 0);
  }
  return;
}


// ==== 00d2ef20  FUN_00d2ef20  size=580

undefined8 FUN_00d2ef20(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  undefined2 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  uVar6 = param_2[1];
  FUN_00d2dfac(param_1 + 2,*param_1);
  puVar3 = (undefined8 *)param_1[1];
  if (puVar3 != param_3) {
    puVar4 = (undefined8 *)param_2[2];
    do {
      uVar5 = *param_3;
      uVar1 = *(undefined4 *)(param_3 + 1);
      puVar4[3] = 0;
      puVar4[4] = 0;
      puVar4[2] = 0;
      *puVar4 = uVar5;
      *(undefined4 *)(puVar4 + 1) = uVar1;
      puVar4[2] = param_3[2];
      puVar4[3] = param_3[3];
      puVar4[4] = param_3[4];
      uVar1 = *(undefined4 *)(param_3 + 5);
      param_3[2] = 0;
      param_3[3] = 0;
      param_3[4] = 0;
      puVar4[7] = 0;
      puVar4[8] = 0;
      puVar4[6] = 0;
      *(undefined4 *)(puVar4 + 5) = uVar1;
      puVar4[6] = param_3[6];
      puVar4[7] = param_3[7];
      puVar4[8] = param_3[8];
      uVar7 = param_3[0xe];
      uVar5 = param_3[0xd];
      uVar8 = param_3[9];
      uVar10 = param_3[0xc];
      uVar9 = param_3[0xb];
      param_3[7] = 0;
      param_3[8] = 0;
      param_3[6] = 0;
      puVar4[10] = param_3[10];
      puVar4[9] = uVar8;
      puVar4[0xc] = uVar10;
      puVar4[0xb] = uVar9;
      puVar4[0xe] = uVar7;
      puVar4[0xd] = uVar5;
      uVar7 = param_3[0x10];
      uVar5 = param_3[0xf];
      uVar9 = param_3[0x12];
      uVar8 = param_3[0x11];
      uVar11 = param_3[0x14];
      uVar10 = param_3[0x13];
      uVar1 = *(undefined4 *)(param_3 + 0x15);
      puVar4[0x17] = 0;
      puVar4[0x18] = 0;
      puVar4[0x16] = 0;
      puVar4[0x14] = uVar11;
      puVar4[0x13] = uVar10;
      *(undefined4 *)(puVar4 + 0x15) = uVar1;
      puVar4[0x12] = uVar9;
      puVar4[0x11] = uVar8;
      puVar4[0x10] = uVar7;
      puVar4[0xf] = uVar5;
      puVar4[0x16] = param_3[0x16];
      puVar4[0x17] = param_3[0x17];
      puVar4[0x18] = param_3[0x18];
      uVar7 = param_3[0x19];
      uVar5 = param_3[0x1b];
      param_3[0x16] = 0;
      param_3[0x17] = 0;
      param_3[0x18] = 0;
      puVar4[0x1a] = param_3[0x1a];
      puVar4[0x19] = uVar7;
      puVar4[0x1b] = uVar5;
      uVar7 = param_3[0x1d];
      uVar5 = param_3[0x1c];
      param_3[0x1a] = 0;
      param_3[0x1b] = 0;
      param_3[0x19] = 0;
      puVar4[0x1e] = param_3[0x1e];
      puVar4[0x1d] = uVar7;
      puVar4[0x1c] = uVar5;
      param_3[0x1d] = 0;
      param_3[0x1e] = 0;
      param_3[0x1c] = 0;
      puVar4[0x1f] = 0;
      puVar4[0x20] = 0;
      puVar4[0x21] = 0;
      puVar4[0x1f] = param_3[0x1f];
      puVar4[0x20] = param_3[0x20];
      puVar4[0x21] = param_3[0x21];
      uVar7 = param_3[0x23];
      uVar5 = param_3[0x22];
      param_3[0x1f] = 0;
      param_3[0x20] = 0;
      param_3[0x21] = 0;
      puVar4[0x25] = 0;
      puVar4[0x26] = 0;
      puVar4[0x24] = 0;
      puVar4[0x23] = uVar7;
      puVar4[0x22] = uVar5;
      puVar4[0x24] = param_3[0x24];
      puVar4[0x25] = param_3[0x25];
      puVar4[0x26] = param_3[0x26];
      uVar2 = *(undefined2 *)(param_3 + 0x27);
      param_3[0x25] = 0;
      param_3[0x26] = 0;
      param_3[0x24] = 0;
      puVar4[0x29] = 0;
      puVar4[0x2a] = 0;
      puVar4[0x28] = 0;
      *(undefined2 *)(puVar4 + 0x27) = uVar2;
      puVar4[0x28] = param_3[0x28];
      puVar4[0x29] = param_3[0x29];
      puVar4[0x2a] = param_3[0x2a];
      param_3[0x28] = 0;
      param_3[0x29] = 0;
      param_3[0x2a] = 0;
      puVar4[0x2b] = 0;
      puVar4[0x2c] = 0;
      puVar4[0x2d] = 0;
      puVar4[0x2b] = param_3[0x2b];
      puVar4[0x2c] = param_3[0x2c];
      puVar4[0x2d] = param_3[0x2d];
      param_3[0x2b] = 0;
      param_3[0x2c] = 0;
      param_3[0x2d] = 0;
      param_3 = param_3 + 0x2e;
      puVar4 = (undefined8 *)(param_2[2] + 0x170);
      param_2[2] = puVar4;
    } while (param_3 != puVar3);
  }
  uVar5 = *param_1;
  *param_1 = param_2[1];
  param_2[1] = uVar5;
  uVar5 = param_1[1];
  param_1[1] = param_2[2];
  param_2[2] = uVar5;
  uVar5 = param_1[2];
  param_1[2] = param_2[3];
  param_2[3] = uVar5;
  *param_2 = param_2[1];
  return uVar6;
}


// ==== 00d2f164  FUN_00d2f164  size=672

undefined8 * FUN_00d2f164(undefined8 *param_1,undefined8 *param_2)

{
  void *pvVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  uVar2 = *param_2;
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 1);
  *param_1 = uVar2;
  pvVar1 = (void *)param_1[2];
  if (pvVar1 != (void *)0x0) {
    param_1[3] = pvVar1;
    free(pvVar1);
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
  }
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  pvVar1 = (void *)param_1[6];
  *(undefined4 *)(param_1 + 5) = *(undefined4 *)(param_2 + 5);
  if (pvVar1 != (void *)0x0) {
    param_1[7] = pvVar1;
    free(pvVar1);
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
  }
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  uVar3 = param_2[10];
  uVar2 = param_2[9];
  uVar5 = param_2[0xc];
  uVar4 = param_2[0xb];
  uVar6 = param_2[0xd];
  pvVar1 = (void *)param_1[0x16];
  param_1[0xe] = param_2[0xe];
  param_1[0xd] = uVar6;
  param_1[0xc] = uVar5;
  param_1[0xb] = uVar4;
  param_1[10] = uVar3;
  param_1[9] = uVar2;
  uVar3 = param_2[0x14];
  uVar2 = param_2[0x13];
  uVar5 = param_2[0x12];
  uVar4 = param_2[0x11];
  uVar7 = param_2[0x10];
  uVar6 = param_2[0xf];
  *(undefined4 *)(param_1 + 0x15) = *(undefined4 *)(param_2 + 0x15);
  param_1[0x14] = uVar3;
  param_1[0x13] = uVar2;
  param_1[0x12] = uVar5;
  param_1[0x11] = uVar4;
  param_1[0x10] = uVar7;
  param_1[0xf] = uVar6;
  if (pvVar1 != (void *)0x0) {
    param_1[0x17] = pvVar1;
    free(pvVar1);
    param_1[0x16] = 0;
    param_1[0x17] = 0;
    param_1[0x18] = 0;
  }
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_2[0x16] = 0;
  param_2[0x17] = 0;
  param_2[0x18] = 0;
  if ((*(byte *)(param_1 + 0x19) & 1) != 0) {
    free((void *)param_1[0x1b]);
  }
  uVar3 = param_2[0x1a];
  uVar2 = param_2[0x19];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1a] = uVar3;
  param_1[0x19] = uVar2;
  *(undefined2 *)(param_2 + 0x19) = 0;
  if ((*(byte *)(param_1 + 0x1c) & 1) != 0) {
    free((void *)param_1[0x1e]);
  }
  uVar3 = param_2[0x1d];
  uVar2 = param_2[0x1c];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1d] = uVar3;
  param_1[0x1c] = uVar2;
  *(undefined2 *)(param_2 + 0x1c) = 0;
  pvVar1 = (void *)param_1[0x1f];
  if (pvVar1 != (void *)0x0) {
    param_1[0x20] = pvVar1;
    free(pvVar1);
    param_1[0x1f] = 0;
    param_1[0x20] = 0;
    param_1[0x21] = 0;
  }
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_2[0x1f] = 0;
  param_2[0x20] = 0;
  param_2[0x21] = 0;
  uVar2 = param_2[0x22];
  pvVar1 = (void *)param_1[0x24];
  param_1[0x23] = param_2[0x23];
  param_1[0x22] = uVar2;
  if (pvVar1 != (void *)0x0) {
    param_1[0x25] = pvVar1;
    free(pvVar1);
    param_1[0x24] = 0;
    param_1[0x25] = 0;
    param_1[0x26] = 0;
  }
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_2[0x24] = 0;
  param_2[0x25] = 0;
  param_2[0x26] = 0;
  pvVar1 = (void *)param_1[0x28];
  *(undefined2 *)(param_1 + 0x27) = *(undefined2 *)(param_2 + 0x27);
  if (pvVar1 != (void *)0x0) {
    param_1[0x29] = pvVar1;
    free(pvVar1);
    param_1[0x28] = 0;
    param_1[0x29] = 0;
    param_1[0x2a] = 0;
  }
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_2[0x28] = 0;
  param_2[0x29] = 0;
  param_2[0x2a] = 0;
  pvVar1 = (void *)param_1[0x2b];
  if (pvVar1 != (void *)0x0) {
    param_1[0x2c] = pvVar1;
    free(pvVar1);
    param_1[0x2b] = 0;
    param_1[0x2c] = 0;
    param_1[0x2d] = 0;
  }
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_2[0x2b] = 0;
  param_2[0x2c] = 0;
  param_2[0x2d] = 0;
  return param_1;
}


// ==== 00d2f4d4  FUN_00d2f4d4  size=48

void FUN_00d2f4d4(void)

{
  uint uVar1;
  
  FUN_00e14c58();
  uVar1 = FUN_00e22f5c();
  if ((uVar1 & 1) == 0) {
    FUN_00e14d24();
    uVar1 = FUN_00e22f5c();
    if ((uVar1 & 1) == 0) {
      FUN_00e14df0();
      FUN_00e22f5c();
      return;
    }
  }
  return;
}


// ==== 00d2f504  FUN_00d2f504  size=1788

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d2f504(undefined8 *param_1,ulong param_2,long param_3)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *pvVar3;
  int iVar4;
  void **ppvVar5;
  bool bVar6;
  int *piVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  long lVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  size_t __n;
  long *plVar21;
  ulong uVar22;
  int iVar24;
  undefined8 uVar23;
  int iVar26;
  undefined8 uVar25;
  ulong local_b8;
  long local_b0;
  void *local_a8;
  void *local_a0;
  undefined8 local_98;
  void *local_90;
  void *local_88;
  undefined8 local_80;
  ulong *local_78;
  void **local_70;
  void **local_68;
  int *local_60;
  ulong uStack_58;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  local_b8 = param_2;
  local_b0 = param_3;
  if (param_2 == 0) {
    piVar7 = (int *)0x0;
    piVar15 = (int *)0x0;
  }
  else {
    if (param_2 >> 0x3e != 0) {
                    /* try { // try from 00d2fbf8 to 00d2fbff has its CatchHandler @ 00d2fc10 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    __n = param_2 * 4;
                    /* try { // try from 00d2f540 to 00d2f547 has its CatchHandler @ 00d2fc10 */
    piVar7 = (int *)FUN_0068b3fc(__n);
    *param_1 = piVar7;
    param_1[2] = piVar7 + param_2;
    memset(piVar7,0,__n);
    uVar8 = (__n - 4 >> 2) + 1;
    piVar15 = piVar7 + uVar8;
    param_1[1] = piVar15;
    if ((uVar8 & 0x3fffffffffffffff) != 0) {
      if (__n - 4 < 0x1c) {
        uVar10 = 0;
        piVar13 = piVar7;
LAB_00d2f5e4:
        do {
          piVar15 = piVar13 + 1;
          *piVar13 = (int)uVar10;
          uVar10 = (ulong)((int)uVar10 + 1);
          piVar13 = piVar15;
        } while (piVar7 + uVar8 != piVar15);
      }
      else {
        uVar10 = uVar8 & 0x7ffffffffffffff8;
        piVar13 = piVar7 + uVar10;
        piVar15 = piVar7 + 4;
        uVar22 = uVar10;
        uVar23 = _DAT_00414930;
        uVar25 = _UNK_00414938;
        do {
          iVar24 = (int)((ulong)uVar23 >> 0x20);
          iVar26 = (int)((ulong)uVar25 >> 0x20);
          *(undefined8 *)(piVar15 + -2) = uVar25;
          *(undefined8 *)(piVar15 + -4) = uVar23;
          *(ulong *)(piVar15 + 2) = CONCAT44(iVar26 + 4,(int)uVar25 + 4);
          *(ulong *)piVar15 = CONCAT44(iVar24 + 4,(int)uVar23 + 4);
          uVar23 = CONCAT44(iVar24 + 8,(int)uVar23 + 8);
          uVar25 = CONCAT44(iVar26 + 8,(int)uVar25 + 8);
          uVar22 = uVar22 - 8;
          piVar15 = piVar15 + 8;
        } while (uVar22 != 0);
        if (uVar8 != uVar10) goto LAB_00d2f5e4;
      }
      piVar7 = (int *)*param_1;
      piVar15 = (int *)param_1[1];
    }
  }
  plVar21 = param_1 + 1;
                    /* try { // try from 00d2f5fc to 00d2f5ff has its CatchHandler @ 00d2fc00 */
  uVar8 = FUN_016ec6a0();
  if ((uVar8 & 1) == 0) {
    local_78 = &local_b8;
    FUN_00d30800(piVar7,piVar15,&local_78);
    piVar13 = (int *)*param_1;
    piVar7 = (int *)*plVar21;
    piVar15 = piVar13;
    if (piVar13 != piVar7) goto LAB_00d2f68c;
  }
  else {
    lVar12 = (long)piVar15 - (long)piVar7;
    local_90 = (void *)0x0;
    local_88 = (void *)0x0;
    local_80 = 0;
    local_a8 = (void *)0x0;
    local_a0 = (void *)0x0;
    local_98 = 0;
    if (7 < lVar12) {
      if (lVar12 < 0x80) {
        if (piVar7 + 1 != piVar15) {
          iVar24 = *piVar7;
          iVar26 = *(int *)(local_b0 + (long)piVar7[2] * 0x40 + 0x3c);
          if (iVar26 < *(int *)(local_b0 + (long)iVar24 * 0x40 + 0x3c)) {
            piVar13 = piVar7 + 2;
            uVar8 = 1;
            do {
              uVar22 = uVar8;
              piVar11 = piVar13;
              if (piVar15 <= piVar11) break;
              iVar4 = *(int *)(local_b0 + (long)*piVar11 * 0x40 + 0x3c);
              bVar6 = iVar4 < iVar26;
              piVar13 = piVar11 + 1;
              uVar8 = uVar22 + 1;
              iVar26 = iVar4;
            } while (bVar6);
            *piVar7 = piVar11[-1];
            piVar11[-1] = iVar24;
            if (2 < uVar22) {
              piVar13 = piVar7 + 2;
              piVar14 = piVar11 + -2;
              do {
                iVar24 = piVar13[-1];
                piVar13[-1] = *piVar14;
                *piVar14 = iVar24;
                bVar6 = piVar13 < piVar14 + -1;
                piVar13 = piVar13 + 1;
                piVar14 = piVar14 + -1;
              } while (bVar6);
            }
          }
          else {
            piVar13 = piVar7 + 2;
            do {
              piVar11 = piVar13;
              if (piVar15 <= piVar11) break;
              iVar24 = *(int *)(local_b0 + (long)*piVar11 * 0x40 + 0x3c);
              bVar6 = iVar26 <= iVar24;
              piVar13 = piVar11 + 1;
              iVar26 = iVar24;
            } while (bVar6);
          }
          piVar13 = piVar11 + 1;
          if (piVar11 != piVar7) {
            piVar13 = piVar11;
          }
          for (; piVar13 < piVar15; piVar13 = piVar13 + 1) {
            iVar24 = *piVar13;
            piVar14 = piVar13;
            piVar11 = piVar7;
            if ((long)piVar13 - (long)piVar7 != 0) {
              uVar8 = (long)piVar13 - (long)piVar7 >> 2;
              do {
                uVar10 = uVar8 >> 1;
                uVar22 = uVar8 + ~uVar10;
                uVar8 = uVar10;
                if (*(int *)(local_b0 + (long)piVar11[uVar10] * 0x40 + 0x3c) <=
                    *(int *)(local_b0 + (long)iVar24 * 0x40 + 0x3c)) {
                  piVar11 = piVar11 + uVar10 + 1;
                  uVar8 = uVar22;
                }
              } while (uVar8 != 0);
            }
            while (piVar11 < piVar14) {
              *piVar14 = piVar14[-1];
              piVar14 = piVar14 + -1;
            }
            *piVar11 = iVar24;
          }
        }
      }
      else {
        uVar22 = lVar12 >> 2;
        uVar8 = 0;
        local_70 = &local_90;
        local_68 = &local_a8;
        local_78 = (ulong *)CONCAT44(local_78._4_4_,7);
        uVar10 = uVar22;
        do {
          uVar16 = uVar10 >> 1;
          uVar8 = uVar10 & 1 | uVar8;
          bVar6 = 0x3f < uVar10;
          uVar10 = uVar16;
        } while (bVar6);
        uVar8 = uVar8 + uVar16;
        do {
          ppvVar5 = local_68;
          if (piVar7 + 1 == piVar15) {
            uVar10 = 1;
            uVar16 = uVar10;
            if (1 < (long)uVar8) goto LAB_00d2f91c;
          }
          else {
            iVar24 = *piVar7;
            iVar26 = *(int *)(local_b0 + (long)piVar7[2] * 0x40 + 0x3c);
            piVar13 = piVar7 + 2;
            if (iVar26 < *(int *)(local_b0 + (long)iVar24 * 0x40 + 0x3c)) {
              piVar14 = piVar13;
              uVar10 = 1;
              do {
                uVar16 = uVar10;
                piVar11 = piVar14;
                if (piVar15 <= piVar11) break;
                iVar4 = *(int *)(local_b0 + (long)*piVar11 * 0x40 + 0x3c);
                bVar6 = iVar4 < iVar26;
                piVar14 = piVar11 + 1;
                uVar10 = uVar16 + 1;
                iVar26 = iVar4;
              } while (bVar6);
              *piVar7 = piVar11[-1];
              piVar11[-1] = iVar24;
              if (2 < uVar16) {
                piVar14 = piVar11 + -2;
                do {
                  iVar24 = piVar13[-1];
                  piVar13[-1] = *piVar14;
                  *piVar14 = iVar24;
                  bVar6 = piVar13 < piVar14 + -1;
                  piVar13 = piVar13 + 1;
                  piVar14 = piVar14 + -1;
                } while (bVar6);
              }
            }
            else {
              do {
                piVar11 = piVar13;
                if (piVar15 <= piVar11) break;
                iVar24 = *(int *)(local_b0 + (long)*piVar11 * 0x40 + 0x3c);
                bVar6 = iVar26 <= iVar24;
                piVar13 = piVar11 + 1;
                iVar26 = iVar24;
              } while (bVar6);
            }
            uVar10 = (long)piVar11 - (long)piVar7 >> 2;
            uVar16 = uVar10;
            if ((long)uVar10 < (long)uVar8) {
LAB_00d2f91c:
              uVar10 = uVar8;
              if ((long)uVar22 <= (long)uVar8) {
                uVar10 = uVar22;
              }
              piVar13 = piVar7 + uVar16 + 1;
              if (uVar16 != 0) {
                piVar13 = piVar7 + uVar16;
              }
              for (; piVar13 < piVar7 + uVar10; piVar13 = piVar13 + 1) {
                iVar24 = *piVar13;
                piVar14 = piVar13;
                piVar11 = piVar7;
                if ((long)piVar13 - (long)piVar7 != 0) {
                  uVar16 = (long)piVar13 - (long)piVar7 >> 2;
                  do {
                    uVar20 = uVar16 >> 1;
                    uVar1 = uVar16 + ~uVar20;
                    uVar16 = uVar20;
                    if (*(int *)(local_b0 + (long)piVar11[uVar20] * 0x40 + 0x3c) <=
                        *(int *)(local_b0 + (long)iVar24 * 0x40 + 0x3c)) {
                      piVar11 = piVar11 + uVar20 + 1;
                      uVar16 = uVar1;
                    }
                  } while (uVar16 != 0);
                }
                while (piVar11 < piVar14) {
                  *piVar14 = piVar14[-1];
                  piVar14 = piVar14 + -1;
                }
                *piVar11 = iVar24;
              }
            }
          }
          puVar2 = (undefined8 *)local_68[1];
          local_60 = piVar7;
          uStack_58 = uVar10;
          if (puVar2 < local_68[2]) {
            puVar2[1] = uVar10;
            *puVar2 = piVar7;
            local_68[1] = puVar2 + 2;
          }
          else {
                    /* try { // try from 00d2f9f8 to 00d2fa03 has its CatchHandler @ 00d2fc2c */
            FUN_00732258(local_68,&local_60);
          }
          pvVar3 = *ppvVar5;
          lVar12 = (long)ppvVar5[1] - (long)pvVar3;
          while (uVar16 = lVar12 >> 4, 1 < uVar16) {
            lVar9 = uVar16 - 2;
            if (lVar12 < 0x21) {
              lVar18 = *(long *)((long)pvVar3 + lVar9 * 0x10 + 8);
              lVar17 = *(long *)((long)pvVar3 + uVar16 * 0x10 + -8);
LAB_00d2faac:
              if (lVar17 < lVar18) break;
              FUN_00d2fd38(&local_78,lVar9,&local_b8);
            }
            else {
              lVar18 = *(long *)((long)pvVar3 + lVar9 * 0x10 + 8);
              lVar17 = *(long *)((long)pvVar3 + uVar16 * 0x10 + -8);
              lVar19 = *(long *)((long)pvVar3 + (uVar16 - 3) * 0x10 + 8);
              if ((lVar17 + lVar18 < lVar19) &&
                 ((lVar12 < 0x31 ||
                  (lVar18 + lVar19 < *(long *)((long)pvVar3 + uVar16 * 0x10 + -0x38)))))
              goto LAB_00d2faac;
              lVar12 = uVar16 - 3;
              if (lVar17 <= lVar19) {
                lVar12 = lVar9;
              }
                    /* try { // try from 00d2fa24 to 00d2fabf has its CatchHandler @ 00d2fc30 */
              FUN_00d2fd38(&local_78,lVar12,&local_b8);
            }
            pvVar3 = *local_68;
            ppvVar5 = local_68;
            lVar12 = (long)local_68[1] - (long)pvVar3;
          }
          uVar22 = uVar22 - uVar10;
          piVar7 = piVar7 + uVar10;
        } while (uVar22 != 0);
        pvVar3 = *ppvVar5;
        lVar12 = (long)ppvVar5[1] - (long)pvVar3;
        while (uVar8 = lVar12 >> 4, 1 < uVar8) {
          lVar9 = uVar8 - 2;
          if ((0x20 < lVar12) &&
             (lVar9 = uVar8 - 3,
             *(long *)((long)pvVar3 + uVar8 * 0x10 + -8) <=
             *(long *)((long)pvVar3 + (uVar8 - 3) * 0x10 + 8))) {
            lVar9 = uVar8 - 2;
          }
                    /* try { // try from 00d2fb00 to 00d2fb0b has its CatchHandler @ 00d2fc28 */
          FUN_00d2fd38(&local_78,lVar9,&local_b8);
          pvVar3 = *local_68;
          lVar12 = (long)local_68[1] - (long)pvVar3;
        }
      }
    }
    if (local_a8 != (void *)0x0) {
      local_a0 = local_a8;
      free(local_a8);
    }
    if (local_90 != (void *)0x0) {
      local_88 = local_90;
      free(local_90);
    }
    piVar13 = (int *)*param_1;
    piVar7 = (int *)*plVar21;
    piVar15 = piVar13;
    if (piVar13 != piVar7) {
LAB_00d2f68c:
      do {
        piVar13 = piVar15;
        if (piVar7 == piVar13 + 1) {
          return;
        }
        piVar15 = piVar13 + 1;
      } while (*(int *)(local_b0 + (long)*piVar13 * 0x40 + 0x3c) !=
               *(int *)(local_b0 + (long)piVar13[2] * 0x40 + 0x3c));
      if (piVar13 == piVar7) {
        return;
      }
      goto LAB_00d2f6c0;
    }
  }
  if (piVar13 == piVar7) {
    return;
  }
LAB_00d2f6c0:
  piVar15 = piVar13 + 2;
  if (piVar15 != piVar7) {
    iVar24 = *piVar13;
    do {
      iVar26 = *piVar15;
      if (*(int *)(local_b0 + (long)iVar24 * 0x40 + 0x3c) !=
          *(int *)(local_b0 + (long)iVar26 * 0x40 + 0x3c)) {
        piVar13 = piVar13 + 1;
        *piVar13 = iVar26;
        iVar24 = iVar26;
      }
      piVar15 = piVar15 + 1;
    } while (piVar7 != piVar15);
    piVar7 = (int *)*plVar21;
  }
  if (piVar13 + 1 != piVar7) {
    *plVar21 = (long)(piVar13 + 1);
  }
  return;
}


