// module-cholmod part 2 of 13. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   017e937c  FUN_017e937c  [none]
//   017ef9ac  FUN_017ef9ac  [none]
//   017f1228  FUN_017f1228  [none]
//   017f1864  FUN_017f1864  [none]

// ==== 017e937c  FUN_017e937c  size=18520

/* WARNING: Type propagation algorithm not settling */

int FUN_017e937c(ulong *param_1,long param_2,double *param_3,ulong param_4,ulong param_5,
                long param_6,int param_7,long param_8,ulong *param_9,double *param_10)

{
  double *pdVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  size_t __n;
  char *pcVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  double dVar25;
  undefined4 *puVar26;
  int iVar27;
  ulong uVar28;
  int *piVar29;
  ulong uVar30;
  uint uVar31;
  long lVar32;
  void *__s;
  undefined8 *puVar33;
  double *pdVar34;
  int iVar35;
  int iVar36;
  long lVar37;
  ulong uVar38;
  int iVar39;
  int iVar40;
  long lVar41;
  long lVar42;
  ulong uVar43;
  ulong uVar44;
  int iVar45;
  undefined8 *puVar46;
  double dVar47;
  double dVar48;
  int iVar49;
  undefined4 uVar50;
  ulong uVar51;
  long lVar52;
  double dVar53;
  double dVar54;
  double dVar55;
  double dVar56;
  double dVar57;
  double dVar58;
  double dVar59;
  double dVar60;
  long local_188;
  long local_180;
  long local_170;
  long local_168;
  ulong local_160;
  ulong local_158;
  long local_150;
  long local_148;
  ulong local_140;
  long local_130;
  long local_128;
  long local_118;
  long local_110;
  long local_100;
  ulong local_f0;
  ulong local_e8;
  ulong local_e0;
  ulong local_d0;
  ulong local_c8;
  ulong local_c0;
  ulong local_b8;
  undefined8 *local_b0;
  ulong local_a8;
  int local_94;
  
  local_94 = 1;
  if (param_10 == (double *)0x0) {
    return 0;
  }
  if ((*(int *)(param_10 + 0xf5) != 0) || (*(int *)((long)param_10 + 0x7ac) != 0)) {
    *(undefined4 *)((long)param_10 + 0x7b4) = 0xfffffffc;
    return 0;
  }
  if (param_1 == (ulong *)0x0) {
    if (*(int *)((long)param_10 + 0x7b4) == -2) {
      return 0;
    }
    pcVar12 = "argument missing";
    uVar10 = 0xfffffffc;
    uVar11 = 0x28b;
    goto LAB_017e94d4;
  }
  if (param_9 == (ulong *)0x0) {
    if (*(int *)((long)param_10 + 0x7b4) == -2) {
      return 0;
    }
    pcVar12 = "argument missing";
    uVar10 = 0xfffffffc;
    uVar11 = 0x28c;
    goto LAB_017e94d4;
  }
  uVar4 = (uint)param_1[9];
  if (((2 < uVar4 - 1) || (param_1[6] == 0)) || ((uVar4 == 3 && (param_1[7] == 0)))) {
    if (*(int *)((long)param_10 + 0x7b4) == -2) {
      return 0;
    }
    pcVar12 = "invalid xtype";
    uVar10 = 0xfffffffc;
    uVar11 = 0x28d;
    goto LAB_017e94d4;
  }
  uVar31 = *(uint *)((long)param_9 + 0xc4);
  if (3 < uVar31) {
LAB_017e9438:
    if (*(int *)((long)param_10 + 0x7b4) == -2) {
      return 0;
    }
    pcVar12 = "invalid xtype";
    uVar10 = 0xfffffffc;
    uVar11 = 0x28e;
LAB_017e94d4:
    FUN_017dc43c(uVar10,"arvr/third-party/suitesparse/suitesparse/CHOLMOD/Cholesky/cholmod_rowfac.c"
                 ,uVar11,pcVar12,param_10);
    return 0;
  }
  if (uVar31 != 0) {
    if ((param_9[8] == 0) || ((uVar31 == 3 && (param_9[9] == 0)))) goto LAB_017e9438;
    if (uVar4 != uVar31) {
      pcVar12 = "xtype of A and L do not match";
      uVar10 = 0xfffffffc;
      uVar11 = 0x291;
      goto LAB_017e94d4;
    }
  }
  if ((int)param_9[0x17] != 0) {
    pcVar12 = "can only do simplicial factorization";
    uVar10 = 0xfffffffc;
    uVar11 = 0x296;
    goto LAB_017e94d4;
  }
  if ((int)param_1[8] == 0) {
    if (param_2 == 0) {
      if (*(int *)((long)param_10 + 0x7b4) == -2) {
        return 0;
      }
      pcVar12 = "argument missing";
      uVar10 = 0xfffffffc;
      uVar11 = 0x29b;
      goto LAB_017e94d4;
    }
    if (uVar4 != *(uint *)(param_2 + 0x48)) {
      pcVar12 = "xtype of A and F do not match";
      uVar10 = 0xfffffffc;
      uVar11 = 0x29e;
      goto LAB_017e94d4;
    }
  }
  else if ((int)param_1[8] < 0) {
    pcVar12 = "symmetric lower not supported";
    uVar10 = 0xfffffffc;
    uVar11 = 0x2a5;
    goto LAB_017e94d4;
  }
  if (*param_9 < param_5) {
    pcVar12 = "kend invalid";
    uVar10 = 0xfffffffc;
    uVar11 = 0x2aa;
    goto LAB_017e94d4;
  }
  if (*param_1 != *param_9) {
    pcVar12 = "dimensions of A and L do not match";
    uVar10 = 0xfffffffc;
    uVar11 = 0x2af;
    goto LAB_017e94d4;
  }
  *(undefined4 *)((long)param_10 + 0x7b4) = 0;
  param_10[0x101] = 0.0;
  lVar52 = (long)(int)*param_9;
  uVar10 = 1;
  if ((int)param_1[9] != 1) {
    uVar10 = 2;
  }
  uVar10 = FUN_017e3298(lVar52,uVar10,&local_94);
  if (local_94 == 0) {
    pcVar12 = "problem too large";
    uVar10 = 0xfffffffd;
    uVar11 = 0x2c0;
    goto LAB_017e94d4;
  }
  FUN_017da668(lVar52,lVar52,uVar10,param_10);
  if (*(int *)((long)param_10 + 0x7b4) < 0) {
    return 0;
  }
  iVar13 = (int)param_1[9];
  iVar45 = (int)param_5;
  iVar7 = (int)param_4;
  if (param_8 == 0) {
    if (iVar13 != 3) {
      if (iVar13 != 2) {
        if (iVar13 != 1) {
          return local_94;
        }
        uVar17 = param_1[8];
        uVar16 = *param_1;
        if ((int)uVar17 < 1) {
          local_130 = *(long *)(param_2 + 0x18);
          local_100 = *(long *)(param_2 + 0x20);
          local_110 = *(long *)(param_2 + 0x30);
          local_148 = *(long *)(param_2 + 0x28);
          iVar13 = *(int *)(param_2 + 0x54);
        }
        else {
          local_130 = 0;
          local_100 = 0;
          local_148 = 0;
          local_110 = 0;
          iVar13 = 1;
        }
        uVar22 = param_1[3];
        dVar57 = *param_10;
        iVar3 = *(int *)((long)param_9 + 0xb4);
        uVar21 = param_1[4];
        uVar18 = param_1[6];
        uVar19 = param_1[5];
        iVar14 = *(int *)((long)param_1 + 0x54);
        uVar30 = param_1[10];
        iVar15 = (int)uVar16;
        if (*(int *)((long)param_9 + 0xc4) == 0) {
          FUN_017ddd54(1,iVar3,0,0,1,param_9,param_10);
          if (*(int *)((long)param_10 + 0x7b4) < 0) {
            return 0;
          }
        }
        else if (((param_4 == 0) && (param_5 == (long)iVar15)) && (param_9[1] = param_5, 0 < iVar15)
                ) {
          uVar20 = param_9[10];
          uVar28 = uVar16 & 0xffffffff;
          if (uVar28 < 8) {
            lVar32 = 0;
          }
          else {
            puVar33 = (undefined8 *)(uVar20 + 0x10);
            lVar32 = uVar28 - (uVar16 & 7);
            lVar52 = lVar32;
            do {
              puVar33[-1] = 0x100000001;
              puVar33[-2] = 0x100000001;
              puVar33[1] = 0x100000001;
              *puVar33 = 0x100000001;
              lVar52 = lVar52 + -8;
              puVar33 = puVar33 + 4;
            } while (lVar52 != 0);
            if ((uVar16 & 7) == 0) goto LAB_017e9c84;
          }
          lVar52 = uVar28 - lVar32;
          puVar26 = (undefined4 *)(uVar20 + lVar32 * 4);
          do {
            lVar52 = lVar52 + -1;
            *puVar26 = 1;
            puVar26 = puVar26 + 1;
          } while (lVar52 != 0);
        }
LAB_017e9c84:
        uVar4 = iVar45 - iVar7;
        dVar58 = 0.0;
        if (uVar4 != 0 && iVar7 <= iVar45) {
          uVar28 = param_9[10];
          uVar24 = param_9[0xb];
          __s = (void *)param_10[0xf3];
          dVar53 = param_10[0xf4];
          dVar48 = param_10[0xf1];
          uVar23 = param_9[7];
          local_b8 = param_9[8];
          dVar47 = param_10[0xee];
          uVar20 = (ulong)iVar7;
          dVar58 = 0.0;
          uVar51 = param_9[6];
          lVar52 = (long)dVar53 + -4;
          do {
            iVar8 = SUB84(dVar47,0);
            *(int *)((long)dVar48 + uVar20 * 4) = iVar8;
            iVar7 = iVar15;
            if ((int)uVar17 < 1) {
              iVar9 = *(int *)(local_130 + uVar20 * 4);
              lVar32 = (long)iVar9;
              if (iVar13 == 0) {
                iVar49 = *(int *)(local_148 + uVar20 * 4) + iVar9;
              }
              else {
                iVar49 = *(int *)(local_130 + uVar20 * 4 + 4);
              }
              if (iVar9 < iVar49) {
                uVar38 = uVar16;
                do {
                  iVar7 = *(int *)(local_100 + lVar32 * 4);
                  iVar9 = *(int *)(uVar22 + (long)iVar7 * 4);
                  lVar37 = (long)iVar9;
                  if (iVar14 == 0) {
                    iVar7 = *(int *)(uVar19 + (long)iVar7 * 4) + iVar9;
                  }
                  else {
                    iVar7 = *(int *)(uVar22 + (long)(iVar7 + 1) * 4);
                  }
                  if (iVar9 < iVar7) {
                    dVar47 = *(double *)(local_110 + lVar32 * 8);
                    if ((int)uVar30 == 0) {
                      iVar27 = 0;
                      do {
                        iVar9 = *(int *)(uVar21 + lVar37 * 4);
                        lVar41 = (long)iVar9;
                        if (lVar41 <= (long)uVar20) {
                          iVar27 = iVar27 + 1;
                          *(double *)((long)__s + lVar41 * 8) =
                               *(double *)((long)__s + lVar41 * 8) +
                               dVar47 * *(double *)(uVar18 + lVar37 * 8);
                          if ((iVar9 != -1) && (lVar41 < (long)uVar20)) {
                            uVar44 = 0;
                            do {
                              iVar35 = (int)uVar44;
                              if (iVar8 <= *(int *)((long)dVar48 + (long)iVar9 * 4)) {
                                if (0 < iVar35) goto LAB_017eb5a0;
                                goto LAB_017eb4ec;
                              }
                              *(int *)((long)dVar53 + uVar44 * 4) = iVar9;
                              lVar41 = (long)iVar9 * 4;
                              *(int *)((long)dVar48 + lVar41) = iVar8;
                            } while (((1 < *(int *)(uVar28 + lVar41)) &&
                                     (iVar9 = *(int *)(uVar23 + (long)*(int *)(uVar51 + (long)iVar9
                                                                                        * 4) * 4 + 4
                                                      ), iVar9 != -1)) &&
                                    (uVar44 = uVar44 + 1, (long)iVar9 < (long)uVar20));
                            uVar44 = (ulong)(iVar35 + 1);
LAB_017eb5a0:
                            lVar41 = (uVar44 & 0xffffffff) + 1;
                            uVar31 = (uint)uVar44;
                            puVar26 = (undefined4 *)(lVar52 + (long)(int)uVar38 * 4);
                            do {
                              uVar31 = uVar31 - 1;
                              lVar41 = lVar41 + -1;
                              uVar38 = (ulong)((int)uVar38 - 1);
                              *puVar26 = *(undefined4 *)((long)dVar53 + (ulong)uVar31 * 4);
                              puVar26 = puVar26 + -1;
                            } while (1 < lVar41);
                          }
                        }
LAB_017eb4ec:
                        lVar37 = lVar37 + 1;
                      } while (lVar37 != iVar7);
                    }
                    else {
                      iVar35 = 0;
                      do {
                        iVar36 = *(int *)(uVar21 + lVar37 * 4);
                        lVar41 = (long)iVar36;
                        iVar27 = iVar35;
                        if ((long)uVar20 < lVar41) break;
                        *(double *)((long)__s + lVar41 * 8) =
                             *(double *)((long)__s + lVar41 * 8) +
                             dVar47 * *(double *)(uVar18 + lVar37 * 8);
                        if ((iVar36 != -1) && (lVar41 < (long)uVar20)) {
                          uVar44 = 0;
                          do {
                            iVar27 = (int)uVar44;
                            if (iVar8 <= *(int *)((long)dVar48 + (long)iVar36 * 4)) {
                              if (0 < iVar27) goto LAB_017eb498;
                              goto LAB_017eb3dc;
                            }
                            *(int *)((long)dVar53 + uVar44 * 4) = iVar36;
                            lVar41 = (long)iVar36 * 4;
                            *(int *)((long)dVar48 + lVar41) = iVar8;
                          } while (((1 < *(int *)(uVar28 + lVar41)) &&
                                   (iVar36 = *(int *)(uVar23 + (long)*(int *)(uVar51 + (long)iVar36
                                                                                       * 4) * 4 + 4)
                                   , iVar36 != -1)) &&
                                  (uVar44 = uVar44 + 1, (long)iVar36 < (long)uVar20));
                          uVar44 = (ulong)(iVar27 + 1);
LAB_017eb498:
                          lVar41 = (uVar44 & 0xffffffff) + 1;
                          uVar31 = (uint)uVar44;
                          puVar26 = (undefined4 *)(lVar52 + (long)(int)uVar38 * 4);
                          do {
                            uVar31 = uVar31 - 1;
                            lVar41 = lVar41 + -1;
                            uVar38 = (ulong)((int)uVar38 - 1);
                            *puVar26 = *(undefined4 *)((long)dVar53 + (ulong)uVar31 * 4);
                            puVar26 = puVar26 + -1;
                          } while (1 < lVar41);
                        }
LAB_017eb3dc:
                        iVar35 = iVar35 + 1;
                        lVar37 = lVar37 + 1;
                        iVar27 = iVar7 - iVar9;
                      } while (iVar35 != iVar7 - iVar9);
                    }
                  }
                  else {
                    iVar27 = 0;
                  }
                  lVar32 = lVar32 + 1;
                  dVar58 = dVar58 + (double)iVar27 + (double)iVar27;
                  iVar7 = (int)uVar38;
                } while (lVar32 != iVar49);
              }
            }
            else {
              iVar9 = *(int *)(uVar22 + uVar20 * 4);
              lVar32 = (long)iVar9;
              if (iVar14 == 0) {
                iVar49 = *(int *)(uVar19 + uVar20 * 4) + iVar9;
              }
              else {
                iVar49 = *(int *)(uVar22 + uVar20 * 4 + 4);
              }
              if (iVar9 < iVar49) {
                uVar38 = uVar16;
                if ((int)uVar30 == 0) {
                  do {
                    iVar7 = *(int *)(uVar21 + lVar32 * 4);
                    lVar37 = (long)iVar7;
                    if (((lVar37 <= (long)uVar20) &&
                        (*(undefined8 *)((long)__s + lVar37 * 8) =
                              *(undefined8 *)(uVar18 + lVar32 * 8), iVar7 != -1)) &&
                       (lVar37 < (long)uVar20)) {
                      uVar44 = 0;
                      do {
                        iVar9 = (int)uVar44;
                        if (iVar8 <= *(int *)((long)dVar48 + (long)iVar7 * 4)) {
                          if (0 < iVar9) goto LAB_017eb9a4;
                          goto LAB_017eb8f8;
                        }
                        *(int *)((long)dVar53 + uVar44 * 4) = iVar7;
                        lVar37 = (long)iVar7 * 4;
                        *(int *)((long)dVar48 + lVar37) = iVar8;
                      } while (((1 < *(int *)(uVar28 + lVar37)) &&
                               (iVar7 = *(int *)(uVar23 + (long)*(int *)(uVar51 + (long)iVar7 * 4) *
                                                          4 + 4), iVar7 != -1)) &&
                              (uVar44 = uVar44 + 1, (long)iVar7 < (long)uVar20));
                      uVar44 = (ulong)(iVar9 + 1);
LAB_017eb9a4:
                      lVar37 = (uVar44 & 0xffffffff) + 1;
                      uVar31 = (uint)uVar44;
                      puVar26 = (undefined4 *)(lVar52 + (long)(int)uVar38 * 4);
                      do {
                        uVar31 = uVar31 - 1;
                        lVar37 = lVar37 + -1;
                        uVar38 = (ulong)((int)uVar38 - 1);
                        *puVar26 = *(undefined4 *)((long)dVar53 + (ulong)uVar31 * 4);
                        puVar26 = puVar26 + -1;
                      } while (1 < lVar37);
                    }
LAB_017eb8f8:
                    lVar32 = lVar32 + 1;
                    iVar7 = (int)uVar38;
                  } while (lVar32 != iVar49);
                }
                else {
                  do {
                    iVar9 = *(int *)(uVar21 + lVar32 * 4);
                    lVar37 = (long)iVar9;
                    iVar7 = (int)uVar38;
                    if ((long)uVar20 < lVar37) break;
                    *(undefined8 *)((long)__s + lVar37 * 8) = *(undefined8 *)(uVar18 + lVar32 * 8);
                    if ((iVar9 != -1) && (lVar37 < (long)uVar20)) {
                      uVar44 = 0;
                      do {
                        iVar7 = (int)uVar44;
                        if (iVar8 <= *(int *)((long)dVar48 + (long)iVar9 * 4)) {
                          if (0 < iVar7) goto LAB_017eb2fc;
                          goto LAB_017eb250;
                        }
                        *(int *)((long)dVar53 + uVar44 * 4) = iVar9;
                        lVar37 = (long)iVar9 * 4;
                        *(int *)((long)dVar48 + lVar37) = iVar8;
                      } while (((1 < *(int *)(uVar28 + lVar37)) &&
                               (iVar9 = *(int *)(uVar23 + (long)*(int *)(uVar51 + (long)iVar9 * 4) *
                                                          4 + 4), iVar9 != -1)) &&
                              (uVar44 = uVar44 + 1, (long)iVar9 < (long)uVar20));
                      uVar44 = (ulong)(iVar7 + 1);
LAB_017eb2fc:
                      lVar37 = (uVar44 & 0xffffffff) + 1;
                      uVar31 = (uint)uVar44;
                      puVar26 = (undefined4 *)(lVar52 + (long)(int)uVar38 * 4);
                      do {
                        uVar31 = uVar31 - 1;
                        lVar37 = lVar37 + -1;
                        uVar38 = (ulong)((int)uVar38 - 1);
                        *puVar26 = *(undefined4 *)((long)dVar53 + (ulong)uVar31 * 4);
                        puVar26 = puVar26 + -1;
                      } while (1 < lVar37);
                    }
LAB_017eb250:
                    lVar32 = lVar32 + 1;
                    iVar7 = (int)uVar38;
                  } while (iVar49 != (int)lVar32);
                }
              }
            }
            dVar25 = param_10[0xee];
            dVar47 = (double)((long)dVar25 + 1);
            param_10[0xee] = dVar47;
            if ((long)dVar25 < 0) {
              param_10[0xee] = -NAN;
              FUN_017da88c(param_10);
              dVar47 = param_10[0xee];
            }
            dVar54 = *param_3;
            dVar25 = *(double *)((long)__s + uVar20 * 8);
            *(undefined8 *)((long)__s + uVar20 * 8) = 0;
            dVar25 = dVar25 + dVar54;
            uVar50 = (undefined4)uVar20;
            if (iVar7 < iVar15) {
              lVar32 = (long)iVar7;
              if (iVar3 == 0) {
                do {
                  uVar31 = *(uint *)((long)dVar53 + lVar32 * 4);
                  dVar59 = 0.0;
                  uVar38 = -(ulong)(uVar31 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar31 << 3;
                  dVar54 = *(double *)((long)__s + uVar38);
                  *(undefined8 *)((long)__s + uVar38) = 0;
                  uVar38 = -(ulong)(uVar31 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar31 << 2;
                  iVar7 = *(int *)(uVar51 + uVar38);
                  iVar8 = *(int *)(uVar28 + uVar38);
                  dVar55 = *(double *)(local_b8 + (long)iVar7 * 8);
                  uVar38 = (long)iVar7 + (long)iVar8;
                  if ((dVar55 != 0.0) && ((int)uVar31 < (int)param_9[1])) {
                    uVar44 = (ulong)(iVar7 + 1U);
                    if (1 < iVar8) {
                      uVar44 = (ulong)(int)(iVar7 + 1U);
                      do {
                        lVar37 = uVar44 * 4;
                        lVar41 = uVar44 * 8;
                        uVar44 = uVar44 + 1;
                        lVar37 = (long)*(int *)(uVar23 + lVar37) * 8;
                        *(double *)((long)__s + lVar37) =
                             *(double *)((long)__s + lVar37) -
                             dVar54 * *(double *)(local_b8 + lVar41);
                      } while ((long)uVar44 < (long)uVar38);
                    }
                    dVar59 = dVar54 / dVar55;
                    dVar58 = dVar58 + (double)(iVar8 + -1) + (double)(iVar8 + -1) + 3.0;
                    dVar25 = dVar25 - dVar54 * dVar59;
                    uVar38 = uVar44 & 0xffffffff;
                  }
                  lVar37 = (long)(int)uVar31;
                  iVar7 = (int)uVar38;
                  if (*(int *)(uVar51 + (long)*(int *)(uVar24 + lVar37 * 4) * 4) <= iVar7) {
                    iVar7 = FUN_017dcf70(lVar37,(long)iVar8 + 1,param_9,param_10);
                    if (iVar7 == 0) goto LAB_017eb9e8;
                    uVar23 = param_9[7];
                    local_b8 = param_9[8];
                    iVar7 = *(int *)(uVar51 + lVar37 * 4) + iVar8;
                  }
                  *(undefined4 *)(uVar23 + (long)iVar7 * 4) = uVar50;
                  lVar32 = lVar32 + 1;
                  *(double *)(local_b8 + (long)iVar7 * 8) = dVar59;
                  *(int *)(uVar28 + lVar37 * 4) = *(int *)(uVar28 + lVar37 * 4) + 1;
                } while ((int)lVar32 != iVar15);
              }
              else {
                do {
                  uVar31 = *(uint *)((long)dVar53 + lVar32 * 4);
                  dVar59 = 0.0;
                  uVar38 = -(ulong)(uVar31 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar31 << 3;
                  dVar54 = *(double *)((long)__s + uVar38);
                  *(undefined8 *)((long)__s + uVar38) = 0;
                  uVar38 = -(ulong)(uVar31 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar31 << 2;
                  iVar7 = *(int *)(uVar51 + uVar38);
                  iVar8 = *(int *)(uVar28 + uVar38);
                  dVar55 = *(double *)(local_b8 + (long)iVar7 * 8);
                  uVar38 = (long)iVar7 + (long)iVar8;
                  if ((dVar55 != 0.0) && ((int)uVar31 < (int)param_9[1])) {
                    dVar59 = dVar54 / dVar55;
                    uVar44 = (ulong)(iVar7 + 1U);
                    if (1 < iVar8) {
                      uVar44 = (ulong)(int)(iVar7 + 1U);
                      do {
                        lVar37 = uVar44 * 4;
                        lVar41 = uVar44 * 8;
                        uVar44 = uVar44 + 1;
                        lVar37 = (long)*(int *)(uVar23 + lVar37) * 8;
                        *(double *)((long)__s + lVar37) =
                             *(double *)((long)__s + lVar37) -
                             dVar59 * *(double *)(local_b8 + lVar41);
                      } while ((long)uVar44 < (long)uVar38);
                    }
                    dVar58 = dVar58 + (double)(iVar8 + -1) + (double)(iVar8 + -1) + 3.0;
                    dVar25 = dVar25 - dVar59 * dVar59;
                    uVar38 = uVar44 & 0xffffffff;
                  }
                  lVar37 = (long)(int)uVar31;
                  iVar7 = (int)uVar38;
                  if (*(int *)(uVar51 + (long)*(int *)(uVar24 + lVar37 * 4) * 4) <= iVar7) {
                    iVar7 = FUN_017dcf70(lVar37,(long)iVar8 + 1,param_9,param_10);
                    if (iVar7 == 0) goto LAB_017eb9e8;
                    uVar23 = param_9[7];
                    local_b8 = param_9[8];
                    iVar7 = *(int *)(uVar51 + lVar37 * 4) + iVar8;
                  }
                  *(undefined4 *)(uVar23 + (long)iVar7 * 4) = uVar50;
                  lVar32 = lVar32 + 1;
                  *(double *)(local_b8 + (long)iVar7 * 8) = dVar59;
                  *(int *)(uVar28 + lVar37 * 4) = *(int *)(uVar28 + lVar37 * 4) + 1;
                } while ((int)lVar32 != iVar15);
              }
            }
            lVar32 = (long)*(int *)(uVar51 + uVar20 * 4);
            *(undefined4 *)(uVar23 + lVar32 * 4) = uVar50;
            if ((long)uVar20 < (long)(int)param_9[1]) {
              if (dVar57 <= 0.0) {
                if (iVar3 == 0) {
                  if (dVar25 == 0.0) goto LAB_017eb18c;
                }
                else if (dVar25 <= 0.0) {
LAB_017eb18c:
                  param_9[1] = uVar20;
                  FUN_017dc43c(1,
                               "arvr/third-party/suitesparse/suitesparse/CHOLMOD/Cholesky/t_cholmod_rowfac.c"
                               ,0x1ae,"not positive definite",param_10);
                  goto LAB_017eb1b0;
                }
              }
              else {
                if (iVar3 != 0) {
                  dVar25 = ABS(dVar25);
                }
                dVar25 = (double)FUN_017da900(dVar25,param_10);
              }
            }
            else {
LAB_017eb1b0:
              dVar25 = 0.0;
            }
            uVar20 = uVar20 + 1;
            if (iVar3 != 0) {
              dVar25 = SQRT(dVar25);
            }
            *(double *)(local_b8 + lVar32 * 8) = dVar25;
          } while (uVar20 != (long)iVar45);
        }
        goto joined_r0x017eb160;
      }
      iVar13 = (int)param_1[8];
      uVar17 = *param_1;
      if (iVar13 < 1) {
        local_130 = *(long *)(param_2 + 0x18);
        local_100 = *(long *)(param_2 + 0x20);
        local_110 = *(long *)(param_2 + 0x30);
        local_148 = *(long *)(param_2 + 0x28);
        iVar14 = *(int *)(param_2 + 0x54);
      }
      else {
        local_130 = 0;
        local_100 = 0;
        local_148 = 0;
        local_110 = 0;
        iVar14 = 1;
      }
      uVar30 = param_1[3];
      dVar57 = *param_10;
      iVar3 = *(int *)((long)param_9 + 0xb4);
      uVar22 = param_1[4];
      uVar21 = param_1[6];
      uVar18 = param_1[5];
      iVar15 = *(int *)((long)param_1 + 0x54);
      uVar16 = param_1[10];
      iVar8 = (int)uVar17;
      if (*(int *)((long)param_9 + 0xc4) == 0) {
        FUN_017ddd54(2,iVar3,0,0,1,param_9,param_10);
        if (*(int *)((long)param_10 + 0x7b4) < 0) {
          return 0;
        }
      }
      else if (((param_4 == 0) && (param_5 == (long)iVar8)) && (param_9[1] = param_5, 0 < iVar8)) {
        uVar19 = param_9[10];
        uVar20 = uVar17 & 0xffffffff;
        if (uVar20 < 8) {
          lVar32 = 0;
        }
        else {
          puVar33 = (undefined8 *)(uVar19 + 0x10);
          lVar32 = uVar20 - (uVar17 & 7);
          lVar52 = lVar32;
          do {
            puVar33[-1] = 0x100000001;
            puVar33[-2] = 0x100000001;
            puVar33[1] = 0x100000001;
            *puVar33 = 0x100000001;
            lVar52 = lVar52 + -8;
            puVar33 = puVar33 + 4;
          } while (lVar52 != 0);
          if ((uVar17 & 7) == 0) goto LAB_017e9da4;
        }
        lVar52 = uVar20 - lVar32;
        puVar26 = (undefined4 *)(uVar19 + lVar32 * 4);
        do {
          lVar52 = lVar52 + -1;
          *puVar26 = 1;
          puVar26 = puVar26 + 1;
        } while (lVar52 != 0);
      }
LAB_017e9da4:
      uVar4 = iVar45 - iVar7;
      dVar58 = 0.0;
      if (uVar4 != 0 && iVar7 <= iVar45) {
        uVar20 = param_9[10];
        uVar23 = param_9[0xb];
        dVar53 = param_10[0xf4];
        dVar48 = param_10[0xf1];
        uVar28 = param_9[7];
        local_b8 = param_9[8];
        __s = (void *)param_10[0xf3];
        dVar47 = param_10[0xee];
        uVar19 = (ulong)iVar7;
        uVar24 = param_9[6];
        dVar58 = 0.0;
        lVar52 = (long)dVar53 + -4;
        do {
          iVar9 = SUB84(dVar47,0);
          *(int *)((long)dVar48 + uVar19 * 4) = iVar9;
          iVar7 = iVar8;
          if (iVar13 < 1) {
            iVar49 = *(int *)(local_130 + uVar19 * 4);
            lVar32 = (long)iVar49;
            if (iVar14 == 0) {
              iVar27 = *(int *)(local_148 + uVar19 * 4) + iVar49;
            }
            else {
              iVar27 = *(int *)(local_130 + uVar19 * 4 + 4);
            }
            if (iVar49 < iVar27) {
              uVar51 = uVar17;
              do {
                iVar7 = *(int *)(local_100 + lVar32 * 4);
                iVar49 = *(int *)(uVar30 + (long)iVar7 * 4);
                lVar37 = (long)iVar49;
                if (iVar15 == 0) {
                  iVar7 = *(int *)(uVar18 + (long)iVar7 * 4) + iVar49;
                }
                else {
                  iVar7 = *(int *)(uVar30 + (long)(iVar7 + 1) * 4);
                }
                if (iVar49 < iVar7) {
                  dVar47 = *(double *)(local_110 + (long)((int)lVar32 << 1) * 8);
                  dVar25 = *(double *)(local_110 + ((long)(int)lVar32 << 4 | 8U));
                  if ((int)uVar16 == 0) {
                    iVar35 = 0;
                    do {
                      iVar49 = *(int *)(uVar22 + lVar37 * 4);
                      lVar41 = (long)iVar49;
                      if (lVar41 <= (long)uVar19) {
                        uVar31 = (int)lVar37 << 1;
                        uVar43 = -(ulong)(uVar31 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar31 << 3;
                        uVar38 = (long)(int)lVar37 << 4 | 8;
                        *(double *)((long)__s + lVar41 * 0x10) =
                             *(double *)((long)__s + lVar41 * 0x10) +
                             (dVar47 * *(double *)(uVar21 + uVar43) -
                             dVar25 * *(double *)(uVar21 + uVar38));
                        uVar44 = -(ulong)((uint)(iVar49 << 1) >> 0x1f) & 0xfffffff800000000 |
                                 (ulong)(iVar49 << 1 | 1) << 3;
                        iVar35 = iVar35 + 1;
                        *(double *)((long)__s + uVar44) =
                             *(double *)((long)__s + uVar44) +
                             dVar47 * *(double *)(uVar21 + uVar38) +
                             dVar25 * *(double *)(uVar21 + uVar43);
                        if ((iVar49 != -1) && (lVar41 < (long)uVar19)) {
                          uVar38 = 0;
                          do {
                            iVar36 = (int)uVar38;
                            if (iVar9 <= *(int *)((long)dVar48 + (long)iVar49 * 4)) {
                              if (0 < iVar36) goto LAB_017eacac;
                              goto LAB_017eabac;
                            }
                            *(int *)((long)dVar53 + uVar38 * 4) = iVar49;
                            lVar41 = (long)iVar49 * 4;
                            *(int *)((long)dVar48 + lVar41) = iVar9;
                          } while (((1 < *(int *)(uVar20 + lVar41)) &&
                                   (iVar49 = *(int *)(uVar28 + (long)*(int *)(uVar24 + (long)iVar49
                                                                                       * 4) * 4 + 4)
                                   , iVar49 != -1)) &&
                                  (uVar38 = uVar38 + 1, (long)iVar49 < (long)uVar19));
                          uVar38 = (ulong)(iVar36 + 1);
LAB_017eacac:
                          lVar41 = (uVar38 & 0xffffffff) + 1;
                          uVar31 = (uint)uVar38;
                          puVar26 = (undefined4 *)(lVar52 + (long)(int)uVar51 * 4);
                          do {
                            uVar31 = uVar31 - 1;
                            lVar41 = lVar41 + -1;
                            uVar51 = (ulong)((int)uVar51 - 1);
                            *puVar26 = *(undefined4 *)((long)dVar53 + (ulong)uVar31 * 4);
                            puVar26 = puVar26 + -1;
                          } while (1 < lVar41);
                        }
                      }
LAB_017eabac:
                      lVar37 = lVar37 + 1;
                    } while (lVar37 != iVar7);
                  }
                  else {
                    iVar36 = 0;
                    do {
                      iVar39 = *(int *)(uVar22 + lVar37 * 4);
                      lVar41 = (long)iVar39;
                      iVar35 = iVar36;
                      if ((long)uVar19 < lVar41) break;
                      uVar31 = (int)lVar37 << 1;
                      uVar43 = -(ulong)(uVar31 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar31 << 3;
                      uVar38 = (long)(int)lVar37 << 4 | 8;
                      *(double *)((long)__s + lVar41 * 0x10) =
                           *(double *)((long)__s + lVar41 * 0x10) +
                           (dVar47 * *(double *)(uVar21 + uVar43) -
                           dVar25 * *(double *)(uVar21 + uVar38));
                      uVar44 = -(ulong)((uint)(iVar39 << 1) >> 0x1f) & 0xfffffff800000000 |
                               (ulong)(iVar39 << 1 | 1) << 3;
                      *(double *)((long)__s + uVar44) =
                           *(double *)((long)__s + uVar44) +
                           dVar47 * *(double *)(uVar21 + uVar38) +
                           dVar25 * *(double *)(uVar21 + uVar43);
                      if ((iVar39 != -1) && (lVar41 < (long)uVar19)) {
                        uVar38 = 0;
                        do {
                          iVar35 = (int)uVar38;
                          if (iVar9 <= *(int *)((long)dVar48 + (long)iVar39 * 4)) {
                            if (0 < iVar35) goto LAB_017eab60;
                            goto LAB_017eaa58;
                          }
                          *(int *)((long)dVar53 + uVar38 * 4) = iVar39;
                          lVar41 = (long)iVar39 * 4;
                          *(int *)((long)dVar48 + lVar41) = iVar9;
                        } while (((1 < *(int *)(uVar20 + lVar41)) &&
                                 (iVar39 = *(int *)(uVar28 + (long)*(int *)(uVar24 + (long)iVar39 *
                                                                                     4) * 4 + 4),
                                 iVar39 != -1)) &&
                                (uVar38 = uVar38 + 1, (long)iVar39 < (long)uVar19));
                        uVar38 = (ulong)(iVar35 + 1);
LAB_017eab60:
                        lVar41 = (uVar38 & 0xffffffff) + 1;
                        uVar31 = (uint)uVar38;
                        puVar26 = (undefined4 *)(lVar52 + (long)(int)uVar51 * 4);
                        do {
                          uVar31 = uVar31 - 1;
                          lVar41 = lVar41 + -1;
                          uVar51 = (ulong)((int)uVar51 - 1);
                          *puVar26 = *(undefined4 *)((long)dVar53 + (ulong)uVar31 * 4);
                          puVar26 = puVar26 + -1;
                        } while (1 < lVar41);
                      }
LAB_017eaa58:
                      iVar36 = iVar36 + 1;
                      lVar37 = lVar37 + 1;
                      iVar35 = iVar7 - iVar49;
                    } while (iVar36 != iVar7 - iVar49);
                  }
                }
                else {
                  iVar35 = 0;
                }
                lVar32 = lVar32 + 1;
                dVar58 = dVar58 + (double)iVar35 * 8.0;
                iVar7 = (int)uVar51;
              } while (lVar32 != iVar27);
            }
          }
          else {
            iVar49 = *(int *)(uVar30 + uVar19 * 4);
            lVar32 = (long)iVar49;
            if (iVar15 == 0) {
              iVar27 = *(int *)(uVar18 + uVar19 * 4) + iVar49;
            }
            else {
              iVar27 = *(int *)(uVar30 + uVar19 * 4 + 4);
            }
            if (iVar49 < iVar27) {
              uVar51 = uVar17;
              if ((int)uVar16 == 0) {
                do {
                  iVar7 = *(int *)(uVar22 + lVar32 * 4);
                  lVar37 = (long)iVar7;
                  if (lVar37 <= (long)uVar19) {
                    *(undefined8 *)((long)__s + lVar37 * 0x10) =
                         *(undefined8 *)(uVar21 + (long)((int)lVar32 << 1) * 8);
                    *(undefined8 *)((long)__s + (long)(int)(iVar7 << 1 | 1) * 8) =
                         *(undefined8 *)(uVar21 + ((long)(int)lVar32 << 4 | 8U));
                    if ((iVar7 != -1) && (lVar37 < (long)uVar19)) {
                      uVar38 = 0;
                      do {
                        iVar49 = (int)uVar38;
                        if (iVar9 <= *(int *)((long)dVar48 + (long)iVar7 * 4)) {
                          if (0 < iVar49) goto LAB_017eb114;
                          goto LAB_017eb044;
                        }
                        *(int *)((long)dVar53 + uVar38 * 4) = iVar7;
                        lVar37 = (long)iVar7 * 4;
                        *(int *)((long)dVar48 + lVar37) = iVar9;
                      } while (((1 < *(int *)(uVar20 + lVar37)) &&
                               (iVar7 = *(int *)(uVar28 + (long)*(int *)(uVar24 + (long)iVar7 * 4) *
                                                          4 + 4), iVar7 != -1)) &&
                              (uVar38 = uVar38 + 1, (long)iVar7 < (long)uVar19));
                      uVar38 = (ulong)(iVar49 + 1);
LAB_017eb114:
                      lVar37 = (uVar38 & 0xffffffff) + 1;
                      uVar31 = (uint)uVar38;
                      puVar26 = (undefined4 *)(lVar52 + (long)(int)uVar51 * 4);
                      do {
                        uVar31 = uVar31 - 1;
                        lVar37 = lVar37 + -1;
                        uVar51 = (ulong)((int)uVar51 - 1);
                        *puVar26 = *(undefined4 *)((long)dVar53 + (ulong)uVar31 * 4);
                        puVar26 = puVar26 + -1;
                      } while (1 < lVar37);
                    }
                  }
LAB_017eb044:
                  lVar32 = lVar32 + 1;
                  iVar7 = (int)uVar51;
                } while (lVar32 != iVar27);
              }
              else {
                do {
                  iVar49 = *(int *)(uVar22 + lVar32 * 4);
                  lVar37 = (long)iVar49;
                  iVar7 = (int)uVar51;
                  if ((long)uVar19 < lVar37) break;
                  *(undefined8 *)((long)__s + lVar37 * 0x10) =
                       *(undefined8 *)(uVar21 + (long)((int)lVar32 << 1) * 8);
                  *(undefined8 *)((long)__s + (long)(int)(iVar49 << 1 | 1) * 8) =
                       *(undefined8 *)(uVar21 + ((long)(int)lVar32 << 4 | 8U));
                  if ((iVar49 != -1) && (lVar37 < (long)uVar19)) {
                    uVar38 = 0;
                    do {
                      iVar7 = (int)uVar38;
                      if (iVar9 <= *(int *)((long)dVar48 + (long)iVar49 * 4)) {
                        if (0 < iVar7) goto LAB_017ea964;
                        goto LAB_017ea898;
                      }
                      *(int *)((long)dVar53 + uVar38 * 4) = iVar49;
                      lVar37 = (long)iVar49 * 4;
                      *(int *)((long)dVar48 + lVar37) = iVar9;
                    } while (((1 < *(int *)(uVar20 + lVar37)) &&
                             (iVar49 = *(int *)(uVar28 + (long)*(int *)(uVar24 + (long)iVar49 * 4) *
                                                         4 + 4), iVar49 != -1)) &&
                            (uVar38 = uVar38 + 1, (long)iVar49 < (long)uVar19));
                    uVar38 = (ulong)(iVar7 + 1);
LAB_017ea964:
                    lVar37 = (uVar38 & 0xffffffff) + 1;
                    uVar31 = (uint)uVar38;
                    puVar26 = (undefined4 *)(lVar52 + (long)(int)uVar51 * 4);
                    do {
                      uVar31 = uVar31 - 1;
                      lVar37 = lVar37 + -1;
                      uVar51 = (ulong)((int)uVar51 - 1);
                      *puVar26 = *(undefined4 *)((long)dVar53 + (ulong)uVar31 * 4);
                      puVar26 = puVar26 + -1;
                    } while (1 < lVar37);
                  }
LAB_017ea898:
                  lVar32 = lVar32 + 1;
                  iVar7 = (int)uVar51;
                } while (iVar27 != (int)lVar32);
              }
            }
          }
          dVar25 = param_10[0xee];
          dVar47 = (double)((long)dVar25 + 1);
          param_10[0xee] = dVar47;
          if ((long)dVar25 < 0) {
            param_10[0xee] = -NAN;
            FUN_017da88c(param_10);
            dVar47 = param_10[0xee];
          }
          iVar49 = (int)uVar19;
          iVar9 = (int)((long)iVar49 << 1);
          uVar51 = (long)iVar49 << 1 | 1;
          if (iVar13 < 1) {
            bVar5 = false;
          }
          else {
            bVar5 = *(double *)((long)__s + uVar51 * 8) != 0.0;
          }
          dVar25 = *(double *)((long)__s + (long)iVar9 * 8) + *param_3;
          *(undefined8 *)((long)__s + (long)iVar9 * 8) = 0;
          *(undefined8 *)((long)__s + uVar51 * 8) = 0;
          if (iVar7 < iVar8) {
            lVar32 = (long)iVar7;
            do {
              uVar31 = *(uint *)((long)dVar53 + lVar32 * 4);
              dVar60 = 0.0;
              pdVar34 = (double *)((long)__s + (long)(int)uVar31 * 0x10);
              dVar55 = *pdVar34;
              dVar54 = *(double *)((long)__s + (long)(int)(uVar31 << 1 | 1) * 8);
              *pdVar34 = 0.0;
              pdVar34[1] = 0.0;
              uVar51 = -(ulong)(uVar31 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar31 << 2;
              iVar7 = *(int *)(uVar20 + uVar51);
              iVar9 = *(int *)(uVar24 + uVar51);
              dVar59 = *(double *)(local_b8 + (long)iVar9 * 0x10);
              uVar51 = (long)iVar9 + (long)iVar7;
              if ((dVar59 == 0.0) || ((int)param_9[1] <= (int)uVar31)) {
                dVar56 = 0.0;
              }
              else {
                dVar58 = dVar58 + (double)(iVar7 + -1) * 8.0 + 6.0;
                if (iVar3 == 0) {
                  uVar38 = (ulong)(iVar9 + 1U);
                  if (1 < iVar7) {
                    uVar38 = (ulong)(int)(iVar9 + 1U);
                    pdVar34 = (double *)(local_b8 + (long)(iVar9 * 2 + 2) * 8 + 8);
                    do {
                      lVar37 = uVar38 * 4;
                      uVar38 = uVar38 + 1;
                      lVar41 = (long)*(int *)(uVar28 + lVar37) * 0x10;
                      *(double *)((long)__s + lVar41) =
                           *(double *)((long)__s + lVar41) -
                           (dVar55 * pdVar34[-1] - dVar54 * *pdVar34);
                      pdVar1 = pdVar34 + -1;
                      dVar60 = *pdVar34;
                      pdVar34 = pdVar34 + 2;
                      uVar44 = (long)*(int *)(uVar28 + lVar37) << 4 | 8;
                      *(double *)((long)__s + uVar44) =
                           *(double *)((long)__s + uVar44) - (dVar55 * dVar60 + dVar54 * *pdVar1);
                    } while ((long)uVar38 < (long)(int)uVar51);
                  }
                  dVar56 = -dVar54 / dVar59;
                  dVar54 = (dVar55 * dVar55 + dVar54 * dVar54) / dVar59;
                }
                else {
                  dVar60 = dVar55 / dVar59;
                  dVar54 = dVar54 / dVar59;
                  uVar38 = (ulong)(iVar9 + 1U);
                  if (1 < iVar7) {
                    uVar38 = (ulong)(int)(iVar9 + 1U);
                    pdVar34 = (double *)(local_b8 + (long)(iVar9 * 2 + 2) * 8 + 8);
                    do {
                      lVar37 = uVar38 * 4;
                      uVar38 = uVar38 + 1;
                      lVar41 = (long)*(int *)(uVar28 + lVar37) * 0x10;
                      *(double *)((long)__s + lVar41) =
                           *(double *)((long)__s + lVar41) -
                           (dVar60 * pdVar34[-1] - dVar54 * *pdVar34);
                      pdVar1 = pdVar34 + -1;
                      dVar56 = *pdVar34;
                      pdVar34 = pdVar34 + 2;
                      uVar44 = (long)*(int *)(uVar28 + lVar37) << 4 | 8;
                      *(double *)((long)__s + uVar44) =
                           *(double *)((long)__s + uVar44) - (dVar60 * dVar56 + dVar54 * *pdVar1);
                    } while ((long)uVar38 < (long)uVar51);
                  }
                  dVar56 = -dVar54;
                  dVar54 = dVar60 * dVar60 + dVar54 * dVar54;
                }
                dVar60 = dVar55 / dVar59;
                dVar25 = dVar25 - dVar54;
                uVar51 = uVar38 & 0xffffffff;
              }
              lVar37 = (long)(int)uVar31;
              if (*(int *)(uVar24 + (long)*(int *)(uVar23 + lVar37 * 4) * 4) <= (int)uVar51) {
                iVar9 = FUN_017dcf70(lVar37,(long)iVar7 + 1,param_9,param_10);
                if (iVar9 == 0) {
                  if (iVar8 < 1) {
                    return 0;
                  }
                  __n = (uVar17 & 0xffffffff) << 4;
                  goto LAB_017edaa8;
                }
                uVar28 = param_9[7];
                local_b8 = param_9[8];
                uVar51 = (ulong)(uint)(*(int *)(uVar24 + lVar37 * 4) + iVar7);
              }
              *(int *)(uVar28 + (long)(int)uVar51 * 4) = iVar49;
              *(double *)
               (local_b8 +
               (-((uVar51 & 0xffffffff) >> 0x1f) & 0xfffffff000000000 | (uVar51 & 0xffffffff) << 4))
                   = dVar60;
              *(double *)(local_b8 + (long)(int)((int)uVar51 << 1 | 1) * 8) = dVar56;
              lVar32 = lVar32 + 1;
              *(int *)(uVar20 + lVar37 * 4) = *(int *)(uVar20 + lVar37 * 4) + 1;
            } while ((int)lVar32 != iVar8);
          }
          iVar7 = *(int *)(uVar24 + uVar19 * 4);
          *(int *)(uVar28 + (long)iVar7 * 4) = iVar49;
          if ((long)uVar19 < (long)(int)param_9[1]) {
            if (dVar57 <= 0.0) {
              if (iVar3 == 0) {
                if ((bVar5) || (dVar25 == 0.0)) goto LAB_017ea7c4;
              }
              else if ((bVar5) || (dVar25 <= 0.0)) {
LAB_017ea7c4:
                param_9[1] = uVar19;
                FUN_017dc43c(1,
                             "arvr/third-party/suitesparse/suitesparse/CHOLMOD/Cholesky/t_cholmod_rowfac.c"
                             ,0x1ae,"not positive definite",param_10);
                goto LAB_017ea7e8;
              }
            }
            else {
              if (iVar3 != 0) {
                dVar25 = ABS(dVar25);
              }
              dVar25 = (double)FUN_017da900(dVar25,param_10);
            }
          }
          else {
LAB_017ea7e8:
            dVar25 = 0.0;
          }
          uVar19 = uVar19 + 1;
          if (iVar3 != 0) {
            dVar25 = SQRT(dVar25);
          }
          *(double *)(local_b8 + (long)iVar7 * 0x10) = dVar25;
          *(undefined8 *)(local_b8 + (long)(int)(iVar7 << 1 | 1) * 8) = 0;
        } while (uVar19 != (long)iVar45);
      }
      goto joined_r0x017eb160;
    }
    iVar13 = (int)param_1[8];
    uVar17 = *param_1;
    uVar16 = uVar17 & 0xffffffff;
    if (iVar13 < 1) {
      local_158 = *(long *)(param_2 + 0x18);
      local_118 = *(long *)(param_2 + 0x20);
      local_130 = *(long *)(param_2 + 0x30);
      local_128 = *(long *)(param_2 + 0x38);
      local_170 = *(long *)(param_2 + 0x28);
      iVar14 = *(int *)(param_2 + 0x54);
    }
    else {
      local_158 = 0;
      local_118 = 0;
      local_170 = 0;
      local_130 = 0;
      local_128 = 0;
      iVar14 = 1;
    }
    uVar18 = param_1[3];
    dVar57 = *param_10;
    uVar19 = param_1[4];
    uVar30 = param_1[6];
    uVar22 = param_1[7];
    uVar20 = param_1[5];
    iVar3 = *(int *)((long)param_9 + 0xb4);
    iVar15 = *(int *)((long)param_1 + 0x54);
    uVar21 = param_1[10];
    iVar8 = (int)uVar17;
    if (*(int *)((long)param_9 + 0xc4) == 0) {
      FUN_017ddd54(3,iVar3,0,0,1,param_9,param_10);
      if (*(int *)((long)param_10 + 0x7b4) < 0) {
        return 0;
      }
    }
    else if (((param_4 == 0) && (param_5 == (long)iVar8)) && (param_9[1] = param_5, 0 < iVar8)) {
      uVar28 = param_9[10];
      if (uVar16 < 8) {
        uVar24 = 0;
      }
      else {
        puVar33 = (undefined8 *)(uVar28 + 0x10);
        uVar24 = uVar17 & 0xfffffff8;
        uVar23 = uVar24;
        do {
          puVar33[-1] = 0x100000001;
          puVar33[-2] = 0x100000001;
          puVar33[1] = 0x100000001;
          *puVar33 = 0x100000001;
          uVar23 = uVar23 - 8;
          puVar33 = puVar33 + 4;
        } while (uVar23 != 0);
        if ((uVar17 & 7) == 0) goto LAB_017e9d04;
      }
      lVar52 = uVar16 - uVar24;
      puVar26 = (undefined4 *)(uVar28 + uVar24 * 4);
      do {
        lVar52 = lVar52 + -1;
        *puVar26 = 1;
        puVar26 = puVar26 + 1;
      } while (lVar52 != 0);
    }
LAB_017e9d04:
    uVar4 = iVar45 - iVar7;
    dVar58 = 0.0;
    if (uVar4 != 0 && iVar7 <= iVar45) {
      uVar51 = param_9[0xb];
      local_c8 = param_9[9];
      uVar24 = param_9[10];
      uVar23 = param_9[7];
      local_c0 = param_9[8];
      puVar33 = (undefined8 *)param_10[0xf3];
      dVar48 = param_10[0xf4];
      uVar38 = param_9[6];
      dVar53 = param_10[0xf1];
      dVar47 = param_10[0xee];
      puVar46 = (undefined8 *)((long)puVar33 + ((long)(uVar16 << 0x20) >> 0x1d));
      uVar28 = (ulong)iVar7;
      dVar58 = 0.0;
      lVar52 = (long)dVar48 + -4;
      do {
        iVar9 = SUB84(dVar47,0);
        *(int *)((long)dVar53 + uVar28 * 4) = iVar9;
        iVar7 = iVar8;
        if (iVar13 < 1) {
          iVar49 = *(int *)(local_158 + uVar28 * 4);
          lVar32 = (long)iVar49;
          if (iVar14 == 0) {
            iVar27 = *(int *)(local_170 + uVar28 * 4) + iVar49;
          }
          else {
            iVar27 = *(int *)(local_158 + uVar28 * 4 + 4);
          }
          if (iVar49 < iVar27) {
            uVar44 = uVar17;
            do {
              iVar7 = *(int *)(local_118 + lVar32 * 4);
              iVar49 = *(int *)(uVar18 + (long)iVar7 * 4);
              lVar37 = (long)iVar49;
              if (iVar15 == 0) {
                iVar7 = *(int *)(uVar20 + (long)iVar7 * 4) + iVar49;
              }
              else {
                iVar7 = *(int *)(uVar18 + (long)(iVar7 + 1) * 4);
              }
              if (iVar49 < iVar7) {
                dVar47 = *(double *)(local_130 + lVar32 * 8);
                dVar25 = *(double *)(local_128 + lVar32 * 8);
                if ((int)uVar21 == 0) {
                  iVar35 = 0;
                  do {
                    iVar49 = *(int *)(uVar19 + lVar37 * 4);
                    lVar41 = (long)iVar49;
                    if (lVar41 <= (long)uVar28) {
                      lVar42 = lVar37 * 8;
                      puVar33[lVar41] =
                           (double)puVar33[lVar41] +
                           (dVar47 * *(double *)(uVar30 + lVar42) -
                           dVar25 * *(double *)(uVar22 + lVar42));
                      iVar35 = iVar35 + 1;
                      puVar46[lVar41] =
                           (double)puVar46[lVar41] +
                           dVar47 * *(double *)(uVar22 + lVar42) +
                           dVar25 * *(double *)(uVar30 + lVar42);
                      if ((iVar49 != -1) && (lVar41 < (long)uVar28)) {
                        uVar43 = 0;
                        do {
                          iVar36 = (int)uVar43;
                          if (iVar9 <= *(int *)((long)dVar53 + (long)iVar49 * 4)) {
                            if (0 < iVar36) goto LAB_017ea2a8;
                            goto LAB_017ea1c4;
                          }
                          *(int *)((long)dVar48 + uVar43 * 4) = iVar49;
                          lVar41 = (long)iVar49 * 4;
                          *(int *)((long)dVar53 + lVar41) = iVar9;
                        } while (((1 < *(int *)(uVar24 + lVar41)) &&
                                 (iVar49 = *(int *)(uVar23 + (long)*(int *)(uVar38 + (long)iVar49 *
                                                                                     4) * 4 + 4),
                                 iVar49 != -1)) &&
                                (uVar43 = uVar43 + 1, (long)iVar49 < (long)uVar28));
                        uVar43 = (ulong)(iVar36 + 1);
LAB_017ea2a8:
                        lVar41 = (uVar43 & 0xffffffff) + 1;
                        uVar31 = (uint)uVar43;
                        puVar26 = (undefined4 *)(lVar52 + (long)(int)uVar44 * 4);
                        do {
                          uVar31 = uVar31 - 1;
                          lVar41 = lVar41 + -1;
                          uVar44 = (ulong)((int)uVar44 - 1);
                          *puVar26 = *(undefined4 *)((long)dVar48 + (ulong)uVar31 * 4);
                          puVar26 = puVar26 + -1;
                        } while (1 < lVar41);
                      }
                    }
LAB_017ea1c4:
                    lVar37 = lVar37 + 1;
                  } while (lVar37 != iVar7);
                }
                else {
                  iVar36 = 0;
                  do {
                    iVar39 = *(int *)(uVar19 + lVar37 * 4);
                    lVar41 = (long)iVar39;
                    iVar35 = iVar36;
                    if ((long)uVar28 < lVar41) break;
                    lVar42 = lVar37 * 8;
                    puVar33[lVar41] =
                         (double)puVar33[lVar41] +
                         (dVar47 * *(double *)(uVar30 + lVar42) -
                         dVar25 * *(double *)(uVar22 + lVar42));
                    puVar46[lVar41] =
                         (double)puVar46[lVar41] +
                         dVar47 * *(double *)(uVar22 + lVar42) +
                         dVar25 * *(double *)(uVar30 + lVar42);
                    if ((iVar39 != -1) && (lVar41 < (long)uVar28)) {
                      uVar43 = 0;
                      do {
                        iVar35 = (int)uVar43;
                        if (iVar9 <= *(int *)((long)dVar53 + (long)iVar39 * 4)) {
                          if (0 < iVar35) goto LAB_017ea170;
                          goto LAB_017ea080;
                        }
                        *(int *)((long)dVar48 + uVar43 * 4) = iVar39;
                        lVar41 = (long)iVar39 * 4;
                        *(int *)((long)dVar53 + lVar41) = iVar9;
                      } while (((1 < *(int *)(uVar24 + lVar41)) &&
                               (iVar39 = *(int *)(uVar23 + (long)*(int *)(uVar38 + (long)iVar39 * 4)
                                                           * 4 + 4), iVar39 != -1)) &&
                              (uVar43 = uVar43 + 1, (long)iVar39 < (long)uVar28));
                      uVar43 = (ulong)(iVar35 + 1);
LAB_017ea170:
                      lVar41 = (uVar43 & 0xffffffff) + 1;
                      uVar31 = (uint)uVar43;
                      puVar26 = (undefined4 *)(lVar52 + (long)(int)uVar44 * 4);
                      do {
                        uVar31 = uVar31 - 1;
                        lVar41 = lVar41 + -1;
                        uVar44 = (ulong)((int)uVar44 - 1);
                        *puVar26 = *(undefined4 *)((long)dVar48 + (ulong)uVar31 * 4);
                        puVar26 = puVar26 + -1;
                      } while (1 < lVar41);
                    }
LAB_017ea080:
                    iVar36 = iVar36 + 1;
                    lVar37 = lVar37 + 1;
                    iVar35 = iVar7 - iVar49;
                  } while (iVar36 != iVar7 - iVar49);
                }
              }
              else {
                iVar35 = 0;
              }
              lVar32 = lVar32 + 1;
              dVar58 = dVar58 + (double)iVar35 * 8.0;
              iVar7 = (int)uVar44;
            } while (lVar32 != iVar27);
          }
        }
        else {
          iVar49 = *(int *)(uVar18 + uVar28 * 4);
          lVar32 = (long)iVar49;
          if (iVar15 == 0) {
            iVar27 = *(int *)(uVar20 + uVar28 * 4) + iVar49;
          }
          else {
            iVar27 = *(int *)(uVar18 + uVar28 * 4 + 4);
          }
          if (iVar49 < iVar27) {
            uVar44 = uVar17;
            if ((int)uVar21 == 0) {
              do {
                iVar7 = *(int *)(uVar19 + lVar32 * 4);
                lVar37 = (long)iVar7;
                if (lVar37 <= (long)uVar28) {
                  puVar33[lVar37] = *(undefined8 *)(uVar30 + lVar32 * 8);
                  puVar46[lVar37] = *(undefined8 *)(uVar22 + lVar32 * 8);
                  if ((iVar7 != -1) && (lVar37 < (long)uVar28)) {
                    uVar43 = 0;
                    do {
                      iVar49 = (int)uVar43;
                      if (iVar9 <= *(int *)((long)dVar53 + (long)iVar7 * 4)) {
                        if (0 < iVar49) goto LAB_017ea6f4;
                        goto LAB_017ea634;
                      }
                      *(int *)((long)dVar48 + uVar43 * 4) = iVar7;
                      lVar37 = (long)iVar7 * 4;
                      *(int *)((long)dVar53 + lVar37) = iVar9;
                    } while (((1 < *(int *)(uVar24 + lVar37)) &&
                             (iVar7 = *(int *)(uVar23 + (long)*(int *)(uVar38 + (long)iVar7 * 4) * 4
                                              + 4), iVar7 != -1)) &&
                            (uVar43 = uVar43 + 1, (long)iVar7 < (long)uVar28));
                    uVar43 = (ulong)(iVar49 + 1);
LAB_017ea6f4:
                    lVar37 = (uVar43 & 0xffffffff) + 1;
                    uVar31 = (uint)uVar43;
                    puVar26 = (undefined4 *)(lVar52 + (long)(int)uVar44 * 4);
                    do {
                      uVar31 = uVar31 - 1;
                      lVar37 = lVar37 + -1;
                      uVar44 = (ulong)((int)uVar44 - 1);
                      *puVar26 = *(undefined4 *)((long)dVar48 + (ulong)uVar31 * 4);
                      puVar26 = puVar26 + -1;
                    } while (1 < lVar37);
                  }
                }
LAB_017ea634:
                lVar32 = lVar32 + 1;
                iVar7 = (int)uVar44;
              } while (lVar32 != iVar27);
            }
            else {
              do {
                iVar49 = *(int *)(uVar19 + lVar32 * 4);
                lVar37 = (long)iVar49;
                iVar7 = (int)uVar44;
                if ((long)uVar28 < lVar37) break;
                puVar33[lVar37] = *(undefined8 *)(uVar30 + lVar32 * 8);
                puVar46[lVar37] = *(undefined8 *)(uVar22 + lVar32 * 8);
                if ((iVar49 != -1) && (lVar37 < (long)uVar28)) {
                  uVar43 = 0;
                  do {
                    iVar7 = (int)uVar43;
                    if (iVar9 <= *(int *)((long)dVar53 + (long)iVar49 * 4)) {
                      if (0 < iVar7) goto LAB_017e9f8c;
                      goto LAB_017e9ed0;
                    }
                    *(int *)((long)dVar48 + uVar43 * 4) = iVar49;
                    lVar37 = (long)iVar49 * 4;
                    *(int *)((long)dVar53 + lVar37) = iVar9;
                  } while (((1 < *(int *)(uVar24 + lVar37)) &&
                           (iVar49 = *(int *)(uVar23 + (long)*(int *)(uVar38 + (long)iVar49 * 4) * 4
                                             + 4), iVar49 != -1)) &&
                          (uVar43 = uVar43 + 1, (long)iVar49 < (long)uVar28));
                  uVar43 = (ulong)(iVar7 + 1);
LAB_017e9f8c:
                  lVar37 = (uVar43 & 0xffffffff) + 1;
                  uVar31 = (uint)uVar43;
                  puVar26 = (undefined4 *)(lVar52 + (long)(int)uVar44 * 4);
                  do {
                    uVar31 = uVar31 - 1;
                    lVar37 = lVar37 + -1;
                    uVar44 = (ulong)((int)uVar44 - 1);
                    *puVar26 = *(undefined4 *)((long)dVar48 + (ulong)uVar31 * 4);
                    puVar26 = puVar26 + -1;
                  } while (1 < lVar37);
                }
LAB_017e9ed0:
                lVar32 = lVar32 + 1;
                iVar7 = (int)uVar44;
              } while (iVar27 != (int)lVar32);
            }
          }
        }
        dVar25 = param_10[0xee];
        dVar47 = (double)((long)dVar25 + 1);
        param_10[0xee] = dVar47;
        if ((long)dVar25 < 0) {
          param_10[0xee] = -NAN;
          FUN_017da88c(param_10);
          dVar47 = param_10[0xee];
        }
        if (iVar13 < 1) {
          bVar5 = false;
        }
        else {
          bVar5 = (double)puVar46[uVar28] != 0.0;
        }
        dVar25 = (double)puVar33[uVar28] + *param_3;
        puVar33[uVar28] = 0;
        puVar46[uVar28] = 0;
        if (iVar7 < iVar8) {
          lVar32 = (long)iVar7;
          do {
            uVar31 = *(uint *)((long)dVar48 + lVar32 * 4);
            dVar60 = 0.0;
            uVar44 = -(ulong)(uVar31 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar31 << 3;
            dVar55 = *(double *)((long)puVar33 + uVar44);
            dVar54 = *(double *)((long)puVar46 + uVar44);
            *(undefined8 *)((long)puVar33 + uVar44) = 0;
            *(undefined8 *)((long)puVar46 + uVar44) = 0;
            uVar44 = -(ulong)(uVar31 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar31 << 2;
            iVar7 = *(int *)(uVar38 + uVar44);
            iVar9 = *(int *)(uVar24 + uVar44);
            dVar59 = *(double *)(local_c0 + (long)iVar7 * 8);
            uVar44 = (long)iVar7 + (long)iVar9;
            if ((dVar59 == 0.0) || ((int)param_9[1] <= (int)uVar31)) {
              dVar55 = 0.0;
            }
            else {
              dVar58 = dVar58 + (double)(iVar9 + -1) * 8.0 + 6.0;
              if (iVar3 == 0) {
                uVar43 = (ulong)(iVar7 + 1U);
                if (1 < iVar9) {
                  uVar43 = (ulong)(int)(iVar7 + 1U);
                  do {
                    iVar7 = *(int *)(uVar23 + uVar43 * 4);
                    lVar37 = uVar43 * 8;
                    puVar33[iVar7] =
                         (double)puVar33[iVar7] -
                         (dVar55 * *(double *)(local_c0 + lVar37) -
                         dVar54 * *(double *)(local_c8 + lVar37));
                    iVar7 = *(int *)(uVar23 + uVar43 * 4);
                    uVar43 = uVar43 + 1;
                    puVar46[iVar7] =
                         (double)puVar46[iVar7] -
                         (dVar55 * *(double *)(local_c8 + lVar37) +
                         dVar54 * *(double *)(local_c0 + lVar37));
                  } while ((long)uVar43 < (long)(int)uVar44);
                }
                dVar60 = -dVar54 / dVar59;
                dVar54 = (dVar55 * dVar55 + dVar54 * dVar54) / dVar59;
              }
              else {
                dVar56 = dVar55 / dVar59;
                dVar54 = dVar54 / dVar59;
                uVar43 = (ulong)(iVar7 + 1U);
                if (1 < iVar9) {
                  uVar43 = (ulong)(int)(iVar7 + 1U);
                  do {
                    iVar7 = *(int *)(uVar23 + uVar43 * 4);
                    lVar37 = uVar43 * 8;
                    puVar33[iVar7] =
                         (double)puVar33[iVar7] -
                         (dVar56 * *(double *)(local_c0 + lVar37) -
                         dVar54 * *(double *)(local_c8 + lVar37));
                    iVar7 = *(int *)(uVar23 + uVar43 * 4);
                    uVar43 = uVar43 + 1;
                    puVar46[iVar7] =
                         (double)puVar46[iVar7] -
                         (dVar56 * *(double *)(local_c8 + lVar37) +
                         dVar54 * *(double *)(local_c0 + lVar37));
                  } while ((long)uVar43 < (long)uVar44);
                }
                dVar60 = -dVar54;
                dVar54 = dVar56 * dVar56 + dVar54 * dVar54;
              }
              dVar55 = dVar55 / dVar59;
              dVar25 = dVar25 - dVar54;
              uVar44 = uVar43 & 0xffffffff;
            }
            lVar37 = (long)(int)uVar31;
            if (*(int *)(uVar38 + (long)*(int *)(uVar51 + lVar37 * 4) * 4) <= (int)uVar44) {
              iVar7 = FUN_017dcf70(lVar37,(long)iVar9 + 1,param_9,param_10);
              if (iVar7 == 0) {
                if (iVar8 < 1) {
                  return 0;
                }
                if ((uVar16 < 4) ||
                   ((puVar33 < puVar33 + uVar16 + (long)iVar8 && (puVar46 < puVar33 + uVar16)))) {
                  uVar30 = 0;
                }
                else {
                  uVar30 = uVar17 & 0xfffffffc;
                  uVar22 = uVar30;
                  puVar46 = puVar33;
                  do {
                    puVar46[1] = 0;
                    *puVar46 = 0;
                    puVar46[3] = 0;
                    puVar46[2] = 0;
                    puVar2 = puVar46 + iVar8;
                    uVar22 = uVar22 - 4;
                    puVar46 = puVar46 + 4;
                    puVar2[1] = 0;
                    *puVar2 = 0;
                    puVar2[3] = 0;
                    puVar2[2] = 0;
                  } while (uVar22 != 0);
                  if ((uVar17 & 3) == 0) {
                    return 0;
                  }
                }
                lVar52 = uVar16 - uVar30;
                puVar33 = puVar33 + uVar30;
                do {
                  *puVar33 = 0;
                  puVar33[iVar8] = 0;
                  lVar52 = lVar52 + -1;
                  puVar33 = puVar33 + 1;
                } while (lVar52 != 0);
                return 0;
              }
              uVar23 = param_9[7];
              local_c0 = param_9[8];
              local_c8 = param_9[9];
              uVar44 = (ulong)(uint)(*(int *)(uVar38 + lVar37 * 4) + iVar9);
            }
            *(int *)(uVar23 + (long)(int)uVar44 * 4) = (int)uVar28;
            uVar44 = -(uVar44 >> 0x1f & 1) & 0xfffffff800000000 | (uVar44 & 0xffffffff) << 3;
            *(double *)(local_c0 + uVar44) = dVar55;
            *(double *)(local_c8 + uVar44) = dVar60;
            lVar32 = lVar32 + 1;
            *(int *)(uVar24 + lVar37 * 4) = *(int *)(uVar24 + lVar37 * 4) + 1;
          } while ((int)lVar32 != iVar8);
        }
        lVar32 = (long)*(int *)(uVar38 + uVar28 * 4);
        *(int *)(uVar23 + lVar32 * 4) = (int)uVar28;
        if ((long)uVar28 < (long)(int)param_9[1]) {
          if (dVar57 <= 0.0) {
            if (iVar3 == 0) {
              if ((bVar5) || (dVar25 == 0.0)) goto LAB_017e9e00;
            }
            else if ((bVar5) || (dVar25 <= 0.0)) {
LAB_017e9e00:
              param_9[1] = uVar28;
              FUN_017dc43c(1,
                           "arvr/third-party/suitesparse/suitesparse/CHOLMOD/Cholesky/t_cholmod_rowfac.c"
                           ,0x1ae,"not positive definite",param_10);
              goto LAB_017e9e24;
            }
          }
          else {
            if (iVar3 != 0) {
              dVar25 = ABS(dVar25);
            }
            dVar25 = (double)FUN_017da900(dVar25,param_10);
          }
        }
        else {
LAB_017e9e24:
          dVar25 = 0.0;
        }
        uVar28 = uVar28 + 1;
        if (iVar3 != 0) {
          dVar25 = SQRT(dVar25);
        }
        lVar32 = lVar32 * 8;
        *(double *)(local_c0 + lVar32) = dVar25;
        *(undefined8 *)(local_c8 + lVar32) = 0;
      } while (uVar28 != (long)iVar45);
    }
    goto joined_r0x017eb160;
  }
  local_a8 = param_4;
  if (iVar13 != 3) {
    if (iVar13 != 2) {
      if (iVar13 != 1) {
        return local_94;
      }
      uVar17 = param_1[8];
      uVar16 = *param_1;
      if ((int)uVar17 < 1) {
        local_150 = *(long *)(param_2 + 0x18);
        local_110 = *(long *)(param_2 + 0x20);
        local_128 = *(long *)(param_2 + 0x30);
        local_160 = *(long *)(param_2 + 0x28);
        iVar13 = *(int *)(param_2 + 0x54);
      }
      else {
        local_150 = 0;
        local_110 = 0;
        local_160 = 0;
        local_128 = 0;
        iVar13 = 1;
      }
      uVar30 = param_1[3];
      uVar22 = param_1[4];
      dVar57 = *param_10;
      uVar18 = param_1[6];
      uVar19 = param_1[5];
      iVar3 = *(int *)((long)param_9 + 0xb4);
      iVar14 = *(int *)((long)param_1 + 0x54);
      uVar21 = param_1[10];
      iVar15 = (int)uVar16;
      if (*(int *)((long)param_9 + 0xc4) == 0) {
        FUN_017ddd54(1,iVar3,0,0,1,param_9,param_10);
        if (*(int *)((long)param_10 + 0x7b4) < 0) {
          return 0;
        }
      }
      else if (((param_4 == 0) && (param_5 == (long)iVar15)) && (param_9[1] = param_5, 0 < iVar15))
      {
        uVar20 = param_9[10];
        uVar28 = uVar16 & 0xffffffff;
        if (uVar28 < 8) {
          lVar32 = 0;
        }
        else {
          puVar33 = (undefined8 *)(uVar20 + 0x10);
          lVar32 = uVar28 - (uVar16 & 7);
          lVar52 = lVar32;
          do {
            puVar33[-1] = 0x100000001;
            puVar33[-2] = 0x100000001;
            puVar33[1] = 0x100000001;
            *puVar33 = 0x100000001;
            lVar52 = lVar52 + -8;
            puVar33 = puVar33 + 4;
          } while (lVar52 != 0);
          if ((uVar16 & 7) == 0) goto LAB_017eba44;
        }
        lVar52 = uVar28 - lVar32;
        puVar26 = (undefined4 *)(uVar20 + lVar32 * 4);
        do {
          lVar52 = lVar52 + -1;
          *puVar26 = 1;
          puVar26 = puVar26 + 1;
        } while (lVar52 != 0);
      }
LAB_017eba44:
      uVar4 = iVar45 - iVar7;
      dVar58 = 0.0;
      if (uVar4 != 0 && iVar7 <= iVar45) {
        uVar20 = param_9[10];
        uVar28 = param_9[0xb];
        __s = (void *)param_10[0xf3];
        dVar53 = param_10[0xf4];
        local_e8 = param_9[8];
        dVar48 = param_10[0xf1];
        dVar47 = param_10[0xee];
        dVar58 = 0.0;
        uVar23 = param_9[6];
        local_d0 = param_9[7];
        lVar52 = (long)dVar53 + -4;
        local_b8 = param_4;
        do {
          iVar7 = (int)local_b8;
          uVar24 = (ulong)iVar7;
          iVar8 = SUB84(dVar47,0);
          *(int *)((long)dVar48 + (long)iVar7 * 4) = iVar8;
          if ((int)uVar17 < 1) {
            iVar9 = *(int *)(local_150 + uVar24 * 4);
            lVar32 = (long)iVar9;
            if (iVar13 == 0) {
              iVar49 = *(int *)(local_160 + uVar24 * 4) + iVar9;
            }
            else {
              iVar49 = *(int *)(local_150 + uVar24 * 4 + 4);
            }
            if (iVar49 <= iVar9) goto LAB_017ebf10;
            uVar51 = uVar16;
            do {
              iVar9 = *(int *)(local_110 + lVar32 * 4);
              iVar27 = *(int *)(uVar30 + (long)iVar9 * 4);
              lVar37 = (long)iVar27;
              if (iVar14 == 0) {
                iVar9 = *(int *)(uVar19 + (long)iVar9 * 4) + iVar27;
              }
              else {
                iVar9 = *(int *)(uVar30 + (long)(iVar9 + 1) * 4);
              }
              if (iVar27 < iVar9) {
                dVar47 = *(double *)(local_128 + lVar32 * 8);
                if ((int)uVar21 == 0) {
                  iVar35 = 0;
                  do {
                    iVar27 = *(int *)(uVar22 + lVar37 * 4);
                    if (iVar27 <= iVar7) {
                      iVar35 = iVar35 + 1;
                      *(double *)((long)__s + (long)iVar27 * 8) =
                           *(double *)((long)__s + (long)iVar27 * 8) +
                           dVar47 * *(double *)(uVar18 + lVar37 * 8);
                      if ((iVar27 < iVar7) && (iVar27 != -1)) {
                        uVar38 = 0;
                        do {
                          iVar36 = (int)uVar38;
                          if (iVar8 <= *(int *)((long)dVar48 + (long)iVar27 * 4)) {
                            if (0 < iVar36) goto LAB_017ebed4;
                            goto LAB_017ebe28;
                          }
                          *(int *)((long)dVar53 + uVar38 * 4) = iVar27;
                          lVar41 = (long)iVar27 * 4;
                          *(int *)((long)dVar48 + lVar41) = iVar8;
                        } while (((1 < *(int *)(uVar20 + lVar41)) &&
                                 (iVar27 = *(int *)(local_d0 +
                                                    (long)*(int *)(uVar23 + (long)iVar27 * 4) * 4 +
                                                   4), iVar27 < iVar7)) &&
                                (uVar38 = uVar38 + 1, iVar27 != -1));
                        uVar38 = (ulong)(iVar36 + 1);
LAB_017ebed4:
                        lVar41 = (uVar38 & 0xffffffff) + 1;
                        uVar31 = (uint)uVar38;
                        puVar26 = (undefined4 *)(lVar52 + (long)(int)uVar51 * 4);
                        do {
                          uVar31 = uVar31 - 1;
                          lVar41 = lVar41 + -1;
                          uVar51 = (ulong)((int)uVar51 - 1);
                          *puVar26 = *(undefined4 *)((long)dVar53 + (ulong)uVar31 * 4);
                          puVar26 = puVar26 + -1;
                        } while (1 < lVar41);
                      }
                    }
LAB_017ebe28:
                    lVar37 = lVar37 + 1;
                  } while (lVar37 != iVar9);
                }
                else {
                  iVar36 = 0;
                  do {
                    iVar39 = *(int *)(uVar22 + lVar37 * 4);
                    iVar35 = iVar36;
                    if (iVar7 < iVar39) break;
                    *(double *)((long)__s + (long)iVar39 * 8) =
                         *(double *)((long)__s + (long)iVar39 * 8) +
                         dVar47 * *(double *)(uVar18 + lVar37 * 8);
                    if ((iVar39 < iVar7) && (iVar39 != -1)) {
                      uVar38 = 0;
                      do {
                        iVar35 = (int)uVar38;
                        if (iVar8 <= *(int *)((long)dVar48 + (long)iVar39 * 4)) {
                          if (0 < iVar35) goto LAB_017ebdcc;
                          goto LAB_017ebd24;
                        }
                        *(int *)((long)dVar53 + uVar38 * 4) = iVar39;
                        lVar41 = (long)iVar39 * 4;
                        *(int *)((long)dVar48 + lVar41) = iVar8;
                      } while (((1 < *(int *)(uVar20 + lVar41)) &&
                               (iVar39 = *(int *)(local_d0 +
                                                  (long)*(int *)(uVar23 + (long)iVar39 * 4) * 4 + 4)
                               , iVar39 < iVar7)) && (uVar38 = uVar38 + 1, iVar39 != -1));
                      uVar38 = (ulong)(iVar35 + 1);
LAB_017ebdcc:
                      lVar41 = (uVar38 & 0xffffffff) + 1;
                      uVar31 = (uint)uVar38;
                      puVar26 = (undefined4 *)(lVar52 + (long)(int)uVar51 * 4);
                      do {
                        uVar31 = uVar31 - 1;
                        lVar41 = lVar41 + -1;
                        uVar51 = (ulong)((int)uVar51 - 1);
                        *puVar26 = *(undefined4 *)((long)dVar53 + (ulong)uVar31 * 4);
                        puVar26 = puVar26 + -1;
                      } while (1 < lVar41);
                    }
LAB_017ebd24:
                    iVar36 = iVar36 + 1;
                    lVar37 = lVar37 + 1;
                    iVar35 = iVar9 - iVar27;
                  } while (iVar36 != iVar9 - iVar27);
                }
              }
              else {
                iVar35 = 0;
              }
              iVar9 = (int)uVar51;
              lVar32 = lVar32 + 1;
              dVar58 = dVar58 + (double)iVar35 + (double)iVar35;
            } while (lVar32 != iVar49);
LAB_017ec008:
            bVar5 = iVar9 < iVar15;
            if ((param_6 != 0) && (iVar9 < iVar15)) {
              piVar29 = (int *)((long)dVar53 + (long)iVar9 * 4);
              lVar32 = (long)iVar15 - (long)iVar9;
              do {
                if (param_7 <= *(int *)(param_6 + (long)*piVar29 * 4)) {
                  *(undefined8 *)((long)__s + (long)*piVar29 * 8) = 0;
                }
                lVar32 = lVar32 + -1;
                piVar29 = piVar29 + 1;
              } while (lVar32 != 0);
              bVar5 = true;
            }
          }
          else {
            iVar9 = *(int *)(uVar30 + uVar24 * 4);
            lVar32 = (long)iVar9;
            if (iVar14 == 0) {
              iVar49 = *(int *)(uVar19 + uVar24 * 4) + iVar9;
            }
            else {
              iVar49 = *(int *)(uVar30 + uVar24 * 4 + 4);
            }
            if (iVar9 < iVar49) {
              uVar51 = uVar16;
              if ((int)uVar21 == 0) {
                do {
                  iVar9 = *(int *)(uVar22 + lVar32 * 4);
                  if (((iVar9 <= iVar7) &&
                      (*(undefined8 *)((long)__s + (long)iVar9 * 8) =
                            *(undefined8 *)(uVar18 + lVar32 * 8), iVar9 < iVar7)) && (iVar9 != -1))
                  {
                    uVar38 = 0;
                    do {
                      iVar27 = (int)uVar38;
                      if (iVar8 <= *(int *)((long)dVar48 + (long)iVar9 * 4)) {
                        if (0 < iVar27) goto LAB_017ebfd4;
                        goto LAB_017ebf28;
                      }
                      *(int *)((long)dVar53 + uVar38 * 4) = iVar9;
                      lVar37 = (long)iVar9 * 4;
                      *(int *)((long)dVar48 + lVar37) = iVar8;
                    } while (((1 < *(int *)(uVar20 + lVar37)) &&
                             (iVar9 = *(int *)(local_d0 +
                                               (long)*(int *)(uVar23 + (long)iVar9 * 4) * 4 + 4),
                             iVar9 < iVar7)) && (uVar38 = uVar38 + 1, iVar9 != -1));
                    uVar38 = (ulong)(iVar27 + 1);
LAB_017ebfd4:
                    lVar37 = (uVar38 & 0xffffffff) + 1;
                    uVar31 = (uint)uVar38;
                    puVar26 = (undefined4 *)(lVar52 + (long)(int)uVar51 * 4);
                    do {
                      uVar31 = uVar31 - 1;
                      lVar37 = lVar37 + -1;
                      uVar51 = (ulong)((int)uVar51 - 1);
                      *puVar26 = *(undefined4 *)((long)dVar53 + (ulong)uVar31 * 4);
                      puVar26 = puVar26 + -1;
                    } while (1 < lVar37);
                  }
LAB_017ebf28:
                  iVar9 = (int)uVar51;
                  lVar32 = lVar32 + 1;
                } while (lVar32 != iVar49);
              }
              else {
                do {
                  iVar9 = (int)uVar51;
                  iVar27 = *(int *)(uVar22 + lVar32 * 4);
                  if (iVar7 < iVar27) break;
                  *(undefined8 *)((long)__s + (long)iVar27 * 8) =
                       *(undefined8 *)(uVar18 + lVar32 * 8);
                  if ((iVar27 < iVar7) && (iVar27 != -1)) {
                    uVar38 = 0;
                    do {
                      iVar35 = (int)uVar38;
                      if (iVar8 <= *(int *)((long)dVar48 + (long)iVar27 * 4)) {
                        if (0 < iVar35) goto LAB_017ebc48;
                        goto LAB_017ebb9c;
                      }
                      *(int *)((long)dVar53 + uVar38 * 4) = iVar27;
                      lVar37 = (long)iVar27 * 4;
                      *(int *)((long)dVar48 + lVar37) = iVar8;
                    } while (((1 < *(int *)(uVar20 + lVar37)) &&
                             (iVar27 = *(int *)(local_d0 +
                                                (long)*(int *)(uVar23 + (long)iVar27 * 4) * 4 + 4),
                             iVar27 < iVar7)) && (uVar38 = uVar38 + 1, iVar27 != -1));
                    uVar38 = (ulong)(iVar35 + 1);
LAB_017ebc48:
                    lVar37 = (uVar38 & 0xffffffff) + 1;
                    uVar31 = (uint)uVar38;
                    puVar26 = (undefined4 *)(lVar52 + (long)iVar9 * 4);
                    do {
                      uVar31 = uVar31 - 1;
                      lVar37 = lVar37 + -1;
                      uVar51 = (ulong)((int)uVar51 - 1);
                      *puVar26 = *(undefined4 *)((long)dVar53 + (ulong)uVar31 * 4);
                      puVar26 = puVar26 + -1;
                    } while (1 < lVar37);
                  }
LAB_017ebb9c:
                  iVar9 = (int)uVar51;
                  lVar32 = lVar32 + 1;
                } while (iVar49 != (int)lVar32);
              }
              goto LAB_017ec008;
            }
LAB_017ebf10:
            bVar5 = false;
            iVar9 = iVar15;
          }
          dVar25 = param_10[0xee];
          dVar47 = (double)((long)dVar25 + 1);
          param_10[0xee] = dVar47;
          if ((long)dVar25 < 0) {
            param_10[0xee] = -NAN;
            FUN_017da88c(param_10);
            dVar47 = param_10[0xee];
          }
          dVar54 = *param_3;
          dVar25 = *(double *)((long)__s + uVar24 * 8);
          *(undefined8 *)((long)__s + uVar24 * 8) = 0;
          dVar25 = dVar25 + dVar54;
          if (bVar5) {
            lVar32 = (long)iVar9;
            if (iVar3 == 0) {
              do {
                uVar31 = *(uint *)((long)dVar53 + lVar32 * 4);
                dVar59 = 0.0;
                uVar51 = -(ulong)(uVar31 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar31 << 3;
                dVar54 = *(double *)((long)__s + uVar51);
                *(undefined8 *)((long)__s + uVar51) = 0;
                uVar51 = -(ulong)(uVar31 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar31 << 2;
                iVar8 = *(int *)(uVar23 + uVar51);
                iVar9 = *(int *)(uVar20 + uVar51);
                dVar55 = *(double *)(local_e8 + (long)iVar8 * 8);
                uVar51 = (long)iVar8 + (long)iVar9;
                if ((dVar55 != 0.0) && ((int)uVar31 < (int)param_9[1])) {
                  uVar38 = (ulong)(iVar8 + 1U);
                  if (1 < iVar9) {
                    uVar38 = (ulong)(int)(iVar8 + 1U);
                    do {
                      lVar37 = uVar38 * 4;
                      lVar41 = uVar38 * 8;
                      uVar38 = uVar38 + 1;
                      lVar37 = (long)*(int *)(local_d0 + lVar37) * 8;
                      *(double *)((long)__s + lVar37) =
                           *(double *)((long)__s + lVar37) - dVar54 * *(double *)(local_e8 + lVar41)
                      ;
                    } while ((long)uVar38 < (long)uVar51);
                  }
                  dVar59 = dVar54 / dVar55;
                  dVar58 = dVar58 + (double)(iVar9 + -1) + (double)(iVar9 + -1) + 3.0;
                  dVar25 = dVar25 - dVar54 * dVar59;
                  uVar51 = uVar38 & 0xffffffff;
                }
                lVar37 = (long)(int)uVar31;
                iVar8 = (int)uVar51;
                if (*(int *)(uVar23 + (long)*(int *)(uVar28 + lVar37 * 4) * 4) <= iVar8) {
                  iVar8 = FUN_017dcf70(lVar37,(long)iVar9 + 1,param_9,param_10);
                  if (iVar8 == 0) goto LAB_017ec3b8;
                  local_d0 = param_9[7];
                  local_e8 = param_9[8];
                  iVar8 = *(int *)(uVar23 + lVar37 * 4) + iVar9;
                }
                *(int *)(local_d0 + (long)iVar8 * 4) = iVar7;
                *(double *)(local_e8 + (long)iVar8 * 8) = dVar59;
                lVar32 = lVar32 + 1;
                *(int *)(uVar20 + lVar37 * 4) = *(int *)(uVar20 + lVar37 * 4) + 1;
              } while ((int)lVar32 != iVar15);
            }
            else {
              do {
                uVar31 = *(uint *)((long)dVar53 + lVar32 * 4);
                dVar59 = 0.0;
                uVar51 = -(ulong)(uVar31 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar31 << 3;
                dVar54 = *(double *)((long)__s + uVar51);
                *(undefined8 *)((long)__s + uVar51) = 0;
                uVar51 = -(ulong)(uVar31 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar31 << 2;
                iVar8 = *(int *)(uVar23 + uVar51);
                iVar9 = *(int *)(uVar20 + uVar51);
                dVar55 = *(double *)(local_e8 + (long)iVar8 * 8);
                uVar51 = (long)iVar8 + (long)iVar9;
                if ((dVar55 != 0.0) && ((int)uVar31 < (int)param_9[1])) {
                  dVar59 = dVar54 / dVar55;
                  uVar38 = (ulong)(iVar8 + 1U);
                  if (1 < iVar9) {
                    uVar38 = (ulong)(int)(iVar8 + 1U);
                    do {
                      lVar37 = uVar38 * 4;
                      lVar41 = uVar38 * 8;
                      uVar38 = uVar38 + 1;
                      lVar37 = (long)*(int *)(local_d0 + lVar37) * 8;
                      *(double *)((long)__s + lVar37) =
                           *(double *)((long)__s + lVar37) - dVar59 * *(double *)(local_e8 + lVar41)
                      ;
                    } while ((long)uVar38 < (long)uVar51);
                  }
                  dVar58 = dVar58 + (double)(iVar9 + -1) + (double)(iVar9 + -1) + 3.0;
                  dVar25 = dVar25 - dVar59 * dVar59;
                  uVar51 = uVar38 & 0xffffffff;
                }
                lVar37 = (long)(int)uVar31;
                iVar8 = (int)uVar51;
                if (*(int *)(uVar23 + (long)*(int *)(uVar28 + lVar37 * 4) * 4) <= iVar8) {
                  iVar8 = FUN_017dcf70(lVar37,(long)iVar9 + 1,param_9,param_10);
                  if (iVar8 == 0) goto LAB_017ec3b8;
                  local_d0 = param_9[7];
                  local_e8 = param_9[8];
                  iVar8 = *(int *)(uVar23 + lVar37 * 4) + iVar9;
                }
                *(int *)(local_d0 + (long)iVar8 * 4) = iVar7;
                *(double *)(local_e8 + (long)iVar8 * 8) = dVar59;
                lVar32 = lVar32 + 1;
                *(int *)(uVar20 + lVar37 * 4) = *(int *)(uVar20 + lVar37 * 4) + 1;
              } while ((int)lVar32 != iVar15);
            }
          }
          lVar32 = (long)*(int *)(uVar23 + uVar24 * 4);
          *(int *)(local_d0 + lVar32 * 4) = iVar7;
          if (iVar7 < (int)param_9[1]) {
            if (dVar57 <= 0.0) {
              if (iVar3 == 0) {
                if (dVar25 == 0.0) goto LAB_017ebab0;
              }
              else if (dVar25 <= 0.0) {
LAB_017ebab0:
                param_9[1] = uVar24;
                FUN_017dc43c(1,
                             "arvr/third-party/suitesparse/suitesparse/CHOLMOD/Cholesky/t_cholmod_rowfac.c"
                             ,0x1ae,"not positive definite",param_10);
                goto LAB_017ebad8;
              }
            }
            else {
              if (iVar3 != 0) {
                dVar25 = ABS(dVar25);
              }
              dVar25 = (double)FUN_017da900(dVar25,param_10);
            }
          }
          else {
LAB_017ebad8:
            dVar25 = 0.0;
          }
          if (iVar3 != 0) {
            dVar25 = SQRT(dVar25);
          }
          *(double *)(local_e8 + lVar32 * 8) = dVar25;
          uVar31 = *(uint *)(param_8 + uVar24 * 4);
          local_b8 = (ulong)uVar31;
        } while ((int)uVar31 < iVar45);
      }
      goto joined_r0x017eb160;
    }
    iVar13 = (int)param_1[8];
    uVar17 = *param_1;
    if (iVar13 < 1) {
      local_158 = *(long *)(param_2 + 0x18);
      local_118 = *(long *)(param_2 + 0x20);
      local_130 = *(long *)(param_2 + 0x30);
      local_168 = *(long *)(param_2 + 0x28);
      iVar14 = *(int *)(param_2 + 0x54);
    }
    else {
      local_158 = 0;
      local_118 = 0;
      local_168 = 0;
      local_130 = 0;
      iVar14 = 1;
    }
    uVar16 = param_1[3];
    uVar30 = param_1[4];
    dVar57 = *param_10;
    uVar21 = param_1[6];
    uVar18 = param_1[5];
    iVar3 = *(int *)((long)param_9 + 0xb4);
    iVar15 = *(int *)((long)param_1 + 0x54);
    uVar22 = param_1[10];
    iVar8 = (int)uVar17;
    if (*(int *)((long)param_9 + 0xc4) == 0) {
      FUN_017ddd54(2,iVar3,0,0,1,param_9,param_10);
      if (*(int *)((long)param_10 + 0x7b4) < 0) {
        return 0;
      }
    }
    else if (((param_4 == 0) && (param_5 == (long)iVar8)) && (param_9[1] = param_5, 0 < iVar8)) {
      uVar19 = param_9[10];
      uVar20 = uVar17 & 0xffffffff;
      if (uVar20 < 8) {
        lVar32 = 0;
      }
      else {
        puVar33 = (undefined8 *)(uVar19 + 0x10);
        lVar32 = uVar20 - (uVar17 & 7);
        lVar52 = lVar32;
        do {
          puVar33[-1] = 0x100000001;
          puVar33[-2] = 0x100000001;
          puVar33[1] = 0x100000001;
          *puVar33 = 0x100000001;
          lVar52 = lVar52 + -8;
          puVar33 = puVar33 + 4;
        } while (lVar52 != 0);
        if ((uVar17 & 7) == 0) goto LAB_017ecfb4;
      }
      lVar52 = uVar20 - lVar32;
      puVar26 = (undefined4 *)(uVar19 + lVar32 * 4);
      do {
        lVar52 = lVar52 + -1;
        *puVar26 = 1;
        puVar26 = puVar26 + 1;
      } while (lVar52 != 0);
    }
LAB_017ecfb4:
    uVar4 = iVar45 - iVar7;
    dVar58 = 0.0;
    if (uVar4 != 0 && iVar7 <= iVar45) {
      uVar19 = param_9[10];
      uVar20 = param_9[0xb];
      dVar48 = param_10[0xf1];
      dVar53 = param_10[0xf4];
      local_140 = param_9[8];
      __s = (void *)param_10[0xf3];
      dVar47 = param_10[0xee];
      dVar58 = 0.0;
      uVar28 = param_9[6];
      local_e0 = param_9[7];
      lVar52 = (long)dVar53 + -4;
      do {
        iVar7 = (int)local_a8;
        uVar23 = (ulong)iVar7;
        iVar9 = SUB84(dVar47,0);
        *(int *)((long)dVar48 + (long)iVar7 * 4) = iVar9;
        if (iVar13 < 1) {
          iVar49 = *(int *)(local_158 + uVar23 * 4);
          lVar32 = (long)iVar49;
          if (iVar14 == 0) {
            iVar27 = *(int *)(local_168 + uVar23 * 4) + iVar49;
          }
          else {
            iVar27 = *(int *)(local_158 + uVar23 * 4 + 4);
          }
          if (iVar27 <= iVar49) goto LAB_017ed570;
          uVar24 = uVar17;
          do {
            iVar49 = *(int *)(local_118 + lVar32 * 4);
            iVar35 = *(int *)(uVar16 + (long)iVar49 * 4);
            lVar37 = (long)iVar35;
            if (iVar15 == 0) {
              iVar49 = *(int *)(uVar18 + (long)iVar49 * 4) + iVar35;
            }
            else {
              iVar49 = *(int *)(uVar16 + (long)(iVar49 + 1) * 4);
            }
            if (iVar35 < iVar49) {
              dVar47 = *(double *)(local_130 + (long)((int)lVar32 << 1) * 8);
              dVar25 = *(double *)(local_130 + ((long)(int)lVar32 << 4 | 8U));
              if ((int)uVar22 == 0) {
                iVar36 = 0;
                do {
                  iVar35 = *(int *)(uVar30 + lVar37 * 4);
                  if (iVar35 <= iVar7) {
                    uVar31 = (int)lVar37 << 1;
                    uVar51 = (long)(int)lVar37 << 4 | 8;
                    uVar44 = -(ulong)(uVar31 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar31 << 3;
                    *(double *)((long)__s + (long)iVar35 * 0x10) =
                         *(double *)((long)__s + (long)iVar35 * 0x10) +
                         (dVar47 * *(double *)(uVar21 + uVar44) -
                         dVar25 * *(double *)(uVar21 + uVar51));
                    uVar38 = -(ulong)((uint)(iVar35 << 1) >> 0x1f) & 0xfffffff800000000 |
                             (ulong)(iVar35 << 1 | 1) << 3;
                    iVar36 = iVar36 + 1;
                    *(double *)((long)__s + uVar38) =
                         *(double *)((long)__s + uVar38) +
                         dVar47 * *(double *)(uVar21 + uVar51) +
                         dVar25 * *(double *)(uVar21 + uVar44);
                    if ((iVar35 < iVar7) && (iVar35 != -1)) {
                      uVar51 = 0;
                      do {
                        iVar39 = (int)uVar51;
                        if (iVar9 <= *(int *)((long)dVar48 + (long)iVar35 * 4)) {
                          if (0 < iVar39) goto LAB_017ed534;
                          goto LAB_017ed43c;
                        }
                        *(int *)((long)dVar53 + uVar51 * 4) = iVar35;
                        lVar41 = (long)iVar35 * 4;
                        *(int *)((long)dVar48 + lVar41) = iVar9;
                      } while (((1 < *(int *)(uVar19 + lVar41)) &&
                               (iVar35 = *(int *)(local_e0 +
                                                  (long)*(int *)(uVar28 + (long)iVar35 * 4) * 4 + 4)
                               , iVar35 < iVar7)) && (uVar51 = uVar51 + 1, iVar35 != -1));
                      uVar51 = (ulong)(iVar39 + 1);
LAB_017ed534:
                      lVar41 = (uVar51 & 0xffffffff) + 1;
                      uVar31 = (uint)uVar51;
                      puVar26 = (undefined4 *)(lVar52 + (long)(int)uVar24 * 4);
                      do {
                        uVar31 = uVar31 - 1;
                        lVar41 = lVar41 + -1;
                        uVar24 = (ulong)((int)uVar24 - 1);
                        *puVar26 = *(undefined4 *)((long)dVar53 + (ulong)uVar31 * 4);
                        puVar26 = puVar26 + -1;
                      } while (1 < lVar41);
                    }
                  }
LAB_017ed43c:
                  lVar37 = lVar37 + 1;
                } while (lVar37 != iVar49);
              }
              else {
                iVar39 = 0;
                do {
                  iVar40 = *(int *)(uVar30 + lVar37 * 4);
                  iVar36 = iVar39;
                  if (iVar7 < iVar40) break;
                  uVar31 = (int)lVar37 << 1;
                  uVar51 = (long)(int)lVar37 << 4 | 8;
                  uVar44 = -(ulong)(uVar31 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar31 << 3;
                  *(double *)((long)__s + (long)iVar40 * 0x10) =
                       *(double *)((long)__s + (long)iVar40 * 0x10) +
                       (dVar47 * *(double *)(uVar21 + uVar44) -
                       dVar25 * *(double *)(uVar21 + uVar51));
                  uVar38 = -(ulong)((uint)(iVar40 << 1) >> 0x1f) & 0xfffffff800000000 |
                           (ulong)(iVar40 << 1 | 1) << 3;
                  *(double *)((long)__s + uVar38) =
                       *(double *)((long)__s + uVar38) +
                       dVar47 * *(double *)(uVar21 + uVar51) + dVar25 * *(double *)(uVar21 + uVar44)
                  ;
                  if ((iVar40 < iVar7) && (iVar40 != -1)) {
                    uVar51 = 0;
                    do {
                      iVar36 = (int)uVar51;
                      if (iVar9 <= *(int *)((long)dVar48 + (long)iVar40 * 4)) {
                        if (0 < iVar36) goto LAB_017ed3e0;
                        goto LAB_017ed2e8;
                      }
                      *(int *)((long)dVar53 + uVar51 * 4) = iVar40;
                      lVar41 = (long)iVar40 * 4;
                      *(int *)((long)dVar48 + lVar41) = iVar9;
                    } while (((1 < *(int *)(uVar19 + lVar41)) &&
                             (iVar40 = *(int *)(local_e0 +
                                                (long)*(int *)(uVar28 + (long)iVar40 * 4) * 4 + 4),
                             iVar40 < iVar7)) && (uVar51 = uVar51 + 1, iVar40 != -1));
                    uVar51 = (ulong)(iVar36 + 1);
LAB_017ed3e0:
                    lVar41 = (uVar51 & 0xffffffff) + 1;
                    uVar31 = (uint)uVar51;
                    puVar26 = (undefined4 *)(lVar52 + (long)(int)uVar24 * 4);
                    do {
                      uVar31 = uVar31 - 1;
                      lVar41 = lVar41 + -1;
                      uVar24 = (ulong)((int)uVar24 - 1);
                      *puVar26 = *(undefined4 *)((long)dVar53 + (ulong)uVar31 * 4);
                      puVar26 = puVar26 + -1;
                    } while (1 < lVar41);
                  }
LAB_017ed2e8:
                  iVar39 = iVar39 + 1;
                  lVar37 = lVar37 + 1;
                  iVar36 = iVar49 - iVar35;
                } while (iVar39 != iVar49 - iVar35);
              }
            }
            else {
              iVar36 = 0;
            }
            iVar49 = (int)uVar24;
            lVar32 = lVar32 + 1;
            dVar58 = dVar58 + (double)iVar36 * 8.0;
          } while (lVar32 != iVar27);
LAB_017ed698:
          bVar5 = iVar49 < iVar8;
          if ((param_6 != 0) && (iVar49 < iVar8)) {
            piVar29 = (int *)((long)dVar53 + (long)iVar49 * 4);
            lVar32 = (long)iVar8 - (long)iVar49;
            do {
              if (param_7 <= *(int *)(param_6 + (long)*piVar29 * 4)) {
                puVar33 = (undefined8 *)((long)__s + (long)*piVar29 * 0x10);
                *puVar33 = 0;
                puVar33[1] = 0;
              }
              lVar32 = lVar32 + -1;
              piVar29 = piVar29 + 1;
            } while (lVar32 != 0);
            bVar5 = true;
          }
        }
        else {
          iVar49 = *(int *)(uVar16 + uVar23 * 4);
          lVar32 = (long)iVar49;
          if (iVar15 == 0) {
            iVar27 = *(int *)(uVar18 + uVar23 * 4) + iVar49;
          }
          else {
            iVar27 = *(int *)(uVar16 + uVar23 * 4 + 4);
          }
          if (iVar49 < iVar27) {
            uVar24 = uVar17;
            if ((int)uVar22 == 0) {
              do {
                iVar49 = *(int *)(uVar30 + lVar32 * 4);
                if (iVar49 <= iVar7) {
                  *(undefined8 *)((long)__s + (long)iVar49 * 0x10) =
                       *(undefined8 *)(uVar21 + (long)((int)lVar32 << 1) * 8);
                  *(undefined8 *)((long)__s + (long)(int)(iVar49 << 1 | 1) * 8) =
                       *(undefined8 *)(uVar21 + ((long)(int)lVar32 << 4 | 8U));
                  if ((iVar49 < iVar7) && (iVar49 != -1)) {
                    uVar51 = 0;
                    do {
                      iVar35 = (int)uVar51;
                      if (iVar9 <= *(int *)((long)dVar48 + (long)iVar49 * 4)) {
                        if (0 < iVar35) goto LAB_017ed664;
                        goto LAB_017ed588;
                      }
                      *(int *)((long)dVar53 + uVar51 * 4) = iVar49;
                      lVar37 = (long)iVar49 * 4;
                      *(int *)((long)dVar48 + lVar37) = iVar9;
                    } while (((1 < *(int *)(uVar19 + lVar37)) &&
                             (iVar49 = *(int *)(local_e0 +
                                                (long)*(int *)(uVar28 + (long)iVar49 * 4) * 4 + 4),
                             iVar49 < iVar7)) && (uVar51 = uVar51 + 1, iVar49 != -1));
                    uVar51 = (ulong)(iVar35 + 1);
LAB_017ed664:
                    lVar37 = (uVar51 & 0xffffffff) + 1;
                    uVar31 = (uint)uVar51;
                    puVar26 = (undefined4 *)(lVar52 + (long)(int)uVar24 * 4);
                    do {
                      uVar31 = uVar31 - 1;
                      lVar37 = lVar37 + -1;
                      uVar24 = (ulong)((int)uVar24 - 1);
                      *puVar26 = *(undefined4 *)((long)dVar53 + (ulong)uVar31 * 4);
                      puVar26 = puVar26 + -1;
                    } while (1 < lVar37);
                  }
                }
LAB_017ed588:
                iVar49 = (int)uVar24;
                lVar32 = lVar32 + 1;
              } while (lVar32 != iVar27);
            }
            else {
              do {
                iVar49 = (int)uVar24;
                iVar35 = *(int *)(uVar30 + lVar32 * 4);
                if (iVar7 < iVar35) break;
                *(undefined8 *)((long)__s + (long)iVar35 * 0x10) =
                     *(undefined8 *)(uVar21 + (long)((int)lVar32 << 1) * 8);
                *(undefined8 *)((long)__s + (long)(int)(iVar35 << 1 | 1) * 8) =
                     *(undefined8 *)(uVar21 + ((long)(int)lVar32 << 4 | 8U));
                if ((iVar35 < iVar7) && (iVar35 != -1)) {
                  uVar51 = 0;
                  do {
                    iVar36 = (int)uVar51;
                    if (iVar9 <= *(int *)((long)dVar48 + (long)iVar35 * 4)) {
                      if (0 < iVar36) goto LAB_017ed1f8;
                      goto LAB_017ed11c;
                    }
                    *(int *)((long)dVar53 + uVar51 * 4) = iVar35;
                    lVar37 = (long)iVar35 * 4;
                    *(int *)((long)dVar48 + lVar37) = iVar9;
                  } while (((1 < *(int *)(uVar19 + lVar37)) &&
                           (iVar35 = *(int *)(local_e0 +
                                              (long)*(int *)(uVar28 + (long)iVar35 * 4) * 4 + 4),
                           iVar35 < iVar7)) && (uVar51 = uVar51 + 1, iVar35 != -1));
                  uVar51 = (ulong)(iVar36 + 1);
LAB_017ed1f8:
                  lVar37 = (uVar51 & 0xffffffff) + 1;
                  uVar31 = (uint)uVar51;
                  puVar26 = (undefined4 *)(lVar52 + (long)iVar49 * 4);
                  do {
                    uVar31 = uVar31 - 1;
                    lVar37 = lVar37 + -1;
                    uVar24 = (ulong)((int)uVar24 - 1);
                    *puVar26 = *(undefined4 *)((long)dVar53 + (ulong)uVar31 * 4);
                    puVar26 = puVar26 + -1;
                  } while (1 < lVar37);
                }
LAB_017ed11c:
                iVar49 = (int)uVar24;
                lVar32 = lVar32 + 1;
              } while (iVar27 != (int)lVar32);
            }
            goto LAB_017ed698;
          }
LAB_017ed570:
          bVar5 = false;
          iVar49 = iVar8;
        }
        dVar25 = param_10[0xee];
        dVar47 = (double)((long)dVar25 + 1);
        param_10[0xee] = dVar47;
        if ((long)dVar25 < 0) {
          param_10[0xee] = -NAN;
          FUN_017da88c(param_10);
          dVar47 = param_10[0xee];
        }
        pdVar34 = (double *)((long)__s + uVar23 * 0x10);
        if (iVar13 < 1) {
          bVar6 = false;
        }
        else {
          bVar6 = *(double *)((long)__s + (long)(int)(iVar7 << 1 | 1) * 8) != 0.0;
        }
        dVar25 = *pdVar34 + *param_3;
        *pdVar34 = 0.0;
        pdVar34[1] = 0.0;
        if (bVar5) {
          lVar32 = (long)iVar49;
          do {
            uVar31 = *(uint *)((long)dVar53 + lVar32 * 4);
            dVar60 = 0.0;
            pdVar34 = (double *)((long)__s + (long)(int)uVar31 * 0x10);
            dVar55 = *pdVar34;
            dVar54 = *(double *)((long)__s + (long)(int)(uVar31 << 1 | 1) * 8);
            *pdVar34 = 0.0;
            pdVar34[1] = 0.0;
            uVar24 = -(ulong)(uVar31 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar31 << 2;
            iVar9 = *(int *)(uVar28 + uVar24);
            iVar49 = *(int *)(uVar19 + uVar24);
            dVar59 = *(double *)(local_140 + (long)iVar9 * 0x10);
            uVar24 = (long)iVar9 + (long)iVar49;
            if ((dVar59 == 0.0) || ((int)param_9[1] <= (int)uVar31)) {
              dVar56 = 0.0;
            }
            else {
              dVar58 = dVar58 + (double)(iVar49 + -1) * 8.0 + 6.0;
              if (iVar3 == 0) {
                uVar51 = (ulong)(iVar9 + 1U);
                if (1 < iVar49) {
                  uVar51 = (ulong)(int)(iVar9 + 1U);
                  pdVar34 = (double *)(local_140 + (long)(iVar9 * 2 + 2) * 8 + 8);
                  do {
                    lVar37 = uVar51 * 4;
                    uVar51 = uVar51 + 1;
                    lVar41 = (long)*(int *)(local_e0 + lVar37) * 0x10;
                    *(double *)((long)__s + lVar41) =
                         *(double *)((long)__s + lVar41) -
                         (dVar55 * pdVar34[-1] - dVar54 * *pdVar34);
                    pdVar1 = pdVar34 + -1;
                    dVar60 = *pdVar34;
                    pdVar34 = pdVar34 + 2;
                    uVar38 = (long)*(int *)(local_e0 + lVar37) << 4 | 8;
                    *(double *)((long)__s + uVar38) =
                         *(double *)((long)__s + uVar38) - (dVar55 * dVar60 + dVar54 * *pdVar1);
                  } while ((long)uVar51 < (long)(int)uVar24);
                }
                dVar56 = -dVar54 / dVar59;
                dVar54 = (dVar55 * dVar55 + dVar54 * dVar54) / dVar59;
              }
              else {
                dVar60 = dVar55 / dVar59;
                dVar54 = dVar54 / dVar59;
                uVar51 = (ulong)(iVar9 + 1U);
                if (1 < iVar49) {
                  uVar51 = (ulong)(int)(iVar9 + 1U);
                  pdVar34 = (double *)(local_140 + (long)(iVar9 * 2 + 2) * 8 + 8);
                  do {
                    lVar37 = uVar51 * 4;
                    uVar51 = uVar51 + 1;
                    lVar41 = (long)*(int *)(local_e0 + lVar37) * 0x10;
                    *(double *)((long)__s + lVar41) =
                         *(double *)((long)__s + lVar41) -
                         (dVar60 * pdVar34[-1] - dVar54 * *pdVar34);
                    pdVar1 = pdVar34 + -1;
                    dVar56 = *pdVar34;
                    pdVar34 = pdVar34 + 2;
                    uVar38 = (long)*(int *)(local_e0 + lVar37) << 4 | 8;
                    *(double *)((long)__s + uVar38) =
                         *(double *)((long)__s + uVar38) - (dVar60 * dVar56 + dVar54 * *pdVar1);
                  } while ((long)uVar51 < (long)uVar24);
                }
                dVar56 = -dVar54;
                dVar54 = dVar60 * dVar60 + dVar54 * dVar54;
              }
              dVar60 = dVar55 / dVar59;
              dVar25 = dVar25 - dVar54;
              uVar24 = uVar51 & 0xffffffff;
            }
            lVar37 = (long)(int)uVar31;
            if (*(int *)(uVar28 + (long)*(int *)(uVar20 + lVar37 * 4) * 4) <= (int)uVar24) {
              iVar9 = FUN_017dcf70(lVar37,(long)iVar49 + 1,param_9,param_10);
              if (iVar9 == 0) {
                if (iVar8 < 1) {
                  return 0;
                }
                __n = (uVar17 & 0xffffffff) << 4;
                goto LAB_017edaa8;
              }
              local_e0 = param_9[7];
              local_140 = param_9[8];
              uVar24 = (ulong)(uint)(*(int *)(uVar28 + lVar37 * 4) + iVar49);
            }
            *(int *)(local_e0 + (long)(int)uVar24 * 4) = iVar7;
            *(double *)
             (local_140 +
             (-((uVar24 & 0xffffffff) >> 0x1f) & 0xfffffff000000000 | (uVar24 & 0xffffffff) << 4)) =
                 dVar60;
            *(double *)(local_140 + (long)(int)((int)uVar24 << 1 | 1) * 8) = dVar56;
            lVar32 = lVar32 + 1;
            *(int *)(uVar19 + lVar37 * 4) = *(int *)(uVar19 + lVar37 * 4) + 1;
          } while ((int)lVar32 != iVar8);
        }
        iVar9 = *(int *)(uVar28 + uVar23 * 4);
        *(int *)(local_e0 + (long)iVar9 * 4) = iVar7;
        if (iVar7 < (int)param_9[1]) {
          if (dVar57 <= 0.0) {
            if (iVar3 == 0) {
              if ((bVar6) || (dVar25 == 0.0)) goto LAB_017ed01c;
            }
            else if ((bVar6) || (dVar25 <= 0.0)) {
LAB_017ed01c:
              param_9[1] = uVar23;
              FUN_017dc43c(1,
                           "arvr/third-party/suitesparse/suitesparse/CHOLMOD/Cholesky/t_cholmod_rowfac.c"
                           ,0x1ae,"not positive definite",param_10);
              goto LAB_017ed044;
            }
          }
          else {
            if (iVar3 != 0) {
              dVar25 = ABS(dVar25);
            }
            dVar25 = (double)FUN_017da900(dVar25,param_10);
          }
        }
        else {
LAB_017ed044:
          dVar25 = 0.0;
        }
        if (iVar3 != 0) {
          dVar25 = SQRT(dVar25);
        }
        *(double *)(local_140 + (long)iVar9 * 0x10) = dVar25;
        *(undefined8 *)(local_140 + (long)(int)(iVar9 << 1 | 1) * 8) = 0;
        uVar31 = *(uint *)(param_8 + uVar23 * 4);
        local_a8 = (ulong)uVar31;
      } while ((int)uVar31 < iVar45);
    }
    goto joined_r0x017eb160;
  }
  iVar13 = (int)param_1[8];
  uVar17 = *param_1;
  uVar16 = uVar17 & 0xffffffff;
  if (iVar13 < 1) {
    local_180 = *(long *)(param_2 + 0x18);
    local_130 = *(long *)(param_2 + 0x20);
    local_148 = *(long *)(param_2 + 0x30);
    local_140 = *(long *)(param_2 + 0x38);
    local_188 = *(long *)(param_2 + 0x28);
    iVar14 = *(int *)(param_2 + 0x54);
  }
  else {
    local_188 = 0;
    local_180 = 0;
    local_130 = 0;
    local_148 = 0;
    local_140 = 0;
    iVar14 = 1;
  }
  uVar30 = param_1[3];
  uVar22 = param_1[4];
  dVar57 = *param_10;
  uVar18 = param_1[7];
  uVar19 = param_1[6];
  iVar3 = *(int *)((long)param_9 + 0xb4);
  uVar20 = param_1[5];
  iVar15 = *(int *)((long)param_1 + 0x54);
  uVar21 = param_1[10];
  iVar8 = (int)uVar17;
  if (*(int *)((long)param_9 + 0xc4) == 0) {
    FUN_017ddd54(3,iVar3,0,0,1,param_9,param_10);
    if (*(int *)((long)param_10 + 0x7b4) < 0) {
      return 0;
    }
  }
  else if (((param_4 == 0) && (param_5 == (long)iVar8)) && (param_9[1] = param_5, 0 < iVar8)) {
    uVar28 = param_9[10];
    if (uVar16 < 8) {
      uVar24 = 0;
    }
    else {
      puVar33 = (undefined8 *)(uVar28 + 0x10);
      uVar24 = uVar17 & 0xfffffff8;
      uVar23 = uVar24;
      do {
        puVar33[-1] = 0x100000001;
        puVar33[-2] = 0x100000001;
        puVar33[1] = 0x100000001;
        *puVar33 = 0x100000001;
        uVar23 = uVar23 - 8;
        puVar33 = puVar33 + 4;
      } while (uVar23 != 0);
      if ((uVar17 & 7) == 0) goto LAB_017ec42c;
    }
    lVar52 = uVar16 - uVar24;
    puVar26 = (undefined4 *)(uVar28 + uVar24 * 4);
    do {
      lVar52 = lVar52 + -1;
      *puVar26 = 1;
      puVar26 = puVar26 + 1;
    } while (lVar52 != 0);
  }
LAB_017ec42c:
  uVar4 = iVar45 - iVar7;
  dVar58 = 0.0;
  if (uVar4 != 0 && iVar7 <= iVar45) {
    local_160 = param_9[9];
    uVar28 = param_9[10];
    local_158 = param_9[8];
    uVar23 = param_9[0xb];
    dVar48 = param_10[0xf1];
    puVar33 = (undefined8 *)param_10[0xf3];
    uVar24 = param_9[6];
    dVar53 = param_10[0xf4];
    local_f0 = param_9[7];
    dVar47 = param_10[0xee];
    puVar46 = (undefined8 *)((long)puVar33 + ((long)(uVar16 << 0x20) >> 0x1d));
    dVar58 = 0.0;
    lVar52 = (long)dVar53 + -4;
    do {
      iVar7 = (int)local_a8;
      uVar51 = (ulong)iVar7;
      iVar9 = SUB84(dVar47,0);
      *(int *)((long)dVar48 + (long)iVar7 * 4) = iVar9;
      if (iVar13 < 1) {
        iVar49 = *(int *)(local_180 + uVar51 * 4);
        lVar32 = (long)iVar49;
        if (iVar14 == 0) {
          iVar27 = *(int *)(local_188 + uVar51 * 4) + iVar49;
        }
        else {
          iVar27 = *(int *)(local_180 + uVar51 * 4 + 4);
        }
        if (iVar27 <= iVar49) goto LAB_017ec9c0;
        uVar38 = uVar17;
        do {
          iVar49 = *(int *)(local_130 + lVar32 * 4);
          iVar35 = *(int *)(uVar30 + (long)iVar49 * 4);
          lVar37 = (long)iVar35;
          if (iVar15 == 0) {
            iVar49 = *(int *)(uVar20 + (long)iVar49 * 4) + iVar35;
          }
          else {
            iVar49 = *(int *)(uVar30 + (long)(iVar49 + 1) * 4);
          }
          if (iVar35 < iVar49) {
            dVar47 = *(double *)(local_148 + lVar32 * 8);
            dVar25 = *(double *)(local_140 + lVar32 * 8);
            if ((int)uVar21 == 0) {
              iVar36 = 0;
              do {
                iVar35 = *(int *)(uVar22 + lVar37 * 4);
                if (iVar35 <= iVar7) {
                  lVar41 = lVar37 * 8;
                  puVar33[iVar35] =
                       (double)puVar33[iVar35] +
                       (dVar47 * *(double *)(uVar19 + lVar41) -
                       dVar25 * *(double *)(uVar18 + lVar41));
                  iVar36 = iVar36 + 1;
                  puVar46[iVar35] =
                       (double)puVar46[iVar35] +
                       dVar47 * *(double *)(uVar18 + lVar41) + dVar25 * *(double *)(uVar19 + lVar41)
                  ;
                  if ((iVar35 < iVar7) && (iVar35 != -1)) {
                    uVar44 = 0;
                    do {
                      iVar39 = (int)uVar44;
                      if (iVar9 <= *(int *)((long)dVar48 + (long)iVar35 * 4)) {
                        if (0 < iVar39) goto LAB_017ec984;
                        goto LAB_017ec8a8;
                      }
                      *(int *)((long)dVar53 + uVar44 * 4) = iVar35;
                      lVar41 = (long)iVar35 * 4;
                      *(int *)((long)dVar48 + lVar41) = iVar9;
                    } while (((1 < *(int *)(uVar28 + lVar41)) &&
                             (iVar35 = *(int *)(local_f0 +
                                                (long)*(int *)(uVar24 + (long)iVar35 * 4) * 4 + 4),
                             iVar35 < iVar7)) && (uVar44 = uVar44 + 1, iVar35 != -1));
                    uVar44 = (ulong)(iVar39 + 1);
LAB_017ec984:
                    lVar41 = (uVar44 & 0xffffffff) + 1;
                    uVar31 = (uint)uVar44;
                    puVar26 = (undefined4 *)(lVar52 + (long)(int)uVar38 * 4);
                    do {
                      uVar31 = uVar31 - 1;
                      lVar41 = lVar41 + -1;
                      uVar38 = (ulong)((int)uVar38 - 1);
                      *puVar26 = *(undefined4 *)((long)dVar53 + (ulong)uVar31 * 4);
                      puVar26 = puVar26 + -1;
                    } while (1 < lVar41);
                  }
                }
LAB_017ec8a8:
                lVar37 = lVar37 + 1;
              } while (lVar37 != iVar49);
            }
            else {
              iVar39 = 0;
              do {
                iVar40 = *(int *)(uVar22 + lVar37 * 4);
                iVar36 = iVar39;
                if (iVar7 < iVar40) break;
                lVar41 = lVar37 * 8;
                puVar33[iVar40] =
                     (double)puVar33[iVar40] +
                     (dVar47 * *(double *)(uVar19 + lVar41) - dVar25 * *(double *)(uVar18 + lVar41))
                ;
                puVar46[iVar40] =
                     (double)puVar46[iVar40] +
                     dVar47 * *(double *)(uVar18 + lVar41) + dVar25 * *(double *)(uVar19 + lVar41);
                if ((iVar40 < iVar7) && (iVar40 != -1)) {
                  uVar44 = 0;
                  do {
                    iVar36 = (int)uVar44;
                    if (iVar9 <= *(int *)((long)dVar48 + (long)iVar40 * 4)) {
                      if (0 < iVar36) goto LAB_017ec83c;
                      goto LAB_017ec760;
                    }
                    *(int *)((long)dVar53 + uVar44 * 4) = iVar40;
                    lVar41 = (long)iVar40 * 4;
                    *(int *)((long)dVar48 + lVar41) = iVar9;
                  } while (((1 < *(int *)(uVar28 + lVar41)) &&
                           (iVar40 = *(int *)(local_f0 +
                                              (long)*(int *)(uVar24 + (long)iVar40 * 4) * 4 + 4),
                           iVar40 < iVar7)) && (uVar44 = uVar44 + 1, iVar40 != -1));
                  uVar44 = (ulong)(iVar36 + 1);
LAB_017ec83c:
                  lVar41 = (uVar44 & 0xffffffff) + 1;
                  uVar31 = (uint)uVar44;
                  puVar26 = (undefined4 *)(lVar52 + (long)(int)uVar38 * 4);
                  do {
                    uVar31 = uVar31 - 1;
                    lVar41 = lVar41 + -1;
                    uVar38 = (ulong)((int)uVar38 - 1);
                    *puVar26 = *(undefined4 *)((long)dVar53 + (ulong)uVar31 * 4);
                    puVar26 = puVar26 + -1;
                  } while (1 < lVar41);
                }
LAB_017ec760:
                iVar39 = iVar39 + 1;
                lVar37 = lVar37 + 1;
                iVar36 = iVar49 - iVar35;
              } while (iVar39 != iVar49 - iVar35);
            }
          }
          else {
            iVar36 = 0;
          }
          iVar49 = (int)uVar38;
          lVar32 = lVar32 + 1;
          dVar58 = dVar58 + (double)iVar36 * 8.0;
        } while (lVar32 != iVar27);
LAB_017ecad8:
        bVar5 = iVar49 < iVar8;
        if ((param_6 != 0) && (iVar49 < iVar8)) {
          piVar29 = (int *)((long)dVar53 + (long)iVar49 * 4);
          lVar32 = (long)iVar8 - (long)iVar49;
          do {
            lVar37 = (long)*piVar29;
            if (param_7 <= *(int *)(param_6 + lVar37 * 4)) {
              puVar33[lVar37] = 0;
              puVar46[lVar37] = 0;
            }
            lVar32 = lVar32 + -1;
            piVar29 = piVar29 + 1;
          } while (lVar32 != 0);
          bVar5 = true;
        }
      }
      else {
        iVar49 = *(int *)(uVar30 + uVar51 * 4);
        lVar32 = (long)iVar49;
        if (iVar15 == 0) {
          iVar27 = *(int *)(uVar20 + uVar51 * 4) + iVar49;
        }
        else {
          iVar27 = *(int *)(uVar30 + uVar51 * 4 + 4);
        }
        if (iVar49 < iVar27) {
          uVar38 = uVar17;
          if ((int)uVar21 == 0) {
            do {
              iVar49 = *(int *)(uVar22 + lVar32 * 4);
              if (iVar49 <= iVar7) {
                puVar33[iVar49] = *(undefined8 *)(uVar19 + lVar32 * 8);
                puVar46[iVar49] = *(undefined8 *)(uVar18 + lVar32 * 8);
                if ((iVar49 < iVar7) && (iVar49 != -1)) {
                  uVar44 = 0;
                  do {
                    iVar35 = (int)uVar44;
                    if (iVar9 <= *(int *)((long)dVar48 + (long)iVar49 * 4)) {
                      if (0 < iVar35) goto LAB_017ecaa4;
                      goto LAB_017ec9d8;
                    }
                    *(int *)((long)dVar53 + uVar44 * 4) = iVar49;
                    lVar37 = (long)iVar49 * 4;
                    *(int *)((long)dVar48 + lVar37) = iVar9;
                  } while (((1 < *(int *)(uVar28 + lVar37)) &&
                           (iVar49 = *(int *)(local_f0 +
                                              (long)*(int *)(uVar24 + (long)iVar49 * 4) * 4 + 4),
                           iVar49 < iVar7)) && (uVar44 = uVar44 + 1, iVar49 != -1));
                  uVar44 = (ulong)(iVar35 + 1);
LAB_017ecaa4:
                  lVar37 = (uVar44 & 0xffffffff) + 1;
                  uVar31 = (uint)uVar44;
                  puVar26 = (undefined4 *)(lVar52 + (long)(int)uVar38 * 4);
                  do {
                    uVar31 = uVar31 - 1;
                    lVar37 = lVar37 + -1;
                    uVar38 = (ulong)((int)uVar38 - 1);
                    *puVar26 = *(undefined4 *)((long)dVar53 + (ulong)uVar31 * 4);
                    puVar26 = puVar26 + -1;
                  } while (1 < lVar37);
                }
              }
LAB_017ec9d8:
              iVar49 = (int)uVar38;
              lVar32 = lVar32 + 1;
            } while (lVar32 != iVar27);
          }
          else {
            do {
              iVar49 = (int)uVar38;
              iVar35 = *(int *)(uVar22 + lVar32 * 4);
              if (iVar7 < iVar35) break;
              puVar33[iVar35] = *(undefined8 *)(uVar19 + lVar32 * 8);
              puVar46[iVar35] = *(undefined8 *)(uVar18 + lVar32 * 8);
              if ((iVar35 < iVar7) && (iVar35 != -1)) {
                uVar44 = 0;
                do {
                  iVar36 = (int)uVar44;
                  if (iVar9 <= *(int *)((long)dVar48 + (long)iVar35 * 4)) {
                    if (0 < iVar36) goto LAB_017ec670;
                    goto LAB_017ec5a4;
                  }
                  *(int *)((long)dVar53 + uVar44 * 4) = iVar35;
                  lVar37 = (long)iVar35 * 4;
                  *(int *)((long)dVar48 + lVar37) = iVar9;
                } while (((1 < *(int *)(uVar28 + lVar37)) &&
                         (iVar35 = *(int *)(local_f0 + (long)*(int *)(uVar24 + (long)iVar35 * 4) * 4
                                           + 4), iVar35 < iVar7)) &&
                        (uVar44 = uVar44 + 1, iVar35 != -1));
                uVar44 = (ulong)(iVar36 + 1);
LAB_017ec670:
                lVar37 = (uVar44 & 0xffffffff) + 1;
                uVar31 = (uint)uVar44;
                puVar26 = (undefined4 *)(lVar52 + (long)iVar49 * 4);
                do {
                  uVar31 = uVar31 - 1;
                  lVar37 = lVar37 + -1;
                  uVar38 = (ulong)((int)uVar38 - 1);
                  *puVar26 = *(undefined4 *)((long)dVar53 + (ulong)uVar31 * 4);
                  puVar26 = puVar26 + -1;
                } while (1 < lVar37);
              }
LAB_017ec5a4:
              iVar49 = (int)uVar38;
              lVar32 = lVar32 + 1;
            } while (iVar27 != (int)lVar32);
          }
          goto LAB_017ecad8;
        }
LAB_017ec9c0:
        bVar5 = false;
        iVar49 = iVar8;
      }
      dVar25 = param_10[0xee];
      dVar47 = (double)((long)dVar25 + 1);
      param_10[0xee] = dVar47;
      if ((long)dVar25 < 0) {
        param_10[0xee] = -NAN;
        FUN_017da88c(param_10);
        dVar47 = param_10[0xee];
      }
      if (iVar13 < 1) {
        bVar6 = false;
      }
      else {
        bVar6 = (double)puVar46[uVar51] != 0.0;
      }
      dVar25 = (double)puVar33[uVar51] + *param_3;
      puVar33[uVar51] = 0;
      puVar46[uVar51] = 0;
      if (bVar5) {
        lVar32 = (long)iVar49;
        do {
          uVar31 = *(uint *)((long)dVar53 + lVar32 * 4);
          dVar60 = 0.0;
          uVar38 = -(ulong)(uVar31 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar31 << 3;
          dVar55 = *(double *)((long)puVar33 + uVar38);
          dVar54 = *(double *)((long)puVar46 + uVar38);
          *(undefined8 *)((long)puVar33 + uVar38) = 0;
          *(undefined8 *)((long)puVar46 + uVar38) = 0;
          uVar38 = -(ulong)(uVar31 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar31 << 2;
          iVar9 = *(int *)(uVar24 + uVar38);
          iVar49 = *(int *)(uVar28 + uVar38);
          dVar59 = *(double *)(local_158 + (long)iVar9 * 8);
          uVar38 = (long)iVar9 + (long)iVar49;
          if ((dVar59 == 0.0) || ((int)param_9[1] <= (int)uVar31)) {
            dVar55 = 0.0;
          }
          else {
            dVar58 = dVar58 + (double)(iVar49 + -1) * 8.0 + 6.0;
            if (iVar3 == 0) {
              uVar44 = (ulong)(iVar9 + 1U);
              if (1 < iVar49) {
                uVar44 = (ulong)(int)(iVar9 + 1U);
                do {
                  iVar9 = *(int *)(local_f0 + uVar44 * 4);
                  lVar37 = uVar44 * 8;
                  puVar33[iVar9] =
                       (double)puVar33[iVar9] -
                       (dVar55 * *(double *)(local_158 + lVar37) -
                       dVar54 * *(double *)(local_160 + lVar37));
                  iVar9 = *(int *)(local_f0 + uVar44 * 4);
                  uVar44 = uVar44 + 1;
                  puVar46[iVar9] =
                       (double)puVar46[iVar9] -
                       (dVar55 * *(double *)(local_160 + lVar37) +
                       dVar54 * *(double *)(local_158 + lVar37));
                } while ((long)uVar44 < (long)(int)uVar38);
              }
              dVar60 = -dVar54 / dVar59;
              dVar54 = (dVar55 * dVar55 + dVar54 * dVar54) / dVar59;
            }
            else {
              dVar56 = dVar55 / dVar59;
              dVar54 = dVar54 / dVar59;
              uVar44 = (ulong)(iVar9 + 1U);
              if (1 < iVar49) {
                uVar44 = (ulong)(int)(iVar9 + 1U);
                do {
                  iVar9 = *(int *)(local_f0 + uVar44 * 4);
                  lVar37 = uVar44 * 8;
                  puVar33[iVar9] =
                       (double)puVar33[iVar9] -
                       (dVar56 * *(double *)(local_158 + lVar37) -
                       dVar54 * *(double *)(local_160 + lVar37));
                  iVar9 = *(int *)(local_f0 + uVar44 * 4);
                  uVar44 = uVar44 + 1;
                  puVar46[iVar9] =
                       (double)puVar46[iVar9] -
                       (dVar56 * *(double *)(local_160 + lVar37) +
                       dVar54 * *(double *)(local_158 + lVar37));
                } while ((long)uVar44 < (long)uVar38);
              }
              dVar60 = -dVar54;
              dVar54 = dVar56 * dVar56 + dVar54 * dVar54;
            }
            dVar55 = dVar55 / dVar59;
            dVar25 = dVar25 - dVar54;
            uVar38 = uVar44 & 0xffffffff;
          }
          lVar37 = (long)(int)uVar31;
          if (*(int *)(uVar24 + (long)*(int *)(uVar23 + lVar37 * 4) * 4) <= (int)uVar38) {
            iVar9 = FUN_017dcf70(lVar37,(long)iVar49 + 1,param_9,param_10);
            if (iVar9 == 0) {
              if (iVar8 < 1) {
                return 0;
              }
              if ((uVar16 < 4) ||
                 ((puVar33 < puVar33 + uVar16 + (long)iVar8 && (puVar46 < puVar33 + uVar16)))) {
                uVar30 = 0;
              }
              else {
                uVar30 = uVar17 & 0xfffffffc;
                uVar22 = uVar30;
                local_b0 = puVar33;
                do {
                  uVar22 = uVar22 - 4;
                  local_b0[1] = 0;
                  *local_b0 = 0;
                  local_b0[3] = 0;
                  local_b0[2] = 0;
                  puVar46 = local_b0 + iVar8;
                  local_b0 = local_b0 + 4;
                  puVar46[1] = 0;
                  *puVar46 = 0;
                  puVar46[3] = 0;
                  puVar46[2] = 0;
                } while (uVar22 != 0);
                if ((uVar17 & 3) == 0) {
                  return 0;
                }
              }
              lVar52 = uVar16 - uVar30;
              puVar33 = puVar33 + uVar30;
              do {
                *puVar33 = 0;
                puVar33[iVar8] = 0;
                lVar52 = lVar52 + -1;
                puVar33 = puVar33 + 1;
              } while (lVar52 != 0);
              return 0;
            }
            local_f0 = param_9[7];
            local_158 = param_9[8];
            local_160 = param_9[9];
            uVar38 = (ulong)(uint)(*(int *)(uVar24 + lVar37 * 4) + iVar49);
          }
          *(int *)(local_f0 + (long)(int)uVar38 * 4) = iVar7;
          uVar38 = -(uVar38 >> 0x1f & 1) & 0xfffffff800000000 | (uVar38 & 0xffffffff) << 3;
          *(double *)(local_158 + uVar38) = dVar55;
          *(double *)(local_160 + uVar38) = dVar60;
          lVar32 = lVar32 + 1;
          *(int *)(uVar28 + lVar37 * 4) = *(int *)(uVar28 + lVar37 * 4) + 1;
        } while ((int)lVar32 != iVar8);
      }
      lVar32 = (long)*(int *)(uVar24 + uVar51 * 4);
      *(int *)(local_f0 + lVar32 * 4) = iVar7;
      if (iVar7 < (int)param_9[1]) {
        if (dVar57 <= 0.0) {
          if (iVar3 == 0) {
            if ((bVar6) || (dVar25 == 0.0)) goto LAB_017ec4a8;
          }
          else if ((bVar6) || (dVar25 <= 0.0)) {
LAB_017ec4a8:
            param_9[1] = uVar51;
            FUN_017dc43c(1,
                         "arvr/third-party/suitesparse/suitesparse/CHOLMOD/Cholesky/t_cholmod_rowfac.c"
                         ,0x1ae,"not positive definite",param_10);
            goto LAB_017ec4d0;
          }
        }
        else {
          if (iVar3 != 0) {
            dVar25 = ABS(dVar25);
          }
          dVar25 = (double)FUN_017da900(dVar25,param_10);
        }
      }
      else {
LAB_017ec4d0:
        dVar25 = 0.0;
      }
      lVar32 = lVar32 * 8;
      if (iVar3 != 0) {
        dVar25 = SQRT(dVar25);
      }
      *(double *)(local_158 + lVar32) = dVar25;
      *(undefined8 *)(local_160 + lVar32) = 0;
      uVar31 = *(uint *)(param_8 + uVar51 * 4);
      local_a8 = (ulong)uVar31;
    } while ((int)uVar31 < iVar45);
  }
joined_r0x017eb160:
  if (iVar3 != 0) {
    dVar58 = dVar58 + (double)(int)(uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU));
  }
  param_10[0x101] = dVar58;
  return 1;
LAB_017eb9e8:
  if (iVar15 < 1) {
    return 0;
  }
  __n = (uVar16 & 0xffffffff) << 3;
  goto LAB_017edaa8;
LAB_017ec3b8:
  if (iVar15 < 1) {
    return 0;
  }
  __n = (uVar16 & 0xffffffff) << 3;
LAB_017edaa8:
  memset(__s,0,__n);
  return 0;
}


// ==== 017ef9ac  FUN_017ef9ac  size=6268

void FUN_017ef9ac(uint param_1,uint *param_2,ulong *param_3,long param_4,uint param_5)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  double *pdVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  double *pdVar15;
  int iVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  int iVar20;
  ulong uVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  long lVar25;
  long lVar26;
  ulong uVar27;
  double *pdVar28;
  double *pdVar29;
  ulong uVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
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
  
  uVar30 = (ulong)param_5;
  if (param_2[0x2d] != 0) {
    if (1 < param_1) {
      switch(param_1) {
      case 2:
      case 4:
        FUN_017f3794(param_2,param_3,param_4,uVar30);
        return;
      case 3:
      case 5:
        goto switchD_017efa4c_caseD_3;
      default:
        goto switchD_017efa4c_default;
      }
    }
    FUN_017f3794(param_2,param_3,param_4,uVar30);
switchD_017efa4c_caseD_3:
    FUN_017f4300(param_2,param_3,param_4,uVar30);
    return;
  }
  if (1 < param_1) {
    switch(param_1) {
    case 2:
      lVar17 = *(long *)(param_2 + 0xe);
      lVar18 = *(long *)(param_2 + 0x10);
      uVar21 = param_3[4];
      lVar19 = *(long *)(param_2 + 0xc);
      lVar10 = *(long *)(param_2 + 0x14);
      if (param_4 == 0) {
        switch(*param_3) {
        case 1:
          uVar23 = *param_2;
          if (0 < (int)uVar23) {
            uVar30 = 0;
            do {
              uVar27 = -(uVar30 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar30 & 0xffffffff) << 2;
              iVar16 = *(int *)(lVar10 + uVar27);
              iVar20 = *(int *)(lVar19 + uVar27);
              lVar26 = (long)iVar20;
              iVar5 = (int)uVar30;
              lVar25 = (long)iVar5;
              if (((iVar16 < 4) ||
                  (lVar12 = lVar25 + 1, iVar16 != *(int *)(lVar10 + lVar12 * 4) + 1)) ||
                 (iVar22 = iVar20 + 1, *(int *)(lVar17 + (long)iVar22 * 4) != (int)lVar12)) {
                dVar31 = *(double *)(uVar21 + lVar25 * 8);
                *(double *)(uVar21 + lVar25 * 8) = dVar31 / *(double *)(lVar18 + lVar26 * 8);
                if (1 < iVar16) {
                  lVar25 = (long)(iVar20 + 1);
                  do {
                    lVar12 = lVar25 * 4;
                    lVar8 = lVar25 * 8;
                    lVar25 = lVar25 + 1;
                    lVar12 = (long)*(int *)(lVar17 + lVar12) * 8;
                    *(double *)(uVar21 + lVar12) =
                         *(double *)(uVar21 + lVar12) - dVar31 * *(double *)(lVar18 + lVar8);
                  } while (lVar25 < iVar16 + lVar26);
                }
                uVar30 = (ulong)(iVar5 + 1);
              }
              else {
                uVar30 = lVar25 + 2;
                lVar8 = (long)(iVar20 + 2);
                iVar24 = (int)(iVar16 + lVar26);
                if ((iVar16 == *(int *)(lVar10 + uVar30 * 4) + 2) &&
                   (*(int *)(lVar17 + lVar8 * 4) == (int)uVar30)) {
                  iVar16 = *(int *)(lVar19 + lVar12 * 4);
                  dVar31 = *(double *)(uVar21 + lVar25 * 8);
                  dVar33 = *(double *)(lVar18 + lVar8 * 8);
                  dVar34 = *(double *)(uVar21 + uVar30 * 8);
                  dVar32 = *(double *)(uVar21 + lVar12 * 8) -
                           dVar31 * *(double *)(lVar18 + (long)iVar22 * 8);
                  dVar35 = *(double *)(lVar18 + (long)(iVar16 + 1) * 8);
                  iVar22 = *(int *)(lVar19 + uVar30 * 4);
                  *(double *)(uVar21 + lVar25 * 8) = dVar31 / *(double *)(lVar18 + lVar26 * 8);
                  dVar33 = (dVar34 - dVar31 * dVar33) - dVar32 * dVar35;
                  lVar26 = (long)iVar22 * 8;
                  lVar25 = (long)(iVar20 + 3);
                  *(double *)(uVar21 + lVar12 * 8) = dVar32 / *(double *)(lVar18 + (long)iVar16 * 8)
                  ;
                  uVar27 = -(ulong)(iVar16 + 2U >> 0x1f) & 0xfffffff800000000 |
                           (ulong)(iVar16 + 2U) << 3;
                  *(double *)(uVar21 + uVar30 * 8) = dVar33 / *(double *)(lVar18 + lVar26);
                  do {
                    lVar26 = lVar26 + 8;
                    lVar12 = lVar25 * 8;
                    pdVar9 = (double *)(lVar18 + uVar27);
                    lVar8 = (long)*(int *)(lVar17 + lVar25 * 4) * 8;
                    lVar25 = lVar25 + 1;
                    uVar27 = uVar27 + 8;
                    *(double *)(uVar21 + lVar8) =
                         *(double *)(uVar21 + lVar8) -
                         (dVar31 * *(double *)(lVar18 + lVar12) + dVar32 * *pdVar9 +
                         dVar33 * *(double *)(lVar18 + lVar26));
                  } while (lVar25 < iVar24);
                  uVar30 = (ulong)(iVar5 + 3);
                }
                else {
                  dVar31 = *(double *)(uVar21 + lVar25 * 8);
                  dVar33 = *(double *)(lVar18 + (long)iVar22 * 8);
                  dVar32 = *(double *)(uVar21 + lVar12 * 8);
                  lVar11 = (long)*(int *)(lVar19 + lVar12 * 4) * 8;
                  *(double *)(uVar21 + lVar25 * 8) = dVar31 / *(double *)(lVar18 + lVar26 * 8);
                  dVar32 = dVar32 - dVar31 * dVar33;
                  *(double *)(uVar21 + lVar12 * 8) = dVar32 / *(double *)(lVar18 + lVar11);
                  do {
                    lVar11 = lVar11 + 8;
                    lVar25 = lVar8 * 4;
                    lVar26 = lVar8 * 8;
                    lVar8 = lVar8 + 1;
                    lVar25 = (long)*(int *)(lVar17 + lVar25) * 8;
                    *(double *)(uVar21 + lVar25) =
                         *(double *)(uVar21 + lVar25) -
                         (dVar31 * *(double *)(lVar18 + lVar26) +
                         dVar32 * *(double *)(lVar18 + lVar11));
                  } while (lVar8 < iVar24);
                }
              }
            } while ((int)uVar30 < (int)uVar23);
          }
          break;
        case 2:
          uVar23 = *param_2;
          if (0 < (int)uVar23) {
            uVar30 = 0;
            do {
              uVar27 = -(uVar30 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar30 & 0xffffffff) << 2;
              iVar16 = *(int *)(lVar10 + uVar27);
              iVar20 = *(int *)(lVar19 + uVar27);
              lVar26 = (long)iVar20;
              iVar5 = (int)uVar30;
              lVar25 = (long)iVar5;
              if (((iVar16 < 4) ||
                  (lVar12 = lVar25 + 1, iVar16 != *(int *)(lVar10 + lVar12 * 4) + 1)) ||
                 (iVar22 = iVar20 + 1, *(int *)(lVar17 + (long)iVar22 * 4) != (int)lVar12)) {
                pdVar9 = (double *)(uVar21 + lVar25 * 0x10);
                dVar31 = *pdVar9;
                dVar32 = pdVar9[1];
                *pdVar9 = dVar31 / *(double *)(lVar18 + lVar26 * 8);
                pdVar9[1] = dVar32 / *(double *)(lVar18 + lVar26 * 8);
                if (1 < iVar16) {
                  lVar25 = (long)(iVar20 + 1);
                  do {
                    lVar12 = lVar25 * 4;
                    lVar8 = lVar25 * 8;
                    lVar25 = lVar25 + 1;
                    pdVar9 = (double *)(uVar21 + (long)*(int *)(lVar17 + lVar12) * 0x10);
                    *pdVar9 = *pdVar9 - dVar31 * *(double *)(lVar18 + lVar8);
                    pdVar9[1] = pdVar9[1] - dVar32 * *(double *)(lVar18 + lVar8);
                  } while (lVar25 < iVar16 + lVar26);
                }
                uVar30 = (ulong)(iVar5 + 1);
              }
              else {
                uVar30 = lVar25 + 2;
                lVar8 = (long)(iVar20 + 2);
                iVar24 = (int)(iVar16 + lVar26);
                if ((iVar16 == *(int *)(lVar10 + uVar30 * 4) + 2) &&
                   (*(int *)(lVar17 + lVar8 * 4) == (int)uVar30)) {
                  iVar16 = *(int *)(lVar19 + uVar30 * 4);
                  pdVar9 = (double *)(uVar21 + lVar25 * 0x10);
                  dVar33 = *(double *)(lVar18 + (long)iVar22 * 8);
                  pdVar28 = (double *)(uVar21 + uVar30 * 0x10);
                  iVar22 = *(int *)(lVar19 + lVar12 * 4);
                  pdVar29 = (double *)(uVar21 + lVar12 * 0x10);
                  dVar31 = *pdVar9;
                  dVar32 = pdVar9[1];
                  dVar35 = pdVar29[1];
                  dVar36 = *(double *)(lVar18 + lVar8 * 8);
                  dVar37 = *pdVar28;
                  dVar38 = pdVar28[1];
                  dVar34 = *pdVar29 - dVar31 * dVar33;
                  dVar39 = *(double *)(lVar18 + (long)(iVar22 + 1) * 8);
                  *pdVar9 = dVar31 / *(double *)(lVar18 + lVar26 * 8);
                  dVar35 = dVar35 - dVar32 * dVar33;
                  lVar12 = (long)iVar16 * 8;
                  pdVar9[1] = dVar32 / *(double *)(lVar18 + lVar26 * 8);
                  *pdVar29 = dVar34 / *(double *)(lVar18 + (long)iVar22 * 8);
                  dVar33 = (dVar37 - dVar31 * dVar36) - dVar34 * dVar39;
                  pdVar29[1] = dVar35 / *(double *)(lVar18 + (long)iVar22 * 8);
                  lVar25 = (long)(iVar20 + 3);
                  *pdVar28 = dVar33 / *(double *)(lVar18 + lVar12);
                  dVar36 = (dVar38 - dVar32 * dVar36) - dVar35 * dVar39;
                  uVar30 = -(ulong)(iVar22 + 2U >> 0x1f) & 0xfffffff800000000 |
                           (ulong)(iVar22 + 2U) << 3;
                  pdVar28[1] = dVar36 / *(double *)(lVar18 + lVar12);
                  do {
                    lVar12 = lVar12 + 8;
                    lVar26 = lVar25 * 8;
                    pdVar9 = (double *)(uVar21 + (long)*(int *)(lVar17 + lVar25 * 4) * 0x10);
                    lVar25 = lVar25 + 1;
                    *pdVar9 = *pdVar9 - (dVar31 * *(double *)(lVar18 + lVar26) +
                                         dVar34 * *(double *)(lVar18 + uVar30) +
                                        dVar33 * *(double *)(lVar18 + lVar12));
                    pdVar28 = (double *)(lVar18 + uVar30);
                    uVar30 = uVar30 + 8;
                    pdVar9[1] = pdVar9[1] -
                                (dVar32 * *(double *)(lVar18 + lVar26) + dVar35 * *pdVar28 +
                                dVar36 * *(double *)(lVar18 + lVar12));
                  } while (lVar25 < iVar24);
                  uVar30 = (ulong)(iVar5 + 3);
                }
                else {
                  pdVar9 = (double *)(uVar21 + lVar25 * 0x10);
                  dVar31 = *pdVar9;
                  dVar32 = pdVar9[1];
                  iVar16 = *(int *)(lVar19 + lVar12 * 4);
                  pdVar28 = (double *)(uVar21 + lVar12 * 0x10);
                  dVar34 = *(double *)(lVar18 + (long)iVar22 * 8);
                  dVar33 = *pdVar28;
                  dVar35 = pdVar28[1];
                  *pdVar9 = dVar31 / *(double *)(lVar18 + lVar26 * 8);
                  lVar25 = (long)iVar16 * 8;
                  pdVar9[1] = dVar32 / *(double *)(lVar18 + lVar26 * 8);
                  dVar33 = dVar33 - dVar31 * dVar34;
                  *pdVar28 = dVar33 / *(double *)(lVar18 + lVar25);
                  dVar35 = dVar35 - dVar32 * dVar34;
                  pdVar28[1] = dVar35 / *(double *)(lVar18 + lVar25);
                  do {
                    lVar25 = lVar25 + 8;
                    lVar12 = lVar8 * 8;
                    lVar26 = lVar8 * 4;
                    lVar8 = lVar8 + 1;
                    pdVar9 = (double *)(uVar21 + (long)*(int *)(lVar17 + lVar26) * 0x10);
                    *pdVar9 = *pdVar9 - (dVar31 * *(double *)(lVar18 + lVar12) +
                                        dVar33 * *(double *)(lVar18 + lVar25));
                    pdVar9[1] = pdVar9[1] -
                                (dVar32 * *(double *)(lVar18 + lVar12) +
                                dVar35 * *(double *)(lVar18 + lVar25));
                  } while (lVar8 < iVar24);
                }
              }
            } while ((int)uVar30 < (int)uVar23);
          }
          break;
        case 3:
          uVar23 = *param_2;
          if (0 < (int)uVar23) {
            uVar30 = 0;
            do {
              uVar27 = -(uVar30 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar30 & 0xffffffff) << 2;
              iVar16 = *(int *)(lVar19 + uVar27);
              iVar20 = *(int *)(lVar10 + uVar27);
              iVar5 = (int)uVar30;
              lVar12 = (long)iVar5;
              lVar26 = (long)iVar16 * 8;
              lVar25 = (long)iVar20 + (long)iVar16;
              if (((iVar20 < 4) || (lVar8 = lVar12 + 1, iVar20 != *(int *)(lVar10 + lVar8 * 4) + 1))
                 || (iVar22 = iVar16 + 1, *(int *)(lVar17 + (long)iVar22 * 4) != (int)lVar8)) {
                pdVar9 = (double *)(uVar21 + lVar12 * 0x18);
                dVar32 = pdVar9[1];
                dVar31 = *pdVar9;
                *pdVar9 = dVar31 / *(double *)(lVar18 + lVar26);
                dVar33 = pdVar9[2];
                pdVar9[1] = dVar32 / *(double *)(lVar18 + lVar26);
                pdVar9[2] = dVar33 / *(double *)(lVar18 + lVar26);
                if (1 < iVar20) {
                  lVar26 = (long)(iVar16 + 1);
                  do {
                    lVar12 = lVar26 * 4;
                    dVar34 = *(double *)(lVar18 + lVar26 * 8);
                    lVar26 = lVar26 + 1;
                    pdVar9 = (double *)(uVar21 + (long)*(int *)(lVar17 + lVar12) * 0x18);
                    pdVar9[1] = pdVar9[1] - dVar32 * dVar34;
                    *pdVar9 = *pdVar9 - dVar31 * dVar34;
                    pdVar9[2] = pdVar9[2] - dVar33 * dVar34;
                  } while (lVar26 < lVar25);
                }
                uVar30 = (ulong)(iVar5 + 1);
              }
              else {
                uVar30 = lVar12 + 2;
                lVar11 = (long)(iVar16 + 2);
                iVar24 = (int)lVar25;
                if ((iVar20 == *(int *)(lVar10 + uVar30 * 4) + 2) &&
                   (*(int *)(lVar17 + lVar11 * 4) == (int)uVar30)) {
                  pdVar29 = (double *)(uVar21 + lVar12 * 0x18);
                  iVar20 = *(int *)(lVar19 + lVar8 * 4);
                  dVar32 = pdVar29[1];
                  dVar31 = *pdVar29;
                  iVar3 = *(int *)(lVar19 + uVar30 * 4);
                  pdVar9 = (double *)(uVar21 + lVar8 * 0x18);
                  dVar36 = *(double *)(lVar18 + (long)iVar22 * 8);
                  pdVar28 = (double *)(uVar21 + uVar30 * 0x18);
                  dVar39 = *(double *)(lVar18 + lVar11 * 8);
                  dVar35 = pdVar9[1];
                  dVar34 = *pdVar9;
                  dVar37 = pdVar9[2];
                  dVar40 = pdVar28[1];
                  dVar38 = *pdVar28;
                  dVar43 = pdVar28[2];
                  dVar42 = *(double *)(lVar18 + (long)(iVar20 + 1) * 8);
                  *pdVar29 = dVar31 / *(double *)(lVar18 + lVar26);
                  dVar33 = pdVar29[2];
                  lVar25 = (long)iVar20 * 8;
                  pdVar29[1] = dVar32 / *(double *)(lVar18 + lVar26);
                  dVar34 = dVar34 - dVar31 * dVar36;
                  dVar35 = dVar35 - dVar32 * dVar36;
                  pdVar29[2] = dVar33 / *(double *)(lVar18 + lVar26);
                  dVar37 = dVar37 - dVar33 * dVar36;
                  lVar26 = (long)iVar3 * 8;
                  *pdVar9 = dVar34 / *(double *)(lVar18 + lVar25);
                  pdVar9[1] = dVar35 / *(double *)(lVar18 + lVar25);
                  dVar36 = (dVar38 - dVar31 * dVar39) - dVar34 * dVar42;
                  dVar38 = (dVar40 - dVar32 * dVar39) - dVar35 * dVar42;
                  pdVar9[2] = dVar37 / *(double *)(lVar18 + lVar25);
                  *pdVar28 = dVar36 / *(double *)(lVar18 + lVar26);
                  lVar25 = (long)(iVar16 + 3);
                  uVar30 = -(ulong)(iVar20 + 2U >> 0x1f) & 0xfffffff800000000 |
                           (ulong)(iVar20 + 2U) << 3;
                  pdVar28[1] = dVar38 / *(double *)(lVar18 + lVar26);
                  dVar39 = (dVar43 - dVar33 * dVar39) - dVar37 * dVar42;
                  pdVar28[2] = dVar39 / *(double *)(lVar18 + lVar26);
                  do {
                    lVar26 = lVar26 + 8;
                    dVar40 = *(double *)(lVar18 + lVar25 * 8);
                    dVar43 = *(double *)(lVar18 + uVar30);
                    dVar42 = *(double *)(lVar18 + lVar26);
                    pdVar9 = (double *)(uVar21 + (long)*(int *)(lVar17 + lVar25 * 4) * 0x18);
                    lVar25 = lVar25 + 1;
                    uVar30 = uVar30 + 8;
                    pdVar9[1] = pdVar9[1] - (dVar32 * dVar40 + dVar35 * dVar43 + dVar38 * dVar42);
                    *pdVar9 = *pdVar9 - (dVar31 * dVar40 + dVar34 * dVar43 + dVar36 * dVar42);
                    pdVar9[2] = pdVar9[2] - (dVar33 * dVar40 + dVar37 * dVar43 + dVar39 * dVar42);
                  } while (lVar25 < iVar24);
                  uVar30 = (ulong)(iVar5 + 3);
                }
                else {
                  pdVar28 = (double *)(uVar21 + lVar12 * 0x18);
                  dVar32 = pdVar28[1];
                  dVar31 = *pdVar28;
                  pdVar9 = (double *)(uVar21 + lVar8 * 0x18);
                  iVar16 = *(int *)(lVar19 + lVar8 * 4);
                  dVar36 = *(double *)(lVar18 + (long)iVar22 * 8);
                  dVar35 = pdVar9[1];
                  dVar34 = *pdVar9;
                  dVar37 = pdVar9[2];
                  *pdVar28 = dVar31 / *(double *)(lVar18 + lVar26);
                  dVar33 = pdVar28[2];
                  lVar25 = (long)iVar16 * 8;
                  pdVar28[1] = dVar32 / *(double *)(lVar18 + lVar26);
                  dVar34 = dVar34 - dVar31 * dVar36;
                  dVar35 = dVar35 - dVar32 * dVar36;
                  pdVar28[2] = dVar33 / *(double *)(lVar18 + lVar26);
                  dVar37 = dVar37 - dVar33 * dVar36;
                  *pdVar9 = dVar34 / *(double *)(lVar18 + lVar25);
                  pdVar9[1] = dVar35 / *(double *)(lVar18 + lVar25);
                  pdVar9[2] = dVar37 / *(double *)(lVar18 + lVar25);
                  do {
                    lVar25 = lVar25 + 8;
                    lVar26 = lVar11 * 4;
                    dVar36 = *(double *)(lVar18 + lVar11 * 8);
                    dVar38 = *(double *)(lVar18 + lVar25);
                    lVar11 = lVar11 + 1;
                    pdVar9 = (double *)(uVar21 + (long)*(int *)(lVar17 + lVar26) * 0x18);
                    pdVar9[1] = pdVar9[1] - (dVar32 * dVar36 + dVar35 * dVar38);
                    *pdVar9 = *pdVar9 - (dVar31 * dVar36 + dVar34 * dVar38);
                    pdVar9[2] = pdVar9[2] - (dVar33 * dVar36 + dVar37 * dVar38);
                  } while (lVar11 < iVar24);
                }
              }
            } while ((int)uVar30 < (int)uVar23);
          }
          break;
        case 4:
          uVar23 = *param_2;
          if (0 < (int)uVar23) {
            uVar30 = 0;
            do {
              uVar27 = -(uVar30 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar30 & 0xffffffff) << 2;
              iVar16 = *(int *)(lVar10 + uVar27);
              iVar20 = *(int *)(lVar19 + uVar27);
              lVar25 = (long)iVar20;
              iVar5 = (int)uVar30;
              lVar26 = (long)iVar5;
              if (((iVar16 < 4) ||
                  (lVar12 = lVar26 + 1, iVar16 != *(int *)(lVar10 + lVar12 * 4) + 1)) ||
                 (iVar22 = iVar20 + 1, *(int *)(lVar17 + (long)iVar22 * 4) != (int)lVar12)) {
                pdVar9 = (double *)(uVar21 + lVar26 * 0x20);
                lVar26 = lVar25 * 8;
                dVar32 = pdVar9[1];
                dVar31 = *pdVar9;
                dVar34 = pdVar9[3];
                dVar33 = pdVar9[2];
                *pdVar9 = dVar31 / *(double *)(lVar18 + lVar26);
                pdVar9[1] = dVar32 / *(double *)(lVar18 + lVar26);
                pdVar9[2] = dVar33 / *(double *)(lVar18 + lVar26);
                pdVar9[3] = dVar34 / *(double *)(lVar18 + lVar26);
                if (1 < iVar16) {
                  lVar26 = (long)(iVar20 + 1);
                  do {
                    lVar12 = lVar26 * 4;
                    dVar35 = *(double *)(lVar18 + lVar26 * 8);
                    lVar26 = lVar26 + 1;
                    pdVar9 = (double *)(uVar21 + (long)*(int *)(lVar17 + lVar12) * 0x20);
                    pdVar9[1] = pdVar9[1] - dVar32 * dVar35;
                    *pdVar9 = *pdVar9 - dVar31 * dVar35;
                    pdVar9[3] = pdVar9[3] - dVar34 * dVar35;
                    pdVar9[2] = pdVar9[2] - dVar33 * dVar35;
                  } while (lVar26 < iVar16 + lVar25);
                }
                uVar30 = (ulong)(iVar5 + 1);
              }
              else {
                uVar30 = lVar26 + 2;
                lVar8 = (long)(iVar20 + 2);
                iVar24 = (int)(iVar16 + lVar25);
                if ((iVar16 == *(int *)(lVar10 + uVar30 * 4) + 2) &&
                   (*(int *)(lVar17 + lVar8 * 4) == (int)uVar30)) {
                  pdVar9 = (double *)(uVar21 + lVar26 * 0x20);
                  dVar43 = *(double *)(lVar18 + lVar8 * 8);
                  lVar25 = lVar25 * 8;
                  iVar16 = *(int *)(lVar19 + lVar12 * 4);
                  dVar32 = pdVar9[1];
                  dVar31 = *pdVar9;
                  dVar34 = pdVar9[3];
                  dVar33 = pdVar9[2];
                  iVar3 = *(int *)(lVar19 + uVar30 * 4);
                  pdVar28 = (double *)(uVar21 + lVar12 * 0x20);
                  dVar37 = *(double *)(lVar18 + (long)iVar22 * 8);
                  pdVar29 = (double *)(uVar21 + uVar30 * 0x20);
                  dVar36 = pdVar28[1];
                  dVar35 = *pdVar28;
                  dVar39 = pdVar28[3];
                  dVar38 = pdVar28[2];
                  dVar42 = pdVar29[1];
                  dVar40 = *pdVar29;
                  dVar41 = pdVar29[3];
                  dVar45 = pdVar29[2];
                  dVar44 = *(double *)(lVar18 + (long)(iVar16 + 1) * 8);
                  *pdVar9 = dVar31 / *(double *)(lVar18 + lVar25);
                  lVar12 = (long)iVar3 * 8;
                  pdVar9[1] = dVar32 / *(double *)(lVar18 + lVar25);
                  lVar26 = (long)(iVar20 + 3);
                  pdVar9[2] = dVar33 / *(double *)(lVar18 + lVar25);
                  lVar8 = (long)iVar16 * 8;
                  pdVar9[3] = dVar34 / *(double *)(lVar18 + lVar25);
                  dVar35 = dVar35 - dVar31 * dVar37;
                  dVar36 = dVar36 - dVar32 * dVar37;
                  *pdVar28 = dVar35 / *(double *)(lVar18 + lVar8);
                  dVar38 = dVar38 - dVar33 * dVar37;
                  dVar39 = dVar39 - dVar34 * dVar37;
                  pdVar28[1] = dVar36 / *(double *)(lVar18 + lVar8);
                  pdVar28[2] = dVar38 / *(double *)(lVar18 + lVar8);
                  uVar30 = -(ulong)(iVar16 + 2U >> 0x1f) & 0xfffffff800000000 |
                           (ulong)(iVar16 + 2U) << 3;
                  pdVar28[3] = dVar39 / *(double *)(lVar18 + lVar8);
                  dVar37 = (dVar40 - dVar31 * dVar43) - dVar35 * dVar44;
                  dVar40 = (dVar42 - dVar32 * dVar43) - dVar36 * dVar44;
                  *pdVar29 = dVar37 / *(double *)(lVar18 + lVar12);
                  pdVar29[1] = dVar40 / *(double *)(lVar18 + lVar12);
                  dVar42 = (dVar45 - dVar33 * dVar43) - dVar38 * dVar44;
                  dVar43 = (dVar41 - dVar34 * dVar43) - dVar39 * dVar44;
                  pdVar29[2] = dVar42 / *(double *)(lVar18 + lVar12);
                  pdVar29[3] = dVar43 / *(double *)(lVar18 + lVar12);
                  do {
                    lVar12 = lVar12 + 8;
                    dVar45 = *(double *)(lVar18 + lVar26 * 8);
                    dVar41 = *(double *)(lVar18 + uVar30);
                    dVar44 = *(double *)(lVar18 + lVar12);
                    pdVar9 = (double *)(uVar21 + (long)*(int *)(lVar17 + lVar26 * 4) * 0x20);
                    lVar26 = lVar26 + 1;
                    uVar30 = uVar30 + 8;
                    pdVar9[1] = pdVar9[1] - (dVar32 * dVar45 + dVar36 * dVar41 + dVar40 * dVar44);
                    *pdVar9 = *pdVar9 - (dVar31 * dVar45 + dVar35 * dVar41 + dVar37 * dVar44);
                    pdVar9[3] = pdVar9[3] - (dVar34 * dVar45 + dVar39 * dVar41 + dVar43 * dVar44);
                    pdVar9[2] = pdVar9[2] - (dVar33 * dVar45 + dVar38 * dVar41 + dVar42 * dVar44);
                  } while (lVar26 < iVar24);
                  uVar30 = (ulong)(iVar5 + 3);
                }
                else {
                  pdVar9 = (double *)(uVar21 + lVar26 * 0x20);
                  lVar25 = lVar25 * 8;
                  dVar32 = pdVar9[1];
                  dVar31 = *pdVar9;
                  dVar34 = pdVar9[3];
                  dVar33 = pdVar9[2];
                  iVar16 = *(int *)(lVar19 + lVar12 * 4);
                  pdVar28 = (double *)(uVar21 + lVar12 * 0x20);
                  dVar37 = *(double *)(lVar18 + (long)iVar22 * 8);
                  dVar36 = pdVar28[1];
                  dVar35 = *pdVar28;
                  dVar39 = pdVar28[3];
                  dVar38 = pdVar28[2];
                  *pdVar9 = dVar31 / *(double *)(lVar18 + lVar25);
                  pdVar9[1] = dVar32 / *(double *)(lVar18 + lVar25);
                  pdVar9[2] = dVar33 / *(double *)(lVar18 + lVar25);
                  lVar26 = (long)iVar16 * 8;
                  pdVar9[3] = dVar34 / *(double *)(lVar18 + lVar25);
                  dVar35 = dVar35 - dVar31 * dVar37;
                  dVar36 = dVar36 - dVar32 * dVar37;
                  *pdVar28 = dVar35 / *(double *)(lVar18 + lVar26);
                  dVar38 = dVar38 - dVar33 * dVar37;
                  dVar39 = dVar39 - dVar34 * dVar37;
                  pdVar28[1] = dVar36 / *(double *)(lVar18 + lVar26);
                  pdVar28[2] = dVar38 / *(double *)(lVar18 + lVar26);
                  pdVar28[3] = dVar39 / *(double *)(lVar18 + lVar26);
                  do {
                    lVar26 = lVar26 + 8;
                    lVar25 = lVar8 * 4;
                    dVar37 = *(double *)(lVar18 + lVar8 * 8);
                    dVar40 = *(double *)(lVar18 + lVar26);
                    lVar8 = lVar8 + 1;
                    pdVar9 = (double *)(uVar21 + (long)*(int *)(lVar17 + lVar25) * 0x20);
                    pdVar9[1] = pdVar9[1] - (dVar32 * dVar37 + dVar36 * dVar40);
                    *pdVar9 = *pdVar9 - (dVar31 * dVar37 + dVar35 * dVar40);
                    pdVar9[3] = pdVar9[3] - (dVar34 * dVar37 + dVar39 * dVar40);
                    pdVar9[2] = pdVar9[2] - (dVar33 * dVar37 + dVar38 * dVar40);
                  } while (lVar8 < iVar24);
                }
              }
            } while ((int)uVar30 < (int)uVar23);
          }
        }
      }
      else if (0 < (int)param_5) {
        uVar27 = 0;
        do {
          lVar25 = (long)*(int *)(param_4 + uVar27 * 4);
          lVar26 = lVar25 * 4;
          iVar20 = *(int *)(lVar19 + lVar26);
          lVar25 = lVar25 * 8;
          dVar31 = *(double *)(uVar21 + lVar25);
          iVar16 = *(int *)(lVar10 + lVar26);
          *(double *)(uVar21 + lVar25) = dVar31 / *(double *)(lVar18 + (long)iVar20 * 8);
          if (1 < iVar16) {
            lVar25 = (long)(iVar20 + 1);
            do {
              lVar26 = lVar25 * 4;
              lVar12 = lVar25 * 8;
              lVar25 = lVar25 + 1;
              lVar26 = (long)*(int *)(lVar17 + lVar26) * 8;
              *(double *)(uVar21 + lVar26) =
                   *(double *)(uVar21 + lVar26) - dVar31 * *(double *)(lVar18 + lVar12);
            } while (lVar25 < iVar16 + iVar20);
          }
          uVar27 = uVar27 + 1;
        } while (uVar27 != uVar30);
      }
      break;
    case 3:
      goto switchD_017efab0_caseD_3;
    case 4:
      FUN_017f4cac(param_2,param_3,param_4,uVar30);
      return;
    case 5:
      lVar17 = *(long *)(param_2 + 0xe);
      lVar18 = *(long *)(param_2 + 0x10);
      uVar21 = param_3[4];
      lVar19 = *(long *)(param_2 + 0xc);
      lVar10 = *(long *)(param_2 + 0x14);
      if (param_4 == 0) {
        switch(*param_3) {
        case 1:
          uVar30 = (ulong)(*param_2 - 1);
          if (0 < (int)*param_2) {
            do {
              while( true ) {
                iVar20 = *(int *)(lVar19 + uVar30 * 4);
                iVar5 = *(int *)(lVar10 + uVar30 * 4);
                iVar22 = (int)uVar30;
                iVar16 = iVar5 + iVar20;
                if ((3 < iVar22) &&
                   (uVar27 = (ulong)(iVar22 - 1), iVar5 == *(int *)(lVar10 + uVar27 * 4) + -1))
                break;
LAB_017f0144:
                dVar31 = *(double *)(uVar21 + uVar30 * 8);
                if (1 < iVar5) {
                  lVar25 = (long)(iVar20 + 1);
                  do {
                    lVar26 = lVar25 * 4;
                    lVar12 = lVar25 * 8;
                    lVar25 = lVar25 + 1;
                    dVar31 = dVar31 - *(double *)(lVar18 + lVar12) *
                                      *(double *)(uVar21 + (long)*(int *)(lVar17 + lVar26) * 8);
                  } while (lVar25 < iVar16);
                }
                iVar16 = -1;
LAB_017f0180:
                *(double *)(uVar21 + uVar30 * 8) = dVar31;
                uVar30 = (ulong)(uint)(iVar22 + iVar16);
                if (iVar22 + iVar16 < 0) {
                  return;
                }
              }
              iVar3 = *(int *)(lVar19 + uVar27 * 4);
              iVar24 = iVar3 + 1;
              if (*(int *)(lVar17 + (long)iVar24 * 4) != iVar22) goto LAB_017f0144;
              uVar7 = (ulong)(iVar22 - 2U);
              if (iVar5 == *(int *)(lVar10 + uVar7 * 4) + -2) {
                iVar4 = *(int *)(lVar19 + uVar7 * 4);
                if (*(int *)(lVar17 + (long)(iVar4 + 2) * 4) != iVar22) goto LAB_017f018c;
                dVar31 = *(double *)(uVar21 + uVar30 * 8);
                dVar33 = *(double *)(uVar21 + uVar27 * 8);
                dVar32 = *(double *)(uVar21 + uVar7 * 8);
                if (1 < iVar5) {
                  lVar25 = (long)(iVar20 + 1);
                  uVar6 = -(ulong)(iVar3 + 2U >> 0x1f) & 0xfffffff800000000 |
                          (ulong)(iVar3 + 2U) << 3;
                  uVar14 = -(ulong)(iVar4 + 3U >> 0x1f) & 0xfffffff800000000 |
                           (ulong)(iVar4 + 3U) << 3;
                  do {
                    lVar26 = lVar25 * 8;
                    pdVar9 = (double *)(lVar18 + uVar6);
                    dVar34 = *(double *)(uVar21 + (long)*(int *)(lVar17 + lVar25 * 4) * 8);
                    lVar25 = lVar25 + 1;
                    uVar6 = uVar6 + 8;
                    dVar31 = dVar31 - *(double *)(lVar18 + lVar26) * dVar34;
                    dVar33 = dVar33 - dVar34 * *pdVar9;
                    dVar32 = dVar32 - dVar34 * *(double *)(lVar18 + uVar14);
                    uVar14 = uVar14 + 8;
                  } while (lVar25 < iVar16);
                }
                dVar33 = dVar33 - *(double *)(lVar18 + (long)iVar24 * 8) * dVar31;
                *(double *)(uVar21 + uVar7 * 8) =
                     dVar32 - (*(double *)(lVar18 + (long)(iVar4 + 2) * 8) * dVar31 +
                              *(double *)(lVar18 + (long)(iVar4 + 1) * 8) * dVar33);
                *(double *)(uVar21 + uVar27 * 8) = dVar33;
                iVar16 = -3;
                goto LAB_017f0180;
              }
LAB_017f018c:
              dVar31 = *(double *)(uVar21 + uVar30 * 8);
              dVar32 = *(double *)(uVar21 + uVar27 * 8);
              if (1 < iVar5) {
                lVar25 = (long)(iVar20 + 1);
                uVar6 = -(ulong)(iVar3 + 2U >> 0x1f) & 0xfffffff800000000 | (ulong)(iVar3 + 2U) << 3
                ;
                do {
                  lVar26 = lVar25 * 4;
                  lVar12 = lVar25 * 8;
                  pdVar9 = (double *)(lVar18 + uVar6);
                  lVar25 = lVar25 + 1;
                  dVar33 = *(double *)(uVar21 + (long)*(int *)(lVar17 + lVar26) * 8);
                  uVar6 = uVar6 + 8;
                  dVar31 = dVar31 - *(double *)(lVar18 + lVar12) * dVar33;
                  dVar32 = dVar32 - dVar33 * *pdVar9;
                } while (lVar25 < iVar16);
              }
              dVar33 = *(double *)(lVar18 + (long)iVar24 * 8);
              *(double *)(uVar21 + uVar30 * 8) = dVar31;
              *(double *)(uVar21 + uVar27 * 8) = dVar32 - dVar33 * dVar31;
              uVar30 = uVar7;
            } while (-1 < (int)(iVar22 - 2U));
          }
          break;
        case 2:
          uVar30 = (ulong)(*param_2 - 1);
          if (0 < (int)*param_2) {
            do {
              while( true ) {
                iVar20 = *(int *)(lVar19 + uVar30 * 4);
                iVar5 = *(int *)(lVar10 + uVar30 * 4);
                iVar22 = (int)uVar30;
                iVar16 = iVar5 + iVar20;
                if ((3 < iVar22) &&
                   (uVar27 = (ulong)(iVar22 - 1), iVar5 == *(int *)(lVar10 + uVar27 * 4) + -1))
                break;
LAB_017f0d40:
                pdVar9 = (double *)(uVar21 + uVar30 * 0x10);
                dVar32 = pdVar9[1];
                dVar31 = *pdVar9;
                if (1 < iVar5) {
                  lVar25 = (long)(iVar20 + 1);
                  do {
                    lVar26 = lVar25 * 4;
                    dVar33 = *(double *)(lVar18 + lVar25 * 8);
                    lVar25 = lVar25 + 1;
                    pdVar9 = (double *)(uVar21 + (long)*(int *)(lVar17 + lVar26) * 0x10);
                    dVar31 = dVar31 - *pdVar9 * dVar33;
                    dVar32 = dVar32 - pdVar9[1] * dVar33;
                  } while (lVar25 < iVar16);
                }
                uVar23 = iVar22 - 1;
                pdVar9 = (double *)(uVar21 + uVar30 * 0x10);
                pdVar9[1] = dVar32;
                *pdVar9 = dVar31;
                uVar30 = (ulong)uVar23;
joined_r0x017f0de4:
                if ((int)uVar23 < 0) {
                  return;
                }
              }
              iVar3 = *(int *)(lVar19 + uVar27 * 4);
              iVar24 = iVar3 + 1;
              if (*(int *)(lVar17 + (long)iVar24 * 4) != iVar22) goto LAB_017f0d40;
              uVar23 = iVar22 - 2;
              uVar7 = (ulong)uVar23;
              if (iVar5 != *(int *)(lVar10 + uVar7 * 4) + -2) {
LAB_017f0d7c:
                pdVar9 = (double *)(uVar21 + uVar30 * 0x10);
                dVar34 = pdVar9[1];
                dVar33 = *pdVar9;
                pdVar9 = (double *)(uVar21 + uVar27 * 0x10);
                dVar32 = pdVar9[1];
                dVar31 = *pdVar9;
                if (1 < iVar5) {
                  lVar25 = (long)(iVar20 + 1);
                  uVar6 = -(ulong)(iVar3 + 2U >> 0x1f) & 0xfffffff800000000 |
                          (ulong)(iVar3 + 2U) << 3;
                  do {
                    lVar26 = lVar25 * 4;
                    dVar35 = *(double *)(lVar18 + lVar25 * 8);
                    pdVar9 = (double *)(lVar18 + uVar6);
                    lVar25 = lVar25 + 1;
                    pdVar28 = (double *)(uVar21 + (long)*(int *)(lVar17 + lVar26) * 0x10);
                    dVar37 = pdVar28[1];
                    dVar36 = *pdVar28;
                    uVar6 = uVar6 + 8;
                    dVar33 = dVar33 - dVar36 * dVar35;
                    dVar34 = dVar34 - dVar37 * dVar35;
                    dVar31 = dVar31 - dVar36 * *pdVar9;
                    dVar32 = dVar32 - dVar37 * *pdVar9;
                  } while (lVar25 < iVar16);
                }
                dVar35 = *(double *)(lVar18 + (long)iVar24 * 8);
                pdVar9 = (double *)(uVar21 + uVar30 * 0x10);
                pdVar9[1] = dVar34;
                *pdVar9 = dVar33;
                pdVar9 = (double *)(uVar21 + uVar27 * 0x10);
                pdVar9[1] = dVar32 - dVar34 * dVar35;
                *pdVar9 = dVar31 - dVar33 * dVar35;
                uVar30 = uVar7;
                goto joined_r0x017f0de4;
              }
              iVar4 = *(int *)(lVar19 + uVar7 * 4);
              if (*(int *)(lVar17 + (long)(iVar4 + 2) * 4) != iVar22) goto LAB_017f0d7c;
              pdVar9 = (double *)(uVar21 + uVar30 * 0x10);
              dVar34 = pdVar9[1];
              dVar33 = *pdVar9;
              pdVar9 = (double *)(uVar21 + uVar27 * 0x10);
              dVar36 = pdVar9[1];
              dVar35 = *pdVar9;
              pdVar9 = (double *)(uVar21 + uVar7 * 0x10);
              dVar32 = pdVar9[1];
              dVar31 = *pdVar9;
              if (1 < iVar5) {
                lVar25 = (long)(iVar20 + 1);
                uVar6 = -(ulong)(iVar3 + 2U >> 0x1f) & 0xfffffff800000000 | (ulong)(iVar3 + 2U) << 3
                ;
                uVar14 = -(ulong)(iVar4 + 3U >> 0x1f) & 0xfffffff800000000 |
                         (ulong)(iVar4 + 3U) << 3;
                do {
                  dVar37 = *(double *)(lVar18 + lVar25 * 8);
                  pdVar9 = (double *)(lVar18 + uVar6);
                  pdVar28 = (double *)(uVar21 + (long)*(int *)(lVar17 + lVar25 * 4) * 0x10);
                  dVar39 = pdVar28[1];
                  dVar38 = *pdVar28;
                  lVar25 = lVar25 + 1;
                  uVar6 = uVar6 + 8;
                  dVar33 = dVar33 - dVar38 * dVar37;
                  dVar34 = dVar34 - dVar39 * dVar37;
                  dVar35 = dVar35 - dVar38 * *pdVar9;
                  dVar36 = dVar36 - dVar39 * *pdVar9;
                  dVar31 = dVar31 - dVar38 * *(double *)(lVar18 + uVar14);
                  dVar32 = dVar32 - dVar39 * *(double *)(lVar18 + uVar14);
                  uVar14 = uVar14 + 8;
                } while (lVar25 < iVar16);
              }
              dVar37 = *(double *)(lVar18 + (long)iVar24 * 8);
              dVar38 = *(double *)(lVar18 + (long)(iVar4 + 1) * 8);
              dVar39 = *(double *)(lVar18 + (long)(iVar4 + 2) * 8);
              dVar35 = dVar35 - dVar33 * dVar37;
              dVar36 = dVar36 - dVar34 * dVar37;
              pdVar9 = (double *)(uVar21 + uVar30 * 0x10);
              pdVar9[1] = dVar34;
              *pdVar9 = dVar33;
              pdVar9 = (double *)(uVar21 + uVar27 * 0x10);
              pdVar9[1] = dVar36;
              *pdVar9 = dVar35;
              pdVar9 = (double *)(uVar21 + uVar7 * 0x10);
              pdVar9[1] = dVar32 - (dVar34 * dVar39 + dVar36 * dVar38);
              *pdVar9 = dVar31 - (dVar33 * dVar39 + dVar35 * dVar38);
              uVar30 = (ulong)(iVar22 - 3U);
            } while (-1 < (int)(iVar22 - 3U));
          }
          break;
        case 3:
          uVar30 = (ulong)(*param_2 - 1);
          if (0 < (int)*param_2) {
            do {
              while( true ) {
                iVar20 = *(int *)(lVar19 + uVar30 * 4);
                iVar5 = *(int *)(lVar10 + uVar30 * 4);
                iVar22 = (int)uVar30;
                iVar16 = iVar5 + iVar20;
                if ((3 < iVar22) &&
                   (uVar27 = (ulong)(iVar22 - 1), iVar5 == *(int *)(lVar10 + uVar27 * 4) + -1))
                break;
LAB_017f0fa0:
                pdVar9 = (double *)(uVar21 + uVar30 * 0x18);
                dVar33 = pdVar9[1];
                dVar32 = *pdVar9;
                dVar31 = pdVar9[2];
                if (1 < iVar5) {
                  lVar25 = (long)(iVar20 + 1);
                  do {
                    lVar26 = lVar25 * 4;
                    dVar34 = *(double *)(lVar18 + lVar25 * 8);
                    lVar25 = lVar25 + 1;
                    pdVar28 = (double *)(uVar21 + (long)*(int *)(lVar17 + lVar26) * 0x18);
                    dVar32 = dVar32 - *pdVar28 * dVar34;
                    dVar33 = dVar33 - pdVar28[1] * dVar34;
                    dVar31 = dVar31 - dVar34 * pdVar28[2];
                  } while (lVar25 < iVar16);
                }
                pdVar9[1] = dVar33;
                *pdVar9 = dVar32;
                uVar23 = iVar22 - 1;
                uVar30 = (ulong)uVar23;
                pdVar9[2] = dVar31;
joined_r0x017f10a0:
                if ((int)uVar23 < 0) {
                  return;
                }
              }
              iVar3 = *(int *)(lVar19 + uVar27 * 4);
              iVar24 = iVar3 + 1;
              if (*(int *)(lVar17 + (long)iVar24 * 4) != iVar22) goto LAB_017f0fa0;
              uVar23 = iVar22 - 2;
              uVar7 = (ulong)uVar23;
              if (iVar5 != *(int *)(lVar10 + uVar7 * 4) + -2) {
LAB_017f0ff8:
                pdVar9 = (double *)(uVar21 + uVar30 * 0x18);
                pdVar28 = (double *)(uVar21 + uVar27 * 0x18);
                dVar31 = *(double *)(lVar18 + (long)iVar24 * 8);
                dVar33 = pdVar9[1];
                dVar32 = *pdVar9;
                dVar34 = pdVar9[2];
                dVar36 = pdVar28[1];
                dVar35 = *pdVar28;
                dVar37 = pdVar28[2];
                if (1 < iVar5) {
                  lVar25 = (long)(iVar20 + 1);
                  uVar30 = -(ulong)(iVar3 + 2U >> 0x1f) & 0xfffffff800000000 |
                           (ulong)(iVar3 + 2U) << 3;
                  do {
                    lVar26 = lVar25 * 4;
                    dVar38 = *(double *)(lVar18 + lVar25 * 8);
                    dVar39 = *(double *)(lVar18 + uVar30);
                    lVar25 = lVar25 + 1;
                    pdVar29 = (double *)(uVar21 + (long)*(int *)(lVar17 + lVar26) * 0x18);
                    uVar30 = uVar30 + 8;
                    dVar32 = dVar32 - *pdVar29 * dVar38;
                    dVar33 = dVar33 - pdVar29[1] * dVar38;
                    dVar34 = dVar34 - dVar38 * pdVar29[2];
                    dVar35 = dVar35 - *pdVar29 * dVar39;
                    dVar36 = dVar36 - pdVar29[1] * dVar39;
                    dVar37 = dVar37 - pdVar29[2] * dVar39;
                  } while (lVar25 < iVar16);
                }
                pdVar9[1] = dVar33;
                *pdVar9 = dVar32;
                pdVar9[2] = dVar34;
                pdVar28[1] = dVar36 - dVar33 * dVar31;
                *pdVar28 = dVar35 - dVar32 * dVar31;
                pdVar28[2] = dVar37 - dVar31 * dVar34;
                uVar30 = uVar7;
                goto joined_r0x017f10a0;
              }
              iVar4 = *(int *)(lVar19 + uVar7 * 4);
              if (*(int *)(lVar17 + (long)(iVar4 + 2) * 4) != iVar22) goto LAB_017f0ff8;
              dVar38 = *(double *)(lVar18 + (long)iVar24 * 8);
              pdVar9 = (double *)(uVar21 + uVar30 * 0x18);
              pdVar28 = (double *)(uVar21 + uVar27 * 0x18);
              pdVar29 = (double *)(uVar21 + uVar7 * 0x18);
              dVar31 = *(double *)(lVar18 + (long)(iVar4 + 1) * 8);
              dVar39 = *(double *)(lVar18 + (long)(iVar4 + 2) * 8);
              dVar43 = pdVar9[1];
              dVar40 = *pdVar9;
              dVar42 = pdVar9[2];
              dVar36 = pdVar28[1];
              dVar35 = *pdVar28;
              dVar37 = pdVar28[2];
              dVar34 = pdVar29[1];
              dVar33 = *pdVar29;
              dVar32 = pdVar29[2];
              if (1 < iVar5) {
                lVar25 = (long)(iVar20 + 1);
                uVar30 = -(ulong)(iVar3 + 2U >> 0x1f) & 0xfffffff800000000 |
                         (ulong)(iVar3 + 2U) << 3;
                uVar27 = -(ulong)(iVar4 + 3U >> 0x1f) & 0xfffffff800000000 |
                         (ulong)(iVar4 + 3U) << 3;
                do {
                  dVar45 = *(double *)(lVar18 + lVar25 * 8);
                  dVar47 = *(double *)(lVar18 + uVar30);
                  dVar48 = *(double *)(lVar18 + uVar27);
                  pdVar15 = (double *)(uVar21 + (long)*(int *)(lVar17 + lVar25 * 4) * 0x18);
                  dVar44 = pdVar15[1];
                  dVar41 = *pdVar15;
                  dVar46 = pdVar15[2];
                  lVar25 = lVar25 + 1;
                  uVar30 = uVar30 + 8;
                  dVar40 = dVar40 - dVar41 * dVar45;
                  dVar43 = dVar43 - dVar44 * dVar45;
                  dVar42 = dVar42 - dVar45 * dVar46;
                  dVar35 = dVar35 - dVar41 * dVar47;
                  dVar36 = dVar36 - dVar44 * dVar47;
                  dVar37 = dVar37 - dVar46 * dVar47;
                  dVar33 = dVar33 - dVar41 * dVar48;
                  dVar34 = dVar34 - dVar44 * dVar48;
                  dVar32 = dVar32 - dVar46 * dVar48;
                  uVar27 = uVar27 + 8;
                } while (lVar25 < iVar16);
              }
              dVar35 = dVar35 - dVar40 * dVar38;
              dVar36 = dVar36 - dVar43 * dVar38;
              dVar37 = dVar37 - dVar38 * dVar42;
              pdVar9[1] = dVar43;
              *pdVar9 = dVar40;
              pdVar9[2] = dVar42;
              pdVar28[1] = dVar36;
              *pdVar28 = dVar35;
              uVar30 = (ulong)(iVar22 - 3U);
              pdVar28[2] = dVar37;
              pdVar29[1] = dVar34 - (dVar43 * dVar39 + dVar36 * dVar31);
              *pdVar29 = dVar33 - (dVar40 * dVar39 + dVar35 * dVar31);
              pdVar29[2] = dVar32 - (dVar39 * dVar42 + dVar31 * dVar37);
            } while (-1 < (int)(iVar22 - 3U));
          }
          break;
        case 4:
          uVar23 = *param_2 - 1;
          if (0 < (int)*param_2) {
            do {
              while( true ) {
                uVar30 = (ulong)uVar23;
                iVar16 = *(int *)(lVar19 + uVar30 * 4);
                iVar20 = *(int *)(lVar10 + uVar30 * 4);
                if ((3 < (int)uVar23) &&
                   (uVar27 = (ulong)(uVar23 - 1), iVar20 == *(int *)(lVar10 + uVar27 * 4) + -1))
                break;
LAB_017f11d4:
                pdVar9 = (double *)(uVar21 + uVar30 * 0x20);
                dVar34 = pdVar9[1];
                dVar33 = *pdVar9;
                dVar32 = pdVar9[3];
                dVar31 = pdVar9[2];
                if (1 < iVar20) {
                  lVar25 = (long)(iVar16 + 1);
                  do {
                    lVar26 = lVar25 * 4;
                    dVar35 = *(double *)(lVar18 + lVar25 * 8);
                    lVar25 = lVar25 + 1;
                    pdVar28 = (double *)(uVar21 + (long)*(int *)(lVar17 + lVar26) * 0x20);
                    dVar33 = dVar33 - *pdVar28 * dVar35;
                    dVar34 = dVar34 - pdVar28[1] * dVar35;
                    dVar31 = dVar31 - pdVar28[2] * dVar35;
                    dVar32 = dVar32 - pdVar28[3] * dVar35;
                  } while (lVar25 < iVar20 + iVar16);
                }
                pdVar9[1] = dVar34;
                *pdVar9 = dVar33;
                uVar23 = uVar23 - 1;
                pdVar9[3] = dVar32;
                pdVar9[2] = dVar31;
                if ((int)uVar23 < 0) {
                  return;
                }
              }
              iVar22 = *(int *)(lVar19 + uVar27 * 4);
              iVar5 = iVar22 + 1;
              if (*(uint *)(lVar17 + (long)iVar5 * 4) != uVar23) goto LAB_017f11d4;
              pdVar9 = (double *)(uVar21 + uVar30 * 0x20);
              pdVar28 = (double *)(uVar21 + uVar27 * 0x20);
              dVar37 = *(double *)(lVar18 + (long)iVar5 * 8);
              dVar32 = pdVar9[1];
              dVar31 = *pdVar9;
              dVar34 = pdVar9[3];
              dVar33 = pdVar9[2];
              dVar36 = pdVar28[1];
              dVar35 = *pdVar28;
              dVar39 = pdVar28[3];
              dVar38 = pdVar28[2];
              if (1 < iVar20) {
                uVar2 = iVar22 + 2;
                lVar25 = (long)(iVar16 + 1);
                uVar30 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3;
                do {
                  lVar26 = lVar25 * 4;
                  dVar40 = *(double *)(lVar18 + lVar25 * 8);
                  dVar43 = *(double *)(lVar18 + uVar30);
                  lVar25 = lVar25 + 1;
                  pdVar29 = (double *)(uVar21 + (long)*(int *)(lVar17 + lVar26) * 0x20);
                  uVar30 = uVar30 + 8;
                  dVar31 = dVar31 - *pdVar29 * dVar40;
                  dVar32 = dVar32 - pdVar29[1] * dVar40;
                  dVar33 = dVar33 - pdVar29[2] * dVar40;
                  dVar34 = dVar34 - pdVar29[3] * dVar40;
                  dVar35 = dVar35 - *pdVar29 * dVar43;
                  dVar36 = dVar36 - pdVar29[1] * dVar43;
                  dVar38 = dVar38 - pdVar29[2] * dVar43;
                  dVar39 = dVar39 - pdVar29[3] * dVar43;
                } while (lVar25 < iVar20 + iVar16);
              }
              pdVar9[1] = dVar32;
              *pdVar9 = dVar31;
              pdVar9[3] = dVar34;
              pdVar9[2] = dVar33;
              pdVar28[1] = dVar36 - dVar32 * dVar37;
              *pdVar28 = dVar35 - dVar31 * dVar37;
              uVar23 = uVar23 - 2;
              pdVar28[3] = dVar39 - dVar34 * dVar37;
              pdVar28[2] = dVar38 - dVar33 * dVar37;
            } while (-1 < (int)uVar23);
          }
        }
      }
      else if (0 < (int)param_5) {
        do {
          lVar25 = (long)*(int *)(param_4 + (uVar30 - 1) * 4);
          iVar16 = *(int *)(lVar10 + lVar25 * 4);
          dVar31 = *(double *)(uVar21 + lVar25 * 8);
          if (1 < iVar16) {
            iVar20 = *(int *)(lVar19 + lVar25 * 4);
            lVar26 = (long)(iVar20 + 1);
            do {
              lVar12 = lVar26 * 4;
              lVar8 = lVar26 * 8;
              lVar26 = lVar26 + 1;
              dVar31 = dVar31 - *(double *)(lVar18 + lVar8) *
                                *(double *)(uVar21 + (long)*(int *)(lVar17 + lVar12) * 8);
            } while (lVar26 < iVar16 + iVar20);
          }
          *(double *)(uVar21 + lVar25 * 8) = dVar31;
          bVar1 = 1 < (long)uVar30;
          uVar30 = uVar30 - 1;
        } while (bVar1);
      }
      break;
    case 6:
      uVar23 = *param_2;
      if (param_4 != 0) {
        uVar23 = param_5;
      }
      if (0 < (int)uVar23) {
        lVar17 = *(long *)(param_2 + 0xc);
        lVar18 = *(long *)(param_2 + 0x10);
        uVar30 = param_3[4];
        iVar16 = (int)*param_3;
        if (param_4 == 0) {
          uVar21 = (ulong)(iVar16 - 1) + 1;
          iVar20 = 0;
          uVar6 = uVar21 & 0x1fffffffc;
          uVar7 = *param_3 & 0xffffffff;
          uVar27 = 0;
          do {
            uVar14 = uVar27 + 1;
            if ((int)uVar27 * iVar16 < (int)uVar14 * iVar16) {
              dVar31 = *(double *)(lVar18 + (long)*(int *)(lVar17 + uVar27 * 4) * 8);
              uVar27 = (ulong)iVar20;
              if (2 < (ulong)(iVar16 - 1)) {
                pdVar9 = (double *)(uVar30 + 0x10 + (long)iVar20 * 8);
                uVar27 = uVar6 + uVar27;
                uVar13 = uVar6;
                do {
                  uVar13 = uVar13 - 4;
                  pdVar9[-1] = pdVar9[-1] / dVar31;
                  pdVar9[-2] = pdVar9[-2] / dVar31;
                  pdVar9[1] = pdVar9[1] / dVar31;
                  *pdVar9 = *pdVar9 / dVar31;
                  pdVar9 = pdVar9 + 4;
                } while (uVar13 != 0);
                if (uVar21 == uVar6) goto LAB_017eff80;
              }
              pdVar9 = (double *)(uVar30 + uVar27 * 8);
              do {
                uVar2 = (int)uVar27 + 1;
                uVar27 = (ulong)uVar2;
                *pdVar9 = *pdVar9 / dVar31;
                pdVar9 = pdVar9 + 1;
              } while ((uint)uVar7 != uVar2);
            }
LAB_017eff80:
            iVar20 = iVar20 + iVar16;
            uVar7 = (ulong)((uint)uVar7 + iVar16);
            uVar27 = uVar14;
          } while (uVar14 != uVar23);
        }
        else {
          uVar21 = 0;
          do {
            iVar20 = *(int *)(param_4 + uVar21 * 4);
            iVar5 = (iVar20 + 1) * iVar16;
            if (iVar20 * iVar16 < iVar5) {
              lVar10 = (long)(iVar20 * iVar16);
              uVar27 = iVar5 - lVar10;
              dVar31 = *(double *)(lVar18 + (long)*(int *)(lVar17 + (long)iVar20 * 4) * 8);
              lVar19 = lVar10;
              if (3 < uVar27) {
                uVar6 = uVar27 & 0xfffffffffffffffc;
                lVar19 = uVar6 + lVar10;
                pdVar9 = (double *)(uVar30 + 0x10 + lVar10 * 8);
                uVar7 = uVar6;
                do {
                  uVar7 = uVar7 - 4;
                  pdVar9[-1] = pdVar9[-1] / dVar31;
                  pdVar9[-2] = pdVar9[-2] / dVar31;
                  pdVar9[1] = pdVar9[1] / dVar31;
                  *pdVar9 = *pdVar9 / dVar31;
                  pdVar9 = pdVar9 + 4;
                } while (uVar7 != 0);
                if (uVar27 == uVar6) goto LAB_017efc30;
              }
              lVar10 = iVar5 - lVar19;
              pdVar9 = (double *)(uVar30 + lVar19 * 8);
              do {
                lVar10 = lVar10 + -1;
                *pdVar9 = *pdVar9 / dVar31;
                pdVar9 = pdVar9 + 1;
              } while (lVar10 != 0);
            }
LAB_017efc30:
            uVar21 = uVar21 + 1;
          } while (uVar21 != uVar23);
        }
      }
    }
switchD_017efa4c_default:
    return;
  }
  FUN_017f4cac(param_2,param_3,param_4,uVar30);
switchD_017efab0_caseD_3:
  FUN_017f56a4(param_2,param_3,param_4,uVar30);
  return;
}


// ==== 017f1228  FUN_017f1228  size=1596

void FUN_017f1228(uint param_1,uint *param_2,ulong *param_3,long param_4,uint param_5)

{
  bool bVar1;
  double *pdVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  double *pdVar7;
  double *pdVar8;
  double *pdVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  int iVar13;
  ulong uVar14;
  int iVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  uint uVar20;
  ulong uVar21;
  long lVar22;
  int iVar23;
  long lVar24;
  long lVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  
  if (param_2[0x2d] != 0) {
    if (1 < param_1) {
      switch(param_1) {
      case 2:
      case 4:
        FUN_017f6058(param_2,param_3,param_4,param_5);
        return;
      case 3:
      case 5:
        goto switchD_017f12c8_caseD_3;
      default:
        goto switchD_017f12c8_default;
      }
    }
    FUN_017f6058(param_2,param_3,param_4,param_5);
switchD_017f12c8_caseD_3:
    FUN_017f622c(param_2,param_3,param_4,param_5);
    return;
  }
  if (1 < param_1) {
    switch(param_1) {
    case 2:
      uVar5 = *param_2;
      if (param_4 != 0) {
        uVar5 = param_5;
      }
      if (0 < (int)uVar5) {
        lVar16 = *(long *)(param_2 + 0xe);
        lVar17 = *(long *)(param_2 + 0x10);
        uVar21 = param_3[4];
        lVar25 = *(long *)(param_2 + 0xc);
        lVar18 = *(long *)(param_2 + 0x14);
        uVar19 = 0;
        if (param_4 == 0) {
          do {
            iVar13 = *(int *)(lVar25 + uVar19 * 4);
            dVar26 = *(double *)(uVar21 + uVar19 * 0x10);
            uVar11 = uVar19 << 4 | 8;
            iVar15 = *(int *)(lVar18 + uVar19 * 4);
            dVar27 = *(double *)(uVar21 + uVar11);
            *(double *)(uVar21 + uVar19 * 0x10) = dVar26 / *(double *)(lVar17 + (long)iVar13 * 0x10)
            ;
            *(double *)(uVar21 + uVar11) = dVar27 / *(double *)(lVar17 + (long)iVar13 * 0x10);
            if (1 < iVar15) {
              lVar22 = (long)(iVar13 + 1);
              pdVar8 = (double *)(lVar17 + 8 + (long)(iVar13 * 2 + 2) * 8);
              do {
                iVar23 = *(int *)(lVar16 + lVar22 * 4);
                lVar22 = lVar22 + 1;
                uVar20 = iVar23 << 1;
                lVar24 = (long)iVar23 * 0x10;
                *(double *)(uVar21 + lVar24) =
                     *(double *)(uVar21 + lVar24) - (dVar26 * pdVar8[-1] - dVar27 * *pdVar8);
                pdVar9 = pdVar8 + -1;
                dVar29 = *pdVar8;
                uVar11 = -(ulong)(uVar20 >> 0x1f) & 0xfffffff800000000 | (ulong)(uVar20 | 1) << 3;
                pdVar8 = pdVar8 + 2;
                *(double *)(uVar21 + uVar11) =
                     *(double *)(uVar21 + uVar11) - (dVar26 * dVar29 + dVar27 * *pdVar9);
              } while (lVar22 < iVar15 + iVar13);
            }
            uVar19 = uVar19 + 1;
          } while (uVar19 != uVar5);
        }
        else {
          do {
            iVar15 = *(int *)(param_4 + uVar19 * 4);
            lVar22 = (long)iVar15 * 4;
            iVar13 = *(int *)(lVar25 + lVar22);
            lVar24 = (long)iVar15 * 0x10;
            dVar26 = *(double *)(uVar21 + lVar24);
            uVar11 = -(ulong)((uint)(iVar15 << 1) >> 0x1f) & 0xfffffff800000000 |
                     (ulong)(iVar15 << 1 | 1) << 3;
            iVar15 = *(int *)(lVar18 + lVar22);
            dVar27 = *(double *)(uVar21 + uVar11);
            *(double *)(uVar21 + lVar24) = dVar26 / *(double *)(lVar17 + (long)iVar13 * 0x10);
            *(double *)(uVar21 + uVar11) = dVar27 / *(double *)(lVar17 + (long)iVar13 * 0x10);
            if (1 < iVar15) {
              lVar22 = (long)(iVar13 + 1);
              pdVar8 = (double *)(lVar17 + 8 + (long)(iVar13 * 2 + 2) * 8);
              do {
                iVar23 = *(int *)(lVar16 + lVar22 * 4);
                lVar22 = lVar22 + 1;
                uVar20 = iVar23 << 1;
                lVar24 = (long)iVar23 * 0x10;
                *(double *)(uVar21 + lVar24) =
                     *(double *)(uVar21 + lVar24) - (dVar26 * pdVar8[-1] - dVar27 * *pdVar8);
                pdVar9 = pdVar8 + -1;
                dVar29 = *pdVar8;
                uVar11 = -(ulong)(uVar20 >> 0x1f) & 0xfffffff800000000 | (ulong)(uVar20 | 1) << 3;
                pdVar8 = pdVar8 + 2;
                *(double *)(uVar21 + uVar11) =
                     *(double *)(uVar21 + uVar11) - (dVar26 * dVar29 + dVar27 * *pdVar9);
              } while (lVar22 < iVar15 + iVar13);
            }
            uVar19 = uVar19 + 1;
          } while (uVar19 != uVar5);
        }
      }
      break;
    case 3:
      goto switchD_017f132c_caseD_3;
    case 4:
      FUN_017f63b8(param_2,param_3,param_4,param_5);
      return;
    case 5:
      uVar20 = *param_2;
      uVar5 = uVar20;
      if (param_4 != 0) {
        uVar5 = param_5;
      }
      if (0 < (int)uVar5) {
        lVar16 = *(long *)(param_2 + 0xe);
        lVar17 = *(long *)(param_2 + 0x10);
        uVar19 = param_3[4];
        lVar25 = *(long *)(param_2 + 0xc);
        lVar18 = *(long *)(param_2 + 0x14);
        if (param_4 == 0) {
          uVar21 = (ulong)uVar5;
          do {
            uVar20 = uVar20 - 1;
            lVar22 = (uVar21 - 1) * 4;
            iVar15 = *(int *)(lVar18 + lVar22);
            pdVar8 = (double *)(uVar19 + (long)(int)(uVar20 * 2) * 8);
            dVar27 = pdVar8[1];
            dVar26 = *pdVar8;
            if (1 < iVar15) {
              iVar13 = *(int *)(lVar25 + lVar22);
              lVar22 = (long)(iVar13 + 1);
              pdVar9 = (double *)(lVar17 + 8 + (long)(iVar13 * 2 + 2) * 8);
              do {
                lVar24 = lVar22 * 4;
                pdVar2 = pdVar9 + -1;
                dVar28 = *pdVar9;
                lVar22 = lVar22 + 1;
                pdVar7 = (double *)(uVar19 + (long)*(int *)(lVar16 + lVar24) * 0x10);
                dVar30 = pdVar7[1];
                dVar29 = *pdVar7;
                pdVar9 = pdVar9 + 2;
                dVar26 = dVar26 - (dVar29 * *pdVar2 + dVar28 * dVar30);
                dVar27 = dVar27 - (dVar30 * *pdVar2 - dVar29 * dVar28);
              } while (lVar22 < iVar15 + iVar13);
            }
            pdVar8[1] = dVar27;
            *pdVar8 = dVar26;
            bVar1 = 1 < (long)uVar21;
            uVar21 = uVar21 - 1;
          } while (bVar1);
        }
        else {
          uVar21 = (ulong)uVar5;
          do {
            lVar22 = (long)*(int *)(param_4 + (uVar21 - 1) * 4);
            lVar24 = lVar22 * 4;
            iVar15 = *(int *)(lVar18 + lVar24);
            pdVar8 = (double *)(uVar19 + lVar22 * 0x10);
            dVar27 = pdVar8[1];
            dVar26 = *pdVar8;
            if (1 < iVar15) {
              iVar13 = *(int *)(lVar25 + lVar24);
              lVar22 = (long)(iVar13 + 1);
              pdVar9 = (double *)(lVar17 + 8 + (long)(iVar13 * 2 + 2) * 8);
              do {
                lVar24 = lVar22 * 4;
                pdVar2 = pdVar9 + -1;
                dVar28 = *pdVar9;
                lVar22 = lVar22 + 1;
                pdVar7 = (double *)(uVar19 + (long)*(int *)(lVar16 + lVar24) * 0x10);
                dVar30 = pdVar7[1];
                dVar29 = *pdVar7;
                pdVar9 = pdVar9 + 2;
                dVar26 = dVar26 - (dVar29 * *pdVar2 + dVar28 * dVar30);
                dVar27 = dVar27 - (dVar30 * *pdVar2 - dVar29 * dVar28);
              } while (lVar22 < iVar15 + iVar13);
            }
            pdVar8[1] = dVar27;
            *pdVar8 = dVar26;
            bVar1 = 1 < (long)uVar21;
            uVar21 = uVar21 - 1;
          } while (bVar1);
        }
      }
      break;
    case 6:
      uVar5 = *param_2;
      if (param_4 != 0) {
        uVar5 = param_5;
      }
      if (0 < (int)uVar5) {
        lVar16 = *(long *)(param_2 + 0xc);
        lVar17 = *(long *)(param_2 + 0x10);
        uVar19 = param_3[4];
        iVar15 = (int)*param_3;
        if (param_4 == 0) {
          uVar21 = (ulong)(iVar15 - 1) + 1;
          uVar20 = 0;
          uVar10 = uVar21 & 0x1fffffffe;
          iVar13 = 1;
          uVar12 = *param_3 & 0xffffffff;
          uVar11 = 0;
          do {
            uVar4 = uVar11 + 1;
            iVar23 = (int)uVar11 * iVar15;
            if (iVar23 < (int)uVar4 * iVar15) {
              dVar26 = *(double *)(lVar17 + (long)*(int *)(lVar16 + uVar11 * 4) * 0x10);
              uVar11 = (ulong)uVar20;
              if ((ulong)(iVar15 - 1) != 0) {
                uVar11 = uVar10 + uVar11;
                iVar23 = iVar23 + (int)uVar10;
                uVar14 = uVar10;
                iVar6 = iVar13;
                do {
                  pdVar8 = (double *)(uVar19 + (long)(iVar6 + -1) * 8);
                  dVar29 = pdVar8[1];
                  dVar27 = pdVar8[2];
                  dVar30 = pdVar8[3];
                  pdVar9 = (double *)((uVar19 - 8) + (long)iVar6 * 8);
                  uVar14 = uVar14 - 2;
                  iVar6 = iVar6 + 4;
                  *pdVar9 = *pdVar8 / dVar26;
                  pdVar9[1] = dVar29 / dVar26;
                  pdVar9[2] = dVar27 / dVar26;
                  pdVar9[3] = dVar30 / dVar26;
                } while (uVar14 != 0);
                if (uVar21 == uVar10) goto LAB_017f17a8;
              }
              pdVar8 = (double *)(uVar19 + (long)(iVar23 << 1) * 8);
              do {
                uVar3 = (int)uVar11 + 1;
                uVar11 = (ulong)uVar3;
                pdVar8[1] = pdVar8[1] / dVar26;
                *pdVar8 = *pdVar8 / dVar26;
                pdVar8 = pdVar8 + 2;
              } while ((uint)uVar12 != uVar3);
            }
LAB_017f17a8:
            uVar20 = uVar20 + iVar15;
            uVar12 = (ulong)((uint)uVar12 + iVar15);
            iVar13 = iVar13 + iVar15 * 2;
            uVar11 = uVar4;
          } while (uVar4 != uVar5);
        }
        else {
          uVar21 = 0;
          do {
            iVar13 = *(int *)(param_4 + uVar21 * 4);
            iVar23 = iVar13 * iVar15;
            iVar6 = (iVar13 + 1) * iVar15;
            if (iVar23 < iVar6) {
              lVar25 = (long)iVar23;
              dVar26 = *(double *)(lVar17 + (long)*(int *)(lVar16 + (long)iVar13 * 4) * 0x10);
              uVar11 = iVar6 - lVar25;
              if (1 < uVar11) {
                uVar12 = uVar11 & 0xfffffffffffffffe;
                lVar25 = uVar12 + lVar25;
                iVar23 = iVar23 + (int)uVar12;
                iVar13 = iVar15 * 2 * iVar13;
                uVar10 = uVar12;
                do {
                  pdVar8 = (double *)(uVar19 + (long)iVar13 * 8);
                  dVar29 = pdVar8[1];
                  dVar27 = pdVar8[2];
                  dVar30 = pdVar8[3];
                  uVar10 = uVar10 - 2;
                  pdVar9 = (double *)((uVar19 - 8) + (long)(iVar13 + 1) * 8);
                  iVar13 = iVar13 + 4;
                  *pdVar9 = *pdVar8 / dVar26;
                  pdVar9[1] = dVar29 / dVar26;
                  pdVar9[2] = dVar27 / dVar26;
                  pdVar9[3] = dVar30 / dVar26;
                } while (uVar10 != 0);
                if (uVar11 == uVar12) goto LAB_017f162c;
              }
              lVar25 = iVar6 - lVar25;
              pdVar8 = (double *)(uVar19 + (long)(iVar23 << 1) * 8);
              do {
                lVar25 = lVar25 + -1;
                pdVar8[1] = pdVar8[1] / dVar26;
                *pdVar8 = *pdVar8 / dVar26;
                pdVar8 = pdVar8 + 2;
              } while (lVar25 != 0);
            }
LAB_017f162c:
            uVar21 = uVar21 + 1;
          } while (uVar21 != uVar5);
        }
      }
    }
switchD_017f12c8_default:
    return;
  }
  FUN_017f63b8(param_2,param_3,param_4,param_5);
switchD_017f132c_caseD_3:
  FUN_017f6558(param_2,param_3,param_4,param_5);
  return;
}


// ==== 017f1864  FUN_017f1864  size=1644

void FUN_017f1864(uint param_1,uint *param_2,uint *param_3,long param_4,uint param_5)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  double *pdVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  double *pdVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  uint uVar21;
  long lVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  long lVar26;
  long lVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  
  if (param_2[0x2d] != 0) {
    if (1 < param_1) {
      switch(param_1) {
      case 2:
      case 4:
        FUN_017f66dc(param_2,param_3,param_4,param_5);
        return;
      case 3:
      case 5:
        goto switchD_017f1904_caseD_3;
      default:
        goto switchD_017f1904_default;
      }
    }
    FUN_017f66dc(param_2,param_3,param_4,param_5);
switchD_017f1904_caseD_3:
    FUN_017f6870(param_2,param_3,param_4,param_5);
    return;
  }
  if (1 < param_1) {
    switch(param_1) {
    case 2:
      uVar4 = *param_2;
      if (param_4 != 0) {
        uVar4 = param_5;
      }
      if (0 < (int)uVar4) {
        lVar19 = *(long *)(param_2 + 0x10);
        lVar16 = *(long *)(param_2 + 0x12);
        lVar20 = *(long *)(param_3 + 8);
        lVar5 = *(long *)(param_3 + 10);
        lVar27 = *(long *)(param_2 + 0xc);
        lVar6 = *(long *)(param_2 + 0xe);
        lVar22 = *(long *)(param_2 + 0x14);
        uVar24 = 0;
        if (param_4 == 0) {
          do {
            iVar8 = *(int *)(lVar27 + uVar24 * 4);
            lVar26 = uVar24 * 8;
            dVar28 = *(double *)(lVar20 + lVar26);
            iVar9 = *(int *)(lVar22 + uVar24 * 4);
            dVar29 = *(double *)(lVar5 + lVar26);
            *(double *)(lVar20 + lVar26) = dVar28 / *(double *)(lVar19 + (long)iVar8 * 8);
            *(double *)(lVar5 + lVar26) = dVar29 / *(double *)(lVar19 + (long)iVar8 * 8);
            if (1 < iVar9) {
              lVar26 = (long)(iVar8 + 1);
              do {
                lVar13 = lVar26 * 8;
                lVar10 = (long)*(int *)(lVar6 + lVar26 * 4) * 8;
                *(double *)(lVar20 + lVar10) =
                     *(double *)(lVar20 + lVar10) -
                     (dVar28 * *(double *)(lVar19 + lVar13) - dVar29 * *(double *)(lVar16 + lVar13))
                ;
                lVar26 = lVar26 + 1;
                *(double *)(lVar5 + lVar10) =
                     *(double *)(lVar5 + lVar10) -
                     (dVar28 * *(double *)(lVar16 + lVar13) + dVar29 * *(double *)(lVar19 + lVar13))
                ;
              } while (lVar26 < iVar9 + iVar8);
            }
            uVar24 = uVar24 + 1;
          } while (uVar24 != uVar4);
        }
        else {
          do {
            lVar26 = (long)*(int *)(param_4 + uVar24 * 4);
            lVar10 = lVar26 * 4;
            iVar8 = *(int *)(lVar27 + lVar10);
            lVar26 = lVar26 * 8;
            dVar28 = *(double *)(lVar20 + lVar26);
            iVar9 = *(int *)(lVar22 + lVar10);
            dVar29 = *(double *)(lVar5 + lVar26);
            *(double *)(lVar20 + lVar26) = dVar28 / *(double *)(lVar19 + (long)iVar8 * 8);
            *(double *)(lVar5 + lVar26) = dVar29 / *(double *)(lVar19 + (long)iVar8 * 8);
            if (1 < iVar9) {
              lVar26 = (long)(iVar8 + 1);
              do {
                lVar13 = lVar26 * 8;
                lVar10 = (long)*(int *)(lVar6 + lVar26 * 4) * 8;
                *(double *)(lVar20 + lVar10) =
                     *(double *)(lVar20 + lVar10) -
                     (dVar28 * *(double *)(lVar19 + lVar13) - dVar29 * *(double *)(lVar16 + lVar13))
                ;
                lVar26 = lVar26 + 1;
                *(double *)(lVar5 + lVar10) =
                     *(double *)(lVar5 + lVar10) -
                     (dVar28 * *(double *)(lVar16 + lVar13) + dVar29 * *(double *)(lVar19 + lVar13))
                ;
              } while (lVar26 < iVar9 + iVar8);
            }
            uVar24 = uVar24 + 1;
          } while (uVar24 != uVar4);
        }
      }
      break;
    case 3:
      goto switchD_017f1968_caseD_3;
    case 4:
      FUN_017f69e8(param_2,param_3,param_4,param_5);
      return;
    case 5:
      uVar4 = *param_2;
      if (param_4 != 0) {
        uVar4 = param_5;
      }
      if (0 < (int)uVar4) {
        lVar19 = *(long *)(param_2 + 0x10);
        lVar16 = *(long *)(param_2 + 0x12);
        lVar20 = *(long *)(param_3 + 8);
        lVar5 = *(long *)(param_3 + 10);
        lVar27 = *(long *)(param_2 + 0xc);
        lVar6 = *(long *)(param_2 + 0xe);
        lVar22 = *(long *)(param_2 + 0x14);
        uVar24 = (ulong)uVar4;
        if (param_4 == 0) {
          do {
            uVar25 = uVar24 - 1;
            iVar9 = *(int *)(lVar22 + uVar25 * 4);
            lVar26 = uVar25 * 8;
            dVar29 = *(double *)(lVar20 + lVar26);
            dVar28 = *(double *)(lVar5 + lVar26);
            if (1 < iVar9) {
              iVar8 = *(int *)(lVar27 + uVar25 * 4);
              lVar10 = (long)(iVar8 + 1);
              do {
                dVar30 = *(double *)(lVar19 + lVar10 * 8);
                dVar31 = *(double *)(lVar16 + lVar10 * 8);
                lVar13 = (long)*(int *)(lVar6 + lVar10 * 4) * 8;
                dVar32 = *(double *)(lVar20 + lVar13);
                dVar33 = *(double *)(lVar5 + lVar13);
                lVar10 = lVar10 + 1;
                dVar29 = dVar29 - (dVar30 * dVar32 + dVar31 * dVar33);
                dVar28 = dVar28 - (dVar30 * dVar33 - dVar32 * dVar31);
              } while (lVar10 < iVar9 + iVar8);
            }
            *(double *)(lVar20 + lVar26) = dVar29;
            *(double *)(lVar5 + lVar26) = dVar28;
            bVar1 = 1 < (long)uVar24;
            uVar24 = uVar25;
          } while (bVar1);
        }
        else {
          do {
            lVar10 = (long)*(int *)(param_4 + (uVar24 - 1) * 4);
            lVar26 = lVar10 * 4;
            iVar9 = *(int *)(lVar22 + lVar26);
            lVar10 = lVar10 * 8;
            dVar29 = *(double *)(lVar20 + lVar10);
            dVar28 = *(double *)(lVar5 + lVar10);
            if (1 < iVar9) {
              iVar8 = *(int *)(lVar27 + lVar26);
              lVar26 = (long)(iVar8 + 1);
              do {
                dVar30 = *(double *)(lVar19 + lVar26 * 8);
                dVar31 = *(double *)(lVar16 + lVar26 * 8);
                lVar13 = (long)*(int *)(lVar6 + lVar26 * 4) * 8;
                dVar32 = *(double *)(lVar20 + lVar13);
                dVar33 = *(double *)(lVar5 + lVar13);
                lVar26 = lVar26 + 1;
                dVar29 = dVar29 - (dVar30 * dVar32 + dVar31 * dVar33);
                dVar28 = dVar28 - (dVar30 * dVar33 - dVar32 * dVar31);
              } while (lVar26 < iVar9 + iVar8);
            }
            *(double *)(lVar20 + lVar10) = dVar29;
            *(double *)(lVar5 + lVar10) = dVar28;
            bVar1 = 1 < (long)uVar24;
            uVar24 = uVar24 - 1;
          } while (bVar1);
        }
      }
      break;
    case 6:
      uVar4 = *param_2;
      if (param_4 != 0) {
        uVar4 = param_5;
      }
      if (0 < (int)uVar4) {
        uVar7 = *param_3;
        lVar19 = *(long *)(param_2 + 0xc);
        lVar20 = *(long *)(param_2 + 0x10);
        uVar24 = *(ulong *)(param_3 + 8);
        uVar25 = *(ulong *)(param_3 + 10);
        if (param_4 == 0) {
          uVar23 = (ulong)(uVar7 - 1) + 1;
          uVar21 = 0;
          uVar14 = uVar23 & 0x1fffffffc;
          uVar11 = 0;
          uVar3 = uVar7;
          do {
            uVar15 = uVar11 + 1;
            if ((int)((int)uVar11 * uVar7) < (int)((int)uVar15 * uVar7)) {
              dVar28 = *(double *)(lVar20 + (long)*(int *)(lVar19 + uVar11 * 4) * 8);
              uVar11 = (ulong)(int)uVar21;
              if (2 < uVar7 - 1 && (uVar25 + uVar23 * 8 <= uVar24 || uVar24 + uVar23 * 8 <= uVar25))
              {
                uVar18 = -(ulong)(uVar21 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar21 << 3;
                uVar11 = uVar14 + uVar11;
                pdVar12 = (double *)(uVar24 + 0x10 + uVar18);
                pdVar17 = (double *)(uVar25 + 0x10 + uVar18);
                uVar18 = uVar14;
                do {
                  uVar18 = uVar18 - 4;
                  pdVar12[-1] = pdVar12[-1] / dVar28;
                  pdVar12[-2] = pdVar12[-2] / dVar28;
                  pdVar12[1] = pdVar12[1] / dVar28;
                  *pdVar12 = *pdVar12 / dVar28;
                  pdVar12 = pdVar12 + 4;
                  pdVar17[-1] = pdVar17[-1] / dVar28;
                  pdVar17[-2] = pdVar17[-2] / dVar28;
                  pdVar17[1] = pdVar17[1] / dVar28;
                  *pdVar17 = *pdVar17 / dVar28;
                  pdVar17 = pdVar17 + 4;
                } while (uVar18 != 0);
                if (uVar23 == uVar14) goto LAB_017f1df4;
              }
              pdVar12 = (double *)(uVar25 + uVar11 * 8);
              pdVar17 = (double *)(uVar24 + uVar11 * 8);
              do {
                uVar2 = (int)uVar11 + 1;
                uVar11 = (ulong)uVar2;
                *pdVar17 = *pdVar17 / dVar28;
                *pdVar12 = *pdVar12 / dVar28;
                pdVar12 = pdVar12 + 1;
                pdVar17 = pdVar17 + 1;
              } while (uVar3 != uVar2);
            }
LAB_017f1df4:
            uVar21 = uVar21 + uVar7;
            uVar3 = uVar3 + uVar7;
            uVar11 = uVar15;
          } while (uVar15 != uVar4);
        }
        else {
          uVar23 = 0;
          do {
            iVar9 = *(int *)(param_4 + uVar23 * 4);
            uVar21 = (iVar9 + 1) * uVar7;
            if ((int)(iVar9 * uVar7) < (int)uVar21) {
              lVar27 = (long)(int)(iVar9 * uVar7);
              dVar28 = *(double *)(lVar20 + (long)*(int *)(lVar19 + (long)iVar9 * 4) * 8);
              uVar11 = (int)uVar21 - lVar27;
              if (3 < uVar11) {
                lVar16 = lVar27 * 8;
                uVar14 = -(ulong)(uVar21 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar21 << 3;
                if ((uVar25 + uVar14 <= uVar24 + lVar16) || (uVar24 + uVar14 <= uVar25 + lVar16)) {
                  uVar15 = uVar11 & 0xfffffffffffffffc;
                  pdVar12 = (double *)(uVar24 + 0x10 + lVar16);
                  lVar27 = uVar15 + lVar27;
                  pdVar17 = (double *)(uVar25 + 0x10 + lVar16);
                  uVar14 = uVar15;
                  do {
                    uVar14 = uVar14 - 4;
                    pdVar12[-1] = pdVar12[-1] / dVar28;
                    pdVar12[-2] = pdVar12[-2] / dVar28;
                    pdVar12[1] = pdVar12[1] / dVar28;
                    *pdVar12 = *pdVar12 / dVar28;
                    pdVar12 = pdVar12 + 4;
                    pdVar17[-1] = pdVar17[-1] / dVar28;
                    pdVar17[-2] = pdVar17[-2] / dVar28;
                    pdVar17[1] = pdVar17[1] / dVar28;
                    *pdVar17 = *pdVar17 / dVar28;
                    pdVar17 = pdVar17 + 4;
                  } while (uVar14 != 0);
                  if (uVar11 == uVar15) goto LAB_017f1cc4;
                }
              }
              lVar16 = (int)uVar21 - lVar27;
              pdVar12 = (double *)(uVar24 + lVar27 * 8);
              pdVar17 = (double *)(uVar25 + lVar27 * 8);
              do {
                lVar16 = lVar16 + -1;
                *pdVar12 = *pdVar12 / dVar28;
                *pdVar17 = *pdVar17 / dVar28;
                pdVar12 = pdVar12 + 1;
                pdVar17 = pdVar17 + 1;
              } while (lVar16 != 0);
            }
LAB_017f1cc4:
            uVar23 = uVar23 + 1;
          } while (uVar23 != uVar4);
        }
      }
    }
switchD_017f1904_default:
    return;
  }
  FUN_017f69e8(param_2,param_3,param_4,param_5);
switchD_017f1968_caseD_3:
  FUN_017f6b54(param_2,param_3,param_4,param_5);
  return;
}


