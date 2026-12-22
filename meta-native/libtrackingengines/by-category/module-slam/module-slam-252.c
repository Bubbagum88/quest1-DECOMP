// module-slam part 252 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   018b1254  FUN_018b1254  [none]
//   018b1490  FUN_018b1490  [none]
//   018d8974  FUN_018d8974  [none]
//   018d8b04  FUN_018d8b04  [none]
//   018d96c0  FUN_018d96c0  [none]
//   018d9d4c  FUN_018d9d4c  [none]
//   018d9f04  FUN_018d9f04  [none]
//   018dabb0  FUN_018dabb0  [none]
//   018e57a4  FUN_018e57a4  [none]
//   018e5980  FUN_018e5980  [none]
//   018e5994  FUN_018e5994  [none]
//   018e59a8  FUN_018e59a8  [none]
//   018e5a04  FUN_018e5a04  [none]
//   018e5a60  FUN_018e5a60  [none]
//   018e5a68  FUN_018e5a68  [none]
//   018e5a74  FUN_018e5a74  [none]
//   018e5a7c  FUN_018e5a7c  [none]
//   018e5a88  FUN_018e5a88  [none]
//   018e5a90  FUN_018e5a90  [none]
//   018e5a98  FUN_018e5a98  [none]
//   018e5aa0  FUN_018e5aa0  [none]
//   018e5aa8  FUN_018e5aa8  [none]
//   018e5ae4  FUN_018e5ae4  [none]
//   018f29b8  FUN_018f29b8  [none]
//   018f2cb4  FUN_018f2cb4  [none]
//   018f2d44  FUN_018f2d44  [none]
//   018f2dd4  FUN_018f2dd4  [none]
//   018f2e88  FUN_018f2e88  [none]
//   018f2f28  FUN_018f2f28  [none]
//   018f4588  FUN_018f4588  [none]
//   018f48a8  FUN_018f48a8  [none]
//   018f4938  FUN_018f4938  [none]
//   018f49c8  FUN_018f49c8  [none]
//   018f4a7c  FUN_018f4a7c  [none]
//   018f4b18  FUN_018f4b18  [none]
//   018f4c7c  FUN_018f4c7c  [none]
//   018f4fbc  FUN_018f4fbc  [none]
//   018f504c  FUN_018f504c  [none]
//   018f50dc  FUN_018f50dc  [none]
//   018f5190  FUN_018f5190  [none]
//   018f522c  FUN_018f522c  [none]
//   018f5390  FUN_018f5390  [none]
//   018f53f4  FUN_018f53f4  [none]
//   018f5418  FUN_018f5418  [none]
//   018f5468  FUN_018f5468  [none]
//   018f547c  FUN_018f547c  [none]
//   018f5654  FUN_018f5654  [none]
//   018f56cc  FUN_018f56cc  [none]
//   018f67a0  FUN_018f67a0  [none]
//   018f6ca4  FUN_018f6ca4  [none]
//   018f6f08  FUN_018f6f08  [none]
//   018f88b8  FUN_018f88b8  [none]
//   018faabc  FUN_018faabc  [none]
//   01907a94  FUN_01907a94  [none]
//   01910adc  FUN_01910adc  [none]
//   01910b30  FUN_01910b30  [none]
//   01910b50  FUN_01910b50  [none]
//   01910b6c  FUN_01910b6c  [none]
//   01910b80  FUN_01910b80  [none]
//   01912f5c  FUN_01912f5c  [none]
//   01913028  FUN_01913028  [none]
//   019136a8  FUN_019136a8  [none]
//   019137b4  FUN_019137b4  [none]
//   019138c0  FUN_019138c0  [none]
//   01913904  FUN_01913904  [none]
//   019139d4  FUN_019139d4  [none]

// ==== 018b1254  FUN_018b1254  size=572

ulong FUN_018b1254(double param_1,double param_2,double param_3,double param_4,double *param_5)

{
  uint uVar1;
  ulong uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  dVar5 = param_1 * param_3 - param_4 * 4.0;
  dVar8 = (dVar5 * -3.0 + param_2 * param_2) / 9.0;
  dVar7 = (param_2 * -2.0 * param_2 * param_2 + dVar5 * param_2 * 9.0 +
          ((param_2 * 4.0 * param_4 - param_3 * param_3) - param_4 * param_1 * param_1) * 27.0) /
          54.0;
  dVar5 = dVar7 * dVar7 - dVar8 * dVar8 * dVar8;
  if (0.0 <= dVar5) {
    dVar4 = pow(ABS(dVar7) + SQRT(dVar5),0.3333333333333333);
    dVar5 = -dVar4;
    if (dVar7 <= 0.0) {
      dVar5 = dVar4;
    }
    if (DAT_00418830 < ABS(dVar4)) {
      dVar5 = dVar5 + dVar8 / dVar5;
    }
  }
  else {
    dVar8 = SQRT(dVar8);
    dVar7 = dVar7 / (dVar8 * dVar8 * dVar8);
    if (1.0 < dVar7) {
      dVar7 = 1.0;
    }
    dVar5 = acos(dVar7);
    dVar5 = cos((dVar5 + DAT_00418fd8) * 0.3333333333333333);
    dVar5 = dVar8 * -2.0 * dVar5;
  }
  dVar7 = param_1 * 0.25;
  dVar5 = dVar5 + param_2 / 3.0;
  dVar8 = (dVar7 * param_1 - param_2) + dVar5;
  if (0.0 <= dVar8) {
    dVar3 = SQRT(dVar8);
    dVar4 = param_1 * 3.0 * dVar7 - (param_2 + param_2);
    if (DAT_004188b0 <= dVar3) {
      dVar5 = ((param_1 * param_2 - (param_3 + param_3)) - dVar7 * param_1 * param_1) / dVar3;
      dVar6 = dVar5 + (dVar4 - dVar8);
      dVar4 = (dVar4 - dVar8) - dVar5;
      if (0.0 <= dVar6) goto LAB_018b13f0;
LAB_018b1480:
      uVar2 = 0;
    }
    else {
      dVar5 = dVar5 * dVar5 - param_4 * 4.0;
      if (dVar5 < 0.0) goto LAB_018b13a4;
      dVar5 = SQRT(dVar5);
      dVar5 = dVar5 + dVar5;
      dVar6 = dVar5 + dVar4;
      dVar4 = dVar4 - dVar5;
      if (dVar6 < 0.0) goto LAB_018b1480;
LAB_018b13f0:
      dVar5 = dVar3 * 0.5 - dVar7;
      uVar2 = 2;
      *param_5 = dVar5 + SQRT(dVar6) * 0.5;
      param_5[1] = dVar5 - SQRT(dVar6) * 0.5;
    }
    if (0.0 <= dVar4) {
      dVar7 = dVar3 * -0.5 - dVar7;
      uVar1 = (uint)uVar2;
      param_5[uVar2] = dVar7 + SQRT(dVar4) * 0.5;
      uVar2 = (ulong)(uVar1 + 2);
      param_5[uVar1 | 1] = dVar7 - SQRT(dVar4) * 0.5;
    }
  }
  else {
LAB_018b13a4:
    uVar2 = 0;
  }
  return uVar2;
}


// ==== 018b1490  FUN_018b1490  size=88

undefined1  [16]
FUN_018b1490(double param_1,double param_2,double param_3,double param_4,double param_5,
            double *param_6)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  double dVar3;
  double dVar4;
  
  dVar4 = *param_6;
  dVar3 = param_3 + param_5 * (param_2 + param_2 + param_5 * (param_5 * 4.0 + param_1 * 3.0));
  *param_6 = param_5;
  if (dVar3 == 0.0) {
    auVar1._0_8_ = (dVar4 + param_5) * 0.5;
    auVar1._8_8_ = 0;
    return auVar1;
  }
  auVar2._0_8_ = param_5 - (param_4 +
                           param_5 * (param_3 + param_5 * (param_2 + param_5 * (param_1 + param_5)))
                           ) / dVar3;
  auVar2._8_8_ = 0;
  return auVar2;
}


// ==== 018d8974  FUN_018d8974  size=400

undefined1  [16]
FUN_018d8974(uint *param_1,float *param_2,int *param_3,float *param_4,uint *param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  float fVar10;
  undefined1 auVar11 [16];
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  
  uVar3 = *param_1;
  if ((int)uVar3 < 1) {
    return ZEXT816(0);
  }
  iVar2 = *param_3;
  if (iVar2 == 1) {
    uVar1 = *param_5;
    if (uVar1 == 1) {
      if (uVar3 % 5 == 0) {
        fVar10 = 0.0;
        fVar12 = 0.0;
        if ((int)uVar3 < 1) goto LAB_018d8a78;
      }
      else {
        lVar5 = (ulong)(uVar3 % 5 + 1) - 1;
        fVar10 = 0.0;
        pfVar7 = param_2;
        pfVar9 = param_4;
        do {
          lVar5 = lVar5 + -1;
          fVar10 = fVar10 + *pfVar7 * *pfVar9;
          pfVar7 = pfVar7 + 1;
          pfVar9 = pfVar9 + 1;
        } while (lVar5 != 0);
        if (((int)uVar3 < 5) || (fVar12 = fVar10, (int)uVar3 <= (int)(uVar3 % 5)))
        goto LAB_018d8a78;
      }
      fVar10 = fVar12;
      uVar4 = (ulong)(uVar3 % 5 + 1);
      param_2 = param_2 + uVar4;
      param_4 = param_4 + uVar4;
      do {
        pfVar7 = param_2 + -1;
        uVar14 = *(undefined8 *)param_2;
        pfVar9 = param_2 + 2;
        uVar1 = (int)uVar4 + 5;
        uVar4 = (ulong)uVar1;
        param_2 = param_2 + 5;
        fVar10 = fVar10 + *pfVar7 * param_4[-1] + (float)uVar14 * (float)*(undefined8 *)param_4 +
                 (float)((ulong)uVar14 >> 0x20) * (float)((ulong)*(undefined8 *)param_4 >> 0x20) +
                 (float)*(undefined8 *)pfVar9 * (float)*(undefined8 *)(param_4 + 2) +
                 (float)((ulong)*(undefined8 *)pfVar9 >> 0x20) *
                 (float)((ulong)*(undefined8 *)(param_4 + 2) >> 0x20);
        param_4 = param_4 + 5;
      } while ((int)uVar1 <= (int)uVar3);
      goto LAB_018d8a78;
    }
    lVar5 = 1;
    iVar8 = 1 - uVar3;
  }
  else {
    uVar1 = *param_5;
    iVar6 = 1;
    iVar8 = 1 - uVar3;
    if (iVar2 < 0) {
      iVar6 = iVar2 * iVar8 + 1;
    }
    lVar5 = (long)iVar6;
  }
  iVar6 = 1;
  if ((int)uVar1 < 0) {
    iVar6 = uVar1 * iVar8 + 1;
  }
  param_2 = param_2 + lVar5 + -1;
  param_4 = param_4 + (long)iVar6 + -1;
  fVar10 = 0.0;
  do {
    fVar12 = *param_2;
    fVar13 = *param_4;
    param_2 = param_2 + iVar2;
    uVar3 = uVar3 - 1;
    param_4 = (float *)((long)param_4 +
                       (-(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2));
    fVar10 = fVar10 + fVar12 * fVar13;
  } while (uVar3 != 0);
LAB_018d8a78:
  auVar11._0_8_ = (double)fVar10;
  auVar11._8_8_ = 0;
  return auVar11;
}


// ==== 018d8b04  FUN_018d8b04  size=3004

undefined8
FUN_018d8b04(undefined8 param_1,undefined8 param_2,uint *param_3,uint *param_4,uint *param_5,
            float *param_6,long param_7,uint *param_8,long param_9,uint *param_10,float *param_11,
            long param_12,uint *param_13)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined8 *puVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  long lVar18;
  float *pfVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  ulong uVar22;
  float *pfVar23;
  long lVar24;
  ulong uVar25;
  ulong uVar26;
  float *pfVar27;
  ulong uVar28;
  undefined8 *puVar29;
  long lVar30;
  long lVar31;
  long lVar32;
  long lVar33;
  long lVar34;
  ulong uVar35;
  long lVar36;
  undefined8 *puVar37;
  long lVar38;
  long lVar39;
  long lVar40;
  float *pfVar41;
  long lVar42;
  ulong uVar43;
  float fVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  undefined8 uVar47;
  long local_c0;
  undefined8 *local_a8;
  undefined4 local_64;
  
  uVar11 = *param_8;
  lVar30 = (long)(int)uVar11;
  uVar12 = *param_10;
  lVar31 = (long)(int)uVar12;
  uVar13 = *param_13;
  lVar32 = (long)(int)uVar13;
  iVar15 = FUN_018d8930(param_1,&DAT_003b1664);
  iVar16 = FUN_018d8930(param_2,&DAT_003b1664);
  puVar6 = param_5;
  if (iVar15 != 0) {
    puVar6 = param_3;
  }
  uVar7 = *puVar6;
  puVar6 = param_4;
  if (iVar16 != 0) {
    puVar6 = param_5;
  }
  uVar8 = *puVar6;
  if (((iVar15 == 0) && (iVar17 = FUN_018d8930(param_1,"C"), iVar17 == 0)) &&
     (iVar17 = FUN_018d8930(param_1,"T"), iVar17 == 0)) {
    local_64 = 1;
  }
  else if (((iVar16 == 0) && (iVar17 = FUN_018d8930(param_2,"C"), iVar17 == 0)) &&
          (iVar17 = FUN_018d8930(param_2,"T"), iVar17 == 0)) {
    local_64 = 2;
  }
  else {
    uVar9 = *param_3;
    if ((int)uVar9 < 0) {
      local_64 = 3;
    }
    else {
      uVar10 = *param_4;
      uVar43 = (ulong)uVar10;
      if ((int)uVar10 < 0) {
        local_64 = 4;
      }
      else if ((int)*param_5 < 0) {
        local_64 = 5;
      }
      else {
        if ((int)uVar7 < 2) {
          uVar7 = 1;
        }
        if ((int)*param_8 < (int)uVar7) {
          local_64 = 8;
        }
        else {
          if ((int)uVar8 < 2) {
            uVar8 = 1;
          }
          if ((int)*param_10 < (int)uVar8) {
            local_64 = 10;
          }
          else {
            uVar7 = uVar9;
            if ((int)uVar9 < 2) {
              uVar7 = 1;
            }
            if ((int)uVar7 <= (int)*param_13) {
              if (uVar9 == 0) {
                return 0;
              }
              if (uVar10 == 0) {
                return 0;
              }
              lVar38 = (long)(int)~uVar13;
              lVar1 = param_12 + (long)(int)~uVar13 * 4;
              if (*param_6 != 0.0) {
                if ((*param_5 == 0) && (*param_11 == 1.0)) {
                  return 0;
                }
                lVar36 = (long)(int)~uVar11;
                uVar12 = ~uVar12;
                lVar5 = param_9 + (long)(int)uVar12 * 4;
                if (iVar16 == 0) {
                  if (iVar15 == 0) {
                    pfVar19 = (float *)(param_9 + (lVar31 + (int)uVar12) * 4 + 4);
                    uVar43 = 1;
                    while( true ) {
                      if (0 < (int)uVar9) {
                        uVar22 = 1;
                        pfVar41 = (float *)(param_7 + (lVar30 + lVar36) * 4 + 4);
                        do {
                          uVar35 = (ulong)*param_5;
                          fVar44 = 0.0;
                          pfVar23 = pfVar41;
                          pfVar27 = pfVar19;
                          if (0 < (int)*param_5) {
                            do {
                              uVar35 = uVar35 - 1;
                              fVar44 = fVar44 + *pfVar23 * *pfVar27;
                              pfVar23 = pfVar23 + 1;
                              pfVar27 = pfVar27 + lVar31;
                            } while (uVar35 != 0);
                          }
                          lVar38 = uVar22 + uVar43 * lVar32;
                          fVar44 = fVar44 * *param_6;
                          if (*param_11 != 0.0) {
                            fVar44 = fVar44 + *param_11 * *(float *)(lVar1 + lVar38 * 4);
                          }
                          uVar22 = uVar22 + 1;
                          pfVar41 = pfVar41 + lVar30;
                          *(float *)(lVar1 + lVar38 * 4) = fVar44;
                        } while (uVar22 != uVar9 + 1);
                      }
                      uVar43 = uVar43 + 1;
                      if (uVar43 == uVar10 + 1) break;
                      uVar9 = *param_3;
                      pfVar19 = pfVar19 + 1;
                    }
                    return 0;
                  }
                  lVar2 = lVar30 + lVar36;
                  lVar3 = lVar32 + lVar38;
                  lVar24 = param_12 + lVar3 * 4;
                  uVar22 = 0;
                  lVar4 = param_12 + lVar38 * 4;
                  lVar38 = 1;
                  puVar37 = (undefined8 *)(lVar24 + 0x18);
                  local_a8 = (undefined8 *)(lVar24 + 0x14);
                  lVar24 = lVar32;
                  do {
                    fVar44 = *param_11;
                    lVar40 = uVar22 * lVar32;
                    lVar39 = param_12 + (lVar3 + lVar40) * 4;
                    if (fVar44 == 0.0) {
                      if (0 < (int)*param_3) {
                        memset((void *)(lVar1 + (long)(int)(uVar13 + 1 + uVar13 * (int)uVar22) * 4),
                               0,(ulong)*param_3 << 2);
                      }
                    }
                    else if ((fVar44 != 1.0) && (uVar11 = *param_3, 0 < (int)uVar11)) {
                      lVar33 = (ulong)uVar11 + 1;
                      lVar34 = lVar1 + lVar38 * lVar32 * 4;
                      *(float *)(lVar34 + 4) = fVar44 * *(float *)(lVar34 + 4);
                      if ((int)lVar33 != 2) {
                        uVar35 = (ulong)uVar11 - 1;
                        if ((uVar35 < 8) ||
                           (((ulong)(param_12 + (lVar3 + 2 + lVar40) * 4) < (long)param_11 + 1U &&
                            (param_11 < (float *)(lVar39 + lVar33 * 4))))) {
                          uVar26 = 2;
                        }
                        else {
                          fVar44 = *param_11;
                          uVar28 = uVar35 & 0xfffffffffffffff8;
                          uVar26 = uVar28 | 2;
                          uVar25 = uVar28;
                          puVar29 = puVar37;
                          do {
                            uVar25 = uVar25 - 8;
                            puVar29[-1] = CONCAT44(fVar44 * (float)((ulong)puVar29[-1] >> 0x20),
                                                   fVar44 * (float)puVar29[-1]);
                            puVar29[-2] = CONCAT44(fVar44 * (float)((ulong)puVar29[-2] >> 0x20),
                                                   fVar44 * (float)puVar29[-2]);
                            puVar29[1] = CONCAT44(fVar44 * (float)((ulong)puVar29[1] >> 0x20),
                                                  fVar44 * (float)puVar29[1]);
                            *puVar29 = CONCAT44(fVar44 * (float)((ulong)*puVar29 >> 0x20),
                                                fVar44 * (float)*puVar29);
                            puVar29 = puVar29 + 4;
                          } while (uVar25 != 0);
                          if (uVar35 == uVar28) goto LAB_018d9280;
                        }
                        lVar33 = lVar33 - uVar26;
                        pfVar19 = (float *)(lVar4 + (uVar26 + lVar24) * 4);
                        do {
                          lVar33 = lVar33 + -1;
                          *pfVar19 = *param_11 * *pfVar19;
                          pfVar19 = pfVar19 + 1;
                        } while (lVar33 != 0);
                      }
                    }
LAB_018d9280:
                    uVar11 = *param_5;
                    if (0 < (int)uVar11) {
                      lVar34 = 0;
                      lVar33 = 1;
                      lVar18 = lVar30;
                      puVar29 = (undefined8 *)(param_7 + lVar2 * 4 + 0x14);
                      do {
                        fVar44 = *(float *)(lVar5 + (lVar38 + lVar33 * lVar31) * 4);
                        if ((fVar44 != 0.0) && (uVar35 = (ulong)*param_3, 0 < (int)*param_3)) {
                          fVar44 = fVar44 * *param_6;
                          if (uVar35 < 8) {
LAB_018d9330:
                            uVar26 = 1;
                          }
                          else {
                            lVar42 = (uVar35 + 1) * 4;
                            if (((ulong)(param_12 + (lVar3 + 1 + lVar40) * 4) <
                                 (ulong)(param_7 + (lVar2 + lVar34 * lVar30) * 4 + lVar42)) &&
                               ((ulong)(param_7 + (lVar2 + 1 + lVar34 * lVar30) * 4) <
                                (ulong)(lVar39 + lVar42))) goto LAB_018d9330;
                            uVar28 = uVar35 & 0xfffffff8;
                            uVar26 = uVar28 | 1;
                            puVar20 = local_a8;
                            puVar21 = puVar29;
                            uVar25 = uVar28;
                            do {
                              puVar14 = puVar21 + -1;
                              uVar45 = puVar21[-2];
                              uVar47 = puVar21[1];
                              uVar46 = *puVar21;
                              uVar25 = uVar25 - 8;
                              puVar21 = puVar21 + 4;
                              puVar20[-1] = CONCAT44((float)((ulong)puVar20[-1] >> 0x20) +
                                                     fVar44 * (float)((ulong)*puVar14 >> 0x20),
                                                     (float)puVar20[-1] + fVar44 * (float)*puVar14);
                              puVar20[-2] = CONCAT44((float)((ulong)puVar20[-2] >> 0x20) +
                                                     fVar44 * (float)((ulong)uVar45 >> 0x20),
                                                     (float)puVar20[-2] + fVar44 * (float)uVar45);
                              puVar20[1] = CONCAT44((float)((ulong)puVar20[1] >> 0x20) +
                                                    fVar44 * (float)((ulong)uVar47 >> 0x20),
                                                    (float)puVar20[1] + fVar44 * (float)uVar47);
                              *puVar20 = CONCAT44((float)((ulong)*puVar20 >> 0x20) +
                                                  fVar44 * (float)((ulong)uVar46 >> 0x20),
                                                  (float)*puVar20 + fVar44 * (float)uVar46);
                              puVar20 = puVar20 + 4;
                            } while (uVar25 != 0);
                            if (uVar35 == uVar28) goto LAB_018d92b0;
                          }
                          lVar42 = (uVar35 + 1) - uVar26;
                          pfVar19 = (float *)(lVar4 + (lVar24 + uVar26) * 4);
                          pfVar41 = (float *)(param_7 + lVar36 * 4 + (uVar26 + lVar18) * 4);
                          do {
                            lVar42 = lVar42 + -1;
                            *pfVar19 = *pfVar19 + fVar44 * *pfVar41;
                            pfVar19 = pfVar19 + 1;
                            pfVar41 = pfVar41 + 1;
                          } while (lVar42 != 0);
                        }
LAB_018d92b0:
                        lVar33 = lVar33 + 1;
                        lVar34 = lVar34 + 1;
                        puVar29 = (undefined8 *)((long)puVar29 + lVar30 * 4);
                        lVar18 = lVar18 + lVar30;
                      } while (lVar33 != (ulong)uVar11 + 1);
                    }
                    uVar22 = uVar22 + 1;
                    lVar38 = lVar38 + 1;
                    lVar24 = lVar24 + lVar32;
                    puVar37 = (undefined8 *)((long)puVar37 + lVar32 * 4);
                    local_a8 = (undefined8 *)((long)local_a8 + lVar32 * 4);
                    if (uVar22 == uVar43) {
                      return 0;
                    }
                  } while( true );
                }
                if (iVar15 == 0) {
                  pfVar19 = (float *)(param_9 + (lVar31 + (int)uVar12) * 4 + 4);
                  lVar38 = 1;
                  while( true ) {
                    if (0 < (int)uVar9) {
                      uVar22 = 1;
                      pfVar41 = (float *)(param_7 + (lVar30 + lVar36) * 4 + 4);
                      do {
                        uVar35 = (ulong)*param_5;
                        fVar44 = 0.0;
                        pfVar23 = pfVar41;
                        pfVar27 = pfVar19;
                        if (0 < (int)*param_5) {
                          do {
                            uVar35 = uVar35 - 1;
                            fVar44 = fVar44 + *pfVar23 * *pfVar27;
                            pfVar23 = pfVar23 + 1;
                            pfVar27 = pfVar27 + 1;
                          } while (uVar35 != 0);
                        }
                        lVar5 = uVar22 + lVar38 * lVar32;
                        fVar44 = fVar44 * *param_6;
                        if (*param_11 != 0.0) {
                          fVar44 = fVar44 + *param_11 * *(float *)(lVar1 + lVar5 * 4);
                        }
                        uVar22 = uVar22 + 1;
                        pfVar41 = pfVar41 + lVar30;
                        *(float *)(lVar1 + lVar5 * 4) = fVar44;
                      } while (uVar22 != uVar9 + 1);
                    }
                    lVar38 = lVar38 + 1;
                    if (lVar38 == uVar43 + 1) break;
                    uVar9 = *param_3;
                    pfVar19 = pfVar19 + lVar31;
                  }
                  return 0;
                }
                lVar2 = lVar30 + lVar36;
                lVar3 = lVar32 + lVar38;
                local_c0 = 1;
                lVar24 = param_12 + lVar3 * 4;
                uVar22 = 0;
                lVar38 = param_12 + lVar38 * 4;
                puVar37 = (undefined8 *)(lVar24 + 0x18);
                local_a8 = (undefined8 *)(lVar24 + 0x14);
                lVar24 = lVar32;
                do {
                  fVar44 = *param_11;
                  lVar39 = uVar22 * lVar32;
                  lVar4 = param_12 + (lVar3 + lVar39) * 4;
                  if (fVar44 == 0.0) {
                    if (0 < (int)*param_3) {
                      memset((void *)(lVar1 + (long)(int)(uVar13 + 1 + uVar13 * (int)uVar22) * 4),0,
                             (ulong)*param_3 << 2);
                    }
                  }
                  else if ((fVar44 != 1.0) && (uVar11 = *param_3, 0 < (int)uVar11)) {
                    lVar40 = (ulong)uVar11 + 1;
                    lVar33 = lVar1 + local_c0 * lVar32 * 4;
                    *(float *)(lVar33 + 4) = fVar44 * *(float *)(lVar33 + 4);
                    if ((int)lVar40 != 2) {
                      uVar35 = (ulong)uVar11 - 1;
                      if ((uVar35 < 8) ||
                         (((ulong)(param_12 + (lVar3 + 2 + lVar39) * 4) < (long)param_11 + 1U &&
                          (param_11 < (float *)(lVar4 + lVar40 * 4))))) {
                        uVar26 = 2;
                      }
                      else {
                        fVar44 = *param_11;
                        uVar28 = uVar35 & 0xfffffffffffffff8;
                        uVar26 = uVar28 | 2;
                        uVar25 = uVar28;
                        puVar29 = puVar37;
                        do {
                          uVar25 = uVar25 - 8;
                          puVar29[-1] = CONCAT44(fVar44 * (float)((ulong)puVar29[-1] >> 0x20),
                                                 fVar44 * (float)puVar29[-1]);
                          puVar29[-2] = CONCAT44(fVar44 * (float)((ulong)puVar29[-2] >> 0x20),
                                                 fVar44 * (float)puVar29[-2]);
                          puVar29[1] = CONCAT44(fVar44 * (float)((ulong)puVar29[1] >> 0x20),
                                                fVar44 * (float)puVar29[1]);
                          *puVar29 = CONCAT44(fVar44 * (float)((ulong)*puVar29 >> 0x20),
                                              fVar44 * (float)*puVar29);
                          puVar29 = puVar29 + 4;
                        } while (uVar25 != 0);
                        if (uVar35 == uVar28) goto LAB_018d8f3c;
                      }
                      lVar40 = lVar40 - uVar26;
                      pfVar19 = (float *)(lVar38 + (uVar26 + lVar24) * 4);
                      do {
                        lVar40 = lVar40 + -1;
                        *pfVar19 = *param_11 * *pfVar19;
                        pfVar19 = pfVar19 + 1;
                      } while (lVar40 != 0);
                    }
                  }
LAB_018d8f3c:
                  uVar11 = *param_5;
                  if (0 < (int)uVar11) {
                    lVar33 = 0;
                    lVar40 = 1;
                    lVar34 = lVar30;
                    puVar29 = (undefined8 *)(param_7 + lVar2 * 4 + 0x14);
                    do {
                      fVar44 = *(float *)(lVar5 + (lVar40 + local_c0 * lVar31) * 4);
                      if ((fVar44 != 0.0) && (uVar35 = (ulong)*param_3, 0 < (int)*param_3)) {
                        fVar44 = fVar44 * *param_6;
                        if (uVar35 < 8) {
LAB_018d8ff4:
                          uVar26 = 1;
                        }
                        else {
                          lVar18 = (uVar35 + 1) * 4;
                          if (((ulong)(param_12 + (lVar3 + 1 + lVar39) * 4) <
                               (ulong)(param_7 + (lVar2 + lVar33 * lVar30) * 4 + lVar18)) &&
                             ((ulong)(param_7 + (lVar2 + 1 + lVar33 * lVar30) * 4) <
                              (ulong)(lVar4 + lVar18))) goto LAB_018d8ff4;
                          uVar28 = uVar35 & 0xfffffff8;
                          uVar26 = uVar28 | 1;
                          puVar20 = local_a8;
                          puVar21 = puVar29;
                          uVar25 = uVar28;
                          do {
                            puVar14 = puVar21 + -1;
                            uVar45 = puVar21[-2];
                            uVar47 = puVar21[1];
                            uVar46 = *puVar21;
                            uVar25 = uVar25 - 8;
                            puVar21 = puVar21 + 4;
                            puVar20[-1] = CONCAT44((float)((ulong)puVar20[-1] >> 0x20) +
                                                   fVar44 * (float)((ulong)*puVar14 >> 0x20),
                                                   (float)puVar20[-1] + fVar44 * (float)*puVar14);
                            puVar20[-2] = CONCAT44((float)((ulong)puVar20[-2] >> 0x20) +
                                                   fVar44 * (float)((ulong)uVar45 >> 0x20),
                                                   (float)puVar20[-2] + fVar44 * (float)uVar45);
                            puVar20[1] = CONCAT44((float)((ulong)puVar20[1] >> 0x20) +
                                                  fVar44 * (float)((ulong)uVar47 >> 0x20),
                                                  (float)puVar20[1] + fVar44 * (float)uVar47);
                            *puVar20 = CONCAT44((float)((ulong)*puVar20 >> 0x20) +
                                                fVar44 * (float)((ulong)uVar46 >> 0x20),
                                                (float)*puVar20 + fVar44 * (float)uVar46);
                            puVar20 = puVar20 + 4;
                          } while (uVar25 != 0);
                          if (uVar35 == uVar28) goto LAB_018d8f74;
                        }
                        lVar18 = (uVar35 + 1) - uVar26;
                        pfVar19 = (float *)(param_7 + lVar36 * 4 + (uVar26 + lVar34) * 4);
                        pfVar41 = (float *)(lVar38 + (lVar24 + uVar26) * 4);
                        do {
                          lVar18 = lVar18 + -1;
                          *pfVar41 = *pfVar41 + fVar44 * *pfVar19;
                          pfVar19 = pfVar19 + 1;
                          pfVar41 = pfVar41 + 1;
                        } while (lVar18 != 0);
                      }
LAB_018d8f74:
                      lVar40 = lVar40 + 1;
                      lVar33 = lVar33 + 1;
                      puVar29 = (undefined8 *)((long)puVar29 + lVar30 * 4);
                      lVar34 = lVar34 + lVar30;
                    } while (lVar40 != (ulong)uVar11 + 1);
                  }
                  uVar22 = uVar22 + 1;
                  local_c0 = local_c0 + 1;
                  puVar37 = (undefined8 *)((long)puVar37 + lVar32 * 4);
                  lVar24 = lVar24 + lVar32;
                  local_a8 = (undefined8 *)((long)local_a8 + lVar32 * 4);
                  if (uVar22 == uVar43) {
                    return 0;
                  }
                } while( true );
              }
              if (*param_11 == 1.0) {
                return 0;
              }
              if (*param_11 == 0.0) {
                iVar15 = uVar13 + 1;
                while( true ) {
                  uVar43 = uVar43 - 1;
                  if (0 < (int)uVar9) {
                    memset((void *)(lVar1 + (long)iVar15 * 4),0,(ulong)uVar9 << 2);
                  }
                  if (uVar43 == 0) break;
                  uVar9 = *param_3;
                  iVar15 = iVar15 + uVar13;
                }
                return 0;
              }
              lVar30 = 0;
              lVar1 = lVar32 + lVar38;
              puVar37 = (undefined8 *)(param_12 + lVar1 * 4 + 0x14);
              lVar31 = 1;
              lVar5 = lVar32;
              do {
                if (0 < (int)uVar9) {
                  uVar35 = (ulong)(uVar9 + 1);
                  uVar22 = uVar35 - 1;
                  if ((uVar22 < 8) ||
                     (((ulong)(param_12 + (lVar1 + 1 + lVar30 * lVar32) * 4) < (long)param_11 + 1U
                      && (param_11 <
                          (float *)(param_12 + (lVar1 + lVar30 * lVar32) * 4 + uVar35 * 4))))) {
                    uVar26 = 1;
                  }
                  else {
                    fVar44 = *param_11;
                    uVar28 = uVar22 & 0xfffffffffffffff8;
                    uVar26 = uVar28 | 1;
                    uVar25 = uVar28;
                    puVar29 = puVar37;
                    do {
                      uVar25 = uVar25 - 8;
                      puVar29[-1] = CONCAT44(fVar44 * (float)((ulong)puVar29[-1] >> 0x20),
                                             fVar44 * (float)puVar29[-1]);
                      puVar29[-2] = CONCAT44(fVar44 * (float)((ulong)puVar29[-2] >> 0x20),
                                             fVar44 * (float)puVar29[-2]);
                      puVar29[1] = CONCAT44(fVar44 * (float)((ulong)puVar29[1] >> 0x20),
                                            fVar44 * (float)puVar29[1]);
                      *puVar29 = CONCAT44(fVar44 * (float)((ulong)*puVar29 >> 0x20),
                                          fVar44 * (float)*puVar29);
                      puVar29 = puVar29 + 4;
                    } while (uVar25 != 0);
                    if (uVar22 == uVar28) goto LAB_018d94f0;
                  }
                  lVar36 = uVar35 - uVar26;
                  pfVar19 = (float *)(param_12 + lVar38 * 4 + (uVar26 + lVar5) * 4);
                  do {
                    lVar36 = lVar36 + -1;
                    *pfVar19 = *param_11 * *pfVar19;
                    pfVar19 = pfVar19 + 1;
                  } while (lVar36 != 0);
                }
LAB_018d94f0:
                lVar31 = lVar31 + 1;
                if (lVar31 == uVar43 + 1) {
                  return 0;
                }
                uVar9 = *param_3;
                lVar30 = lVar30 + 1;
                puVar37 = (undefined8 *)((long)puVar37 + lVar32 * 4);
                lVar5 = lVar5 + lVar32;
              } while( true );
            }
            local_64 = 0xd;
          }
        }
      }
    }
  }
  FUN_018af90c("SGEMM ",&local_64);
  return 0;
}


// ==== 018d96c0  FUN_018d96c0  size=1676

undefined8
FUN_018d96c0(undefined8 param_1,uint *param_2,uint *param_3,float *param_4,long param_5,
            uint *param_6,float *param_7,int *param_8,float *param_9,float *param_10,int *param_11)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  int iVar9;
  float *pfVar10;
  float *pfVar11;
  uint uVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  uint uVar21;
  float *pfVar22;
  int iVar23;
  float fVar24;
  float fVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined4 local_64;
  
  uVar5 = *param_6;
  iVar9 = FUN_018d8930(param_1,&DAT_003b1664);
  if (((iVar9 == 0) && (iVar9 = FUN_018d8930(param_1,"T"), iVar9 == 0)) &&
     (iVar9 = FUN_018d8930(param_1,"C"), iVar9 == 0)) {
    local_64 = 1;
  }
  else {
    uVar6 = *param_2;
    if ((int)uVar6 < 0) {
      local_64 = 2;
    }
    else if ((int)*param_3 < 0) {
      local_64 = 3;
    }
    else {
      uVar21 = uVar6;
      if ((int)uVar6 < 2) {
        uVar21 = 1;
      }
      if ((int)*param_6 < (int)uVar21) {
        local_64 = 6;
      }
      else if (*param_8 == 0) {
        local_64 = 8;
      }
      else {
        if (*param_11 != 0) {
          if (uVar6 == 0) {
            return 0;
          }
          if (*param_3 == 0) {
            return 0;
          }
          if ((*param_4 == 0.0) && (*param_9 == 1.0)) {
            return 0;
          }
          iVar9 = FUN_018d8930(param_1,&DAT_003b1664);
          puVar4 = param_3;
          if (iVar9 != 0) {
            puVar4 = param_2;
          }
          uVar6 = *puVar4;
          uVar14 = (ulong)uVar6;
          iVar23 = 1;
          if (*param_8 < 1) {
            puVar4 = param_2;
            if (iVar9 != 0) {
              puVar4 = param_3;
            }
            iVar23 = 1 - (*puVar4 - 1) * *param_8;
          }
          iVar9 = *param_11;
          fVar24 = *param_9;
          uVar21 = 1 - iVar9 * (uVar6 - 1);
          if (0 < iVar9) {
            uVar21 = 1;
          }
          uVar19 = (ulong)uVar21;
          if (fVar24 != 1.0) {
            if (iVar9 == 1) {
              if (fVar24 == 0.0) {
                if (0 < (int)uVar6) {
                  memset(param_10,0,uVar14 << 2);
                }
              }
              else if (0 < (int)uVar6) {
                *param_10 = fVar24 * *param_10;
                if ((int)(uVar14 + 1) != 2) {
                  uVar20 = uVar14 - 1;
                  if ((uVar20 < 8) ||
                     ((param_10 + 1 < (float *)((long)param_9 + 1U) && (param_9 < param_10 + uVar14)
                      ))) {
                    uVar13 = 2;
                  }
                  else {
                    fVar24 = *param_9;
                    uVar17 = uVar20 & 0xfffffffffffffff8;
                    uVar13 = uVar17 | 2;
                    pfVar10 = param_10 + 5;
                    uVar18 = uVar17;
                    do {
                      uVar18 = uVar18 - 8;
                      *(ulong *)(pfVar10 + -2) =
                           CONCAT44(fVar24 * (float)((ulong)*(undefined8 *)(pfVar10 + -2) >> 0x20),
                                    fVar24 * (float)*(undefined8 *)(pfVar10 + -2));
                      *(ulong *)(pfVar10 + -4) =
                           CONCAT44(fVar24 * (float)((ulong)*(undefined8 *)(pfVar10 + -4) >> 0x20),
                                    fVar24 * (float)*(undefined8 *)(pfVar10 + -4));
                      *(ulong *)(pfVar10 + 2) =
                           CONCAT44(fVar24 * (float)((ulong)*(undefined8 *)(pfVar10 + 2) >> 0x20),
                                    fVar24 * (float)*(undefined8 *)(pfVar10 + 2));
                      *(ulong *)pfVar10 =
                           CONCAT44(fVar24 * (float)((ulong)*(undefined8 *)pfVar10 >> 0x20),
                                    fVar24 * (float)*(undefined8 *)pfVar10);
                      pfVar10 = pfVar10 + 8;
                    } while (uVar18 != 0);
                    if (uVar20 == uVar17) goto LAB_018d99a8;
                  }
                  lVar15 = (uVar14 + 1) - uVar13;
                  pfVar10 = param_10 + (uVar13 - 1);
                  do {
                    lVar15 = lVar15 + -1;
                    *pfVar10 = *param_9 * *pfVar10;
                    pfVar10 = pfVar10 + 1;
                  } while (lVar15 != 0);
                }
              }
            }
            else if (fVar24 == 0.0) {
              uVar20 = uVar19;
              if (0 < (int)uVar6) {
                do {
                  param_10[(long)(int)uVar20 + -1] = 0.0;
                  uVar6 = (int)uVar14 - 1;
                  uVar14 = (ulong)uVar6;
                  uVar20 = (ulong)(uint)(*param_11 + (int)uVar20);
                } while (uVar6 != 0);
              }
            }
            else if (0 < (int)uVar6) {
              uVar14 = -(ulong)(uVar21 >> 0x1f) & 0xfffffffc00000000 | uVar19 << 2;
              *(float *)((long)param_10 + (uVar14 - 4)) =
                   fVar24 * *(float *)((long)param_10 + (uVar14 - 4));
              uVar14 = uVar19;
              while (uVar6 = uVar6 - 1, uVar6 != 0) {
                uVar21 = *param_11 + (int)uVar14;
                uVar14 = (ulong)uVar21;
                uVar20 = -(ulong)(uVar21 >> 0x1f) & 0xfffffffc00000000 | uVar14 << 2;
                *(float *)((long)param_10 + (uVar20 - 4)) =
                     *param_9 * *(float *)((long)param_10 + (uVar20 - 4));
              }
            }
          }
LAB_018d99a8:
          if (*param_4 == 0.0) {
            return 0;
          }
          lVar15 = (long)(int)uVar5;
          lVar16 = (long)(int)~uVar5;
          iVar9 = FUN_018d8930(param_1,&DAT_003b1664);
          if (iVar9 == 0) {
            uVar6 = *param_3;
            if (*param_8 != 1) {
              if ((int)uVar6 < 1) {
                return 0;
              }
              pfVar10 = (float *)(param_5 + (lVar15 + lVar16) * 4 + 4);
              lVar16 = 1;
              do {
                uVar14 = (ulong)*param_2;
                if ((int)*param_2 < 1) {
                  fVar24 = 0.0;
                }
                else {
                  fVar24 = 0.0;
                  pfVar11 = param_7 + (long)iVar23 + -1;
                  pfVar22 = pfVar10;
                  do {
                    fVar25 = *pfVar11;
                    uVar14 = uVar14 - 1;
                    pfVar11 = pfVar11 + *param_8;
                    fVar24 = fVar24 + *pfVar22 * fVar25;
                    pfVar22 = pfVar22 + 1;
                  } while (uVar14 != 0);
                }
                uVar14 = -(uVar19 >> 0x1f) & 0xfffffffc00000000 | uVar19 << 2;
                lVar16 = lVar16 + 1;
                *(float *)((long)param_10 + (uVar14 - 4)) =
                     *(float *)((long)param_10 + (uVar14 - 4)) + fVar24 * *param_4;
                pfVar10 = pfVar10 + lVar15;
                uVar19 = (ulong)(uint)(*param_11 + (int)uVar19);
              } while (lVar16 != (ulong)uVar6 + 1);
              return 0;
            }
            if ((int)uVar6 < 1) {
              return 0;
            }
            iVar9 = uVar5 + 1;
            uVar21 = 1;
            do {
              uVar14 = (ulong)*param_2;
              if ((int)*param_2 < 1) {
                fVar24 = 0.0;
              }
              else {
                fVar24 = 0.0;
                pfVar10 = (float *)(param_5 + lVar16 * 4 + (long)iVar9 * 4);
                pfVar11 = param_7;
                do {
                  uVar14 = uVar14 - 1;
                  fVar24 = fVar24 + *pfVar10 * *pfVar11;
                  pfVar10 = pfVar10 + 1;
                  pfVar11 = pfVar11 + 1;
                } while (uVar14 != 0);
              }
              uVar14 = -(uVar19 >> 0x1f) & 0xfffffffc00000000 | uVar19 << 2;
              bVar8 = uVar21 != uVar6;
              uVar21 = uVar21 + 1;
              *(float *)((long)param_10 + (uVar14 - 4)) =
                   *(float *)((long)param_10 + (uVar14 - 4)) + fVar24 * *param_4;
              iVar9 = iVar9 + uVar5;
              uVar19 = (ulong)(uint)(*param_11 + (int)uVar19);
            } while (bVar8);
            return 0;
          }
          uVar6 = *param_3;
          if (*param_11 != 1) {
            if ((int)uVar6 < 1) {
              return 0;
            }
            pfVar10 = (float *)(param_5 + (lVar15 + lVar16) * 4 + 4);
            lVar16 = 1;
            do {
              fVar24 = param_7[(long)iVar23 + -1];
              if ((fVar24 != 0.0) && (uVar14 = (ulong)*param_2, 0 < (int)*param_2)) {
                fVar25 = *param_4;
                pfVar11 = pfVar10;
                uVar20 = uVar19;
                do {
                  uVar13 = -(uVar20 >> 0x1f) & 0xfffffffc00000000 | uVar20 << 2;
                  uVar14 = uVar14 - 1;
                  *(float *)((long)param_10 + (uVar13 - 4)) =
                       *(float *)((long)param_10 + (uVar13 - 4)) + fVar24 * fVar25 * *pfVar11;
                  uVar20 = (ulong)(uint)(*param_11 + (int)uVar20);
                  pfVar11 = pfVar11 + 1;
                } while (uVar14 != 0);
              }
              lVar16 = lVar16 + 1;
              pfVar10 = pfVar10 + lVar15;
              iVar23 = *param_8 + iVar23;
            } while (lVar16 != (ulong)uVar6 + 1);
            return 0;
          }
          if ((int)uVar6 < 1) {
            return 0;
          }
          iVar9 = 0;
          lVar15 = param_5 + lVar16 * 4;
          uVar21 = 1;
          uVar3 = uVar5;
          iVar2 = uVar5 + 1;
          do {
            if ((param_7[(long)iVar23 + -1] != 0.0) && (uVar14 = (ulong)*param_2, 0 < (int)*param_2)
               ) {
              fVar24 = param_7[(long)iVar23 + -1] * *param_4;
              if ((uVar14 < 8) ||
                 ((iVar7 = uVar5 + 1 + uVar5 * iVar9,
                  param_10 < (float *)(lVar15 + -4 + ((long)iVar7 + uVar14 + 1) * 4) &&
                  ((float *)(lVar15 + (long)iVar7 * 4) < param_10 + uVar14)))) {
                uVar19 = 1;
                uVar12 = 1;
              }
              else {
                uVar13 = uVar14 & 0xfffffff8;
                uVar19 = uVar13 | 1;
                uVar12 = (uint)uVar13 | 1;
                uVar20 = uVar13;
                pfVar10 = param_10 + 4;
                iVar7 = iVar2;
                do {
                  puVar1 = (undefined8 *)(param_5 + (long)(int)~uVar5 * 4 + (long)iVar7 * 4);
                  uVar26 = *puVar1;
                  uVar28 = puVar1[3];
                  uVar27 = puVar1[2];
                  uVar20 = uVar20 - 8;
                  iVar7 = iVar7 + 8;
                  *(ulong *)(pfVar10 + -2) =
                       CONCAT44((float)((ulong)*(undefined8 *)(pfVar10 + -2) >> 0x20) +
                                fVar24 * (float)((ulong)puVar1[1] >> 0x20),
                                (float)*(undefined8 *)(pfVar10 + -2) + fVar24 * (float)puVar1[1]);
                  *(ulong *)(pfVar10 + -4) =
                       CONCAT44((float)((ulong)*(undefined8 *)(pfVar10 + -4) >> 0x20) +
                                fVar24 * (float)((ulong)uVar26 >> 0x20),
                                (float)*(undefined8 *)(pfVar10 + -4) + fVar24 * (float)uVar26);
                  *(ulong *)(pfVar10 + 2) =
                       CONCAT44((float)((ulong)*(undefined8 *)(pfVar10 + 2) >> 0x20) +
                                fVar24 * (float)((ulong)uVar28 >> 0x20),
                                (float)*(undefined8 *)(pfVar10 + 2) + fVar24 * (float)uVar28);
                  *(ulong *)pfVar10 =
                       CONCAT44((float)((ulong)*(undefined8 *)pfVar10 >> 0x20) +
                                fVar24 * (float)((ulong)uVar27 >> 0x20),
                                (float)*(undefined8 *)pfVar10 + fVar24 * (float)uVar27);
                  pfVar10 = pfVar10 + 8;
                } while (uVar20 != 0);
                if (uVar14 == uVar13) goto LAB_018d9a2c;
              }
              lVar16 = (uVar14 + 1) - uVar19;
              pfVar10 = param_10 + (uVar19 - 1);
              pfVar11 = (float *)(lVar15 + ((long)(int)uVar3 + (long)(int)uVar12) * 4);
              do {
                lVar16 = lVar16 + -1;
                *pfVar10 = *pfVar10 + fVar24 * *pfVar11;
                pfVar10 = pfVar10 + 1;
                pfVar11 = pfVar11 + 1;
              } while (lVar16 != 0);
            }
LAB_018d9a2c:
            bVar8 = uVar21 == uVar6;
            uVar21 = uVar21 + 1;
            iVar9 = iVar9 + 1;
            iVar2 = iVar2 + uVar5;
            iVar23 = *param_8 + iVar23;
            uVar3 = uVar3 + uVar5;
            if (bVar8) {
              return 0;
            }
          } while( true );
        }
        local_64 = 0xb;
      }
    }
  }
  FUN_018af90c("SGEMV ",&local_64);
  return 0;
}


// ==== 018d9d4c  FUN_018d9d4c  size=440

undefined8 FUN_018d9d4c(uint *param_1,float *param_2,ulong param_3,uint *param_4)

{
  float fVar1;
  uint uVar2;
  float *pfVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  
  uVar2 = *param_1;
  if ((int)uVar2 < 1) {
    return 0;
  }
  uVar4 = *param_4;
  if ((int)uVar4 < 1) {
    return 0;
  }
  if (uVar4 != 1) {
    if ((int)(uVar4 * uVar2) < 1) {
      return 0;
    }
    lVar6 = 0;
    do {
      lVar8 = lVar6 * 4;
      lVar6 = lVar6 + (ulong)uVar4;
      *(float *)(param_3 + lVar8) = *param_2 * *(float *)(param_3 + lVar8);
    } while (lVar6 + 1 <= (long)(ulong)(uVar4 * uVar2));
    return 0;
  }
  if (uVar2 % 5 == 0) {
    uVar4 = uVar2;
    if ((int)uVar2 < 1) {
      return 0;
    }
    goto LAB_018d9e44;
  }
  uVar5 = (ulong)(uVar2 % 5 + 1);
  uVar7 = uVar5 - 1;
  if ((uVar7 < 8) ||
     ((param_3 < (long)param_2 + 1U && (param_2 < (float *)(param_3 + uVar5 * 4 + -4))))) {
    uVar9 = 1;
LAB_018d9dc0:
    lVar6 = uVar5 - uVar9;
    pfVar3 = (float *)(param_3 + uVar9 * 4 + -4);
    do {
      lVar6 = lVar6 + -1;
      *pfVar3 = *param_2 * *pfVar3;
      pfVar3 = pfVar3 + 1;
    } while (lVar6 != 0);
  }
  else {
    fVar1 = *param_2;
    uVar10 = uVar7 & 0xfffffffffffffff8;
    uVar9 = uVar10 | 1;
    puVar11 = (undefined8 *)(param_3 + 0x10);
    uVar12 = uVar10;
    do {
      uVar12 = uVar12 - 8;
      puVar11[-1] = CONCAT44(fVar1 * (float)((ulong)puVar11[-1] >> 0x20),fVar1 * (float)puVar11[-1])
      ;
      puVar11[-2] = CONCAT44(fVar1 * (float)((ulong)puVar11[-2] >> 0x20),fVar1 * (float)puVar11[-2])
      ;
      puVar11[1] = CONCAT44(fVar1 * (float)((ulong)puVar11[1] >> 0x20),fVar1 * (float)puVar11[1]);
      *puVar11 = CONCAT44(fVar1 * (float)((ulong)*puVar11 >> 0x20),fVar1 * (float)*puVar11);
      puVar11 = puVar11 + 4;
    } while (uVar12 != 0);
    if (uVar7 != uVar10) goto LAB_018d9dc0;
  }
  uVar4 = *param_1;
  if ((int)uVar4 < 5) {
    return 0;
  }
  if ((int)uVar4 <= (int)(uVar2 % 5)) {
    return 0;
  }
LAB_018d9e44:
  uVar2 = uVar2 % 5 + 1;
  pfVar3 = (float *)(param_3 + (ulong)uVar2 * 4 + 4);
  do {
    uVar2 = uVar2 + 5;
    pfVar3[-2] = *param_2 * pfVar3[-2];
    pfVar3[-1] = *param_2 * pfVar3[-1];
    *pfVar3 = *param_2 * *pfVar3;
    pfVar3[1] = *param_2 * pfVar3[1];
    pfVar3[2] = *param_2 * pfVar3[2];
    pfVar3 = pfVar3 + 5;
  } while ((int)uVar2 <= (int)uVar4);
  return 0;
}


// ==== 018d9f04  FUN_018d9f04  size=3244

undefined8
FUN_018d9f04(undefined8 param_1,undefined8 param_2,uint *param_3,uint *param_4,float *param_5,
            long param_6,uint *param_7,float *param_8,long param_9,uint *param_10)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  ulong uVar8;
  float *pfVar9;
  undefined8 *puVar10;
  float *pfVar11;
  long lVar12;
  ulong uVar13;
  undefined8 *puVar14;
  long lVar15;
  long lVar16;
  float *pfVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  undefined8 *puVar21;
  undefined8 *puVar22;
  undefined8 *puVar23;
  ulong uVar24;
  long lVar25;
  float *pfVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  long lVar31;
  ulong uVar32;
  ulong uVar33;
  long lVar34;
  uint uVar35;
  long lVar36;
  long lVar37;
  size_t __n;
  int iVar38;
  void *__s;
  ulong uVar39;
  long lVar40;
  long lVar41;
  long lVar42;
  float fVar43;
  undefined8 uVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  undefined8 *local_b8;
  undefined8 *local_a0;
  long local_98;
  undefined4 local_64;
  
  uVar3 = *param_7;
  lVar42 = (long)(int)uVar3;
  uVar4 = *param_10;
  lVar25 = (long)(int)uVar4;
  iVar5 = FUN_018d8930(param_2,&DAT_003b1664);
  puVar1 = param_4;
  if (iVar5 != 0) {
    puVar1 = param_3;
  }
  uVar35 = *puVar1;
  iVar5 = FUN_018d8930(param_1,&DAT_003b0ae4);
  if ((iVar5 == 0) && (iVar6 = FUN_018d8930(param_1,"L"), iVar6 == 0)) {
    local_64 = 1;
  }
  else {
    iVar6 = FUN_018d8930(param_2,&DAT_003b1664);
    if ((iVar6 == 0) &&
       ((iVar6 = FUN_018d8930(param_2,"T"), iVar6 == 0 &&
        (iVar6 = FUN_018d8930(param_2,"C"), iVar6 == 0)))) {
      local_64 = 2;
    }
    else {
      uVar2 = *param_3;
      uVar39 = (ulong)uVar2;
      if ((int)uVar2 < 0) {
        local_64 = 3;
      }
      else if ((int)*param_4 < 0) {
        local_64 = 4;
      }
      else {
        if ((int)uVar35 < 2) {
          uVar35 = 1;
        }
        if ((int)*param_7 < (int)uVar35) {
          local_64 = 7;
        }
        else {
          uVar35 = uVar2;
          if ((int)uVar2 < 2) {
            uVar35 = 1;
          }
          if ((int)uVar35 <= (int)*param_10) {
            if (uVar2 == 0) {
              return 0;
            }
            lVar41 = (long)(int)~uVar4;
            lVar29 = param_9 + (long)(int)~uVar4 * 4;
            if (*param_5 != 0.0) {
              if ((*param_4 == 0) && (*param_8 == 1.0)) {
                return 0;
              }
              uVar3 = ~uVar3;
              lVar36 = (long)(int)uVar3;
              iVar6 = FUN_018d8930(param_2,&DAT_003b1664);
              uVar35 = *param_3;
              uVar39 = (ulong)uVar35;
              if (iVar6 == 0) {
                if (iVar5 == 0) {
                  if ((int)uVar35 < 1) {
                    return 0;
                  }
                  pfVar26 = (float *)(param_6 + (lVar42 + lVar36) * 4 + 4);
                  uVar8 = 1;
                  if (0 < (int)uVar35) goto LAB_018daa18;
                  while (uVar8 = uVar8 + 1, uVar8 != uVar39 + 1) {
                    uVar35 = *param_3;
                    pfVar26 = pfVar26 + lVar42;
                    if ((long)uVar8 <= (long)(int)uVar35) {
LAB_018daa18:
                      pfVar17 = pfVar26;
                      uVar33 = uVar8;
                      do {
                        uVar24 = (ulong)*param_4;
                        fVar43 = 0.0;
                        pfVar9 = pfVar26;
                        pfVar7 = pfVar17;
                        if (0 < (int)*param_4) {
                          do {
                            uVar24 = uVar24 - 1;
                            fVar43 = fVar43 + *pfVar7 * *pfVar9;
                            pfVar9 = pfVar9 + 1;
                            pfVar7 = pfVar7 + 1;
                          } while (uVar24 != 0);
                        }
                        lVar41 = uVar33 + uVar8 * lVar25;
                        fVar43 = fVar43 * *param_5;
                        if (*param_8 != 0.0) {
                          fVar43 = fVar43 + *param_8 * *(float *)(lVar29 + lVar41 * 4);
                        }
                        uVar33 = uVar33 + 1;
                        pfVar17 = pfVar17 + lVar42;
                        *(float *)(lVar29 + lVar41 * 4) = fVar43;
                      } while (uVar33 != uVar35 + 1);
                    }
                  }
                  return 0;
                }
                if ((int)uVar35 < 1) {
                  return 0;
                }
                pfVar26 = (float *)(param_6 + (lVar42 + lVar36) * 4 + 4);
                lVar36 = 2;
                lVar41 = 1;
                pfVar17 = pfVar26;
                do {
                  lVar31 = 1;
                  pfVar9 = pfVar26;
                  do {
                    uVar8 = (ulong)*param_4;
                    fVar43 = 0.0;
                    pfVar7 = pfVar9;
                    pfVar11 = pfVar17;
                    if (0 < (int)*param_4) {
                      do {
                        uVar8 = uVar8 - 1;
                        fVar43 = fVar43 + *pfVar7 * *pfVar11;
                        pfVar7 = pfVar7 + 1;
                        pfVar11 = pfVar11 + 1;
                      } while (uVar8 != 0);
                    }
                    lVar18 = lVar31 + lVar41 * lVar25;
                    fVar43 = fVar43 * *param_5;
                    if (*param_8 != 0.0) {
                      fVar43 = fVar43 + *param_8 * *(float *)(lVar29 + lVar18 * 4);
                    }
                    lVar31 = lVar31 + 1;
                    pfVar9 = pfVar9 + lVar42;
                    *(float *)(lVar29 + lVar18 * 4) = fVar43;
                  } while (lVar31 != lVar36);
                  lVar41 = lVar41 + 1;
                  lVar36 = lVar36 + 1;
                  pfVar17 = pfVar17 + lVar42;
                } while (lVar41 != uVar39 + 1);
                return 0;
              }
              lVar31 = param_6 + (long)(int)uVar3 * 4;
              if (iVar5 == 0) {
                if ((int)uVar35 < 1) {
                  return 0;
                }
                lVar34 = lVar42 + lVar36;
                lVar30 = param_9 + lVar41 * 4;
                local_98 = -1;
                param_9 = param_9 + (lVar25 + lVar41) * 4;
                lVar41 = lVar25 * 4 + 4;
                local_b8 = (undefined8 *)(param_6 + lVar34 * 4 + 0x14);
                uVar8 = 0;
                lVar18 = 1;
                puVar23 = (undefined8 *)(param_9 + 0x18);
                local_a0 = (undefined8 *)(param_9 + 0x14);
                lVar27 = -2;
                lVar20 = lVar25;
                do {
                  fVar43 = *param_8;
                  lVar40 = lVar41 * uVar8;
                  uVar33 = param_9 + 8 + lVar40;
                  if (fVar43 == 0.0) {
                    if (lVar18 <= (int)*param_3) {
                      memset((void *)(lVar29 + (long)(int)(uVar4 + 1 + (uVar4 + 1) * (uint)uVar8) *
                                               4),0,(ulong)(*param_3 + ~(uint)uVar8) * 4 + 4);
                    }
                  }
                  else if ((fVar43 != 1.0) && (lVar18 <= (int)*param_3)) {
                    lVar15 = (lVar18 + lVar18 * lVar25) * 4;
                    uVar13 = (ulong)(*param_3 + 1);
                    uVar24 = lVar18 + 1;
                    *(float *)(lVar29 + lVar15) = fVar43 * *(float *)(lVar29 + lVar15);
                    if (uVar24 != uVar13) {
                      uVar19 = (-2 - uVar8) + uVar13;
                      if ((7 < uVar19) &&
                         (((long)param_8 + 1U <= uVar33 ||
                          ((float *)(param_9 + 0xc + lVar40 + ((-3 - uVar8) + uVar13) * 4) <=
                           param_8)))) {
                        fVar43 = *param_8;
                        uVar24 = uVar24 + (uVar19 & 0xfffffffffffffff8);
                        uVar32 = lVar27 + uVar13 & 0xfffffffffffffff8;
                        puVar22 = puVar23;
                        do {
                          uVar32 = uVar32 - 8;
                          puVar22[-1] = CONCAT44(fVar43 * (float)((ulong)puVar22[-1] >> 0x20),
                                                 fVar43 * (float)puVar22[-1]);
                          puVar22[-2] = CONCAT44(fVar43 * (float)((ulong)puVar22[-2] >> 0x20),
                                                 fVar43 * (float)puVar22[-2]);
                          puVar22[1] = CONCAT44(fVar43 * (float)((ulong)puVar22[1] >> 0x20),
                                                fVar43 * (float)puVar22[1]);
                          *puVar22 = CONCAT44(fVar43 * (float)((ulong)*puVar22 >> 0x20),
                                              fVar43 * (float)*puVar22);
                          puVar22 = puVar22 + 4;
                        } while (uVar32 != 0);
                        if (uVar19 == (uVar19 & 0xfffffffffffffff8)) goto LAB_018da790;
                      }
                      lVar15 = uVar13 - uVar24;
                      pfVar26 = (float *)(lVar30 + (uVar24 + lVar20) * 4);
                      do {
                        lVar15 = lVar15 + -1;
                        *pfVar26 = *param_8 * *pfVar26;
                        pfVar26 = pfVar26 + 1;
                      } while (lVar15 != 0);
                    }
                  }
LAB_018da790:
                  uVar3 = *param_4;
                  if (0 < (int)uVar3) {
                    lVar28 = 0;
                    lVar15 = 1;
                    lVar37 = lVar42;
                    puVar22 = local_b8;
                    do {
                      fVar43 = *(float *)(lVar31 + (lVar18 + lVar15 * lVar42) * 4);
                      if ((fVar43 != 0.0) && (lVar18 <= (int)*param_3)) {
                        uVar13 = (ulong)(*param_3 + 1);
                        uVar24 = ~uVar8 + uVar13;
                        fVar43 = fVar43 * *param_5;
                        lVar12 = lVar18;
                        if (7 < uVar24) {
                          lVar16 = ((-2 - uVar8) + uVar13) * 4;
                          if ((param_6 + (lVar34 + 2 + uVar8 + lVar28 * lVar42) * 4 + lVar16 <=
                               (ulong)(param_9 + 4 + lVar40)) ||
                             (uVar33 + lVar16 <=
                              param_6 + (lVar34 + 1 + uVar8 + lVar28 * lVar42) * 4)) {
                            lVar12 = lVar18 + (uVar24 & 0xfffffffffffffff8);
                            uVar19 = local_98 + uVar13 & 0xfffffffffffffff8;
                            puVar10 = local_a0;
                            puVar21 = puVar22;
                            do {
                              puVar14 = puVar21 + -1;
                              uVar44 = puVar21[-2];
                              uVar46 = puVar21[1];
                              uVar45 = *puVar21;
                              uVar19 = uVar19 - 8;
                              puVar21 = puVar21 + 4;
                              puVar10[-1] = CONCAT44((float)((ulong)puVar10[-1] >> 0x20) +
                                                     fVar43 * (float)((ulong)*puVar14 >> 0x20),
                                                     (float)puVar10[-1] + fVar43 * (float)*puVar14);
                              puVar10[-2] = CONCAT44((float)((ulong)puVar10[-2] >> 0x20) +
                                                     fVar43 * (float)((ulong)uVar44 >> 0x20),
                                                     (float)puVar10[-2] + fVar43 * (float)uVar44);
                              puVar10[1] = CONCAT44((float)((ulong)puVar10[1] >> 0x20) +
                                                    fVar43 * (float)((ulong)uVar46 >> 0x20),
                                                    (float)puVar10[1] + fVar43 * (float)uVar46);
                              *puVar10 = CONCAT44((float)((ulong)*puVar10 >> 0x20) +
                                                  fVar43 * (float)((ulong)uVar45 >> 0x20),
                                                  (float)*puVar10 + fVar43 * (float)uVar45);
                              puVar10 = puVar10 + 4;
                            } while (uVar19 != 0);
                            if (uVar24 == (uVar24 & 0xfffffffffffffff8)) goto LAB_018da7cc;
                          }
                        }
                        lVar16 = uVar13 - lVar12;
                        pfVar26 = (float *)(lVar30 + (lVar20 + lVar12) * 4);
                        pfVar17 = (float *)(param_6 + lVar36 * 4 + (lVar12 + lVar37) * 4);
                        do {
                          lVar16 = lVar16 + -1;
                          *pfVar26 = *pfVar26 + fVar43 * *pfVar17;
                          pfVar26 = pfVar26 + 1;
                          pfVar17 = pfVar17 + 1;
                        } while (lVar16 != 0);
                      }
LAB_018da7cc:
                      lVar15 = lVar15 + 1;
                      lVar28 = lVar28 + 1;
                      puVar22 = (undefined8 *)((long)puVar22 + lVar42 * 4);
                      lVar37 = lVar37 + lVar42;
                    } while (lVar15 != (ulong)uVar3 + 1);
                  }
                  uVar8 = uVar8 + 1;
                  local_98 = local_98 + -1;
                  lVar18 = lVar18 + 1;
                  puVar23 = (undefined8 *)((long)puVar23 + lVar41);
                  lVar27 = lVar27 + -1;
                  local_b8 = (undefined8 *)((long)local_b8 + 4);
                  lVar20 = lVar20 + lVar25;
                  local_a0 = (undefined8 *)((long)local_a0 + lVar41);
                  if (uVar8 == uVar39) {
                    return 0;
                  }
                } while( true );
              }
              if ((int)uVar35 < 1) {
                return 0;
              }
              lVar30 = lVar25 * 4;
              lVar41 = lVar25 + lVar41;
              lVar36 = lVar42 + lVar36;
              uVar8 = 0;
              lVar18 = param_9 + lVar41 * 4;
              lVar34 = param_6 + lVar36 * 4;
              uVar24 = 2;
              uVar33 = 1;
              puVar23 = (undefined8 *)(lVar18 + 0x18);
              puVar22 = (undefined8 *)(lVar18 + 0x14);
              do {
                fVar43 = *param_8;
                pfVar26 = (float *)(param_9 + (lVar41 + 2) * 4 + (lVar30 + 4) * uVar8);
                if (fVar43 == 0.0) {
                  memset((void *)(lVar29 + (long)(int)(uVar4 + 1 + uVar4 * (int)uVar8) * 4),0,
                         uVar8 * 4 + 4);
                }
                else if ((fVar43 != 1.0) &&
                        (lVar20 = lVar29 + uVar33 * lVar25 * 4,
                        *(float *)(lVar20 + 4) = fVar43 * *(float *)(lVar20 + 4), uVar24 != 2)) {
                  if (uVar8 < 8) {
                    uVar13 = 2;
                  }
                  else if ((param_9 + (lVar41 + 2 + uVar8 * lVar25) * 4 < (long)param_8 + 1U) &&
                          (param_8 < pfVar26)) {
                    uVar13 = 2;
                  }
                  else {
                    fVar43 = *param_8;
                    uVar19 = uVar8 & 0xfffffffffffffff8;
                    uVar13 = uVar8 & 0x7ffffffffffffff8 | 2;
                    puVar21 = puVar23;
                    do {
                      uVar19 = uVar19 - 8;
                      puVar21[-1] = CONCAT44(fVar43 * (float)((ulong)puVar21[-1] >> 0x20),
                                             fVar43 * (float)puVar21[-1]);
                      puVar21[-2] = CONCAT44(fVar43 * (float)((ulong)puVar21[-2] >> 0x20),
                                             fVar43 * (float)puVar21[-2]);
                      puVar21[1] = CONCAT44(fVar43 * (float)((ulong)puVar21[1] >> 0x20),
                                            fVar43 * (float)puVar21[1]);
                      *puVar21 = CONCAT44(fVar43 * (float)((ulong)*puVar21 >> 0x20),
                                          fVar43 * (float)*puVar21);
                      puVar21 = puVar21 + 4;
                    } while (uVar19 != 0);
                    if (uVar8 == (uVar8 & 0x7ffffffffffffff8)) goto LAB_018da24c;
                  }
                  do {
                    lVar20 = uVar13 * 4;
                    uVar13 = uVar13 + 1;
                    *(float *)(lVar18 + lVar20) = *param_8 * *(float *)(lVar18 + lVar20);
                  } while (uVar24 != uVar13);
                }
LAB_018da24c:
                uVar3 = *param_4;
                if (0 < (int)uVar3) {
                  uVar13 = uVar8 + 1 & 0xfffffffffffffff8;
                  lVar27 = 0;
                  lVar20 = 1;
                  lVar40 = lVar34;
                  puVar21 = (undefined8 *)(lVar34 + 0x14);
                  do {
                    fVar43 = *(float *)(lVar31 + (uVar33 + lVar20 * lVar42) * 4);
                    if (fVar43 != 0.0) {
                      fVar43 = fVar43 * *param_5;
                      if (uVar8 < 7) {
                        uVar19 = 1;
                      }
                      else {
                        puVar10 = puVar22;
                        puVar14 = puVar21;
                        uVar19 = uVar33 & 0xfffffffffffffff8;
                        if ((param_9 + (lVar41 + 1 + uVar8 * lVar25) * 4 <
                             param_6 + (lVar36 + 2 + uVar8 + lVar27 * lVar42) * 4) &&
                           ((float *)(param_6 + (lVar36 + 1 + lVar27 * lVar42) * 4) < pfVar26)) {
                          uVar19 = 1;
                        }
                        else {
                          do {
                            uVar44 = puVar14[-2];
                            uVar46 = puVar14[1];
                            uVar45 = *puVar14;
                            uVar19 = uVar19 - 8;
                            puVar10[-1] = CONCAT44((float)((ulong)puVar10[-1] >> 0x20) +
                                                   fVar43 * (float)((ulong)puVar14[-1] >> 0x20),
                                                   (float)puVar10[-1] + fVar43 * (float)puVar14[-1])
                            ;
                            puVar10[-2] = CONCAT44((float)((ulong)puVar10[-2] >> 0x20) +
                                                   fVar43 * (float)((ulong)uVar44 >> 0x20),
                                                   (float)puVar10[-2] + fVar43 * (float)uVar44);
                            puVar10[1] = CONCAT44((float)((ulong)puVar10[1] >> 0x20) +
                                                  fVar43 * (float)((ulong)uVar46 >> 0x20),
                                                  (float)puVar10[1] + fVar43 * (float)uVar46);
                            *puVar10 = CONCAT44((float)((ulong)*puVar10 >> 0x20) +
                                                fVar43 * (float)((ulong)uVar45 >> 0x20),
                                                (float)*puVar10 + fVar43 * (float)uVar45);
                            puVar10 = puVar10 + 4;
                            puVar14 = puVar14 + 4;
                          } while (uVar19 != 0);
                          uVar19 = uVar13 | 1;
                          if (uVar8 + 1 == uVar13) goto LAB_018da294;
                        }
                      }
                      do {
                        lVar15 = uVar19 * 4;
                        uVar19 = uVar19 + 1;
                        *(float *)(lVar18 + lVar15) =
                             *(float *)(lVar18 + lVar15) + fVar43 * *(float *)(lVar40 + lVar15);
                      } while (uVar24 != uVar19);
                    }
LAB_018da294:
                    lVar20 = lVar20 + 1;
                    lVar27 = lVar27 + 1;
                    puVar21 = (undefined8 *)((long)puVar21 + lVar42 * 4);
                    lVar40 = lVar40 + lVar42 * 4;
                  } while (lVar20 != (ulong)uVar3 + 1);
                }
                uVar8 = uVar8 + 1;
                uVar33 = uVar33 + 1;
                uVar24 = uVar24 + 1;
                puVar23 = (undefined8 *)((long)puVar23 + lVar30);
                lVar18 = lVar18 + lVar30;
                puVar22 = (undefined8 *)((long)puVar22 + lVar30);
                if (uVar8 == uVar39) {
                  return 0;
                }
              } while( true );
            }
            fVar43 = *param_8;
            if (fVar43 == 1.0) {
              return 0;
            }
            if (iVar5 == 0) {
              if (fVar43 == 0.0) {
                iVar5 = uVar4 + 1;
                iVar38 = -1;
                uVar8 = 1;
                uVar33 = uVar39;
                iVar6 = iVar5;
                if ((int)uVar2 < 1) goto LAB_018da548;
                do {
                  memset((void *)(lVar29 + (long)iVar6 * 4),0,
                         (ulong)(uint)((int)uVar33 + iVar38) * 4 + 4);
LAB_018da548:
                  do {
                    if (uVar39 == uVar8) {
                      return 0;
                    }
                    uVar33 = (ulong)*param_3;
                    iVar38 = iVar38 + -1;
                    iVar6 = iVar6 + iVar5;
                    uVar8 = uVar8 + 1;
                  } while ((int)*param_3 < (int)uVar8);
                } while( true );
              }
              uVar8 = 0;
              lVar31 = param_9 + (lVar25 + lVar41) * 4;
              lVar42 = uVar39 + 1;
              lVar34 = -1;
              lVar36 = 1;
              lVar29 = lVar25 * 4 + 4;
              puVar23 = (undefined8 *)(lVar31 + 0x14);
              lVar18 = lVar25;
              if ((int)uVar2 < 1) goto LAB_018dab84;
              do {
                uVar33 = (ulong)((int)uVar39 + 1);
                uVar39 = ~uVar8 + uVar33;
                lVar30 = lVar36;
                if ((uVar39 < 8) ||
                   ((lVar20 = lVar29 * uVar8, (ulong)(lVar31 + 4 + lVar20) < (long)param_8 + 1U &&
                    (param_8 < (float *)(lVar31 + 8 + lVar20 +
                                        ((0x3ffffffffffffffe - uVar8) + uVar33) * 4))))) {
LAB_018dab60:
                  lVar20 = uVar33 - lVar30;
                  pfVar26 = (float *)(param_9 + lVar41 * 4 + (lVar30 + lVar18) * 4);
                  do {
                    lVar20 = lVar20 + -1;
                    *pfVar26 = *param_8 * *pfVar26;
                    pfVar26 = pfVar26 + 1;
                  } while (lVar20 != 0);
                }
                else {
                  fVar43 = *param_8;
                  lVar30 = lVar36 + (uVar39 & 0xfffffffffffffff8);
                  uVar24 = lVar34 + uVar33 & 0xfffffffffffffff8;
                  puVar22 = puVar23;
                  do {
                    uVar24 = uVar24 - 8;
                    puVar22[-1] = CONCAT44(fVar43 * (float)((ulong)puVar22[-1] >> 0x20),
                                           fVar43 * (float)puVar22[-1]);
                    puVar22[-2] = CONCAT44(fVar43 * (float)((ulong)puVar22[-2] >> 0x20),
                                           fVar43 * (float)puVar22[-2]);
                    puVar22[1] = CONCAT44(fVar43 * (float)((ulong)puVar22[1] >> 0x20),
                                          fVar43 * (float)puVar22[1]);
                    *puVar22 = CONCAT44(fVar43 * (float)((ulong)*puVar22 >> 0x20),
                                        fVar43 * (float)*puVar22);
                    puVar22 = puVar22 + 4;
                  } while (uVar24 != 0);
                  if (uVar39 != (uVar39 & 0xfffffffffffffff8)) goto LAB_018dab60;
                }
LAB_018dab84:
                do {
                  lVar36 = lVar36 + 1;
                  if (lVar36 == lVar42) {
                    return 0;
                  }
                  uVar39 = (ulong)*param_3;
                  uVar8 = uVar8 + 1;
                  puVar23 = (undefined8 *)((long)puVar23 + lVar29);
                  lVar34 = lVar34 + -1;
                  lVar18 = lVar18 + lVar25;
                } while ((int)*param_3 < lVar36);
              } while( true );
            }
            if (fVar43 == 0.0) {
              __n = 0;
              __s = (void *)(param_9 + (lVar25 + lVar41) * 4 + 4);
              do {
                __n = __n + 4;
                memset(__s,0,__n);
                __s = (void *)((long)__s + lVar25 * 4);
              } while (uVar39 * 4 - __n != 0);
              return 0;
            }
            lVar31 = lVar25 * 4;
            lVar36 = param_9 + (lVar25 + lVar41) * 4;
            lVar29 = 0;
            uVar33 = 2;
            lVar42 = lVar36 + 8;
            puVar23 = (undefined8 *)(lVar36 + 0x14);
            uVar8 = 1;
            do {
              uVar24 = lVar29 + 1;
              if (uVar24 < 8) {
                uVar13 = 1;
LAB_018da9b0:
                do {
                  lVar18 = uVar13 * 4;
                  uVar13 = uVar13 + 1;
                  *(float *)(lVar36 + lVar18) = *param_8 * *(float *)(lVar36 + lVar18);
                } while (uVar33 != uVar13);
              }
              else {
                if (((ulong)(param_9 + (lVar25 + lVar41 + 1 + lVar29 * lVar25) * 4) <
                     (long)param_8 + 1U) && (param_8 < (float *)(lVar42 + (lVar31 + 4) * lVar29))) {
                  uVar13 = 1;
                  goto LAB_018da9b0;
                }
                fVar43 = *param_8;
                uVar19 = uVar8 & 0xfffffffffffffff8;
                uVar13 = uVar24 & 0xfffffffffffffff8 | 1;
                puVar22 = puVar23;
                do {
                  uVar19 = uVar19 - 8;
                  puVar22[-1] = CONCAT44(fVar43 * (float)((ulong)puVar22[-1] >> 0x20),
                                         fVar43 * (float)puVar22[-1]);
                  puVar22[-2] = CONCAT44(fVar43 * (float)((ulong)puVar22[-2] >> 0x20),
                                         fVar43 * (float)puVar22[-2]);
                  puVar22[1] = CONCAT44(fVar43 * (float)((ulong)puVar22[1] >> 0x20),
                                        fVar43 * (float)puVar22[1]);
                  *puVar22 = CONCAT44(fVar43 * (float)((ulong)*puVar22 >> 0x20),
                                      fVar43 * (float)*puVar22);
                  puVar22 = puVar22 + 4;
                } while (uVar19 != 0);
                if (uVar24 != (uVar24 & 0xfffffffffffffff8)) goto LAB_018da9b0;
              }
              uVar8 = uVar8 + 1;
              uVar33 = uVar33 + 1;
              lVar29 = lVar29 + 1;
              puVar23 = (undefined8 *)((long)puVar23 + lVar31);
              lVar36 = lVar36 + lVar31;
              if (uVar8 == uVar39 + 1) {
                return 0;
              }
            } while( true );
          }
          local_64 = 10;
        }
      }
    }
  }
  FUN_018af90c("SSYRK ",&local_64);
  return 0;
}


// ==== 018dabb0  FUN_018dabb0  size=6348

undefined8
FUN_018dabb0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            uint *param_5,uint *param_6,float *param_7,long param_8,uint *param_9,long param_10,
            uint *param_11)

{
  bool bVar1;
  long lVar2;
  long lVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  float *pfVar17;
  float *pfVar18;
  undefined8 *puVar19;
  uint uVar20;
  undefined8 *puVar21;
  long lVar22;
  float *pfVar23;
  long lVar24;
  long lVar25;
  ulong uVar26;
  float *pfVar27;
  float *pfVar28;
  ulong uVar29;
  long lVar30;
  ulong uVar31;
  ulong uVar32;
  long lVar33;
  undefined8 *puVar34;
  long lVar35;
  long lVar36;
  ulong uVar37;
  ulong uVar38;
  long lVar39;
  ulong uVar40;
  long lVar41;
  long lVar42;
  long lVar43;
  long lVar44;
  long lVar45;
  long lVar46;
  long lVar47;
  ulong uVar48;
  long lVar49;
  float *pfVar50;
  float fVar51;
  undefined8 uVar52;
  undefined8 uVar53;
  undefined8 uVar54;
  undefined4 local_64;
  
  uVar20 = *param_9;
  lVar39 = (long)(int)uVar20;
  uVar8 = *param_11;
  lVar35 = (long)(int)uVar8;
  iVar10 = FUN_018d8930(param_1,"L");
  puVar4 = param_6;
  if (iVar10 != 0) {
    puVar4 = param_5;
  }
  uVar5 = *puVar4;
  iVar11 = FUN_018d8930(param_4,&DAT_003b1664);
  iVar12 = FUN_018d8930(param_2,&DAT_003b0ae4);
  local_64 = 0;
  if ((iVar10 == 0) && (iVar13 = FUN_018d8930(param_1,&DAT_003b133c), iVar13 == 0)) {
    local_64 = 1;
  }
  else if ((iVar12 == 0) && (iVar13 = FUN_018d8930(param_2,"L"), iVar13 == 0)) {
    local_64 = 2;
  }
  else {
    iVar13 = FUN_018d8930(param_3,&DAT_003b1664);
    if (((iVar13 == 0) && (iVar13 = FUN_018d8930(param_3,"T"), iVar13 == 0)) &&
       (iVar13 = FUN_018d8930(param_3,"C"), iVar13 == 0)) {
      local_64 = 3;
    }
    else {
      iVar13 = FUN_018d8930(param_4,&DAT_003b0ae4);
      if ((iVar13 == 0) && (iVar13 = FUN_018d8930(param_4,&DAT_003b1664), iVar13 == 0)) {
        local_64 = 4;
      }
      else {
        uVar6 = *param_5;
        if ((int)uVar6 < 0) {
          local_64 = 5;
        }
        else {
          uVar7 = *param_6;
          uVar40 = (ulong)uVar7;
          if ((int)uVar7 < 0) {
            local_64 = 6;
          }
          else {
            if ((int)uVar5 < 2) {
              uVar5 = 1;
            }
            if ((int)*param_9 < (int)uVar5) {
              local_64 = 9;
            }
            else {
              uVar5 = uVar6;
              if ((int)uVar6 < 2) {
                uVar5 = 1;
              }
              if ((int)uVar5 <= (int)*param_11) {
                if (uVar6 == 0) {
                  return 0;
                }
                if (uVar7 == 0) {
                  return 0;
                }
                lVar2 = param_10 + (long)(int)~uVar8 * 4;
                if (*param_7 == 0.0) {
                  iVar10 = uVar8 + 1;
                  while( true ) {
                    uVar40 = uVar40 - 1;
                    if (0 < (int)uVar6) {
                      memset((void *)(lVar2 + (long)iVar10 * 4),0,(ulong)uVar6 << 2);
                    }
                    if (uVar40 == 0) break;
                    uVar6 = *param_5;
                    iVar10 = iVar10 + uVar8;
                  }
                  return 0;
                }
                lVar44 = (long)(int)~uVar20;
                lVar3 = param_8 + (long)(int)~uVar20 * 4;
                lVar36 = (long)(int)~uVar8;
                iVar13 = FUN_018d8930(param_3,&DAT_003b1664);
                uVar8 = *param_6;
                uVar40 = (ulong)uVar8;
                if (iVar10 == 0) {
                  if (iVar13 == 0) {
                    if (iVar12 == 0) {
                      if ((int)uVar8 < 1) {
                        return 0;
                      }
                      lVar42 = 0;
                      lVar25 = lVar35 * 4;
                      lVar41 = lVar35 + lVar36;
                      lVar43 = param_10 + lVar36 * 4;
                      lVar24 = param_10 + lVar41 * 4;
                      iVar10 = 2;
                      lVar44 = 1;
                      puVar14 = (undefined8 *)(lVar24 + 0x14);
                      puVar15 = (undefined8 *)(lVar24 + 0x18);
                      lVar24 = lVar35;
                      do {
                        lVar22 = lVar42 * lVar35;
                        if ((iVar11 != 0) && (uVar26 = (ulong)*param_5, 0 < (int)*param_5)) {
                          fVar51 = 1.0 / *(float *)(lVar3 + (lVar44 + (int)((int)lVar44 * uVar20)) *
                                                            4);
                          if (uVar26 < 8) {
                            uVar31 = 1;
                          }
                          else {
                            uVar32 = uVar26 & 0xfffffff8;
                            uVar31 = uVar32 | 1;
                            puVar16 = puVar14;
                            uVar29 = uVar32;
                            do {
                              uVar29 = uVar29 - 8;
                              puVar16[-1] = CONCAT44(fVar51 * (float)((ulong)puVar16[-1] >> 0x20),
                                                     fVar51 * (float)puVar16[-1]);
                              puVar16[-2] = CONCAT44(fVar51 * (float)((ulong)puVar16[-2] >> 0x20),
                                                     fVar51 * (float)puVar16[-2]);
                              puVar16[1] = CONCAT44(fVar51 * (float)((ulong)puVar16[1] >> 0x20),
                                                    fVar51 * (float)puVar16[1]);
                              *puVar16 = CONCAT44(fVar51 * (float)((ulong)*puVar16 >> 0x20),
                                                  fVar51 * (float)*puVar16);
                              puVar16 = puVar16 + 4;
                            } while (uVar29 != 0);
                            if (uVar26 == uVar32) goto LAB_018dc230;
                          }
                          lVar30 = (uVar26 + 1) - uVar31;
                          pfVar17 = (float *)(lVar43 + (uVar31 + lVar24) * 4);
                          do {
                            lVar30 = lVar30 + -1;
                            *pfVar17 = fVar51 * *pfVar17;
                            pfVar17 = pfVar17 + 1;
                          } while (lVar30 != 0);
                        }
LAB_018dc230:
                        uVar8 = *param_6;
                        lVar30 = (long)iVar10;
                        lVar49 = param_10 + (lVar41 + lVar22) * 4;
                        if (lVar44 < (int)uVar8) {
                          lVar46 = 0;
                          lVar45 = lVar35 * lVar30;
                          lVar47 = ((int)lVar42 + 2) * lVar35;
                          puVar16 = (undefined8 *)(lVar43 + 0x14 + lVar45 * 4);
                          do {
                            fVar51 = *(float *)(lVar3 + (lVar30 + lVar44 * lVar39) * 4);
                            if ((fVar51 != 0.0) && (uVar26 = (ulong)*param_5, 0 < (int)*param_5)) {
                              if (uVar26 < 8) {
LAB_018dc318:
                                uVar29 = 1;
                              }
                              else {
                                lVar33 = (uVar26 + 1) * 4;
                                if (((ulong)(param_10 + (lVar36 + 1 + lVar47 + lVar46 * lVar35) * 4)
                                     < (ulong)(lVar49 + lVar33)) &&
                                   ((ulong)(param_10 + (lVar41 + 1 + lVar22) * 4) <
                                    (ulong)(param_10 + (lVar47 + lVar36 + lVar46 * lVar35) * 4 +
                                           lVar33))) goto LAB_018dc318;
                                uVar31 = uVar26 & 0xfffffff8;
                                uVar29 = uVar31 | 1;
                                uVar32 = uVar31;
                                puVar19 = puVar14;
                                puVar34 = puVar16;
                                do {
                                  puVar21 = puVar19 + -1;
                                  uVar52 = puVar19[-2];
                                  uVar54 = puVar19[1];
                                  uVar53 = *puVar19;
                                  uVar32 = uVar32 - 8;
                                  puVar19 = puVar19 + 4;
                                  puVar34[-1] = CONCAT44((float)((ulong)puVar34[-1] >> 0x20) -
                                                         fVar51 * (float)((ulong)*puVar21 >> 0x20),
                                                         (float)puVar34[-1] -
                                                         fVar51 * (float)*puVar21);
                                  puVar34[-2] = CONCAT44((float)((ulong)puVar34[-2] >> 0x20) -
                                                         fVar51 * (float)((ulong)uVar52 >> 0x20),
                                                         (float)puVar34[-2] - fVar51 * (float)uVar52
                                                        );
                                  puVar34[1] = CONCAT44((float)((ulong)puVar34[1] >> 0x20) -
                                                        fVar51 * (float)((ulong)uVar54 >> 0x20),
                                                        (float)puVar34[1] - fVar51 * (float)uVar54);
                                  *puVar34 = CONCAT44((float)((ulong)*puVar34 >> 0x20) -
                                                      fVar51 * (float)((ulong)uVar53 >> 0x20),
                                                      (float)*puVar34 - fVar51 * (float)uVar53);
                                  puVar34 = puVar34 + 4;
                                } while (uVar32 != 0);
                                if (uVar26 == uVar31) goto LAB_018dc2a0;
                              }
                              lVar33 = (uVar26 + 1) - uVar29;
                              pfVar17 = (float *)(lVar43 + (uVar29 + lVar45) * 4);
                              pfVar18 = (float *)(lVar43 + (lVar24 + uVar29) * 4);
                              do {
                                lVar33 = lVar33 + -1;
                                *pfVar17 = *pfVar17 - fVar51 * *pfVar18;
                                pfVar17 = pfVar17 + 1;
                                pfVar18 = pfVar18 + 1;
                              } while (lVar33 != 0);
                            }
LAB_018dc2a0:
                            lVar30 = lVar30 + 1;
                            lVar46 = lVar46 + 1;
                            puVar16 = (undefined8 *)((long)puVar16 + lVar25);
                            lVar45 = lVar45 + lVar35;
                          } while (uVar8 + 1 != (int)lVar30);
                        }
                        if ((*param_7 != 1.0) && (uVar8 = *param_5, 0 < (int)uVar8)) {
                          lVar46 = lVar2 + lVar44 * lVar35 * 4;
                          lVar30 = (ulong)uVar8 + 1;
                          *(float *)(lVar46 + 4) = *param_7 * *(float *)(lVar46 + 4);
                          if ((int)lVar30 != 2) {
                            uVar26 = (ulong)uVar8 - 1;
                            if ((uVar26 < 8) ||
                               (((ulong)(param_10 + (lVar41 + 2 + lVar22) * 4) < (long)param_7 + 1U
                                && (param_7 < (float *)(lVar49 + lVar30 * 4))))) {
                              uVar29 = 2;
                            }
                            else {
                              fVar51 = *param_7;
                              uVar31 = uVar26 & 0xfffffffffffffff8;
                              uVar29 = uVar31 | 2;
                              uVar32 = uVar31;
                              puVar16 = puVar15;
                              do {
                                uVar32 = uVar32 - 8;
                                puVar16[-1] = CONCAT44(fVar51 * (float)((ulong)puVar16[-1] >> 0x20),
                                                       fVar51 * (float)puVar16[-1]);
                                puVar16[-2] = CONCAT44(fVar51 * (float)((ulong)puVar16[-2] >> 0x20),
                                                       fVar51 * (float)puVar16[-2]);
                                puVar16[1] = CONCAT44(fVar51 * (float)((ulong)puVar16[1] >> 0x20),
                                                      fVar51 * (float)puVar16[1]);
                                *puVar16 = CONCAT44(fVar51 * (float)((ulong)*puVar16 >> 0x20),
                                                    fVar51 * (float)*puVar16);
                                puVar16 = puVar16 + 4;
                              } while (uVar32 != 0);
                              if (uVar26 == uVar31) goto LAB_018dc170;
                            }
                            lVar30 = lVar30 - uVar29;
                            pfVar17 = (float *)(lVar43 + (uVar29 + lVar24) * 4);
                            do {
                              lVar30 = lVar30 + -1;
                              *pfVar17 = *param_7 * *pfVar17;
                              pfVar17 = pfVar17 + 1;
                            } while (lVar30 != 0);
                          }
                        }
LAB_018dc170:
                        lVar44 = lVar44 + 1;
                        iVar10 = iVar10 + 1;
                        lVar42 = lVar42 + 1;
                        puVar14 = (undefined8 *)((long)puVar14 + lVar25);
                        lVar24 = lVar24 + lVar35;
                        puVar15 = (undefined8 *)((long)puVar15 + lVar25);
                        if (lVar44 == uVar40 + 1) {
                          return 0;
                        }
                      } while( true );
                    }
                    if ((int)uVar8 < 1) {
                      return 0;
                    }
                    lVar24 = lVar35 * uVar40;
                    lVar44 = 0;
                    lVar42 = lVar24 + lVar36;
                    lVar41 = lVar35 + lVar36;
                    lVar36 = param_10 + lVar36 * 4;
                    lVar43 = param_10 + lVar42 * 4;
                    puVar14 = (undefined8 *)(lVar43 + 0x14);
                    puVar15 = (undefined8 *)(lVar43 + 0x18);
                    do {
                      lVar43 = lVar44 * lVar35;
                      if ((iVar11 != 0) && (uVar26 = (ulong)*param_5, 0 < (int)*param_5)) {
                        fVar51 = 1.0 / *(float *)(lVar3 + (uVar40 + (long)(int)((int)uVar40 * uVar20
                                                                               )) * 4);
                        if (uVar26 < 8) {
                          uVar31 = 1;
                        }
                        else {
                          uVar32 = uVar26 & 0xfffffff8;
                          uVar31 = uVar32 | 1;
                          uVar29 = uVar32;
                          puVar16 = puVar14;
                          do {
                            uVar29 = uVar29 - 8;
                            puVar16[-1] = CONCAT44(fVar51 * (float)((ulong)puVar16[-1] >> 0x20),
                                                   fVar51 * (float)puVar16[-1]);
                            puVar16[-2] = CONCAT44(fVar51 * (float)((ulong)puVar16[-2] >> 0x20),
                                                   fVar51 * (float)puVar16[-2]);
                            puVar16[1] = CONCAT44(fVar51 * (float)((ulong)puVar16[1] >> 0x20),
                                                  fVar51 * (float)puVar16[1]);
                            *puVar16 = CONCAT44(fVar51 * (float)((ulong)*puVar16 >> 0x20),
                                                fVar51 * (float)*puVar16);
                            puVar16 = puVar16 + 4;
                          } while (uVar29 != 0);
                          if (uVar26 == uVar32) goto LAB_018db9a0;
                        }
                        lVar25 = (uVar26 + 1) - uVar31;
                        pfVar17 = (float *)(lVar36 + (uVar31 + lVar24) * 4);
                        do {
                          lVar25 = lVar25 + -1;
                          *pfVar17 = fVar51 * *pfVar17;
                          pfVar17 = pfVar17 + 1;
                        } while (lVar25 != 0);
                      }
LAB_018db9a0:
                      lVar25 = param_10 + (lVar42 - lVar43) * 4;
                      if (1 < (long)uVar40) {
                        lVar22 = 0;
                        uVar26 = 1;
                        puVar16 = (undefined8 *)(param_10 + lVar41 * 4 + 0x14);
                        lVar30 = lVar35;
                        do {
                          fVar51 = *(float *)(lVar3 + (uVar26 + uVar40 * lVar39) * 4);
                          if ((fVar51 != 0.0) && (uVar29 = (ulong)*param_5, 0 < (int)*param_5)) {
                            if (uVar29 < 8) {
LAB_018dba44:
                              uVar32 = 1;
                            }
                            else {
                              lVar49 = (uVar29 + 1) * 4;
                              if (((ulong)(param_10 + (lVar41 + 1 + lVar22 * lVar35) * 4) <
                                   (ulong)(lVar25 + lVar49)) &&
                                 ((ulong)(param_10 + ((lVar42 + 1) - lVar43) * 4) <
                                  (ulong)(param_10 + (lVar41 + lVar22 * lVar35) * 4 + lVar49)))
                              goto LAB_018dba44;
                              uVar48 = uVar29 & 0xfffffff8;
                              uVar32 = uVar48 | 1;
                              puVar19 = puVar14;
                              uVar31 = uVar48;
                              puVar34 = puVar16;
                              do {
                                puVar21 = puVar19 + -1;
                                uVar52 = puVar19[-2];
                                uVar54 = puVar19[1];
                                uVar53 = *puVar19;
                                uVar31 = uVar31 - 8;
                                puVar19 = puVar19 + 4;
                                puVar34[-1] = CONCAT44((float)((ulong)puVar34[-1] >> 0x20) -
                                                       fVar51 * (float)((ulong)*puVar21 >> 0x20),
                                                       (float)puVar34[-1] - fVar51 * (float)*puVar21
                                                      );
                                puVar34[-2] = CONCAT44((float)((ulong)puVar34[-2] >> 0x20) -
                                                       fVar51 * (float)((ulong)uVar52 >> 0x20),
                                                       (float)puVar34[-2] - fVar51 * (float)uVar52);
                                puVar34[1] = CONCAT44((float)((ulong)puVar34[1] >> 0x20) -
                                                      fVar51 * (float)((ulong)uVar54 >> 0x20),
                                                      (float)puVar34[1] - fVar51 * (float)uVar54);
                                *puVar34 = CONCAT44((float)((ulong)*puVar34 >> 0x20) -
                                                    fVar51 * (float)((ulong)uVar53 >> 0x20),
                                                    (float)*puVar34 - fVar51 * (float)uVar53);
                                puVar34 = puVar34 + 4;
                              } while (uVar31 != 0);
                              if (uVar29 == uVar48) goto LAB_018db9cc;
                            }
                            lVar49 = (uVar29 + 1) - uVar32;
                            pfVar17 = (float *)(lVar36 + (lVar24 + uVar32) * 4);
                            pfVar18 = (float *)(lVar36 + (uVar32 + lVar30) * 4);
                            do {
                              lVar49 = lVar49 + -1;
                              *pfVar18 = *pfVar18 - fVar51 * *pfVar17;
                              pfVar17 = pfVar17 + 1;
                              pfVar18 = pfVar18 + 1;
                            } while (lVar49 != 0);
                          }
LAB_018db9cc:
                          uVar26 = uVar26 + 1;
                          lVar22 = lVar22 + 1;
                          puVar16 = (undefined8 *)((long)puVar16 + lVar35 * 4);
                          lVar30 = lVar30 + lVar35;
                        } while (uVar26 != uVar40);
                      }
                      if ((*param_7 != 1.0) && (uVar8 = *param_5, 0 < (int)uVar8)) {
                        lVar30 = lVar2 + uVar40 * lVar35 * 4;
                        lVar22 = (ulong)uVar8 + 1;
                        *(float *)(lVar30 + 4) = *param_7 * *(float *)(lVar30 + 4);
                        if ((int)lVar22 != 2) {
                          uVar26 = (ulong)uVar8 - 1;
                          if ((uVar26 < 8) ||
                             (((ulong)(param_10 + ((lVar42 + 2) - lVar43) * 4) < (long)param_7 + 1U
                              && (param_7 < (float *)(lVar25 + lVar22 * 4))))) {
                            uVar29 = 2;
                          }
                          else {
                            fVar51 = *param_7;
                            uVar31 = uVar26 & 0xfffffffffffffff8;
                            uVar29 = uVar31 | 2;
                            uVar32 = uVar31;
                            puVar16 = puVar15;
                            do {
                              uVar32 = uVar32 - 8;
                              puVar16[-1] = CONCAT44(fVar51 * (float)((ulong)puVar16[-1] >> 0x20),
                                                     fVar51 * (float)puVar16[-1]);
                              puVar16[-2] = CONCAT44(fVar51 * (float)((ulong)puVar16[-2] >> 0x20),
                                                     fVar51 * (float)puVar16[-2]);
                              puVar16[1] = CONCAT44(fVar51 * (float)((ulong)puVar16[1] >> 0x20),
                                                    fVar51 * (float)puVar16[1]);
                              *puVar16 = CONCAT44(fVar51 * (float)((ulong)*puVar16 >> 0x20),
                                                  fVar51 * (float)*puVar16);
                              puVar16 = puVar16 + 4;
                            } while (uVar32 != 0);
                            if (uVar26 == uVar31) goto LAB_018db8e8;
                          }
                          lVar22 = lVar22 - uVar29;
                          pfVar17 = (float *)(lVar36 + (uVar29 + lVar24) * 4);
                          do {
                            lVar22 = lVar22 + -1;
                            *pfVar17 = *param_7 * *pfVar17;
                            pfVar17 = pfVar17 + 1;
                          } while (lVar22 != 0);
                        }
                      }
LAB_018db8e8:
                      lVar24 = lVar24 - lVar35;
                      uVar26 = uVar40 - 1;
                      lVar44 = lVar44 + 1;
                      puVar14 = (undefined8 *)((long)puVar14 + lVar35 * -4);
                      puVar15 = (undefined8 *)((long)puVar15 + lVar35 * -4);
                      bVar1 = (long)uVar40 < 1;
                      uVar40 = uVar26;
                      if (uVar26 == 0 || bVar1) {
                        return 0;
                      }
                    } while( true );
                  }
                  if (iVar12 == 0) {
                    if ((int)uVar8 < 1) {
                      return 0;
                    }
                    lVar22 = lVar35 * uVar40;
                    lVar41 = lVar22 + lVar36;
                    lVar30 = lVar35 * -4;
                    lVar25 = (uVar40 + 1) * lVar35;
                    lVar43 = lVar25 + lVar36;
                    lVar24 = param_10 + lVar41 * 4;
                    lVar42 = 0;
                    lVar36 = param_10 + lVar36 * 4;
                    puVar14 = (undefined8 *)(lVar24 + 0x18);
                    puVar15 = (undefined8 *)(lVar24 + 0x14);
                    puVar16 = (undefined8 *)(param_10 + lVar43 * 4 + 0x18);
                    uVar26 = uVar40;
                    do {
                      lVar49 = lVar42 * lVar35;
                      uVar29 = param_10 + ((lVar41 + 2) - lVar49) * 4;
                      lVar24 = param_10 + (lVar41 - lVar49) * 4;
                      if ((*param_7 != 1.0) && (uVar20 = *param_5, 0 < (int)uVar20)) {
                        lVar45 = lVar2 + uVar26 * lVar35 * 4;
                        lVar46 = (ulong)uVar20 + 1;
                        *(float *)(lVar45 + 4) = *param_7 * *(float *)(lVar45 + 4);
                        if ((int)lVar46 != 2) {
                          uVar32 = (ulong)uVar20 - 1;
                          if ((uVar32 < 8) ||
                             ((uVar29 < (long)param_7 + 1U &&
                              (param_7 < (float *)(lVar24 + lVar46 * 4))))) {
                            uVar31 = 2;
                          }
                          else {
                            fVar51 = *param_7;
                            uVar38 = uVar32 & 0xfffffffffffffff8;
                            uVar31 = uVar38 | 2;
                            puVar19 = puVar14;
                            uVar48 = uVar38;
                            do {
                              uVar48 = uVar48 - 8;
                              puVar19[-1] = CONCAT44(fVar51 * (float)((ulong)puVar19[-1] >> 0x20),
                                                     fVar51 * (float)puVar19[-1]);
                              puVar19[-2] = CONCAT44(fVar51 * (float)((ulong)puVar19[-2] >> 0x20),
                                                     fVar51 * (float)puVar19[-2]);
                              puVar19[1] = CONCAT44(fVar51 * (float)((ulong)puVar19[1] >> 0x20),
                                                    fVar51 * (float)puVar19[1]);
                              *puVar19 = CONCAT44(fVar51 * (float)((ulong)*puVar19 >> 0x20),
                                                  fVar51 * (float)*puVar19);
                              puVar19 = puVar19 + 4;
                            } while (uVar48 != 0);
                            if (uVar32 == uVar38) goto LAB_018dbcf4;
                          }
                          lVar46 = lVar46 - uVar31;
                          pfVar17 = (float *)(lVar36 + (uVar31 + lVar22) * 4);
                          do {
                            lVar46 = lVar46 + -1;
                            *pfVar17 = *param_7 * *pfVar17;
                            pfVar17 = pfVar17 + 1;
                          } while (lVar46 != 0);
                        }
                      }
LAB_018dbcf4:
                      uVar20 = *param_6;
                      if ((long)uVar26 < (long)(int)uVar20) {
                        lVar46 = 0;
                        uVar32 = uVar26;
                        puVar19 = puVar16;
                        lVar45 = lVar25;
                        do {
                          uVar32 = uVar32 + 1;
                          pfVar17 = (float *)(lVar3 + (uVar32 + uVar26 * lVar39) * 4);
                          if ((*pfVar17 != 0.0) && (uVar8 = *param_5, 0 < (int)uVar8)) {
                            lVar33 = (uVar26 * lVar35 + 1) * 4;
                            lVar47 = (ulong)uVar8 + 1;
                            *(float *)(lVar2 + lVar33) =
                                 *(float *)(lVar2 + lVar33) -
                                 *pfVar17 * *(float *)(lVar2 + uVar32 * lVar35 * 4 + 4);
                            if ((int)lVar47 != 2) {
                              uVar31 = (ulong)uVar8 - 1;
                              if (uVar31 < 8) {
LAB_018dbdc4:
                                uVar48 = 2;
                              }
                              else {
                                pfVar18 = (float *)(lVar24 + lVar47 * 4);
                                if (uVar29 < param_8 + (lVar44 + (lVar39 + 1) * uVar40 + 1 + lVar46)
                                                       * 4 + ((lVar39 * -4 + -4) * lVar42 | 1U) &&
                                    pfVar17 < pfVar18) goto LAB_018dbdc4;
                                uVar48 = 2;
                                if ((ulong)(param_10 + ((lVar43 - lVar49) + lVar46 * lVar35) * 4 +
                                           lVar47 * 4) <= uVar29 ||
                                    pfVar18 <=
                                    (float *)(param_10 +
                                             (((lVar43 + 2) - lVar49) + lVar46 * lVar35) * 4)) {
                                  fVar51 = *pfVar17;
                                  uVar37 = uVar31 & 0xfffffffffffffff8;
                                  uVar48 = uVar37 | 2;
                                  puVar21 = puVar14;
                                  puVar34 = puVar19;
                                  uVar38 = uVar37;
                                  do {
                                    puVar9 = puVar34 + -1;
                                    uVar52 = puVar34[-2];
                                    uVar54 = puVar34[1];
                                    uVar53 = *puVar34;
                                    uVar38 = uVar38 - 8;
                                    puVar34 = puVar34 + 4;
                                    puVar21[-1] = CONCAT44((float)((ulong)puVar21[-1] >> 0x20) -
                                                           fVar51 * (float)((ulong)*puVar9 >> 0x20),
                                                           (float)puVar21[-1] -
                                                           fVar51 * (float)*puVar9);
                                    puVar21[-2] = CONCAT44((float)((ulong)puVar21[-2] >> 0x20) -
                                                           fVar51 * (float)((ulong)uVar52 >> 0x20),
                                                           (float)puVar21[-2] -
                                                           fVar51 * (float)uVar52);
                                    puVar21[1] = CONCAT44((float)((ulong)puVar21[1] >> 0x20) -
                                                          fVar51 * (float)((ulong)uVar54 >> 0x20),
                                                          (float)puVar21[1] - fVar51 * (float)uVar54
                                                         );
                                    *puVar21 = CONCAT44((float)((ulong)*puVar21 >> 0x20) -
                                                        fVar51 * (float)((ulong)uVar53 >> 0x20),
                                                        (float)*puVar21 - fVar51 * (float)uVar53);
                                    puVar21 = puVar21 + 4;
                                  } while (uVar38 != 0);
                                  if (uVar31 == uVar37) goto LAB_018dbd4c;
                                }
                              }
                              lVar47 = lVar47 - uVar48;
                              pfVar18 = (float *)(lVar36 + (uVar48 + lVar45) * 4);
                              pfVar28 = (float *)(lVar36 + (lVar22 + uVar48) * 4);
                              do {
                                lVar47 = lVar47 + -1;
                                *pfVar28 = *pfVar28 - *pfVar17 * *pfVar18;
                                pfVar18 = pfVar18 + 1;
                                pfVar28 = pfVar28 + 1;
                              } while (lVar47 != 0);
                            }
                          }
LAB_018dbd4c:
                          lVar46 = lVar46 + 1;
                          puVar19 = (undefined8 *)((long)puVar19 + lVar35 * 4);
                          lVar45 = lVar45 + lVar35;
                        } while ((long)uVar32 < (long)(int)uVar20);
                      }
                      if ((iVar11 != 0) && (uVar29 = (ulong)*param_5, 0 < (int)*param_5)) {
                        fVar51 = 1.0 / *(float *)(lVar3 + (uVar26 + uVar26 * lVar39) * 4);
                        if (uVar29 < 8) {
                          uVar31 = 1;
                        }
                        else {
                          uVar48 = uVar29 & 0xfffffff8;
                          uVar31 = uVar48 | 1;
                          uVar32 = uVar48;
                          puVar19 = puVar15;
                          do {
                            uVar32 = uVar32 - 8;
                            puVar19[-1] = CONCAT44(fVar51 * (float)((ulong)puVar19[-1] >> 0x20),
                                                   fVar51 * (float)puVar19[-1]);
                            puVar19[-2] = CONCAT44(fVar51 * (float)((ulong)puVar19[-2] >> 0x20),
                                                   fVar51 * (float)puVar19[-2]);
                            puVar19[1] = CONCAT44(fVar51 * (float)((ulong)puVar19[1] >> 0x20),
                                                  fVar51 * (float)puVar19[1]);
                            *puVar19 = CONCAT44(fVar51 * (float)((ulong)*puVar19 >> 0x20),
                                                fVar51 * (float)*puVar19);
                            puVar19 = puVar19 + 4;
                          } while (uVar32 != 0);
                          if (uVar29 == uVar48) goto LAB_018dbc20;
                        }
                        lVar24 = (uVar29 + 1) - uVar31;
                        pfVar17 = (float *)(lVar36 + (uVar31 + lVar22) * 4);
                        do {
                          lVar24 = lVar24 + -1;
                          *pfVar17 = fVar51 * *pfVar17;
                          pfVar17 = pfVar17 + 1;
                        } while (lVar24 != 0);
                      }
LAB_018dbc20:
                      lVar22 = lVar22 - lVar35;
                      lVar25 = lVar25 - lVar35;
                      uVar29 = uVar26 - 1;
                      lVar42 = lVar42 + 1;
                      puVar14 = (undefined8 *)((long)puVar14 + lVar30);
                      puVar16 = (undefined8 *)((long)puVar16 + lVar30);
                      puVar15 = (undefined8 *)((long)puVar15 + lVar30);
                      bVar1 = (long)uVar26 < 1;
                      uVar26 = uVar29;
                      if (uVar29 == 0 || bVar1) {
                        return 0;
                      }
                    } while( true );
                  }
                  if ((int)uVar8 < 1) {
                    return 0;
                  }
                  lVar42 = 0;
                  lVar41 = lVar35 + lVar36;
                  lVar36 = param_10 + lVar36 * 4;
                  lVar43 = param_10 + lVar41 * 4;
                  lVar24 = lVar35 * 4;
                  uVar26 = 1;
                  puVar14 = (undefined8 *)(lVar43 + 0x18);
                  puVar15 = (undefined8 *)(lVar43 + 0x14);
                  lVar43 = lVar35;
                  puVar16 = puVar14;
                  do {
                    uVar29 = param_10 + (lVar41 + 2 + lVar42 * lVar35) * 4;
                    lVar25 = param_10 + (lVar41 + lVar42 * lVar35) * 4;
                    if ((*param_7 != 1.0) && (uVar20 = *param_5, 0 < (int)uVar20)) {
                      lVar30 = lVar2 + uVar26 * lVar35 * 4;
                      lVar22 = (ulong)uVar20 + 1;
                      *(float *)(lVar30 + 4) = *param_7 * *(float *)(lVar30 + 4);
                      if ((int)lVar22 != 2) {
                        uVar32 = (ulong)uVar20 - 1;
                        if ((uVar32 < 8) ||
                           ((uVar29 < (long)param_7 + 1U &&
                            (param_7 < (float *)(lVar25 + lVar22 * 4))))) {
                          uVar31 = 2;
                        }
                        else {
                          fVar51 = *param_7;
                          uVar38 = uVar32 & 0xfffffffffffffff8;
                          uVar31 = uVar38 | 2;
                          puVar19 = puVar16;
                          uVar48 = uVar38;
                          do {
                            uVar48 = uVar48 - 8;
                            puVar19[-1] = CONCAT44(fVar51 * (float)((ulong)puVar19[-1] >> 0x20),
                                                   fVar51 * (float)puVar19[-1]);
                            puVar19[-2] = CONCAT44(fVar51 * (float)((ulong)puVar19[-2] >> 0x20),
                                                   fVar51 * (float)puVar19[-2]);
                            puVar19[1] = CONCAT44(fVar51 * (float)((ulong)puVar19[1] >> 0x20),
                                                  fVar51 * (float)puVar19[1]);
                            *puVar19 = CONCAT44(fVar51 * (float)((ulong)*puVar19 >> 0x20),
                                                fVar51 * (float)*puVar19);
                            puVar19 = puVar19 + 4;
                          } while (uVar48 != 0);
                          if (uVar32 == uVar38) goto LAB_018db1d4;
                        }
                        lVar22 = lVar22 - uVar31;
                        pfVar17 = (float *)(lVar36 + (uVar31 + lVar43) * 4);
                        do {
                          lVar22 = lVar22 + -1;
                          *pfVar17 = *param_7 * *pfVar17;
                          pfVar17 = pfVar17 + 1;
                        } while (lVar22 != 0);
                      }
                    }
LAB_018db1d4:
                    if (1 < uVar26) {
                      lVar22 = 0;
                      uVar32 = 1;
                      puVar19 = puVar14;
                      lVar30 = lVar35;
                      do {
                        pfVar17 = (float *)(lVar3 + (uVar32 + uVar26 * lVar39) * 4);
                        if ((*pfVar17 != 0.0) && (uVar20 = *param_5, 0 < (int)uVar20)) {
                          lVar46 = (uVar26 * lVar35 + 1) * 4;
                          lVar49 = (ulong)uVar20 + 1;
                          *(float *)(lVar2 + lVar46) =
                               *(float *)(lVar2 + lVar46) -
                               *pfVar17 * *(float *)(lVar2 + uVar32 * lVar35 * 4 + 4);
                          if ((int)lVar49 != 2) {
                            uVar31 = (ulong)uVar20 - 1;
                            if (uVar31 < 8) {
LAB_018db274:
                              uVar48 = 2;
                            }
                            else {
                              pfVar18 = (float *)(lVar25 + lVar49 * 4);
                              if (uVar29 < param_8 + (lVar39 + lVar44 + 1 + lVar42 * lVar39 + lVar22
                                                     ) * 4 + 1U && pfVar17 < pfVar18)
                              goto LAB_018db274;
                              uVar48 = 2;
                              if ((ulong)(param_10 + (lVar41 + lVar22 * lVar35) * 4 + lVar49 * 4) <=
                                  uVar29 || pfVar18 <=
                                            (float *)(param_10 + (lVar41 + 2 + lVar22 * lVar35) * 4)
                                 ) {
                                fVar51 = *pfVar17;
                                uVar37 = uVar31 & 0xfffffffffffffff8;
                                uVar48 = uVar37 | 2;
                                uVar38 = uVar37;
                                puVar21 = puVar16;
                                puVar34 = puVar19;
                                do {
                                  puVar9 = puVar34 + -1;
                                  uVar52 = puVar34[-2];
                                  uVar54 = puVar34[1];
                                  uVar53 = *puVar34;
                                  uVar38 = uVar38 - 8;
                                  puVar34 = puVar34 + 4;
                                  puVar21[-1] = CONCAT44((float)((ulong)puVar21[-1] >> 0x20) -
                                                         fVar51 * (float)((ulong)*puVar9 >> 0x20),
                                                         (float)puVar21[-1] -
                                                         fVar51 * (float)*puVar9);
                                  puVar21[-2] = CONCAT44((float)((ulong)puVar21[-2] >> 0x20) -
                                                         fVar51 * (float)((ulong)uVar52 >> 0x20),
                                                         (float)puVar21[-2] - fVar51 * (float)uVar52
                                                        );
                                  puVar21[1] = CONCAT44((float)((ulong)puVar21[1] >> 0x20) -
                                                        fVar51 * (float)((ulong)uVar54 >> 0x20),
                                                        (float)puVar21[1] - fVar51 * (float)uVar54);
                                  *puVar21 = CONCAT44((float)((ulong)*puVar21 >> 0x20) -
                                                      fVar51 * (float)((ulong)uVar53 >> 0x20),
                                                      (float)*puVar21 - fVar51 * (float)uVar53);
                                  puVar21 = puVar21 + 4;
                                } while (uVar38 != 0);
                                if (uVar31 == uVar37) goto LAB_018db204;
                              }
                            }
                            lVar49 = lVar49 - uVar48;
                            pfVar18 = (float *)(lVar36 + (uVar48 + lVar30) * 4);
                            pfVar28 = (float *)(lVar36 + (lVar43 + uVar48) * 4);
                            do {
                              lVar49 = lVar49 + -1;
                              *pfVar28 = *pfVar28 - *pfVar17 * *pfVar18;
                              pfVar18 = pfVar18 + 1;
                              pfVar28 = pfVar28 + 1;
                            } while (lVar49 != 0);
                          }
                        }
LAB_018db204:
                        uVar32 = uVar32 + 1;
                        lVar22 = lVar22 + 1;
                        puVar19 = (undefined8 *)((long)puVar19 + lVar24);
                        lVar30 = lVar30 + lVar35;
                      } while (uVar32 != uVar26);
                    }
                    if ((iVar11 != 0) && (uVar29 = (ulong)*param_5, 0 < (int)*param_5)) {
                      fVar51 = 1.0 / *(float *)(lVar3 + (uVar26 + uVar26 * lVar39) * 4);
                      if (uVar29 < 8) {
                        uVar31 = 1;
                      }
                      else {
                        uVar48 = uVar29 & 0xfffffff8;
                        uVar31 = uVar48 | 1;
                        puVar19 = puVar15;
                        uVar32 = uVar48;
                        do {
                          uVar32 = uVar32 - 8;
                          puVar19[-1] = CONCAT44(fVar51 * (float)((ulong)puVar19[-1] >> 0x20),
                                                 fVar51 * (float)puVar19[-1]);
                          puVar19[-2] = CONCAT44(fVar51 * (float)((ulong)puVar19[-2] >> 0x20),
                                                 fVar51 * (float)puVar19[-2]);
                          puVar19[1] = CONCAT44(fVar51 * (float)((ulong)puVar19[1] >> 0x20),
                                                fVar51 * (float)puVar19[1]);
                          *puVar19 = CONCAT44(fVar51 * (float)((ulong)*puVar19 >> 0x20),
                                              fVar51 * (float)*puVar19);
                          puVar19 = puVar19 + 4;
                        } while (uVar32 != 0);
                        if (uVar29 == uVar48) goto LAB_018db118;
                      }
                      lVar25 = (uVar29 + 1) - uVar31;
                      pfVar17 = (float *)(lVar36 + (uVar31 + lVar43) * 4);
                      do {
                        lVar25 = lVar25 + -1;
                        *pfVar17 = fVar51 * *pfVar17;
                        pfVar17 = pfVar17 + 1;
                      } while (lVar25 != 0);
                    }
LAB_018db118:
                    uVar26 = uVar26 + 1;
                    lVar42 = lVar42 + 1;
                    puVar16 = (undefined8 *)((long)puVar16 + lVar24);
                    lVar43 = lVar43 + lVar35;
                    puVar15 = (undefined8 *)((long)puVar15 + lVar24);
                    if (uVar26 == uVar40 + 1) {
                      return 0;
                    }
                  } while( true );
                }
                if (iVar13 == 0) {
                  if (iVar12 == 0) {
                    if ((int)uVar8 < 1) {
                      return 0;
                    }
                    lVar41 = lVar39 * -4 + -4;
                    lVar44 = param_8 + lVar44 * 4 + 4;
                    lVar36 = param_10 + (lVar35 + lVar36) * 4 + 4;
                    lVar42 = 1;
                    do {
                      uVar20 = *param_5;
                      uVar26 = (ulong)uVar20;
                      if (0 < (int)uVar20) {
                        if (iVar11 == 0) {
                          lVar43 = lVar44 + (lVar39 + 1) * uVar26 * 4;
                          lVar24 = lVar36 + uVar26 * 4;
                          while( true ) {
                            lVar25 = uVar26 + lVar42 * lVar35;
                            fVar51 = *param_7 * *(float *)(lVar2 + lVar25 * 4);
                            if ((long)uVar26 < (long)(int)uVar20) {
                              lVar22 = 0;
                              do {
                                lVar30 = lVar22 * 4;
                                lVar22 = lVar22 + 1;
                                fVar51 = fVar51 - *(float *)(lVar43 + lVar30) *
                                                  *(float *)(lVar24 + lVar30);
                              } while ((long)(uVar26 + lVar22) < (long)(int)uVar20);
                            }
                            *(float *)(lVar2 + lVar25 * 4) = fVar51;
                            if ((long)uVar26 < 2) break;
                            uVar20 = *param_5;
                            uVar26 = uVar26 - 1;
                            lVar43 = lVar43 + lVar41;
                            lVar24 = lVar24 + -4;
                          }
                        }
                        else {
                          lVar43 = lVar36 + uVar26 * 4;
                          lVar24 = lVar44 + (lVar39 + 1) * uVar26 * 4;
                          while( true ) {
                            lVar25 = uVar26 + lVar42 * lVar35;
                            fVar51 = *param_7 * *(float *)(lVar2 + lVar25 * 4);
                            if ((long)uVar26 < (long)(int)uVar20) {
                              lVar22 = 0;
                              do {
                                lVar30 = lVar22 * 4;
                                lVar22 = lVar22 + 1;
                                fVar51 = fVar51 - *(float *)(lVar24 + lVar30) *
                                                  *(float *)(lVar43 + lVar30);
                              } while ((long)(uVar26 + lVar22) < (long)(int)uVar20);
                            }
                            *(float *)(lVar2 + lVar25 * 4) =
                                 fVar51 / *(float *)(lVar3 + (uVar26 * lVar39 + uVar26) * 4);
                            if ((long)uVar26 < 2) break;
                            uVar20 = *param_5;
                            uVar26 = uVar26 - 1;
                            lVar43 = lVar43 + -4;
                            lVar24 = lVar24 + lVar41;
                          }
                        }
                      }
                      lVar42 = lVar42 + 1;
                      lVar36 = lVar36 + lVar35 * 4;
                    } while (lVar42 != uVar40 + 1);
                    return 0;
                  }
                  if ((int)uVar8 < 1) {
                    return 0;
                  }
                  pfVar17 = (float *)(param_8 + (lVar39 + lVar44) * 4 + 4);
                  pfVar18 = (float *)(param_10 + (lVar35 + lVar36) * 4 + 4);
                  lVar36 = 1;
                  do {
                    if (0 < (int)*param_5) {
                      uVar26 = (ulong)*param_5 + 1;
                      if (iVar11 == 0) {
                        lVar44 = 0;
                        uVar29 = 1;
                        pfVar28 = pfVar17;
                        do {
                          lVar42 = uVar29 + lVar36 * lVar35;
                          fVar51 = *param_7 * *(float *)(lVar2 + lVar42 * 4);
                          lVar41 = lVar44;
                          pfVar23 = pfVar28;
                          pfVar27 = pfVar18;
                          if (1 < uVar29) {
                            do {
                              lVar41 = lVar41 + -1;
                              fVar51 = fVar51 - *pfVar23 * *pfVar27;
                              pfVar23 = pfVar23 + 1;
                              pfVar27 = pfVar27 + 1;
                            } while (lVar41 != 0);
                          }
                          uVar29 = uVar29 + 1;
                          pfVar28 = pfVar28 + lVar39;
                          lVar44 = lVar44 + 1;
                          *(float *)(lVar2 + lVar42 * 4) = fVar51;
                        } while (uVar29 != uVar26);
                      }
                      else {
                        lVar44 = 0;
                        uVar29 = 1;
                        pfVar28 = pfVar17;
                        do {
                          lVar42 = uVar29 + lVar36 * lVar35;
                          fVar51 = *param_7 * *(float *)(lVar2 + lVar42 * 4);
                          lVar41 = lVar44;
                          pfVar23 = pfVar28;
                          pfVar27 = pfVar18;
                          if (1 < uVar29) {
                            do {
                              lVar41 = lVar41 + -1;
                              fVar51 = fVar51 - *pfVar23 * *pfVar27;
                              pfVar23 = pfVar23 + 1;
                              pfVar27 = pfVar27 + 1;
                            } while (lVar41 != 0);
                          }
                          lVar41 = uVar29 * lVar39 + uVar29;
                          uVar29 = uVar29 + 1;
                          pfVar28 = pfVar28 + lVar39;
                          lVar44 = lVar44 + 1;
                          *(float *)(lVar2 + lVar42 * 4) = fVar51 / *(float *)(lVar3 + lVar41 * 4);
                        } while (uVar29 != uVar26);
                      }
                    }
                    lVar36 = lVar36 + 1;
                    pfVar18 = pfVar18 + lVar35;
                  } while (lVar36 != uVar40 + 1);
                  return 0;
                }
                if (iVar12 == 0) {
                  if ((int)uVar8 < 1) {
                    return 0;
                  }
                  lVar43 = lVar35 + lVar36;
                  lVar24 = param_10 + lVar43 * 4;
                  lVar41 = 0;
                  lVar42 = 1;
                  puVar14 = (undefined8 *)(lVar24 + 0x18);
                  pfVar17 = (float *)(param_8 + (lVar39 + lVar44) * 4 + 0xc);
                  pfVar18 = (float *)(lVar24 + 0xc);
                  lVar44 = lVar35;
                  do {
                    if (*param_7 == 1.0) {
LAB_018db6b0:
                      if (0 < (int)*param_5) {
                        lVar25 = lVar42 * lVar35;
                        lVar24 = (ulong)*param_5 + 1;
                        if (iVar11 == 0) {
                          lVar30 = -2;
                          lVar22 = 1;
                          pfVar28 = pfVar18;
                          pfVar23 = pfVar17;
                          do {
                            fVar51 = *(float *)(lVar2 + (lVar22 + lVar25) * 4);
                            if ((fVar51 != 0.0) && (uVar8 = *param_5, lVar22 < (int)uVar8)) {
                              uVar26 = lVar22 + 1;
                              lVar49 = (uVar26 + lVar25) * 4;
                              *(float *)(lVar2 + lVar49) =
                                   *(float *)(lVar2 + lVar49) -
                                   fVar51 * *(float *)(lVar3 + (uVar26 + lVar22 * lVar39) * 4);
                              if (uVar26 != uVar8) {
                                lVar49 = lVar30 + (ulong)uVar8;
                                pfVar27 = pfVar28;
                                pfVar50 = pfVar23;
                                do {
                                  lVar49 = lVar49 + -1;
                                  *pfVar27 = *pfVar27 -
                                             *(float *)(lVar2 + (lVar22 + lVar25) * 4) * *pfVar50;
                                  pfVar27 = pfVar27 + 1;
                                  pfVar50 = pfVar50 + 1;
                                } while (lVar49 != 0);
                              }
                            }
                            lVar22 = lVar22 + 1;
                            lVar30 = lVar30 + -1;
                            pfVar23 = pfVar23 + lVar39 + 1;
                            pfVar28 = pfVar28 + 1;
                          } while (lVar22 != lVar24);
                        }
                        else {
                          lVar30 = -2;
                          lVar22 = 1;
                          pfVar23 = pfVar17;
                          pfVar28 = pfVar18;
                          do {
                            lVar49 = lVar22 + lVar25;
                            fVar51 = *(float *)(lVar2 + lVar49 * 4);
                            if (fVar51 != 0.0) {
                              fVar51 = fVar51 / *(float *)(lVar3 + (lVar22 + (int)((int)lVar22 *
                                                                                  uVar20)) * 4);
                              *(float *)(lVar2 + lVar49 * 4) = fVar51;
                              uVar8 = *param_5;
                              if (lVar22 < (int)uVar8) {
                                uVar26 = lVar22 + 1;
                                lVar46 = (uVar26 + lVar25) * 4;
                                *(float *)(lVar2 + lVar46) =
                                     *(float *)(lVar2 + lVar46) -
                                     fVar51 * *(float *)(lVar3 + (uVar26 + lVar22 * lVar39) * 4);
                                if (uVar26 != uVar8) {
                                  lVar46 = lVar30 + (ulong)uVar8;
                                  pfVar27 = pfVar23;
                                  pfVar50 = pfVar28;
                                  do {
                                    lVar46 = lVar46 + -1;
                                    *pfVar50 = *pfVar50 - *(float *)(lVar2 + lVar49 * 4) * *pfVar27;
                                    pfVar27 = pfVar27 + 1;
                                    pfVar50 = pfVar50 + 1;
                                  } while (lVar46 != 0);
                                }
                              }
                            }
                            lVar22 = lVar22 + 1;
                            lVar30 = lVar30 + -1;
                            pfVar28 = pfVar28 + 1;
                            pfVar23 = pfVar23 + lVar39 + 1;
                          } while (lVar22 != lVar24);
                        }
                      }
                    }
                    else {
                      uVar8 = *param_5;
                      if (0 < (int)uVar8) {
                        lVar25 = lVar2 + lVar42 * lVar35 * 4;
                        lVar24 = (ulong)uVar8 + 1;
                        *(float *)(lVar25 + 4) = *param_7 * *(float *)(lVar25 + 4);
                        if ((int)lVar24 != 2) {
                          uVar26 = (ulong)uVar8 - 1;
                          if ((uVar26 < 8) ||
                             (((ulong)(param_10 + (lVar43 + 2 + lVar41 * lVar35) * 4) <
                               (long)param_7 + 1U &&
                              (param_7 < (float *)(param_10 + (lVar43 + lVar41 * lVar35) * 4 +
                                                  lVar24 * 4))))) {
                            uVar29 = 2;
                          }
                          else {
                            fVar51 = *param_7;
                            uVar31 = uVar26 & 0xfffffffffffffff8;
                            uVar29 = uVar31 | 2;
                            uVar32 = uVar31;
                            puVar15 = puVar14;
                            do {
                              uVar32 = uVar32 - 8;
                              puVar15[-1] = CONCAT44(fVar51 * (float)((ulong)puVar15[-1] >> 0x20),
                                                     fVar51 * (float)puVar15[-1]);
                              puVar15[-2] = CONCAT44(fVar51 * (float)((ulong)puVar15[-2] >> 0x20),
                                                     fVar51 * (float)puVar15[-2]);
                              puVar15[1] = CONCAT44(fVar51 * (float)((ulong)puVar15[1] >> 0x20),
                                                    fVar51 * (float)puVar15[1]);
                              *puVar15 = CONCAT44(fVar51 * (float)((ulong)*puVar15 >> 0x20),
                                                  fVar51 * (float)*puVar15);
                              puVar15 = puVar15 + 4;
                            } while (uVar32 != 0);
                            if (uVar26 == uVar31) goto LAB_018db6b0;
                          }
                          lVar24 = lVar24 - uVar29;
                          pfVar28 = (float *)(param_10 + lVar36 * 4 + (uVar29 + lVar44) * 4);
                          do {
                            lVar24 = lVar24 + -1;
                            *pfVar28 = *param_7 * *pfVar28;
                            pfVar28 = pfVar28 + 1;
                          } while (lVar24 != 0);
                        }
                        goto LAB_018db6b0;
                      }
                    }
                    lVar42 = lVar42 + 1;
                    lVar41 = lVar41 + 1;
                    puVar14 = (undefined8 *)((long)puVar14 + lVar35 * 4);
                    lVar44 = lVar44 + lVar35;
                    pfVar18 = pfVar18 + lVar35;
                    if (lVar42 == uVar40 + 1) {
                      return 0;
                    }
                  } while( true );
                }
                if ((int)uVar8 < 1) {
                  return 0;
                }
                lVar41 = 0;
                lVar43 = lVar35 + lVar36;
                lVar42 = 1;
                lVar44 = param_8 + lVar44 * 4 + 8;
                puVar14 = (undefined8 *)(param_10 + lVar43 * 4 + 0x18);
                lVar24 = param_10 + (lVar43 + 2) * 4;
                lVar25 = lVar35;
                do {
                  if (*param_7 == 1.0) {
LAB_018daf3c:
                    uVar26 = (ulong)*param_5;
                    if (0 < (int)*param_5) {
                      lVar22 = lVar42 * lVar35;
                      lVar30 = (lVar22 + 1) * 4;
                      if (iVar11 == 0) {
                        lVar49 = lVar44 + lVar39 * uVar26 * 4;
                        do {
                          fVar51 = *(float *)(lVar2 + (uVar26 + lVar22) * 4);
                          if ((fVar51 != 0.0) && (1 < (long)uVar26)) {
                            *(float *)(lVar2 + lVar30) =
                                 *(float *)(lVar2 + lVar30) -
                                 fVar51 * *(float *)(lVar3 + uVar26 * lVar39 * 4 + 4);
                            if (uVar26 != 2) {
                              lVar46 = 0;
                              do {
                                lVar45 = lVar46 * 4;
                                lVar46 = lVar46 + 1;
                                *(float *)(lVar24 + lVar45) =
                                     *(float *)(lVar24 + lVar45) -
                                     *(float *)(lVar2 + (uVar26 + lVar22) * 4) *
                                     *(float *)(lVar49 + lVar45);
                              } while (uVar26 - 2 != lVar46);
                            }
                          }
                          uVar29 = uVar26 - 1;
                          lVar49 = lVar49 + lVar39 * -4;
                          bVar1 = 0 < (long)uVar26;
                          uVar26 = uVar29;
                        } while (uVar29 != 0 && bVar1);
                      }
                      else {
                        lVar49 = lVar44 + lVar39 * uVar26 * 4;
                        do {
                          lVar46 = uVar26 + lVar22;
                          fVar51 = *(float *)(lVar2 + lVar46 * 4);
                          if (fVar51 != 0.0) {
                            fVar51 = fVar51 / *(float *)(lVar3 + (uVar26 + (long)(int)((int)uVar26 *
                                                                                      uVar20)) * 4);
                            *(float *)(lVar2 + lVar46 * 4) = fVar51;
                            if ((long)uVar26 < 2) break;
                            *(float *)(lVar2 + lVar30) =
                                 *(float *)(lVar2 + lVar30) -
                                 fVar51 * *(float *)(lVar3 + uVar26 * lVar39 * 4 + 4);
                            if (uVar26 != 2) {
                              lVar45 = 0;
                              do {
                                lVar47 = lVar45 * 4;
                                lVar45 = lVar45 + 1;
                                *(float *)(lVar24 + lVar47) =
                                     *(float *)(lVar24 + lVar47) -
                                     *(float *)(lVar2 + lVar46 * 4) * *(float *)(lVar49 + lVar47);
                              } while (uVar26 - 2 != lVar45);
                            }
                          }
                          uVar29 = uVar26 - 1;
                          lVar49 = lVar49 + lVar39 * -4;
                          bVar1 = 0 < (long)uVar26;
                          uVar26 = uVar29;
                        } while (uVar29 != 0 && bVar1);
                      }
                    }
                  }
                  else {
                    uVar8 = *param_5;
                    if (0 < (int)uVar8) {
                      lVar30 = lVar2 + lVar42 * lVar35 * 4;
                      lVar22 = (ulong)uVar8 + 1;
                      *(float *)(lVar30 + 4) = *param_7 * *(float *)(lVar30 + 4);
                      if ((int)lVar22 != 2) {
                        uVar26 = (ulong)uVar8 - 1;
                        if ((uVar26 < 8) ||
                           (((ulong)(param_10 + (lVar43 + 2 + lVar41 * lVar35) * 4) <
                             (long)param_7 + 1U &&
                            (param_7 < (float *)(param_10 + (lVar43 + lVar41 * lVar35) * 4 +
                                                lVar22 * 4))))) {
                          uVar29 = 2;
                        }
                        else {
                          fVar51 = *param_7;
                          uVar31 = uVar26 & 0xfffffffffffffff8;
                          uVar29 = uVar31 | 2;
                          uVar32 = uVar31;
                          puVar15 = puVar14;
                          do {
                            uVar32 = uVar32 - 8;
                            puVar15[-1] = CONCAT44(fVar51 * (float)((ulong)puVar15[-1] >> 0x20),
                                                   fVar51 * (float)puVar15[-1]);
                            puVar15[-2] = CONCAT44(fVar51 * (float)((ulong)puVar15[-2] >> 0x20),
                                                   fVar51 * (float)puVar15[-2]);
                            puVar15[1] = CONCAT44(fVar51 * (float)((ulong)puVar15[1] >> 0x20),
                                                  fVar51 * (float)puVar15[1]);
                            *puVar15 = CONCAT44(fVar51 * (float)((ulong)*puVar15 >> 0x20),
                                                fVar51 * (float)*puVar15);
                            puVar15 = puVar15 + 4;
                          } while (uVar32 != 0);
                          if (uVar26 == uVar31) goto LAB_018daf3c;
                        }
                        lVar22 = lVar22 - uVar29;
                        pfVar17 = (float *)(param_10 + lVar36 * 4 + (uVar29 + lVar25) * 4);
                        do {
                          lVar22 = lVar22 + -1;
                          *pfVar17 = *param_7 * *pfVar17;
                          pfVar17 = pfVar17 + 1;
                        } while (lVar22 != 0);
                      }
                      goto LAB_018daf3c;
                    }
                  }
                  lVar42 = lVar42 + 1;
                  lVar41 = lVar41 + 1;
                  puVar14 = (undefined8 *)((long)puVar14 + lVar35 * 4);
                  lVar25 = lVar25 + lVar35;
                  lVar24 = lVar24 + lVar35 * 4;
                  if (lVar42 == uVar40 + 1) {
                    return 0;
                  }
                } while( true );
              }
              local_64 = 0xb;
            }
          }
        }
      }
    }
  }
  FUN_018af90c("STRSM ",&local_64);
  return 0;
}


// ==== 018e57a4  FUN_018e57a4  size=476

void FUN_018e57a4(ulong param_1,void *param_2,undefined8 *param_3,undefined4 param_4)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  void *pvVar4;
  long lVar5;
  int *piVar6;
  long *plVar7;
  undefined8 local_20;
  undefined8 local_10;
  
  if (0x10 < param_1) goto switchD_018e57e8_caseD_9;
  switch(param_1 & 0xffffffff) {
  case 0:
    goto switchD_018e57e8_caseD_0;
  case 1:
    FUN_018e5a68(param_2,*(undefined1 *)param_3,param_4);
    return;
  case 2:
    if (((ulong)param_2 & 1) == 0) {
      FUN_018e5a7c(param_2,*(undefined2 *)param_3,param_4);
      return;
    }
  case 3:
    if (param_1 + ((ulong)param_2 & 3) < 5) {
      piVar6 = (int *)((ulong)param_2 & 0xfffffffffffffffc);
      DataMemoryBarrier(2,3);
      pvVar4 = (void *)((long)&local_10 + ((ulong)param_2 & 3));
      local_20._0_4_ = *piVar6;
      do {
        local_10._0_4_ = (int)local_20;
        local_10._4_4_ = local_20._4_4_;
        pvVar4 = memcpy(pvVar4,param_3,param_1);
        iVar1 = *piVar6;
        bVar3 = iVar1 == (int)local_20;
        if (bVar3) {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
          if (bVar3) {
            *piVar6 = (int)local_10;
            cVar2 = ExclusiveMonitorsStatus();
          }
          bVar3 = cVar2 == '\0';
        }
        local_20._0_4_ = iVar1;
      } while (!bVar3);
      goto LAB_018e5940;
    }
  case 5:
  case 6:
  case 7:
switchD_018e57e8_caseD_5:
    if (param_1 + ((ulong)param_2 & 7) < 9) {
      plVar7 = (long *)((ulong)param_2 & 0xfffffffffffffff8);
      DataMemoryBarrier(2,3);
      pvVar4 = (void *)((long)&local_10 + ((ulong)param_2 & 7));
      local_20 = *plVar7;
      do {
        local_10 = local_20;
        pvVar4 = memcpy(pvVar4,param_3,param_1);
        lVar5 = *plVar7;
        bVar3 = lVar5 == local_20;
        if (bVar3) {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(plVar7,0x10);
          if (bVar3) {
            *plVar7 = local_10;
            cVar2 = ExclusiveMonitorsStatus();
          }
          bVar3 = cVar2 == '\0';
        }
        local_20 = lVar5;
      } while (!bVar3);
LAB_018e5940:
      DataMemoryBarrier(2,3);
      return;
    }
    break;
  case 4:
    if (((ulong)param_2 & 3) == 0) {
      FUN_018e5a90(param_2,*(undefined4 *)param_3,param_4);
      return;
    }
    goto switchD_018e57e8_caseD_5;
  case 8:
    if (((ulong)param_2 & 7) == 0) {
      FUN_018e5aa0(param_2,*param_3,param_4);
      return;
    }
    break;
  case 0x10:
    if (((ulong)param_2 & 0xf) == 0) {
      FUN_018e5ae4(param_2,0x18e57ec,*param_3,param_3[1],param_4);
      return;
    }
  }
switchD_018e57e8_caseD_9:
  FUN_018e59a8(param_2,param_1);
  memcpy(param_2,param_3,param_1);
  FUN_018e5a04(param_2,param_1);
switchD_018e57e8_caseD_0:
  return;
}


// ==== 018e5980  FUN_018e5980  size=20

int FUN_018e5980(ulong param_1)

{
  int iVar1;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(&DAT_01a65dd8 + (param_1 & 0xfc0)));
  return iVar1;
}


// ==== 018e5994  FUN_018e5994  size=20

int FUN_018e5994(ulong param_1)

{
  int iVar1;
  
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)(&DAT_01a65dd8 + (param_1 & 0xfc0)));
  return iVar1;
}


// ==== 018e59a8  FUN_018e59a8  size=92

int FUN_018e59a8(ulong param_1,ulong param_2)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  
  uVar3 = param_1 >> 6 & 0x3f;
  if (0x1000 < param_2) {
    param_2 = 0x1000;
  }
  uVar4 = 0;
  do {
    lVar1 = uVar3 * 0x40;
    uVar3 = uVar3 + 1;
    uVar4 = uVar4 + 0x40;
    iVar2 = pthread_mutex_lock((pthread_mutex_t *)(&DAT_01a65dd8 + lVar1));
    if (uVar3 == 0x40) {
      uVar3 = 0;
    }
  } while (uVar4 < param_2);
  return iVar2;
}


// ==== 018e5a04  FUN_018e5a04  size=92

int FUN_018e5a04(ulong param_1,ulong param_2)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  
  uVar3 = param_1 >> 6 & 0x3f;
  if (0x1000 < param_2) {
    param_2 = 0x1000;
  }
  uVar4 = 0;
  do {
    lVar1 = uVar3 * 0x40;
    uVar3 = uVar3 + 1;
    uVar4 = uVar4 + 0x40;
    iVar2 = pthread_mutex_unlock((pthread_mutex_t *)(&DAT_01a65dd8 + lVar1));
    if (uVar3 == 0x40) {
      uVar3 = 0;
    }
  } while (uVar4 < param_2);
  return iVar2;
}


// ==== 018e5a60  FUN_018e5a60  size=8

undefined1 FUN_018e5a60(undefined1 *param_1)

{
  return *param_1;
}


// ==== 018e5a68  FUN_018e5a68  size=12

void FUN_018e5a68(uint *param_1,byte param_2)

{
  *param_1 = (uint)param_2;
  return;
}


// ==== 018e5a74  FUN_018e5a74  size=8

undefined2 FUN_018e5a74(undefined2 *param_1)

{
  return *param_1;
}


// ==== 018e5a7c  FUN_018e5a7c  size=12

void FUN_018e5a7c(uint *param_1,ushort param_2)

{
  *param_1 = (uint)param_2;
  return;
}


// ==== 018e5a88  FUN_018e5a88  size=8

undefined8 FUN_018e5a88(undefined8 *param_1)

{
  return *param_1;
}


// ==== 018e5a90  FUN_018e5a90  size=8

void FUN_018e5a90(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  return;
}


// ==== 018e5a98  FUN_018e5a98  size=8

undefined8 FUN_018e5a98(undefined8 *param_1)

{
  return *param_1;
}


// ==== 018e5aa0  FUN_018e5aa0  size=8

void FUN_018e5aa0(undefined8 *param_1,undefined8 param_2)

{
  *param_1 = param_2;
  return;
}


// ==== 018e5aa8  FUN_018e5aa8  size=60

undefined1  [16] FUN_018e5aa8(undefined1 (*param_1) [16])

{
  undefined1 auVar1 [16];
  
  FUN_018e5980();
  auVar1 = *param_1;
  FUN_018e5994(param_1);
  return auVar1;
}


// ==== 018e5ae4  FUN_018e5ae4  size=48

void FUN_018e5ae4(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_018e5980();
  *param_1 = param_3;
  param_1[1] = param_4;
  FUN_018e5994(param_1);
  return;
}


// ==== 018f29b8  FUN_018f29b8  size=764

void FUN_018f29b8(byte *param_1,byte *param_2,undefined8 param_3)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  
LAB_018f29d4:
  pbVar10 = param_2 + -1;
  pbVar8 = param_1;
LAB_018f29dc:
  param_1 = pbVar8;
  uVar6 = (long)param_2 - (long)param_1;
  switch(uVar6) {
  case 0:
  case 1:
    goto switchD_018f2be8_caseD_0;
  case 2:
    bVar2 = *param_1;
    if (bVar2 <= param_2[-1]) {
      return;
    }
    *param_1 = param_2[-1];
    param_2[-1] = bVar2;
    return;
  case 3:
    FUN_018f2cb4(param_1,param_1 + 1,pbVar10,param_3);
    return;
  case 4:
    FUN_018f2d44(param_1,param_1 + 1,param_1 + 2,pbVar10,param_3);
    return;
  case 5:
    FUN_018f2dd4(param_1,param_1 + 1,param_1 + 2,param_1 + 3,pbVar10,param_3);
    return;
  default:
    if ((long)uVar6 < 0x1f) {
      FUN_018f2e88(param_1,param_2,param_3);
      return;
    }
    pbVar8 = param_1 + (uVar6 >> 1);
    if (uVar6 < 1000) {
      iVar4 = FUN_018f2cb4(param_1,pbVar8,pbVar10,param_3);
    }
    else {
      iVar4 = FUN_018f2dd4(param_1,param_1 + (uVar6 >> 2),pbVar8,pbVar8 + (uVar6 >> 2),pbVar10,
                           param_3);
    }
    bVar2 = *param_1;
    pbVar7 = pbVar10;
    if (*pbVar8 <= bVar2) break;
    goto LAB_018f2a6c;
  }
  while (pbVar7 = pbVar7 + -1, pbVar7 != param_1) {
    if (*pbVar7 < *pbVar8) goto code_r0x018f2a60;
  }
  pbVar7 = param_1 + 1;
  pbVar8 = pbVar7;
  if (*pbVar10 <= bVar2) {
    while( true ) {
      if (pbVar8 == pbVar10) {
        return;
      }
      bVar3 = *pbVar8;
      if (bVar2 < bVar3) break;
      pbVar8 = pbVar8 + 1;
    }
    pbVar7 = pbVar8 + 1;
    *pbVar8 = *pbVar10;
    *pbVar10 = bVar3;
  }
  pbVar9 = pbVar10;
  if (pbVar7 == pbVar10) {
    return;
  }
  while( true ) {
    do {
      pbVar8 = pbVar7;
      pbVar7 = pbVar8 + 1;
      bVar2 = *pbVar8;
    } while (bVar2 <= *param_1);
    do {
      pbVar9 = pbVar9 + -1;
    } while (*param_1 < *pbVar9);
    if (pbVar9 <= pbVar8) break;
    *pbVar8 = *pbVar9;
    *pbVar9 = bVar2;
  }
  goto LAB_018f29dc;
code_r0x018f2a60:
  iVar4 = iVar4 + 1;
  *param_1 = *pbVar7;
  *pbVar7 = bVar2;
LAB_018f2a6c:
  pbVar9 = param_1 + 1;
  pbVar11 = pbVar9;
  if (pbVar9 < pbVar7) {
    while( true ) {
      do {
        pbVar9 = pbVar11;
        pbVar11 = pbVar9 + 1;
        bVar2 = *pbVar9;
      } while (bVar2 < *pbVar8);
      do {
        pbVar7 = pbVar7 + -1;
      } while (*pbVar8 <= *pbVar7);
      if (pbVar7 < pbVar9) break;
      iVar4 = iVar4 + 1;
      pbVar1 = pbVar7;
      if (pbVar9 != pbVar8) {
        pbVar1 = pbVar8;
      }
      *pbVar9 = *pbVar7;
      *pbVar7 = bVar2;
      pbVar8 = pbVar1;
    }
  }
  if (pbVar9 != pbVar8) {
    bVar2 = *pbVar9;
    if (*pbVar8 < bVar2) {
      iVar4 = iVar4 + 1;
      *pbVar9 = *pbVar8;
      *pbVar8 = bVar2;
    }
  }
  if (iVar4 == 0) {
    uVar6 = FUN_018f2f28(param_1,pbVar9,param_3);
    uVar5 = FUN_018f2f28(pbVar9 + 1,param_2,param_3);
    if ((uVar5 & 1) != 0) goto LAB_018f2bc8;
    pbVar8 = pbVar9 + 1;
    if ((uVar6 & 1) != 0) goto LAB_018f29dc;
  }
  if ((long)param_2 - (long)pbVar9 <= (long)pbVar9 - (long)param_1) {
    FUN_018f29b8(pbVar9 + 1,param_2,param_3);
    param_2 = pbVar9;
    goto LAB_018f29d4;
  }
  FUN_018f29b8(param_1,pbVar9,param_3);
  pbVar8 = pbVar9 + 1;
  goto LAB_018f29dc;
LAB_018f2bc8:
  param_2 = pbVar9;
  if ((uVar6 & 1) != 0) {
switchD_018f2be8_caseD_0:
    return;
  }
  goto LAB_018f29d4;
}


// ==== 018f2cb4  FUN_018f2cb4  size=144

undefined4 FUN_018f2cb4(byte *param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  
  bVar1 = *param_2;
  bVar2 = *param_1;
  bVar3 = *param_3;
  if (bVar1 < bVar2) {
    if (bVar3 < bVar1) {
      uVar4 = 1;
      *param_1 = bVar3;
    }
    else {
      *param_1 = bVar1;
      *param_2 = bVar2;
      if (bVar2 <= *param_3) goto LAB_018f2d38;
      uVar4 = 2;
      *param_2 = *param_3;
    }
    *param_3 = bVar2;
  }
  else {
    if (bVar1 <= bVar3) {
      return 0;
    }
    *param_2 = bVar3;
    *param_3 = bVar1;
    bVar1 = *param_1;
    if (*param_2 < bVar1) {
      *param_1 = *param_2;
      *param_2 = bVar1;
      return 2;
    }
LAB_018f2d38:
    uVar4 = 1;
  }
  return uVar4;
}


// ==== 018f2d44  FUN_018f2d44  size=144

ulong FUN_018f2d44(byte *param_1,byte *param_2,byte *param_3,byte *param_4)

{
  byte bVar1;
  int iVar2;
  ulong uVar3;
  
  uVar3 = FUN_018f2cb4();
  bVar1 = *param_3;
  if (*param_4 < bVar1) {
    *param_3 = *param_4;
    *param_4 = bVar1;
    bVar1 = *param_2;
    iVar2 = (int)uVar3;
    if (*param_3 < bVar1) {
      *param_2 = *param_3;
      *param_3 = bVar1;
      bVar1 = *param_1;
      if (*param_2 < bVar1) {
        uVar3 = (ulong)(iVar2 + 3);
        *param_1 = *param_2;
        *param_2 = bVar1;
      }
      else {
        uVar3 = (ulong)(iVar2 + 2);
      }
    }
    else {
      uVar3 = (ulong)(iVar2 + 1);
    }
  }
  return uVar3;
}


// ==== 018f2dd4  FUN_018f2dd4  size=180

ulong FUN_018f2dd4(byte *param_1,byte *param_2,byte *param_3,byte *param_4,byte *param_5)

{
  byte bVar1;
  int iVar2;
  ulong uVar3;
  
  uVar3 = FUN_018f2d44();
  bVar1 = *param_4;
  if (*param_5 < bVar1) {
    *param_4 = *param_5;
    *param_5 = bVar1;
    bVar1 = *param_3;
    iVar2 = (int)uVar3;
    if (*param_4 < bVar1) {
      *param_3 = *param_4;
      *param_4 = bVar1;
      bVar1 = *param_2;
      if (*param_3 < bVar1) {
        *param_2 = *param_3;
        *param_3 = bVar1;
        bVar1 = *param_1;
        if (*param_2 < bVar1) {
          uVar3 = (ulong)(iVar2 + 4);
          *param_1 = *param_2;
          *param_2 = bVar1;
        }
        else {
          uVar3 = (ulong)(iVar2 + 3);
        }
      }
      else {
        uVar3 = (ulong)(iVar2 + 2);
      }
    }
    else {
      uVar3 = (ulong)(iVar2 + 1);
    }
  }
  return uVar3;
}


// ==== 018f2e88  FUN_018f2e88  size=160

void FUN_018f2e88(byte *param_1,byte *param_2,undefined8 param_3)

{
  byte bVar1;
  long lVar2;
  long lVar3;
  byte *pbVar4;
  byte bVar5;
  byte *pbVar6;
  long lVar7;
  byte *pbVar8;
  
  FUN_018f2cb4(param_1,param_1 + 1,param_1 + 2,param_3);
  if (param_1 + 3 != param_2) {
    lVar3 = 0;
    pbVar6 = param_1 + 3;
    pbVar8 = param_1 + 2;
    do {
      pbVar4 = pbVar6;
      bVar1 = *pbVar4;
      bVar5 = *pbVar8;
      lVar2 = lVar3;
      if (bVar1 < bVar5) {
        do {
          lVar7 = lVar2;
          param_1[lVar7 + 3] = bVar5;
          pbVar6 = param_1;
          if (lVar7 == -2) goto LAB_018f2f08;
          bVar5 = param_1[lVar7 + 1];
          lVar2 = lVar7 + -1;
        } while (bVar1 < bVar5);
        pbVar6 = param_1 + lVar7 + 2;
LAB_018f2f08:
        *pbVar6 = bVar1;
      }
      lVar3 = lVar3 + 1;
      pbVar6 = pbVar4 + 1;
      pbVar8 = pbVar4;
    } while (pbVar4 + 1 != param_2);
  }
  return;
}


// ==== 018f2f28  FUN_018f2f28  size=356

bool FUN_018f2f28(byte *param_1,byte *param_2,undefined8 param_3)

{
  byte bVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  byte *pbVar5;
  byte bVar6;
  byte *pbVar7;
  long lVar8;
  byte *pbVar9;
  
  switch((long)param_2 - (long)param_1) {
  case 0:
  case 1:
    break;
  case 2:
    bVar1 = *param_1;
    if (param_2[-1] < bVar1) {
      *param_1 = param_2[-1];
      param_2[-1] = bVar1;
      return true;
    }
    break;
  case 3:
    FUN_018f2cb4(param_1,param_1 + 1,param_2 + -1,param_3);
    break;
  case 4:
    FUN_018f2d44(param_1,param_1 + 1,param_1 + 2,param_2 + -1,param_3);
    break;
  case 5:
    FUN_018f2dd4(param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_2 + -1);
    break;
  default:
    FUN_018f2cb4(param_1,param_1 + 1,param_1 + 2,param_3);
    if (param_1 + 3 != param_2) {
      lVar3 = 0;
      iVar4 = 0;
      pbVar7 = param_1 + 3;
      pbVar9 = param_1 + 2;
      do {
        pbVar5 = pbVar7;
        bVar1 = *pbVar5;
        bVar6 = *pbVar9;
        lVar2 = lVar3;
        if (bVar1 < bVar6) {
          do {
            lVar8 = lVar2;
            param_1[lVar8 + 3] = bVar6;
            pbVar7 = param_1;
            if (lVar8 == -2) goto LAB_018f2ffc;
            bVar6 = param_1[lVar8 + 1];
            lVar2 = lVar8 + -1;
          } while (bVar1 < bVar6);
          pbVar7 = param_1 + lVar8 + 2;
LAB_018f2ffc:
          iVar4 = iVar4 + 1;
          *pbVar7 = bVar1;
          if (iVar4 == 8) {
            return pbVar5 + 1 == param_2;
          }
        }
        lVar3 = lVar3 + 1;
        pbVar7 = pbVar5 + 1;
        pbVar9 = pbVar5;
      } while (pbVar5 + 1 != param_2);
    }
  }
  return true;
}


// ==== 018f4588  FUN_018f4588  size=800

void FUN_018f4588(float *param_1,float *param_2,undefined8 param_3)

{
  ulong uVar1;
  float *pfVar2;
  int iVar3;
  ulong uVar4;
  float *pfVar5;
  float *pfVar6;
  ulong uVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float fVar11;
  float fVar12;
  
LAB_018f45a4:
  pfVar9 = param_2 + -1;
  pfVar5 = param_1;
LAB_018f45ac:
  param_1 = pfVar5;
  uVar7 = (long)param_2 - (long)param_1;
  uVar4 = (long)uVar7 >> 2;
  switch(uVar4) {
  case 0:
  case 1:
    goto switchD_018f47dc_caseD_0;
  case 2:
    fVar11 = *param_1;
    if (fVar11 <= param_2[-1]) {
      return;
    }
    *param_1 = param_2[-1];
    param_2[-1] = fVar11;
    return;
  case 3:
    FUN_018f48a8(param_1,param_1 + 1,pfVar9,param_3);
    return;
  case 4:
    FUN_018f4938(param_1,param_1 + 1,param_1 + 2,pfVar9,param_3);
    return;
  case 5:
    FUN_018f49c8(param_1,param_1 + 1,param_1 + 2,param_1 + 3,pfVar9,param_3);
    return;
  default:
    if ((long)uVar7 < 0x7c) {
      FUN_018f4a7c(param_1,param_2,param_3);
      return;
    }
    uVar1 = uVar4;
    if ((long)uVar4 < 0) {
      uVar1 = uVar4 + 1;
    }
    pfVar5 = (float *)((long)param_1 + (uVar1 & 0x7ffffffffffffffe) * 2);
    if (uVar7 < 0xf9d) {
      iVar3 = FUN_018f48a8(param_1,pfVar5,pfVar9,param_3);
    }
    else {
      uVar7 = uVar4 + 3;
      if (-1 < (long)uVar4) {
        uVar7 = uVar4;
      }
      iVar3 = FUN_018f49c8(param_1,(long)param_1 + (uVar7 & 0xfffffffffffffffc),pfVar5,
                           (long)pfVar5 + (uVar7 & 0xfffffffffffffffc),pfVar9,param_3);
    }
    fVar11 = *param_1;
    pfVar6 = pfVar9;
    if (*pfVar5 <= fVar11) break;
    goto LAB_018f4660;
  }
  while (pfVar6 = pfVar6 + -1, pfVar6 != param_1) {
    if (*pfVar6 < *pfVar5) goto code_r0x018f4654;
  }
  pfVar6 = param_1 + 1;
  pfVar5 = pfVar6;
  if (*pfVar9 <= fVar11) {
    while( true ) {
      if (pfVar5 == pfVar9) {
        return;
      }
      fVar12 = *pfVar5;
      if (fVar11 < fVar12) break;
      pfVar5 = pfVar5 + 1;
    }
    pfVar6 = pfVar5 + 1;
    *pfVar5 = *pfVar9;
    *pfVar9 = fVar12;
  }
  pfVar8 = pfVar9;
  if (pfVar6 == pfVar9) {
    return;
  }
  while( true ) {
    do {
      pfVar5 = pfVar6;
      pfVar6 = pfVar5 + 1;
      fVar11 = *pfVar5;
    } while (fVar11 <= *param_1);
    do {
      pfVar8 = pfVar8 + -1;
    } while (*param_1 < *pfVar8);
    if (pfVar8 <= pfVar5) break;
    *pfVar5 = *pfVar8;
    *pfVar8 = fVar11;
  }
  goto LAB_018f45ac;
code_r0x018f4654:
  iVar3 = iVar3 + 1;
  *param_1 = *pfVar6;
  *pfVar6 = fVar11;
LAB_018f4660:
  pfVar8 = param_1 + 1;
  pfVar10 = pfVar8;
  if (pfVar8 < pfVar6) {
    while( true ) {
      do {
        pfVar8 = pfVar10;
        pfVar10 = pfVar8 + 1;
        fVar11 = *pfVar8;
      } while (fVar11 < *pfVar5);
      do {
        pfVar6 = pfVar6 + -1;
      } while (*pfVar5 <= *pfVar6);
      if (pfVar6 < pfVar8) break;
      iVar3 = iVar3 + 1;
      pfVar2 = pfVar6;
      if (pfVar8 != pfVar5) {
        pfVar2 = pfVar5;
      }
      *pfVar8 = *pfVar6;
      *pfVar6 = fVar11;
      pfVar5 = pfVar2;
    }
  }
  if (pfVar8 != pfVar5) {
    fVar11 = *pfVar8;
    if (*pfVar5 < fVar11) {
      iVar3 = iVar3 + 1;
      *pfVar8 = *pfVar5;
      *pfVar5 = fVar11;
    }
  }
  if (iVar3 == 0) {
    uVar4 = FUN_018f4b18(param_1,pfVar8,param_3);
    uVar7 = FUN_018f4b18(pfVar8 + 1,param_2,param_3);
    if ((uVar7 & 1) != 0) goto LAB_018f47bc;
    pfVar5 = pfVar8 + 1;
    if ((uVar4 & 1) != 0) goto LAB_018f45ac;
  }
  if ((long)param_2 - (long)pfVar8 <= (long)pfVar8 - (long)param_1) {
    FUN_018f4588(pfVar8 + 1,param_2,param_3);
    param_2 = pfVar8;
    goto LAB_018f45a4;
  }
  FUN_018f4588(param_1,pfVar8,param_3);
  pfVar5 = pfVar8 + 1;
  goto LAB_018f45ac;
LAB_018f47bc:
  param_2 = pfVar8;
  if ((uVar4 & 1) != 0) {
switchD_018f47dc_caseD_0:
    return;
  }
  goto LAB_018f45a4;
}


// ==== 018f48a8  FUN_018f48a8  size=144

undefined4 FUN_018f48a8(float *param_1,float *param_2,float *param_3)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar3 = *param_2;
  fVar2 = *param_1;
  fVar4 = *param_3;
  if (fVar2 <= fVar3) {
    if (fVar3 <= fVar4) {
      return 0;
    }
    *param_2 = fVar4;
    *param_3 = fVar3;
    fVar2 = *param_1;
    if (*param_2 < fVar2) {
      *param_1 = *param_2;
      *param_2 = fVar2;
      return 2;
    }
LAB_018f492c:
    uVar1 = 1;
  }
  else {
    if (fVar3 <= fVar4) {
      *param_1 = fVar3;
      *param_2 = fVar2;
      if (fVar2 <= *param_3) goto LAB_018f492c;
      uVar1 = 2;
      *param_2 = *param_3;
    }
    else {
      uVar1 = 1;
      *param_1 = fVar4;
    }
    *param_3 = fVar2;
  }
  return uVar1;
}


// ==== 018f4938  FUN_018f4938  size=144

ulong FUN_018f4938(float *param_1,float *param_2,float *param_3,float *param_4)

{
  int iVar1;
  ulong uVar2;
  float fVar3;
  
  uVar2 = FUN_018f48a8();
  fVar3 = *param_3;
  if (*param_4 < fVar3) {
    *param_3 = *param_4;
    *param_4 = fVar3;
    fVar3 = *param_2;
    iVar1 = (int)uVar2;
    if (fVar3 <= *param_3) {
      uVar2 = (ulong)(iVar1 + 1);
    }
    else {
      *param_2 = *param_3;
      *param_3 = fVar3;
      fVar3 = *param_1;
      if (fVar3 <= *param_2) {
        uVar2 = (ulong)(iVar1 + 2);
      }
      else {
        uVar2 = (ulong)(iVar1 + 3);
        *param_1 = *param_2;
        *param_2 = fVar3;
      }
    }
  }
  return uVar2;
}


// ==== 018f49c8  FUN_018f49c8  size=180

ulong FUN_018f49c8(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  int iVar1;
  ulong uVar2;
  float fVar3;
  
  uVar2 = FUN_018f4938();
  fVar3 = *param_4;
  if (*param_5 < fVar3) {
    *param_4 = *param_5;
    *param_5 = fVar3;
    fVar3 = *param_3;
    iVar1 = (int)uVar2;
    if (fVar3 <= *param_4) {
      uVar2 = (ulong)(iVar1 + 1);
    }
    else {
      *param_3 = *param_4;
      *param_4 = fVar3;
      fVar3 = *param_2;
      if (fVar3 <= *param_3) {
        uVar2 = (ulong)(iVar1 + 2);
      }
      else {
        *param_2 = *param_3;
        *param_3 = fVar3;
        fVar3 = *param_1;
        if (fVar3 <= *param_2) {
          uVar2 = (ulong)(iVar1 + 3);
        }
        else {
          uVar2 = (ulong)(iVar1 + 4);
          *param_1 = *param_2;
          *param_2 = fVar3;
        }
      }
    }
  }
  return uVar2;
}


// ==== 018f4a7c  FUN_018f4a7c  size=156

void FUN_018f4a7c(float *param_1,float *param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  float *pfVar3;
  long lVar4;
  float *pfVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  
  FUN_018f48a8(param_1,param_1 + 1,param_1 + 2,param_3);
  if (param_1 + 3 != param_2) {
    lVar2 = 0xc;
    pfVar5 = param_1 + 3;
    pfVar6 = param_1 + 2;
    do {
      pfVar3 = pfVar5;
      fVar7 = *pfVar3;
      fVar8 = *pfVar6;
      lVar4 = lVar2;
      if (fVar7 < fVar8) {
        do {
          lVar1 = lVar4 + -4;
          *(float *)((long)param_1 + lVar4) = fVar8;
          pfVar5 = param_1;
          if (lVar1 == 0) goto LAB_018f4af8;
          fVar8 = *(float *)((long)param_1 + lVar4 + -8);
          lVar4 = lVar1;
        } while (fVar7 < fVar8);
        pfVar5 = (float *)((long)param_1 + lVar1);
LAB_018f4af8:
        *pfVar5 = fVar7;
      }
      lVar2 = lVar2 + 4;
      pfVar5 = pfVar3 + 1;
      pfVar6 = pfVar3;
    } while (pfVar3 + 1 != param_2);
  }
  return;
}


// ==== 018f4b18  FUN_018f4b18  size=356

bool FUN_018f4b18(float *param_1,float *param_2,undefined8 param_3)

{
  long lVar1;
  int iVar2;
  long lVar3;
  float *pfVar4;
  long lVar5;
  float *pfVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  
  switch((long)param_2 - (long)param_1 >> 2) {
  case 0:
  case 1:
    break;
  case 2:
    fVar8 = *param_1;
    if (param_2[-1] < fVar8) {
      *param_1 = param_2[-1];
      param_2[-1] = fVar8;
      return true;
    }
    break;
  case 3:
    FUN_018f48a8(param_1,param_1 + 1,param_2 + -1,param_3);
    break;
  case 4:
    FUN_018f4938(param_1,param_1 + 1,param_1 + 2,param_2 + -1,param_3);
    break;
  case 5:
    FUN_018f49c8(param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_2 + -1);
    break;
  default:
    FUN_018f48a8(param_1,param_1 + 1,param_1 + 2,param_3);
    if (param_1 + 3 != param_2) {
      iVar2 = 0;
      lVar3 = 0xc;
      pfVar6 = param_1 + 3;
      pfVar7 = param_1 + 2;
      do {
        pfVar4 = pfVar6;
        fVar8 = *pfVar4;
        fVar9 = *pfVar7;
        lVar5 = lVar3;
        if (fVar8 < fVar9) {
          do {
            lVar1 = lVar5 + -4;
            *(float *)((long)param_1 + lVar5) = fVar9;
            pfVar6 = param_1;
            if (lVar1 == 0) goto LAB_018f4bec;
            fVar9 = *(float *)((long)param_1 + lVar5 + -8);
            lVar5 = lVar1;
          } while (fVar8 < fVar9);
          pfVar6 = (float *)((long)param_1 + lVar1);
LAB_018f4bec:
          iVar2 = iVar2 + 1;
          *pfVar6 = fVar8;
          if (iVar2 == 8) {
            return pfVar4 + 1 == param_2;
          }
        }
        lVar3 = lVar3 + 4;
        pfVar6 = pfVar4 + 1;
        pfVar7 = pfVar4;
      } while (pfVar4 + 1 != param_2);
    }
  }
  return true;
}


// ==== 018f4c7c  FUN_018f4c7c  size=832

void FUN_018f4c7c(double *param_1,double *param_2,undefined8 param_3)

{
  ulong uVar1;
  double *pdVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  double *pdVar6;
  double *pdVar7;
  ulong uVar8;
  double *pdVar9;
  double *pdVar10;
  double *pdVar11;
  double dVar12;
  double dVar13;
  
LAB_018f4ca0:
  pdVar10 = param_2 + -1;
  pdVar6 = param_1;
LAB_018f4ca8:
  param_1 = pdVar6;
  uVar8 = (long)param_2 - (long)param_1;
  uVar4 = (long)uVar8 >> 3;
  switch(uVar4) {
  case 0:
  case 1:
    goto switchD_018f4edc_caseD_0;
  case 2:
    dVar12 = *param_1;
    if (dVar12 <= param_2[-1]) {
      return;
    }
    *param_1 = param_2[-1];
    param_2[-1] = dVar12;
    return;
  case 3:
    FUN_018f4fbc(param_1,param_1 + 1,pdVar10,param_3);
    return;
  case 4:
    FUN_018f504c(param_1,param_1 + 1,param_1 + 2,pdVar10,param_3);
    return;
  case 5:
    FUN_018f50dc(param_1,param_1 + 1,param_1 + 2,param_1 + 3,pdVar10,param_3);
    return;
  default:
    if ((long)uVar8 < 0xf8) {
      FUN_018f5190(param_1,param_2,param_3);
      return;
    }
    uVar1 = uVar4;
    if ((long)uVar4 < 0) {
      uVar1 = uVar4 + 1;
    }
    pdVar6 = (double *)((long)param_1 + (uVar1 & 0x3ffffffffffffffe) * 4);
    if (uVar8 < 0x1f39) {
      iVar3 = FUN_018f4fbc(param_1,pdVar6,pdVar10,param_3);
    }
    else {
      uVar8 = uVar4 + 3;
      if (-1 < (long)uVar4) {
        uVar8 = uVar4;
      }
      lVar5 = (uVar8 & 0x7ffffffffffffffc) * 2;
      iVar3 = FUN_018f50dc(param_1,(long)param_1 + lVar5,pdVar6,(long)pdVar6 + lVar5,pdVar10,param_3
                          );
    }
    dVar12 = *param_1;
    pdVar7 = pdVar10;
    if (*pdVar6 <= dVar12) break;
    goto LAB_018f4d60;
  }
  while (pdVar7 = pdVar7 + -1, pdVar7 != param_1) {
    if (*pdVar7 < *pdVar6) goto code_r0x018f4d54;
  }
  pdVar7 = param_1 + 1;
  pdVar6 = pdVar7;
  if (*pdVar10 <= dVar12) {
    while( true ) {
      if (pdVar6 == pdVar10) {
        return;
      }
      dVar13 = *pdVar6;
      if (dVar12 < dVar13) break;
      pdVar6 = pdVar6 + 1;
    }
    pdVar7 = pdVar6 + 1;
    *pdVar6 = *pdVar10;
    *pdVar10 = dVar13;
  }
  pdVar9 = pdVar10;
  if (pdVar7 == pdVar10) {
    return;
  }
  while( true ) {
    do {
      pdVar6 = pdVar7;
      pdVar7 = pdVar6 + 1;
      dVar12 = *pdVar6;
    } while (dVar12 <= *param_1);
    do {
      pdVar9 = pdVar9 + -1;
    } while (*param_1 < *pdVar9);
    if (pdVar9 <= pdVar6) break;
    *pdVar6 = *pdVar9;
    *pdVar9 = dVar12;
  }
  goto LAB_018f4ca8;
code_r0x018f4d54:
  iVar3 = iVar3 + 1;
  *param_1 = *pdVar7;
  *pdVar7 = dVar12;
LAB_018f4d60:
  pdVar9 = param_1 + 1;
  pdVar11 = pdVar9;
  if (pdVar9 < pdVar7) {
    while( true ) {
      do {
        pdVar9 = pdVar11;
        pdVar11 = pdVar9 + 1;
        dVar12 = *pdVar9;
      } while (dVar12 < *pdVar6);
      do {
        pdVar7 = pdVar7 + -1;
      } while (*pdVar6 <= *pdVar7);
      if (pdVar7 < pdVar9) break;
      iVar3 = iVar3 + 1;
      pdVar2 = pdVar7;
      if (pdVar9 != pdVar6) {
        pdVar2 = pdVar6;
      }
      *pdVar9 = *pdVar7;
      *pdVar7 = dVar12;
      pdVar6 = pdVar2;
    }
  }
  if (pdVar9 != pdVar6) {
    dVar12 = *pdVar9;
    if (*pdVar6 < dVar12) {
      iVar3 = iVar3 + 1;
      *pdVar9 = *pdVar6;
      *pdVar6 = dVar12;
    }
  }
  if (iVar3 == 0) {
    uVar4 = FUN_018f522c(param_1,pdVar9,param_3);
    uVar8 = FUN_018f522c(pdVar9 + 1,param_2,param_3);
    if ((uVar8 & 1) != 0) goto LAB_018f4ebc;
    pdVar6 = pdVar9 + 1;
    if ((uVar4 & 1) != 0) goto LAB_018f4ca8;
  }
  if ((long)param_2 - (long)pdVar9 <= (long)pdVar9 - (long)param_1) {
    FUN_018f4c7c(pdVar9 + 1,param_2,param_3);
    param_2 = pdVar9;
    goto LAB_018f4ca0;
  }
  FUN_018f4c7c(param_1,pdVar9,param_3);
  pdVar6 = pdVar9 + 1;
  goto LAB_018f4ca8;
LAB_018f4ebc:
  param_2 = pdVar9;
  if ((uVar4 & 1) != 0) {
switchD_018f4edc_caseD_0:
    return;
  }
  goto LAB_018f4ca0;
}


// ==== 018f4fbc  FUN_018f4fbc  size=144

undefined4 FUN_018f4fbc(double *param_1,double *param_2,double *param_3)

{
  undefined4 uVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  
  dVar3 = *param_2;
  dVar2 = *param_1;
  dVar4 = *param_3;
  if (dVar2 <= dVar3) {
    if (dVar3 <= dVar4) {
      return 0;
    }
    *param_2 = dVar4;
    *param_3 = dVar3;
    dVar2 = *param_1;
    if (*param_2 < dVar2) {
      *param_1 = *param_2;
      *param_2 = dVar2;
      return 2;
    }
LAB_018f5040:
    uVar1 = 1;
  }
  else {
    if (dVar3 <= dVar4) {
      *param_1 = dVar3;
      *param_2 = dVar2;
      if (dVar2 <= *param_3) goto LAB_018f5040;
      uVar1 = 2;
      *param_2 = *param_3;
    }
    else {
      uVar1 = 1;
      *param_1 = dVar4;
    }
    *param_3 = dVar2;
  }
  return uVar1;
}


// ==== 018f504c  FUN_018f504c  size=144

ulong FUN_018f504c(double *param_1,double *param_2,double *param_3,double *param_4)

{
  int iVar1;
  ulong uVar2;
  double dVar3;
  
  uVar2 = FUN_018f4fbc();
  dVar3 = *param_3;
  if (*param_4 < dVar3) {
    *param_3 = *param_4;
    *param_4 = dVar3;
    dVar3 = *param_2;
    iVar1 = (int)uVar2;
    if (dVar3 <= *param_3) {
      uVar2 = (ulong)(iVar1 + 1);
    }
    else {
      *param_2 = *param_3;
      *param_3 = dVar3;
      dVar3 = *param_1;
      if (dVar3 <= *param_2) {
        uVar2 = (ulong)(iVar1 + 2);
      }
      else {
        uVar2 = (ulong)(iVar1 + 3);
        *param_1 = *param_2;
        *param_2 = dVar3;
      }
    }
  }
  return uVar2;
}


// ==== 018f50dc  FUN_018f50dc  size=180

ulong FUN_018f50dc(double *param_1,double *param_2,double *param_3,double *param_4,double *param_5)

{
  int iVar1;
  ulong uVar2;
  double dVar3;
  
  uVar2 = FUN_018f504c();
  dVar3 = *param_4;
  if (*param_5 < dVar3) {
    *param_4 = *param_5;
    *param_5 = dVar3;
    dVar3 = *param_3;
    iVar1 = (int)uVar2;
    if (dVar3 <= *param_4) {
      uVar2 = (ulong)(iVar1 + 1);
    }
    else {
      *param_3 = *param_4;
      *param_4 = dVar3;
      dVar3 = *param_2;
      if (dVar3 <= *param_3) {
        uVar2 = (ulong)(iVar1 + 2);
      }
      else {
        *param_2 = *param_3;
        *param_3 = dVar3;
        dVar3 = *param_1;
        if (dVar3 <= *param_2) {
          uVar2 = (ulong)(iVar1 + 3);
        }
        else {
          uVar2 = (ulong)(iVar1 + 4);
          *param_1 = *param_2;
          *param_2 = dVar3;
        }
      }
    }
  }
  return uVar2;
}


// ==== 018f5190  FUN_018f5190  size=156

void FUN_018f5190(double *param_1,double *param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  double *pdVar3;
  long lVar4;
  double *pdVar5;
  double *pdVar6;
  double dVar7;
  double dVar8;
  
  FUN_018f4fbc(param_1,param_1 + 1,param_1 + 2,param_3);
  if (param_1 + 3 != param_2) {
    lVar2 = 0x18;
    pdVar5 = param_1 + 3;
    pdVar6 = param_1 + 2;
    do {
      pdVar3 = pdVar5;
      dVar7 = *pdVar3;
      dVar8 = *pdVar6;
      lVar4 = lVar2;
      if (dVar7 < dVar8) {
        do {
          lVar1 = lVar4 + -8;
          *(double *)((long)param_1 + lVar4) = dVar8;
          pdVar5 = param_1;
          if (lVar1 == 0) goto LAB_018f520c;
          dVar8 = *(double *)((long)param_1 + lVar4 + -0x10);
          lVar4 = lVar1;
        } while (dVar7 < dVar8);
        pdVar5 = (double *)((long)param_1 + lVar1);
LAB_018f520c:
        *pdVar5 = dVar7;
      }
      lVar2 = lVar2 + 8;
      pdVar5 = pdVar3 + 1;
      pdVar6 = pdVar3;
    } while (pdVar3 + 1 != param_2);
  }
  return;
}


// ==== 018f522c  FUN_018f522c  size=356

bool FUN_018f522c(double *param_1,double *param_2,undefined8 param_3)

{
  long lVar1;
  int iVar2;
  long lVar3;
  double *pdVar4;
  long lVar5;
  double *pdVar6;
  double *pdVar7;
  double dVar8;
  double dVar9;
  
  switch((long)param_2 - (long)param_1 >> 3) {
  case 0:
  case 1:
    break;
  case 2:
    dVar8 = *param_1;
    if (param_2[-1] < dVar8) {
      *param_1 = param_2[-1];
      param_2[-1] = dVar8;
      return true;
    }
    break;
  case 3:
    FUN_018f4fbc(param_1,param_1 + 1,param_2 + -1,param_3);
    break;
  case 4:
    FUN_018f504c(param_1,param_1 + 1,param_1 + 2,param_2 + -1,param_3);
    break;
  case 5:
    FUN_018f50dc(param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_2 + -1);
    break;
  default:
    FUN_018f4fbc(param_1,param_1 + 1,param_1 + 2,param_3);
    if (param_1 + 3 != param_2) {
      iVar2 = 0;
      lVar3 = 0x18;
      pdVar6 = param_1 + 3;
      pdVar7 = param_1 + 2;
      do {
        pdVar4 = pdVar6;
        dVar8 = *pdVar4;
        dVar9 = *pdVar7;
        lVar5 = lVar3;
        if (dVar8 < dVar9) {
          do {
            lVar1 = lVar5 + -8;
            *(double *)((long)param_1 + lVar5) = dVar9;
            pdVar6 = param_1;
            if (lVar1 == 0) goto LAB_018f5300;
            dVar9 = *(double *)((long)param_1 + lVar5 + -0x10);
            lVar5 = lVar1;
          } while (dVar8 < dVar9);
          pdVar6 = (double *)((long)param_1 + lVar1);
LAB_018f5300:
          iVar2 = iVar2 + 1;
          *pdVar6 = dVar8;
          if (iVar2 == 8) {
            return pdVar4 + 1 == param_2;
          }
        }
        lVar3 = lVar3 + 8;
        pdVar6 = pdVar4 + 1;
        pdVar7 = pdVar4;
      } while (pdVar4 + 1 != param_2);
    }
  }
  return true;
}


// ==== 018f5390  FUN_018f5390  size=96

long FUN_018f5390(void)

{
  int iVar1;
  undefined4 *puVar2;
  timespec tStack_20;
  
                    /* try { // try from 018f5398 to 018f53ef has its CatchHandler @ 018f53f0 */
  iVar1 = clock_gettime(0,&tStack_20);
  if (iVar1 == 0) {
    return tStack_20.tv_nsec / 1000 + tStack_20.tv_sec * 1000000;
  }
  puVar2 = (undefined4 *)__errno();
                    /* WARNING: Subroutine does not return */
  FUN_019143cc(*puVar2,"clock_gettime(CLOCK_REALTIME) failed");
}


// ==== 018f53f4  FUN_018f53f4  size=36

long FUN_018f53f4(long *param_1)

{
  return *param_1 / 1000000;
}


// ==== 018f5418  FUN_018f5418  size=76

long FUN_018f5418(void)

{
  int iVar1;
  undefined4 *puVar2;
  timespec local_20;
  
                    /* try { // try from 018f5420 to 018f5463 has its CatchHandler @ 018f5464 */
  iVar1 = clock_gettime(1,&local_20);
  if (iVar1 == 0) {
    return local_20.tv_nsec + local_20.tv_sec * 1000000000;
  }
  puVar2 = (undefined4 *)__errno();
                    /* WARNING: Subroutine does not return */
  FUN_019143cc(*puVar2,"clock_gettime(CLOCK_MONOTONIC) failed");
}


// ==== 018f5468  FUN_018f5468  size=16

int FUN_018f5468(pthread_cond_t *param_1)

{
  int iVar1;
  
                    /* try { // try from 018f546c to 018f546f has its CatchHandler @ 018f5478 */
  iVar1 = pthread_cond_signal(param_1);
  return iVar1;
}


// ==== 018f547c  FUN_018f547c  size=16

int FUN_018f547c(pthread_cond_t *param_1)

{
  int iVar1;
  
                    /* try { // try from 018f5480 to 018f5483 has its CatchHandler @ 018f548c */
  iVar1 = pthread_cond_broadcast(param_1);
  return iVar1;
}


// ==== 018f5654  FUN_018f5654  size=120

undefined8 * FUN_018f5654(void)

{
  int iVar1;
  
  if (((DAT_01a69c68 & 1) == 0) && (iVar1 = FUN_0192134c(&DAT_01a69c68), iVar1 != 0)) {
    FUN_01913dbc(&DAT_01a69c60);
    DAT_01a69c60 = &PTR_FUN_0198f9e8;
    __cxa_atexit(PTR_FUN_019aa178,&DAT_01a69c60,&PTR_LOOP_0192cc20);
    FUN_01921464(&DAT_01a69c68);
  }
  return &DAT_01a69c60;
}


// ==== 018f56cc  FUN_018f56cc  size=92

void FUN_018f56cc(long *param_1,long param_2,long param_3)

{
  undefined *puVar1;
  byte local_38 [16];
  void *local_28;
  long local_20;
  long lStack_18;
  
  local_20 = param_2;
  lStack_18 = param_3;
  FUN_01914000(local_38,&local_20);
                    /* try { // try from 018f56e8 to 018f56f3 has its CatchHandler @ 018f5728 */
  FUN_01911304(param_1,local_38);
  if ((local_38[0] & 1) != 0) {
    free(local_28);
  }
  puVar1 = PTR_DAT_01998770 + 0x10;
  param_1[3] = lStack_18;
  param_1[2] = local_20;
  *param_1 = (long)puVar1;
  return;
}


// ==== 018f67a0  FUN_018f67a0  size=124

void FUN_018f67a0(long *param_1)

{
  long lVar1;
  
  *param_1 = (long)(PTR_DAT_019aa188 + 0x10);
  if (param_1[9] != 0) {
    lVar1 = param_1[9] + -1;
    do {
                    /* try { // try from 018f67d4 to 018f67df has its CatchHandler @ 018f681c */
      (**(code **)(param_1[7] + lVar1 * 8))(0,param_1,*(undefined4 *)(param_1[8] + lVar1 * 4));
      lVar1 = lVar1 + -1;
    } while (lVar1 != -1);
  }
  FUN_0190cce0(param_1 + 6);
  free((void *)param_1[7]);
  free((void *)param_1[8]);
  free((void *)param_1[0xb]);
  free((void *)param_1[0xe]);
  return;
}


// ==== 018f6ca4  FUN_018f6ca4  size=328

void FUN_018f6ca4(long param_1,long param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined1 auStack_28 [8];
  
  uVar1 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_2 + 8) = uVar1;
  uVar2 = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(param_2 + 0x10) = uVar2;
  uVar2 = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)(param_2 + 0x18) = uVar2;
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)(param_2 + 0x20) = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_2 + 0x24);
  *(undefined4 *)(param_2 + 0x24) = uVar1;
  FUN_0190cccc(auStack_28,param_1 + 0x30);
  FUN_0190cce8(param_1 + 0x30,param_2 + 0x30);
  FUN_0190cce8(param_2 + 0x30,auStack_28);
  FUN_0190cce0(auStack_28);
  uVar2 = *(undefined8 *)(param_1 + 0x38);
  *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(param_2 + 0x38);
  *(undefined8 *)(param_2 + 0x38) = uVar2;
  uVar2 = *(undefined8 *)(param_1 + 0x40);
  *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(param_2 + 0x40);
  *(undefined8 *)(param_2 + 0x40) = uVar2;
  uVar2 = *(undefined8 *)(param_1 + 0x48);
  *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(param_2 + 0x48);
  *(undefined8 *)(param_2 + 0x48) = uVar2;
  uVar2 = *(undefined8 *)(param_1 + 0x50);
  *(undefined8 *)(param_1 + 0x50) = *(undefined8 *)(param_2 + 0x50);
  *(undefined8 *)(param_2 + 0x50) = uVar2;
  uVar2 = *(undefined8 *)(param_1 + 0x58);
  *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(param_2 + 0x58);
  *(undefined8 *)(param_2 + 0x58) = uVar2;
  uVar2 = *(undefined8 *)(param_1 + 0x60);
  *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)(param_2 + 0x60);
  *(undefined8 *)(param_2 + 0x60) = uVar2;
  uVar2 = *(undefined8 *)(param_1 + 0x68);
  *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_2 + 0x68);
  *(undefined8 *)(param_2 + 0x68) = uVar2;
  uVar2 = *(undefined8 *)(param_1 + 0x70);
  *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(param_2 + 0x70);
  *(undefined8 *)(param_2 + 0x70) = uVar2;
  uVar2 = *(undefined8 *)(param_1 + 0x78);
  *(undefined8 *)(param_1 + 0x78) = *(undefined8 *)(param_2 + 0x78);
  *(undefined8 *)(param_2 + 0x78) = uVar2;
  uVar2 = *(undefined8 *)(param_1 + 0x80);
  *(undefined8 *)(param_1 + 0x80) = *(undefined8 *)(param_2 + 0x80);
  *(undefined8 *)(param_2 + 0x80) = uVar2;
  return;
}


// ==== 018f6f08  FUN_018f6f08  size=184

void FUN_018f6f08(long param_1,long param_2)

{
  undefined8 uVar1;
  undefined1 auStack_28 [8];
  
  FUN_0190cccc(auStack_28,param_1 + 8);
  FUN_0190cce8(param_1 + 8,param_2 + 8);
  FUN_0190cce8(param_2 + 8,auStack_28);
  FUN_0190cce0(auStack_28);
  uVar1 = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(param_2 + 0x10) = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)(param_2 + 0x18) = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_2 + 0x20);
  *(undefined8 *)(param_2 + 0x20) = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)(param_2 + 0x28) = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_2 + 0x30);
  *(undefined8 *)(param_2 + 0x30) = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x38);
  *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(param_2 + 0x38);
  *(undefined8 *)(param_2 + 0x38) = uVar1;
  return;
}


// ==== 018f88b8  FUN_018f88b8  size=8

void FUN_018f88b8(long param_1)

{
  FUN_018f67a0(param_1 + 8);
  return;
}


// ==== 018faabc  FUN_018faabc  size=592

void FUN_018faabc(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  
  FUN_018f6f08();
  lVar8 = *(long *)(param_1 + 0x40);
  lVar1 = param_1 + 0x58;
  lVar11 = *(long *)(param_2 + 0x40);
  if ((lVar8 == lVar1) || (lVar11 == param_2 + 0x58)) {
    lVar2 = *(long *)(param_1 + 0x48);
    lVar4 = *(long *)(param_1 + 0x50);
    lVar3 = *(long *)(param_2 + 0x48);
    lVar5 = *(long *)(param_2 + 0x50);
    if ((lVar8 == lVar1) && (lVar11 != param_2 + 0x58)) {
      *(long *)(param_1 + 0x40) = lVar11;
      *(long *)(param_2 + 0x40) = param_2 + 0x58;
      lVar9 = *(long *)(param_1 + 0x40);
    }
    else {
      lVar9 = lVar8;
      if ((lVar8 != lVar1) && (lVar11 == param_2 + 0x58)) {
        *(long *)(param_2 + 0x40) = lVar8;
        *(long *)(param_1 + 0x40) = lVar1;
        lVar9 = lVar1;
      }
    }
    *(long *)(param_1 + 0x48) = lVar9 + (lVar3 - lVar11);
    *(long *)(param_1 + 0x50) = lVar9 + (lVar5 - lVar11);
    *(long *)(param_2 + 0x48) = *(long *)(param_2 + 0x40) + (lVar2 - lVar8);
    *(long *)(param_2 + 0x50) = *(long *)(param_2 + 0x40) + (lVar4 - lVar8);
  }
  else {
    *(long *)(param_1 + 0x40) = lVar11;
    *(long *)(param_2 + 0x40) = lVar8;
    uVar10 = *(undefined8 *)(param_1 + 0x48);
    *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(param_2 + 0x48);
    *(undefined8 *)(param_2 + 0x48) = uVar10;
    uVar10 = *(undefined8 *)(param_1 + 0x50);
    *(undefined8 *)(param_1 + 0x50) = *(undefined8 *)(param_2 + 0x50);
    *(undefined8 *)(param_2 + 0x50) = uVar10;
  }
  uVar10 = *(undefined8 *)(param_1 + 0x60);
  *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)(param_2 + 0x60);
  *(undefined8 *)(param_2 + 0x60) = uVar10;
  uVar10 = *(undefined8 *)(param_1 + 0x68);
  *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_2 + 0x68);
  *(undefined8 *)(param_2 + 0x68) = uVar10;
  uVar10 = *(undefined8 *)(param_1 + 0x70);
  *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(param_2 + 0x70);
  *(undefined8 *)(param_2 + 0x70) = uVar10;
  uVar10 = *(undefined8 *)(param_1 + 0x78);
  *(undefined8 *)(param_1 + 0x78) = *(undefined8 *)(param_2 + 0x78);
  *(undefined8 *)(param_2 + 0x78) = uVar10;
  uVar10 = *(undefined8 *)(param_1 + 0x80);
  *(undefined8 *)(param_1 + 0x80) = *(undefined8 *)(param_2 + 0x80);
  *(undefined8 *)(param_2 + 0x80) = uVar10;
  uVar10 = *(undefined8 *)(param_1 + 0x88);
  *(undefined8 *)(param_1 + 0x88) = *(undefined8 *)(param_2 + 0x88);
  *(undefined8 *)(param_2 + 0x88) = uVar10;
  uVar10 = *(undefined8 *)(param_1 + 0x90);
  *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(param_2 + 0x90);
  *(undefined8 *)(param_2 + 0x90) = uVar10;
  uVar6 = *(undefined4 *)(param_1 + 0x98);
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_2 + 0x98);
  *(undefined4 *)(param_2 + 0x98) = uVar6;
  uVar6 = *(undefined4 *)(param_1 + 0x9c);
  *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_2 + 0x9c);
  *(undefined4 *)(param_2 + 0x9c) = uVar6;
  uVar7 = *(undefined1 *)(param_1 + 0xa0);
  *(undefined1 *)(param_1 + 0xa0) = *(undefined1 *)(param_2 + 0xa0);
  *(undefined1 *)(param_2 + 0xa0) = uVar7;
  uVar7 = *(undefined1 *)(param_1 + 0xa1);
  *(undefined1 *)(param_1 + 0xa1) = *(undefined1 *)(param_2 + 0xa1);
  *(undefined1 *)(param_2 + 0xa1) = uVar7;
  uVar7 = *(undefined1 *)(param_1 + 0xa2);
  *(undefined1 *)(param_1 + 0xa2) = *(undefined1 *)(param_2 + 0xa2);
  lVar8 = param_2 + 0x58;
  *(undefined1 *)(param_2 + 0xa2) = uVar7;
  if (*(long *)(param_1 + 0x10) == lVar8) {
    *(long *)(param_1 + 0x10) = lVar1;
    *(long *)(param_1 + 0x18) = lVar1 + (*(long *)(param_1 + 0x18) - lVar8);
    *(long *)(param_1 + 0x20) = lVar1 + (*(long *)(param_1 + 0x20) - lVar8);
  }
  else if (*(long *)(param_1 + 0x28) == lVar8) {
    *(long *)(param_1 + 0x28) = lVar1;
    *(long *)(param_1 + 0x30) = lVar1 + (*(long *)(param_1 + 0x30) - lVar8);
    *(long *)(param_1 + 0x38) = lVar1 + (*(long *)(param_1 + 0x38) - lVar8);
  }
  if (*(long *)(param_2 + 0x10) == lVar1) {
    *(long *)(param_2 + 0x10) = lVar8;
    *(long *)(param_2 + 0x18) = lVar8 + (*(long *)(param_2 + 0x18) - lVar1);
    *(long *)(param_2 + 0x20) = lVar8 + (*(long *)(param_2 + 0x20) - lVar1);
  }
  else if (*(long *)(param_2 + 0x28) == lVar1) {
    *(long *)(param_2 + 0x28) = lVar8;
    *(long *)(param_2 + 0x30) = lVar8 + (*(long *)(param_2 + 0x30) - lVar1);
    *(long *)(param_2 + 0x38) = lVar8 + (*(long *)(param_2 + 0x38) - lVar1);
  }
  return;
}


// ==== 01907a94  FUN_01907a94  size=548

long * FUN_01907a94(long *param_1,long *param_2,undefined8 param_3,undefined4 param_4,
                   undefined8 param_5,undefined1 *param_6,undefined1 *param_7)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  long *plVar7;
  long *plVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  uint uVar11;
  undefined1 auStack_68 [8];
  
  FUN_018f668c(auStack_68,param_3);
                    /* try { // try from 01907ad8 to 01907ae7 has its CatchHandler @ 01907cb8 */
  plVar7 = (long *)FUN_0190cdc8(auStack_68,PTR_DAT_01997f70);
  FUN_0190cce0(auStack_68);
  do {
    if (param_6 == param_7) {
      return param_2;
    }
    cVar3 = (**(code **)(*plVar7 + 0x48))(plVar7,*param_6,0);
    if (cVar3 == '%') {
      puVar1 = param_6 + 1;
      if (puVar1 == param_7) {
        if (param_2 == (long *)0x0) {
          return (long *)0x0;
        }
        puVar9 = (undefined1 *)param_2[6];
        puVar10 = (undefined1 *)param_2[7];
        uVar2 = *param_6;
LAB_01907c5c:
        if (puVar9 != puVar10) {
          param_2[6] = (long)(puVar9 + 1);
          *puVar9 = uVar2;
          return param_2;
        }
        iVar6 = (**(code **)(*param_2 + 0x68))(param_2);
        if (iVar6 == -1) {
          return (long *)0x0;
        }
        return param_2;
      }
      uVar4 = (**(code **)(*plVar7 + 0x48))(plVar7,*puVar1,0);
      if (((uVar4 & 0xff) == 0x4f) || ((uVar4 & 0xff) == 0x45)) {
        puVar9 = param_6 + 2;
        if (puVar9 == param_7) {
          if (param_2 == (long *)0x0) {
            return (long *)0x0;
          }
          puVar9 = (undefined1 *)param_2[6];
          uVar2 = *param_6;
          if (puVar9 == (undefined1 *)param_2[7]) {
            iVar6 = (**(code **)(*param_2 + 0x68))(param_2);
            if (iVar6 == -1) {
              return (long *)0x0;
            }
          }
          else {
            param_2[6] = (long)(puVar9 + 1);
            *puVar9 = uVar2;
          }
          puVar9 = (undefined1 *)param_2[6];
          puVar10 = (undefined1 *)param_2[7];
          uVar2 = *puVar1;
          goto LAB_01907c5c;
        }
        uVar5 = (**(code **)(*plVar7 + 0x48))(plVar7,*puVar9,0);
        param_6 = puVar9;
        uVar11 = uVar4;
        uVar4 = uVar5;
      }
      else {
        uVar11 = 0;
        param_6 = puVar1;
      }
      plVar8 = (long *)(**(code **)(*param_1 + 0x18))
                                 (param_1,param_2,param_3,param_4,param_5,uVar4,uVar11);
    }
    else {
      plVar8 = param_2;
      if (param_2 != (long *)0x0) {
        puVar1 = (undefined1 *)param_2[6];
        uVar2 = *param_6;
        if (puVar1 == (undefined1 *)param_2[7]) {
          iVar6 = (**(code **)(*param_2 + 0x68))(param_2);
          plVar8 = (long *)0x0;
          if (iVar6 != -1) {
            plVar8 = param_2;
          }
        }
        else {
          param_2[6] = (long)(puVar1 + 1);
          *puVar1 = uVar2;
        }
      }
    }
    param_6 = param_6 + 1;
    param_2 = plVar8;
  } while( true );
}


// ==== 01910adc  FUN_01910adc  size=84

ulong FUN_01910adc(long param_1,ulong param_2,ulong *param_3,ulong *param_4)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  
  if (*param_4 < param_2) {
    return 0;
  }
  uVar2 = (param_1 + *param_3) - 1 & -param_1;
  uVar3 = uVar2 - *param_3;
  uVar1 = 0;
  if (uVar3 <= *param_4 - param_2) {
    *param_3 = uVar2;
    *param_4 = *param_4 - uVar3;
    uVar1 = uVar2;
  }
  return uVar1;
}


// ==== 01910b30  FUN_01910b30  size=32

void FUN_01910b30(pthread_mutex_t *param_1)

{
  int iVar1;
  
  iVar1 = pthread_mutex_lock(param_1);
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_019143cc(iVar1,"mutex lock failed");
}


// ==== 01910b50  FUN_01910b50  size=24

bool FUN_01910b50(pthread_mutex_t *param_1)

{
  int iVar1;
  
                    /* try { // try from 01910b54 to 01910b57 has its CatchHandler @ 01910b68 */
  iVar1 = pthread_mutex_trylock(param_1);
  return iVar1 == 0;
}


// ==== 01910b6c  FUN_01910b6c  size=16

int FUN_01910b6c(pthread_mutex_t *param_1)

{
  int iVar1;
  
                    /* try { // try from 01910b70 to 01910b73 has its CatchHandler @ 01910b7c */
  iVar1 = pthread_mutex_unlock(param_1);
  return iVar1;
}


// ==== 01910b80  FUN_01910b80  size=152

void FUN_01910b80(pthread_mutex_t *param_1)

{
  int iVar1;
  int local_24;
  pthread_mutexattr_t apStack_18 [2];
  
  local_24 = pthread_mutexattr_init(apStack_18);
  if (local_24 == 0) {
    local_24 = pthread_mutexattr_settype(apStack_18,1);
    if (local_24 == 0) {
      local_24 = pthread_mutex_init(param_1,apStack_18);
      iVar1 = pthread_mutexattr_destroy(apStack_18);
      if (local_24 == 0) {
        if (iVar1 == 0) {
          return;
        }
        pthread_mutex_destroy(param_1);
        local_24 = iVar1;
      }
    }
    else {
      pthread_mutexattr_destroy(apStack_18);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_019143cc(local_24,"recursive_mutex constructor failed");
}


// ==== 01912f5c  FUN_01912f5c  size=204

ulonglong FUN_01912f5c(byte *param_1,long *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  byte *__nptr;
  undefined1 auStack_50 [24];
  char *local_38;
  
  FUN_0068b254(auStack_50,"stoull");
  local_38 = (char *)0x0;
  __nptr = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    __nptr = param_1 + 1;
  }
  piVar3 = (int *)__errno();
  iVar1 = *piVar3;
  *piVar3 = 0;
  uVar4 = strtoull((char *)__nptr,&local_38,param_3);
  iVar2 = *piVar3;
  *piVar3 = iVar1;
  if (iVar2 == 0x22) {
                    /* try { // try from 01913004 to 01913013 has its CatchHandler @ 01913014 */
    FUN_019136a8(auStack_50);
  }
  else if ((long)local_38 - (long)__nptr != 0) {
    if (param_2 != (long *)0x0) {
      *param_2 = (long)local_38 - (long)__nptr;
    }
    FUN_006bb428(auStack_50);
    return uVar4;
  }
  uVar5 = FUN_019137b4(auStack_50);
                    /* catch() { ... } // from try @ 01913004 with catch @ 01913014 */
  FUN_006bb428(auStack_50);
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar5);
}


// ==== 01913028  FUN_01913028  size=204

float FUN_01913028(byte *param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;
  byte *__nptr;
  float fVar5;
  undefined1 auStack_50 [24];
  char *local_38;
  
  FUN_0068b254(auStack_50,&DAT_0039b833);
  local_38 = (char *)0x0;
  __nptr = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    __nptr = param_1 + 1;
  }
  piVar3 = (int *)__errno();
  iVar1 = *piVar3;
  *piVar3 = 0;
  fVar5 = strtof((char *)__nptr,&local_38);
  iVar2 = *piVar3;
  *piVar3 = iVar1;
  if (iVar2 == 0x22) {
                    /* try { // try from 019130d0 to 019130df has its CatchHandler @ 019130e0 */
    FUN_019136a8(auStack_50);
  }
  else if ((long)local_38 - (long)__nptr != 0) {
    if (param_2 != (long *)0x0) {
      *param_2 = (long)local_38 - (long)__nptr;
    }
    FUN_006bb428(auStack_50);
    return fVar5;
  }
  uVar4 = FUN_019137b4(auStack_50);
                    /* catch() { ... } // from try @ 019130d0 with catch @ 019130e0 */
  FUN_006bb428(auStack_50);
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar4);
}


// ==== 019136a8  FUN_019136a8  size=228

void FUN_019136a8(byte *param_1)

{
  size_t __n;
  byte *__src;
  long *plVar1;
  void *__dest;
  ulong uVar2;
  ulong local_48;
  size_t local_40;
  void *local_38;
  
  local_38 = (void *)0x0;
  local_48 = 0;
  local_40 = 0;
  __n = *(size_t *)(param_1 + 8);
  __src = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    __src = param_1 + 1;
    __n = (ulong)(*param_1 >> 1);
  }
  if (0xffffffffffffffef < __n + 0xe) {
                    /* try { // try from 019136e0 to 01913717 has its CatchHandler @ 019137a0 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_48);
  }
  if (__n + 0xe < 0x17) {
    __dest = (void *)((ulong)&local_48 | 1);
    local_48 = (ulong)(byte)((int)__n << 1);
    if (__n == 0) goto LAB_01913738;
  }
  else {
    uVar2 = __n + 0x1e & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar2);
    local_48 = uVar2 | 1;
    local_40 = __n;
    local_38 = __dest;
  }
  memcpy(__dest,__src,__n);
LAB_01913738:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 0191373c to 0191374f has its CatchHandler @ 019137a0 */
  FUN_01911f28(&local_48,": out of range",0xe);
  plVar1 = (long *)FUN_01920e78(0x10);
                    /* try { // try from 0191375c to 01913763 has its CatchHandler @ 01913790 */
  FUN_01911304(plVar1,&local_48);
  *plVar1 = (long)(PTR_DAT_01997ff8 + 0x10);
                    /* try { // try from 01913774 to 0191378b has its CatchHandler @ 0191378c */
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(plVar1,PTR_PTR_01997fe8,PTR_FUN_01997ff0);
}


// ==== 019137b4  FUN_019137b4  size=228

void FUN_019137b4(byte *param_1)

{
  size_t __n;
  byte *__src;
  long *plVar1;
  void *__dest;
  ulong uVar2;
  ulong local_48;
  size_t local_40;
  void *local_38;
  
  local_38 = (void *)0x0;
  local_48 = 0;
  local_40 = 0;
  __n = *(size_t *)(param_1 + 8);
  __src = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    __src = param_1 + 1;
    __n = (ulong)(*param_1 >> 1);
  }
  if (0xffffffffffffffef < __n + 0xf) {
                    /* try { // try from 019137ec to 01913823 has its CatchHandler @ 019138ac */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_48);
  }
  if (__n + 0xf < 0x17) {
    __dest = (void *)((ulong)&local_48 | 1);
    local_48 = (ulong)(byte)((int)__n << 1);
    if (__n == 0) goto LAB_01913844;
  }
  else {
    uVar2 = __n + 0x1f & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar2);
    local_48 = uVar2 | 1;
    local_40 = __n;
    local_38 = __dest;
  }
  memcpy(__dest,__src,__n);
LAB_01913844:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 01913848 to 0191385b has its CatchHandler @ 019138ac */
  FUN_01911f28(&local_48,": no conversion",0xf);
  plVar1 = (long *)FUN_01920e78(0x10);
                    /* try { // try from 01913868 to 0191386f has its CatchHandler @ 0191389c */
  FUN_01911304(plVar1,&local_48);
  *plVar1 = (long)(PTR_DAT_0199bd98 + 0x10);
                    /* try { // try from 01913880 to 01913897 has its CatchHandler @ 01913898 */
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(plVar1,PTR_DAT_0199bda0,PTR_FUN_0199bda8);
}


// ==== 019138c0  FUN_019138c0  size=68

int FUN_019138c0(undefined8 *param_1,void *param_2,ulong param_3)

{
  int iVar1;
  size_t __n;
  int iVar2;
  ulong uVar3;
  
  uVar3 = param_1[1];
  __n = param_3;
  if (uVar3 <= param_3) {
    __n = uVar3;
  }
  if ((__n == 0) || (iVar2 = memcmp((void *)*param_1,param_2,__n), iVar2 == 0)) {
    iVar1 = 1;
    if (uVar3 < param_3) {
      iVar1 = -1;
    }
    iVar2 = 0;
    if (uVar3 != param_3) {
      iVar2 = iVar1;
    }
  }
  return iVar2;
}


// ==== 01913904  FUN_01913904  size=208

char * FUN_01913904(uint param_1,char *param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  uint uVar4;
  char *pcVar5;
  long lVar6;
  
  if (99999999 < param_1) {
    uVar4 = param_1 % 100000000;
    if (param_1 < 1000000000) {
      lVar6 = 1;
      *param_2 = (char)(param_1 / 100000000) + '0';
    }
    else {
      lVar6 = 2;
      *(undefined2 *)param_2 =
           *(undefined2 *)
            (
            "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899NSt6__ndk112system_errorE"
            + (ulong)(param_1 / 100000000) * 2);
    }
    param_2 = param_2 + lVar6;
    uVar1 = *(undefined2 *)
             (
             "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899NSt6__ndk112system_errorE"
             + (ulong)((uVar4 % 10000) / 100) * 2);
    uVar2 = *(undefined2 *)
             (
             "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899NSt6__ndk112system_errorE"
             + ((ulong)(uVar4 / 10000 + (uVar4 / 1000000) * -100) & 0xffff) * 2);
    *(undefined2 *)param_2 =
         *(undefined2 *)
          (
          "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899NSt6__ndk112system_errorE"
          + (ulong)(uVar4 / 1000000) * 2);
    uVar3 = *(undefined2 *)
             (
             "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899NSt6__ndk112system_errorE"
             + (ulong)((uVar4 % 10000) % 100) * 2);
    *(undefined2 *)(param_2 + 4) = uVar1;
    *(undefined2 *)(param_2 + 2) = uVar2;
    *(undefined2 *)(param_2 + 6) = uVar3;
    return param_2 + 8;
  }
  pcVar5 = (char *)FUN_019139d4(param_2,param_1);
  return pcVar5;
}


// ==== 019139d4  FUN_019139d4  size=428

char * FUN_019139d4(char *param_1,uint param_2)

{
  undefined2 uVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  
  if (0x270 < param_2 >> 4) {
    uVar4 = param_2 / 10000;
    if (param_2 < 1000000) {
      if (param_2 >> 5 < 0xc35) {
        lVar3 = 1;
        *param_1 = (char)uVar4 + '0';
      }
      else {
        lVar3 = 2;
        *(undefined2 *)param_1 =
             *(undefined2 *)
              (
              "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899NSt6__ndk112system_errorE"
              + ((ulong)param_2 / 10000) * 2);
      }
    }
    else if (param_2 < 10000000) {
      uVar2 = (param_2 / 40000 & 0x3fff) / 0x19;
      lVar3 = 3;
      *param_1 = (char)uVar2 + '0';
      *(undefined2 *)(param_1 + 1) =
           *(undefined2 *)
            (
            "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899NSt6__ndk112system_errorE"
            + ((ulong)(uVar4 + uVar2 * -100) & 0xffff) * 2);
    }
    else {
      lVar3 = 4;
      uVar1 = *(undefined2 *)
               (
               "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899NSt6__ndk112system_errorE"
               + (ulong)(uVar4 + (int)(((ulong)param_2 / 10000) / 100) * -100) * 2);
      *(undefined2 *)param_1 =
           *(undefined2 *)
            (
            "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899NSt6__ndk112system_errorE"
            + (ulong)(param_2 / 1000000) * 2);
      *(undefined2 *)(param_1 + 2) = uVar1;
    }
    param_1 = param_1 + lVar3;
    uVar1 = *(undefined2 *)
             (
             "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899NSt6__ndk112system_errorE"
             + (ulong)((param_2 % 10000) % 100) * 2);
    *(undefined2 *)param_1 =
         *(undefined2 *)
          (
          "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899NSt6__ndk112system_errorE"
          + (ulong)((param_2 % 10000) / 100) * 2);
    *(undefined2 *)(param_1 + 2) = uVar1;
    return param_1 + 4;
  }
  if (param_2 < 100) {
    if (param_2 < 10) {
      lVar3 = 1;
      *param_1 = (char)param_2 + '0';
    }
    else {
      lVar3 = 2;
      *(undefined2 *)param_1 =
           *(undefined2 *)
            (
            "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899NSt6__ndk112system_errorE"
            + (ulong)param_2 * 2);
    }
  }
  else {
    uVar4 = (param_2 >> 2 & 0x3fff) / 0x19;
    uVar5 = (ulong)(param_2 + uVar4 * -100) & 0xffff;
    if (param_2 < 1000) {
      uVar1 = *(undefined2 *)
               (
               "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899NSt6__ndk112system_errorE"
               + uVar5 * 2);
      lVar3 = 3;
      *param_1 = (char)uVar4 + '0';
      *(undefined2 *)(param_1 + 1) = uVar1;
    }
    else {
      lVar3 = 4;
      uVar1 = *(undefined2 *)
               (
               "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899NSt6__ndk112system_errorE"
               + uVar5 * 2);
      *(undefined2 *)param_1 =
           *(undefined2 *)
            (
            "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899NSt6__ndk112system_errorE"
            + (ulong)uVar4 * 2);
      *(undefined2 *)(param_1 + 2) = uVar1;
    }
  }
  return param_1 + lVar3;
}


