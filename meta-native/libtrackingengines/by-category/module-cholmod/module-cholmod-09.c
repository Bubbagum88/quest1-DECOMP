// module-cholmod part 9 of 13. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   018d57dc  FUN_018d57dc  [none]
//   018d63c8  FUN_018d63c8  [none]
//   018d7c94  FUN_018d7c94  [none]
//   018dc47c  FUN_018dc47c  [none]
//   018dc5dc  FUN_018dc5dc  [none]
//   018dc6d0  FUN_018dc6d0  [none]
//   018dc7f0  FUN_018dc7f0  [none]
//   018de1e0  FUN_018de1e0  [none]

// ==== 018d57dc  FUN_018d57dc  size=3052

undefined8
FUN_018d57dc(undefined8 param_1,undefined8 param_2,undefined8 param_3,uint *param_4,long param_5,
            uint *param_6,double *param_7,uint *param_8)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  double *pdVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  double *pdVar11;
  ulong uVar12;
  ulong uVar13;
  double *pdVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  uint uVar22;
  long lVar23;
  ulong uVar24;
  long lVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  undefined4 local_64;
  
  uVar3 = *param_6;
  local_64 = 0;
  iVar7 = FUN_018d8930(param_1,&DAT_003b0ae4);
  if ((iVar7 == 0) && (iVar7 = FUN_018d8930(param_1,"L"), iVar7 == 0)) {
    local_64 = 1;
  }
  else {
    iVar7 = FUN_018d8930(param_2,&DAT_003b1664);
    if ((iVar7 == 0) &&
       ((iVar7 = FUN_018d8930(param_2,"T"), iVar7 == 0 &&
        (iVar7 = FUN_018d8930(param_2,"C"), iVar7 == 0)))) {
      local_64 = 2;
    }
    else {
      iVar7 = FUN_018d8930(param_3,&DAT_003b0ae4);
      if ((iVar7 == 0) && (iVar7 = FUN_018d8930(param_3,&DAT_003b1664), iVar7 == 0)) {
        local_64 = 3;
      }
      else {
        uVar22 = *param_4;
        if ((int)uVar22 < 0) {
          local_64 = 4;
        }
        else {
          uVar10 = uVar22;
          if ((int)uVar22 < 2) {
            uVar10 = 1;
          }
          if ((int)*param_6 < (int)uVar10) {
            local_64 = 6;
          }
          else {
            if (*param_8 != 0) {
              if (uVar22 == 0) {
                return 0;
              }
              lVar21 = param_5 + (long)(int)~uVar3 * 8;
              iVar7 = FUN_018d8930(param_3,&DAT_003b1664);
              uVar22 = 1;
              if ((int)*param_8 < 1) {
                uVar22 = 1 - (*param_4 - 1) * *param_8;
              }
              lVar15 = (long)(int)uVar3;
              lVar25 = (long)(int)~uVar3;
              iVar8 = FUN_018d8930(param_2,&DAT_003b1664);
              iVar9 = FUN_018d8930(param_1,&DAT_003b0ae4);
              uVar4 = *param_8;
              uVar17 = (ulong)uVar4;
              uVar10 = *param_4;
              uVar16 = (ulong)uVar10;
              bVar6 = uVar4 != 1;
              if (iVar8 == 0) {
                if (iVar9 == 0) {
                  if (bVar6) {
                    if ((int)uVar10 < 1) {
                      return 0;
                    }
                    lVar20 = uVar16 + 1;
                    if (iVar7 != 0) {
                      iVar7 = 2;
                      lVar23 = 1;
                      lVar19 = lVar15;
                      while( true ) {
                        dVar26 = param_7[(long)(int)uVar22 + -1] *
                                 *(double *)(lVar21 + (lVar23 + (int)((uint)lVar23 * uVar3)) * 8);
                        if (lVar23 < (int)uVar16) {
                          pdVar11 = param_7 + (long)(int)uVar22 + (long)(int)uVar17 + -1;
                          pdVar14 = (double *)(param_5 + lVar25 * 8 + (lVar19 + iVar7) * 8);
                          do {
                            dVar27 = *pdVar11;
                            uVar10 = (int)uVar16 - 1;
                            uVar16 = (ulong)uVar10;
                            pdVar11 = (double *)
                                      ((long)pdVar11 +
                                      (-(uVar17 >> 0x1f) & 0xfffffff800000000 | uVar17 << 3));
                            dVar26 = dVar26 + *pdVar14 * dVar27;
                            pdVar14 = pdVar14 + 1;
                          } while ((uint)lVar23 != uVar10);
                        }
                        lVar23 = lVar23 + 1;
                        param_7[(long)(int)uVar22 + -1] = dVar26;
                        if (lVar23 == lVar20) break;
                        uVar17 = (ulong)*param_8;
                        uVar16 = (ulong)*param_4;
                        iVar7 = iVar7 + 1;
                        lVar19 = lVar19 + lVar15;
                        uVar22 = *param_8 + uVar22;
                      }
                      return 0;
                    }
                    iVar7 = 2;
                    iVar8 = -1;
                    lVar21 = 1;
                    dVar26 = param_7[(long)(int)uVar22 + -1];
                    lVar19 = (long)(int)uVar22;
                    lVar23 = lVar15;
                    if ((int)uVar10 < 2) goto LAB_018d63b4;
                    do {
                      iVar9 = (int)uVar16 + iVar8;
                      pdVar11 = param_7 + lVar19 + (int)uVar4 + -1;
                      pdVar14 = (double *)(param_5 + lVar25 * 8 + (lVar23 + iVar7) * 8);
                      do {
                        dVar27 = *pdVar11;
                        iVar9 = iVar9 + -1;
                        pdVar11 = (double *)
                                  ((long)pdVar11 +
                                  (-(ulong)(uVar4 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar4 << 3)
                                  );
                        dVar26 = dVar26 + *pdVar14 * dVar27;
                        pdVar14 = pdVar14 + 1;
                      } while (iVar9 != 0);
LAB_018d63b4:
                      do {
                        lVar21 = lVar21 + 1;
                        param_7[lVar19 + -1] = dVar26;
                        if (lVar21 == lVar20) {
                          return 0;
                        }
                        uVar4 = *param_8;
                        uVar16 = (ulong)*param_4;
                        iVar7 = iVar7 + 1;
                        lVar23 = lVar23 + lVar15;
                        iVar9 = uVar4 + (int)lVar19;
                        iVar8 = iVar8 + -1;
                        dVar26 = param_7[(long)iVar9 + -1];
                        lVar19 = (long)iVar9;
                      } while ((int)*param_4 <= lVar21);
                    } while( true );
                  }
                  if ((int)uVar10 < 1) {
                    return 0;
                  }
                  if (iVar7 != 0) {
                    lVar25 = uVar16 + 1;
                    pdVar11 = param_7 + 1;
                    lVar20 = 0x200000000;
                    lVar23 = 1;
                    while( true ) {
                      uVar22 = (uint)lVar23;
                      dVar26 = param_7[lVar23 + -1] *
                               *(double *)(lVar21 + (long)(int)(uVar22 + uVar22 * uVar3) * 8);
                      if (lVar23 < (int)uVar16) {
                        pdVar14 = pdVar11;
                        lVar19 = lVar20;
                        do {
                          lVar1 = lVar19 >> 0x20;
                          uVar10 = (int)uVar16 - 1;
                          uVar16 = (ulong)uVar10;
                          lVar19 = lVar19 + 0x100000000;
                          dVar26 = dVar26 + *(double *)(lVar21 + (lVar23 * lVar15 + lVar1) * 8) *
                                            *pdVar14;
                          pdVar14 = pdVar14 + 1;
                        } while (uVar22 != uVar10);
                      }
                      param_7[lVar23 + -1] = dVar26;
                      if (lVar23 + 1 == lVar25) break;
                      uVar16 = (ulong)*param_4;
                      lVar20 = lVar20 + 0x100000000;
                      pdVar11 = pdVar11 + 1;
                      lVar23 = lVar23 + 1;
                    }
                    return 0;
                  }
                  lVar21 = uVar16 + 1;
                  iVar7 = 2;
                  iVar8 = -1;
                  lVar15 = 1;
                  dVar26 = *param_7;
                  lVar20 = lVar15;
                  uVar22 = uVar3;
                  if ((int)uVar10 < 2) goto LAB_018d6314;
                  do {
                    uVar17 = (ulong)iVar7;
                    iVar9 = (int)uVar16 + iVar8;
                    do {
                      lVar20 = uVar17 * 8;
                      uVar16 = uVar17 & 0xffffffff;
                      iVar9 = iVar9 + -1;
                      uVar17 = uVar17 + 1;
                      dVar26 = dVar26 + *(double *)
                                         (param_5 + lVar25 * 8 + (long)(int)uVar22 * 8 + lVar20) *
                                        param_7[uVar16 - 1];
                      lVar20 = lVar15;
                    } while (iVar9 != 0);
LAB_018d6314:
                    do {
                      lVar15 = lVar20 + 1;
                      param_7[lVar20 + -1] = dVar26;
                      if (lVar15 == lVar21) {
                        return 0;
                      }
                      uVar16 = (ulong)*param_4;
                      iVar7 = iVar7 + 1;
                      uVar22 = uVar22 + uVar3;
                      iVar8 = iVar8 + -1;
                      dVar26 = param_7[lVar20];
                      lVar20 = lVar15;
                    } while ((int)*param_4 <= lVar15);
                  } while( true );
                }
                if (bVar6) {
                  if ((int)uVar10 < 1) {
                    return 0;
                  }
                  iVar8 = uVar22 + (uVar10 - 1) * uVar4;
                  if (iVar7 != 0) {
                    lVar25 = param_5 + (lVar25 + (lVar15 + 1) * uVar16) * 8 + -8;
                    do {
                      dVar26 = param_7[(long)iVar8 + -1] *
                               *(double *)(lVar21 + (uVar16 + (long)(int)((int)uVar16 * uVar3)) * 8)
                      ;
                      if ((long)uVar16 < 2) {
                        param_7[(long)iVar8 + -1] = dVar26;
                        return 0;
                      }
                      lVar20 = 0;
                      iVar7 = iVar8 - (int)uVar17;
                      do {
                        lVar23 = lVar20 * 8;
                        lVar20 = lVar20 + -1;
                        dVar26 = dVar26 + *(double *)(lVar25 + lVar23) * param_7[(long)iVar7 + -1];
                        iVar7 = iVar7 - (int)uVar17;
                      } while (2 < (long)(uVar16 + lVar20 + 1));
                      param_7[(long)iVar8 + -1] = dVar26;
                      uVar17 = (ulong)*param_8;
                      uVar18 = uVar16 - 1;
                      lVar25 = lVar25 + lVar15 * -8 + -8;
                      iVar8 = iVar8 - *param_8;
                      bVar6 = 0 < (long)uVar16;
                      uVar16 = uVar18;
                    } while (uVar18 != 0 && bVar6);
                    return 0;
                  }
                  lVar21 = param_5 + (lVar25 + (lVar15 + 1) * uVar16) * 8 + -8;
                  do {
                    if ((long)uVar16 < 2) {
                      return 0;
                    }
                    dVar26 = param_7[(long)iVar8 + -1];
                    lVar25 = 0;
                    iVar7 = iVar8 - (int)uVar17;
                    do {
                      lVar20 = lVar25 * 8;
                      lVar25 = lVar25 + -1;
                      dVar26 = dVar26 + *(double *)(lVar21 + lVar20) * param_7[(long)iVar7 + -1];
                      iVar7 = iVar7 - (int)uVar17;
                    } while (2 < (long)(uVar16 + lVar25 + 1));
                    param_7[(long)iVar8 + -1] = dVar26;
                    uVar17 = (ulong)*param_8;
                    uVar18 = uVar16 - 1;
                    lVar21 = lVar21 + lVar15 * -8 + -8;
                    iVar8 = iVar8 - *param_8;
                    bVar6 = 0 < (long)uVar16;
                    uVar16 = uVar18;
                  } while (uVar18 != 0 && bVar6);
                  return 0;
                }
                if ((int)uVar10 < 1) {
                  return 0;
                }
                if (iVar7 != 0) {
                  pdVar11 = param_7 + (uVar16 - 2);
                  iVar7 = uVar3 * uVar10;
                  uVar17 = uVar16;
                  do {
                    uVar16 = uVar16 - 1;
                    dVar26 = param_7[uVar17 - 1] *
                             *(double *)
                              (lVar21 + (long)(int)((int)uVar17 + uVar3 * (int)uVar17) * 8);
                    if ((long)uVar17 < 2) {
                      param_7[uVar17 - 1] = dVar26;
                      return 0;
                    }
                    lVar15 = 0;
                    do {
                      lVar20 = lVar15 * 8;
                      pdVar14 = pdVar11 + lVar15;
                      lVar15 = lVar15 + -1;
                      dVar26 = dVar26 + *(double *)
                                         (param_5 + lVar25 * 8 + (uVar16 + (long)iVar7) * 8 + lVar20
                                         ) * *pdVar14;
                    } while (2 < (long)(uVar17 + lVar15 + 1));
                    param_7[uVar17 - 1] = dVar26;
                    pdVar11 = pdVar11 + -1;
                    uVar18 = uVar17 - 1;
                    iVar7 = iVar7 - uVar3;
                    bVar6 = 0 < (long)uVar17;
                    uVar17 = uVar18;
                  } while (uVar18 != 0 && bVar6);
                  return 0;
                }
                iVar7 = uVar3 * uVar10;
                pdVar11 = param_7 + (uVar16 - 2);
                uVar17 = uVar16;
                do {
                  uVar16 = uVar16 - 1;
                  if ((long)uVar17 < 2) {
                    return 0;
                  }
                  dVar26 = param_7[uVar17 - 1];
                  lVar21 = 0;
                  do {
                    lVar15 = lVar21 * 8;
                    pdVar14 = pdVar11 + lVar21;
                    lVar21 = lVar21 + -1;
                    dVar26 = dVar26 + *(double *)
                                       (param_5 + lVar25 * 8 + (uVar16 + (long)iVar7) * 8 + lVar15)
                                      * *pdVar14;
                  } while (2 < (long)(uVar17 + lVar21 + 1));
                  param_7[uVar17 - 1] = dVar26;
                  iVar7 = iVar7 - uVar3;
                  uVar18 = uVar17 - 1;
                  pdVar11 = pdVar11 + -1;
                  bVar6 = 0 < (long)uVar17;
                  uVar17 = uVar18;
                } while (uVar18 != 0 && bVar6);
                return 0;
              }
              if (iVar9 == 0) {
                if (bVar6) {
                  if ((int)uVar10 < 1) {
                    return 0;
                  }
                  uVar22 = uVar22 + (uVar10 - 1) * uVar4;
                  if (iVar7 != 0) {
                    param_5 = param_5 + (lVar25 + lVar15 * uVar16) * 8;
                    uVar3 = uVar22;
                    do {
                      dVar26 = param_7[(long)(int)uVar3 + -1];
                      if (dVar26 != 0.0) {
                        lVar25 = (long)(int)*param_4;
                        uVar10 = uVar22;
                        if ((long)uVar16 < lVar25) {
                          do {
                            lVar20 = lVar25 * 8;
                            uVar17 = -(ulong)(uVar10 >> 0x1f) & 0xfffffff800000000 |
                                     (ulong)uVar10 << 3;
                            lVar25 = lVar25 + -1;
                            *(double *)((long)param_7 + (uVar17 - 8)) =
                                 *(double *)((long)param_7 + (uVar17 - 8)) +
                                 dVar26 * *(double *)(param_5 + lVar20);
                            uVar10 = uVar10 - *param_8;
                          } while ((long)uVar16 < lVar25);
                          dVar26 = param_7[(long)(int)uVar3 + -1];
                        }
                        param_7[(long)(int)uVar3 + -1] =
                             *(double *)(lVar21 + (uVar16 * lVar15 + uVar16) * 8) * dVar26;
                        uVar17 = (ulong)*param_8;
                      }
                      uVar3 = uVar3 - (int)uVar17;
                      uVar18 = uVar16 - 1;
                      param_5 = param_5 + lVar15 * -8;
                      bVar6 = 0 < (long)uVar16;
                      uVar16 = uVar18;
                    } while (uVar18 != 0 && bVar6);
                    return 0;
                  }
                  param_5 = param_5 + (lVar25 + lVar15 * uVar16) * 8;
                  uVar3 = uVar22;
                  do {
                    dVar26 = param_7[(long)(int)uVar3 + -1];
                    if (dVar26 != 0.0) {
                      uVar10 = uVar22;
                      for (lVar21 = (long)(int)*param_4; (long)uVar16 < lVar21; lVar21 = lVar21 + -1
                          ) {
                        uVar17 = -(ulong)(uVar10 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar10 << 3;
                        *(double *)((long)param_7 + (uVar17 - 8)) =
                             *(double *)((long)param_7 + (uVar17 - 8)) +
                             dVar26 * *(double *)(param_5 + lVar21 * 8);
                        uVar17 = (ulong)*param_8;
                        uVar10 = uVar10 - *param_8;
                      }
                    }
                    uVar3 = uVar3 - (int)uVar17;
                    uVar18 = uVar16 - 1;
                    param_5 = param_5 + lVar15 * -8;
                    bVar6 = 0 < (long)uVar16;
                    uVar16 = uVar18;
                  } while (uVar18 != 0 && bVar6);
                  return 0;
                }
                if ((int)uVar10 < 1) {
                  return 0;
                }
                if (iVar7 != 0) {
                  iVar7 = uVar3 * uVar10;
                  do {
                    dVar26 = param_7[uVar16 - 1];
                    if (dVar26 != 0.0) {
                      if ((long)uVar16 < (long)(int)*param_4) {
                        lVar15 = (long)(int)*param_4;
                        do {
                          lVar20 = lVar15 + -1;
                          param_7[lVar15 + -1] =
                               param_7[lVar15 + -1] +
                               dVar26 * *(double *)
                                         (param_5 + lVar25 * 8 + (long)iVar7 * 8 + lVar15 * 8);
                          lVar15 = lVar20;
                        } while ((long)uVar16 < lVar20);
                        dVar26 = param_7[uVar16 - 1];
                      }
                      param_7[uVar16 - 1] =
                           *(double *)(lVar21 + (long)(int)(uVar3 * (int)uVar16 + (int)uVar16) * 8)
                           * dVar26;
                    }
                    uVar17 = uVar16 - 1;
                    iVar7 = iVar7 - uVar3;
                    bVar6 = 0 < (long)uVar16;
                    uVar16 = uVar17;
                  } while (uVar17 != 0 && bVar6);
                  return 0;
                }
                iVar7 = uVar3 * uVar10;
                do {
                  dVar26 = param_7[uVar16 - 1];
                  if ((dVar26 != 0.0) && ((long)uVar16 < (long)(int)*param_4)) {
                    lVar21 = (long)(int)*param_4;
                    do {
                      lVar15 = lVar21 + -1;
                      param_7[lVar21 + -1] =
                           param_7[lVar21 + -1] +
                           dVar26 * *(double *)(param_5 + lVar25 * 8 + (long)iVar7 * 8 + lVar21 * 8)
                      ;
                      lVar21 = lVar15;
                    } while ((long)uVar16 < lVar15);
                  }
                  uVar17 = uVar16 - 1;
                  iVar7 = iVar7 - uVar3;
                  bVar6 = 0 < (long)uVar16;
                  uVar16 = uVar17;
                } while (uVar17 != 0 && bVar6);
                return 0;
              }
              if (bVar6) {
                if ((int)uVar10 < 1) {
                  return 0;
                }
                if (iVar7 != 0) {
                  lVar20 = 0;
                  pdVar11 = (double *)(param_5 + (lVar15 + lVar25) * 8 + 8);
                  uVar18 = 1;
                  uVar3 = uVar22;
                  do {
                    dVar26 = param_7[(long)(int)uVar3 + -1];
                    if (dVar26 != 0.0) {
                      lVar25 = lVar20;
                      pdVar14 = pdVar11;
                      uVar10 = uVar22;
                      if (1 < uVar18) {
                        do {
                          uVar17 = -(ulong)(uVar10 >> 0x1f) & 0xfffffff800000000 |
                                   (ulong)uVar10 << 3;
                          lVar25 = lVar25 + -1;
                          *(double *)((long)param_7 + (uVar17 - 8)) =
                               *(double *)((long)param_7 + (uVar17 - 8)) + dVar26 * *pdVar14;
                          pdVar14 = pdVar14 + 1;
                          uVar10 = *param_8 + uVar10;
                        } while (lVar25 != 0);
                        dVar26 = param_7[(long)(int)uVar3 + -1];
                      }
                      param_7[(long)(int)uVar3 + -1] =
                           *(double *)(lVar21 + (uVar18 * lVar15 + uVar18) * 8) * dVar26;
                      uVar17 = (ulong)*param_8;
                    }
                    uVar18 = uVar18 + 1;
                    uVar3 = (int)uVar17 + uVar3;
                    pdVar11 = pdVar11 + lVar15;
                    lVar20 = lVar20 + 1;
                  } while (uVar18 != uVar16 + 1);
                  return 0;
                }
                lVar21 = 0;
                pdVar11 = (double *)(param_5 + (lVar15 + lVar25) * 8 + 8);
                uVar18 = 1;
                uVar3 = uVar22;
                do {
                  dVar26 = param_7[(long)(int)uVar3 + -1];
                  if ((dVar26 != 0.0) &&
                     (lVar25 = lVar21, pdVar14 = pdVar11, uVar10 = uVar22, 1 < uVar18)) {
                    do {
                      uVar17 = -(ulong)(uVar10 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar10 << 3;
                      lVar25 = lVar25 + -1;
                      *(double *)((long)param_7 + (uVar17 - 8)) =
                           *(double *)((long)param_7 + (uVar17 - 8)) + dVar26 * *pdVar14;
                      uVar17 = (ulong)*param_8;
                      uVar10 = *param_8 + uVar10;
                      pdVar14 = pdVar14 + 1;
                    } while (lVar25 != 0);
                  }
                  uVar18 = uVar18 + 1;
                  uVar3 = (int)uVar17 + uVar3;
                  pdVar11 = pdVar11 + lVar15;
                  lVar21 = lVar21 + 1;
                } while (uVar18 != uVar16 + 1);
                return 0;
              }
              if ((int)uVar10 < 1) {
                return 0;
              }
              if (iVar7 == 0) {
                lVar21 = param_5 + lVar25 * 8;
                uVar18 = 0;
                uVar17 = 1;
                uVar22 = uVar3;
                do {
                  dVar26 = param_7[uVar17 - 1];
                  if ((dVar26 != 0.0) && (1 < uVar17)) {
                    uVar24 = -(ulong)(uVar22 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar22 << 3;
                    if ((uVar18 < 4) ||
                       ((uVar10 = uVar3 + uVar3 * (int)uVar18,
                        uVar12 = -(ulong)(uVar10 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar10 << 3,
                        param_7 < (double *)(param_5 + (lVar25 + 1 + uVar18) * 8 + uVar12) &&
                        ((double *)(param_5 + (lVar25 + 1) * 8 + uVar12) < param_7 + uVar18)))) {
                      uVar12 = 1;
                    }
                    else {
                      pdVar11 = (double *)(lVar21 + 0x18 + uVar24);
                      uVar13 = uVar18 & 0xfffffffffffffffc;
                      uVar12 = uVar18 & 0xfffffffffffffffc | 1;
                      pdVar14 = param_7 + 2;
                      do {
                        pdVar5 = pdVar11 + -1;
                        dVar27 = pdVar11[-2];
                        dVar29 = pdVar11[1];
                        dVar28 = *pdVar11;
                        pdVar11 = pdVar11 + 4;
                        uVar13 = uVar13 - 4;
                        pdVar14[-1] = pdVar14[-1] + dVar26 * *pdVar5;
                        pdVar14[-2] = pdVar14[-2] + dVar26 * dVar27;
                        pdVar14[1] = pdVar14[1] + dVar26 * dVar29;
                        *pdVar14 = *pdVar14 + dVar26 * dVar28;
                        pdVar14 = pdVar14 + 4;
                      } while (uVar13 != 0);
                      if (uVar18 == (uVar18 & 0xfffffffffffffffc)) goto LAB_018d5f80;
                    }
                    do {
                      uVar13 = uVar12 + 1;
                      param_7[uVar12 - 1] =
                           param_7[uVar12 - 1] + dVar26 * *(double *)(lVar21 + uVar24 + uVar12 * 8);
                      uVar12 = uVar13;
                    } while (uVar17 != uVar13);
                  }
LAB_018d5f80:
                  uVar17 = uVar17 + 1;
                  uVar18 = uVar18 + 1;
                  uVar22 = uVar22 + uVar3;
                  if (uVar17 == uVar16 + 1) {
                    return 0;
                  }
                } while( true );
              }
              uVar18 = 0;
              lVar15 = param_5 + lVar25 * 8;
              iVar7 = uVar3 + 1;
              uVar17 = 1;
              uVar22 = uVar3;
              do {
                dVar26 = param_7[uVar17 - 1];
                if (dVar26 != 0.0) {
                  iVar9 = (int)uVar17;
                  iVar8 = uVar3 * iVar9;
                  if (uVar17 < 2) {
                    iVar9 = 1;
                  }
                  else {
                    if ((uVar18 < 4) ||
                       ((uVar10 = uVar3 + 1 + (int)uVar18 * uVar3,
                        uVar24 = -(ulong)(uVar10 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar10 << 3,
                        param_7 < (double *)(param_5 + (uVar18 + lVar25) * 8 + uVar24) &&
                        ((double *)(lVar15 + uVar24) < param_7 + uVar18)))) {
                      uVar24 = 1;
                      uVar10 = 1;
LAB_018d5a34:
                      pdVar11 = (double *)(lVar15 + ((long)(int)uVar22 + (long)(int)uVar10) * 8);
                      do {
                        uVar12 = uVar24 + 1;
                        param_7[uVar24 - 1] = param_7[uVar24 - 1] + dVar26 * *pdVar11;
                        pdVar11 = pdVar11 + 1;
                        uVar24 = uVar12;
                      } while (uVar17 != uVar12);
                    }
                    else {
                      uVar13 = uVar18 & 0xfffffffffffffffc;
                      uVar12 = uVar18 & 0xfffffffffffffffc;
                      uVar24 = uVar13 | 1;
                      uVar10 = (uint)uVar13 | 1;
                      pdVar11 = param_7 + 2;
                      iVar2 = iVar7;
                      do {
                        pdVar14 = (double *)(lVar21 + (long)iVar2 * 8);
                        dVar27 = *pdVar14;
                        dVar29 = pdVar14[3];
                        dVar28 = pdVar14[2];
                        uVar12 = uVar12 - 4;
                        iVar2 = iVar2 + 4;
                        pdVar11[-1] = pdVar11[-1] + dVar26 * pdVar14[1];
                        pdVar11[-2] = pdVar11[-2] + dVar26 * dVar27;
                        pdVar11[1] = pdVar11[1] + dVar26 * dVar29;
                        *pdVar11 = *pdVar11 + dVar26 * dVar28;
                        pdVar11 = pdVar11 + 4;
                      } while (uVar12 != 0);
                      if (uVar18 != uVar13) goto LAB_018d5a34;
                    }
                    dVar26 = param_7[uVar17 - 1];
                  }
                  param_7[uVar17 - 1] = *(double *)(lVar21 + (long)(iVar8 + iVar9) * 8) * dVar26;
                }
                uVar17 = uVar17 + 1;
                uVar18 = uVar18 + 1;
                iVar7 = iVar7 + uVar3;
                uVar22 = uVar22 + uVar3;
                if (uVar17 == uVar16 + 1) {
                  return 0;
                }
              } while( true );
            }
            local_64 = 8;
          }
        }
      }
    }
  }
  FUN_018af90c("DTRMV ",&local_64);
  return 0;
}


// ==== 018d63c8  FUN_018d63c8  size=6348

undefined8
FUN_018d63c8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            uint *param_5,uint *param_6,double *param_7,long param_8,uint *param_9,long param_10,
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
  double *pdVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  double *pdVar14;
  double *pdVar15;
  double *pdVar16;
  double *pdVar17;
  double *pdVar18;
  double *pdVar19;
  uint uVar20;
  double *pdVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  ulong uVar25;
  ulong uVar26;
  long lVar27;
  ulong uVar28;
  ulong uVar29;
  long lVar30;
  long lVar31;
  ulong uVar32;
  ulong uVar33;
  long lVar34;
  ulong uVar35;
  long lVar36;
  long lVar37;
  long lVar38;
  long lVar39;
  long lVar40;
  long lVar41;
  long lVar42;
  ulong uVar43;
  long lVar44;
  double dVar45;
  double dVar46;
  double dVar47;
  double dVar48;
  undefined4 local_64;
  
  uVar20 = *param_9;
  lVar34 = (long)(int)uVar20;
  uVar8 = *param_11;
  lVar30 = (long)(int)uVar8;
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
          uVar35 = (ulong)uVar7;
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
                lVar2 = param_10 + (long)(int)~uVar8 * 8;
                if (*param_7 == 0.0) {
                  iVar10 = uVar8 + 1;
                  while( true ) {
                    uVar35 = uVar35 - 1;
                    if (0 < (int)uVar6) {
                      memset((void *)(lVar2 + (long)iVar10 * 8),0,(ulong)uVar6 << 3);
                    }
                    if (uVar35 == 0) break;
                    uVar6 = *param_5;
                    iVar10 = iVar10 + uVar8;
                  }
                  return 0;
                }
                lVar39 = (long)(int)~uVar20;
                lVar3 = param_8 + (long)(int)~uVar20 * 8;
                lVar31 = (long)(int)~uVar8;
                iVar13 = FUN_018d8930(param_3,&DAT_003b1664);
                uVar8 = *param_6;
                uVar35 = (ulong)uVar8;
                if (iVar10 == 0) {
                  if (iVar13 == 0) {
                    if (iVar12 == 0) {
                      if ((int)uVar8 < 1) {
                        return 0;
                      }
                      lVar37 = 0;
                      lVar36 = lVar30 + lVar31;
                      lVar38 = param_10 + lVar31 * 8;
                      lVar23 = param_10 + lVar36 * 8;
                      iVar10 = 2;
                      lVar39 = 1;
                      pdVar14 = (double *)(lVar23 + 0x18);
                      pdVar15 = (double *)(lVar23 + 0x20);
                      lVar23 = lVar30;
                      do {
                        lVar24 = lVar37 * lVar30;
                        if ((iVar11 != 0) && (uVar25 = (ulong)*param_5, 0 < (int)*param_5)) {
                          dVar45 = 1.0 / *(double *)
                                          (lVar3 + (lVar39 + (int)((int)lVar39 * uVar20)) * 8);
                          if (uVar25 < 4) {
                            uVar28 = 1;
                          }
                          else {
                            uVar29 = uVar25 & 0xfffffffc;
                            uVar28 = uVar29 | 1;
                            pdVar16 = pdVar14;
                            uVar26 = uVar29;
                            do {
                              uVar26 = uVar26 - 4;
                              pdVar16[-1] = dVar45 * pdVar16[-1];
                              pdVar16[-2] = dVar45 * pdVar16[-2];
                              pdVar16[1] = dVar45 * pdVar16[1];
                              *pdVar16 = dVar45 * *pdVar16;
                              pdVar16 = pdVar16 + 4;
                            } while (uVar26 != 0);
                            if (uVar25 == uVar29) goto LAB_018d7a48;
                          }
                          lVar22 = (uVar25 + 1) - uVar28;
                          pdVar16 = (double *)(lVar38 + (uVar28 + lVar23) * 8);
                          do {
                            lVar22 = lVar22 + -1;
                            *pdVar16 = dVar45 * *pdVar16;
                            pdVar16 = pdVar16 + 1;
                          } while (lVar22 != 0);
                        }
LAB_018d7a48:
                        uVar8 = *param_6;
                        lVar22 = (long)iVar10;
                        lVar27 = param_10 + (lVar36 + lVar24) * 8;
                        if (lVar39 < (int)uVar8) {
                          lVar44 = 0;
                          lVar41 = lVar30 * lVar22;
                          lVar40 = ((int)lVar37 + 2) * lVar30;
                          pdVar16 = (double *)(lVar38 + 0x18 + lVar41 * 8);
                          do {
                            dVar45 = *(double *)(lVar3 + (lVar22 + lVar39 * lVar34) * 8);
                            if ((dVar45 != 0.0) && (uVar25 = (ulong)*param_5, 0 < (int)*param_5)) {
                              if (uVar25 < 4) {
LAB_018d7b30:
                                uVar26 = 1;
                              }
                              else {
                                lVar42 = (uVar25 + 1) * 8;
                                if (((ulong)(param_10 + (lVar31 + 1 + lVar40 + lVar44 * lVar30) * 8)
                                     < (ulong)(lVar27 + lVar42)) &&
                                   ((ulong)(param_10 + (lVar36 + 1 + lVar24) * 8) <
                                    (ulong)(param_10 + (lVar40 + lVar31 + lVar44 * lVar30) * 8 +
                                           lVar42))) goto LAB_018d7b30;
                                uVar28 = uVar25 & 0xfffffffc;
                                uVar26 = uVar28 | 1;
                                uVar29 = uVar28;
                                pdVar17 = pdVar14;
                                pdVar19 = pdVar16;
                                do {
                                  pdVar18 = pdVar17 + -1;
                                  dVar46 = pdVar17[-2];
                                  dVar48 = pdVar17[1];
                                  dVar47 = *pdVar17;
                                  uVar29 = uVar29 - 4;
                                  pdVar17 = pdVar17 + 4;
                                  pdVar19[-1] = pdVar19[-1] - dVar45 * *pdVar18;
                                  pdVar19[-2] = pdVar19[-2] - dVar45 * dVar46;
                                  pdVar19[1] = pdVar19[1] - dVar45 * dVar48;
                                  *pdVar19 = *pdVar19 - dVar45 * dVar47;
                                  pdVar19 = pdVar19 + 4;
                                } while (uVar29 != 0);
                                if (uVar25 == uVar28) goto LAB_018d7ab8;
                              }
                              lVar42 = (uVar25 + 1) - uVar26;
                              pdVar17 = (double *)(lVar38 + (uVar26 + lVar41) * 8);
                              pdVar19 = (double *)(lVar38 + (lVar23 + uVar26) * 8);
                              do {
                                lVar42 = lVar42 + -1;
                                *pdVar17 = *pdVar17 - dVar45 * *pdVar19;
                                pdVar17 = pdVar17 + 1;
                                pdVar19 = pdVar19 + 1;
                              } while (lVar42 != 0);
                            }
LAB_018d7ab8:
                            lVar22 = lVar22 + 1;
                            lVar44 = lVar44 + 1;
                            pdVar16 = pdVar16 + lVar30;
                            lVar41 = lVar41 + lVar30;
                          } while (uVar8 + 1 != (int)lVar22);
                        }
                        if ((*param_7 != 1.0) && (uVar8 = *param_5, 0 < (int)uVar8)) {
                          lVar44 = lVar2 + lVar39 * lVar30 * 8;
                          lVar22 = (ulong)uVar8 + 1;
                          *(double *)(lVar44 + 8) = *param_7 * *(double *)(lVar44 + 8);
                          if ((int)lVar22 != 2) {
                            uVar25 = (ulong)uVar8 - 1;
                            if ((uVar25 < 4) ||
                               (((ulong)(param_10 + (lVar36 + 2 + lVar24) * 8) < (long)param_7 + 1U
                                && (param_7 < (double *)(lVar27 + lVar22 * 8))))) {
                              uVar26 = 2;
                            }
                            else {
                              dVar45 = *param_7;
                              uVar28 = uVar25 & 0xfffffffffffffffc;
                              uVar26 = uVar28 | 2;
                              uVar29 = uVar28;
                              pdVar16 = pdVar15;
                              do {
                                uVar29 = uVar29 - 4;
                                pdVar16[-1] = dVar45 * pdVar16[-1];
                                pdVar16[-2] = dVar45 * pdVar16[-2];
                                pdVar16[1] = dVar45 * pdVar16[1];
                                *pdVar16 = dVar45 * *pdVar16;
                                pdVar16 = pdVar16 + 4;
                              } while (uVar29 != 0);
                              if (uVar25 == uVar28) goto LAB_018d7988;
                            }
                            lVar22 = lVar22 - uVar26;
                            pdVar16 = (double *)(lVar38 + (uVar26 + lVar23) * 8);
                            do {
                              lVar22 = lVar22 + -1;
                              *pdVar16 = *param_7 * *pdVar16;
                              pdVar16 = pdVar16 + 1;
                            } while (lVar22 != 0);
                          }
                        }
LAB_018d7988:
                        lVar39 = lVar39 + 1;
                        iVar10 = iVar10 + 1;
                        lVar37 = lVar37 + 1;
                        pdVar14 = pdVar14 + lVar30;
                        lVar23 = lVar23 + lVar30;
                        pdVar15 = pdVar15 + lVar30;
                        if (lVar39 == uVar35 + 1) {
                          return 0;
                        }
                      } while( true );
                    }
                    if ((int)uVar8 < 1) {
                      return 0;
                    }
                    lVar23 = lVar30 * uVar35;
                    lVar39 = 0;
                    lVar37 = lVar23 + lVar31;
                    lVar36 = lVar30 + lVar31;
                    lVar31 = param_10 + lVar31 * 8;
                    lVar38 = param_10 + lVar37 * 8;
                    pdVar14 = (double *)(lVar38 + 0x18);
                    pdVar15 = (double *)(lVar38 + 0x20);
                    do {
                      lVar38 = lVar39 * lVar30;
                      if ((iVar11 != 0) && (uVar25 = (ulong)*param_5, 0 < (int)*param_5)) {
                        dVar45 = 1.0 / *(double *)
                                        (lVar3 + (uVar35 + (long)(int)((int)uVar35 * uVar20)) * 8);
                        if (uVar25 < 4) {
                          uVar28 = 1;
                        }
                        else {
                          uVar29 = uVar25 & 0xfffffffc;
                          uVar28 = uVar29 | 1;
                          uVar26 = uVar29;
                          pdVar16 = pdVar14;
                          do {
                            uVar26 = uVar26 - 4;
                            pdVar16[-1] = dVar45 * pdVar16[-1];
                            pdVar16[-2] = dVar45 * pdVar16[-2];
                            pdVar16[1] = dVar45 * pdVar16[1];
                            *pdVar16 = dVar45 * *pdVar16;
                            pdVar16 = pdVar16 + 4;
                          } while (uVar26 != 0);
                          if (uVar25 == uVar29) goto LAB_018d71b8;
                        }
                        lVar24 = (uVar25 + 1) - uVar28;
                        pdVar16 = (double *)(lVar31 + (uVar28 + lVar23) * 8);
                        do {
                          lVar24 = lVar24 + -1;
                          *pdVar16 = dVar45 * *pdVar16;
                          pdVar16 = pdVar16 + 1;
                        } while (lVar24 != 0);
                      }
LAB_018d71b8:
                      lVar24 = param_10 + (lVar37 - lVar38) * 8;
                      if (1 < (long)uVar35) {
                        lVar22 = 0;
                        uVar25 = 1;
                        pdVar16 = (double *)(param_10 + lVar36 * 8 + 0x18);
                        lVar27 = lVar30;
                        do {
                          dVar45 = *(double *)(lVar3 + (uVar25 + uVar35 * lVar34) * 8);
                          if ((dVar45 != 0.0) && (uVar26 = (ulong)*param_5, 0 < (int)*param_5)) {
                            if (uVar26 < 4) {
LAB_018d725c:
                              uVar29 = 1;
                            }
                            else {
                              lVar44 = (uVar26 + 1) * 8;
                              if (((ulong)(param_10 + (lVar36 + 1 + lVar22 * lVar30) * 8) <
                                   (ulong)(lVar24 + lVar44)) &&
                                 ((ulong)(param_10 + ((lVar37 + 1) - lVar38) * 8) <
                                  (ulong)(param_10 + (lVar36 + lVar22 * lVar30) * 8 + lVar44)))
                              goto LAB_018d725c;
                              uVar43 = uVar26 & 0xfffffffc;
                              uVar29 = uVar43 | 1;
                              pdVar17 = pdVar14;
                              uVar28 = uVar43;
                              pdVar19 = pdVar16;
                              do {
                                pdVar18 = pdVar17 + -1;
                                dVar46 = pdVar17[-2];
                                dVar48 = pdVar17[1];
                                dVar47 = *pdVar17;
                                uVar28 = uVar28 - 4;
                                pdVar17 = pdVar17 + 4;
                                pdVar19[-1] = pdVar19[-1] - dVar45 * *pdVar18;
                                pdVar19[-2] = pdVar19[-2] - dVar45 * dVar46;
                                pdVar19[1] = pdVar19[1] - dVar45 * dVar48;
                                *pdVar19 = *pdVar19 - dVar45 * dVar47;
                                pdVar19 = pdVar19 + 4;
                              } while (uVar28 != 0);
                              if (uVar26 == uVar43) goto LAB_018d71e4;
                            }
                            lVar44 = (uVar26 + 1) - uVar29;
                            pdVar17 = (double *)(lVar31 + (lVar23 + uVar29) * 8);
                            pdVar19 = (double *)(lVar31 + (uVar29 + lVar27) * 8);
                            do {
                              lVar44 = lVar44 + -1;
                              *pdVar19 = *pdVar19 - dVar45 * *pdVar17;
                              pdVar17 = pdVar17 + 1;
                              pdVar19 = pdVar19 + 1;
                            } while (lVar44 != 0);
                          }
LAB_018d71e4:
                          uVar25 = uVar25 + 1;
                          lVar22 = lVar22 + 1;
                          pdVar16 = pdVar16 + lVar30;
                          lVar27 = lVar27 + lVar30;
                        } while (uVar25 != uVar35);
                      }
                      if ((*param_7 != 1.0) && (uVar8 = *param_5, 0 < (int)uVar8)) {
                        lVar27 = lVar2 + uVar35 * lVar30 * 8;
                        lVar22 = (ulong)uVar8 + 1;
                        *(double *)(lVar27 + 8) = *param_7 * *(double *)(lVar27 + 8);
                        if ((int)lVar22 != 2) {
                          uVar25 = (ulong)uVar8 - 1;
                          if ((uVar25 < 4) ||
                             (((ulong)(param_10 + ((lVar37 + 2) - lVar38) * 8) < (long)param_7 + 1U
                              && (param_7 < (double *)(lVar24 + lVar22 * 8))))) {
                            uVar26 = 2;
                          }
                          else {
                            dVar45 = *param_7;
                            uVar28 = uVar25 & 0xfffffffffffffffc;
                            uVar26 = uVar28 | 2;
                            uVar29 = uVar28;
                            pdVar16 = pdVar15;
                            do {
                              uVar29 = uVar29 - 4;
                              pdVar16[-1] = dVar45 * pdVar16[-1];
                              pdVar16[-2] = dVar45 * pdVar16[-2];
                              pdVar16[1] = dVar45 * pdVar16[1];
                              *pdVar16 = dVar45 * *pdVar16;
                              pdVar16 = pdVar16 + 4;
                            } while (uVar29 != 0);
                            if (uVar25 == uVar28) goto LAB_018d7100;
                          }
                          lVar22 = lVar22 - uVar26;
                          pdVar16 = (double *)(lVar31 + (uVar26 + lVar23) * 8);
                          do {
                            lVar22 = lVar22 + -1;
                            *pdVar16 = *param_7 * *pdVar16;
                            pdVar16 = pdVar16 + 1;
                          } while (lVar22 != 0);
                        }
                      }
LAB_018d7100:
                      lVar23 = lVar23 - lVar30;
                      uVar25 = uVar35 - 1;
                      lVar39 = lVar39 + 1;
                      pdVar14 = pdVar14 + -lVar30;
                      pdVar15 = pdVar15 + -lVar30;
                      bVar1 = (long)uVar35 < 1;
                      uVar35 = uVar25;
                      if (uVar25 == 0 || bVar1) {
                        return 0;
                      }
                    } while( true );
                  }
                  if (iVar12 == 0) {
                    if ((int)uVar8 < 1) {
                      return 0;
                    }
                    lVar22 = lVar30 * uVar35;
                    lVar36 = lVar22 + lVar31;
                    lVar24 = (uVar35 + 1) * lVar30;
                    lVar38 = lVar24 + lVar31;
                    lVar23 = param_10 + lVar36 * 8;
                    lVar37 = 0;
                    lVar31 = param_10 + lVar31 * 8;
                    pdVar14 = (double *)(lVar23 + 0x20);
                    pdVar15 = (double *)(lVar23 + 0x18);
                    pdVar16 = (double *)(param_10 + lVar38 * 8 + 0x20);
                    uVar25 = uVar35;
                    do {
                      lVar27 = lVar37 * lVar30;
                      uVar26 = param_10 + ((lVar36 + 2) - lVar27) * 8;
                      lVar23 = param_10 + (lVar36 - lVar27) * 8;
                      if ((*param_7 != 1.0) && (uVar20 = *param_5, 0 < (int)uVar20)) {
                        lVar41 = lVar2 + uVar25 * lVar30 * 8;
                        lVar44 = (ulong)uVar20 + 1;
                        *(double *)(lVar41 + 8) = *param_7 * *(double *)(lVar41 + 8);
                        if ((int)lVar44 != 2) {
                          uVar29 = (ulong)uVar20 - 1;
                          if ((uVar29 < 4) ||
                             ((uVar26 < (long)param_7 + 1U &&
                              (param_7 < (double *)(lVar23 + lVar44 * 8))))) {
                            uVar28 = 2;
                          }
                          else {
                            dVar45 = *param_7;
                            uVar33 = uVar29 & 0xfffffffffffffffc;
                            uVar28 = uVar33 | 2;
                            pdVar17 = pdVar14;
                            uVar43 = uVar33;
                            do {
                              uVar43 = uVar43 - 4;
                              pdVar17[-1] = dVar45 * pdVar17[-1];
                              pdVar17[-2] = dVar45 * pdVar17[-2];
                              pdVar17[1] = dVar45 * pdVar17[1];
                              *pdVar17 = dVar45 * *pdVar17;
                              pdVar17 = pdVar17 + 4;
                            } while (uVar43 != 0);
                            if (uVar29 == uVar33) goto LAB_018d750c;
                          }
                          lVar44 = lVar44 - uVar28;
                          pdVar17 = (double *)(lVar31 + (uVar28 + lVar22) * 8);
                          do {
                            lVar44 = lVar44 + -1;
                            *pdVar17 = *param_7 * *pdVar17;
                            pdVar17 = pdVar17 + 1;
                          } while (lVar44 != 0);
                        }
                      }
LAB_018d750c:
                      uVar20 = *param_6;
                      if ((long)uVar25 < (long)(int)uVar20) {
                        lVar44 = 0;
                        uVar29 = uVar25;
                        pdVar17 = pdVar16;
                        lVar41 = lVar24;
                        do {
                          uVar29 = uVar29 + 1;
                          pdVar19 = (double *)(lVar3 + (uVar29 + uVar25 * lVar34) * 8);
                          if ((*pdVar19 != 0.0) && (uVar8 = *param_5, 0 < (int)uVar8)) {
                            lVar42 = (uVar25 * lVar30 + 1) * 8;
                            lVar40 = (ulong)uVar8 + 1;
                            *(double *)(lVar2 + lVar42) =
                                 *(double *)(lVar2 + lVar42) -
                                 *pdVar19 * *(double *)(lVar2 + uVar29 * lVar30 * 8 + 8);
                            if ((int)lVar40 != 2) {
                              uVar28 = (ulong)uVar8 - 1;
                              if (uVar28 < 4) {
LAB_018d75dc:
                                uVar43 = 2;
                              }
                              else {
                                pdVar18 = (double *)(lVar23 + lVar40 * 8);
                                if (uVar26 < param_8 + (lVar39 + (lVar34 + 1) * uVar35 + 1 + lVar44)
                                                       * 8 + ((lVar34 * -8 + -8) * lVar37 | 1U) &&
                                    pdVar19 < pdVar18) goto LAB_018d75dc;
                                uVar43 = 2;
                                if ((ulong)(param_10 + ((lVar38 - lVar27) + lVar44 * lVar30) * 8 +
                                           lVar40 * 8) <= uVar26 ||
                                    pdVar18 <=
                                    (double *)
                                    (param_10 + (((lVar38 + 2) - lVar27) + lVar44 * lVar30) * 8)) {
                                  dVar45 = *pdVar19;
                                  uVar32 = uVar28 & 0xfffffffffffffffc;
                                  uVar43 = uVar32 | 2;
                                  pdVar21 = pdVar14;
                                  pdVar18 = pdVar17;
                                  uVar33 = uVar32;
                                  do {
                                    pdVar9 = pdVar18 + -1;
                                    dVar46 = pdVar18[-2];
                                    dVar48 = pdVar18[1];
                                    dVar47 = *pdVar18;
                                    uVar33 = uVar33 - 4;
                                    pdVar18 = pdVar18 + 4;
                                    pdVar21[-1] = pdVar21[-1] - dVar45 * *pdVar9;
                                    pdVar21[-2] = pdVar21[-2] - dVar45 * dVar46;
                                    pdVar21[1] = pdVar21[1] - dVar45 * dVar48;
                                    *pdVar21 = *pdVar21 - dVar45 * dVar47;
                                    pdVar21 = pdVar21 + 4;
                                  } while (uVar33 != 0);
                                  if (uVar28 == uVar32) goto LAB_018d7564;
                                }
                              }
                              lVar40 = lVar40 - uVar43;
                              pdVar18 = (double *)(lVar31 + (uVar43 + lVar41) * 8);
                              pdVar21 = (double *)(lVar31 + (lVar22 + uVar43) * 8);
                              do {
                                lVar40 = lVar40 + -1;
                                *pdVar21 = *pdVar21 - *pdVar19 * *pdVar18;
                                pdVar18 = pdVar18 + 1;
                                pdVar21 = pdVar21 + 1;
                              } while (lVar40 != 0);
                            }
                          }
LAB_018d7564:
                          lVar44 = lVar44 + 1;
                          pdVar17 = pdVar17 + lVar30;
                          lVar41 = lVar41 + lVar30;
                        } while ((long)uVar29 < (long)(int)uVar20);
                      }
                      if ((iVar11 != 0) && (uVar26 = (ulong)*param_5, 0 < (int)*param_5)) {
                        dVar45 = 1.0 / *(double *)(lVar3 + (uVar25 + uVar25 * lVar34) * 8);
                        if (uVar26 < 4) {
                          uVar28 = 1;
                        }
                        else {
                          uVar43 = uVar26 & 0xfffffffc;
                          uVar28 = uVar43 | 1;
                          uVar29 = uVar43;
                          pdVar17 = pdVar15;
                          do {
                            uVar29 = uVar29 - 4;
                            pdVar17[-1] = dVar45 * pdVar17[-1];
                            pdVar17[-2] = dVar45 * pdVar17[-2];
                            pdVar17[1] = dVar45 * pdVar17[1];
                            *pdVar17 = dVar45 * *pdVar17;
                            pdVar17 = pdVar17 + 4;
                          } while (uVar29 != 0);
                          if (uVar26 == uVar43) goto LAB_018d7438;
                        }
                        lVar23 = (uVar26 + 1) - uVar28;
                        pdVar17 = (double *)(lVar31 + (uVar28 + lVar22) * 8);
                        do {
                          lVar23 = lVar23 + -1;
                          *pdVar17 = dVar45 * *pdVar17;
                          pdVar17 = pdVar17 + 1;
                        } while (lVar23 != 0);
                      }
LAB_018d7438:
                      lVar22 = lVar22 - lVar30;
                      lVar24 = lVar24 - lVar30;
                      uVar26 = uVar25 - 1;
                      lVar37 = lVar37 + 1;
                      pdVar14 = pdVar14 + -lVar30;
                      pdVar16 = pdVar16 + -lVar30;
                      pdVar15 = pdVar15 + -lVar30;
                      bVar1 = (long)uVar25 < 1;
                      uVar25 = uVar26;
                      if (uVar26 == 0 || bVar1) {
                        return 0;
                      }
                    } while( true );
                  }
                  if ((int)uVar8 < 1) {
                    return 0;
                  }
                  lVar37 = 0;
                  lVar36 = lVar30 + lVar31;
                  lVar31 = param_10 + lVar31 * 8;
                  lVar38 = param_10 + lVar36 * 8;
                  uVar25 = 1;
                  pdVar14 = (double *)(lVar38 + 0x20);
                  pdVar15 = (double *)(lVar38 + 0x18);
                  lVar38 = lVar30;
                  pdVar16 = pdVar14;
                  do {
                    uVar26 = param_10 + (lVar36 + 2 + lVar37 * lVar30) * 8;
                    lVar23 = param_10 + (lVar36 + lVar37 * lVar30) * 8;
                    if ((*param_7 != 1.0) && (uVar20 = *param_5, 0 < (int)uVar20)) {
                      lVar22 = lVar2 + uVar25 * lVar30 * 8;
                      lVar24 = (ulong)uVar20 + 1;
                      *(double *)(lVar22 + 8) = *param_7 * *(double *)(lVar22 + 8);
                      if ((int)lVar24 != 2) {
                        uVar29 = (ulong)uVar20 - 1;
                        if ((uVar29 < 4) ||
                           ((uVar26 < (long)param_7 + 1U &&
                            (param_7 < (double *)(lVar23 + lVar24 * 8))))) {
                          uVar28 = 2;
                        }
                        else {
                          dVar45 = *param_7;
                          uVar33 = uVar29 & 0xfffffffffffffffc;
                          uVar28 = uVar33 | 2;
                          pdVar17 = pdVar16;
                          uVar43 = uVar33;
                          do {
                            uVar43 = uVar43 - 4;
                            pdVar17[-1] = dVar45 * pdVar17[-1];
                            pdVar17[-2] = dVar45 * pdVar17[-2];
                            pdVar17[1] = dVar45 * pdVar17[1];
                            *pdVar17 = dVar45 * *pdVar17;
                            pdVar17 = pdVar17 + 4;
                          } while (uVar43 != 0);
                          if (uVar29 == uVar33) goto LAB_018d69ec;
                        }
                        lVar24 = lVar24 - uVar28;
                        pdVar17 = (double *)(lVar31 + (uVar28 + lVar38) * 8);
                        do {
                          lVar24 = lVar24 + -1;
                          *pdVar17 = *param_7 * *pdVar17;
                          pdVar17 = pdVar17 + 1;
                        } while (lVar24 != 0);
                      }
                    }
LAB_018d69ec:
                    if (1 < uVar25) {
                      lVar24 = 0;
                      uVar29 = 1;
                      pdVar17 = pdVar14;
                      lVar22 = lVar30;
                      do {
                        pdVar19 = (double *)(lVar3 + (uVar29 + uVar25 * lVar34) * 8);
                        if ((*pdVar19 != 0.0) && (uVar20 = *param_5, 0 < (int)uVar20)) {
                          lVar44 = (uVar25 * lVar30 + 1) * 8;
                          lVar27 = (ulong)uVar20 + 1;
                          *(double *)(lVar2 + lVar44) =
                               *(double *)(lVar2 + lVar44) -
                               *pdVar19 * *(double *)(lVar2 + uVar29 * lVar30 * 8 + 8);
                          if ((int)lVar27 != 2) {
                            uVar28 = (ulong)uVar20 - 1;
                            if (uVar28 < 4) {
LAB_018d6a8c:
                              uVar43 = 2;
                            }
                            else {
                              pdVar18 = (double *)(lVar23 + lVar27 * 8);
                              if (uVar26 < param_8 + (lVar34 + lVar39 + 1 + lVar37 * lVar34 + lVar24
                                                     ) * 8 + 1U && pdVar19 < pdVar18)
                              goto LAB_018d6a8c;
                              uVar43 = 2;
                              if ((ulong)(param_10 + (lVar36 + lVar24 * lVar30) * 8 + lVar27 * 8) <=
                                  uVar26 || pdVar18 <=
                                            (double *)
                                            (param_10 + (lVar36 + 2 + lVar24 * lVar30) * 8)) {
                                dVar45 = *pdVar19;
                                uVar32 = uVar28 & 0xfffffffffffffffc;
                                uVar43 = uVar32 | 2;
                                uVar33 = uVar32;
                                pdVar21 = pdVar16;
                                pdVar18 = pdVar17;
                                do {
                                  pdVar9 = pdVar18 + -1;
                                  dVar46 = pdVar18[-2];
                                  dVar48 = pdVar18[1];
                                  dVar47 = *pdVar18;
                                  uVar33 = uVar33 - 4;
                                  pdVar18 = pdVar18 + 4;
                                  pdVar21[-1] = pdVar21[-1] - dVar45 * *pdVar9;
                                  pdVar21[-2] = pdVar21[-2] - dVar45 * dVar46;
                                  pdVar21[1] = pdVar21[1] - dVar45 * dVar48;
                                  *pdVar21 = *pdVar21 - dVar45 * dVar47;
                                  pdVar21 = pdVar21 + 4;
                                } while (uVar33 != 0);
                                if (uVar28 == uVar32) goto LAB_018d6a1c;
                              }
                            }
                            lVar27 = lVar27 - uVar43;
                            pdVar18 = (double *)(lVar31 + (uVar43 + lVar22) * 8);
                            pdVar21 = (double *)(lVar31 + (lVar38 + uVar43) * 8);
                            do {
                              lVar27 = lVar27 + -1;
                              *pdVar21 = *pdVar21 - *pdVar19 * *pdVar18;
                              pdVar18 = pdVar18 + 1;
                              pdVar21 = pdVar21 + 1;
                            } while (lVar27 != 0);
                          }
                        }
LAB_018d6a1c:
                        uVar29 = uVar29 + 1;
                        lVar24 = lVar24 + 1;
                        pdVar17 = pdVar17 + lVar30;
                        lVar22 = lVar22 + lVar30;
                      } while (uVar29 != uVar25);
                    }
                    if ((iVar11 != 0) && (uVar26 = (ulong)*param_5, 0 < (int)*param_5)) {
                      dVar45 = 1.0 / *(double *)(lVar3 + (uVar25 + uVar25 * lVar34) * 8);
                      if (uVar26 < 4) {
                        uVar28 = 1;
                      }
                      else {
                        uVar43 = uVar26 & 0xfffffffc;
                        uVar28 = uVar43 | 1;
                        pdVar17 = pdVar15;
                        uVar29 = uVar43;
                        do {
                          uVar29 = uVar29 - 4;
                          pdVar17[-1] = dVar45 * pdVar17[-1];
                          pdVar17[-2] = dVar45 * pdVar17[-2];
                          pdVar17[1] = dVar45 * pdVar17[1];
                          *pdVar17 = dVar45 * *pdVar17;
                          pdVar17 = pdVar17 + 4;
                        } while (uVar29 != 0);
                        if (uVar26 == uVar43) goto LAB_018d6930;
                      }
                      lVar23 = (uVar26 + 1) - uVar28;
                      pdVar17 = (double *)(lVar31 + (uVar28 + lVar38) * 8);
                      do {
                        lVar23 = lVar23 + -1;
                        *pdVar17 = dVar45 * *pdVar17;
                        pdVar17 = pdVar17 + 1;
                      } while (lVar23 != 0);
                    }
LAB_018d6930:
                    uVar25 = uVar25 + 1;
                    lVar37 = lVar37 + 1;
                    pdVar16 = pdVar16 + lVar30;
                    lVar38 = lVar38 + lVar30;
                    pdVar15 = pdVar15 + lVar30;
                    if (uVar25 == uVar35 + 1) {
                      return 0;
                    }
                  } while( true );
                }
                if (iVar13 == 0) {
                  if (iVar12 == 0) {
                    if ((int)uVar8 < 1) {
                      return 0;
                    }
                    lVar36 = lVar34 * -8 + -8;
                    lVar39 = param_8 + lVar39 * 8 + 8;
                    lVar31 = param_10 + (lVar30 + lVar31) * 8 + 8;
                    lVar37 = 1;
                    do {
                      uVar20 = *param_5;
                      uVar25 = (ulong)uVar20;
                      if (0 < (int)uVar20) {
                        if (iVar11 == 0) {
                          lVar38 = lVar39 + (lVar34 + 1) * uVar25 * 8;
                          lVar23 = lVar31 + uVar25 * 8;
                          while( true ) {
                            lVar24 = uVar25 + lVar37 * lVar30;
                            dVar45 = *param_7 * *(double *)(lVar2 + lVar24 * 8);
                            if ((long)uVar25 < (long)(int)uVar20) {
                              lVar22 = 0;
                              do {
                                lVar27 = lVar22 * 8;
                                lVar22 = lVar22 + 1;
                                dVar45 = dVar45 - *(double *)(lVar38 + lVar27) *
                                                  *(double *)(lVar23 + lVar27);
                              } while ((long)(uVar25 + lVar22) < (long)(int)uVar20);
                            }
                            *(double *)(lVar2 + lVar24 * 8) = dVar45;
                            if ((long)uVar25 < 2) break;
                            uVar20 = *param_5;
                            uVar25 = uVar25 - 1;
                            lVar38 = lVar38 + lVar36;
                            lVar23 = lVar23 + -8;
                          }
                        }
                        else {
                          lVar38 = lVar31 + uVar25 * 8;
                          lVar23 = lVar39 + (lVar34 + 1) * uVar25 * 8;
                          while( true ) {
                            lVar24 = uVar25 + lVar37 * lVar30;
                            dVar45 = *param_7 * *(double *)(lVar2 + lVar24 * 8);
                            if ((long)uVar25 < (long)(int)uVar20) {
                              lVar22 = 0;
                              do {
                                lVar27 = lVar22 * 8;
                                lVar22 = lVar22 + 1;
                                dVar45 = dVar45 - *(double *)(lVar23 + lVar27) *
                                                  *(double *)(lVar38 + lVar27);
                              } while ((long)(uVar25 + lVar22) < (long)(int)uVar20);
                            }
                            *(double *)(lVar2 + lVar24 * 8) =
                                 dVar45 / *(double *)(lVar3 + (uVar25 * lVar34 + uVar25) * 8);
                            if ((long)uVar25 < 2) break;
                            uVar20 = *param_5;
                            uVar25 = uVar25 - 1;
                            lVar38 = lVar38 + -8;
                            lVar23 = lVar23 + lVar36;
                          }
                        }
                      }
                      lVar37 = lVar37 + 1;
                      lVar31 = lVar31 + lVar30 * 8;
                    } while (lVar37 != uVar35 + 1);
                    return 0;
                  }
                  if ((int)uVar8 < 1) {
                    return 0;
                  }
                  pdVar14 = (double *)(param_8 + (lVar34 + lVar39) * 8 + 8);
                  pdVar15 = (double *)(param_10 + (lVar30 + lVar31) * 8 + 8);
                  lVar31 = 1;
                  do {
                    if (0 < (int)*param_5) {
                      uVar25 = (ulong)*param_5 + 1;
                      if (iVar11 == 0) {
                        lVar39 = 0;
                        uVar26 = 1;
                        pdVar16 = pdVar14;
                        do {
                          lVar37 = uVar26 + lVar31 * lVar30;
                          dVar45 = *param_7 * *(double *)(lVar2 + lVar37 * 8);
                          lVar36 = lVar39;
                          pdVar17 = pdVar16;
                          pdVar19 = pdVar15;
                          if (1 < uVar26) {
                            do {
                              lVar36 = lVar36 + -1;
                              dVar45 = dVar45 - *pdVar17 * *pdVar19;
                              pdVar17 = pdVar17 + 1;
                              pdVar19 = pdVar19 + 1;
                            } while (lVar36 != 0);
                          }
                          uVar26 = uVar26 + 1;
                          pdVar16 = pdVar16 + lVar34;
                          lVar39 = lVar39 + 1;
                          *(double *)(lVar2 + lVar37 * 8) = dVar45;
                        } while (uVar26 != uVar25);
                      }
                      else {
                        lVar39 = 0;
                        uVar26 = 1;
                        pdVar16 = pdVar14;
                        do {
                          lVar37 = uVar26 + lVar31 * lVar30;
                          dVar45 = *param_7 * *(double *)(lVar2 + lVar37 * 8);
                          lVar36 = lVar39;
                          pdVar17 = pdVar16;
                          pdVar19 = pdVar15;
                          if (1 < uVar26) {
                            do {
                              lVar36 = lVar36 + -1;
                              dVar45 = dVar45 - *pdVar17 * *pdVar19;
                              pdVar17 = pdVar17 + 1;
                              pdVar19 = pdVar19 + 1;
                            } while (lVar36 != 0);
                          }
                          lVar36 = uVar26 * lVar34 + uVar26;
                          uVar26 = uVar26 + 1;
                          pdVar16 = pdVar16 + lVar34;
                          lVar39 = lVar39 + 1;
                          *(double *)(lVar2 + lVar37 * 8) = dVar45 / *(double *)(lVar3 + lVar36 * 8)
                          ;
                        } while (uVar26 != uVar25);
                      }
                    }
                    lVar31 = lVar31 + 1;
                    pdVar15 = pdVar15 + lVar30;
                  } while (lVar31 != uVar35 + 1);
                  return 0;
                }
                if (iVar12 == 0) {
                  if ((int)uVar8 < 1) {
                    return 0;
                  }
                  lVar38 = lVar30 + lVar31;
                  lVar23 = param_10 + lVar38 * 8;
                  lVar36 = 0;
                  lVar37 = 1;
                  pdVar14 = (double *)(lVar23 + 0x20);
                  pdVar15 = (double *)(param_8 + (lVar34 + lVar39) * 8 + 0x18);
                  pdVar16 = (double *)(lVar23 + 0x18);
                  lVar39 = lVar30;
                  do {
                    if (*param_7 == 1.0) {
LAB_018d6ec8:
                      if (0 < (int)*param_5) {
                        lVar24 = lVar37 * lVar30;
                        lVar23 = (ulong)*param_5 + 1;
                        if (iVar11 == 0) {
                          lVar27 = -2;
                          lVar22 = 1;
                          pdVar17 = pdVar16;
                          pdVar19 = pdVar15;
                          do {
                            dVar45 = *(double *)(lVar2 + (lVar22 + lVar24) * 8);
                            if ((dVar45 != 0.0) && (uVar8 = *param_5, lVar22 < (int)uVar8)) {
                              uVar25 = lVar22 + 1;
                              lVar44 = (uVar25 + lVar24) * 8;
                              *(double *)(lVar2 + lVar44) =
                                   *(double *)(lVar2 + lVar44) -
                                   dVar45 * *(double *)(lVar3 + (uVar25 + lVar22 * lVar34) * 8);
                              if (uVar25 != uVar8) {
                                lVar44 = lVar27 + (ulong)uVar8;
                                pdVar18 = pdVar17;
                                pdVar21 = pdVar19;
                                do {
                                  lVar44 = lVar44 + -1;
                                  *pdVar18 = *pdVar18 -
                                             *(double *)(lVar2 + (lVar22 + lVar24) * 8) * *pdVar21;
                                  pdVar18 = pdVar18 + 1;
                                  pdVar21 = pdVar21 + 1;
                                } while (lVar44 != 0);
                              }
                            }
                            lVar22 = lVar22 + 1;
                            lVar27 = lVar27 + -1;
                            pdVar19 = pdVar19 + lVar34 + 1;
                            pdVar17 = pdVar17 + 1;
                          } while (lVar22 != lVar23);
                        }
                        else {
                          lVar27 = -2;
                          lVar22 = 1;
                          pdVar19 = pdVar15;
                          pdVar17 = pdVar16;
                          do {
                            lVar44 = lVar22 + lVar24;
                            dVar45 = *(double *)(lVar2 + lVar44 * 8);
                            if (dVar45 != 0.0) {
                              dVar45 = dVar45 / *(double *)
                                                 (lVar3 + (lVar22 + (int)((int)lVar22 * uVar20)) * 8
                                                 );
                              *(double *)(lVar2 + lVar44 * 8) = dVar45;
                              uVar8 = *param_5;
                              if (lVar22 < (int)uVar8) {
                                uVar25 = lVar22 + 1;
                                lVar41 = (uVar25 + lVar24) * 8;
                                *(double *)(lVar2 + lVar41) =
                                     *(double *)(lVar2 + lVar41) -
                                     dVar45 * *(double *)(lVar3 + (uVar25 + lVar22 * lVar34) * 8);
                                if (uVar25 != uVar8) {
                                  lVar41 = lVar27 + (ulong)uVar8;
                                  pdVar18 = pdVar19;
                                  pdVar21 = pdVar17;
                                  do {
                                    lVar41 = lVar41 + -1;
                                    *pdVar21 = *pdVar21 - *(double *)(lVar2 + lVar44 * 8) * *pdVar18
                                    ;
                                    pdVar18 = pdVar18 + 1;
                                    pdVar21 = pdVar21 + 1;
                                  } while (lVar41 != 0);
                                }
                              }
                            }
                            lVar22 = lVar22 + 1;
                            lVar27 = lVar27 + -1;
                            pdVar17 = pdVar17 + 1;
                            pdVar19 = pdVar19 + lVar34 + 1;
                          } while (lVar22 != lVar23);
                        }
                      }
                    }
                    else {
                      uVar8 = *param_5;
                      if (0 < (int)uVar8) {
                        lVar24 = lVar2 + lVar37 * lVar30 * 8;
                        lVar23 = (ulong)uVar8 + 1;
                        *(double *)(lVar24 + 8) = *param_7 * *(double *)(lVar24 + 8);
                        if ((int)lVar23 != 2) {
                          uVar25 = (ulong)uVar8 - 1;
                          if ((uVar25 < 4) ||
                             (((ulong)(param_10 + (lVar38 + 2 + lVar36 * lVar30) * 8) <
                               (long)param_7 + 1U &&
                              (param_7 < (double *)
                                         (param_10 + (lVar38 + lVar36 * lVar30) * 8 + lVar23 * 8))))
                             ) {
                            uVar26 = 2;
                          }
                          else {
                            dVar45 = *param_7;
                            uVar28 = uVar25 & 0xfffffffffffffffc;
                            uVar26 = uVar28 | 2;
                            uVar29 = uVar28;
                            pdVar17 = pdVar14;
                            do {
                              uVar29 = uVar29 - 4;
                              pdVar17[-1] = dVar45 * pdVar17[-1];
                              pdVar17[-2] = dVar45 * pdVar17[-2];
                              pdVar17[1] = dVar45 * pdVar17[1];
                              *pdVar17 = dVar45 * *pdVar17;
                              pdVar17 = pdVar17 + 4;
                            } while (uVar29 != 0);
                            if (uVar25 == uVar28) goto LAB_018d6ec8;
                          }
                          lVar23 = lVar23 - uVar26;
                          pdVar17 = (double *)(param_10 + lVar31 * 8 + (uVar26 + lVar39) * 8);
                          do {
                            lVar23 = lVar23 + -1;
                            *pdVar17 = *param_7 * *pdVar17;
                            pdVar17 = pdVar17 + 1;
                          } while (lVar23 != 0);
                        }
                        goto LAB_018d6ec8;
                      }
                    }
                    lVar37 = lVar37 + 1;
                    lVar36 = lVar36 + 1;
                    pdVar14 = pdVar14 + lVar30;
                    lVar39 = lVar39 + lVar30;
                    pdVar16 = pdVar16 + lVar30;
                    if (lVar37 == uVar35 + 1) {
                      return 0;
                    }
                  } while( true );
                }
                if ((int)uVar8 < 1) {
                  return 0;
                }
                lVar36 = 0;
                lVar38 = lVar30 + lVar31;
                lVar37 = 1;
                lVar39 = param_8 + lVar39 * 8 + 0x10;
                pdVar14 = (double *)(param_10 + lVar38 * 8 + 0x20);
                lVar23 = param_10 + (lVar38 + 2) * 8;
                lVar24 = lVar30;
                do {
                  if (*param_7 == 1.0) {
LAB_018d6754:
                    uVar25 = (ulong)*param_5;
                    if (0 < (int)*param_5) {
                      lVar22 = lVar37 * lVar30;
                      lVar27 = (lVar22 + 1) * 8;
                      if (iVar11 == 0) {
                        lVar44 = lVar39 + lVar34 * uVar25 * 8;
                        do {
                          dVar45 = *(double *)(lVar2 + (uVar25 + lVar22) * 8);
                          if ((dVar45 != 0.0) && (1 < (long)uVar25)) {
                            *(double *)(lVar2 + lVar27) =
                                 *(double *)(lVar2 + lVar27) -
                                 dVar45 * *(double *)(lVar3 + uVar25 * lVar34 * 8 + 8);
                            if (uVar25 != 2) {
                              lVar41 = 0;
                              do {
                                lVar40 = lVar41 * 8;
                                lVar41 = lVar41 + 1;
                                *(double *)(lVar23 + lVar40) =
                                     *(double *)(lVar23 + lVar40) -
                                     *(double *)(lVar2 + (uVar25 + lVar22) * 8) *
                                     *(double *)(lVar44 + lVar40);
                              } while (uVar25 - 2 != lVar41);
                            }
                          }
                          uVar26 = uVar25 - 1;
                          lVar44 = lVar44 + lVar34 * -8;
                          bVar1 = 0 < (long)uVar25;
                          uVar25 = uVar26;
                        } while (uVar26 != 0 && bVar1);
                      }
                      else {
                        lVar44 = lVar39 + lVar34 * uVar25 * 8;
                        do {
                          lVar41 = uVar25 + lVar22;
                          dVar45 = *(double *)(lVar2 + lVar41 * 8);
                          if (dVar45 != 0.0) {
                            dVar45 = dVar45 / *(double *)
                                               (lVar3 + (uVar25 + (long)(int)((int)uVar25 * uVar20))
                                                        * 8);
                            *(double *)(lVar2 + lVar41 * 8) = dVar45;
                            if ((long)uVar25 < 2) break;
                            *(double *)(lVar2 + lVar27) =
                                 *(double *)(lVar2 + lVar27) -
                                 dVar45 * *(double *)(lVar3 + uVar25 * lVar34 * 8 + 8);
                            if (uVar25 != 2) {
                              lVar40 = 0;
                              do {
                                lVar42 = lVar40 * 8;
                                lVar40 = lVar40 + 1;
                                *(double *)(lVar23 + lVar42) =
                                     *(double *)(lVar23 + lVar42) -
                                     *(double *)(lVar2 + lVar41 * 8) * *(double *)(lVar44 + lVar42);
                              } while (uVar25 - 2 != lVar40);
                            }
                          }
                          uVar26 = uVar25 - 1;
                          lVar44 = lVar44 + lVar34 * -8;
                          bVar1 = 0 < (long)uVar25;
                          uVar25 = uVar26;
                        } while (uVar26 != 0 && bVar1);
                      }
                    }
                  }
                  else {
                    uVar8 = *param_5;
                    if (0 < (int)uVar8) {
                      lVar27 = lVar2 + lVar37 * lVar30 * 8;
                      lVar22 = (ulong)uVar8 + 1;
                      *(double *)(lVar27 + 8) = *param_7 * *(double *)(lVar27 + 8);
                      if ((int)lVar22 != 2) {
                        uVar25 = (ulong)uVar8 - 1;
                        if ((uVar25 < 4) ||
                           (((ulong)(param_10 + (lVar38 + 2 + lVar36 * lVar30) * 8) <
                             (long)param_7 + 1U &&
                            (param_7 < (double *)
                                       (param_10 + (lVar38 + lVar36 * lVar30) * 8 + lVar22 * 8)))))
                        {
                          uVar26 = 2;
                        }
                        else {
                          dVar45 = *param_7;
                          uVar28 = uVar25 & 0xfffffffffffffffc;
                          uVar26 = uVar28 | 2;
                          uVar29 = uVar28;
                          pdVar15 = pdVar14;
                          do {
                            uVar29 = uVar29 - 4;
                            pdVar15[-1] = dVar45 * pdVar15[-1];
                            pdVar15[-2] = dVar45 * pdVar15[-2];
                            pdVar15[1] = dVar45 * pdVar15[1];
                            *pdVar15 = dVar45 * *pdVar15;
                            pdVar15 = pdVar15 + 4;
                          } while (uVar29 != 0);
                          if (uVar25 == uVar28) goto LAB_018d6754;
                        }
                        lVar22 = lVar22 - uVar26;
                        pdVar15 = (double *)(param_10 + lVar31 * 8 + (uVar26 + lVar24) * 8);
                        do {
                          lVar22 = lVar22 + -1;
                          *pdVar15 = *param_7 * *pdVar15;
                          pdVar15 = pdVar15 + 1;
                        } while (lVar22 != 0);
                      }
                      goto LAB_018d6754;
                    }
                  }
                  lVar37 = lVar37 + 1;
                  lVar36 = lVar36 + 1;
                  pdVar14 = pdVar14 + lVar30;
                  lVar24 = lVar24 + lVar30;
                  lVar23 = lVar23 + lVar30 * 8;
                  if (lVar37 == uVar35 + 1) {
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
  FUN_018af90c("DTRSM ",&local_64);
  return 0;
}


// ==== 018d7c94  FUN_018d7c94  size=3228

undefined8
FUN_018d7c94(undefined8 param_1,undefined8 param_2,undefined8 param_3,uint *param_4,long param_5,
            uint *param_6,double *param_7,uint *param_8)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  double *pdVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  double *pdVar10;
  ulong uVar11;
  double *pdVar12;
  long lVar13;
  long lVar14;
  int iVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  long lVar20;
  double *pdVar21;
  long lVar22;
  ulong uVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  uint uVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  undefined4 local_64;
  
  uVar2 = *param_6;
  local_64 = 0;
  iVar7 = FUN_018d8930(param_1,&DAT_003b0ae4);
  if ((iVar7 == 0) && (iVar7 = FUN_018d8930(param_1,"L"), iVar7 == 0)) {
    local_64 = 1;
  }
  else {
    iVar7 = FUN_018d8930(param_2,&DAT_003b1664);
    if ((iVar7 == 0) &&
       ((iVar7 = FUN_018d8930(param_2,"T"), iVar7 == 0 &&
        (iVar7 = FUN_018d8930(param_2,"C"), iVar7 == 0)))) {
      local_64 = 2;
    }
    else {
      iVar7 = FUN_018d8930(param_3,&DAT_003b0ae4);
      if ((iVar7 == 0) && (iVar7 = FUN_018d8930(param_3,&DAT_003b1664), iVar7 == 0)) {
        local_64 = 3;
      }
      else {
        uVar28 = *param_4;
        if ((int)uVar28 < 0) {
          local_64 = 4;
        }
        else {
          uVar1 = uVar28;
          if ((int)uVar28 < 2) {
            uVar1 = 1;
          }
          if ((int)*param_6 < (int)uVar1) {
            local_64 = 6;
          }
          else {
            if (*param_8 != 0) {
              if (uVar28 == 0) {
                return 0;
              }
              lVar20 = param_5 + (long)(int)~uVar2 * 8;
              iVar7 = FUN_018d8930(param_3,&DAT_003b1664);
              uVar28 = 1;
              if ((int)*param_8 < 1) {
                uVar28 = 1 - (*param_4 - 1) * *param_8;
              }
              lVar26 = (long)(int)uVar2;
              lVar27 = (long)(int)~uVar2;
              iVar8 = FUN_018d8930(param_2,&DAT_003b1664);
              iVar9 = FUN_018d8930(param_1,&DAT_003b0ae4);
              uVar1 = *param_8;
              uVar19 = (ulong)uVar1;
              uVar3 = *param_4;
              uVar18 = (ulong)uVar3;
              bVar6 = uVar1 != 1;
              if (iVar8 == 0) {
                if (iVar9 == 0) {
                  if (bVar6) {
                    if ((int)uVar3 < 1) {
                      return 0;
                    }
                    iVar8 = uVar28 + (uVar3 - 1) * uVar1;
                    if (iVar7 != 0) {
                      param_5 = param_5 + (lVar27 + lVar26 * uVar18) * 8;
                      uVar23 = uVar18;
                      iVar7 = iVar8;
                      while( true ) {
                        dVar29 = param_7[(long)iVar7 + -1];
                        iVar9 = iVar8;
                        for (lVar27 = (long)(int)uVar23; (long)uVar18 < lVar27; lVar27 = lVar27 + -1
                            ) {
                          lVar22 = (long)iVar9;
                          iVar9 = iVar9 - (int)uVar19;
                          dVar29 = dVar29 - *(double *)(param_5 + lVar27 * 8) * param_7[lVar22 + -1]
                          ;
                        }
                        param_7[(long)iVar7 + -1] =
                             dVar29 / *(double *)(lVar20 + (uVar18 * lVar26 + uVar18) * 8);
                        if ((long)uVar18 < 2) break;
                        uVar19 = (ulong)*param_8;
                        uVar23 = (ulong)*param_4;
                        uVar18 = uVar18 - 1;
                        param_5 = param_5 + lVar26 * -8;
                        iVar7 = iVar7 - *param_8;
                      }
                      return 0;
                    }
                    param_5 = param_5 + (lVar27 + lVar26 * uVar18) * 8;
                    uVar23 = uVar18;
                    iVar7 = iVar8;
                    while( true ) {
                      dVar29 = param_7[(long)iVar7 + -1];
                      iVar9 = iVar8;
                      for (lVar20 = (long)(int)uVar23; (long)uVar18 < lVar20; lVar20 = lVar20 + -1)
                      {
                        lVar27 = (long)iVar9;
                        iVar9 = iVar9 - (int)uVar19;
                        dVar29 = dVar29 - *(double *)(param_5 + lVar20 * 8) * param_7[lVar27 + -1];
                      }
                      param_7[(long)iVar7 + -1] = dVar29;
                      if ((long)uVar18 < 2) break;
                      uVar19 = (ulong)*param_8;
                      uVar23 = (ulong)*param_4;
                      uVar18 = uVar18 - 1;
                      param_5 = param_5 + lVar26 * -8;
                      iVar7 = iVar7 - *param_8;
                    }
                    return 0;
                  }
                  if ((int)uVar3 < 1) {
                    return 0;
                  }
                  if (iVar7 != 0) {
                    iVar7 = uVar2 * uVar3;
                    uVar19 = uVar18;
                    while( true ) {
                      dVar29 = param_7[uVar18 - 1];
                      lVar26 = (long)(int)uVar19;
                      if ((long)uVar18 < lVar26) {
                        do {
                          lVar25 = lVar26 * 8;
                          lVar22 = lVar26 + -1;
                          lVar26 = lVar26 + -1;
                          dVar29 = dVar29 - *(double *)
                                             (param_5 + lVar27 * 8 + (long)iVar7 * 8 + lVar25) *
                                            param_7[lVar22];
                        } while ((long)uVar18 < lVar26);
                      }
                      param_7[uVar18 - 1] =
                           dVar29 / *(double *)
                                     (lVar20 + (long)(int)(uVar2 * (int)uVar18 + (int)uVar18) * 8);
                      if ((long)uVar18 < 2) break;
                      uVar19 = (ulong)*param_4;
                      uVar18 = uVar18 - 1;
                      iVar7 = iVar7 - uVar2;
                    }
                    return 0;
                  }
                  iVar7 = uVar2 * uVar3;
                  dVar29 = param_7[uVar18 - 1];
                  lVar20 = (long)(int)uVar3;
                  uVar19 = uVar18;
                  if (lVar20 <= (long)uVar18) goto LAB_018d8894;
                  do {
                    do {
                      lVar22 = lVar20 * 8;
                      lVar26 = lVar20 + -1;
                      lVar20 = lVar20 + -1;
                      dVar29 = dVar29 - *(double *)(param_5 + lVar27 * 8 + (long)iVar7 * 8 + lVar22)
                                        * param_7[lVar26];
                      uVar19 = uVar18;
                    } while ((long)uVar18 < lVar20);
LAB_018d8894:
                    do {
                      param_7[uVar19 - 1] = dVar29;
                      if ((long)uVar19 < 2) {
                        return 0;
                      }
                      uVar18 = uVar19 - 1;
                      iVar7 = iVar7 - uVar2;
                      dVar29 = param_7[uVar19 - 2];
                      lVar20 = (long)(int)*param_4;
                      uVar19 = uVar18;
                    } while (lVar20 <= (long)uVar18);
                  } while( true );
                }
                if (bVar6) {
                  if ((int)uVar3 < 1) {
                    return 0;
                  }
                  if (iVar7 != 0) {
                    lVar22 = 0;
                    lVar25 = (long)(int)uVar28;
                    pdVar21 = (double *)(param_5 + (lVar26 + lVar27) * 8 + 8);
                    uVar23 = 1;
                    do {
                      dVar29 = param_7[(long)(int)uVar28 + -1];
                      if (1 < uVar23) {
                        pdVar10 = pdVar21;
                        pdVar12 = param_7 + lVar25 + -1;
                        lVar27 = lVar22;
                        do {
                          dVar30 = *pdVar12;
                          lVar27 = lVar27 + -1;
                          pdVar12 = (double *)
                                    ((long)pdVar12 +
                                    (-(uVar19 >> 0x1f) & 0xfffffff800000000 | uVar19 << 3));
                          dVar29 = dVar29 - *pdVar10 * dVar30;
                          pdVar10 = pdVar10 + 1;
                        } while (lVar27 != 0);
                      }
                      lVar27 = uVar23 * lVar26 + uVar23;
                      uVar23 = uVar23 + 1;
                      pdVar21 = pdVar21 + lVar26;
                      param_7[(long)(int)uVar28 + -1] = dVar29 / *(double *)(lVar20 + lVar27 * 8);
                      uVar19 = (ulong)*param_8;
                      lVar22 = lVar22 + 1;
                      uVar28 = *param_8 + uVar28;
                    } while (uVar23 != uVar18 + 1);
                    return 0;
                  }
                  lVar20 = 0;
                  lVar22 = (long)(int)uVar28;
                  pdVar21 = (double *)(param_5 + (lVar26 + lVar27) * 8 + 8);
                  uVar23 = 1;
                  do {
                    dVar29 = param_7[(long)(int)uVar28 + -1];
                    if (1 < uVar23) {
                      pdVar12 = param_7 + lVar22 + -1;
                      lVar27 = lVar20;
                      pdVar10 = pdVar21;
                      do {
                        dVar30 = *pdVar12;
                        lVar27 = lVar27 + -1;
                        pdVar12 = (double *)
                                  ((long)pdVar12 +
                                  (-(uVar19 >> 0x1f) & 0xfffffff800000000 | uVar19 << 3));
                        dVar29 = dVar29 - *pdVar10 * dVar30;
                        pdVar10 = pdVar10 + 1;
                      } while (lVar27 != 0);
                    }
                    param_7[(long)(int)uVar28 + -1] = dVar29;
                    uVar19 = (ulong)*param_8;
                    uVar23 = uVar23 + 1;
                    pdVar21 = pdVar21 + lVar26;
                    uVar28 = *param_8 + uVar28;
                    lVar20 = lVar20 + 1;
                  } while (uVar23 != uVar18 + 1);
                  return 0;
                }
                if ((int)uVar3 < 1) {
                  return 0;
                }
                if (iVar7 != 0) {
                  lVar26 = 0;
                  iVar7 = uVar2 + 1;
                  uVar19 = 1;
                  do {
                    dVar29 = param_7[uVar19 - 1];
                    if (1 < uVar19) {
                      pdVar21 = (double *)(param_5 + lVar27 * 8 + (long)iVar7 * 8);
                      lVar22 = lVar26;
                      pdVar12 = param_7;
                      do {
                        lVar22 = lVar22 + -1;
                        dVar29 = dVar29 - *pdVar21 * *pdVar12;
                        pdVar21 = pdVar21 + 1;
                        pdVar12 = pdVar12 + 1;
                      } while (lVar22 != 0);
                    }
                    lVar26 = lVar26 + 1;
                    iVar7 = iVar7 + uVar2;
                    param_7[uVar19 - 1] =
                         dVar29 / *(double *)
                                   (lVar20 + (long)(int)(uVar2 * (int)uVar19 + (int)uVar19) * 8);
                    uVar19 = uVar19 + 1;
                  } while (uVar19 != uVar18 + 1);
                  return 0;
                }
                lVar20 = 0;
                uVar19 = 1;
                uVar28 = uVar2;
                do {
                  dVar29 = param_7[uVar19 - 1];
                  if (1 < uVar19) {
                    pdVar21 = (double *)(param_5 + lVar27 * 8 + 8 + (long)(int)uVar28 * 8);
                    lVar26 = lVar20;
                    pdVar12 = param_7;
                    do {
                      lVar26 = lVar26 + -1;
                      dVar29 = dVar29 - *pdVar21 * *pdVar12;
                      pdVar21 = pdVar21 + 1;
                      pdVar12 = pdVar12 + 1;
                    } while (lVar26 != 0);
                  }
                  param_7[uVar19 - 1] = dVar29;
                  uVar19 = uVar19 + 1;
                  uVar28 = uVar28 + uVar2;
                  lVar20 = lVar20 + 1;
                } while (uVar19 != uVar18 + 1);
                return 0;
              }
              if (iVar9 != 0) {
                if (bVar6) {
                  if ((int)uVar3 < 1) {
                    return 0;
                  }
                  uVar28 = uVar28 + (uVar3 - 1) * uVar1;
                  if (iVar7 != 0) {
                    lVar27 = param_5 + (lVar27 + (lVar26 + 1) * uVar18) * 8 + -8;
                    do {
                      if (param_7[(long)(int)uVar28 + -1] != 0.0) {
                        dVar29 = param_7[(long)(int)uVar28 + -1] /
                                 *(double *)
                                  (lVar20 + (uVar18 + (long)(int)((int)uVar18 * uVar2)) * 8);
                        param_7[(long)(int)uVar28 + -1] = dVar29;
                        if ((long)uVar18 < 2) {
                          return 0;
                        }
                        lVar22 = 0;
                        uVar19 = (ulong)uVar28;
                        do {
                          lVar25 = lVar22 * 8;
                          lVar22 = lVar22 + -1;
                          uVar1 = (int)uVar19 - *param_8;
                          uVar19 = (ulong)uVar1;
                          uVar23 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | uVar19 << 3;
                          *(double *)((long)param_7 + (uVar23 - 8)) =
                               *(double *)((long)param_7 + (uVar23 - 8)) -
                               dVar29 * *(double *)(lVar27 + lVar25);
                        } while (2 < (long)(uVar18 + lVar22 + 1));
                      }
                      uVar19 = uVar18 - 1;
                      lVar27 = lVar27 + lVar26 * -8 + -8;
                      uVar28 = uVar28 - *param_8;
                      bVar6 = 0 < (long)uVar18;
                      uVar18 = uVar19;
                    } while (uVar19 != 0 && bVar6);
                    return 0;
                  }
                  lVar27 = param_5 + (lVar27 + (lVar26 + 1) * uVar18) * 8 + -0x10;
                  do {
                    dVar29 = param_7[(long)(int)uVar28 + -1];
                    if (dVar29 != 0.0) {
                      if ((long)uVar18 < 2) {
                        return 0;
                      }
                      uVar2 = uVar28 - (int)uVar19;
                      uVar19 = (ulong)uVar2;
                      uVar23 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | uVar19 << 3;
                      *(double *)((long)param_7 + (uVar23 - 8)) =
                           *(double *)((long)param_7 + (uVar23 - 8)) -
                           dVar29 * *(double *)(lVar20 + (uVar18 + uVar18 * lVar26) * 8 + -8);
                      if (uVar18 != 2) {
                        lVar22 = 0;
                        do {
                          lVar25 = lVar22 * 8;
                          lVar22 = lVar22 + -1;
                          uVar2 = (int)uVar19 - *param_8;
                          uVar19 = (ulong)uVar2;
                          uVar23 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | uVar19 << 3;
                          *(double *)((long)param_7 + (uVar23 - 8)) =
                               *(double *)((long)param_7 + (uVar23 - 8)) -
                               dVar29 * *(double *)(lVar27 + lVar25);
                        } while (2 < (long)(uVar18 + lVar22));
                      }
                      uVar19 = (ulong)*param_8;
                    }
                    uVar28 = uVar28 - (int)uVar19;
                    uVar23 = uVar18 - 1;
                    lVar27 = lVar27 + lVar26 * -8 + -8;
                    bVar6 = 0 < (long)uVar18;
                    uVar18 = uVar23;
                  } while (uVar23 != 0 && bVar6);
                  return 0;
                }
                if ((int)uVar3 < 1) {
                  return 0;
                }
                if (iVar7 != 0) {
                  pdVar21 = param_7 + (uVar18 - 2);
                  iVar7 = uVar2 * uVar3;
                  uVar19 = uVar18;
                  do {
                    uVar18 = uVar18 - 1;
                    if (param_7[uVar19 - 1] != 0.0) {
                      dVar29 = param_7[uVar19 - 1] /
                               *(double *)
                                (lVar20 + (long)(int)((int)uVar19 + uVar2 * (int)uVar19) * 8);
                      param_7[uVar19 - 1] = dVar29;
                      if ((long)uVar19 < 2) {
                        return 0;
                      }
                      lVar26 = 0;
                      do {
                        lVar22 = lVar26 + -1;
                        pdVar21[lVar26] =
                             pdVar21[lVar26] -
                             dVar29 * *(double *)
                                       (param_5 + lVar27 * 8 + (uVar18 + (long)iVar7) * 8 +
                                       lVar26 * 8);
                        lVar26 = lVar22;
                      } while (2 < (long)(uVar19 + lVar22 + 1));
                    }
                    pdVar21 = pdVar21 + -1;
                    uVar23 = uVar19 - 1;
                    iVar7 = iVar7 - uVar2;
                    bVar6 = 0 < (long)uVar19;
                    uVar19 = uVar23;
                  } while (uVar23 != 0 && bVar6);
                  return 0;
                }
                iVar7 = uVar2 * uVar3;
                pdVar21 = param_7 + (uVar18 - 2);
                uVar19 = uVar18;
                do {
                  uVar18 = uVar18 - 1;
                  dVar29 = param_7[uVar19 - 1];
                  if (dVar29 != 0.0) {
                    if ((long)uVar19 < 2) {
                      return 0;
                    }
                    lVar20 = 0;
                    do {
                      lVar26 = lVar20 + -1;
                      pdVar21[lVar20] =
                           pdVar21[lVar20] -
                           dVar29 * *(double *)
                                     (param_5 + lVar27 * 8 + (uVar18 + (long)iVar7) * 8 + lVar20 * 8
                                     );
                      lVar20 = lVar26;
                    } while (2 < (long)(uVar19 + lVar26 + 1));
                  }
                  iVar7 = iVar7 - uVar2;
                  uVar23 = uVar19 - 1;
                  pdVar21 = pdVar21 + -1;
                  bVar6 = 0 < (long)uVar19;
                  uVar19 = uVar23;
                } while (uVar23 != 0 && bVar6);
                return 0;
              }
              if (bVar6) {
                if ((int)uVar3 < 1) {
                  return 0;
                }
                if (iVar7 != 0) {
                  pdVar21 = (double *)(param_5 + (lVar26 + lVar27) * 8 + 0x10);
                  uVar19 = 1;
                  do {
                    if (param_7[(long)(int)uVar28 + -1] != 0.0) {
                      dVar29 = param_7[(long)(int)uVar28 + -1] /
                               *(double *)(lVar20 + (uVar19 + (long)(int)((int)uVar19 * uVar2)) * 8)
                      ;
                      param_7[(long)(int)uVar28 + -1] = dVar29;
                      if ((long)uVar19 < (long)(int)*param_4) {
                        uVar23 = (ulong)*param_4;
                        uVar11 = (ulong)uVar28;
                        pdVar12 = pdVar21;
                        do {
                          uVar23 = uVar23 - 1;
                          uVar1 = *param_8 + (int)uVar11;
                          uVar11 = (ulong)uVar1;
                          uVar16 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | uVar11 << 3;
                          *(double *)((long)param_7 + (uVar16 - 8)) =
                               *(double *)((long)param_7 + (uVar16 - 8)) - dVar29 * *pdVar12;
                          pdVar12 = pdVar12 + 1;
                        } while (uVar19 != uVar23);
                      }
                    }
                    uVar19 = uVar19 + 1;
                    pdVar21 = pdVar21 + lVar26 + 1;
                    uVar28 = *param_8 + uVar28;
                  } while (uVar19 != uVar18 + 1);
                  return 0;
                }
                lVar22 = -2;
                pdVar21 = (double *)(param_5 + (lVar26 + lVar27) * 8 + 0x18);
                uVar23 = 1;
                do {
                  dVar29 = param_7[(long)(int)uVar28 + -1];
                  if ((dVar29 != 0.0) && (uVar2 = *param_4, (long)uVar23 < (long)(int)uVar2)) {
                    uVar1 = (int)uVar19 + uVar28;
                    uVar19 = (ulong)uVar1;
                    uVar11 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | uVar19 << 3;
                    *(double *)((long)param_7 + (uVar11 - 8)) =
                         *(double *)((long)param_7 + (uVar11 - 8)) -
                         dVar29 * *(double *)(lVar20 + (uVar23 + 1 + uVar23 * lVar26) * 8);
                    if (uVar23 + 1 != (ulong)uVar2) {
                      lVar27 = lVar22 + (ulong)uVar2;
                      pdVar12 = pdVar21;
                      do {
                        lVar27 = lVar27 + -1;
                        uVar2 = *param_8 + (int)uVar19;
                        uVar19 = (ulong)uVar2;
                        uVar11 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | uVar19 << 3;
                        *(double *)((long)param_7 + (uVar11 - 8)) =
                             *(double *)((long)param_7 + (uVar11 - 8)) - dVar29 * *pdVar12;
                        pdVar12 = pdVar12 + 1;
                      } while (lVar27 != 0);
                    }
                    uVar19 = (ulong)*param_8;
                  }
                  uVar23 = uVar23 + 1;
                  uVar28 = (int)uVar19 + uVar28;
                  lVar22 = lVar22 + -1;
                  pdVar21 = pdVar21 + lVar26 + 1;
                } while (uVar23 != uVar18 + 1);
                return 0;
              }
              if ((int)uVar3 < 1) {
                return 0;
              }
              lVar26 = param_5 + lVar27 * 8;
              if (iVar7 == 0) {
                iVar7 = uVar2 + 1;
                uVar19 = 0;
                pdVar21 = param_7 + 3;
                lVar22 = -1;
                lVar27 = 1;
                iVar9 = iVar7;
                iVar8 = uVar2 + 2;
                do {
                  dVar29 = param_7[lVar27 + -1];
                  if ((dVar29 != 0.0) && (lVar27 < (int)*param_4)) {
                    uVar11 = (ulong)*param_4;
                    uVar23 = ~uVar19 + uVar11;
                    iVar15 = (int)lVar27;
                    lVar25 = lVar27;
                    if ((3 < uVar23) &&
                       ((iVar4 = uVar2 + 2 + iVar7 * (int)uVar19,
                        (double *)(lVar26 + 8 + ((-2 - uVar19) + (long)iVar4 + uVar11) * 8) <=
                        param_7 + uVar19 + 1 ||
                        (param_7 + uVar11 <= (double *)(lVar26 + (long)iVar4 * 8))))) {
                      uVar17 = uVar23 & 0xfffffffffffffffc;
                      lVar25 = lVar27 + uVar17;
                      iVar15 = iVar15 + (int)uVar17;
                      uVar16 = lVar22 + uVar11 & 0xfffffffffffffffc;
                      pdVar12 = pdVar21;
                      iVar4 = iVar8;
                      do {
                        pdVar10 = (double *)(lVar20 + (long)iVar4 * 8);
                        dVar30 = *pdVar10;
                        dVar32 = pdVar10[3];
                        dVar31 = pdVar10[2];
                        iVar4 = iVar4 + 4;
                        uVar16 = uVar16 - 4;
                        pdVar12[-1] = pdVar12[-1] - dVar29 * pdVar10[1];
                        pdVar12[-2] = pdVar12[-2] - dVar29 * dVar30;
                        pdVar12[1] = pdVar12[1] - dVar29 * dVar32;
                        *pdVar12 = *pdVar12 - dVar29 * dVar31;
                        pdVar12 = pdVar12 + 4;
                      } while (uVar16 != 0);
                      if (uVar23 == uVar17) goto LAB_018d8600;
                    }
                    lVar24 = uVar11 - lVar25;
                    pdVar12 = param_7 + lVar25;
                    pdVar10 = (double *)(lVar26 + (long)(iVar15 + iVar9) * 8);
                    do {
                      lVar24 = lVar24 + -1;
                      *pdVar12 = *pdVar12 - dVar29 * *pdVar10;
                      pdVar12 = pdVar12 + 1;
                      pdVar10 = pdVar10 + 1;
                    } while (lVar24 != 0);
                  }
LAB_018d8600:
                  lVar27 = lVar27 + 1;
                  uVar19 = uVar19 + 1;
                  iVar8 = iVar8 + iVar7;
                  pdVar21 = pdVar21 + 1;
                  lVar22 = lVar22 + -1;
                  iVar9 = iVar9 + uVar2;
                  if (lVar27 == uVar18 + 1) {
                    return 0;
                  }
                } while( true );
              }
              uVar19 = 0;
              pdVar21 = param_7 + 3;
              lVar24 = -1;
              lVar22 = 1;
              lVar25 = 2;
              uVar28 = uVar2;
              do {
                if (param_7[lVar22 + -1] != 0.0) {
                  dVar29 = param_7[lVar22 + -1] /
                           *(double *)(lVar20 + (long)(int)((int)lVar22 + uVar2 * (int)lVar22) * 8);
                  param_7[lVar22 + -1] = dVar29;
                  if (lVar22 < (int)*param_4) {
                    uVar11 = (ulong)*param_4;
                    uVar23 = ~uVar19 + uVar11;
                    lVar14 = lVar22;
                    if ((3 < uVar23) &&
                       ((lVar13 = (long)(int)(uVar2 + uVar2 * (int)uVar19),
                        (double *)(lVar26 + 8 + (lVar13 + uVar11) * 8) <= param_7 + uVar19 + 1 ||
                        (param_7 + uVar11 <= (double *)(lVar26 + (uVar19 + lVar13) * 8 + 0x10))))) {
                      pdVar12 = (double *)(lVar26 + 0x10 + (lVar25 + (int)uVar28) * 8);
                      lVar14 = lVar22 + (uVar23 & 0xfffffffffffffffc);
                      uVar16 = lVar24 + uVar11 & 0xfffffffffffffffc;
                      pdVar10 = pdVar21;
                      do {
                        pdVar5 = pdVar12 + -1;
                        dVar30 = pdVar12[-2];
                        dVar32 = pdVar12[1];
                        dVar31 = *pdVar12;
                        uVar16 = uVar16 - 4;
                        pdVar12 = pdVar12 + 4;
                        pdVar10[-1] = pdVar10[-1] - dVar29 * *pdVar5;
                        pdVar10[-2] = pdVar10[-2] - dVar29 * dVar30;
                        pdVar10[1] = pdVar10[1] - dVar29 * dVar32;
                        *pdVar10 = *pdVar10 - dVar29 * dVar31;
                        pdVar10 = pdVar10 + 4;
                      } while (uVar16 != 0);
                      if (uVar23 == (uVar23 & 0xfffffffffffffffc)) goto LAB_018d7fe8;
                    }
                    lVar13 = uVar11 - lVar14;
                    pdVar12 = param_7 + lVar14;
                    pdVar10 = (double *)(param_5 + 8 + (lVar27 + lVar14 + (long)(int)uVar28) * 8);
                    do {
                      lVar13 = lVar13 + -1;
                      *pdVar12 = *pdVar12 - dVar29 * *pdVar10;
                      pdVar12 = pdVar12 + 1;
                      pdVar10 = pdVar10 + 1;
                    } while (lVar13 != 0);
                  }
                }
LAB_018d7fe8:
                lVar22 = lVar22 + 1;
                uVar19 = uVar19 + 1;
                lVar24 = lVar24 + -1;
                lVar25 = lVar25 + 1;
                uVar28 = uVar28 + uVar2;
                pdVar21 = pdVar21 + 1;
                if (lVar22 == uVar18 + 1) {
                  return 0;
                }
              } while( true );
            }
            local_64 = 8;
          }
        }
      }
    }
  }
  FUN_018af90c("DTRSV ",&local_64);
  return 0;
}


// ==== 018dc47c  FUN_018dc47c  size=352

void FUN_018dc47c(double *param_1,uint *param_2,long param_3,int *param_4,long param_5,int *param_6)

{
  double *pdVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  double *pdVar6;
  ulong uVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double local_70;
  double dStack_68;
  
  *param_1 = 0.0;
  param_1[1] = 0.0;
  uVar2 = *param_2;
  uVar7 = (ulong)uVar2;
  if ((int)uVar2 < 1) {
    return;
  }
  iVar4 = *param_4;
  if (iVar4 == 1) {
    iVar3 = *param_6;
    if (iVar3 == 1) {
      pdVar6 = (double *)(param_5 + 8);
      dVar10 = 0.0;
      dVar11 = 0.0;
      do {
        FUN_018ed10c(&local_70,param_3);
        pdVar1 = pdVar6 + -1;
        dVar9 = *pdVar6;
        pdVar6 = pdVar6 + 2;
        uVar7 = uVar7 - 1;
        param_3 = param_3 + 0x10;
        dVar10 = dVar10 + (local_70 * *pdVar1 - dStack_68 * dVar9);
        dVar11 = dVar11 + *pdVar1 * dStack_68 + local_70 * dVar9;
      } while (uVar7 != 0);
      goto LAB_018dc5b8;
    }
    iVar5 = 1;
  }
  else {
    iVar3 = *param_6;
    iVar5 = 1;
    if (iVar4 < 0) {
      iVar5 = iVar4 * (1 - uVar2) + 1;
    }
  }
  iVar4 = 1;
  dVar10 = 0.0;
  if (iVar3 < 0) {
    iVar4 = iVar3 * (1 - uVar2) + 1;
  }
  dVar11 = 0.0;
  do {
    FUN_018ed10c(&local_70,param_3 + -0x10 + (long)iVar5 * 0x10);
    pdVar6 = (double *)(param_5 + -0x10 + (long)iVar4 * 0x10);
    dVar9 = *pdVar6;
    dVar8 = pdVar6[1];
    uVar2 = (int)uVar7 - 1;
    uVar7 = (ulong)uVar2;
    iVar5 = *param_4 + iVar5;
    dVar10 = dVar10 + (local_70 * dVar9 - dStack_68 * dVar8);
    dVar11 = dVar11 + dVar9 * dStack_68 + local_70 * dVar8;
    iVar4 = *param_6 + iVar4;
  } while (uVar2 != 0);
LAB_018dc5b8:
  *param_1 = dVar10;
  param_1[1] = dVar11;
  return;
}


// ==== 018dc5dc  FUN_018dc5dc  size=244

void FUN_018dc5dc(double *param_1,uint *param_2,undefined1 (*param_3) [16],int *param_4,long param_5
                 ,uint *param_6)

{
  double *pdVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  double *pdVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  undefined1 auVar13 [16];
  
  *param_1 = 0.0;
  param_1[1] = 0.0;
  uVar2 = *param_2;
  uVar5 = (ulong)uVar2;
  if ((int)uVar2 < 1) {
    return;
  }
  iVar4 = *param_4;
  if (iVar4 == 1) {
    uVar3 = *param_6;
    if (uVar3 == 1) {
      pdVar9 = (double *)(param_5 + 8);
      dVar10 = 0.0;
      dVar11 = 0.0;
      do {
        pdVar1 = pdVar9 + -1;
        dVar12 = *pdVar9;
        uVar5 = uVar5 - 1;
        pdVar9 = pdVar9 + 2;
        auVar13 = NEON_ext(*param_3,*param_3,8,1);
        dVar10 = dVar10 + (*(double *)*param_3 * *pdVar1 - auVar13._0_8_ * dVar12);
        dVar11 = dVar11 + *(double *)(*param_3 + 8) * *pdVar1 + auVar13._8_8_ * dVar12;
        param_3 = param_3 + 1;
      } while (uVar5 != 0);
      goto LAB_018dc6c8;
    }
    lVar7 = 1;
    iVar8 = 1 - uVar2;
  }
  else {
    uVar3 = *param_6;
    iVar6 = 1;
    iVar8 = 1 - uVar2;
    if (iVar4 < 0) {
      iVar6 = iVar4 * iVar8 + 1;
    }
    lVar7 = (long)iVar6;
  }
  iVar6 = 1;
  if ((int)uVar3 < 0) {
    iVar6 = uVar3 * iVar8 + 1;
  }
  param_3 = param_3 + lVar7 + -1;
  pdVar9 = (double *)(param_5 + (long)iVar6 * 0x10 + -8);
  dVar10 = 0.0;
  dVar11 = 0.0;
  do {
    pdVar1 = pdVar9 + -1;
    dVar12 = *pdVar9;
    pdVar9 = (double *)
             ((long)pdVar9 + (-(ulong)(uVar3 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar3 << 4));
    uVar2 = (int)uVar5 - 1;
    uVar5 = (ulong)uVar2;
    auVar13 = NEON_ext(*param_3,*param_3,8,1);
    dVar10 = dVar10 + (*(double *)*param_3 * *pdVar1 - auVar13._0_8_ * dVar12);
    dVar11 = dVar11 + *(double *)(*param_3 + 8) * *pdVar1 + auVar13._8_8_ * dVar12;
    param_3 = param_3 + iVar4;
  } while (uVar2 != 0);
LAB_018dc6c8:
  param_1[1] = dVar11;
  *param_1 = dVar10;
  return;
}


// ==== 018dc6d0  FUN_018dc6d0  size=288

undefined8 FUN_018dc6d0(uint *param_1,double *param_2,double *param_3,int *param_4)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  double *pdVar4;
  ulong uVar5;
  ulong uVar6;
  double dVar7;
  double dVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  double dVar11;
  
  uVar2 = (ulong)*param_1;
  if ((0 < (int)*param_1) && (0 < *param_4)) {
    if (*param_4 == 1) {
      if ((uVar2 < 2) ||
         ((param_3 < (double *)((long)param_2 + 1U) && (param_2 < param_3 + (uVar2 + 1) * 2 + -2))))
      {
        uVar5 = 1;
      }
      else {
        uVar5 = uVar2 | 1;
        uVar6 = uVar2 & 0xfffffffe;
        pdVar4 = param_3;
        do {
          dVar7 = *param_2;
          dVar8 = *pdVar4;
          dVar11 = pdVar4[2];
          uVar6 = uVar6 - 2;
          *pdVar4 = dVar8 * dVar7 - pdVar4[1] * 0.0;
          pdVar4[1] = dVar8 * 0.0 + pdVar4[1] * dVar7;
          pdVar4[2] = dVar11 * dVar7 - pdVar4[3] * 0.0;
          pdVar4[3] = dVar11 * 0.0 + pdVar4[3] * dVar7;
          pdVar4 = pdVar4 + 4;
        } while (uVar6 != 0);
        if (uVar2 == (uVar2 & 0xfffffffe)) {
          return 0;
        }
      }
      lVar3 = (uVar2 + 1) - uVar5;
      pdVar4 = param_3 + uVar5 * 2 + -2;
      do {
        dVar7 = *param_2;
        lVar3 = lVar3 + -1;
        auVar9._0_8_ = *pdVar4 * 0.0;
        auVar9._8_8_ = pdVar4[1] * 0.0;
        auVar10 = NEON_ext(auVar9,auVar9,8,1);
        pdVar4[1] = pdVar4[1] * dVar7 + auVar10._8_8_;
        *pdVar4 = *pdVar4 * dVar7 - auVar10._0_8_;
        pdVar4 = pdVar4 + 2;
      } while (lVar3 != 0);
    }
    else {
      uVar5 = 1;
      do {
        uVar6 = -(uVar5 >> 0x1f) & 0xfffffff000000000 | uVar5 << 4;
        dVar11 = *param_2;
        pdVar4 = (double *)((long)param_3 + (uVar6 - 0x10));
        dVar7 = *pdVar4;
        dVar8 = pdVar4[1];
        uVar1 = (int)uVar2 - 1;
        uVar2 = (ulong)uVar1;
        auVar10._0_8_ = dVar7 * 0.0;
        auVar10._8_8_ = dVar8 * 0.0;
        auVar10 = NEON_ext(auVar10,auVar10,8,1);
        pdVar4 = (double *)((long)param_3 + (uVar6 - 0x10));
        pdVar4[1] = dVar8 * dVar11 + auVar10._8_8_;
        *pdVar4 = dVar7 * dVar11 - auVar10._0_8_;
        uVar5 = (ulong)(uint)(*param_4 + (int)uVar5);
      } while (uVar1 != 0);
    }
  }
  return 0;
}


// ==== 018dc7f0  FUN_018dc7f0  size=6640

undefined8
FUN_018dc7f0(undefined8 param_1,undefined8 param_2,uint *param_3,uint *param_4,uint *param_5,
            double *param_6,long param_7,uint *param_8,long param_9,uint *param_10,double *param_11,
            long param_12,uint *param_13)

{
  long lVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  double *pdVar10;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  long lVar17;
  long lVar18;
  double *pdVar19;
  double *pdVar20;
  ulong uVar21;
  double *pdVar22;
  double *pdVar23;
  ulong uVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  ulong uVar28;
  long lVar29;
  double *pdVar30;
  long lVar31;
  long lVar32;
  ulong uVar33;
  long lVar34;
  ulong uVar35;
  long lVar36;
  long lVar37;
  long lVar38;
  long lVar39;
  long lVar40;
  long lVar41;
  long lVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  double dVar47;
  double dVar48;
  double dVar49;
  double *local_140;
  double *local_130;
  double *local_100;
  double *local_f0;
  ulong local_c8;
  undefined4 local_a4;
  double local_a0;
  double dStack_98;
  double local_90;
  double dStack_88;
  double local_80;
  double dStack_78;
  double *pdVar11;
  
  uVar7 = *param_8;
  lVar31 = (long)(int)uVar7;
  uVar8 = *param_10;
  lVar25 = (long)(int)uVar8;
  uVar9 = *param_13;
  lVar26 = (long)(int)uVar9;
  iVar12 = FUN_018d8930(param_1,&DAT_003b1664);
  iVar13 = FUN_018d8930(param_2,&DAT_003b1664);
  iVar14 = FUN_018d8930(param_1,"C");
  iVar15 = FUN_018d8930(param_2,"C");
  puVar2 = param_5;
  if (iVar12 != 0) {
    puVar2 = param_3;
  }
  uVar3 = *puVar2;
  puVar2 = param_4;
  if (iVar13 != 0) {
    puVar2 = param_5;
  }
  uVar4 = *puVar2;
  local_a4 = 0;
  if ((iVar14 == 0 && iVar12 == 0) && (iVar16 = FUN_018d8930(param_1,"T"), iVar16 == 0)) {
    local_a4 = 1;
  }
  else if ((iVar15 == 0 && iVar13 == 0) && (iVar16 = FUN_018d8930(param_2,"T"), iVar16 == 0)) {
    local_a4 = 2;
  }
  else {
    uVar5 = *param_3;
    if ((int)uVar5 < 0) {
      local_a4 = 3;
    }
    else {
      uVar6 = *param_4;
      uVar35 = (ulong)uVar6;
      if ((int)uVar6 < 0) {
        local_a4 = 4;
      }
      else if ((int)*param_5 < 0) {
        local_a4 = 5;
      }
      else {
        if ((int)uVar3 < 2) {
          uVar3 = 1;
        }
        if ((int)*param_8 < (int)uVar3) {
          local_a4 = 8;
        }
        else {
          if ((int)uVar4 < 2) {
            uVar4 = 1;
          }
          if ((int)*param_10 < (int)uVar4) {
            local_a4 = 10;
          }
          else {
            uVar3 = uVar5;
            if ((int)uVar5 < 2) {
              uVar3 = 1;
            }
            if ((int)uVar3 <= (int)*param_13) {
              if (uVar5 == 0) {
                return 0;
              }
              if (uVar6 == 0) {
                return 0;
              }
              if ((((*param_6 == 0.0) && (param_6[1] == 0.0)) || (*param_5 == 0)) &&
                 ((*param_11 == 1.0 && (param_11[1] == 0.0)))) {
                return 0;
              }
              lVar37 = (long)(int)~uVar9;
              lVar18 = param_12 + (long)(int)~uVar9 * 0x10;
              if ((*param_6 != 0.0) || (param_6[1] != 0.0)) {
                lVar29 = (long)(int)~uVar7;
                uVar8 = ~uVar8;
                lVar32 = (long)(int)uVar8;
                lVar40 = param_9 + (long)(int)uVar8 * 0x10;
                if (iVar13 == 0) {
                  if (iVar12 == 0) {
                    if (iVar14 == 0) {
                      if (iVar15 != 0) {
                        param_9 = param_9 + (lVar25 + lVar32) * 0x10;
                        local_c8 = 1;
                        while( true ) {
                          param_9 = param_9 + 0x10;
                          if (0 < (int)uVar5) {
                            uVar35 = 1;
                            pdVar30 = (double *)(param_7 + (lVar31 + lVar29) * 0x10 + 0x18);
                            do {
                              uVar21 = (ulong)*param_5;
                              if ((int)*param_5 < 1) {
                                dVar44 = 0.0;
                                dVar43 = 0.0;
                              }
                              else {
                                dVar43 = 0.0;
                                dVar44 = 0.0;
                                lVar37 = param_9;
                                pdVar22 = pdVar30;
                                do {
                                  FUN_018ed10c(&local_90,lVar37);
                                  pdVar19 = pdVar22 + -1;
                                  dVar45 = *pdVar22;
                                  lVar37 = lVar37 + lVar25 * 0x10;
                                  uVar21 = uVar21 - 1;
                                  pdVar22 = pdVar22 + 2;
                                  local_80 = *pdVar19 * local_90 - dVar45 * dStack_88;
                                  dStack_78 = local_90 * dVar45 + *pdVar19 * dStack_88;
                                  dVar43 = dVar43 + local_80;
                                  dVar44 = dVar44 + dStack_78;
                                } while (uVar21 != 0);
                              }
                              dVar46 = *param_11;
                              dVar47 = param_11[1];
                              dVar48 = *param_6;
                              dVar49 = param_6[1];
                              lVar37 = uVar35 + local_c8 * lVar26;
                              dVar45 = dVar43 * dVar48 - dVar44 * dVar49;
                              if ((dVar46 == 0.0) && (dVar47 == 0.0)) {
                                dVar44 = dVar44 * dVar48 + dVar43 * dVar49;
                                pdVar22 = (double *)(lVar18 + lVar37 * 0x10);
                                dVar43 = dVar45;
                              }
                              else {
                                dStack_78 = dVar44 * dVar48 + dVar43 * dVar49;
                                pdVar22 = (double *)(lVar18 + lVar37 * 0x10);
                                local_90 = dVar46 * *pdVar22 - dVar47 * pdVar22[1];
                                dStack_88 = *pdVar22 * dVar47 + dVar46 * pdVar22[1];
                                dVar43 = dVar45 + local_90;
                                dVar44 = dStack_78 + dStack_88;
                                local_80 = dVar45;
                              }
                              uVar35 = uVar35 + 1;
                              pdVar30 = pdVar30 + lVar31 * 2;
                              *pdVar22 = dVar43;
                              pdVar22[1] = dVar44;
                            } while (uVar35 != uVar5 + 1);
                          }
                          local_c8 = local_c8 + 1;
                          if (local_c8 == uVar6 + 1) break;
                          uVar5 = *param_3;
                        }
                        return 0;
                      }
                      pdVar30 = (double *)(param_9 + (lVar25 + lVar32) * 0x10 + 0x18);
                      uVar35 = 1;
                      while( true ) {
                        if (0 < (int)uVar5) {
                          uVar21 = 1;
                          pdVar22 = (double *)(param_7 + (lVar31 + lVar29) * 0x10 + 0x18);
                          do {
                            uVar28 = (ulong)*param_5;
                            if ((int)*param_5 < 1) {
                              dVar44 = 0.0;
                              dVar43 = 0.0;
                            }
                            else {
                              dVar43 = 0.0;
                              dVar44 = 0.0;
                              pdVar19 = pdVar22;
                              pdVar20 = pdVar30;
                              do {
                                pdVar23 = pdVar19 + -1;
                                dVar45 = *pdVar19;
                                pdVar10 = pdVar20 + -1;
                                dVar47 = *pdVar20;
                                uVar28 = uVar28 - 1;
                                pdVar20 = pdVar20 + lVar25 * 2;
                                pdVar19 = pdVar19 + 2;
                                dVar43 = dVar43 + (*pdVar23 * *pdVar10 - dVar45 * dVar47);
                                dVar44 = dVar44 + *pdVar10 * dVar45 + *pdVar23 * dVar47;
                              } while (uVar28 != 0);
                            }
                            dVar46 = *param_11;
                            dVar47 = param_11[1];
                            lVar37 = uVar21 + uVar35 * lVar26;
                            dVar45 = dVar44 * *param_6;
                            dVar44 = dVar43 * *param_6 - dVar44 * param_6[1];
                            dVar43 = dVar43 * param_6[1];
                            if ((dVar46 == 0.0) && (dVar47 == 0.0)) {
                              dVar45 = dVar45 + dVar43;
                              pdVar19 = (double *)(lVar18 + lVar37 * 0x10);
                            }
                            else {
                              pdVar19 = (double *)(lVar18 + lVar37 * 0x10);
                              dVar44 = dVar44 + (dVar46 * *pdVar19 - dVar47 * pdVar19[1]);
                              dVar45 = dVar45 + dVar43 + *pdVar19 * dVar47 + dVar46 * pdVar19[1];
                            }
                            uVar21 = uVar21 + 1;
                            pdVar22 = pdVar22 + lVar31 * 2;
                            *pdVar19 = dVar44;
                            pdVar19[1] = dVar45;
                          } while (uVar21 != uVar5 + 1);
                        }
                        uVar35 = uVar35 + 1;
                        if (uVar35 == uVar6 + 1) break;
                        pdVar30 = pdVar30 + 2;
                        uVar5 = *param_3;
                      }
                      return 0;
                    }
                    if (iVar15 != 0) {
                      param_9 = param_9 + (lVar25 + lVar32) * 0x10;
                      local_c8 = 1;
                      while( true ) {
                        param_9 = param_9 + 0x10;
                        if (0 < (int)uVar5) {
                          uVar35 = 1;
                          lVar37 = param_7 + (lVar31 + lVar29) * 0x10 + 0x10;
                          do {
                            uVar21 = (ulong)*param_5;
                            if ((int)*param_5 < 1) {
                              dVar44 = 0.0;
                              dVar43 = 0.0;
                            }
                            else {
                              dVar43 = 0.0;
                              dVar44 = 0.0;
                              lVar40 = lVar37;
                              lVar32 = param_9;
                              do {
                                FUN_018ed10c(&local_90,lVar40);
                                FUN_018ed10c(&local_a0,lVar32);
                                lVar32 = lVar32 + lVar25 * 0x10;
                                uVar21 = uVar21 - 1;
                                lVar40 = lVar40 + 0x10;
                                local_80 = local_90 * local_a0 - dStack_88 * dStack_98;
                                dStack_78 = local_a0 * dStack_88 + local_90 * dStack_98;
                                dVar43 = dVar43 + local_80;
                                dVar44 = dVar44 + dStack_78;
                              } while (uVar21 != 0);
                            }
                            dVar46 = *param_11;
                            dVar47 = param_11[1];
                            lVar40 = uVar35 + local_c8 * lVar26;
                            dVar45 = dVar44 * *param_6;
                            dVar44 = dVar43 * *param_6 - dVar44 * param_6[1];
                            dVar43 = dVar43 * param_6[1];
                            if ((dVar46 == 0.0) && (dVar47 == 0.0)) {
                              dVar45 = dVar45 + dVar43;
                              pdVar30 = (double *)(lVar18 + lVar40 * 0x10);
                              dVar43 = dVar44;
                            }
                            else {
                              dStack_78 = dVar45 + dVar43;
                              pdVar30 = (double *)(lVar18 + lVar40 * 0x10);
                              local_90 = dVar46 * *pdVar30 - dVar47 * pdVar30[1];
                              dStack_88 = *pdVar30 * dVar47 + dVar46 * pdVar30[1];
                              dVar43 = dVar44 + local_90;
                              dVar45 = dStack_78 + dStack_88;
                              local_80 = dVar44;
                            }
                            uVar35 = uVar35 + 1;
                            lVar37 = lVar37 + lVar31 * 0x10;
                            *pdVar30 = dVar43;
                            pdVar30[1] = dVar45;
                          } while (uVar35 != uVar5 + 1);
                        }
                        local_c8 = local_c8 + 1;
                        if (local_c8 == uVar6 + 1) break;
                        uVar5 = *param_3;
                      }
                      return 0;
                    }
                    pdVar30 = (double *)(param_9 + (lVar25 + lVar32) * 0x10 + 0x18);
                    local_c8 = 1;
                    while( true ) {
                      if (0 < (int)uVar5) {
                        uVar35 = 1;
                        lVar37 = param_7 + (lVar31 + lVar29) * 0x10 + 0x10;
                        do {
                          uVar21 = (ulong)*param_5;
                          if ((int)*param_5 < 1) {
                            dVar44 = 0.0;
                            dVar43 = 0.0;
                          }
                          else {
                            dVar43 = 0.0;
                            dVar44 = 0.0;
                            lVar40 = lVar37;
                            pdVar22 = pdVar30;
                            do {
                              FUN_018ed10c(&local_90,lVar40);
                              pdVar19 = pdVar22 + -1;
                              dVar45 = *pdVar22;
                              pdVar22 = pdVar22 + lVar25 * 2;
                              uVar21 = uVar21 - 1;
                              lVar40 = lVar40 + 0x10;
                              local_80 = local_90 * *pdVar19 - dStack_88 * dVar45;
                              dStack_78 = *pdVar19 * dStack_88 + local_90 * dVar45;
                              dVar43 = dVar43 + local_80;
                              dVar44 = dVar44 + dStack_78;
                            } while (uVar21 != 0);
                          }
                          dVar46 = *param_11;
                          dVar47 = param_11[1];
                          dVar48 = *param_6;
                          dVar49 = param_6[1];
                          lVar40 = uVar35 + local_c8 * lVar26;
                          dVar45 = dVar43 * dVar48 - dVar44 * dVar49;
                          if ((dVar46 == 0.0) && (dVar47 == 0.0)) {
                            dVar44 = dVar44 * dVar48 + dVar43 * dVar49;
                            pdVar22 = (double *)(lVar18 + lVar40 * 0x10);
                            dVar43 = dVar45;
                          }
                          else {
                            dStack_78 = dVar44 * dVar48 + dVar43 * dVar49;
                            pdVar22 = (double *)(lVar18 + lVar40 * 0x10);
                            local_90 = dVar46 * *pdVar22 - dVar47 * pdVar22[1];
                            dStack_88 = *pdVar22 * dVar47 + dVar46 * pdVar22[1];
                            dVar43 = dVar45 + local_90;
                            dVar44 = dStack_78 + dStack_88;
                            local_80 = dVar45;
                          }
                          uVar35 = uVar35 + 1;
                          lVar37 = lVar37 + lVar31 * 0x10;
                          *pdVar22 = dVar43;
                          pdVar22[1] = dVar44;
                        } while (uVar35 != uVar5 + 1);
                      }
                      local_c8 = local_c8 + 1;
                      if (local_c8 == uVar6 + 1) break;
                      pdVar30 = pdVar30 + 2;
                      uVar5 = *param_3;
                    }
                    return 0;
                  }
                  pdVar30 = param_11 + 1;
                  uVar21 = 0;
                  if (iVar15 == 0) {
                    lVar32 = lVar31 + lVar29 + 1;
                    lVar1 = lVar26 + lVar37;
                    lVar37 = param_12 + lVar37 * 0x10 + 8;
                    local_100 = (double *)(param_12 + (lVar1 + 2) * 0x10);
                    local_f0 = (double *)(param_12 + (lVar1 + 1) * 0x10);
                    lVar42 = 1;
                    lVar41 = lVar26;
                    do {
                      dVar43 = *param_11;
                      lVar38 = uVar21 * lVar26;
                      lVar39 = param_12 + (lVar1 + lVar38) * 0x10;
                      if ((dVar43 == 0.0) && (*pdVar30 == 0.0)) {
                        if (0 < (int)*param_3) {
                          memset((void *)(lVar18 + (long)(int)(uVar9 + 1 + uVar9 * (int)uVar21) *
                                                   0x10),0,(ulong)*param_3 << 4);
                        }
                      }
                      else if (((dVar43 != 1.0) || (*pdVar30 != 0.0)) &&
                              (uVar7 = *param_3, 0 < (int)uVar7)) {
                        lVar36 = (ulong)uVar7 + 1;
                        dVar44 = *pdVar30;
                        lVar27 = lVar18 + lVar42 * lVar26 * 0x10;
                        dVar45 = *(double *)(lVar27 + 0x10);
                        *(double *)(lVar27 + 0x10) =
                             dVar43 * dVar45 - dVar44 * *(double *)(lVar27 + 0x18);
                        *(double *)(lVar27 + 0x18) =
                             dVar45 * dVar44 + dVar43 * *(double *)(lVar27 + 0x18);
                        if ((int)lVar36 != 2) {
                          uVar28 = (ulong)uVar7 - 1;
                          if ((uVar28 < 2) ||
                             (((ulong)(param_12 + (lVar1 + 2 + lVar38) * 0x10) < (long)param_11 + 9U
                              && (pdVar30 < (double *)(lVar39 + lVar36 * 0x10))))) {
                            lVar27 = 2;
                          }
                          else {
                            uVar33 = uVar28 & 0xfffffffffffffffe;
                            lVar27 = uVar33 + 2;
                            uVar24 = uVar33;
                            pdVar22 = local_100;
                            do {
                              dVar43 = *param_11;
                              dVar44 = *pdVar22;
                              dVar45 = pdVar22[2];
                              uVar24 = uVar24 - 2;
                              dVar47 = param_11[1];
                              *pdVar22 = dVar43 * dVar44 - pdVar22[1] * dVar47;
                              pdVar22[1] = dVar44 * dVar47 + dVar43 * pdVar22[1];
                              pdVar22[2] = dVar43 * dVar45 - pdVar22[3] * dVar47;
                              pdVar22[3] = dVar45 * dVar47 + dVar43 * pdVar22[3];
                              pdVar22 = pdVar22 + 4;
                            } while (uVar24 != 0);
                            if (uVar28 == uVar33) goto LAB_018dd9e4;
                          }
                          lVar36 = lVar36 - lVar27;
                          pdVar22 = (double *)(lVar37 + (lVar27 + lVar41) * 0x10);
                          do {
                            dVar43 = pdVar22[-1];
                            dVar44 = *param_11;
                            dVar45 = param_11[1];
                            lVar36 = lVar36 + -1;
                            pdVar22[-1] = dVar44 * dVar43 - dVar45 * *pdVar22;
                            *pdVar22 = dVar43 * dVar45 + dVar44 * *pdVar22;
                            pdVar22 = pdVar22 + 2;
                          } while (lVar36 != 0);
                        }
                      }
LAB_018dd9e4:
                      uVar7 = *param_5;
                      if (0 < (int)uVar7) {
                        lVar27 = 0;
                        lVar36 = 1;
                        lVar34 = lVar31;
                        pdVar22 = (double *)(param_7 + lVar32 * 0x10);
                        do {
                          pdVar19 = (double *)(lVar40 + (lVar42 + lVar36 * lVar25) * 0x10);
                          dVar43 = *pdVar19;
                          dVar44 = pdVar19[1];
                          if (((dVar43 != 0.0) || (dVar44 != 0.0)) &&
                             (uVar28 = (ulong)*param_3, 0 < (int)*param_3)) {
                            dVar45 = dVar43 * *param_6 - param_6[1] * dVar44;
                            dVar43 = dVar43 * param_6[1] + *param_6 * dVar44;
                            if (uVar28 < 2) {
LAB_018ddac4:
                              uVar24 = 1;
                            }
                            else {
                              lVar17 = (uVar28 + 1) * 0x10;
                              if (((ulong)(param_12 + (lVar1 + 1 + lVar38) * 0x10) <
                                   (ulong)(param_7 + (lVar31 + lVar29 + lVar27 * lVar31) * 0x10 +
                                          lVar17)) &&
                                 ((ulong)(param_7 + (lVar32 + lVar27 * lVar31) * 0x10) <
                                  (ulong)(lVar39 + lVar17))) goto LAB_018ddac4;
                              uVar24 = uVar28 | 1;
                              uVar33 = uVar28 & 0xfffffffe;
                              pdVar19 = pdVar22;
                              pdVar20 = local_f0;
                              do {
                                dVar44 = *pdVar19;
                                dVar47 = pdVar19[1];
                                pdVar23 = pdVar19 + 2;
                                pdVar10 = pdVar19 + 3;
                                pdVar19 = pdVar19 + 4;
                                uVar33 = uVar33 - 2;
                                local_80 = dVar45 * *pdVar23 - dVar43 * *pdVar10;
                                dStack_78 = dVar43 * *pdVar23 + dVar45 * *pdVar10;
                                *pdVar20 = (dVar45 * dVar44 - dVar43 * dVar47) + *pdVar20;
                                pdVar20[1] = dVar43 * dVar44 + dVar45 * dVar47 + pdVar20[1];
                                pdVar20[2] = local_80 + pdVar20[2];
                                pdVar20[3] = dStack_78 + pdVar20[3];
                                pdVar20 = pdVar20 + 4;
                              } while (uVar33 != 0);
                              if (uVar28 == (uVar28 & 0xfffffffe)) goto LAB_018dda20;
                            }
                            lVar17 = (uVar28 + 1) - uVar24;
                            pdVar19 = (double *)
                                      (param_7 + lVar29 * 0x10 + 8 + (uVar24 + lVar34) * 0x10);
                            pdVar20 = (double *)(lVar37 + (lVar41 + uVar24) * 0x10);
                            do {
                              pdVar23 = pdVar19 + -1;
                              dVar44 = *pdVar19;
                              lVar17 = lVar17 + -1;
                              pdVar19 = pdVar19 + 2;
                              local_80 = dVar45 * *pdVar23 - dVar43 * dVar44;
                              dStack_78 = dVar43 * *pdVar23 + dVar45 * dVar44;
                              pdVar20[-1] = local_80 + pdVar20[-1];
                              *pdVar20 = dStack_78 + *pdVar20;
                              pdVar20 = pdVar20 + 2;
                            } while (lVar17 != 0);
                          }
LAB_018dda20:
                          lVar36 = lVar36 + 1;
                          lVar27 = lVar27 + 1;
                          pdVar22 = pdVar22 + lVar31 * 2;
                          lVar34 = lVar34 + lVar31;
                        } while (lVar36 != (ulong)uVar7 + 1);
                      }
                      uVar21 = uVar21 + 1;
                      lVar42 = lVar42 + 1;
                      local_100 = local_100 + lVar26 * 2;
                      lVar41 = lVar41 + lVar26;
                      local_f0 = local_f0 + lVar26 * 2;
                      if (uVar21 == uVar35) {
                        return 0;
                      }
                    } while( true );
                  }
                  lVar1 = lVar26 + lVar37;
                  lVar37 = param_12 + lVar37 * 0x10 + 8;
                  lVar32 = lVar31 + lVar29 + 1;
                  local_140 = (double *)(param_12 + (lVar1 + 2) * 0x10);
                  local_130 = (double *)(param_12 + (lVar1 + 1) * 0x10);
                  lVar42 = 1;
                  local_f0 = (double *)lVar26;
                  do {
                    dVar43 = *param_11;
                    lVar39 = uVar21 * lVar26;
                    lVar41 = param_12 + (lVar1 + lVar39) * 0x10;
                    if ((dVar43 == 0.0) && (*pdVar30 == 0.0)) {
                      if (0 < (int)*param_3) {
                        memset((void *)(lVar18 + (long)(int)(uVar9 + 1 + uVar9 * (int)uVar21) * 0x10
                                       ),0,(ulong)*param_3 << 4);
                      }
                    }
                    else if (((dVar43 != 1.0) || (*pdVar30 != 0.0)) &&
                            (uVar7 = *param_3, 0 < (int)uVar7)) {
                      lVar38 = (ulong)uVar7 + 1;
                      dVar44 = *pdVar30;
                      lVar36 = lVar18 + lVar42 * lVar26 * 0x10;
                      dVar45 = *(double *)(lVar36 + 0x10);
                      *(double *)(lVar36 + 0x10) =
                           dVar43 * dVar45 - dVar44 * *(double *)(lVar36 + 0x18);
                      *(double *)(lVar36 + 0x18) =
                           dVar45 * dVar44 + dVar43 * *(double *)(lVar36 + 0x18);
                      if ((int)lVar38 != 2) {
                        uVar28 = (ulong)uVar7 - 1;
                        if ((uVar28 < 2) ||
                           (((ulong)(param_12 + (lVar1 + 2 + lVar39) * 0x10) < (long)param_11 + 9U
                            && (pdVar30 < (double *)(lVar41 + lVar38 * 0x10))))) {
                          lVar36 = 2;
                        }
                        else {
                          uVar33 = uVar28 & 0xfffffffffffffffe;
                          lVar36 = uVar33 + 2;
                          uVar24 = uVar33;
                          pdVar22 = local_140;
                          do {
                            dVar43 = *param_11;
                            dVar44 = *pdVar22;
                            dVar45 = pdVar22[2];
                            uVar24 = uVar24 - 2;
                            dVar47 = param_11[1];
                            *pdVar22 = dVar43 * dVar44 - pdVar22[1] * dVar47;
                            pdVar22[1] = dVar44 * dVar47 + dVar43 * pdVar22[1];
                            pdVar22[2] = dVar43 * dVar45 - pdVar22[3] * dVar47;
                            pdVar22[3] = dVar45 * dVar47 + dVar43 * pdVar22[3];
                            pdVar22 = pdVar22 + 4;
                          } while (uVar24 != 0);
                          if (uVar28 == uVar33) goto LAB_018dd26c;
                        }
                        lVar38 = lVar38 - lVar36;
                        pdVar22 = (double *)(lVar37 + (lVar36 + (long)local_f0) * 0x10);
                        do {
                          dVar43 = pdVar22[-1];
                          dVar44 = *param_11;
                          dVar45 = param_11[1];
                          lVar38 = lVar38 + -1;
                          pdVar22[-1] = dVar44 * dVar43 - dVar45 * *pdVar22;
                          *pdVar22 = dVar43 * dVar45 + dVar44 * *pdVar22;
                          pdVar22 = pdVar22 + 2;
                        } while (lVar38 != 0);
                      }
                    }
LAB_018dd26c:
                    uVar7 = *param_5;
                    if (0 < (int)uVar7) {
                      lVar36 = 0;
                      lVar38 = 1;
                      lVar27 = lVar31;
                      pdVar22 = (double *)(param_7 + lVar32 * 0x10);
                      do {
                        pdVar19 = (double *)(lVar40 + (lVar42 + lVar38 * lVar25) * 0x10);
                        if ((*pdVar19 != 0.0) || (pdVar19[1] != 0.0)) {
                          FUN_018ed10c(&local_80);
                          uVar28 = (ulong)*param_3;
                          if (0 < (int)*param_3) {
                            dVar43 = *param_6 * local_80 - param_6[1] * dStack_78;
                            dVar44 = local_80 * param_6[1] + *param_6 * dStack_78;
                            if (uVar28 < 2) {
LAB_018dd37c:
                              uVar24 = 1;
                            }
                            else {
                              lVar34 = (uVar28 + 1) * 0x10;
                              if (((ulong)(param_12 + (lVar1 + 1 + lVar39) * 0x10) <
                                   (ulong)(param_7 + (lVar31 + lVar29 + lVar36 * lVar31) * 0x10 +
                                          lVar34)) &&
                                 ((ulong)(param_7 + (lVar32 + lVar36 * lVar31) * 0x10) <
                                  (ulong)(lVar41 + lVar34))) goto LAB_018dd37c;
                              uVar24 = uVar28 | 1;
                              uVar33 = uVar28 & 0xfffffffe;
                              pdVar19 = pdVar22;
                              pdVar20 = local_130;
                              do {
                                dVar45 = *pdVar19;
                                dVar47 = pdVar19[1];
                                pdVar23 = pdVar19 + 2;
                                pdVar10 = pdVar19 + 3;
                                pdVar19 = pdVar19 + 4;
                                uVar33 = uVar33 - 2;
                                local_80 = dVar43 * *pdVar23 - dVar44 * *pdVar10;
                                dStack_78 = dVar44 * *pdVar23 + dVar43 * *pdVar10;
                                *pdVar20 = (dVar43 * dVar45 - dVar44 * dVar47) + *pdVar20;
                                pdVar20[1] = dVar44 * dVar45 + dVar43 * dVar47 + pdVar20[1];
                                pdVar20[2] = local_80 + pdVar20[2];
                                pdVar20[3] = dStack_78 + pdVar20[3];
                                pdVar20 = pdVar20 + 4;
                              } while (uVar33 != 0);
                              if (uVar28 == (uVar28 & 0xfffffffe)) goto LAB_018dd2b4;
                            }
                            lVar34 = (uVar28 + 1) - uVar24;
                            pdVar19 = (double *)
                                      (param_7 + lVar29 * 0x10 + 8 + (uVar24 + lVar27) * 0x10);
                            pdVar20 = (double *)(lVar37 + ((long)local_f0 + uVar24) * 0x10);
                            do {
                              pdVar23 = pdVar19 + -1;
                              dVar45 = *pdVar19;
                              lVar34 = lVar34 + -1;
                              pdVar19 = pdVar19 + 2;
                              local_80 = dVar43 * *pdVar23 - dVar44 * dVar45;
                              dStack_78 = dVar44 * *pdVar23 + dVar43 * dVar45;
                              pdVar20[-1] = local_80 + pdVar20[-1];
                              *pdVar20 = dStack_78 + *pdVar20;
                              pdVar20 = pdVar20 + 2;
                            } while (lVar34 != 0);
                          }
                        }
LAB_018dd2b4:
                        lVar38 = lVar38 + 1;
                        lVar36 = lVar36 + 1;
                        pdVar22 = pdVar22 + lVar31 * 2;
                        lVar27 = lVar27 + lVar31;
                      } while (lVar38 != (ulong)uVar7 + 1);
                    }
                    local_140 = local_140 + lVar26 * 2;
                    uVar21 = uVar21 + 1;
                    lVar42 = lVar42 + 1;
                    local_f0 = (double *)((long)local_f0 + lVar26);
                    local_130 = local_130 + lVar26 * 2;
                    if (uVar21 == uVar35) {
                      return 0;
                    }
                  } while( true );
                }
                if (iVar12 == 0) {
                  if (iVar14 != 0) {
                    pdVar30 = (double *)(param_9 + (lVar25 + lVar32) * 0x10 + 0x18);
                    lVar37 = 1;
                    while( true ) {
                      if (0 < (int)uVar5) {
                        uVar21 = 1;
                        lVar40 = param_7 + (lVar31 + lVar29) * 0x10 + 0x10;
                        do {
                          uVar28 = (ulong)*param_5;
                          if ((int)*param_5 < 1) {
                            dVar44 = 0.0;
                            dVar43 = 0.0;
                          }
                          else {
                            dVar43 = 0.0;
                            dVar44 = 0.0;
                            lVar32 = lVar40;
                            pdVar22 = pdVar30;
                            do {
                              FUN_018ed10c(&local_90,lVar32);
                              pdVar19 = pdVar22 + -1;
                              dVar45 = *pdVar22;
                              pdVar22 = pdVar22 + 2;
                              uVar28 = uVar28 - 1;
                              lVar32 = lVar32 + 0x10;
                              local_80 = local_90 * *pdVar19 - dStack_88 * dVar45;
                              dStack_78 = *pdVar19 * dStack_88 + local_90 * dVar45;
                              dVar43 = dVar43 + local_80;
                              dVar44 = dVar44 + dStack_78;
                            } while (uVar28 != 0);
                          }
                          dVar46 = *param_11;
                          dVar47 = param_11[1];
                          dVar48 = *param_6;
                          dVar49 = param_6[1];
                          lVar32 = uVar21 + lVar37 * lVar26;
                          dVar45 = dVar43 * dVar48 - dVar44 * dVar49;
                          if ((dVar46 == 0.0) && (dVar47 == 0.0)) {
                            dVar44 = dVar44 * dVar48 + dVar43 * dVar49;
                            pdVar22 = (double *)(lVar18 + lVar32 * 0x10);
                            dVar43 = dVar45;
                          }
                          else {
                            dStack_78 = dVar44 * dVar48 + dVar43 * dVar49;
                            pdVar22 = (double *)(lVar18 + lVar32 * 0x10);
                            local_90 = dVar46 * *pdVar22 - dVar47 * pdVar22[1];
                            dStack_88 = *pdVar22 * dVar47 + dVar46 * pdVar22[1];
                            dVar43 = dVar45 + local_90;
                            dVar44 = dStack_78 + dStack_88;
                            local_80 = dVar45;
                          }
                          uVar21 = uVar21 + 1;
                          lVar40 = lVar40 + lVar31 * 0x10;
                          *pdVar22 = dVar43;
                          pdVar22[1] = dVar44;
                        } while (uVar21 != uVar5 + 1);
                      }
                      lVar37 = lVar37 + 1;
                      if (lVar37 == uVar35 + 1) break;
                      uVar5 = *param_3;
                      pdVar30 = pdVar30 + lVar25 * 2;
                    }
                    return 0;
                  }
                  pdVar30 = (double *)(param_9 + (lVar25 + lVar32) * 0x10 + 0x18);
                  lVar37 = 1;
                  while( true ) {
                    if (0 < (int)uVar5) {
                      uVar21 = 1;
                      pdVar22 = (double *)(param_7 + (lVar31 + lVar29) * 0x10 + 0x18);
                      do {
                        uVar28 = (ulong)*param_5;
                        if ((int)*param_5 < 1) {
                          dVar44 = 0.0;
                          dVar43 = 0.0;
                        }
                        else {
                          dVar43 = 0.0;
                          dVar44 = 0.0;
                          pdVar20 = pdVar22;
                          pdVar19 = pdVar30;
                          do {
                            pdVar23 = pdVar20 + -1;
                            dVar45 = *pdVar20;
                            pdVar10 = pdVar19 + -1;
                            dVar47 = *pdVar19;
                            uVar28 = uVar28 - 1;
                            pdVar19 = pdVar19 + 2;
                            pdVar20 = pdVar20 + 2;
                            dVar43 = dVar43 + (*pdVar23 * *pdVar10 - dVar45 * dVar47);
                            dVar44 = dVar44 + *pdVar10 * dVar45 + *pdVar23 * dVar47;
                          } while (uVar28 != 0);
                        }
                        dVar48 = *param_6;
                        dVar49 = param_6[1];
                        dVar46 = *param_11;
                        dVar47 = param_11[1];
                        lVar40 = uVar21 + lVar37 * lVar26;
                        dVar45 = dVar43 * dVar48 - dVar44 * dVar49;
                        if ((dVar46 == 0.0) && (dVar47 == 0.0)) {
                          dVar43 = dVar44 * dVar48 + dVar43 * dVar49;
                          pdVar19 = (double *)(lVar18 + lVar40 * 0x10);
                        }
                        else {
                          pdVar19 = (double *)(lVar18 + lVar40 * 0x10);
                          dVar45 = dVar45 + (dVar46 * *pdVar19 - dVar47 * pdVar19[1]);
                          dVar43 = dVar44 * dVar48 + dVar43 * dVar49 +
                                   *pdVar19 * dVar47 + dVar46 * pdVar19[1];
                        }
                        uVar21 = uVar21 + 1;
                        pdVar22 = pdVar22 + lVar31 * 2;
                        *pdVar19 = dVar45;
                        pdVar19[1] = dVar43;
                      } while (uVar21 != uVar5 + 1);
                    }
                    lVar37 = lVar37 + 1;
                    if (lVar37 == uVar35 + 1) break;
                    pdVar30 = pdVar30 + lVar25 * 2;
                    uVar5 = *param_3;
                  }
                  return 0;
                }
                lVar32 = lVar31 + lVar29 + 1;
                lVar1 = lVar26 + lVar37;
                lVar37 = param_12 + lVar37 * 0x10 + 8;
                local_100 = (double *)(param_12 + (lVar1 + 2) * 0x10);
                uVar21 = 0;
                pdVar30 = param_11 + 1;
                lVar42 = 1;
                pdVar22 = (double *)(param_12 + (lVar1 + 1) * 0x10);
                lVar41 = lVar26;
                do {
                  dVar43 = *param_11;
                  lVar38 = uVar21 * lVar26;
                  lVar39 = param_12 + (lVar1 + lVar38) * 0x10;
                  if ((dVar43 == 0.0) && (*pdVar30 == 0.0)) {
                    if (0 < (int)*param_3) {
                      memset((void *)(lVar18 + (long)(int)(uVar9 + 1 + uVar9 * (int)uVar21) * 0x10),
                             0,(ulong)*param_3 << 4);
                    }
                  }
                  else if (((dVar43 != 1.0) || (*pdVar30 != 0.0)) &&
                          (uVar7 = *param_3, 0 < (int)uVar7)) {
                    dVar44 = *pdVar30;
                    lVar36 = (ulong)uVar7 + 1;
                    lVar27 = lVar18 + lVar42 * lVar26 * 0x10;
                    dVar45 = *(double *)(lVar27 + 0x10);
                    *(double *)(lVar27 + 0x10) =
                         dVar43 * dVar45 - dVar44 * *(double *)(lVar27 + 0x18);
                    *(double *)(lVar27 + 0x18) =
                         dVar45 * dVar44 + dVar43 * *(double *)(lVar27 + 0x18);
                    if ((int)lVar36 != 2) {
                      uVar28 = (ulong)uVar7 - 1;
                      if ((uVar28 < 2) ||
                         (((ulong)(param_12 + (lVar1 + 2 + lVar38) * 0x10) < (long)param_11 + 9U &&
                          (pdVar30 < (double *)(lVar39 + lVar36 * 0x10))))) {
                        lVar27 = 2;
                      }
                      else {
                        uVar33 = uVar28 & 0xfffffffffffffffe;
                        lVar27 = uVar33 + 2;
                        uVar24 = uVar33;
                        pdVar19 = local_100;
                        do {
                          dVar43 = *param_11;
                          dVar44 = *pdVar19;
                          dVar45 = pdVar19[2];
                          uVar24 = uVar24 - 2;
                          dVar47 = param_11[1];
                          *pdVar19 = dVar43 * dVar44 - pdVar19[1] * dVar47;
                          pdVar19[1] = dVar44 * dVar47 + dVar43 * pdVar19[1];
                          pdVar19[2] = dVar43 * dVar45 - pdVar19[3] * dVar47;
                          pdVar19[3] = dVar45 * dVar47 + dVar43 * pdVar19[3];
                          pdVar19 = pdVar19 + 4;
                        } while (uVar24 != 0);
                        if (uVar28 == uVar33) goto LAB_018dcd10;
                      }
                      lVar36 = lVar36 - lVar27;
                      pdVar19 = (double *)(lVar37 + (lVar27 + lVar41) * 0x10);
                      do {
                        dVar43 = pdVar19[-1];
                        dVar44 = *param_11;
                        dVar45 = param_11[1];
                        lVar36 = lVar36 + -1;
                        pdVar19[-1] = dVar44 * dVar43 - dVar45 * *pdVar19;
                        *pdVar19 = dVar43 * dVar45 + dVar44 * *pdVar19;
                        pdVar19 = pdVar19 + 2;
                      } while (lVar36 != 0);
                    }
                  }
LAB_018dcd10:
                  uVar7 = *param_5;
                  if (0 < (int)uVar7) {
                    lVar27 = 0;
                    lVar36 = 1;
                    lVar34 = lVar31;
                    pdVar19 = (double *)(param_7 + lVar32 * 0x10);
                    do {
                      pdVar20 = (double *)(lVar40 + (lVar36 + lVar42 * lVar25) * 0x10);
                      dVar43 = *pdVar20;
                      dVar44 = pdVar20[1];
                      if (((dVar43 != 0.0) || (dVar44 != 0.0)) &&
                         (uVar28 = (ulong)*param_3, 0 < (int)*param_3)) {
                        dVar45 = dVar43 * *param_6 - param_6[1] * dVar44;
                        dVar43 = dVar43 * param_6[1] + *param_6 * dVar44;
                        if (uVar28 < 2) {
LAB_018dcdf8:
                          uVar24 = 1;
                        }
                        else {
                          lVar17 = (uVar28 + 1) * 0x10;
                          if (((ulong)(param_12 + (lVar1 + 1 + lVar38) * 0x10) <
                               (ulong)(param_7 + (lVar31 + lVar29 + lVar27 * lVar31) * 0x10 + lVar17
                                      )) &&
                             ((ulong)(param_7 + (lVar32 + lVar27 * lVar31) * 0x10) <
                              (ulong)(lVar39 + lVar17))) goto LAB_018dcdf8;
                          uVar24 = uVar28 | 1;
                          uVar33 = uVar28 & 0xfffffffe;
                          pdVar20 = pdVar19;
                          pdVar23 = pdVar22;
                          do {
                            dVar44 = *pdVar20;
                            dVar47 = pdVar20[1];
                            pdVar10 = pdVar20 + 2;
                            pdVar11 = pdVar20 + 3;
                            pdVar20 = pdVar20 + 4;
                            uVar33 = uVar33 - 2;
                            local_80 = dVar45 * *pdVar10 - dVar43 * *pdVar11;
                            dStack_78 = dVar43 * *pdVar10 + dVar45 * *pdVar11;
                            *pdVar23 = (dVar45 * dVar44 - dVar43 * dVar47) + *pdVar23;
                            pdVar23[1] = dVar43 * dVar44 + dVar45 * dVar47 + pdVar23[1];
                            pdVar23[2] = local_80 + pdVar23[2];
                            pdVar23[3] = dStack_78 + pdVar23[3];
                            pdVar23 = pdVar23 + 4;
                          } while (uVar33 != 0);
                          if (uVar28 == (uVar28 & 0xfffffffe)) goto LAB_018dcd58;
                        }
                        lVar17 = (uVar28 + 1) - uVar24;
                        pdVar20 = (double *)(param_7 + lVar29 * 0x10 + 8 + (uVar24 + lVar34) * 0x10)
                        ;
                        pdVar23 = (double *)(lVar37 + (lVar41 + uVar24) * 0x10);
                        do {
                          pdVar10 = pdVar20 + -1;
                          dVar44 = *pdVar20;
                          lVar17 = lVar17 + -1;
                          pdVar20 = pdVar20 + 2;
                          local_80 = dVar45 * *pdVar10 - dVar43 * dVar44;
                          dStack_78 = dVar43 * *pdVar10 + dVar45 * dVar44;
                          pdVar23[-1] = local_80 + pdVar23[-1];
                          *pdVar23 = dStack_78 + *pdVar23;
                          pdVar23 = pdVar23 + 2;
                        } while (lVar17 != 0);
                      }
LAB_018dcd58:
                      lVar36 = lVar36 + 1;
                      lVar27 = lVar27 + 1;
                      pdVar19 = pdVar19 + lVar31 * 2;
                      lVar34 = lVar34 + lVar31;
                    } while (lVar36 != (ulong)uVar7 + 1);
                  }
                  uVar21 = uVar21 + 1;
                  lVar42 = lVar42 + 1;
                  pdVar22 = pdVar22 + lVar26 * 2;
                  local_100 = local_100 + lVar26 * 2;
                  lVar41 = lVar41 + lVar26;
                  if (uVar21 == uVar35) {
                    return 0;
                  }
                } while( true );
              }
              if ((*param_11 == 0.0) && (param_11[1] == 0.0)) {
                iVar12 = uVar9 + 1;
                while( true ) {
                  uVar35 = uVar35 - 1;
                  if (0 < (int)uVar5) {
                    memset((void *)(lVar18 + (long)iVar12 * 0x10),0,(ulong)uVar5 << 4);
                  }
                  if (uVar35 == 0) break;
                  uVar5 = *param_3;
                  iVar12 = iVar12 + uVar9;
                }
                return 0;
              }
              lVar31 = 0;
              lVar25 = lVar26 + lVar37 + 1;
              pdVar30 = (double *)(param_12 + lVar25 * 0x10);
              lVar18 = 1;
              lVar40 = lVar26;
              do {
                if (0 < (int)uVar5) {
                  uVar28 = (ulong)(uVar5 + 1);
                  uVar21 = uVar28 - 1;
                  if ((uVar21 < 2) ||
                     (((ulong)(param_12 + (lVar25 + lVar31 * lVar26) * 0x10) < (long)param_11 + 9U
                      && (param_11 + 1 <
                          (double *)
                          (param_12 + (lVar26 + lVar37 + lVar31 * lVar26) * 0x10 + uVar28 * 0x10))))
                     ) {
                    uVar24 = 1;
                  }
                  else {
                    uVar24 = uVar21 | 1;
                    uVar33 = uVar21 & 0xfffffffffffffffe;
                    pdVar22 = pdVar30;
                    do {
                      dVar43 = *param_11;
                      dVar44 = *pdVar22;
                      dVar45 = pdVar22[2];
                      uVar33 = uVar33 - 2;
                      dVar47 = param_11[1];
                      *pdVar22 = dVar43 * dVar44 - pdVar22[1] * dVar47;
                      pdVar22[1] = dVar44 * dVar47 + dVar43 * pdVar22[1];
                      pdVar22[2] = dVar43 * dVar45 - pdVar22[3] * dVar47;
                      pdVar22[3] = dVar45 * dVar47 + dVar43 * pdVar22[3];
                      pdVar22 = pdVar22 + 4;
                    } while (uVar33 != 0);
                    if (uVar21 == (uVar21 & 0xfffffffffffffffe)) goto LAB_018dd030;
                  }
                  pdVar22 = (double *)(param_12 + lVar37 * 0x10 + 8 + (uVar24 + lVar40) * 0x10);
                  lVar29 = uVar28 - uVar24;
                  do {
                    dVar43 = pdVar22[-1];
                    dVar44 = *param_11;
                    dVar45 = param_11[1];
                    lVar29 = lVar29 + -1;
                    pdVar22[-1] = dVar44 * dVar43 - dVar45 * *pdVar22;
                    *pdVar22 = dVar43 * dVar45 + dVar44 * *pdVar22;
                    pdVar22 = pdVar22 + 2;
                  } while (lVar29 != 0);
                }
LAB_018dd030:
                lVar18 = lVar18 + 1;
                if (lVar18 == uVar35 + 1) {
                  return 0;
                }
                lVar31 = lVar31 + 1;
                pdVar30 = pdVar30 + lVar26 * 2;
                uVar5 = *param_3;
                lVar40 = lVar40 + lVar26;
              } while( true );
            }
            local_a4 = 0xd;
          }
        }
      }
    }
  }
  FUN_018af90c("ZGEMM ",&local_a4);
  return 0;
}


// ==== 018de1e0  FUN_018de1e0  size=2708

undefined8
FUN_018de1e0(undefined8 param_1,uint *param_2,uint *param_3,undefined1 (*param_4) [16],long param_5,
            uint *param_6,long param_7,int *param_8,double *param_9,double *param_10,int *param_11)

{
  double *pdVar1;
  double *pdVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined1 auVar8 [16];
  bool bVar9;
  int iVar10;
  int iVar11;
  double *pdVar12;
  undefined1 (*pauVar13) [16];
  uint uVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  undefined1 (*pauVar19) [16];
  uint uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  double *pdVar24;
  double *pdVar25;
  long lVar26;
  int iVar27;
  long lVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  undefined1 auVar32 [16];
  double dVar33;
  double dVar34;
  double dVar35;
  undefined4 local_74;
  double local_70;
  double dStack_68;
  
  uVar5 = *param_6;
  local_74 = 0;
  iVar10 = FUN_018d8930(param_1,&DAT_003b1664);
  if (((iVar10 == 0) && (iVar10 = FUN_018d8930(param_1,"T"), iVar10 == 0)) &&
     (iVar10 = FUN_018d8930(param_1,"C"), iVar10 == 0)) {
    local_74 = 1;
  }
  else {
    uVar6 = *param_2;
    if ((int)uVar6 < 0) {
      local_74 = 2;
    }
    else if ((int)*param_3 < 0) {
      local_74 = 3;
    }
    else {
      uVar20 = uVar6;
      if ((int)uVar6 < 2) {
        uVar20 = 1;
      }
      if ((int)*param_6 < (int)uVar20) {
        local_74 = 6;
      }
      else if (*param_8 == 0) {
        local_74 = 8;
      }
      else {
        if (*param_11 != 0) {
          if (uVar6 == 0) {
            return 0;
          }
          if (*param_3 == 0) {
            return 0;
          }
          if (((*(double *)*param_4 == 0.0) && (*(double *)(*param_4 + 8) == 0.0)) &&
             ((*param_9 == 1.0 && (param_9[1] == 0.0)))) {
            return 0;
          }
          iVar10 = FUN_018d8930(param_1,"T");
          iVar11 = FUN_018d8930(param_1,&DAT_003b1664);
          puVar4 = param_3;
          if (iVar11 != 0) {
            puVar4 = param_2;
          }
          uVar6 = *puVar4;
          uVar15 = (ulong)uVar6;
          iVar27 = 1;
          if (*param_8 < 1) {
            puVar4 = param_2;
            if (iVar11 != 0) {
              puVar4 = param_3;
            }
            iVar27 = 1 - (*puVar4 - 1) * *param_8;
          }
          dVar29 = *param_9;
          iVar11 = *param_11;
          uVar20 = 1 - iVar11 * (uVar6 - 1);
          if (0 < iVar11) {
            uVar20 = 1;
          }
          uVar22 = (ulong)uVar20;
          if ((dVar29 != 1.0) || (param_9[1] != 0.0)) {
            if (iVar11 == 1) {
              if ((dVar29 == 0.0) && (param_9[1] == 0.0)) {
                if (0 < (int)uVar6) {
                  memset(param_10,0,uVar15 << 4);
                }
              }
              else if (0 < (int)uVar6) {
                dVar30 = param_9[1];
                dVar31 = *param_10;
                lVar16 = uVar15 + 1;
                *param_10 = dVar29 * dVar31 - dVar30 * param_10[1];
                param_10[1] = dVar31 * dVar30 + dVar29 * param_10[1];
                if ((int)lVar16 != 2) {
                  uVar15 = uVar15 - 1;
                  if ((uVar15 < 2) ||
                     ((pdVar12 = param_10 + 2, pdVar12 < (double *)((long)param_9 + 9U) &&
                      (param_9 + 1 < param_10 + lVar16 * 2 + -2)))) {
                    lVar17 = 2;
                  }
                  else {
                    uVar23 = uVar15 & 0xfffffffffffffffe;
                    lVar17 = uVar23 + 2;
                    uVar21 = uVar23;
                    do {
                      dVar29 = *param_9;
                      dVar30 = *pdVar12;
                      dVar31 = pdVar12[2];
                      uVar21 = uVar21 - 2;
                      dVar33 = param_9[1];
                      *pdVar12 = dVar29 * dVar30 - pdVar12[1] * dVar33;
                      pdVar12[1] = dVar30 * dVar33 + dVar29 * pdVar12[1];
                      pdVar12[2] = dVar29 * dVar31 - pdVar12[3] * dVar33;
                      pdVar12[3] = dVar31 * dVar33 + dVar29 * pdVar12[3];
                      pdVar12 = pdVar12 + 4;
                    } while (uVar21 != 0);
                    if (uVar15 == uVar23) goto LAB_018de580;
                  }
                  lVar16 = lVar16 - lVar17;
                  pdVar12 = param_10 + lVar17 * 2 + -1;
                  do {
                    dVar29 = pdVar12[-1];
                    dVar30 = *param_9;
                    dVar31 = param_9[1];
                    lVar16 = lVar16 + -1;
                    pdVar12[-1] = dVar30 * dVar29 - dVar31 * *pdVar12;
                    *pdVar12 = dVar29 * dVar31 + dVar30 * *pdVar12;
                    pdVar12 = pdVar12 + 2;
                  } while (lVar16 != 0);
                }
              }
            }
            else if ((dVar29 == 0.0) && (param_9[1] == 0.0)) {
              uVar21 = uVar22;
              if (0 < (int)uVar6) {
                do {
                  param_10[(long)(int)uVar21 * 2 + -2] = 0.0;
                  (param_10 + (long)(int)uVar21 * 2 + -2)[1] = 0.0;
                  uVar6 = (int)uVar15 - 1;
                  uVar15 = (ulong)uVar6;
                  uVar21 = (ulong)(uint)(*param_11 + (int)uVar21);
                } while (uVar6 != 0);
              }
            }
            else if (0 < (int)uVar6) {
              pdVar12 = param_10 + (long)(int)uVar20 * 2 + -2;
              dVar30 = param_9[1];
              dVar31 = *pdVar12;
              *pdVar12 = dVar29 * dVar31 - dVar30 * pdVar12[1];
              pdVar12[1] = dVar31 * dVar30 + dVar29 * pdVar12[1];
              while (uVar6 = uVar6 - 1, uVar6 != 0) {
                dVar29 = *param_9;
                dVar30 = param_9[1];
                uVar20 = *param_11 + uVar20;
                pdVar12 = param_10 + (long)(int)uVar20 * 2 + -2;
                dVar31 = *pdVar12;
                *pdVar12 = dVar29 * dVar31 - dVar30 * pdVar12[1];
                pdVar12[1] = dVar31 * dVar30 + dVar29 * pdVar12[1];
              }
            }
          }
LAB_018de580:
          if ((*(double *)*param_4 == 0.0) && (*(double *)(*param_4 + 8) == 0.0)) {
            return 0;
          }
          lVar16 = (long)(int)uVar5;
          lVar17 = (long)(int)~uVar5;
          lVar28 = param_7 + -0x10;
          iVar11 = FUN_018d8930(param_1,&DAT_003b1664);
          if (iVar11 == 0) {
            uVar6 = *param_3;
            uVar15 = (ulong)uVar6;
            if (*param_8 != 1) {
              if ((int)uVar6 < 1) {
                return 0;
              }
              if (iVar10 != 0) {
                pdVar12 = (double *)(param_5 + (lVar16 + lVar17) * 0x10 + 0x18);
                lVar17 = 1;
                do {
                  uVar21 = (ulong)*param_2;
                  if ((int)*param_2 < 1) {
                    dVar30 = 0.0;
                    dVar29 = 0.0;
                  }
                  else {
                    dVar29 = 0.0;
                    dVar30 = 0.0;
                    pdVar24 = pdVar12;
                    pdVar25 = (double *)(param_7 + (long)iVar27 * 0x10 + -8);
                    do {
                      pdVar1 = pdVar24 + -1;
                      dVar31 = *pdVar24;
                      pdVar2 = pdVar25 + -1;
                      dVar33 = *pdVar25;
                      pdVar25 = pdVar25 + (long)*param_8 * 2;
                      uVar21 = uVar21 - 1;
                      pdVar24 = pdVar24 + 2;
                      dVar29 = dVar29 + (*pdVar1 * *pdVar2 - dVar31 * dVar33);
                      dVar30 = dVar30 + *pdVar2 * dVar31 + *pdVar1 * dVar33;
                    } while (uVar21 != 0);
                  }
                  auVar8 = *param_4;
                  uVar21 = -(uVar22 >> 0x1f) & 0xfffffff000000000 | uVar22 << 4;
                  pdVar24 = (double *)((long)param_10 + (uVar21 - 0x10));
                  dVar31 = *pdVar24;
                  lVar17 = lVar17 + 1;
                  auVar32 = NEON_ext(auVar8,auVar8,8,1);
                  pdVar25 = (double *)((long)param_10 + (uVar21 - 0x10));
                  pdVar25[1] = pdVar24[1] + auVar8._8_8_ * dVar29 + auVar32._8_8_ * dVar30;
                  *pdVar25 = dVar31 + (auVar8._0_8_ * dVar29 - auVar32._0_8_ * dVar30);
                  pdVar12 = pdVar12 + lVar16 * 2;
                  uVar22 = (ulong)(uint)(*param_11 + (int)uVar22);
                } while (lVar17 != uVar15 + 1);
                return 0;
              }
              lVar18 = 1;
              lVar17 = param_5 + (lVar16 + lVar17) * 0x10 + 0x10;
              do {
                uVar21 = (ulong)*param_2;
                if ((int)*param_2 < 1) {
                  dVar30 = 0.0;
                  dVar29 = 0.0;
                }
                else {
                  dVar29 = 0.0;
                  dVar30 = 0.0;
                  lVar26 = lVar17;
                  iVar10 = iVar27;
                  do {
                    FUN_018ed10c(&local_70,lVar26);
                    pdVar12 = (double *)(lVar28 + (long)iVar10 * 0x10);
                    dVar31 = *pdVar12;
                    dVar33 = pdVar12[1];
                    uVar21 = uVar21 - 1;
                    lVar26 = lVar26 + 0x10;
                    iVar10 = *param_8 + iVar10;
                    dVar29 = dVar29 + (local_70 * dVar31 - dStack_68 * dVar33);
                    dVar30 = dVar30 + dVar31 * dStack_68 + local_70 * dVar33;
                  } while (uVar21 != 0);
                }
                lVar18 = lVar18 + 1;
                auVar8 = *param_4;
                uVar21 = -(uVar22 >> 0x1f) & 0xfffffff000000000 | uVar22 << 4;
                pdVar12 = (double *)((long)param_10 + (uVar21 - 0x10));
                dVar31 = *pdVar12;
                auVar32 = NEON_ext(auVar8,auVar8,8,1);
                pdVar24 = (double *)((long)param_10 + (uVar21 - 0x10));
                pdVar24[1] = pdVar12[1] + auVar8._8_8_ * dVar29 + auVar32._8_8_ * dVar30;
                *pdVar24 = dVar31 + (auVar8._0_8_ * dVar29 - auVar32._0_8_ * dVar30);
                uVar22 = (ulong)(uint)(*param_11 + (int)uVar22);
                lVar17 = lVar17 + lVar16 * 0x10;
              } while (lVar18 != uVar15 + 1);
              return 0;
            }
            if ((int)uVar6 < 1) {
              return 0;
            }
            if (iVar10 != 0) {
              uVar20 = 1;
              iVar10 = uVar5 + 1;
              do {
                uVar15 = (ulong)*param_2;
                if ((int)*param_2 < 1) {
                  dVar30 = 0.0;
                  dVar29 = 0.0;
                }
                else {
                  pdVar12 = (double *)(param_5 + lVar17 * 0x10 + 8 + (long)iVar10 * 0x10);
                  dVar29 = 0.0;
                  dVar30 = 0.0;
                  pdVar24 = (double *)(param_7 + 8);
                  do {
                    pdVar25 = pdVar12 + -1;
                    dVar31 = *pdVar12;
                    pdVar1 = pdVar24 + -1;
                    dVar33 = *pdVar24;
                    pdVar24 = pdVar24 + 2;
                    uVar15 = uVar15 - 1;
                    pdVar12 = pdVar12 + 2;
                    dVar29 = dVar29 + (*pdVar25 * *pdVar1 - dVar31 * dVar33);
                    dVar30 = dVar30 + *pdVar1 * dVar31 + *pdVar25 * dVar33;
                  } while (uVar15 != 0);
                }
                auVar8 = *param_4;
                uVar15 = -(uVar22 >> 0x1f) & 0xfffffff000000000 | uVar22 << 4;
                pdVar12 = (double *)((long)param_10 + (uVar15 - 0x10));
                dVar31 = *pdVar12;
                bVar9 = uVar20 != uVar6;
                auVar32 = NEON_ext(auVar8,auVar8,8,1);
                pdVar24 = (double *)((long)param_10 + (uVar15 - 0x10));
                pdVar24[1] = pdVar12[1] + auVar8._8_8_ * dVar29 + auVar32._8_8_ * dVar30;
                *pdVar24 = dVar31 + (auVar8._0_8_ * dVar29 - auVar32._0_8_ * dVar30);
                uVar20 = uVar20 + 1;
                iVar10 = iVar10 + uVar5;
                uVar22 = (ulong)(uint)(*param_11 + (int)uVar22);
              } while (bVar9);
              return 0;
            }
            lVar28 = 1;
            lVar17 = param_5 + (lVar16 + lVar17) * 0x10 + 0x10;
            do {
              uVar21 = (ulong)*param_2;
              if ((int)*param_2 < 1) {
                dVar30 = 0.0;
                dVar29 = 0.0;
              }
              else {
                dVar29 = 0.0;
                dVar30 = 0.0;
                lVar18 = lVar17;
                pdVar12 = (double *)(param_7 + 8);
                do {
                  FUN_018ed10c(&local_70,lVar18);
                  pdVar24 = pdVar12 + -1;
                  dVar31 = *pdVar12;
                  pdVar12 = pdVar12 + 2;
                  uVar21 = uVar21 - 1;
                  lVar18 = lVar18 + 0x10;
                  dVar29 = dVar29 + (local_70 * *pdVar24 - dStack_68 * dVar31);
                  dVar30 = dVar30 + *pdVar24 * dStack_68 + local_70 * dVar31;
                } while (uVar21 != 0);
              }
              lVar28 = lVar28 + 1;
              lVar17 = lVar17 + lVar16 * 0x10;
              auVar8 = *param_4;
              uVar21 = -(uVar22 >> 0x1f) & 0xfffffff000000000 | uVar22 << 4;
              pdVar12 = (double *)((long)param_10 + (uVar21 - 0x10));
              dVar31 = *pdVar12;
              auVar32 = NEON_ext(auVar8,auVar8,8,1);
              pdVar24 = (double *)((long)param_10 + (uVar21 - 0x10));
              pdVar24[1] = pdVar12[1] + auVar8._8_8_ * dVar29 + auVar32._8_8_ * dVar30;
              *pdVar24 = dVar31 + (auVar8._0_8_ * dVar29 - auVar32._0_8_ * dVar30);
              uVar22 = (ulong)(uint)(*param_11 + (int)uVar22);
            } while (lVar28 != uVar15 + 1);
            return 0;
          }
          uVar6 = *param_3;
          if (*param_11 != 1) {
            if ((int)uVar6 < 1) {
              return 0;
            }
            lVar18 = 1;
            pauVar13 = (undefined1 (*) [16])(param_5 + (lVar16 + lVar17) * 0x10 + 0x10);
            do {
              pdVar12 = (double *)(lVar28 + (long)iVar27 * 0x10);
              dVar29 = *pdVar12;
              dVar30 = pdVar12[1];
              if (((dVar29 != 0.0) || (dVar30 != 0.0)) &&
                 (uVar15 = (ulong)*param_2, 0 < (int)*param_2)) {
                dVar31 = dVar29 * *(double *)(*param_4 + 8) + *(double *)*param_4 * dVar30;
                dVar29 = dVar29 * *(double *)*param_4 - *(double *)(*param_4 + 8) * dVar30;
                pauVar19 = pauVar13;
                uVar21 = uVar22;
                do {
                  auVar8 = *pauVar19;
                  uVar23 = -(uVar21 >> 0x1f) & 0xfffffff000000000 | uVar21 << 4;
                  pdVar12 = (double *)((long)param_10 + (uVar23 - 0x10));
                  dVar30 = *pdVar12;
                  uVar15 = uVar15 - 1;
                  auVar32 = NEON_ext(auVar8,auVar8,8,1);
                  pdVar24 = (double *)((long)param_10 + (uVar23 - 0x10));
                  pdVar24[1] = pdVar12[1] + dVar29 * auVar8._8_8_ + dVar31 * auVar32._8_8_;
                  *pdVar24 = dVar30 + (dVar29 * auVar8._0_8_ - dVar31 * auVar32._0_8_);
                  uVar21 = (ulong)(uint)(*param_11 + (int)uVar21);
                  pauVar19 = pauVar19 + 1;
                } while (uVar15 != 0);
              }
              lVar18 = lVar18 + 1;
              pauVar13 = pauVar13 + lVar16;
              iVar27 = *param_8 + iVar27;
            } while (lVar18 != (ulong)uVar6 + 1);
            return 0;
          }
          if ((int)uVar6 < 1) {
            return 0;
          }
          iVar10 = 0;
          lVar16 = param_5 + lVar17 * 0x10;
          uVar20 = 1;
          iVar11 = uVar5 + 1;
          uVar3 = uVar5;
          do {
            pdVar12 = (double *)(lVar28 + (long)iVar27 * 0x10);
            dVar29 = *pdVar12;
            dVar30 = pdVar12[1];
            if ((dVar29 != 0.0) || (dVar30 != 0.0)) {
              uVar14 = *param_2;
              uVar15 = (ulong)uVar14;
              if (0 < (int)uVar14) {
                lVar17 = uVar15 + 1;
                dVar31 = dVar29 * *(double *)*param_4 - *(double *)(*param_4 + 8) * dVar30;
                dVar29 = dVar29 * *(double *)(*param_4 + 8) + *(double *)*param_4 * dVar30;
                if ((uVar15 < 2) ||
                   ((iVar7 = uVar5 + 1 + uVar5 * iVar10,
                    param_10 < (double *)(lVar16 + -0x10 + (iVar7 + lVar17) * 0x10) &&
                    ((double *)(lVar16 + (long)iVar7 * 0x10) < param_10 + lVar17 * 2 + -2)))) {
                  uVar22 = 1;
                  uVar14 = 1;
                }
                else {
                  uVar22 = uVar15 | 1;
                  uVar14 = uVar14 | 1;
                  uVar21 = uVar15 & 0xfffffffe;
                  pdVar12 = param_10;
                  iVar7 = iVar11;
                  do {
                    pdVar24 = (double *)(param_5 + (long)(int)~uVar5 * 0x10 + (long)iVar7 * 0x10);
                    dVar30 = *pdVar24;
                    dVar34 = pdVar24[1];
                    dVar33 = pdVar24[2];
                    dVar35 = pdVar24[3];
                    uVar21 = uVar21 - 2;
                    iVar7 = iVar7 + 2;
                    *pdVar12 = *pdVar12 + (dVar31 * dVar30 - dVar29 * dVar34);
                    pdVar12[1] = pdVar12[1] + dVar29 * dVar30 + dVar31 * dVar34;
                    pdVar12[2] = pdVar12[2] + (dVar31 * dVar33 - dVar29 * dVar35);
                    pdVar12[3] = pdVar12[3] + dVar29 * dVar33 + dVar31 * dVar35;
                    pdVar12 = pdVar12 + 4;
                  } while (uVar21 != 0);
                  if (uVar15 == (uVar15 & 0xfffffffe)) goto LAB_018de618;
                }
                lVar17 = lVar17 - uVar22;
                pdVar12 = param_10 + uVar22 * 2 + -2;
                pauVar13 = (undefined1 (*) [16])
                           (lVar16 + ((long)(int)uVar3 + (long)(int)uVar14) * 0x10);
                do {
                  auVar8 = *pauVar13;
                  lVar17 = lVar17 + -1;
                  auVar32 = NEON_ext(auVar8,auVar8,8,1);
                  pdVar12[1] = pdVar12[1] + dVar31 * auVar8._8_8_ + dVar29 * auVar32._8_8_;
                  *pdVar12 = *pdVar12 + (dVar31 * auVar8._0_8_ - dVar29 * auVar32._0_8_);
                  pdVar12 = pdVar12 + 2;
                  pauVar13 = pauVar13 + 1;
                } while (lVar17 != 0);
              }
            }
LAB_018de618:
            bVar9 = uVar20 == uVar6;
            uVar20 = uVar20 + 1;
            iVar10 = iVar10 + 1;
            iVar11 = iVar11 + uVar5;
            iVar27 = *param_8 + iVar27;
            uVar3 = uVar3 + uVar5;
            if (bVar9) {
              return 0;
            }
          } while( true );
        }
        local_74 = 0xb;
      }
    }
  }
  FUN_018af90c("ZGEMV ",&local_74);
  return 0;
}


