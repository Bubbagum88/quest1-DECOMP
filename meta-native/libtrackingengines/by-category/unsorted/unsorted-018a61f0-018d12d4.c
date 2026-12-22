// unsorted part 45 of 48. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   018a61f0  FUN_018a61f0  [none]
//   018a6f40  FUN_018a6f40  [none]
//   018a76a0  FUN_018a76a0  [none]
//   018a7e20  FUN_018a7e20  [none]
//   018a8268  FUN_018a8268  [none]
//   018a8658  FUN_018a8658  [none]
//   018a94cc  FUN_018a94cc  [none]
//   018a97a0  FUN_018a97a0  [none]
//   018a98d0  FUN_018a98d0  [none]
//   018a9cc0  FUN_018a9cc0  [none]
//   018aa20c  FUN_018aa20c  [none]
//   018aa85c  FUN_018aa85c  [none]
//   018aabbc  FUN_018aabbc  [none]
//   018ab1ac  FUN_018ab1ac  [none]
//   018ab46c  FUN_018ab46c  [none]
//   018ab980  FUN_018ab980  [none]
//   018ac1e0  FUN_018ac1e0  [none]
//   018ac698  FUN_018ac698  [none]
//   018aced0  FUN_018aced0  [none]
//   018ad368  FUN_018ad368  [none]
//   018ad878  FUN_018ad878  [none]
//   018b07c8  FUN_018b07c8  [none]
//   018b08d8  FUN_018b08d8  [none]
//   018b08f4  FUN_018b08f4  [none]
//   018b0910  FUN_018b0910  [none]
//   018b0afc  FUN_018b0afc  [none]
//   018b14e8  FUN_018b14e8  [none]
//   018b1864  FUN_018b1864  [none]
//   018b1b78  FUN_018b1b78  [none]
//   018b1e98  FUN_018b1e98  [none]
//   018b1ea0  FUN_018b1ea0  [none]
//   018cf448  FUN_018cf448  [none]
//   018cf59c  FUN_018cf59c  [none]
//   018d10e0  FUN_018d10e0  [none]
//   018d12d4  FUN_018d12d4  [none]

// ==== 018a61f0  FUN_018a61f0  size=3408

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_018a61f0(uint *param_1,double *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  int iVar6;
  undefined *puVar7;
  long lVar8;
  uint uVar9;
  long lVar10;
  double *pdVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  long lVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  double *pdVar20;
  ulong uVar21;
  ulong uVar22;
  long lVar23;
  ulong uVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  undefined4 local_110;
  undefined1 auStack_10c [4];
  double local_108 [2];
  int local_f4;
  undefined8 local_f0;
  undefined8 uStack_e8;
  double local_e0;
  int local_d8;
  int iStack_d4;
  double local_d0;
  uint local_c4;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  int local_a4;
  undefined8 local_a0;
  uint local_98;
  uint local_94;
  undefined8 local_88;
  
  *param_3 = 0;
  dVar25 = (double)FUN_018a11ec("Precision");
  dVar26 = (double)FUN_018a11ec("Safe minimum");
  uVar12 = *param_1;
  if ((int)uVar12 < 0) {
    iVar6 = -1;
    puVar7 = &DAT_019b17e4;
  }
  else {
    if (uVar12 == 0) {
      return 0;
    }
    dVar25 = dVar25 * 100.0 * dVar25 * 100.0;
    if (uVar12 == 2) {
      dVar26 = param_2[1];
      if ((0.0 <= dVar26) && (dVar28 = param_2[2], 0.0 <= dVar28)) {
        dVar29 = *param_2;
        dVar27 = dVar29;
        if (dVar29 < dVar28) {
          param_2[2] = dVar29;
          *param_2 = dVar28;
          dVar27 = dVar28;
          dVar28 = dVar29;
        }
        param_2[4] = dVar26 + dVar27 + dVar28;
        dVar29 = dVar27;
        if (dVar25 * dVar28 < dVar26) {
          dVar25 = (dVar26 + (dVar27 - dVar28)) * 0.5;
          dVar29 = dVar28 * (dVar26 / dVar25);
          if (dVar29 <= dVar25) {
            dVar25 = dVar25 * (SQRT(dVar29 / dVar25 + 1.0) + 1.0);
          }
          else {
            dVar25 = dVar25 + SQRT(dVar25) * SQRT(dVar25 + dVar29);
          }
          dVar29 = dVar27 + dVar26 + dVar28 * (dVar26 / dVar25);
          dVar28 = dVar28 * (dVar27 / dVar29);
          param_2[2] = dVar28;
          *param_2 = dVar29;
        }
        param_2[1] = dVar28;
        param_2[5] = dVar28 + dVar29;
        return 0;
      }
      iVar6 = -2;
    }
    else if (uVar12 == 1) {
      if (0.0 <= *param_2) {
        return 0;
      }
      iVar6 = -0xc9;
    }
    else {
      param_2[(long)(int)uVar12 * 2 + -1] = 0.0;
      uVar12 = *param_1;
      iVar6 = uVar12 * 2;
      if (iVar6 + -2 < 1) {
        local_e0 = 0.0;
        dVar28 = 0.0;
        dVar27 = 0.0;
        dVar29 = param_2[(long)(iVar6 + -1) + -1];
      }
      else {
        iVar16 = 0;
        pdVar11 = param_2 + 1;
        local_e0 = 0.0;
        dVar27 = 0.0;
        dVar28 = 0.0;
        do {
          dVar29 = pdVar11[-1];
          if (dVar29 < 0.0) {
            iVar6 = -0xc9;
LAB_018a63fc:
            iVar6 = iVar6 - iVar16;
            goto LAB_018a6400;
          }
          if (*pdVar11 < 0.0) {
            iVar6 = -0xca;
            goto LAB_018a63fc;
          }
          iVar1 = iVar16 + 3;
          dVar28 = dVar28 + dVar29;
          dVar27 = dVar27 + *pdVar11;
          iVar16 = iVar16 + 2;
          if (local_e0 < dVar29) {
            local_e0 = dVar29;
          }
          pdVar11 = pdVar11 + 2;
        } while (iVar1 <= iVar6 + -2);
        dVar29 = param_2[(long)(iVar6 + -1) + -1];
      }
      if (0.0 <= dVar29) {
        if (local_e0 < dVar29) {
          local_e0 = dVar29;
        }
        if (dVar27 == 0.0) {
          if (1 < (int)uVar12) {
            lVar10 = (ulong)uVar12 - 1;
            iVar6 = 3;
            pdVar11 = param_2 + 1;
            do {
              lVar15 = (long)iVar6;
              lVar10 = lVar10 + -1;
              iVar6 = iVar6 + 2;
              *pdVar11 = param_2[lVar15 + -1];
              pdVar11 = pdVar11 + 1;
            } while (lVar10 != 0);
          }
          FUN_018a94cc(&DAT_003b2386,param_1,param_2,auStack_10c);
          param_2[(long)(int)(*param_1 * 2 + -1) + -1] = dVar28 + dVar29;
          return 0;
        }
        dVar27 = dVar27 + dVar28 + dVar29;
        if (dVar27 == 0.0) {
          param_2[(long)(iVar6 + -1) + -1] = 0.0;
          return 0;
        }
        iVar6 = FUN_018adf84(&DAT_019b17ec,"DLASQ2",&DAT_003b1664,&DAT_019b17e4,&DAT_019b17e8,
                             &DAT_019b17f0,&DAT_019b17f4);
        if (iVar6 == 1) {
          iVar6 = FUN_018adf84(&DAT_019b17f8,"DLASQ2",&DAT_003b1664,&DAT_019b17e4,&DAT_019b17e8,
                               &DAT_019b17f0,&DAT_019b17f4);
          local_c4 = (uint)(iVar6 == 1);
        }
        else {
          local_c4 = 0;
        }
        local_98 = *param_1;
        if (1 < (int)(local_98 * 2)) {
          iVar6 = local_98 << 2;
          uVar12 = local_98 * 2;
          do {
            param_2[(long)iVar6 + -1] = 0.0;
            param_2[(long)(iVar6 + -1) + -1] = param_2[(ulong)uVar12 - 1];
            param_2[(long)(iVar6 + -2) + -1] = 0.0;
            iVar16 = iVar6 + -3;
            iVar6 = iVar6 + -4;
            param_2[(long)iVar16 + -1] = param_2[(ulong)(uVar12 - 1) - 1];
            bVar5 = 3 < (int)uVar12;
            uVar12 = uVar12 - 2;
          } while (bVar5);
          local_98 = *param_1;
        }
        local_94 = 1;
        uVar12 = local_98 * 4;
        dVar28 = param_2[(long)(int)(uVar12 - 3) + -1];
        uVar9 = local_98 * 2;
        if ((*param_2 * 1.5 < dVar28) && (3 < (int)uVar9)) {
          lVar10 = 0;
          uVar17 = uVar12 - 5;
          do {
            pdVar11 = param_2 + lVar10;
            uVar21 = -(ulong)(uVar17 + 2 >> 0x1f) & 0xfffffff800000000 | (ulong)(uVar17 + 2) << 3;
            dVar28 = *pdVar11;
            uVar24 = -(ulong)(uVar17 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar17 << 3;
            uVar17 = uVar17 - 4;
            *pdVar11 = *(double *)((long)param_2 + (uVar21 - 8));
            *(double *)((long)param_2 + (uVar21 - 8)) = dVar28;
            dVar28 = pdVar11[2];
            uVar21 = lVar10 + 8;
            lVar10 = lVar10 + 4;
            pdVar11[2] = *(double *)((long)param_2 + (uVar24 - 8));
            *(double *)((long)param_2 + (uVar24 - 8)) = dVar28;
          } while (uVar21 <= uVar9);
          dVar28 = param_2[(long)(int)(uVar12 - 3) + -1];
        }
        uVar17 = uVar12 - 4;
        if ((int)uVar17 < 4) {
          dVar28 = *param_2;
        }
        else {
          uVar21 = (ulong)uVar17;
          do {
            while (dVar25 * dVar28 < param_2[uVar21 - 2]) {
              dVar28 = (dVar28 / (dVar28 + param_2[uVar21 - 2])) * param_2[uVar21 - 4];
              uVar21 = uVar21 - 4;
              if ((long)uVar21 < 4) goto LAB_018a66c8;
            }
            dVar28 = param_2[uVar21 - 4];
            param_2[uVar21 - 2] = -0.0;
            uVar21 = uVar21 - 4;
          } while (3 < (long)uVar21);
LAB_018a66c8:
          dVar28 = *param_2;
          if (3 < (int)uVar17) {
            lVar10 = 0;
            lVar23 = 0x200000000;
            lVar15 = 0x400000000;
            do {
              dVar29 = dVar28 + param_2[lVar10 + 2];
              *(double *)((long)param_2 + (lVar23 >> 0x1d) + -8) = dVar29;
              dVar30 = param_2[lVar10 + 2];
              lVar8 = lVar15 >> 0x1d;
              if (dVar30 <= dVar25 * dVar28) {
                param_2[lVar10 + 2] = -0.0;
                param_2[(lVar23 >> 0x20) + -1] = dVar28;
                *(undefined8 *)((long)param_2 + lVar8 + -8) = 0;
                dVar28 = param_2[lVar10 + 4];
              }
              else {
                dVar31 = param_2[lVar10 + 4];
                if ((dVar31 <= dVar26 * dVar29) || (dVar29 <= dVar26 * dVar31)) {
                  *(double *)((long)param_2 + lVar8 + -8) = (dVar30 / dVar29) * dVar31;
                  dVar28 = param_2[lVar10 + 4] * (dVar28 / dVar29);
                }
                else {
                  *(double *)((long)param_2 + lVar8 + -8) = dVar30 * (dVar31 / dVar29);
                  dVar28 = dVar28 * (dVar31 / dVar29);
                }
              }
              lVar8 = lVar10 + 8;
              lVar15 = lVar15 + 0x400000000;
              lVar10 = lVar10 + 4;
              lVar23 = lVar23 + 0x400000000;
            } while (lVar8 <= (long)(ulong)uVar17);
          }
        }
        lVar10 = (long)(int)uVar12;
        param_2[lVar10 + -3] = dVar28;
        if (7 < (int)uVar12) {
          uVar21 = lVar10 - 2U | 1;
          if ((long)uVar21 < 0xb) {
            uVar21 = 10;
          }
          uVar21 = uVar21 - 7 >> 2;
          if (uVar21 == 0) {
            uVar24 = 6;
          }
          else {
            uVar21 = uVar21 + 1;
            uVar24 = uVar21 * 4 | 6;
            uVar22 = uVar21 & 0x7ffffffffffffffe;
            do {
              uVar22 = uVar22 - 2;
            } while (uVar22 != 0);
            if (uVar21 == (uVar21 & 0x7ffffffffffffffe)) goto LAB_018a67fc;
          }
          do {
            uVar24 = uVar24 + 4;
          } while ((long)uVar24 <= (long)(lVar10 - 2U));
        }
LAB_018a67fc:
        uVar17 = (uVar12 | 1) - 4;
        if ((int)uVar17 < 5) {
          dVar28 = param_2[1];
        }
        else {
          lVar15 = (ulong)uVar17 - 1;
          do {
            while (dVar25 * dVar28 < param_2[lVar15 + -1]) {
              dVar28 = (dVar28 / (dVar28 + param_2[lVar15 + -1])) * param_2[lVar15 + -3];
              lVar23 = lVar15 + -3;
              lVar15 = lVar15 + -4;
              if (lVar23 < 5) goto LAB_018a6870;
            }
            dVar28 = param_2[lVar15 + -3];
            param_2[lVar15 + -1] = -0.0;
            lVar23 = lVar15 + -3;
            lVar15 = lVar15 + -4;
          } while (4 < lVar23);
LAB_018a6870:
          dVar28 = param_2[1];
          if (4 < (int)uVar17) {
            lVar15 = 0;
            lVar23 = 0x100000000;
            do {
              dVar29 = dVar28 + param_2[lVar15 + 3];
              *(double *)((long)param_2 + (lVar23 >> 0x1d) + -8) = dVar29;
              dVar30 = param_2[lVar15 + 3];
              iVar6 = (int)lVar15 + 3;
              if (dVar30 <= dVar25 * dVar28) {
                param_2[lVar15 + 3] = -0.0;
                param_2[(lVar23 >> 0x20) + -1] = dVar28;
                param_2[(long)iVar6 + -1] = 0.0;
                dVar28 = param_2[lVar15 + 5];
              }
              else {
                dVar31 = param_2[lVar15 + 5];
                if ((dVar31 <= dVar26 * dVar29) || (dVar29 <= dVar26 * dVar31)) {
                  param_2[(long)iVar6 + -1] = (dVar30 / dVar29) * dVar31;
                  dVar28 = param_2[lVar15 + 5] * (dVar28 / dVar29);
                }
                else {
                  dVar28 = dVar28 * (dVar31 / dVar29);
                  param_2[(long)iVar6 + -1] = dVar30 * (dVar31 / dVar29);
                }
              }
              lVar8 = lVar15 + 9;
              lVar15 = lVar15 + 4;
              lVar23 = lVar23 + 0x400000000;
            } while (lVar8 <= (long)(ulong)uVar17);
          }
        }
        param_2[lVar10 + -4] = dVar28;
        local_e0 = *param_2;
        if (7 < (int)uVar12) {
          lVar15 = 4;
          do {
            pdVar11 = param_2 + lVar15;
            lVar23 = lVar15 + 5;
            lVar15 = lVar15 + 4;
            if (local_e0 < *pdVar11) {
              local_e0 = *pdVar11;
            }
          } while (lVar23 <= lVar10 + -3);
        }
        iStack_d4 = uVar9 - 2;
        local_a4 = 0;
        local_110 = 0;
        local_f0 = 0;
        uStack_e8 = 0;
        local_a0 = 0;
        local_b8 = 0;
        uStack_b0 = 0;
        local_88 = 0;
        local_c0 = 0;
        local_f4 = 0;
        local_d8 = 2;
        uVar12 = *param_1;
        if (-1 < (int)uVar12) {
          iVar6 = 1;
          uVar9 = local_98;
          do {
            if ((int)uVar9 < 1) {
              if (1 < (int)*param_1) {
                lVar10 = (ulong)*param_1 - 1;
                iVar6 = 5;
                pdVar11 = param_2 + 1;
                do {
                  lVar15 = (long)iVar6;
                  lVar10 = lVar10 + -1;
                  iVar6 = iVar6 + 4;
                  *pdVar11 = param_2[lVar15 + -1];
                  pdVar11 = pdVar11 + 1;
                } while (lVar10 != 0);
              }
              FUN_018a94cc(&DAT_003b2386,param_1,param_2,auStack_10c);
              uVar12 = *param_1;
              uVar21 = (ulong)uVar12;
              dVar25 = 0.0;
              if (0 < (int)uVar12) {
                do {
                  uVar24 = uVar21 - 1;
                  dVar25 = dVar25 + param_2[uVar21 - 1];
                  bVar5 = 0 < (long)uVar21;
                  uVar21 = uVar24;
                } while (uVar24 != 0 && bVar5);
              }
              param_2[(long)(int)(uVar12 << 1 | 1) + -1] = dVar27;
              param_2[(long)(int)(*param_1 * 2 + 2) + -1] = dVar25;
              param_2[(long)(int)(*param_1 * 2 + 3) + -1] = (double)(long)local_d8;
              uVar12 = *param_1;
              param_2[(long)(int)(uVar12 * 2 + 4) + -1] =
                   (double)(long)iStack_d4 / (double)(int)(uVar12 * uVar12);
              param_2[(long)(int)(*param_1 * 2 + 5) + -1] =
                   ((double)(long)local_f4 * 100.0) / (double)(long)local_d8;
              return 0;
            }
            local_108[1] = 0.0;
            uVar17 = uVar9 * 4;
            if (uVar9 == *param_1) {
              local_108[0] = 0.0;
            }
            else {
              local_108[0] = -param_2[(long)(int)(uVar17 - 1) + -1];
              if (0.0 < param_2[(long)(int)(uVar17 - 1) + -1]) {
                *param_3 = 1;
                return 0;
              }
            }
            iVar16 = uVar17 - 3;
            dVar28 = param_2[(long)iVar16 + -1];
            dVar26 = dVar28;
            local_e0 = dVar28;
            if ((int)uVar17 < 8) {
              uVar17 = 4;
              dVar29 = 0.0;
            }
            else {
              dVar29 = 0.0;
              do {
                dVar30 = param_2[(ulong)(uVar17 - 5) - 1];
                if (dVar30 <= 0.0) goto LAB_018a6a10;
                if (dVar29 * 4.0 <= dVar26) {
                  if (param_2[(ulong)(uVar17 - 3) - 1] < dVar26) {
                    dVar26 = param_2[(ulong)(uVar17 - 3) - 1];
                  }
                  if (dVar29 < dVar30) {
                    dVar29 = dVar30;
                  }
                }
                if (local_e0 < dVar30 + param_2[(ulong)(uVar17 - 7) - 1]) {
                  local_e0 = dVar30 + param_2[(ulong)(uVar17 - 7) - 1];
                }
                bVar5 = 0xb < (int)uVar17;
                uVar17 = uVar17 - 4;
              } while (bVar5);
              uVar17 = 4;
            }
LAB_018a6a10:
            local_94 = uVar17 >> 2;
            iVar1 = uVar9 - local_94;
            local_a4 = 0;
            if (1 < iVar1) {
              lVar10 = (long)(int)uVar17;
              dVar30 = param_2[lVar10 + -4];
              iVar3 = iVar1;
              uVar18 = local_94;
              if ((int)(uVar17 | 1) <= iVar16) {
                lVar15 = (long)(int)(uVar17 | 1) + -1;
                dVar31 = dVar30;
                uVar4 = uVar17;
                do {
                  uVar19 = uVar4 + 4;
                  dVar31 = param_2[lVar15] * (dVar31 / (dVar31 + (param_2 + lVar15)[-2]));
                  if (dVar31 <= dVar30) {
                    uVar18 = uVar4 + 7;
                    if (-1 < (int)uVar19) {
                      uVar18 = uVar19;
                    }
                    uVar18 = (int)uVar18 >> 2;
                    dVar30 = dVar31;
                  }
                  lVar23 = lVar15 + 5;
                  lVar15 = lVar15 + 4;
                  uVar4 = uVar19;
                } while (lVar23 <= iVar16);
                iVar3 = uVar9 - uVar18;
              }
              if ((dVar30 <= dVar28 * 0.5) && ((int)((uVar18 - local_94) * 2) < iVar3)) {
                iVar16 = (local_94 + uVar9) * 2 + -2;
                local_a4 = 2;
                if ((int)uVar17 <= iVar16) {
                  pdVar11 = param_2 + lVar10 + -2;
                  pdVar20 = param_2 + ((int)((local_94 + uVar9) * 4) - lVar10) + -3;
                  do {
                    dVar28 = pdVar11[-2];
                    lVar10 = lVar10 + 4;
                    pdVar11[-2] = pdVar20[-1];
                    pdVar20[-1] = dVar28;
                    dVar28 = pdVar11[-1];
                    pdVar11[-1] = *pdVar20;
                    *pdVar20 = dVar28;
                    dVar28 = *pdVar11;
                    *pdVar11 = pdVar20[-3];
                    pdVar20[-3] = dVar28;
                    dVar28 = pdVar11[1];
                    pdVar11[1] = pdVar20[-2];
                    pdVar20[-2] = dVar28;
                    pdVar11 = pdVar11 + 4;
                    pdVar20 = pdVar20 + -4;
                  } while (lVar10 <= iVar16);
                }
              }
            }
            dVar26 = dVar26 - SQRT(dVar29) * (SQRT(dVar26) + SQRT(dVar26));
            local_d0 = 0.0;
            if (0.0 < dVar26) {
              local_d0 = dVar26;
            }
            local_d0 = -local_d0;
            if (iVar1 * 0x1e + 0x1e < 1) {
LAB_018a6d78:
              *param_3 = 2;
              return 0;
            }
            if ((int)local_94 <= (int)uVar9) {
              iVar3 = local_94 * -0x1e;
              iVar1 = uVar9 * 0x1e;
              iVar16 = 1;
              do {
                FUN_018a6f40(&local_94,&local_98,param_2,&local_a4,&local_d0,local_108,local_108 + 1
                             ,&local_e0,&local_f4,&local_d8,&iStack_d4,&local_c4,&local_110,
                             &uStack_e8,&local_f0,&local_a0,&uStack_b0,&local_b8,&local_88,&local_c0
                            );
                local_a4 = 1 - local_a4;
                if ((local_a4 == 0) && (2 < (int)(local_98 - local_94))) {
                  iVar2 = local_98 * 4;
                  if ((param_2[(long)iVar2 + -1] <= dVar25 * local_e0) ||
                     (param_2[(long)iVar2 + -2] <= dVar25 * local_108[0])) {
                    iVar14 = local_94 * 4;
                    pdVar11 = param_2 + (long)iVar14 + -1;
                    local_e0 = pdVar11[-3];
                    iVar13 = local_94 - 1;
                    dVar26 = pdVar11[-1];
                    dVar28 = *pdVar11;
                    if (iVar14 <= iVar2 + -0xc) {
                      lVar10 = (long)iVar14;
                      dVar29 = dVar28;
                      while( true ) {
                        if ((dVar29 <= dVar25 * param_2[lVar10 + -4]) ||
                           (dVar30 = param_2[lVar10 + -2], dVar30 <= dVar25 * local_108[0])) {
                          param_2[lVar10 + -2] = -local_108[0];
                          iVar14 = (int)lVar10;
                          local_e0 = 0.0;
                          iVar13 = iVar14 + 3;
                          if (-1 < iVar14) {
                            iVar13 = iVar14;
                          }
                          dVar26 = *(double *)((long)param_2 + ((lVar10 << 3 | 0x18U) - 8));
                          iVar13 = iVar13 >> 2;
                          dVar28 = param_2[lVar10 + 3];
                        }
                        else {
                          dVar31 = *(double *)((long)param_2 + ((lVar10 << 3 | 8U) - 8));
                          if (local_e0 < dVar31) {
                            local_e0 = dVar31;
                          }
                          if (dVar30 < dVar26) {
                            dVar26 = dVar30;
                          }
                          if (dVar29 < dVar28) {
                            dVar28 = dVar29;
                          }
                        }
                        if ((long)(iVar2 + -0xc) < lVar10 + 4) break;
                        dVar29 = param_2[lVar10 + 3];
                        lVar10 = lVar10 + 4;
                      }
                    }
                    local_94 = iVar13 + 1;
                    (param_2 + (long)iVar2 + -1)[-1] = dVar26;
                    param_2[(long)iVar2 + -1] = dVar28;
                  }
                }
                iVar16 = iVar16 + 1;
                if (iVar16 == iVar3 + iVar1 + 0x1f) goto LAB_018a6d78;
                uVar9 = local_98;
              } while ((int)local_94 <= (int)local_98);
            }
            bVar5 = iVar6 != uVar12 + 1;
            iVar6 = iVar6 + 1;
          } while (bVar5);
        }
        *param_3 = 3;
        return 0;
      }
      iVar6 = uVar12 * -2 + -199;
    }
LAB_018a6400:
    puVar7 = &DAT_019b17e8;
  }
  *param_3 = iVar6;
  FUN_018af90c("DLASQ2",puVar7);
  return 0;
}


// ==== 018a6f40  FUN_018a6f40  size=1888

undefined8
FUN_018a6f40(int *param_1,int *param_2,long param_3,int *param_4,double *param_5,double *param_6,
            double *param_7,double *param_8,int *param_9,int *param_10,int *param_11,
            undefined8 param_12,int *param_13,double *param_14,double *param_15,double *param_16,
            double *param_17,undefined8 param_18,undefined8 param_19,double *param_20)

{
  double *pdVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  undefined8 *puVar11;
  int iVar12;
  undefined8 *puVar13;
  long lVar14;
  double dVar15;
  double dVar16;
  undefined8 uVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  int local_74;
  
  iVar9 = *param_2;
  local_74 = iVar9;
  dVar15 = (double)FUN_018a11ec("Precision");
  iVar4 = *param_2;
  iVar8 = *param_1;
  if (iVar4 < iVar8) {
    return 0;
  }
  dVar23 = dVar15 * 100.0;
  lVar14 = param_3 + -8;
  dVar16 = dVar23 * dVar23;
  do {
    if (iVar4 == iVar8) {
      iVar7 = *param_4;
      dVar18 = *param_6;
LAB_018a701c:
      iVar8 = iVar4 * 4 + -3;
      iVar4 = -1;
      dVar18 = *(double *)(lVar14 + (long)(iVar8 + iVar7) * 8) + dVar18;
    }
    else {
      iVar7 = *param_4;
      lVar10 = (long)iVar7 + (long)(iVar4 * 4);
      iVar12 = (int)lVar10;
      if (iVar4 != iVar8 + 1) {
        lVar5 = (long)iVar12 + -3;
        dVar18 = *param_6;
        if (dVar16 * (dVar18 + *(double *)(lVar14 + lVar5 * 8)) <
            *(double *)(lVar14 + (long)(iVar12 + -5) * 8)) {
          iVar8 = iVar12 + iVar7 * -2;
          lVar10 = lVar10 + -7;
          if (dVar16 * *(double *)(lVar14 + lVar10 * 8) <
              *(double *)(lVar14 + (long)iVar8 * 8 + -0x20)) {
            lVar2 = lVar14 + (long)iVar12 * 8;
            if ((dVar16 * dVar18 < *(double *)(lVar2 + -0x48)) &&
               (dVar16 * *(double *)(lVar2 + -0x58) < *(double *)(lVar14 + (long)iVar8 * 8 + -0x40))
               ) {
              if (iVar7 == 2) {
                iVar7 = 0;
                *param_4 = 0;
              }
              iVar4 = *param_2;
              if ((*param_5 <= 0.0) || (iVar4 < iVar9)) {
                iVar9 = *param_1;
                iVar8 = iVar9 * 4;
                if (*(double *)(lVar14 + (long)(iVar7 + -3 + iVar8) * 8) * 1.5 <
                    *(double *)(lVar14 + (long)(iVar7 + -3 + iVar4 * 4) * 8)) {
                  iVar7 = (iVar4 + iVar9) * 2 + -2;
                  if (iVar8 <= iVar7) {
                    lVar10 = (long)iVar8;
                    puVar11 = (undefined8 *)(param_3 + (long)iVar8 * 8 + -0x10);
                    puVar13 = (undefined8 *)(param_3 + ((iVar4 + iVar9) * 4 - lVar10) * 8 + -0x18);
                    do {
                      uVar17 = puVar11[-2];
                      lVar10 = lVar10 + 4;
                      puVar11[-2] = puVar13[-1];
                      puVar13[-1] = uVar17;
                      uVar17 = puVar11[-1];
                      puVar11[-1] = *puVar13;
                      *puVar13 = uVar17;
                      uVar17 = *puVar11;
                      *puVar11 = puVar13[-3];
                      puVar13[-3] = uVar17;
                      uVar17 = puVar11[1];
                      puVar11[1] = puVar13[-2];
                      puVar13[-2] = uVar17;
                      puVar11 = puVar11 + 4;
                      puVar13 = puVar13 + -4;
                    } while (lVar10 <= iVar7);
                    iVar4 = *param_2;
                    iVar9 = *param_1;
                  }
                  if (iVar4 - iVar9 < 5) {
                    *(undefined8 *)(lVar14 + (long)(*param_4 + -1 + iVar4 * 4) * 8) =
                         *(undefined8 *)(lVar14 + (long)(*param_4 + -1 + iVar9 * 4) * 8);
                    *(undefined8 *)(lVar14 + (long)(*param_2 * 4 - *param_4) * 8) =
                         *(undefined8 *)(lVar14 + (long)(*param_1 * 4 - *param_4) * 8);
                    iVar4 = *param_2;
                  }
                  dVar18 = *(double *)(lVar14 + (long)(*param_4 + iVar4 * 4 + -1) * 8);
                  dVar16 = *param_15;
                  if (dVar18 < *param_15) {
                    dVar16 = dVar18;
                  }
                  *param_15 = dVar16;
                  uVar3 = (*param_4 + *param_2 * 4) - 1;
                  lVar10 = lVar14 + (long)(*param_4 + *param_1 * 4) * 8;
                  uVar6 = -(ulong)(uVar3 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar3 << 3;
                  dVar18 = *(double *)(lVar10 + -8);
                  dVar16 = *(double *)(lVar14 + uVar6);
                  dVar20 = *(double *)(lVar10 + 0x18);
                  if (dVar18 < dVar16) {
                    dVar16 = dVar18;
                  }
                  if (dVar20 < dVar16) {
                    dVar16 = dVar20;
                  }
                  *(double *)(lVar14 + uVar6) = dVar16;
                  uVar3 = *param_2 * 4 - *param_4;
                  uVar6 = -(ulong)(uVar3 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar3 << 3;
                  pdVar1 = (double *)(lVar14 + (long)(*param_1 * 4 - *param_4) * 8);
                  dVar16 = *(double *)(lVar14 + uVar6);
                  dVar18 = *pdVar1;
                  dVar20 = pdVar1[4];
                  if (dVar18 < dVar16) {
                    dVar16 = dVar18;
                  }
                  if (dVar20 < dVar16) {
                    dVar16 = dVar20;
                  }
                  *(double *)(lVar14 + uVar6) = dVar16;
                  lVar10 = lVar14 + ((long)*param_4 + (long)(*param_1 << 2)) * 8;
                  dVar18 = *(double *)(lVar10 + -0x18);
                  dVar20 = *(double *)(lVar10 + 8);
                  dVar16 = *param_8;
                  if (*param_8 < dVar18) {
                    dVar16 = dVar18;
                  }
                  if (dVar16 < dVar20) {
                    dVar16 = dVar20;
                  }
                  *param_8 = dVar16;
                  *param_5 = -0.0;
                }
              }
              FUN_018a76a0(param_1,param_2,param_3,param_4,&local_74,param_5,param_14,param_15,
                           param_16,param_17,param_18,param_20,param_13,param_19);
              do {
                while( true ) {
                  FUN_018a7e20(param_1,param_2,param_3,param_4,param_20,param_5,param_14,param_15,
                               param_16,param_17,param_18,param_12);
                  *param_11 = (*param_2 - *param_1) + *param_11 + 2;
                  *param_10 = *param_10 + 1;
                  if ((0.0 <= *param_5) && (0.0 < *param_14)) goto LAB_018a7634;
                  if (*param_5 < 0.0) break;
                  iVar4 = FUN_018a5a04(param_5);
                  if ((iVar4 == 0) || (*param_20 == 0.0)) {
                    FUN_018a8268(param_1,param_2,param_3,param_4,param_5,param_14,param_15,param_16,
                                 param_17,param_18);
                    *param_11 = (*param_2 - *param_1) + *param_11 + 2;
                    *param_10 = *param_10 + 1;
                    param_5 = param_20;
LAB_018a7630:
                    *param_5 = 0.0;
LAB_018a7634:
                    dVar16 = *param_6;
                    dVar15 = *param_20;
                    if (dVar16 <= dVar15) {
                      dVar23 = dVar15 + dVar16;
                      dVar15 = (dVar16 - (dVar23 - dVar15)) + *param_7;
                    }
                    else {
                      dVar15 = dVar15 + *param_7;
                      *param_7 = dVar15;
                      dVar23 = dVar15 + *param_6;
                      dVar15 = dVar15 - (dVar23 - *param_6);
                    }
                    *param_7 = dVar15;
                    *param_6 = dVar23;
                    return 0;
                  }
                  *param_20 = 0.0;
                }
                if (0.0 < *param_14) {
                  iVar4 = (*param_2 * 4 - *param_4) + -4;
                  if (*(double *)(lVar14 + (long)iVar4 * 8) < dVar23 * (*param_6 + *param_17)) {
                    dVar18 = *param_16;
                    dVar16 = -dVar18;
                    if (0.0 <= dVar18) {
                      dVar16 = dVar18;
                    }
                    if (dVar16 < dVar23 * *param_6) {
                      *(undefined8 *)(lVar14 + (long)iVar4 * 8 + 0x10) = 0;
                      goto LAB_018a7630;
                    }
                  }
                }
                *param_9 = *param_9 + 1;
                iVar4 = *param_13;
                if (iVar4 == -0x17 || iVar4 + 0x17 < 0 != SCARRY4(iVar4,0x17)) {
                  *param_20 = 0.0;
                }
                else {
                  if (*param_14 <= 0.0) {
                    *param_20 = *param_20 * 0.25;
                    iVar4 = *param_13 + -0xc;
                  }
                  else {
                    *param_20 = (1.0 - (dVar15 + dVar15)) * (*param_20 + *param_5);
                    iVar4 = *param_13 + -0xb;
                  }
                  *param_13 = iVar4;
                }
              } while( true );
            }
            goto LAB_018a707c;
          }
        }
        goto LAB_018a701c;
      }
      lVar5 = (long)(iVar12 + -3);
      lVar10 = (long)(iVar12 + -7);
LAB_018a707c:
      dVar20 = *(double *)(lVar14 + lVar5 * 8);
      dVar19 = *(double *)(lVar14 + lVar10 * 8);
      dVar18 = dVar19;
      if (dVar19 < dVar20) {
        *(double *)(lVar14 + lVar5 * 8) = dVar19;
        *(double *)(lVar14 + lVar10 * 8) = dVar20;
        dVar18 = dVar20;
        dVar20 = dVar19;
      }
      dVar21 = *(double *)(lVar14 + (long)iVar12 * 8 + -0x28);
      dVar19 = dVar18;
      if (dVar16 * dVar20 < dVar21) {
        dVar19 = (dVar21 + (dVar18 - dVar20)) * 0.5;
        dVar22 = dVar20 * (dVar21 / dVar19);
        if (dVar22 <= dVar19) {
          dVar19 = dVar19 * (SQRT(dVar22 / dVar19 + 1.0) + 1.0);
        }
        else {
          dVar19 = dVar19 + SQRT(dVar19) * SQRT(dVar19 + dVar22);
        }
        dVar19 = dVar18 + dVar21 + dVar20 * (dVar21 / dVar19);
        *(double *)(lVar14 + lVar5 * 8) = dVar20 * (dVar18 / dVar19);
        *(double *)(lVar14 + lVar10 * 8) = dVar19;
      }
      *(double *)(lVar14 + (long)(*param_2 * 4 + -7) * 8) = dVar19 + *param_6;
      iVar4 = -2;
      dVar18 = *(double *)(lVar14 + lVar5 * 8) + *param_6;
      iVar8 = *param_2 * 4 + -3;
    }
    *(double *)(lVar14 + (long)iVar8 * 8) = dVar18;
    iVar4 = *param_2 + iVar4;
    *param_2 = iVar4;
    iVar8 = *param_1;
    if (iVar4 < iVar8) {
      return 0;
    }
  } while( true );
}


// ==== 018a76a0  FUN_018a76a0  size=1920

undefined8
FUN_018a76a0(int *param_1,int *param_2,long param_3,int *param_4,int *param_5,double *param_6,
            double *param_7,double *param_8,double *param_9,double *param_10,double *param_11,
            double *param_12,int *param_13,double *param_14)

{
  long lVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  
  dVar9 = *param_6;
  if (dVar9 <= 0.0) {
    *param_12 = -dVar9;
    *param_13 = -1;
    return 0;
  }
  iVar2 = *param_2;
  iVar3 = *param_5;
  lVar6 = param_3 + -8;
  iVar5 = *param_4 + iVar2 * 4;
  if (iVar3 == iVar2) {
    dVar10 = *param_9;
    if ((dVar9 == dVar10) || (dVar9 == *param_10)) {
      lVar8 = (long)iVar5;
      uVar7 = lVar8 - 9;
      if ((dVar9 == dVar10) && (*param_7 == *param_10)) {
        dVar11 = *(double *)(lVar6 + (lVar8 + -7) * 8);
        dVar12 = *(double *)(lVar6 + (lVar8 + -5) * 8);
        dVar13 = SQRT(dVar11) * SQRT(*(double *)(lVar6 + uVar7 * 8));
        dVar11 = dVar12 + dVar11;
        dVar15 = (*param_8 - dVar11) + *param_8 * -0.25;
        dVar12 = SQRT(*(double *)(lVar6 + (long)iVar5 * 8 + -0x18)) * SQRT(dVar12);
        if ((dVar15 <= 0.0) || (dVar15 <= dVar13)) {
          dVar15 = (dVar11 - dVar10) - (dVar12 + dVar13);
          if (0.0 < dVar15) goto LAB_018a7b20;
LAB_018a7b44:
          dVar15 = dVar10 - dVar12;
          if (dVar10 <= dVar12) {
            dVar15 = 0.0;
          }
          dVar14 = dVar11 - (dVar12 + dVar13);
          dVar10 = dVar15;
          if (dVar14 < dVar15) {
            dVar10 = dVar14;
          }
          iVar5 = -3;
          if (dVar11 <= dVar12 + dVar13) {
            dVar10 = dVar15;
          }
          dVar9 = dVar9 * DAT_00418258;
        }
        else {
          dVar15 = (dVar11 - dVar10) - dVar13 * (dVar13 / dVar15);
          if (dVar15 <= 0.0) goto LAB_018a7b44;
LAB_018a7b20:
          if (dVar15 <= dVar12) goto LAB_018a7b44;
          iVar5 = -2;
          dVar9 = dVar9 * 0.5;
          dVar10 = dVar10 - dVar12 * (dVar12 / dVar15);
        }
        if (dVar10 < dVar9) {
          dVar10 = dVar9;
        }
        goto LAB_018a7cd4;
      }
      *param_13 = -4;
      dVar9 = *param_9;
      if (*param_6 == dVar9) {
        dVar12 = *(double *)(lVar6 + (lVar8 + -5) * 8);
        dVar10 = *(double *)(lVar6 + (lVar8 + -7) * 8);
        if (dVar10 < dVar12) {
          return 0;
        }
        iVar2 = *param_4;
        dVar12 = dVar12 / dVar10;
        dVar10 = dVar12 + 0.0;
      }
      else {
        iVar2 = *param_4;
        lVar4 = lVar6 + (long)(iVar5 + iVar2 * -2) * 8;
        dVar10 = *(double *)(lVar4 + -0x20);
        dVar11 = *(double *)(lVar4 + -0x10);
        if (dVar11 < dVar10) {
          return 0;
        }
        dVar12 = *(double *)(lVar6 + uVar7 * 8);
        dVar13 = *(double *)(lVar6 + lVar8 * 8 + -0x58);
        if (dVar13 < dVar12) {
          return 0;
        }
        dVar9 = *param_10;
        dVar12 = dVar12 / dVar13;
        uVar7 = (ulong)(iVar5 - 0xd);
        dVar10 = dVar10 / dVar11 + dVar12;
      }
      if (dVar12 != 0.0) {
        iVar5 = iVar2 + *param_1 * 4 + -1;
        if (iVar5 <= (int)uVar7) {
          lVar6 = (long)(int)uVar7;
          do {
            lVar8 = param_3 + lVar6 * 8;
            dVar11 = *(double *)(lVar8 + -8);
            dVar13 = *(double *)(lVar8 + -0x18);
            if (dVar13 < dVar11) {
              return 0;
            }
            dVar13 = dVar12 * (dVar11 / dVar13);
            dVar10 = dVar10 + dVar13;
            dVar11 = dVar13;
            if (dVar13 < dVar12) {
              dVar11 = dVar12;
            }
          } while ((((dVar10 <= DAT_004190a8) && (dVar10 <= dVar11 * 100.0)) && (dVar13 != 0.0)) &&
                  (lVar6 = lVar6 + -4, dVar12 = dVar13, iVar5 <= lVar6));
        }
      }
      dVar10 = dVar10 * DAT_00417f50;
      if (DAT_004190a8 <= dVar10) {
        dVar9 = *param_6 * 0.25;
        goto LAB_018a7cd8;
      }
      dVar9 = dVar9 * (1.0 - SQRT(dVar10));
    }
    else {
      if (dVar9 != *param_11) {
        dVar9 = DAT_004183d8;
        if (*param_13 != -0x12) {
          if (*param_13 == -6) {
            dVar9 = *param_14 + (1.0 - *param_14) * DAT_00418258;
          }
          else {
            dVar9 = 0.25;
          }
        }
        *param_14 = dVar9;
        dVar10 = *param_6;
        iVar5 = -6;
        goto LAB_018a7cd0;
      }
      *param_13 = -5;
      iVar2 = iVar5 + *param_4 * -2;
      lVar8 = lVar6 + (long)iVar2 * 8;
      if (*(double *)(lVar8 + -0x30) < *(double *)(lVar8 + -0x40)) {
        return 0;
      }
      dVar9 = *(double *)(lVar6 + (long)iVar2 * 8 + -0x20);
      if (*(double *)(lVar8 + -0x10) < dVar9) {
        return 0;
      }
      dVar10 = (*(double *)(lVar8 + -0x40) / *(double *)(lVar8 + -0x30)) *
               (dVar9 / *(double *)(lVar8 + -0x10) + 1.0);
      if (2 < *param_2 - *param_1) {
        lVar6 = lVar6 + (long)iVar5 * 8;
        dVar9 = *(double *)(lVar6 + -0x68) / *(double *)(lVar6 + -0x78);
        dVar10 = dVar10 + dVar9;
        if (dVar9 != 0.0) {
          iVar2 = *param_4 + *param_1 * 4 + -1;
          if (iVar2 <= iVar5 + -0x11) {
            lVar6 = (long)(iVar5 + -0x11);
            do {
              lVar8 = param_3 + lVar6 * 8;
              dVar11 = *(double *)(lVar8 + -8);
              dVar12 = *(double *)(lVar8 + -0x18);
              if (dVar12 < dVar11) {
                return 0;
              }
              dVar12 = dVar9 * (dVar11 / dVar12);
              dVar10 = dVar10 + dVar12;
              dVar11 = dVar12;
              if (dVar12 < dVar9) {
                dVar11 = dVar9;
              }
            } while (((dVar10 <= DAT_004190a8) && (dVar10 <= dVar11 * 100.0)) &&
                    ((dVar12 != 0.0 && (lVar6 = lVar6 + -4, dVar9 = dVar12, iVar2 <= lVar6))));
          }
        }
        dVar10 = dVar10 * DAT_00417f50;
      }
      if (DAT_004190a8 <= dVar10) {
        dVar9 = *param_6 * 0.25;
        goto LAB_018a7cd8;
      }
      dVar9 = *param_11 * (1.0 - SQRT(dVar10));
    }
    dVar9 = dVar9 / (dVar10 + 1.0);
  }
  else {
    if (iVar3 == iVar2 + 1) {
      dVar9 = *param_7;
      if (dVar9 == *param_10) {
        if (*param_8 == *param_11) {
          lVar6 = lVar6 + (long)iVar5 * 8;
          *param_13 = -7;
          dVar13 = DAT_004190a0;
          dVar9 = *(double *)(lVar6 + -0x28);
          dVar10 = *(double *)(lVar6 + -0x38);
          if (dVar10 < dVar9) {
            return 0;
          }
          dVar9 = dVar9 / dVar10;
          if (dVar9 != 0.0) {
            iVar5 = *param_4 + *param_1 * 4 + -1;
            iVar2 = *param_4 + *param_2 * 4 + -9;
            if (iVar5 <= iVar2) {
              lVar6 = (long)iVar2;
              dVar10 = dVar9;
              do {
                lVar8 = param_3 + lVar6 * 8;
                dVar11 = *(double *)(lVar8 + -8);
                dVar12 = *(double *)(lVar8 + -0x18);
                if (dVar12 < dVar11) {
                  return 0;
                }
                dVar12 = dVar10 * (dVar11 / dVar12);
                dVar11 = dVar12;
                if (dVar12 < dVar10) {
                  dVar11 = dVar10;
                }
                dVar9 = dVar9 + dVar12;
              } while ((dVar9 <= dVar11 * 100.0) &&
                      (lVar6 = lVar6 + -4, dVar10 = dVar12, iVar5 <= lVar6));
            }
          }
          dVar11 = SQRT(dVar9 * DAT_00417f50);
          dVar10 = *param_7 / (dVar11 * dVar11 + 1.0);
          dVar12 = *param_8 * 0.5 - dVar10;
          dVar9 = *param_7 * DAT_00418258;
          if ((dVar12 <= 0.0) || (dVar12 <= dVar11 * dVar10)) {
            *param_13 = -8;
            dVar10 = (dVar11 * dVar13 + 1.0) * dVar10;
            if (dVar9 < dVar10) {
              dVar9 = dVar10;
            }
            goto LAB_018a7cd8;
          }
LAB_018a79c0:
          dVar10 = dVar10 * (dVar11 * dVar10 * DAT_004190a0 * (dVar11 / dVar12) + 1.0);
LAB_018a7d98:
          if (dVar9 < dVar10) {
            dVar9 = dVar10;
          }
          goto LAB_018a7cd8;
        }
        dVar10 = 0.5;
      }
      else {
        dVar10 = 0.25;
      }
      iVar5 = -9;
    }
    else {
      if (iVar3 != iVar2 + 2) {
        if (iVar3 <= iVar2 + 2) goto LAB_018a7cd8;
        iVar5 = -0xc;
        dVar10 = 0.0;
        goto LAB_018a7cd4;
      }
      dVar9 = *param_8;
      if (dVar9 == *param_11) {
        lVar8 = (long)iVar5;
        dVar10 = *(double *)(lVar6 + (lVar8 + -5) * 8);
        if (dVar10 + dVar10 < *(double *)(lVar6 + (lVar8 + -7) * 8)) {
          *param_13 = -10;
          dVar10 = *(double *)(lVar6 + (lVar8 + -5) * 8);
          dVar9 = *(double *)(lVar6 + (lVar8 + -7) * 8);
          if (dVar9 < dVar10) {
            return 0;
          }
          dVar10 = dVar10 / dVar9;
          if (dVar10 != 0.0) {
            iVar5 = *param_4 + *param_1 * 4 + -1;
            iVar2 = *param_4 + *param_2 * 4 + -9;
            if (iVar5 <= iVar2) {
              lVar4 = (long)iVar2;
              dVar11 = dVar10;
              do {
                lVar1 = param_3 + lVar4 * 8;
                dVar12 = *(double *)(lVar1 + -8);
                dVar13 = *(double *)(lVar1 + -0x18);
                if (dVar13 < dVar12) {
                  return 0;
                }
                dVar11 = dVar11 * (dVar12 / dVar13);
                dVar10 = dVar10 + dVar11;
              } while ((dVar10 <= dVar11 * 100.0) && (lVar4 = lVar4 + -4, iVar5 <= lVar4));
            }
          }
          lVar6 = lVar6 + lVar8 * 8;
          dVar12 = *(double *)(lVar6 + -0x48);
          dVar11 = SQRT(dVar10 * DAT_00417f50);
          dVar10 = *param_8 / (dVar11 * dVar11 + 1.0);
          dVar12 = ((dVar9 + dVar12) - SQRT(dVar12) * SQRT(*(double *)(lVar6 + -0x58))) - dVar10;
          dVar9 = *param_8 * DAT_00418258;
          if ((0.0 < dVar12) && (dVar11 * dVar10 < dVar12)) goto LAB_018a79c0;
          dVar10 = (dVar11 * DAT_004190a0 + 1.0) * dVar10;
          goto LAB_018a7d98;
        }
      }
      dVar10 = 0.25;
      iVar5 = -0xb;
    }
LAB_018a7cd0:
    dVar10 = dVar9 * dVar10;
LAB_018a7cd4:
    *param_13 = iVar5;
    dVar9 = dVar10;
  }
LAB_018a7cd8:
  *param_12 = dVar9;
  return 0;
}


// ==== 018a7e20  FUN_018a7e20  size=1096

undefined8
FUN_018a7e20(uint *param_1,int *param_2,long param_3,int *param_4,double *param_5,double *param_6,
            double *param_7,double *param_8,double *param_9,double *param_10,double *param_11,
            int *param_12)

{
  double *pdVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  double *pdVar7;
  long lVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  
  if ((int)(*param_2 + ~*param_1) < 1) {
    return 0;
  }
  lVar4 = param_3 + -8;
  lVar6 = lVar4 + ((long)*param_4 + (long)(int)(*param_1 << 2)) * 8;
  dVar9 = *(double *)(lVar6 + 8);
  dVar10 = *(double *)(lVar6 + -0x18) - *param_5;
  *param_6 = dVar10;
  *param_7 = -*(double *)(lVar6 + -0x18);
  iVar3 = *param_2 * 4 + -0xc;
  iVar2 = *param_1 * 4;
  if (*param_12 == 0) {
    if (*param_4 == 0) {
      if (iVar2 <= iVar3) {
        lVar6 = (long)iVar2;
        pdVar7 = (double *)(param_3 + (long)iVar2 * 8 + -8);
        do {
          dVar11 = dVar10 + pdVar7[-1];
          pdVar7[-2] = dVar11;
          if (dVar10 < 0.0) {
            return 0;
          }
          lVar6 = lVar6 + 4;
          *pdVar7 = (pdVar7[-1] / dVar11) * pdVar7[1];
          dVar10 = (dVar10 / dVar11) * pdVar7[1] - *param_5;
          dVar11 = *param_6;
          if (dVar10 < *param_6) {
            dVar11 = dVar10;
          }
          *param_6 = dVar11;
          if (*pdVar7 < dVar9) {
            dVar9 = *pdVar7;
          }
          pdVar7 = pdVar7 + 4;
        } while (lVar6 <= iVar3);
      }
    }
    else if (iVar2 <= iVar3) {
      lVar6 = (long)iVar2;
      pdVar7 = (double *)(param_3 + (long)iVar2 * 8 + -8);
      do {
        dVar11 = dVar10 + *pdVar7;
        pdVar7[-3] = dVar11;
        if (dVar10 < 0.0) {
          return 0;
        }
        lVar6 = lVar6 + 4;
        pdVar7[-1] = (*pdVar7 / dVar11) * pdVar7[2];
        dVar10 = (dVar10 / dVar11) * pdVar7[2] - *param_5;
        dVar11 = *param_6;
        if (dVar10 < *param_6) {
          dVar11 = dVar10;
        }
        *param_6 = dVar11;
        pdVar1 = pdVar7 + -1;
        pdVar7 = pdVar7 + 4;
        if (*pdVar1 < dVar9) {
          dVar9 = *pdVar1;
        }
      } while (lVar6 <= iVar3);
    }
    *param_11 = dVar10;
    *param_8 = *param_6;
    iVar2 = (*param_2 * 4 - *param_4) + -8;
    lVar8 = (long)(iVar2 + *param_4 * 2);
    lVar6 = lVar8 + -1;
    dVar10 = *param_11 + *(double *)(lVar4 + lVar6 * 8);
    *(double *)(lVar4 + (long)iVar2 * 8 + -0x10) = dVar10;
    if (*param_11 < 0.0) {
      return 0;
    }
    lVar8 = lVar4 + lVar8 * 8;
    pdVar7 = (double *)(lVar4 + (long)iVar2 * 8);
    *pdVar7 = *(double *)(lVar8 + 8) * (*(double *)(lVar4 + lVar6 * 8) / dVar10);
    uVar5 = (long)iVar2 + 4;
    dVar11 = *(double *)(lVar8 + 8) * (*param_11 / dVar10) - *param_5;
    *param_10 = dVar11;
    dVar10 = *param_6;
    if (dVar11 < *param_6) {
      dVar10 = dVar11;
    }
    *param_6 = dVar10;
    *param_7 = dVar10;
    lVar8 = (long)((int)uVar5 + *param_4 * 2);
    lVar6 = lVar8 + -1;
    dVar10 = *param_10 + *(double *)(lVar4 + lVar6 * 8);
    pdVar7[2] = dVar10;
    if (*param_10 < 0.0) {
      return 0;
    }
    lVar8 = lVar4 + lVar8 * 8;
    *(double *)(lVar4 + uVar5 * 8) =
         *(double *)(lVar8 + 8) * (*(double *)(lVar4 + lVar6 * 8) / dVar10);
    dVar12 = *param_10;
    dVar13 = *(double *)(lVar8 + 8);
    dVar11 = *param_5;
  }
  else {
    if (*param_4 == 0) {
      if (iVar2 <= iVar3) {
        lVar6 = (long)iVar2;
        pdVar7 = (double *)(param_3 + (long)iVar2 * 8 + -8);
        dVar11 = dVar9;
        do {
          lVar6 = lVar6 + 4;
          pdVar7[-2] = dVar10 + pdVar7[-1];
          dVar9 = pdVar7[1] / (dVar10 + pdVar7[-1]);
          dVar10 = dVar10 * dVar9 - *param_5;
          dVar12 = *param_6;
          if (dVar10 < *param_6) {
            dVar12 = dVar10;
          }
          *param_6 = dVar12;
          dVar9 = dVar9 * pdVar7[-1];
          *pdVar7 = dVar9;
          if (dVar11 < dVar9) {
            dVar9 = dVar11;
          }
          pdVar7 = pdVar7 + 4;
          dVar11 = dVar9;
        } while (lVar6 <= iVar3);
      }
    }
    else if (iVar2 <= iVar3) {
      lVar6 = (long)iVar2;
      pdVar7 = (double *)(param_3 + (long)iVar2 * 8 + -8);
      dVar11 = dVar9;
      do {
        lVar6 = lVar6 + 4;
        pdVar7[-3] = dVar10 + *pdVar7;
        dVar9 = pdVar7[2] / (dVar10 + *pdVar7);
        dVar10 = dVar10 * dVar9 - *param_5;
        dVar12 = *param_6;
        if (dVar10 < *param_6) {
          dVar12 = dVar10;
        }
        *param_6 = dVar12;
        dVar9 = dVar9 * *pdVar7;
        pdVar7[-1] = dVar9;
        if (dVar11 < dVar9) {
          dVar9 = dVar11;
        }
        pdVar7 = pdVar7 + 4;
        dVar11 = dVar9;
      } while (lVar6 <= iVar3);
    }
    *param_11 = dVar10;
    *param_8 = *param_6;
    iVar2 = (*param_2 * 4 - *param_4) + -8;
    lVar6 = lVar4 + (long)(iVar2 + *param_4 * 2) * 8;
    pdVar7 = (double *)(lVar4 + (long)iVar2 * 8);
    uVar5 = (long)iVar2 + 4;
    dVar10 = *param_11 + *(double *)(lVar6 + -8);
    pdVar7[-2] = dVar10;
    *pdVar7 = *(double *)(lVar6 + 8) * (*(double *)(lVar6 + -8) / dVar10);
    dVar11 = *(double *)(lVar6 + 8) * (*param_11 / dVar10) - *param_5;
    *param_10 = dVar11;
    dVar10 = *param_6;
    if (dVar11 < *param_6) {
      dVar10 = dVar11;
    }
    *param_6 = dVar10;
    *param_7 = dVar10;
    lVar6 = lVar4 + (long)((int)uVar5 + *param_4 * 2) * 8;
    dVar10 = *param_10 + *(double *)(lVar6 + -8);
    pdVar7[2] = dVar10;
    *(double *)(lVar4 + uVar5 * 8) = *(double *)(lVar6 + 8) * (*(double *)(lVar6 + -8) / dVar10);
    dVar12 = *param_10;
    dVar13 = *(double *)(lVar6 + 8);
    dVar11 = *param_5;
    uVar5 = uVar5 & 0xffffffff;
  }
  dVar11 = dVar13 * (dVar12 / dVar10) - dVar11;
  *param_9 = dVar11;
  dVar10 = *param_6;
  if (dVar11 < *param_6) {
    dVar10 = dVar11;
  }
  *param_6 = dVar10;
  *(double *)(lVar4 + (long)((int)uVar5 + 2) * 8) = *param_9;
  *(double *)(lVar4 + (long)(*param_2 * 4 - *param_4) * 8) = dVar9;
  return 0;
}


// ==== 018a8268  FUN_018a8268  size=1008

undefined8
FUN_018a8268(uint *param_1,int *param_2,long param_3,int *param_4,double *param_5,double *param_6,
            double *param_7,double *param_8,double *param_9,double *param_10)

{
  int iVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  double *pdVar6;
  long lVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  
  if (0 < (int)(*param_2 + ~*param_1)) {
    lVar7 = param_3 + -8;
    dVar8 = (double)FUN_018a11ec("Safe minimum");
    lVar2 = lVar7 + ((long)*param_4 + (long)(int)(*param_1 << 2)) * 8;
    dVar10 = *(double *)(lVar2 + -0x18);
    dVar9 = *(double *)(lVar2 + 8);
    *param_5 = dVar10;
    iVar1 = *param_2 * 4 + -0xc;
    iVar3 = *param_1 * 4;
    if (*param_4 == 0) {
      if (iVar3 <= iVar1) {
        lVar2 = (long)iVar3;
        pdVar6 = (double *)(param_3 + (long)iVar3 * 8 + -8);
        do {
          dVar12 = pdVar6[-1];
          dVar11 = dVar10 + dVar12;
          pdVar6[-2] = dVar11;
          if (dVar11 == 0.0) {
            dVar10 = pdVar6[1];
            *pdVar6 = 0.0;
            dVar9 = 0.0;
            *param_5 = dVar10;
          }
          else {
            dVar13 = pdVar6[1];
            if ((dVar13 <= dVar8 * dVar11) || (dVar11 <= dVar8 * dVar13)) {
              dVar10 = (dVar10 / dVar11) * dVar13;
              *pdVar6 = (dVar12 / dVar11) * dVar13;
            }
            else {
              *pdVar6 = dVar12 * (dVar13 / dVar11);
              dVar10 = dVar10 * (dVar13 / dVar11);
            }
          }
          lVar2 = lVar2 + 4;
          dVar11 = *param_5;
          if (dVar10 < *param_5) {
            dVar11 = dVar10;
          }
          *param_5 = dVar11;
          if (*pdVar6 < dVar9) {
            dVar9 = *pdVar6;
          }
          pdVar6 = pdVar6 + 4;
        } while (lVar2 <= iVar1);
      }
    }
    else if (iVar3 <= iVar1) {
      lVar2 = (long)iVar3;
      pdVar6 = (double *)(param_3 + (long)iVar3 * 8 + 8);
      do {
        dVar12 = pdVar6[-2];
        dVar11 = dVar10 + dVar12;
        pdVar6[-5] = dVar11;
        if (dVar11 == 0.0) {
          dVar10 = *pdVar6;
          pdVar6[-3] = 0.0;
          dVar9 = 0.0;
          *param_5 = dVar10;
        }
        else {
          dVar13 = *pdVar6;
          if ((dVar13 <= dVar8 * dVar11) || (dVar11 <= dVar8 * dVar13)) {
            dVar10 = (dVar10 / dVar11) * dVar13;
            pdVar6[-3] = (dVar12 / dVar11) * dVar13;
          }
          else {
            pdVar6[-3] = dVar12 * (dVar13 / dVar11);
            dVar10 = dVar10 * (dVar13 / dVar11);
          }
        }
        lVar4 = lVar2 + -1;
        lVar2 = lVar2 + 4;
        pdVar6 = pdVar6 + 4;
        dVar11 = *param_5;
        if (dVar10 < *param_5) {
          dVar11 = dVar10;
        }
        *param_5 = dVar11;
        dVar11 = *(double *)(lVar7 + lVar4 * 8);
        if (dVar11 < dVar9) {
          dVar9 = dVar11;
        }
      } while (lVar2 <= iVar1);
    }
    *param_10 = dVar10;
    *param_7 = *param_5;
    iVar3 = (*param_2 * 4 - *param_4) + -8;
    lVar5 = (long)(iVar3 + *param_4 * 2);
    lVar4 = lVar5 + -1;
    lVar2 = (long)iVar3;
    dVar10 = *param_10 + *(double *)(lVar7 + lVar4 * 8);
    *(double *)(lVar7 + (long)iVar3 * 8 + -0x10) = dVar10;
    if (dVar10 == 0.0) {
      *(undefined8 *)(lVar7 + lVar2 * 8) = 0;
      dVar9 = *(double *)(lVar7 + lVar5 * 8 + 8);
      *param_9 = dVar9;
      *param_5 = dVar9;
      dVar10 = *param_9;
      dVar9 = 0.0;
    }
    else {
      dVar11 = *(double *)(lVar7 + (lVar5 + 1) * 8);
      if ((dVar11 <= dVar8 * dVar10) || (dVar10 <= dVar8 * dVar11)) {
        *(double *)(lVar7 + lVar2 * 8) = dVar11 * (*(double *)(lVar7 + lVar4 * 8) / dVar10);
        dVar10 = *(double *)(lVar7 + (lVar5 + 1) * 8) * (*param_10 / dVar10);
      }
      else {
        *(double *)(lVar7 + lVar2 * 8) = (dVar11 / dVar10) * *(double *)(lVar7 + lVar4 * 8);
        dVar10 = (dVar11 / dVar10) * *param_10;
      }
      *param_9 = dVar10;
    }
    dVar11 = *param_5;
    if (dVar10 < *param_5) {
      dVar11 = dVar10;
    }
    *param_5 = dVar11;
    *param_6 = dVar11;
    iVar3 = (int)(lVar2 + 4);
    lVar5 = (long)(iVar3 + *param_4 * 2);
    lVar4 = lVar5 + -1;
    dVar10 = *param_9 + *(double *)(lVar7 + lVar4 * 8);
    *(double *)(lVar7 + lVar2 * 8 + 0x10) = dVar10;
    if (dVar10 == 0.0) {
      *(undefined8 *)(lVar7 + (lVar2 + 4) * 8) = 0;
      dVar8 = *(double *)(lVar7 + lVar5 * 8 + 8);
      dVar9 = 0.0;
      *param_8 = dVar8;
      *param_5 = dVar8;
      dVar8 = *param_8;
    }
    else {
      dVar11 = *(double *)(lVar7 + (lVar5 + 1) * 8);
      if ((dVar11 <= dVar8 * dVar10) || (dVar10 <= dVar8 * dVar11)) {
        *(double *)(lVar7 + (long)iVar3 * 8) = dVar11 * (*(double *)(lVar7 + lVar4 * 8) / dVar10);
        dVar8 = *(double *)(lVar7 + (lVar5 + 1) * 8) * (*param_9 / dVar10);
      }
      else {
        *(double *)(lVar7 + (long)iVar3 * 8) = (dVar11 / dVar10) * *(double *)(lVar7 + lVar4 * 8);
        dVar8 = (dVar11 / dVar10) * *param_9;
      }
      *param_8 = dVar8;
    }
    dVar10 = *param_5;
    if (dVar8 < *param_5) {
      dVar10 = dVar8;
    }
    *param_5 = dVar10;
    *(double *)(lVar7 + lVar2 * 8 + 0x30) = *param_8;
    *(double *)(lVar7 + (long)(*param_2 * 4 - *param_4) * 8) = dVar9;
  }
  return 0;
}


// ==== 018a8658  FUN_018a8658  size=3700

undefined8
FUN_018a8658(undefined8 param_1,undefined8 param_2,undefined8 param_3,uint *param_4,uint *param_5,
            long param_6,long param_7,long param_8,uint *param_9)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  ulong uVar10;
  double *pdVar11;
  double *pdVar12;
  int iVar13;
  double *pdVar14;
  long lVar15;
  double *pdVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  ulong uVar21;
  long lVar22;
  ulong uVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  undefined4 local_64;
  
  uVar6 = *param_9;
  local_64 = 0;
  iVar9 = FUN_018d8930(param_1,"L");
  if ((iVar9 == 0) && (iVar9 = FUN_018d8930(param_1,&DAT_003b133c), iVar9 == 0)) {
    local_64 = 1;
  }
  else {
    iVar9 = FUN_018d8930(param_2,&DAT_003b08a8);
    if ((iVar9 == 0) &&
       ((iVar9 = FUN_018d8930(param_2,"T"), iVar9 == 0 &&
        (iVar9 = FUN_018d8930(param_2,"B"), iVar9 == 0)))) {
      local_64 = 2;
    }
    else {
      iVar9 = FUN_018d8930(param_3,"F");
      if ((iVar9 == 0) && (iVar9 = FUN_018d8930(param_3,"B"), iVar9 == 0)) {
        local_64 = 3;
      }
      else {
        uVar7 = *param_4;
        if ((int)uVar7 < 0) {
          local_64 = 4;
        }
        else if ((int)*param_5 < 0) {
          local_64 = 5;
        }
        else {
          uVar5 = uVar7;
          if ((int)uVar7 < 2) {
            uVar5 = 1;
          }
          if ((int)uVar5 <= (int)*param_9) {
            if (uVar7 == 0) {
              return 0;
            }
            if (*param_5 == 0) {
              return 0;
            }
            lVar20 = (long)(int)~uVar6;
            param_6 = param_6 + -8;
            param_7 = param_7 + -8;
            lVar28 = (long)(int)uVar6;
            lVar24 = param_8 + (long)(int)~uVar6 * 8;
            iVar9 = FUN_018d8930(param_1,"L");
            if (iVar9 != 0) {
              iVar9 = FUN_018d8930(param_2,&DAT_003b08a8);
              if (iVar9 != 0) {
                iVar9 = FUN_018d8930(param_3,"F");
                if (iVar9 != 0) {
                  uVar6 = *param_4;
                  if ((int)uVar6 < 2) {
                    return 0;
                  }
                  uVar21 = 1;
                  pdVar11 = (double *)(param_8 + (lVar28 + lVar20) * 8 + 0x10);
                  do {
                    dVar29 = *(double *)(param_6 + uVar21 * 8);
                    dVar30 = *(double *)(param_7 + uVar21 * 8);
                    if (((dVar29 != 1.0) || (dVar30 != 0.0)) &&
                       (uVar23 = (ulong)*param_5, pdVar12 = pdVar11, 0 < (int)*param_5)) {
                      do {
                        dVar31 = pdVar12[-1];
                        uVar23 = uVar23 - 1;
                        pdVar12[-1] = dVar30 * *pdVar12 + dVar29 * dVar31;
                        *pdVar12 = dVar29 * *pdVar12 - dVar30 * dVar31;
                        pdVar12 = pdVar12 + lVar28;
                      } while (uVar23 != 0);
                    }
                    uVar21 = uVar21 + 1;
                    pdVar11 = pdVar11 + 1;
                  } while (uVar21 != uVar6);
                  return 0;
                }
                iVar9 = FUN_018d8930(param_3,"B");
                if (iVar9 == 0) {
                  return 0;
                }
                uVar6 = *param_4;
                if ((int)uVar6 < 2) {
                  return 0;
                }
                param_8 = param_8 + (lVar28 + lVar20 + (ulong)uVar6) * 8;
                uVar21 = (ulong)uVar6;
                do {
                  lVar24 = (uVar21 - 1) * 8;
                  dVar29 = *(double *)(param_6 + lVar24);
                  dVar30 = *(double *)(param_7 + lVar24);
                  if (((dVar29 != 1.0) || (dVar30 != 0.0)) &&
                     (uVar23 = (ulong)*param_5, 0 < (int)*param_5)) {
                    lVar24 = 0;
                    do {
                      pdVar11 = (double *)(param_8 + lVar24);
                      dVar31 = pdVar11[-1];
                      uVar23 = uVar23 - 1;
                      lVar24 = lVar24 + lVar28 * 8;
                      pdVar11[-1] = dVar30 * *pdVar11 + dVar29 * dVar31;
                      *pdVar11 = dVar29 * *pdVar11 - dVar30 * dVar31;
                    } while (uVar23 != 0);
                  }
                  param_8 = param_8 + -8;
                  bVar1 = 2 < (long)uVar21;
                  uVar21 = uVar21 - 1;
                } while (bVar1);
                return 0;
              }
              iVar9 = FUN_018d8930(param_2,"T");
              if (iVar9 != 0) {
                iVar9 = FUN_018d8930(param_3,"F");
                if (iVar9 != 0) {
                  uVar6 = *param_4;
                  if ((int)uVar6 < 2) {
                    return 0;
                  }
                  lVar19 = 0;
                  lVar24 = 2;
                  do {
                    lVar25 = lVar24 * 8 + -8;
                    dVar29 = *(double *)(param_6 + lVar25);
                    dVar30 = *(double *)(param_7 + lVar25);
                    if (((dVar29 != 1.0) || (dVar30 != 0.0)) &&
                       (uVar21 = (ulong)*param_5, lVar25 = param_8 + (lVar28 + lVar20) * 8 + 0x10,
                       0 < (int)*param_5)) {
                      do {
                        dVar31 = *(double *)(lVar25 + lVar19);
                        uVar21 = uVar21 - 1;
                        *(double *)(lVar25 + lVar19) =
                             dVar29 * dVar31 - dVar30 * *(double *)(lVar25 + -8);
                        *(double *)(lVar25 + -8) =
                             dVar30 * dVar31 + dVar29 * *(double *)(lVar25 + -8);
                        lVar25 = lVar25 + lVar28 * 8;
                      } while (uVar21 != 0);
                    }
                    lVar24 = lVar24 + 1;
                    lVar19 = lVar19 + 8;
                  } while (lVar24 != (ulong)uVar6 + 1);
                  return 0;
                }
                iVar9 = FUN_018d8930(param_3,"B");
                if (iVar9 == 0) {
                  return 0;
                }
                uVar6 = *param_4;
                if ((int)uVar6 < 2) {
                  return 0;
                }
                lVar19 = lVar20 * 8 + (lVar28 + (ulong)uVar6) * 8;
                lVar24 = lVar28 * 8 + lVar20 * 8 + 8;
                uVar21 = (ulong)uVar6;
                do {
                  lVar20 = (uVar21 - 1 & 0xffffffff) * 8;
                  dVar29 = *(double *)(param_6 + lVar20);
                  dVar30 = *(double *)(param_7 + lVar20);
                  if (((dVar29 != 1.0) || (dVar30 != 0.0)) &&
                     (uVar23 = (ulong)*param_5, lVar20 = param_8, 0 < (int)*param_5)) {
                    do {
                      dVar31 = *(double *)(lVar20 + lVar19);
                      uVar23 = uVar23 - 1;
                      *(double *)(lVar20 + lVar19) =
                           dVar29 * dVar31 - dVar30 * *(double *)(lVar20 + lVar24);
                      *(double *)(lVar20 + lVar24) =
                           dVar30 * dVar31 + dVar29 * *(double *)(lVar20 + lVar24);
                      lVar20 = lVar20 + lVar28 * 8;
                    } while (uVar23 != 0);
                  }
                  lVar19 = lVar19 + -8;
                  bVar1 = 2 < (long)uVar21;
                  uVar21 = uVar21 - 1;
                } while (bVar1);
                return 0;
              }
              iVar9 = FUN_018d8930(param_2,"B");
              if (iVar9 == 0) {
                return 0;
              }
              iVar9 = FUN_018d8930(param_3,"F");
              if (iVar9 != 0) {
                uVar6 = *param_4;
                if ((int)uVar6 < 2) {
                  return 0;
                }
                uVar21 = 1;
                lVar20 = lVar24;
                do {
                  dVar29 = *(double *)(param_6 + uVar21 * 8);
                  dVar30 = *(double *)(param_7 + uVar21 * 8);
                  if (((dVar29 != 1.0) || (dVar30 != 0.0)) &&
                     (uVar23 = (ulong)*param_5, lVar19 = lVar28 + 1, 0 < (int)*param_5)) {
                    do {
                      dVar31 = *(double *)(lVar20 + lVar19 * 8);
                      uVar23 = uVar23 - 1;
                      *(double *)(lVar20 + lVar19 * 8) =
                           dVar29 * dVar31 +
                           dVar30 * *(double *)(lVar24 + (lVar19 + (int)*param_4) * 8 + -8);
                      lVar25 = lVar24 + (lVar19 + (int)*param_4) * 8;
                      *(double *)(lVar25 + -8) = dVar29 * *(double *)(lVar25 + -8) - dVar30 * dVar31
                      ;
                      lVar19 = lVar19 + lVar28;
                    } while (uVar23 != 0);
                  }
                  uVar21 = uVar21 + 1;
                  lVar20 = lVar20 + 8;
                } while (uVar21 != uVar6);
                return 0;
              }
              iVar9 = FUN_018d8930(param_3,"B");
              if (iVar9 == 0) {
                return 0;
              }
              uVar6 = *param_4;
              if ((int)uVar6 < 2) {
                return 0;
              }
              param_8 = param_8 + (lVar28 + lVar20 + (ulong)uVar6) * 8;
              uVar21 = (ulong)uVar6;
              do {
                param_8 = param_8 + -8;
                lVar20 = (uVar21 - 1) * 8;
                dVar29 = *(double *)(param_6 + lVar20);
                dVar30 = *(double *)(param_7 + lVar20);
                if (((dVar29 != 1.0) || (dVar30 != 0.0)) &&
                   (uVar23 = (ulong)*param_5, 0 < (int)*param_5)) {
                  lVar20 = 0;
                  do {
                    lVar19 = lVar20 * 8;
                    lVar20 = lVar28 + lVar20;
                    dVar31 = *(double *)(param_8 + lVar19);
                    uVar23 = uVar23 - 1;
                    *(double *)(param_8 + lVar19) =
                         dVar29 * dVar31 +
                         dVar30 * *(double *)(lVar24 + (lVar20 + (int)*param_4) * 8);
                    lVar19 = (lVar20 + (int)*param_4) * 8;
                    *(double *)(lVar24 + lVar19) =
                         dVar29 * *(double *)(lVar24 + lVar19) - dVar30 * dVar31;
                  } while (uVar23 != 0);
                }
                bVar1 = 2 < (long)uVar21;
                uVar21 = uVar21 - 1;
              } while (bVar1);
              return 0;
            }
            iVar9 = FUN_018d8930(param_1,&DAT_003b133c);
            if (iVar9 == 0) {
              return 0;
            }
            iVar9 = FUN_018d8930(param_2,&DAT_003b08a8);
            if (iVar9 == 0) {
              iVar9 = FUN_018d8930(param_2,"T");
              if (iVar9 == 0) {
                iVar9 = FUN_018d8930(param_2,"B");
                if (iVar9 == 0) {
                  return 0;
                }
                iVar9 = FUN_018d8930(param_3,"F");
                if (iVar9 != 0) {
                  uVar7 = *param_5;
                  if ((int)uVar7 < 2) {
                    return 0;
                  }
                  uVar21 = 1;
                  uVar5 = uVar6;
                  do {
                    dVar29 = *(double *)(param_6 + uVar21 * 8);
                    dVar30 = *(double *)(param_7 + uVar21 * 8);
                    if (((dVar29 != 1.0) || (dVar30 != 0.0)) && (uVar8 = *param_4, 0 < (int)uVar8))
                    {
                      lVar19 = param_8 + lVar20 * 8 + (long)(int)uVar5 * 8;
                      lVar25 = 1;
                      do {
                        dVar31 = *(double *)(lVar19 + lVar25 * 8);
                        *(double *)(lVar19 + lVar25 * 8) =
                             dVar29 * dVar31 +
                             dVar30 * *(double *)(lVar24 + (lVar25 + (int)*param_5 * lVar28) * 8);
                        lVar27 = (lVar25 + (int)*param_5 * lVar28) * 8;
                        lVar25 = lVar25 + 1;
                        *(double *)(lVar24 + lVar27) =
                             dVar29 * *(double *)(lVar24 + lVar27) - dVar30 * dVar31;
                      } while ((ulong)uVar8 + 1 != lVar25);
                    }
                    uVar21 = uVar21 + 1;
                    uVar5 = uVar5 + uVar6;
                  } while (uVar21 != uVar7);
                  return 0;
                }
                iVar9 = FUN_018d8930(param_3,"B");
                if (iVar9 == 0) {
                  return 0;
                }
                uVar6 = *param_5;
                if ((int)uVar6 < 2) {
                  return 0;
                }
                lVar20 = param_8 + (lVar20 + ((ulong)uVar6 - 1) * lVar28) * 8 + 8;
                uVar21 = (ulong)uVar6;
                do {
                  lVar19 = (uVar21 - 1) * 8;
                  dVar29 = *(double *)(param_6 + lVar19);
                  dVar30 = *(double *)(param_7 + lVar19);
                  if (((dVar29 != 1.0) || (dVar30 != 0.0)) && (uVar6 = *param_4, 0 < (int)uVar6)) {
                    uVar23 = 0;
                    do {
                      dVar31 = *(double *)(lVar20 + uVar23 * 8);
                      *(double *)(lVar20 + uVar23 * 8) =
                           dVar29 * dVar31 +
                           dVar30 * *(double *)(lVar24 + (uVar23 + (int)*param_5 * lVar28) * 8 + 8);
                      lVar19 = lVar24 + (uVar23 + (int)*param_5 * lVar28) * 8;
                      uVar23 = uVar23 + 1;
                      *(double *)(lVar19 + 8) = dVar29 * *(double *)(lVar19 + 8) - dVar30 * dVar31;
                    } while (uVar6 != uVar23);
                  }
                  lVar20 = lVar20 + lVar28 * -8;
                  bVar1 = 2 < (long)uVar21;
                  uVar21 = uVar21 - 1;
                } while (bVar1);
                return 0;
              }
              iVar9 = FUN_018d8930(param_3,"F");
              if (iVar9 == 0) {
                iVar9 = FUN_018d8930(param_3,"B");
                if (iVar9 == 0) {
                  return 0;
                }
                uVar7 = *param_5;
                if ((int)uVar7 < 2) {
                  return 0;
                }
                iVar9 = 0;
                iVar13 = uVar6 * uVar7;
                lVar24 = param_8 + lVar20 * 8;
                param_8 = param_8 + (lVar28 + lVar20) * 8;
                pdVar11 = (double *)(param_8 + 8);
                uVar21 = (ulong)uVar7;
                do {
                  lVar20 = (uVar21 - 1 & 0xffffffff) * 8;
                  dVar29 = *(double *)(param_6 + lVar20);
                  dVar30 = *(double *)(param_7 + lVar20);
                  if (((dVar29 != 1.0) || (dVar30 != 0.0)) &&
                     (uVar23 = (ulong)*param_4, 0 < (int)*param_4)) {
                    lVar20 = uVar23 + 1;
                    if ((uVar23 < 2) ||
                       ((iVar2 = uVar6 * (uVar7 - iVar9),
                        (ulong)(lVar24 + 8 + (long)iVar2 * 8) < (ulong)(param_8 + lVar20 * 8) &&
                        (pdVar11 < (double *)(lVar24 + (iVar2 + lVar20) * 8))))) {
                      uVar10 = 1;
                    }
                    else {
                      uVar10 = uVar23 | 1;
                      pdVar12 = (double *)(lVar24 + 8 + (long)iVar13 * 8);
                      uVar17 = uVar23 & 0xfffffffe;
                      pdVar14 = pdVar11;
                      do {
                        dVar32 = pdVar12[1];
                        dVar31 = *pdVar12;
                        dVar33 = *pdVar14;
                        uVar17 = uVar17 - 2;
                        pdVar12[1] = dVar29 * dVar32 - dVar30 * pdVar14[1];
                        *pdVar12 = dVar29 * dVar31 - dVar30 * dVar33;
                        pdVar14[1] = dVar30 * dVar32 + dVar29 * pdVar14[1];
                        *pdVar14 = dVar30 * dVar31 + dVar29 * *pdVar14;
                        pdVar12 = pdVar12 + 2;
                        pdVar14 = pdVar14 + 2;
                      } while (uVar17 != 0);
                      if (uVar23 == (uVar23 & 0xfffffffe)) goto LAB_018a91f0;
                    }
                    lVar20 = lVar20 - uVar10;
                    pdVar12 = (double *)(lVar24 + (lVar28 + uVar10) * 8);
                    pdVar14 = (double *)(lVar24 + (uVar10 + (long)iVar13) * 8);
                    do {
                      dVar31 = *pdVar14;
                      lVar20 = lVar20 + -1;
                      *pdVar14 = dVar29 * dVar31 - dVar30 * *pdVar12;
                      *pdVar12 = dVar30 * dVar31 + dVar29 * *pdVar12;
                      pdVar12 = pdVar12 + 1;
                      pdVar14 = pdVar14 + 1;
                    } while (lVar20 != 0);
                  }
LAB_018a91f0:
                  iVar9 = iVar9 + 1;
                  iVar13 = iVar13 - uVar6;
                  bVar1 = (long)uVar21 < 3;
                  uVar21 = uVar21 - 1;
                  if (bVar1) {
                    return 0;
                  }
                } while( true );
              }
              uVar6 = *param_5;
              if ((int)uVar6 < 2) {
                return 0;
              }
              lVar22 = lVar28 * 2;
              lVar19 = 0;
              lVar25 = param_8 + lVar20 * 8;
              lVar27 = lVar22 + lVar20;
              lVar4 = param_8 + (lVar28 + lVar20) * 8;
              lVar24 = lVar27 + 1;
              lVar20 = 2;
              pdVar11 = (double *)(lVar4 + 8);
              pdVar12 = (double *)(param_8 + lVar24 * 8);
              do {
                lVar26 = lVar20 * 8 + -8;
                dVar29 = *(double *)(param_6 + lVar26);
                dVar30 = *(double *)(param_7 + lVar26);
                if (((dVar29 != 1.0) || (dVar30 != 0.0)) &&
                   (uVar21 = (ulong)*param_4, 0 < (int)*param_4)) {
                  if (uVar21 < 2) {
LAB_018a8ccc:
                    uVar23 = 1;
                  }
                  else {
                    lVar26 = (uVar21 + 1) * 8;
                    if (((ulong)(param_8 + (lVar24 + lVar19 * lVar28) * 8) < (ulong)(lVar4 + lVar26)
                        ) && (pdVar11 < (double *)
                                        (param_8 + (lVar27 + lVar19 * lVar28) * 8 + lVar26)))
                    goto LAB_018a8ccc;
                    uVar23 = uVar21 | 1;
                    uVar10 = uVar21 & 0xfffffffe;
                    pdVar14 = pdVar11;
                    pdVar16 = pdVar12;
                    do {
                      dVar32 = pdVar16[1];
                      dVar31 = *pdVar16;
                      dVar33 = *pdVar14;
                      uVar10 = uVar10 - 2;
                      pdVar16[1] = dVar29 * dVar32 - dVar30 * pdVar14[1];
                      *pdVar16 = dVar29 * dVar31 - dVar30 * dVar33;
                      pdVar14[1] = dVar30 * dVar32 + dVar29 * pdVar14[1];
                      *pdVar14 = dVar30 * dVar31 + dVar29 * *pdVar14;
                      pdVar14 = pdVar14 + 2;
                      pdVar16 = pdVar16 + 2;
                    } while (uVar10 != 0);
                    if (uVar21 == (uVar21 & 0xfffffffe)) goto LAB_018a8c4c;
                  }
                  lVar26 = (uVar21 + 1) - uVar23;
                  pdVar14 = (double *)(lVar25 + (lVar28 + uVar23) * 8);
                  pdVar16 = (double *)(lVar25 + (uVar23 + lVar22) * 8);
                  do {
                    dVar31 = *pdVar16;
                    lVar26 = lVar26 + -1;
                    *pdVar16 = dVar29 * dVar31 - dVar30 * *pdVar14;
                    *pdVar14 = dVar30 * dVar31 + dVar29 * *pdVar14;
                    pdVar14 = pdVar14 + 1;
                    pdVar16 = pdVar16 + 1;
                  } while (lVar26 != 0);
                }
LAB_018a8c4c:
                lVar20 = lVar20 + 1;
                lVar19 = lVar19 + 1;
                pdVar12 = pdVar12 + lVar28;
                lVar22 = lVar22 + lVar28;
                if (lVar20 == (ulong)uVar6 + 1) {
                  return 0;
                }
              } while( true );
            }
            iVar9 = FUN_018d8930(param_3,"F");
            if (iVar9 == 0) {
              iVar9 = FUN_018d8930(param_3,"B");
              if (iVar9 == 0) {
                return 0;
              }
              uVar21 = (ulong)*param_5;
              if ((int)*param_5 < 2) {
                return 0;
              }
              lVar22 = lVar28 * uVar21;
              lVar26 = (uVar21 - 1) * lVar28;
              lVar27 = param_8 + lVar20 * 8;
              lVar4 = lVar22 + lVar20;
              lVar20 = lVar26 + lVar20;
              lVar24 = lVar4 + 1;
              lVar19 = lVar20 + 1;
              lVar25 = 0;
              pdVar11 = (double *)(param_8 + lVar24 * 8);
              pdVar12 = (double *)(param_8 + lVar19 * 8);
              do {
                lVar15 = (uVar21 - 1) * 8;
                dVar29 = *(double *)(param_6 + lVar15);
                dVar30 = *(double *)(param_7 + lVar15);
                if (((dVar29 != 1.0) || (dVar30 != 0.0)) &&
                   (uVar23 = (ulong)*param_4, 0 < (int)*param_4)) {
                  if (uVar23 < 2) {
LAB_018a8f48:
                    uVar10 = 1;
                  }
                  else {
                    lVar15 = lVar25 * lVar28;
                    lVar18 = (uVar23 + 1) * 8;
                    if (((ulong)(param_8 + (lVar24 - lVar15) * 8) <
                         (ulong)(param_8 + (lVar20 - lVar15) * 8 + lVar18)) &&
                       ((ulong)(param_8 + (lVar19 - lVar15) * 8) <
                        (ulong)(param_8 + (lVar4 - lVar15) * 8 + lVar18))) goto LAB_018a8f48;
                    uVar10 = uVar23 | 1;
                    uVar17 = uVar23 & 0xfffffffe;
                    pdVar14 = pdVar12;
                    pdVar16 = pdVar11;
                    do {
                      dVar32 = pdVar16[1];
                      dVar31 = *pdVar16;
                      dVar33 = *pdVar14;
                      uVar17 = uVar17 - 2;
                      pdVar16[1] = dVar29 * dVar32 - dVar30 * pdVar14[1];
                      *pdVar16 = dVar29 * dVar31 - dVar30 * dVar33;
                      pdVar14[1] = dVar30 * dVar32 + dVar29 * pdVar14[1];
                      *pdVar14 = dVar30 * dVar31 + dVar29 * *pdVar14;
                      pdVar14 = pdVar14 + 2;
                      pdVar16 = pdVar16 + 2;
                    } while (uVar17 != 0);
                    if (uVar23 == (uVar23 & 0xfffffffe)) goto LAB_018a8eb0;
                  }
                  lVar15 = (uVar23 + 1) - uVar10;
                  pdVar14 = (double *)(lVar27 + (uVar10 + lVar26) * 8);
                  pdVar16 = (double *)(lVar27 + (uVar10 + lVar22) * 8);
                  do {
                    dVar31 = *pdVar16;
                    lVar15 = lVar15 + -1;
                    *pdVar16 = dVar29 * dVar31 - dVar30 * *pdVar14;
                    *pdVar14 = dVar30 * dVar31 + dVar29 * *pdVar14;
                    pdVar14 = pdVar14 + 1;
                    pdVar16 = pdVar16 + 1;
                  } while (lVar15 != 0);
                }
LAB_018a8eb0:
                lVar25 = lVar25 + 1;
                pdVar11 = pdVar11 + -lVar28;
                pdVar12 = pdVar12 + -lVar28;
                lVar26 = lVar26 - lVar28;
                lVar22 = lVar22 - lVar28;
                bVar1 = (long)uVar21 < 3;
                uVar21 = uVar21 - 1;
                if (bVar1) {
                  return 0;
                }
              } while( true );
            }
            uVar7 = *param_5;
            if ((int)uVar7 < 2) {
              return 0;
            }
            iVar9 = 0;
            uVar21 = 1;
            param_8 = param_8 + lVar20 * 8;
            lVar24 = param_8 + 8;
            iVar13 = uVar6 * 2;
            uVar5 = uVar6;
            do {
              dVar29 = *(double *)(param_6 + uVar21 * 8);
              dVar30 = *(double *)(param_7 + uVar21 * 8);
              if (((dVar29 != 1.0) || (dVar30 != 0.0)) &&
                 (uVar23 = (ulong)*param_4, 0 < (int)*param_4)) {
                lVar20 = uVar23 + 1;
                if (uVar23 < 2) {
LAB_018a89a8:
                  uVar10 = 1;
                }
                else {
                  iVar2 = uVar6 * 2 + uVar6 * iVar9;
                  iVar3 = uVar6 + uVar6 * iVar9;
                  if (((ulong)(lVar24 + (long)iVar2 * 8) < (ulong)(param_8 + (iVar3 + lVar20) * 8))
                     && ((ulong)(lVar24 + (long)iVar3 * 8) < (ulong)(param_8 + (iVar2 + lVar20) * 8)
                        )) goto LAB_018a89a8;
                  uVar10 = uVar23 | 1;
                  pdVar11 = (double *)(lVar24 + (long)(int)uVar5 * 8);
                  pdVar12 = (double *)(lVar24 + (long)iVar13 * 8);
                  uVar17 = uVar23 & 0xfffffffe;
                  do {
                    dVar32 = pdVar12[1];
                    dVar31 = *pdVar12;
                    dVar33 = *pdVar11;
                    uVar17 = uVar17 - 2;
                    pdVar12[1] = dVar29 * dVar32 - dVar30 * pdVar11[1];
                    *pdVar12 = dVar29 * dVar31 - dVar30 * dVar33;
                    pdVar11[1] = dVar30 * dVar32 + dVar29 * pdVar11[1];
                    *pdVar11 = dVar30 * dVar31 + dVar29 * *pdVar11;
                    pdVar11 = pdVar11 + 2;
                    pdVar12 = pdVar12 + 2;
                  } while (uVar17 != 0);
                  if (uVar23 == (uVar23 & 0xfffffffe)) goto LAB_018a8918;
                }
                lVar20 = lVar20 - uVar10;
                pdVar11 = (double *)(param_8 + (uVar10 + (long)iVar13) * 8);
                pdVar12 = (double *)(param_8 + (uVar10 + (long)(int)uVar5) * 8);
                do {
                  dVar31 = *pdVar11;
                  lVar20 = lVar20 + -1;
                  *pdVar11 = dVar29 * dVar31 - dVar30 * *pdVar12;
                  *pdVar12 = dVar30 * dVar31 + dVar29 * *pdVar12;
                  pdVar11 = pdVar11 + 1;
                  pdVar12 = pdVar12 + 1;
                } while (lVar20 != 0);
              }
LAB_018a8918:
              uVar21 = uVar21 + 1;
              iVar9 = iVar9 + 1;
              iVar13 = iVar13 + uVar6;
              uVar5 = uVar5 + uVar6;
              if (uVar21 == uVar7) {
                return 0;
              }
            } while( true );
          }
          local_64 = 9;
        }
      }
    }
  }
  FUN_018af90c("DLASR ",&local_64);
  return 0;
}


// ==== 018a94cc  FUN_018a94cc  size=724

undefined8 FUN_018a94cc(undefined8 param_1,int *param_2,long param_3,int *param_4)

{
  bool bVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  double *pdVar5;
  int iVar6;
  int iVar7;
  double *pdVar8;
  double *pdVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  long lVar14;
  int iVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  uint auStack_148 [66];
  
  *param_4 = 0;
  iVar6 = FUN_018d8930(param_1,&DAT_003b2386);
  if ((iVar6 == 0) && (iVar7 = FUN_018d8930(param_1,&DAT_003b1a7c), iVar7 == 0)) {
    iVar7 = -1;
  }
  else {
    auStack_148[3] = *param_2;
    if (-1 < (int)auStack_148[3]) {
      iVar7 = *param_4;
      if (iVar7 == 0) {
        if ((int)auStack_148[3] < 2) {
          return 0;
        }
        lVar10 = param_3 + -8;
        auStack_148[2] = 1;
        iVar7 = 1;
        do {
          lVar11 = (long)(iVar7 << 1);
          uVar3 = auStack_148[lVar11];
          uVar4 = auStack_148[lVar11 + 1];
          lVar14 = (long)(int)uVar3;
          iVar15 = iVar7 + -1;
          if ((uVar4 - uVar3) - 1 < 0x14) {
            if (iVar6 == 0) {
              lVar11 = lVar14;
              if ((int)uVar3 < (int)uVar4) {
                do {
                  if ((int)uVar3 <= (int)lVar11) {
                    dVar16 = *(double *)(param_3 + lVar11 * 8);
                    lVar12 = lVar11;
                    do {
                      lVar2 = param_3 + lVar12 * 8;
                      dVar18 = *(double *)(lVar2 + -8);
                      if (dVar18 <= dVar16) break;
                      *(double *)(param_3 + lVar12 * 8) = dVar18;
                      *(double *)(lVar2 + -8) = dVar16;
                      bVar1 = lVar14 < lVar12;
                      lVar12 = lVar12 + -1;
                    } while (bVar1);
                  }
                  lVar11 = lVar11 + 1;
                } while ((uint)lVar11 != uVar4);
              }
            }
            else {
              lVar11 = lVar14;
              if ((int)uVar3 < (int)uVar4) {
                do {
                  if ((int)uVar3 <= (int)lVar11) {
                    dVar16 = *(double *)(param_3 + lVar11 * 8);
                    lVar12 = lVar11;
                    do {
                      lVar2 = param_3 + lVar12 * 8;
                      dVar18 = *(double *)(lVar2 + -8);
                      if (dVar16 <= dVar18) break;
                      *(double *)(param_3 + lVar12 * 8) = dVar18;
                      *(double *)(lVar2 + -8) = dVar16;
                      bVar1 = lVar14 < lVar12;
                      lVar12 = lVar12 + -1;
                    } while (bVar1);
                  }
                  lVar11 = lVar11 + 1;
                } while ((uint)lVar11 != uVar4);
              }
            }
          }
          else if (0x14 < (int)(uVar4 - uVar3)) {
            dVar16 = *(double *)(lVar10 + lVar14 * 8);
            iVar15 = uVar4 + uVar3;
            if (iVar15 < 0) {
              iVar15 = iVar15 + 1;
            }
            dVar18 = *(double *)(lVar10 + (long)(int)uVar4 * 8);
            dVar19 = *(double *)(lVar10 + (long)(iVar15 >> 1) * 8);
            if (dVar18 <= dVar16) {
              dVar17 = dVar18;
              if ((dVar18 <= dVar19) && (dVar17 = dVar19, dVar16 <= dVar19)) {
                dVar17 = dVar16;
              }
            }
            else {
              dVar17 = dVar16;
              if ((dVar16 <= dVar19) && (dVar17 = dVar19, dVar18 <= dVar19)) {
                dVar17 = dVar18;
              }
            }
            iVar15 = uVar3 - 1;
            uVar13 = uVar4 + 1;
            if (iVar6 == 0) {
              while( true ) {
                pdVar8 = (double *)(lVar10 + (long)(int)uVar13 * 8);
                do {
                  pdVar8 = pdVar8 + -1;
                  uVar13 = uVar13 - 1;
                } while (dVar17 < *pdVar8);
                pdVar5 = (double *)(param_3 + (long)iVar15 * 8);
                do {
                  pdVar9 = pdVar5;
                  dVar16 = *pdVar9;
                  iVar15 = iVar15 + 1;
                  pdVar5 = pdVar9 + 1;
                } while (dVar16 < dVar17);
                if ((int)uVar13 <= iVar15) break;
                *pdVar9 = *pdVar8;
                *pdVar8 = dVar16;
              }
            }
            else {
              while( true ) {
                pdVar8 = (double *)(lVar10 + (long)(int)uVar13 * 8);
                do {
                  pdVar8 = pdVar8 + -1;
                  uVar13 = uVar13 - 1;
                } while (*pdVar8 < dVar17);
                pdVar5 = (double *)(param_3 + (long)iVar15 * 8);
                do {
                  pdVar9 = pdVar5;
                  dVar16 = *pdVar9;
                  iVar15 = iVar15 + 1;
                  pdVar5 = pdVar9 + 1;
                } while (dVar17 < dVar16);
                if ((int)uVar13 <= iVar15) break;
                *pdVar9 = *pdVar8;
                *pdVar8 = dVar16;
              }
            }
            if ((int)(~uVar13 + uVar4) < (int)(uVar13 - uVar3)) {
              iVar15 = iVar7 + 1;
              auStack_148[lVar11 + 1] = uVar13;
              auStack_148[iVar15 * 2] = uVar13 + 1;
              auStack_148[(long)(iVar15 * 2) + 1] = uVar4;
            }
            else {
              iVar15 = iVar7 + 1;
              auStack_148[lVar11] = uVar13 + 1;
              auStack_148[iVar15 * 2] = uVar3;
              auStack_148[(long)(iVar15 * 2) + 1] = uVar13;
            }
          }
          iVar7 = iVar15;
          if (iVar15 < 1) {
            return 0;
          }
        } while( true );
      }
      goto LAB_018a976c;
    }
    iVar7 = -2;
  }
  *param_4 = iVar7;
LAB_018a976c:
  auStack_148[2] = -iVar7;
  FUN_018af90c("DLASRT",auStack_148 + 2);
  return 0;
}


// ==== 018a97a0  FUN_018a97a0  size=304

undefined8 FUN_018a97a0(int *param_1,long param_2,uint *param_3,double *param_4,double *param_5)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  long lVar4;
  double dVar5;
  double dVar6;
  
  if (0 < *param_1) {
    uVar1 = *param_3;
    iVar2 = uVar1 * (*param_1 + -1);
    bVar3 = iVar2 < 1;
    if (-1 < (long)(int)uVar1) {
      bVar3 = -1 < iVar2;
    }
    if (bVar3) {
      if ((int)uVar1 < 0) {
        lVar4 = 0;
        do {
          dVar5 = *(double *)(param_2 + lVar4 * 8);
          if (dVar5 != 0.0) {
            dVar6 = *param_4;
            if (dVar5 < 0.0) {
              dVar5 = -dVar5;
            }
            if (dVar6 < dVar5) {
              *param_5 = (dVar6 / dVar5) * (dVar6 / dVar5) * *param_5 + 1.0;
              *param_4 = dVar5;
            }
            else {
              *param_5 = (dVar5 / dVar6) * (dVar5 / dVar6) + *param_5;
            }
          }
          lVar4 = lVar4 + (int)uVar1;
        } while ((long)iVar2 < lVar4 + 1);
      }
      else {
        lVar4 = 0;
        do {
          dVar5 = *(double *)(param_2 + lVar4 * 8);
          if (dVar5 != 0.0) {
            dVar6 = *param_4;
            if (dVar5 < 0.0) {
              dVar5 = -dVar5;
            }
            if (dVar5 <= dVar6) {
              *param_5 = (dVar5 / dVar6) * (dVar5 / dVar6) + *param_5;
            }
            else {
              *param_5 = (dVar6 / dVar5) * (dVar6 / dVar5) * *param_5 + 1.0;
              *param_4 = dVar5;
            }
          }
          lVar4 = lVar4 + (ulong)uVar1;
        } while (lVar4 + 1 <= (long)(iVar2 + 1));
      }
    }
  }
  return 0;
}


// ==== 018a98d0  FUN_018a98d0  size=1008

undefined8
FUN_018a98d0(double *param_1,double *param_2,double *param_3,double *param_4,double *param_5,
            double *param_6,double *param_7,double *param_8,double *param_9)

{
  int iVar1;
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
  double local_c8;
  double local_c0;
  double local_b8;
  double local_b0;
  double local_a8;
  
  dVar2 = *param_1;
  dVar12 = *param_3;
  dVar5 = dVar2;
  if (dVar2 < 0.0) {
    dVar5 = -dVar2;
  }
  dVar11 = -dVar12;
  if (0.0 <= dVar12) {
    dVar11 = dVar12;
  }
  if (dVar11 <= dVar5) {
    iVar1 = 1;
    dVar6 = dVar12;
    dVar12 = dVar11;
    dVar7 = dVar5;
  }
  else {
    iVar1 = 3;
    dVar6 = dVar2;
    dVar2 = dVar12;
    dVar12 = dVar5;
    dVar7 = dVar11;
  }
  dVar10 = *param_2;
  dVar4 = dVar10;
  if (dVar10 < 0.0) {
    dVar4 = -dVar10;
  }
  local_c0 = dVar10;
  local_b8 = dVar2;
  if (dVar4 == 0.0) {
    *param_4 = dVar12;
    *param_5 = dVar7;
    dVar6 = 0.0;
    dVar7 = 1.0;
    dVar2 = 1.0;
    dVar12 = 0.0;
  }
  else {
    if (dVar7 < dVar4) {
      dVar3 = (double)FUN_018a11ec(&DAT_003b1129);
      if (dVar7 / dVar4 < dVar3) {
        *param_5 = dVar4;
        if (dVar12 <= 1.0) {
          dVar7 = dVar12 * (dVar7 / dVar4);
        }
        else {
          dVar7 = dVar7 / (dVar4 / dVar12);
        }
        *param_4 = dVar7;
        dVar6 = dVar6 / dVar10;
        dVar2 = dVar2 / dVar10;
        iVar1 = 2;
        dVar7 = 1.0;
        dVar12 = 1.0;
        goto joined_r0x018a9b2c;
      }
      iVar1 = 2;
    }
    local_b0 = dVar7 - dVar12;
    dVar4 = 1.0;
    if (local_b0 != dVar7) {
      dVar4 = local_b0 / dVar7;
    }
    dVar13 = dVar10 / dVar2;
    dVar9 = 2.0 - dVar4;
    dVar3 = dVar13 * dVar13;
    dVar2 = SQRT(dVar9 * dVar9 + dVar3);
    if (dVar4 == 0.0) {
      dVar8 = dVar13;
      if (dVar13 < 0.0) {
        dVar8 = -dVar13;
      }
    }
    else {
      dVar8 = SQRT(dVar4 * dVar4 + dVar3);
    }
    dVar14 = (dVar2 + dVar8) * 0.5;
    *param_4 = dVar12 / dVar14;
    *param_5 = dVar7 * dVar14;
    if (dVar3 == 0.0) {
      if (dVar4 == 0.0) {
        dVar12 = (double)FUN_018ed11c(&DAT_019b1800,&local_b8);
        dVar2 = (double)FUN_018ed11c(&DAT_019b1808,&local_c0);
        dVar12 = dVar12 * dVar2;
      }
      else {
        dVar2 = (double)FUN_018ed11c(&local_b0,&local_b8);
        dVar12 = dVar13 / dVar9 + dVar10 / dVar2;
      }
    }
    else {
      dVar12 = (dVar13 / (dVar9 + dVar2) + dVar13 / (dVar4 + dVar8)) * (dVar14 + 1.0);
    }
    dVar2 = SQRT(dVar12 * dVar12 + 4.0);
    dVar12 = dVar12 / dVar2;
    dVar2 = 2.0 / dVar2;
    dVar7 = (dVar2 + dVar13 * dVar12) / dVar14;
    dVar6 = ((dVar6 / local_b8) * dVar12) / dVar14;
  }
joined_r0x018a9b2c:
  dVar4 = dVar6;
  dVar10 = dVar7;
  if (dVar11 <= dVar5) {
    dVar4 = dVar2;
    dVar10 = dVar12;
    dVar12 = dVar7;
    dVar2 = dVar6;
  }
  *param_9 = dVar12;
  *param_8 = dVar2;
  *param_7 = dVar4;
  *param_6 = dVar10;
  if (iVar1 == 3) {
    dVar2 = (double)FUN_018ed11c(&DAT_019b1808,param_6);
    dVar5 = (double)FUN_018ed11c(&DAT_019b1808,param_8);
    dVar2 = dVar2 * dVar5;
    param_2 = param_3;
  }
  else if (iVar1 == 2) {
    dVar2 = (double)FUN_018ed11c(&DAT_019b1808,param_6);
    dVar5 = (double)FUN_018ed11c(&DAT_019b1808,param_9);
    dVar2 = dVar2 * dVar5;
  }
  else {
    if (iVar1 != 1) goto LAB_018a9c3c;
    dVar2 = (double)FUN_018ed11c(&DAT_019b1808,param_7);
    dVar5 = (double)FUN_018ed11c(&DAT_019b1808,param_9);
    dVar2 = dVar2 * dVar5;
    param_2 = param_1;
  }
  local_c8 = (double)FUN_018ed11c(&DAT_019b1808,param_2);
  local_c8 = dVar2 * local_c8;
LAB_018a9c3c:
  dVar5 = (double)FUN_018ed11c(param_5,&local_c8);
  dVar2 = local_c8;
  *param_5 = dVar5;
  dVar5 = (double)FUN_018ed11c(&DAT_019b1808,param_1);
  local_a8 = (double)FUN_018ed11c(&DAT_019b1808,param_3);
  local_a8 = dVar2 * dVar5 * local_a8;
  dVar2 = (double)FUN_018ed11c(param_4,&local_a8);
  *param_4 = dVar2;
  return 0;
}


// ==== 018a9cc0  FUN_018a9cc0  size=1356

undefined8
FUN_018a9cc0(undefined8 param_1,uint *param_2,uint *param_3,uint *param_4,undefined8 *param_5,
            uint *param_6,undefined8 param_7,double *param_8,int *param_9,int *param_10)

{
  bool bVar1;
  uint uVar2;
  undefined *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined8 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  undefined8 *puVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  undefined8 *puVar18;
  ulong uVar19;
  uint uVar20;
  long lVar21;
  undefined8 *puVar22;
  undefined8 *puVar23;
  long lVar24;
  undefined8 *puVar25;
  undefined8 *puVar26;
  long lVar27;
  long lVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined1 auStack_78 [4];
  uint local_74;
  uint local_68;
  uint local_64;
  
  uVar8 = *param_6;
  lVar27 = (long)(int)uVar8;
  *param_10 = 0;
  iVar10 = FUN_018d8930(param_1,&DAT_003b1351);
  uVar5 = *param_2;
  iVar6 = *param_9;
  uVar4 = *param_3;
  if ((int)uVar5 <= (int)*param_3) {
    uVar4 = uVar5;
  }
  if (iVar10 == 0) {
    iVar11 = FUN_018d8930(param_1,"P");
    if (iVar11 != 0) {
      uVar5 = *param_2;
      goto joined_r0x018a9d7c;
    }
    iVar11 = -1;
  }
  else {
joined_r0x018a9d7c:
    if ((int)uVar5 < 0) {
      iVar11 = -2;
    }
    else {
      uVar7 = *param_3;
      if (-1 < (int)uVar7) {
        if (iVar10 == 0) {
          if ((int)uVar5 <= (int)uVar7) {
            uVar20 = *param_4;
            uVar2 = uVar20;
            if ((int)uVar7 <= (int)uVar20) {
              uVar2 = uVar7;
            }
            if ((int)uVar2 <= (int)uVar5) goto LAB_018a9df4;
          }
        }
        else if ((int)uVar7 <= (int)uVar5) {
          uVar20 = *param_4;
          uVar2 = uVar20;
          if ((int)uVar5 <= (int)uVar20) {
            uVar2 = uVar5;
          }
          if ((int)uVar2 <= (int)uVar7) {
LAB_018a9df4:
            if ((int)uVar20 < 0) {
              iVar11 = -4;
            }
            else {
              if ((int)uVar5 < 2) {
                uVar5 = 1;
              }
              if ((int)*param_6 < (int)uVar5) {
                iVar11 = -6;
              }
              else {
                if ((int)uVar4 < 2) {
                  uVar4 = 1;
                }
                if ((iVar6 == -1) || ((int)uVar4 <= *param_9)) {
                  iVar11 = *param_10;
                  if (iVar11 == 0) {
                    puVar3 = &DAT_003b134c;
                    if (iVar10 != 0) {
                      puVar3 = &DAT_003b123e;
                    }
                    iVar12 = FUN_018adf84(&DAT_019b1810,puVar3,&DAT_0040b7c9,param_2,param_3,param_4
                                          ,&DAT_019b1814);
                    *param_8 = (double)(int)(iVar12 * uVar4);
                    iVar11 = *param_10;
                    if (iVar11 != 0) goto LAB_018a9db4;
                    if (iVar6 == -1) {
                      return 0;
                    }
                    uVar5 = *param_2;
                    uVar19 = (ulong)uVar5;
                    if ((uVar5 == 0) || (*param_3 == 0)) {
                      *param_8 = 1.0;
                      return 0;
                    }
                    uVar7 = ~uVar8;
                    lVar28 = (long)(int)uVar7;
                    if (iVar10 == 0) {
                      if ((int)*param_3 <= (int)*param_4) {
                        *param_5 = 0x3ff0000000000000;
                        uVar5 = *param_3 - 1;
                        if (uVar5 == 0 || (int)*param_3 < 1) goto LAB_018aa200;
                        memset(param_5 + lVar27 + lVar28 + 2,0,(ulong)uVar5 << 3);
                        uVar5 = *param_3;
                        if ((int)uVar5 < 2) goto LAB_018aa200;
                        lVar13 = lVar27 << 0x21;
                        uVar19 = 2;
                        lVar21 = 3;
                        puVar22 = param_5 + lVar28 + lVar27 * 2 + 1;
                        do {
                          lVar24 = uVar19 * lVar27;
                          lVar28 = lVar21;
                          lVar16 = lVar13;
                          puVar23 = puVar22;
                          if (2 < uVar19) {
                            do {
                              lVar28 = lVar28 + -1;
                              *puVar23 = *(undefined8 *)
                                          ((long)param_5 + (lVar16 >> 0x1d) + (long)(int)uVar7 * 8);
                              lVar16 = lVar16 + -0x100000000;
                              puVar23 = puVar23 + -1;
                            } while (3 < lVar28);
                          }
                          uVar19 = uVar19 + 1;
                          lVar13 = lVar13 + (lVar27 << 0x20) + 0x100000000;
                          lVar21 = lVar21 + 1;
                          puVar22 = puVar22 + lVar27 + 1;
                          param_5[(long)(int)uVar7 + lVar24 + 1] = 0;
                        } while (uVar19 != (ulong)uVar5 + 1);
                        if ((int)*param_3 < 2) goto LAB_018aa200;
                        local_74 = *param_3 - 1;
                        param_5 = param_5 + (long)(int)uVar7 + (long)(int)(uVar8 * 2 + 2);
                        param_2 = &local_64;
                        param_3 = &local_68;
                        param_4 = &local_74;
                        local_68 = local_74;
                        local_64 = local_74;
                      }
                      FUN_018aa20c(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                                   auStack_78);
                      goto LAB_018aa200;
                    }
                    if ((int)uVar5 < (int)*param_4) {
                      if (1 < (int)uVar5) {
                        lVar13 = lVar28 + (uVar19 - 1) * lVar27;
                        lVar21 = -uVar19;
                        puVar22 = param_5 + lVar28 + lVar27 * uVar19 + 1;
                        puVar23 = param_5 + lVar28 + (lVar27 + 1) * uVar19 + 3;
                        puVar25 = param_5 + lVar13 + uVar19 + 3;
                        puVar14 = param_5 + lVar13 + 1;
                        do {
                          param_5[(long)(int)uVar7 + uVar19 * lVar27 + 1] = 0;
                          lVar13 = (long)(int)*param_2;
                          if ((long)uVar19 < lVar13) {
                            uVar15 = lVar13 - uVar19;
                            uVar17 = uVar19;
                            if ((3 < uVar15) &&
                               ((lVar16 = (uVar19 - 1) * lVar27,
                                param_5 + lVar16 + lVar28 + lVar13 + 1 <=
                                param_5 + lVar28 + (lVar27 + 1) * uVar19 + 1 ||
                                (param_5 + lVar28 + uVar19 * lVar27 + lVar13 + 1 <=
                                 param_5 + uVar19 + lVar28 + lVar16 + 1)))) {
                              uVar17 = lVar21 + lVar13 & 0xfffffffffffffffc;
                              puVar18 = puVar25;
                              puVar26 = puVar23;
                              do {
                                puVar9 = puVar18 + -1;
                                uVar29 = puVar18[-2];
                                uVar31 = puVar18[1];
                                uVar30 = *puVar18;
                                uVar17 = uVar17 - 4;
                                puVar18 = puVar18 + 4;
                                puVar26[-1] = *puVar9;
                                puVar26[-2] = uVar29;
                                puVar26[1] = uVar31;
                                *puVar26 = uVar30;
                                puVar26 = puVar26 + 4;
                              } while (uVar17 != 0);
                              uVar17 = uVar19 + (uVar15 & 0xfffffffffffffffc);
                              if (uVar15 == (uVar15 & 0xfffffffffffffffc)) goto LAB_018a9f3c;
                            }
                            do {
                              uVar15 = uVar17 + 1;
                              puVar22[uVar17] = puVar14[uVar17];
                              uVar17 = uVar15;
                            } while ((long)uVar15 < lVar13);
                          }
LAB_018a9f3c:
                          lVar21 = lVar21 + 1;
                          puVar23 = puVar23 + (-1 - lVar27);
                          puVar25 = puVar25 + (-1 - lVar27);
                          puVar22 = puVar22 + -lVar27;
                          puVar14 = puVar14 + -lVar27;
                          bVar1 = 2 < (long)uVar19;
                          uVar19 = uVar19 - 1;
                        } while (bVar1);
                      }
                      *param_5 = 0x3ff0000000000000;
                      if ((int)*param_2 < 2) goto LAB_018aa200;
                      memset(param_5 + lVar27 + lVar28 + 2,0,(ulong)(*param_2 - 1) << 3);
                      if ((int)*param_2 < 2) goto LAB_018aa200;
                      local_74 = *param_2 - 1;
                      param_5 = param_5 + (long)(int)uVar7 + (long)(int)(uVar8 * 2 + 2);
                      param_2 = &local_64;
                      param_3 = &local_68;
                      param_4 = &local_74;
                      local_68 = local_74;
                      local_64 = local_74;
                    }
                    FUN_018aabbc(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                                 auStack_78);
LAB_018aa200:
                    *param_8 = (double)(int)(iVar12 * uVar4);
                    return 0;
                  }
                  goto LAB_018a9db4;
                }
                iVar11 = -9;
              }
            }
            goto LAB_018a9db0;
          }
        }
      }
      iVar11 = -3;
    }
  }
LAB_018a9db0:
  *param_10 = iVar11;
LAB_018a9db4:
  local_64 = -iVar11;
  FUN_018af90c(&DAT_003b131a,&local_64);
  return 0;
}


// ==== 018aa20c  FUN_018aa20c  size=1616

undefined8
FUN_018aa20c(int *param_1,int *param_2,uint *param_3,long param_4,uint *param_5,long param_6,
            double *param_7,int *param_8,int *param_9)

{
  long lVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  ulong uVar10;
  int iVar11;
  uint uVar12;
  void *__s;
  int local_78;
  undefined1 auStack_74 [4];
  int local_70;
  int local_6c;
  uint local_68;
  uint local_64;
  
  uVar4 = *param_5;
  *param_9 = 0;
  iVar7 = FUN_018adf84(&DAT_019b1818,&DAT_003b134c,&DAT_0040b7c9,param_1,param_2,param_3,
                       &DAT_019b181c);
  iVar11 = *param_1;
  if (iVar11 < 2) {
    iVar11 = 1;
  }
  *param_7 = (double)(iVar11 * iVar7);
  iVar11 = *param_1;
  if (iVar11 < 0) {
    iVar9 = -1;
  }
  else if (*param_2 < iVar11) {
    iVar9 = -2;
  }
  else {
    local_64 = *param_3;
    iVar9 = -3;
    if ((-1 < (int)local_64) && ((int)local_64 <= iVar11)) {
      iVar9 = iVar11;
      if (iVar11 < 2) {
        iVar9 = 1;
      }
      if ((int)*param_5 < iVar9) {
        iVar9 = -5;
      }
      else {
        iVar3 = *param_8;
        if ((iVar3 == -1) || (iVar9 <= iVar3)) {
          iVar9 = *param_9;
          if (iVar9 != 0) goto LAB_018aa2c0;
          if (iVar3 == -1) {
            return 0;
          }
          if (iVar11 < 1) {
            *param_7 = 1.0;
            return 0;
          }
          lVar1 = param_4 + (long)(int)~uVar4 * 8;
          if (iVar7 < 2) {
            uVar12 = 0;
            goto LAB_018aa56c;
          }
          if (iVar7 < (int)local_64) {
            uVar8 = FUN_018adf84(&DAT_019b1820,&DAT_003b134c,&DAT_0040b7c9,param_1,param_2,param_3);
            local_64 = *param_3;
            uVar8 = uVar8 & ((int)uVar8 >> 0x1f ^ 0xffffffffU);
            if ((int)local_64 <= (int)uVar8) goto LAB_018aa444;
            local_78 = *param_1;
            iVar11 = local_78 * iVar7;
            if (iVar11 <= *param_8) goto LAB_018aa444;
            iVar7 = 0;
            if (local_78 != 0) {
              iVar7 = *param_8 / local_78;
            }
            iVar9 = FUN_018adf84(&DAT_019b1824,&DAT_003b134c,&DAT_0040b7c9,param_1,param_2,param_3);
            if (iVar9 < 3) {
              iVar9 = 2;
            }
            if (iVar7 < iVar9) {
              uVar12 = 0;
              goto LAB_018aa56c;
            }
            local_64 = *param_3;
            uVar12 = 0;
            if ((int)local_64 <= iVar7) goto LAB_018aa56c;
          }
          else {
            uVar8 = 0;
LAB_018aa444:
            uVar12 = 0;
            if ((int)local_64 <= iVar7) goto LAB_018aa56c;
          }
          uVar12 = 0;
          if ((int)uVar8 < (int)local_64) {
            iVar9 = 0;
            if (iVar7 != 0) {
              iVar9 = (int)(local_64 + ~uVar8) / iVar7;
            }
            uVar8 = iVar9 * iVar7;
            param_8 = (int *)(ulong)uVar8;
            uVar12 = uVar8 + iVar7;
            if ((int)local_64 <= (int)(uVar8 + iVar7)) {
              uVar12 = local_64;
            }
            if (0 < (int)uVar12) {
              iVar9 = *param_1;
              if ((int)uVar12 < iVar9) {
                uVar10 = (ulong)uVar12;
                iVar3 = uVar4 + uVar12 + 1;
                while( true ) {
                  uVar10 = uVar10 - 1;
                  if ((int)uVar12 < iVar9) {
                    memset((void *)(lVar1 + (long)iVar3 * 8),0,(ulong)(iVar9 + ~uVar12) * 8 + 8);
                  }
                  if (uVar10 == 0) break;
                  iVar9 = *param_1;
                  iVar3 = iVar3 + uVar4;
                }
                param_8 = (int *)(ulong)uVar8;
              }
              else {
                if (uVar12 < 2) {
                  uVar8 = 1;
                }
                else {
                  uVar8 = uVar12 | 1;
                  uVar5 = uVar12 & 0xfffffffe;
                  do {
                    uVar5 = uVar5 - 2;
                  } while (uVar5 != 0);
                  if (uVar12 == (uVar12 & 0xfffffffe)) goto LAB_018aa56c;
                }
                iVar9 = (uVar12 - uVar8) + 1;
                do {
                  iVar9 = iVar9 + -1;
                } while (iVar9 != 0);
              }
            }
          }
LAB_018aa56c:
          param_6 = param_6 + -8;
          local_64 = *param_1 - uVar12;
          if (local_64 != 0 && (int)uVar12 <= *param_1) {
            iVar9 = uVar12 + 1;
            local_68 = *param_2 - uVar12;
            local_6c = *param_3 - uVar12;
            FUN_018aa85c(&local_64,&local_68,&local_6c,
                         lVar1 + (long)(int)(iVar9 + iVar9 * uVar4) * 8,param_5,
                         param_6 + (long)iVar9 * 8,param_7,auStack_74);
          }
          if (0 < (int)uVar12) {
            uVar12 = (uint)param_8;
            bVar6 = -1 < (int)uVar12;
            if (iVar7 < 1) {
              bVar6 = (int)uVar12 < 1;
            }
            local_64 = -iVar7;
            if (bVar6) {
              uVar8 = ~uVar12;
              uVar12 = uVar12 + 1;
              do {
                local_6c = (*param_3 - uVar12) + 1;
                local_70 = iVar7;
                if (local_6c < iVar7) {
                  local_70 = (*param_3 - uVar12) + 1;
                }
                if (*param_1 < (int)(local_70 + uVar12)) {
                  iVar3 = uVar12 + uVar12 * uVar4;
                }
                else {
                  iVar9 = uVar8 + 1;
                  iVar3 = uVar12 + uVar12 * uVar4;
                  lVar2 = lVar1 + (long)iVar3 * 8;
                  local_68 = iVar9 + *param_2;
                  FUN_018a4300("Forward","Rowwise",&local_68,&local_70,lVar2,param_5,
                               param_6 + (long)(int)uVar12 * 8,param_7,&local_78);
                  local_68 = (iVar9 + *param_1) - local_70;
                  local_6c = iVar9 + *param_2;
                  FUN_018a224c("Right","Transpose","Forward","Rowwise",&local_68,&local_6c,&local_70
                               ,lVar2,param_5,param_7,&local_78,lVar1 + (long)(iVar3 + local_70) * 8
                               ,param_5,param_7 + (long)(local_70 + 1) + -1,&local_78);
                }
                local_68 = uVar8 + 1 + *param_2;
                FUN_018aa85c(&local_70,&local_68,&local_70,lVar1 + (long)iVar3 * 8,param_5,
                             param_6 + (long)(int)uVar12 * 8,param_7,auStack_74);
                local_68 = uVar12 - 1;
                if (1 < (int)uVar12) {
                  iVar9 = local_70 + uVar12;
                  local_6c = iVar9 + -1;
                  if (0 < local_70) {
                    uVar10 = (ulong)local_68;
                    if (iVar9 <= (int)(uVar12 + 1)) {
                      iVar9 = uVar12 + 1;
                    }
                    __s = (void *)(param_4 +
                                  ((long)(int)uVar4 + (long)(int)~uVar4 + (long)(int)uVar12) * 8);
                    do {
                      memset(__s,0,(ulong)(iVar9 + ~uVar12) * 8 + 8);
                      uVar10 = uVar10 - 1;
                      __s = (void *)((long)__s + (long)(int)uVar4 * 8);
                    } while (uVar10 != 0);
                  }
                }
                uVar12 = local_64 + uVar12;
                bVar6 = 0 < (int)uVar12;
                if (-1 < (int)local_64) {
                  bVar6 = (int)uVar12 < 2;
                }
                uVar8 = -uVar12;
              } while (bVar6);
            }
          }
          *param_7 = (double)iVar11;
          return 0;
        }
        iVar9 = -8;
      }
    }
  }
  *param_9 = iVar9;
LAB_018aa2c0:
  local_64 = -iVar9;
  FUN_018af90c(&DAT_003b134c,&local_64);
  return 0;
}


// ==== 018aa85c  FUN_018aa85c  size=864

undefined8
FUN_018aa85c(int *param_1,int *param_2,uint *param_3,long param_4,uint *param_5,long param_6,
            undefined8 param_7,undefined4 *param_8)

{
  bool bVar1;
  long lVar2;
  ulong uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined4 uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 *puVar15;
  ulong uVar16;
  long lVar17;
  int iVar18;
  ulong uVar19;
  long lVar20;
  double local_78;
  int local_68;
  int local_64;
  
  uVar5 = *param_5;
  *param_8 = 0;
  iVar18 = *param_1;
  if (iVar18 < 0) {
    local_64 = 1;
    uVar11 = 0xffffffff;
  }
  else {
    iVar6 = *param_2;
    if (iVar6 < iVar18) {
      local_64 = 2;
      uVar11 = 0xfffffffe;
    }
    else {
      uVar8 = *param_3;
      local_64 = 3;
      uVar11 = 0xfffffffd;
      if ((-1 < (int)uVar8) && ((int)uVar8 <= iVar18)) {
        iVar4 = iVar18;
        if (iVar18 < 2) {
          iVar4 = 1;
        }
        if (iVar4 <= (int)*param_5) {
          if (iVar18 < 1) {
            return 0;
          }
          uVar7 = ~uVar5;
          lVar2 = param_4 + (long)(int)uVar7 * 8;
          if (((int)uVar8 < iVar18) && (0 < iVar6)) {
            lVar20 = 1;
            lVar17 = (long)(int)uVar5;
            if (iVar18 <= (int)uVar8) goto LAB_018aa9a8;
            do {
              memset((void *)(lVar2 + (long)(int)(uVar8 + (int)lVar17 + 1) * 8),0,
                     (ulong)(iVar18 + ~uVar8) * 8 + 8);
              uVar8 = *param_3;
LAB_018aa9a8:
              do {
                if (((int)uVar8 < lVar20) && (lVar20 <= *param_1)) {
                  *(undefined8 *)(lVar2 + (lVar20 + lVar17) * 8) = 0x3ff0000000000000;
                }
                if (iVar6 == (int)lVar20) {
                  uVar8 = *param_3;
                  local_68 = iVar18;
                  goto LAB_018aa9fc;
                }
                iVar18 = *param_1;
                uVar8 = *param_3;
                lVar20 = lVar20 + 1;
                lVar17 = (long)(int)((int)lVar17 + uVar5);
              } while (iVar18 <= (int)uVar8);
            } while( true );
          }
LAB_018aa9fc:
          if ((int)uVar8 < 1) {
            return 0;
          }
          lVar20 = (long)(int)uVar5;
          uVar13 = (ulong)uVar8;
          param_6 = param_6 + -8;
          uVar16 = 0;
          puVar15 = (undefined8 *)(param_4 + (lVar20 + (int)uVar7 + uVar13) * 8 + 0x10);
          uVar19 = uVar13;
          uVar14 = uVar13;
          do {
            uVar14 = uVar14 - 1;
            local_64 = *param_2;
            iVar18 = (int)uVar19;
            if ((long)uVar19 < (long)local_64) {
              if ((long)uVar19 < (long)*param_1) {
                puVar10 = (undefined8 *)(lVar2 + (long)(int)(uVar5 * iVar18 + iVar18) * 8);
                *puVar10 = 0x3ff0000000000000;
                local_64 = *param_1 - iVar18;
                local_68 = (*param_2 - iVar18) + 1;
                FUN_018a2050("Right",&local_64,&local_68,puVar10,param_5,param_6 + uVar19 * 8,
                             lVar2 + (long)(int)(iVar18 + 1 + uVar5 * iVar18) * 8,param_5,param_7);
                local_64 = *param_2;
              }
              local_64 = local_64 - iVar18;
              local_78 = -*(double *)(param_6 + uVar19 * 8);
              FUN_018d2c14(&local_64,&local_78,
                           lVar2 + (long)(int)(iVar18 + (iVar18 + 1) * uVar5) * 8,param_5);
            }
            *(double *)(lVar2 + (long)(int)(iVar18 + iVar18 * uVar5) * 8) =
                 1.0 - *(double *)(param_6 + uVar19 * 8);
            if ((long)uVar19 < 2) {
              return 0;
            }
            uVar3 = ~uVar16 + uVar13;
            if (uVar3 < 4) {
              uVar9 = 1;
LAB_018aab94:
              puVar10 = (undefined8 *)
                        (param_4 + (long)(int)uVar7 * 8 + (uVar19 + lVar20 * uVar9) * 8);
              do {
                uVar9 = uVar9 + 1;
                *puVar10 = 0;
                puVar10 = puVar10 + lVar20;
              } while (uVar19 != uVar9);
            }
            else {
              uVar9 = 1;
              if (uVar5 != 1) goto LAB_018aab94;
              uVar12 = uVar14 & 0xfffffffffffffffc;
              uVar9 = uVar3 & 0xfffffffffffffffc | 1;
              puVar10 = puVar15;
              do {
                puVar10[-1] = 0;
                puVar10[-2] = 0;
                puVar10[1] = 0;
                *puVar10 = 0;
                uVar12 = uVar12 - 4;
                puVar10 = puVar10 + lVar20 * 4;
              } while (uVar12 != 0);
              if (uVar3 != (uVar3 & 0xfffffffffffffffc)) goto LAB_018aab94;
            }
            uVar16 = uVar16 + 1;
            puVar15 = puVar15 + -1;
            bVar1 = (long)uVar19 < 2;
            uVar19 = uVar19 - 1;
            if (bVar1) {
              return 0;
            }
          } while( true );
        }
        local_64 = 5;
        uVar11 = 0xfffffffb;
      }
    }
  }
  *param_8 = uVar11;
  FUN_018af90c("DORGL2",&local_64);
  return 0;
}


// ==== 018aabbc  FUN_018aabbc  size=1520

undefined8
FUN_018aabbc(int *param_1,int *param_2,uint *param_3,undefined *param_4,uint *param_5,long param_6,
            double *param_7,int *param_8,int *param_9)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  int iVar8;
  long lVar9;
  uint uVar10;
  uint uVar12;
  uint uVar13;
  int local_d4;
  int local_78;
  undefined1 auStack_74 [4];
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  undefined *puVar11;
  
  uVar2 = *param_5;
  *param_9 = 0;
  uVar5 = FUN_018adf84(&DAT_019b1828,&DAT_003b123e,&DAT_0040b7c9,param_1,param_2,param_3,
                       &DAT_019b182c);
  iVar6 = *param_2;
  if (iVar6 < 2) {
    iVar6 = 1;
  }
  *param_7 = (double)(int)(iVar6 * uVar5);
  iVar6 = *param_1;
  if (iVar6 < 0) {
    iVar8 = -1;
  }
  else {
    local_d4 = *param_2;
    iVar8 = -2;
    if ((-1 < local_d4) && (local_d4 <= iVar6)) {
      local_64 = *param_3;
      iVar8 = -3;
      if ((-1 < (int)local_64) && ((int)local_64 <= local_d4)) {
        if (iVar6 < 2) {
          iVar6 = 1;
        }
        if ((int)*param_5 < iVar6) {
          iVar8 = -5;
        }
        else {
          iVar1 = *param_8;
          iVar6 = local_d4;
          if (local_d4 < 2) {
            iVar6 = 1;
          }
          if ((iVar1 == -1) || (iVar6 <= iVar1)) {
            iVar8 = *param_9;
            if (iVar8 != 0) goto LAB_018aaca4;
            if (iVar1 == -1) {
              return 0;
            }
            if (local_d4 < 1) {
              *param_7 = 1.0;
              return 0;
            }
            uVar3 = ~uVar2;
            puVar11 = param_4;
            if ((int)uVar5 < 2) {
LAB_018aadf4:
              uVar10 = (uint)puVar11;
              uVar12 = 0;
            }
            else {
              if ((int)uVar5 < (int)local_64) {
                puVar11 = &DAT_019b182c;
                local_68 = FUN_018adf84(&DAT_019b1830,&DAT_003b123e,&DAT_0040b7c9,param_1,param_2,
                                        param_3,&DAT_019b182c);
                local_64 = *param_3;
                uVar13 = local_68 & ((int)local_68 >> 0x1f ^ 0xffffffffU);
                if ((int)uVar13 < (int)local_64) {
                  local_78 = *param_2;
                  local_d4 = local_78 * uVar5;
                  if (*param_8 < local_d4) {
                    uVar5 = 0;
                    if (local_78 != 0) {
                      uVar5 = *param_8 / local_78;
                    }
                    iVar6 = FUN_018adf84(&DAT_019b1834,&DAT_003b123e,&DAT_0040b7c9,param_1,param_2,
                                         param_3,&DAT_019b182c);
                    if (iVar6 < 3) {
                      iVar6 = 2;
                    }
                    if ((int)uVar5 < iVar6) goto LAB_018aadf4;
                    local_64 = *param_3;
                  }
                }
              }
              else {
                uVar13 = 0;
              }
              uVar10 = (uint)puVar11;
              uVar12 = 0;
              if (((int)uVar5 < (int)local_64) && (uVar12 = 0, (int)uVar13 < (int)local_64)) {
                iVar6 = 0;
                if (uVar5 != 0) {
                  iVar6 = (int)(local_64 + ~uVar13) / (int)uVar5;
                }
                uVar10 = iVar6 * uVar5;
                uVar12 = uVar10 + uVar5;
                if ((int)local_64 <= (int)(uVar10 + uVar5)) {
                  uVar12 = local_64;
                }
                iVar6 = *param_2 - uVar12;
                if ((iVar6 != 0 && (int)uVar12 <= *param_2) && (0 < (int)uVar12)) {
                  puVar11 = param_4 + ((long)(int)uVar3 + (long)(int)(uVar2 * (uVar12 + 1))) * 8 + 8
                  ;
                  do {
                    memset(puVar11,0,(ulong)uVar12 << 3);
                    iVar6 = iVar6 + -1;
                    puVar11 = puVar11 + (long)(int)uVar2 * 8;
                  } while (iVar6 != 0);
                }
              }
            }
            param_6 = param_6 + -8;
            local_68 = *param_2 - uVar12;
            if (local_68 != 0 && (int)uVar12 <= *param_2) {
              local_64 = *param_1 - uVar12;
              iVar6 = uVar12 + 1;
              local_6c = *param_3 - uVar12;
              FUN_018ab1ac(&local_64,&local_68,&local_6c,
                           param_4 + (long)(int)(iVar6 + iVar6 * uVar2) * 8 + (long)(int)uVar3 * 8,
                           param_5,param_6 + (long)iVar6 * 8,param_7,auStack_74);
            }
            if (0 < (int)uVar12) {
              bVar4 = -1 < (int)uVar10;
              if ((int)uVar5 < 1) {
                bVar4 = (int)uVar10 < 1;
              }
              local_64 = -uVar5;
              if (bVar4) {
                uVar13 = ~uVar10;
                iVar6 = uVar10 + 1;
                do {
                  local_6c = (*param_3 - iVar6) + 1;
                  local_70 = uVar5;
                  if ((int)local_6c < (int)uVar5) {
                    local_70 = (*param_3 - iVar6) + 1;
                  }
                  if (*param_2 < (int)(local_70 + iVar6)) {
                    lVar9 = (long)(int)(iVar6 * uVar2 + iVar6);
                  }
                  else {
                    iVar8 = uVar13 + 1;
                    lVar9 = (long)iVar6 + (long)(int)(iVar6 * uVar2);
                    local_68 = iVar8 + *param_1;
                    FUN_018a4300("Forward","Columnwise",&local_68,&local_70,
                                 param_4 + lVar9 * 8 + (long)(int)uVar3 * 8,param_5,
                                 param_6 + (long)iVar6 * 8,param_7,&local_78);
                    local_68 = iVar8 + *param_1;
                    local_6c = (iVar8 + *param_2) - local_70;
                    FUN_018a224c("Left","No transpose","Forward","Columnwise",&local_68,&local_6c,
                                 &local_70,param_4 + lVar9 * 8 + (long)(int)uVar3 * 8,param_5,
                                 param_7,&local_78,
                                 param_4 + (long)(int)(iVar6 + (local_70 + iVar6) * uVar2) * 8 +
                                           (long)(int)uVar3 * 8,param_5,
                                 param_7 + (long)(int)(local_70 + 1) + -1,&local_78);
                  }
                  local_68 = uVar13 + 1 + *param_1;
                  FUN_018ab1ac(&local_68,&local_70,&local_70,
                               param_4 + lVar9 * 8 + (long)(int)uVar3 * 8,param_5,
                               param_6 + (long)iVar6 * 8,param_7,auStack_74);
                  iVar8 = local_70 + iVar6;
                  local_68 = iVar8 - 1;
                  if ((0 < (int)local_70) && (local_6c = iVar6 - 1, 1 < iVar6)) {
                    uVar7 = (ulong)local_6c;
                    puVar11 = param_4 + ((long)(int)uVar3 + (long)(int)(iVar6 * uVar2)) * 8 + 8;
                    iVar1 = iVar6;
                    do {
                      memset(puVar11,0,uVar7 << 3);
                      iVar1 = iVar1 + 1;
                      puVar11 = puVar11 + (long)(int)uVar2 * 8;
                    } while (iVar1 < iVar8);
                  }
                  iVar6 = local_64 + iVar6;
                  bVar4 = 0 < iVar6;
                  if (-1 < (int)local_64) {
                    bVar4 = iVar6 < 2;
                  }
                  uVar13 = -iVar6;
                } while (bVar4);
              }
            }
            *param_7 = (double)local_d4;
            return 0;
          }
          iVar8 = -8;
        }
      }
    }
  }
  *param_9 = iVar8;
LAB_018aaca4:
  local_64 = -iVar8;
  FUN_018af90c(&DAT_003b123e,&local_64);
  return 0;
}


// ==== 018ab1ac  FUN_018ab1ac  size=704

undefined8
FUN_018ab1ac(uint *param_1,int *param_2,uint *param_3,long param_4,uint *param_5,long param_6,
            undefined8 param_7,undefined4 *param_8)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  size_t __n;
  long lVar12;
  int iVar13;
  double local_78;
  uint local_68;
  int local_64;
  
  uVar3 = *param_5;
  *param_8 = 0;
  uVar4 = *param_1;
  if ((int)uVar4 < 0) {
    iVar9 = 1;
    uVar10 = 0xffffffff;
  }
  else {
    iVar13 = *param_2;
    iVar9 = 2;
    uVar10 = 0xfffffffe;
    if ((-1 < iVar13) && (iVar13 <= (int)uVar4)) {
      uVar7 = *param_3;
      uVar8 = (ulong)uVar7;
      iVar9 = 3;
      uVar10 = 0xfffffffd;
      if ((-1 < (int)uVar7) && ((int)uVar7 <= iVar13)) {
        uVar2 = uVar4;
        if ((int)uVar4 < 2) {
          uVar2 = 1;
        }
        if ((int)uVar2 <= (int)*param_5) {
          if (iVar13 < 1) {
            return 0;
          }
          param_4 = param_4 + (long)(int)~uVar3 * 8;
          if ((int)uVar7 < iVar13) {
            iVar9 = uVar3 * (uVar7 + 1);
            iVar13 = ~uVar7 + iVar13;
            while( true ) {
              uVar8 = uVar8 + 1;
              if (0 < (int)uVar4) {
                memset((void *)(param_4 + (long)(iVar9 + 1) * 8),0,(ulong)uVar4 << 3);
              }
              *(undefined8 *)(param_4 + (uVar8 + (long)iVar9) * 8) = 0x3ff0000000000000;
              if (iVar13 == 0) break;
              uVar4 = *param_1;
              iVar9 = iVar9 + uVar3;
              iVar13 = iVar13 + -1;
            }
            uVar7 = *param_3;
            local_68 = uVar4;
          }
          if ((int)uVar7 < 1) {
            return 0;
          }
          __n = (ulong)(uVar7 - 1) << 3;
          iVar11 = uVar3 * uVar7;
          uVar8 = (ulong)uVar7;
          iVar9 = -uVar7;
          lVar12 = param_6 + (ulong)uVar7 * 8;
          iVar5 = uVar7 * (uVar3 + 1);
          iVar13 = 0;
          do {
            lVar12 = lVar12 + -8;
            if ((long)uVar8 < (long)*param_2) {
              puVar1 = (undefined8 *)(param_4 + (long)(iVar5 + iVar13) * 8);
              *puVar1 = 0x3ff0000000000000;
              local_64 = iVar9 + *param_1 + 1;
              local_68 = iVar9 + *param_2;
              FUN_018a2050("Left",&local_64,&local_68,puVar1,&DAT_019b1838,lVar12,
                           param_4 + (long)(int)(uVar7 + uVar3 * (uVar7 + 1) + iVar13) * 8,param_5,
                           param_7);
            }
            iVar6 = iVar11;
            if ((long)uVar8 < (long)(int)*param_1) {
              local_64 = iVar9 + *param_1;
              iVar6 = uVar3 * (int)uVar8;
              local_78 = -*(double *)(param_6 + -8 + uVar8 * 8);
              FUN_018d2c14(&local_64,&local_78,param_4 + (long)(iVar5 + iVar13 + 1) * 8,
                           &DAT_019b1838);
            }
            *(double *)(param_4 + (long)((int)uVar8 + iVar6) * 8) =
                 1.0 - *(double *)(param_6 + -8 + uVar8 * 8);
            if (1 < (long)uVar8) {
              memset((void *)(param_4 + (long)(iVar11 + 1) * 8),0,__n);
            }
            uVar8 = uVar8 - 1;
            iVar9 = iVar9 + 1;
            iVar11 = iVar11 - uVar3;
            iVar13 = iVar13 + ~uVar3;
            __n = __n - 8;
          } while (uVar8 != 0);
          return 0;
        }
        iVar9 = 5;
        uVar10 = 0xfffffffb;
      }
    }
  }
  *param_8 = uVar10;
  local_64 = iVar9;
  FUN_018af90c(&DAT_003b1337,&local_64);
  return 0;
}


// ==== 018ab46c  FUN_018ab46c  size=1300

undefined8
FUN_018ab46c(undefined8 param_1,undefined8 param_2,undefined8 param_3,int *param_4,int *param_5,
            int *param_6,long param_7,uint *param_8,undefined8 param_9,long param_10,uint *param_11,
            double *param_12,int *param_13,int *param_14)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  char *pcVar13;
  int *piVar14;
  int *piVar15;
  undefined1 local_9c [4];
  undefined1 auStack_98 [4];
  int local_94;
  int local_90;
  undefined1 auStack_8c [4];
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  int local_68;
  int local_64;
  
  uVar3 = *param_8;
  uVar4 = *param_11;
  *param_14 = 0;
  iVar8 = FUN_018d8930(param_1,&DAT_003b1351);
  iVar9 = FUN_018d8930(param_2,"L");
  iVar10 = FUN_018d8930(param_3,&DAT_003b1664);
  iVar5 = *param_13;
  piVar15 = param_4;
  if (iVar9 != 0) {
    piVar15 = param_5;
  }
  iVar6 = *piVar15;
  piVar15 = param_5;
  if (iVar9 != 0) {
    piVar15 = param_4;
  }
  iVar7 = *piVar15;
  if ((iVar8 == 0) && (iVar11 = FUN_018d8930(param_1,"P"), iVar11 == 0)) {
    iVar11 = -1;
    *param_14 = -1;
    goto LAB_018ab768;
  }
  if ((iVar9 == 0) && (iVar11 = FUN_018d8930(param_2,&DAT_003b133c), iVar11 == 0)) {
    iVar11 = -2;
    *param_14 = -2;
    goto LAB_018ab768;
  }
  if ((iVar10 == 0) && (iVar11 = FUN_018d8930(param_3,"T"), iVar11 == 0)) {
    iVar11 = -3;
    *param_14 = -3;
    goto LAB_018ab768;
  }
  iVar11 = *param_4;
  if (iVar11 < 0) {
    iVar11 = -4;
    *param_14 = -4;
    goto LAB_018ab768;
  }
  if (*param_5 < 0) {
    iVar11 = -5;
    *param_14 = -5;
    goto LAB_018ab768;
  }
  iVar12 = *param_6;
  if (iVar12 < 0) {
    iVar11 = -6;
    *param_14 = -6;
    goto LAB_018ab768;
  }
  local_68 = iVar12;
  if (iVar7 <= iVar12) {
    local_68 = iVar7;
  }
  local_64 = 1;
  if (iVar8 == 0) {
    iVar12 = local_68;
    if (local_68 < 2) {
      iVar12 = 1;
    }
  }
  else {
    iVar12 = iVar7;
    if (iVar7 < 2) {
      iVar12 = 1;
    }
  }
  if ((int)*param_8 < iVar12) {
    iVar11 = -8;
    *param_14 = -8;
    goto LAB_018ab768;
  }
  if (iVar11 < 2) {
    iVar11 = 1;
  }
  if ((int)*param_11 < iVar11) {
    iVar11 = -0xb;
    *param_14 = -0xb;
    goto LAB_018ab768;
  }
  if (iVar6 < 2) {
    iVar6 = 1;
  }
  if ((iVar5 != -1) && (*param_13 < iVar6)) {
    iVar11 = -0xd;
    *param_14 = -0xd;
    goto LAB_018ab768;
  }
  iVar11 = *param_14;
  if (iVar11 != 0) goto LAB_018ab768;
  local_88 = 0x100000001;
  local_80 = param_2;
  uStack_78 = param_3;
  FUN_018f08d8(auStack_8c,&local_80,&local_88,&DAT_019b183c,2);
  if (iVar8 == 0) {
    if (iVar9 != 0) {
      local_64 = *param_4;
      pcVar13 = "DORMLQ";
      goto LAB_018ab6e0;
    }
    local_64 = *param_5;
    pcVar13 = "DORMLQ";
LAB_018ab734:
    piVar15 = &local_64;
    piVar14 = param_4;
  }
  else {
    if (iVar9 == 0) {
      local_64 = *param_5;
      pcVar13 = "DORMQR";
      goto LAB_018ab734;
    }
    local_64 = *param_4;
    pcVar13 = "DORMQR";
LAB_018ab6e0:
    piVar14 = &local_64;
    piVar15 = param_5;
  }
  local_64 = local_64 + -1;
  local_68 = local_64;
  iVar12 = FUN_018adf84(&DAT_019b1840,pcVar13,auStack_8c,piVar14,piVar15,&local_68,&DAT_019b1844);
  *param_12 = (double)(iVar12 * iVar6);
  iVar11 = *param_14;
  if (iVar11 != 0) {
LAB_018ab768:
    local_64 = -iVar11;
    FUN_018af90c("DORMBR",&local_64);
    return 0;
  }
  if (iVar5 == -1) {
    return 0;
  }
  *param_12 = 1.0;
  iVar5 = *param_4;
  if (iVar5 == 0) {
    return 0;
  }
  iVar11 = *param_5;
  if (iVar11 == 0) {
    return 0;
  }
  lVar1 = param_7 + (long)(int)~uVar3 * 8;
  lVar2 = param_10 + (long)(int)~uVar4 * 8;
  if (iVar8 == 0) {
    local_9c[0] = 0x4e;
    if (iVar10 != 0) {
      local_9c[0] = 0x54;
    }
    if (iVar7 <= *param_6) {
      if (iVar7 < 2) goto LAB_018ab978;
      if (iVar9 == 0) {
        iVar11 = iVar11 + -1;
        iVar8 = 2;
        iVar9 = 1;
        local_90 = iVar5;
      }
      else {
        iVar8 = 1;
        iVar9 = 2;
        local_90 = iVar5 + -1;
      }
      local_64 = iVar7 + -1;
      param_4 = &local_90;
      param_5 = &local_94;
      param_7 = lVar1 + (long)(int)(uVar3 << 1 | 1) * 8;
      param_10 = lVar2 + (long)(int)(iVar9 + iVar8 * uVar4) * 8;
      param_6 = &local_64;
      local_94 = iVar11;
    }
    FUN_018ab980(param_2,local_9c,param_4,param_5,param_6,param_7,param_8,param_9,param_10,param_11,
                 param_12,param_13,auStack_98);
  }
  else {
    if (iVar7 < *param_6) {
      if (iVar7 < 2) goto LAB_018ab978;
      if (iVar9 == 0) {
        iVar11 = iVar11 + -1;
        iVar8 = 2;
        iVar9 = 1;
        local_90 = iVar5;
      }
      else {
        iVar8 = 1;
        iVar9 = 2;
        local_90 = iVar5 + -1;
      }
      param_7 = lVar1 + (long)(int)(uVar3 + 2) * 8;
      param_10 = lVar2 + (long)(int)(iVar9 + iVar8 * uVar4) * 8;
      local_64 = iVar7 + -1;
      param_4 = &local_90;
      param_5 = &local_94;
      param_6 = &local_64;
      local_94 = iVar11;
    }
    FUN_018ac698(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,param_11,
                 param_12,param_13,auStack_98);
  }
LAB_018ab978:
  *param_12 = (double)(iVar12 * iVar6);
  return 0;
}


// ==== 018ab980  FUN_018ab980  size=2144

undefined8
FUN_018ab980(undefined8 param_1,undefined8 param_2,int *param_3,int *param_4,int *param_5,
            long param_6,uint *param_7,long param_8,long param_9,uint *param_10,double *param_11,
            int *param_12,int *param_13)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  int iVar16;
  long lVar17;
  long lVar18;
  long local_82d0;
  long local_82c8;
  undefined1 local_82ac [4];
  int local_82a8;
  int local_82a4;
  int local_82a0;
  int local_829c;
  undefined1 auStack_8298 [33280];
  undefined1 auStack_98 [4];
  int local_94;
  undefined8 local_90;
  int local_84;
  undefined8 local_80;
  undefined8 local_78;
  
  uVar2 = *param_7;
  uVar5 = *param_10;
  lVar15 = (long)(int)uVar5;
  *param_13 = 0;
  iVar8 = FUN_018d8930(param_1,"L");
  iVar9 = FUN_018d8930(param_2,&DAT_003b1664);
  piVar1 = param_4;
  piVar7 = param_3;
  if (iVar8 == 0) {
    piVar1 = param_3;
    piVar7 = param_4;
  }
  iVar12 = *param_12;
  iVar16 = *piVar1;
  iVar3 = *piVar7;
  if ((iVar8 == 0) && (iVar10 = FUN_018d8930(param_1,&DAT_003b133c), iVar10 == 0)) {
    iVar10 = -1;
    *param_13 = -1;
LAB_018abc10:
    local_84 = -iVar10;
    FUN_018af90c("DORMLQ",&local_84);
    return 0;
  }
  if ((iVar9 == 0) && (iVar10 = FUN_018d8930(param_2,"T"), iVar10 == 0)) {
    iVar10 = -2;
    *param_13 = -2;
    goto LAB_018abc10;
  }
  iVar10 = *param_3;
  if (iVar10 < 0) {
    iVar10 = -3;
    *param_13 = -3;
    goto LAB_018abc10;
  }
  if (*param_4 < 0) {
    iVar10 = -4;
    *param_13 = -4;
    goto LAB_018abc10;
  }
  iVar4 = *param_5;
  if ((iVar4 < 0) || (iVar3 < iVar4)) {
    iVar10 = -5;
    *param_13 = -5;
    goto LAB_018abc10;
  }
  if (iVar4 < 2) {
    iVar4 = 1;
  }
  if ((int)*param_7 < iVar4) {
    iVar10 = -7;
    *param_13 = -7;
    goto LAB_018abc10;
  }
  if (iVar10 < 2) {
    iVar10 = 1;
  }
  if ((int)*param_10 < iVar10) {
    iVar10 = -10;
    *param_13 = -10;
    goto LAB_018abc10;
  }
  iVar4 = iVar16;
  if (iVar16 < 2) {
    iVar4 = 1;
  }
  if ((iVar12 != -1) && (*param_12 < iVar4)) {
    iVar10 = -0xc;
    *param_13 = -0xc;
    goto LAB_018abc10;
  }
  iVar10 = *param_13;
  if (iVar10 != 0) goto LAB_018abc10;
  local_90 = 0x100000001;
  local_80 = param_1;
  local_78 = param_2;
  FUN_018f08d8(auStack_98,&local_80,&local_90,&DAT_019b1848,2);
  local_84 = 0x40;
  iVar11 = FUN_018adf84(&DAT_019b184c,"DORMLQ",auStack_98,param_3,param_4,param_5,&DAT_019b1850);
  if (local_84 <= iVar11) {
    iVar11 = local_84;
  }
  iVar4 = iVar11 * iVar4;
  *param_11 = (double)iVar4;
  iVar10 = *param_13;
  if (iVar10 != 0) goto LAB_018abc10;
  if (iVar12 == -1) {
    return 0;
  }
  if (((*param_3 == 0) || (*param_4 == 0)) || (iVar12 = *param_5, iVar12 == 0)) {
    *param_11 = 1.0;
    return 0;
  }
  local_82a8 = iVar16;
  if (1 < iVar11) {
    if ((iVar11 < iVar12) && (*param_12 < iVar11 * iVar16)) {
      iVar11 = 0;
      if (iVar16 != 0) {
        iVar11 = *param_12 / iVar16;
      }
      local_90 = 0x100000001;
      local_80 = param_1;
      local_78 = param_2;
      FUN_018f08d8(auStack_98,&local_80,&local_90,&DAT_019b1848,2);
      local_84 = 2;
      iVar12 = FUN_018adf84(&DAT_019b1848,"DORMLQ",auStack_98,param_3,param_4,param_5,&DAT_019b1850)
      ;
      if (iVar12 <= local_84) {
        iVar12 = local_84;
      }
      if (iVar11 < iVar12) goto LAB_018abdc0;
      iVar12 = *param_5;
    }
    if (iVar11 < iVar12) {
      iVar16 = 1;
      local_84 = iVar12;
      iVar10 = iVar11;
      if ((iVar8 == 0 || iVar9 == 0) && (iVar9 != 0 || iVar8 != 0)) {
        iVar16 = 0;
        if (iVar11 != 0) {
          iVar16 = (iVar12 + -1) / iVar11;
        }
        iVar16 = iVar16 * iVar11 + 1;
        local_84 = 1;
        iVar10 = -iVar11;
      }
      if (iVar8 == 0) {
        local_82a0 = *param_3;
      }
      else {
        local_82a4 = *param_4;
      }
      local_82ac[0] = 0x54;
      if (iVar9 == 0) {
        local_82ac[0] = 0x4e;
      }
      bVar6 = local_84 <= iVar16;
      if (-1 < iVar10) {
        bVar6 = iVar16 <= local_84;
      }
      if (bVar6) {
        lVar13 = (long)iVar16;
        param_6 = param_6 + (long)(int)~uVar2 * 8;
        lVar17 = (long)(int)~uVar5;
        lVar18 = (long)iVar10;
        local_82d0 = lVar13;
        if (iVar8 == 0) {
          iVar8 = iVar16 * uVar2;
          iVar16 = 1 - iVar16;
          lVar14 = param_8 + lVar13 * 8 + -8;
          local_82c8 = param_9 + (lVar17 + lVar13 * lVar15) * 8 + 8;
          while( true ) {
            local_82d0 = local_82d0 + lVar18;
            local_829c = iVar12 + iVar16;
            if (iVar11 <= iVar12 + iVar16) {
              local_829c = iVar11;
            }
            lVar17 = param_6 + (lVar13 + iVar8) * 8;
            local_94 = iVar3 + iVar16;
            FUN_018a4300("Forward","Rowwise",&local_94,&local_829c,lVar17,param_7,lVar14,
                         auStack_8298,&DAT_019b1854);
            local_82a4 = iVar16 + *param_4;
            FUN_018a224c(param_1,local_82ac,"Forward","Rowwise",&local_82a0,&local_82a4,&local_829c,
                         lVar17,param_7,auStack_8298,&DAT_019b1854,local_82c8,param_10,param_11,
                         &local_82a8);
            bVar6 = local_84 <= local_82d0;
            if (-1 < iVar10) {
              bVar6 = local_82d0 <= local_84;
            }
            if (!bVar6) break;
            local_82c8 = local_82c8 + lVar18 * lVar15 * 8;
            iVar12 = *param_5;
            iVar8 = iVar8 + iVar10 * uVar2;
            lVar13 = lVar13 + lVar18;
            iVar16 = iVar16 - iVar10;
            lVar14 = lVar14 + lVar18 * 8;
          }
        }
        else {
          local_82c8 = lVar13 << 3;
          iVar8 = iVar16 * uVar2;
          iVar16 = 1 - iVar16;
          while( true ) {
            local_82d0 = local_82d0 + lVar18;
            local_94 = iVar3 + iVar16;
            local_829c = iVar12 + iVar16;
            if (iVar11 <= iVar12 + iVar16) {
              local_829c = iVar11;
            }
            lVar14 = param_6 + (lVar13 + iVar8) * 8;
            FUN_018a4300("Forward","Rowwise",&local_94,&local_829c,lVar14,param_7,
                         param_8 + -8 + local_82c8,auStack_8298,&DAT_019b1854);
            local_82a0 = iVar16 + *param_3;
            FUN_018a224c(param_1,local_82ac,"Forward","Rowwise",&local_82a0,&local_82a4,&local_829c,
                         lVar14,param_7,auStack_8298,&DAT_019b1854,
                         param_9 + (lVar15 + lVar17) * 8 + local_82c8,param_10,param_11,&local_82a8)
            ;
            bVar6 = local_84 <= local_82d0;
            if (-1 < iVar10) {
              bVar6 = local_82d0 <= local_84;
            }
            if (!bVar6) break;
            local_82c8 = local_82c8 + lVar18 * 8;
            iVar12 = *param_5;
            lVar13 = lVar13 + lVar18;
            iVar8 = iVar8 + iVar10 * uVar2;
            iVar16 = iVar16 - iVar10;
          }
        }
      }
      goto LAB_018abdf0;
    }
  }
LAB_018abdc0:
  FUN_018ac1e0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,auStack_8298);
LAB_018abdf0:
  *param_11 = (double)iVar4;
  return 0;
}


// ==== 018ac1e0  FUN_018ac1e0  size=1208

undefined8
FUN_018ac1e0(undefined8 param_1,undefined8 param_2,int *param_3,int *param_4,uint *param_5,
            long param_6,uint *param_7,long param_8,long param_9,uint *param_10,undefined8 param_11,
            int *param_12)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  undefined8 *puVar19;
  long lVar20;
  long lVar21;
  undefined8 uVar22;
  int local_74;
  int local_68;
  uint local_64;
  
  uVar5 = *param_7;
  uVar6 = *param_10;
  lVar18 = (long)(int)uVar6;
  *param_12 = 0;
  iVar12 = FUN_018d8930(param_1,"L");
  iVar13 = FUN_018d8930(param_2,&DAT_003b1664);
  piVar1 = param_3;
  if (iVar12 == 0) {
    piVar1 = param_4;
  }
  iVar3 = *piVar1;
  if ((iVar12 == 0) && (iVar14 = FUN_018d8930(param_1,&DAT_003b133c), iVar14 == 0)) {
    iVar14 = -1;
  }
  else if ((iVar13 == 0) && (iVar14 = FUN_018d8930(param_2,"T"), iVar14 == 0)) {
    iVar14 = -2;
  }
  else {
    local_68 = *param_3;
    if (local_68 < 0) {
      iVar14 = -3;
    }
    else {
      local_74 = *param_4;
      if (local_74 < 0) {
        iVar14 = -4;
      }
      else {
        uVar4 = *param_5;
        iVar14 = -5;
        if ((-1 < (int)uVar4) && ((int)uVar4 <= iVar3)) {
          uVar2 = uVar4;
          if ((int)uVar4 < 2) {
            uVar2 = 1;
          }
          if ((int)*param_7 < (int)uVar2) {
            iVar14 = -7;
          }
          else {
            iVar3 = local_68;
            if (local_68 < 2) {
              iVar3 = 1;
            }
            if (iVar3 <= (int)*param_10) {
              iVar14 = *param_12;
              if (iVar14 == 0) {
                if (local_68 == 0) {
                  return 0;
                }
                if (local_74 == 0) {
                  return 0;
                }
                if (uVar4 == 0) {
                  return 0;
                }
                bVar10 = iVar12 != 0;
                lVar17 = (long)(int)~uVar6;
                bVar11 = iVar13 != 0;
                bVar8 = iVar13 == 0;
                bVar9 = iVar12 == 0;
                bVar7 = bVar10 && bVar11 || bVar8 && bVar9;
                lVar16 = (long)(int)~uVar5;
                if (bVar7) {
                  local_64 = uVar4;
                  uVar6 = 1;
                }
                else {
                  local_64 = 1;
                  uVar6 = uVar4;
                }
                uVar2 = 0xffffffff;
                if (bVar7) {
                  uVar2 = 1;
                }
                if (iVar12 != 0) {
                  bVar7 = (int)uVar6 <= (int)local_64;
                  if ((!bVar10 || !bVar11) && (!bVar8 || !bVar9)) {
                    bVar7 = (int)local_64 <= (int)uVar6;
                  }
                  if (!bVar7) {
                    return 0;
                  }
                  uVar15 = (ulong)uVar6;
                  lVar21 = uVar15 << 3;
                  iVar12 = 1 - uVar6;
                  puVar19 = (undefined8 *)(param_6 + (lVar16 + (int)(uVar6 * uVar5) + uVar15) * 8);
                  while( true ) {
                    uVar15 = (long)(int)uVar2 + uVar15;
                    local_68 = local_68 + iVar12;
                    uVar22 = *puVar19;
                    *puVar19 = 0x3ff0000000000000;
                    FUN_018a2050(param_1,&local_68,&local_74,puVar19,param_7,param_8 + -8 + lVar21,
                                 param_9 + (lVar18 + lVar17) * 8 + lVar21,param_10,param_11);
                    *puVar19 = uVar22;
                    bVar7 = (long)uVar15 <= (long)(int)local_64;
                    if ((!bVar10 || !bVar11) && (!bVar8 || !bVar9)) {
                      bVar7 = (long)(int)local_64 <= (long)uVar15;
                    }
                    if (!bVar7) break;
                    local_68 = *param_3;
                    puVar19 = puVar19 + (long)(int)uVar2 + (long)(int)(uVar2 * uVar5);
                    lVar21 = lVar21 + (-(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 |
                                      (ulong)uVar2 << 3);
                    iVar12 = iVar12 - uVar2;
                  }
                  return 0;
                }
                bVar7 = (int)uVar6 <= (int)local_64;
                if ((!bVar10 || !bVar11) && (!bVar8 || !bVar9)) {
                  bVar7 = (int)local_64 <= (int)uVar6;
                }
                if (!bVar7) {
                  return 0;
                }
                uVar15 = (ulong)uVar6;
                lVar21 = (long)(int)uVar2;
                if (bVar10 && bVar11 || bVar8 && bVar9) {
                  iVar12 = 1 - uVar6;
                  lVar17 = param_9 + (lVar17 + lVar18 * uVar15) * 8 + 8;
                  lVar20 = param_8 + uVar15 * 8 + -8;
                  puVar19 = (undefined8 *)(param_6 + ((int)uVar5 + lVar16 + uVar15) * 8);
                  while( true ) {
                    uVar15 = lVar21 + uVar15;
                    local_74 = local_74 + iVar12;
                    uVar22 = *puVar19;
                    *puVar19 = 0x3ff0000000000000;
                    FUN_018a2050(param_1,&local_68,&local_74,puVar19,param_7,lVar20,lVar17,param_10,
                                 param_11);
                    *puVar19 = uVar22;
                    if ((long)(int)local_64 < (long)uVar15) break;
                    local_74 = *param_4;
                    lVar17 = lVar17 + lVar21 * lVar18 * 8;
                    puVar19 = puVar19 + lVar21 + (int)(uVar2 * uVar5);
                    lVar20 = lVar20 + lVar21 * 8;
                    iVar12 = iVar12 - uVar2;
                  }
                  return 0;
                }
                iVar12 = 1 - uVar6;
                lVar20 = param_8 + uVar15 * 8 + -8;
                lVar17 = param_9 + (lVar17 + lVar18 * uVar15) * 8 + 8;
                puVar19 = (undefined8 *)(param_6 + (lVar16 + (int)(uVar5 * uVar4) + uVar15) * 8);
                while( true ) {
                  uVar15 = lVar21 + uVar15;
                  local_74 = local_74 + iVar12;
                  uVar22 = *puVar19;
                  *puVar19 = 0x3ff0000000000000;
                  FUN_018a2050(param_1,&local_68,&local_74,puVar19,param_7,lVar20,lVar17,param_10,
                               param_11);
                  *puVar19 = uVar22;
                  if ((long)uVar15 < (long)(int)local_64) break;
                  local_74 = *param_4;
                  lVar17 = lVar17 + lVar21 * lVar18 * 8;
                  puVar19 = puVar19 + lVar21 + (int)(uVar2 * uVar5);
                  lVar20 = lVar20 + lVar21 * 8;
                  iVar12 = iVar12 - uVar2;
                }
                return 0;
              }
              goto LAB_018ac314;
            }
            iVar14 = -10;
          }
        }
      }
    }
  }
  *param_12 = iVar14;
LAB_018ac314:
  local_64 = -iVar14;
  FUN_018af90c("DORML2",&local_64);
  return 0;
}


// ==== 018ac698  FUN_018ac698  size=2104

undefined8
FUN_018ac698(undefined8 param_1,undefined8 param_2,int *param_3,int *param_4,int *param_5,
            long param_6,uint *param_7,long param_8,long param_9,uint *param_10,double *param_11,
            int *param_12,int *param_13)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long local_82d0;
  long local_82c8;
  int local_82a8;
  int local_82a4;
  int local_82a0;
  int local_829c;
  undefined1 auStack_8298 [33280];
  undefined1 auStack_98 [4];
  int local_94;
  undefined8 local_90;
  int local_84;
  undefined8 local_80;
  undefined8 local_78;
  
  uVar3 = *param_7;
  uVar6 = *param_10;
  lVar15 = (long)(int)uVar6;
  *param_13 = 0;
  iVar9 = FUN_018d8930(param_1,"L");
  iVar10 = FUN_018d8930(param_2,&DAT_003b1664);
  piVar1 = param_3;
  piVar8 = param_4;
  if (iVar9 != 0) {
    piVar1 = param_4;
    piVar8 = param_3;
  }
  iVar13 = *param_12;
  iVar4 = *piVar1;
  iVar5 = *piVar8;
  if ((iVar9 == 0) && (iVar11 = FUN_018d8930(param_1,&DAT_003b133c), iVar11 == 0)) {
    iVar11 = -1;
    *param_13 = -1;
LAB_018ac928:
    local_84 = -iVar11;
    FUN_018af90c("DORMQR",&local_84);
    return 0;
  }
  if ((iVar10 == 0) && (iVar11 = FUN_018d8930(param_2,"T"), iVar11 == 0)) {
    iVar11 = -2;
    *param_13 = -2;
    goto LAB_018ac928;
  }
  iVar11 = *param_3;
  if (iVar11 < 0) {
    iVar11 = -3;
    *param_13 = -3;
    goto LAB_018ac928;
  }
  if (*param_4 < 0) {
    iVar11 = -4;
    *param_13 = -4;
    goto LAB_018ac928;
  }
  if ((*param_5 < 0) || (iVar5 < *param_5)) {
    iVar11 = -5;
    *param_13 = -5;
    goto LAB_018ac928;
  }
  iVar2 = iVar5;
  if (iVar5 < 2) {
    iVar2 = 1;
  }
  if ((int)*param_7 < iVar2) {
    iVar11 = -7;
    *param_13 = -7;
    goto LAB_018ac928;
  }
  if (iVar11 < 2) {
    iVar11 = 1;
  }
  if ((int)*param_10 < iVar11) {
    iVar11 = -10;
    *param_13 = -10;
    goto LAB_018ac928;
  }
  iVar2 = iVar4;
  if (iVar4 < 2) {
    iVar2 = 1;
  }
  if ((iVar13 != -1) && (*param_12 < iVar2)) {
    iVar11 = -0xc;
    *param_13 = -0xc;
    goto LAB_018ac928;
  }
  iVar11 = *param_13;
  if (iVar11 != 0) goto LAB_018ac928;
  local_90 = 0x100000001;
  local_80 = param_1;
  local_78 = param_2;
  FUN_018f08d8(auStack_98,&local_80,&local_90,&DAT_019b1858,2);
  local_84 = 0x40;
  iVar12 = FUN_018adf84(&DAT_019b185c,"DORMQR",auStack_98,param_3,param_4,param_5,&DAT_019b1860);
  if (local_84 <= iVar12) {
    iVar12 = local_84;
  }
  iVar2 = iVar12 * iVar2;
  *param_11 = (double)iVar2;
  iVar11 = *param_13;
  if (iVar11 != 0) goto LAB_018ac928;
  if (iVar13 == -1) {
    return 0;
  }
  if (((*param_3 == 0) || (*param_4 == 0)) || (iVar13 = *param_5, iVar13 == 0)) {
    *param_11 = 1.0;
    return 0;
  }
  local_82a8 = iVar4;
  if (1 < iVar12) {
    if ((iVar12 < iVar13) && (*param_12 < iVar12 * iVar4)) {
      iVar12 = 0;
      if (iVar4 != 0) {
        iVar12 = *param_12 / iVar4;
      }
      local_90 = 0x100000001;
      local_80 = param_1;
      local_78 = param_2;
      FUN_018f08d8(auStack_98,&local_80,&local_90,&DAT_019b1858,2);
      local_84 = 2;
      iVar13 = FUN_018adf84(&DAT_019b1858,"DORMQR",auStack_98,param_3,param_4,param_5,&DAT_019b1860)
      ;
      if (iVar13 <= local_84) {
        iVar13 = local_84;
      }
      if (iVar12 < iVar13) goto LAB_018acab8;
      iVar13 = *param_5;
    }
    if (iVar12 < iVar13) {
      if ((iVar9 == 0) == (iVar10 == 0)) {
        iVar10 = 0;
        if (iVar12 != 0) {
          iVar10 = (iVar13 + -1) / iVar12;
        }
        iVar4 = -iVar12;
        iVar10 = iVar10 * iVar12 + 1;
        local_84 = 1;
      }
      else {
        iVar10 = 1;
        iVar4 = iVar12;
        local_84 = iVar13;
      }
      if (iVar9 == 0) {
        local_82a0 = *param_3;
      }
      else {
        local_82a4 = *param_4;
      }
      bVar7 = local_84 <= iVar10;
      if (-1 < iVar4) {
        bVar7 = iVar10 <= local_84;
      }
      if (bVar7) {
        lVar18 = (long)iVar10;
        param_6 = param_6 + (long)(int)~uVar3 * 8;
        lVar16 = (long)(int)~uVar6;
        lVar17 = (long)iVar4;
        local_82d0 = lVar18;
        if (iVar9 == 0) {
          iVar9 = iVar10 * uVar3;
          lVar14 = param_8 + lVar18 * 8 + -8;
          iVar10 = 1 - iVar10;
          local_82c8 = param_9 + (lVar16 + lVar18 * lVar15) * 8 + 8;
          while( true ) {
            local_82d0 = local_82d0 + lVar17;
            local_829c = iVar13 + iVar10;
            if (iVar12 <= iVar13 + iVar10) {
              local_829c = iVar12;
            }
            lVar16 = param_6 + (lVar18 + iVar9) * 8;
            local_94 = iVar5 + iVar10;
            FUN_018a4300("Forward","Columnwise",&local_94,&local_829c,lVar16,param_7,lVar14,
                         auStack_8298,&DAT_019b1864);
            local_82a4 = iVar10 + *param_4;
            FUN_018a224c(param_1,param_2,"Forward","Columnwise",&local_82a0,&local_82a4,&local_829c,
                         lVar16,param_7,auStack_8298,&DAT_019b1864,local_82c8,param_10,param_11,
                         &local_82a8);
            bVar7 = local_84 <= local_82d0;
            if (-1 < iVar4) {
              bVar7 = local_82d0 <= local_84;
            }
            if (!bVar7) break;
            local_82c8 = local_82c8 + lVar17 * lVar15 * 8;
            iVar13 = *param_5;
            lVar14 = lVar14 + lVar17 * 8;
            lVar18 = lVar18 + lVar17;
            iVar9 = iVar9 + iVar4 * uVar3;
            iVar10 = iVar10 - iVar4;
          }
        }
        else {
          iVar9 = iVar10 * uVar3;
          local_82c8 = lVar18 << 3;
          iVar10 = 1 - iVar10;
          while( true ) {
            local_82d0 = local_82d0 + lVar17;
            local_94 = iVar5 + iVar10;
            local_829c = iVar13 + iVar10;
            if (iVar12 <= iVar13 + iVar10) {
              local_829c = iVar12;
            }
            lVar14 = param_6 + (lVar18 + iVar9) * 8;
            FUN_018a4300("Forward","Columnwise",&local_94,&local_829c,lVar14,param_7,
                         param_8 + -8 + local_82c8,auStack_8298,&DAT_019b1864);
            local_82a0 = iVar10 + *param_3;
            FUN_018a224c(param_1,param_2,"Forward","Columnwise",&local_82a0,&local_82a4,&local_829c,
                         lVar14,param_7,auStack_8298,&DAT_019b1864,
                         param_9 + (lVar15 + lVar16) * 8 + local_82c8,param_10,param_11,&local_82a8)
            ;
            bVar7 = local_84 <= local_82d0;
            if (-1 < iVar4) {
              bVar7 = local_82d0 <= local_84;
            }
            if (!bVar7) break;
            local_82c8 = local_82c8 + lVar17 * 8;
            iVar13 = *param_5;
            lVar18 = lVar18 + lVar17;
            iVar10 = iVar10 - iVar4;
            iVar9 = iVar9 + iVar4 * uVar3;
          }
        }
      }
      goto LAB_018acae8;
    }
  }
LAB_018acab8:
  FUN_018aced0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,auStack_8298);
LAB_018acae8:
  *param_11 = (double)iVar2;
  return 0;
}


// ==== 018aced0  FUN_018aced0  size=1176

undefined8
FUN_018aced0(undefined8 param_1,undefined8 param_2,int *param_3,int *param_4,uint *param_5,
            long param_6,uint *param_7,long param_8,long param_9,uint *param_10,undefined8 param_11,
            int *param_12)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  bool bVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  undefined8 *puVar16;
  long lVar17;
  long lVar18;
  undefined8 uVar19;
  int local_74;
  int local_68;
  uint local_64;
  
  uVar5 = *param_7;
  uVar6 = *param_10;
  lVar12 = (long)(int)uVar6;
  *param_12 = 0;
  iVar9 = FUN_018d8930(param_1,"L");
  iVar10 = FUN_018d8930(param_2,&DAT_003b1664);
  piVar2 = param_4;
  if (iVar9 != 0) {
    piVar2 = param_3;
  }
  iVar3 = *piVar2;
  if ((iVar9 == 0) && (iVar11 = FUN_018d8930(param_1,&DAT_003b133c), iVar11 == 0)) {
    iVar11 = -1;
  }
  else if ((iVar10 == 0) && (iVar11 = FUN_018d8930(param_2,"T"), iVar11 == 0)) {
    iVar11 = -2;
  }
  else {
    local_68 = *param_3;
    if (local_68 < 0) {
      iVar11 = -3;
    }
    else {
      local_74 = *param_4;
      if (local_74 < 0) {
        iVar11 = -4;
      }
      else {
        uVar4 = *param_5;
        iVar11 = -5;
        if ((-1 < (int)uVar4) && ((int)uVar4 <= iVar3)) {
          if (iVar3 < 2) {
            iVar3 = 1;
          }
          if ((int)*param_7 < iVar3) {
            iVar11 = -7;
          }
          else {
            iVar3 = local_68;
            if (local_68 < 2) {
              iVar3 = 1;
            }
            if (iVar3 <= (int)*param_10) {
              iVar11 = *param_12;
              if (iVar11 == 0) {
                if (local_68 == 0) {
                  return 0;
                }
                if (local_74 == 0) {
                  return 0;
                }
                if (uVar4 == 0) {
                  return 0;
                }
                lVar14 = (long)(int)~uVar5;
                bVar7 = (iVar9 == 0) != (iVar10 == 0);
                lVar15 = (long)(int)~uVar6;
                if (bVar7) {
                  local_64 = uVar4;
                  uVar6 = 1;
                }
                else {
                  local_64 = 1;
                  uVar6 = uVar4;
                }
                uVar1 = 0xffffffff;
                if (bVar7) {
                  uVar1 = 1;
                }
                if (iVar9 != 0) {
                  bVar8 = (int)uVar6 <= (int)local_64;
                  if (!bVar7) {
                    bVar8 = (int)local_64 <= (int)uVar6;
                  }
                  if (!bVar8) {
                    return 0;
                  }
                  lVar17 = (long)(int)uVar1;
                  uVar13 = (ulong)uVar6;
                  if (bVar7) {
                    iVar9 = 1 - uVar6;
                    lVar18 = uVar13 << 3;
                    puVar16 = (undefined8 *)(param_6 + ((int)uVar5 + lVar14 + uVar13) * 8);
                    while( true ) {
                      uVar13 = lVar17 + uVar13;
                      local_68 = local_68 + iVar9;
                      uVar19 = *puVar16;
                      *puVar16 = 0x3ff0000000000000;
                      FUN_018a2050(param_1,&local_68,&local_74,puVar16,&DAT_019b1868,
                                   param_8 + -8 + lVar18,param_9 + (lVar12 + lVar15) * 8 + lVar18,
                                   param_10,param_11);
                      *puVar16 = uVar19;
                      if ((long)(int)local_64 < (long)uVar13) break;
                      local_68 = *param_3;
                      puVar16 = puVar16 + lVar17 + (int)(uVar1 * uVar5);
                      lVar18 = lVar18 + lVar17 * 8;
                      iVar9 = iVar9 - uVar1;
                    }
                    return 0;
                  }
                  lVar18 = uVar13 << 3;
                  iVar9 = 1 - uVar6;
                  puVar16 = (undefined8 *)(param_6 + (lVar14 + (int)(uVar5 * uVar4) + uVar13) * 8);
                  while( true ) {
                    uVar13 = lVar17 + uVar13;
                    local_68 = local_68 + iVar9;
                    uVar19 = *puVar16;
                    *puVar16 = 0x3ff0000000000000;
                    FUN_018a2050(param_1,&local_68,&local_74,puVar16,&DAT_019b1868,
                                 param_8 + -8 + lVar18,param_9 + (lVar12 + lVar15) * 8 + lVar18,
                                 param_10,param_11);
                    *puVar16 = uVar19;
                    if ((long)uVar13 < (long)(int)local_64) break;
                    local_68 = *param_3;
                    puVar16 = puVar16 + lVar17 + (int)(uVar1 * uVar5);
                    lVar18 = lVar18 + lVar17 * 8;
                    iVar9 = iVar9 - uVar1;
                  }
                  return 0;
                }
                bVar8 = (int)uVar6 <= (int)local_64;
                if (!bVar7) {
                  bVar8 = (int)local_64 <= (int)uVar6;
                }
                if (!bVar8) {
                  return 0;
                }
                uVar13 = (ulong)uVar6;
                iVar9 = 1 - uVar6;
                lVar18 = (long)(int)uVar1;
                lVar17 = param_8 + (ulong)uVar6 * 8 + -8;
                lVar15 = param_9 + (lVar15 + lVar12 * uVar13) * 8 + 8;
                puVar16 = (undefined8 *)(param_6 + (lVar14 + (int)(uVar6 * uVar5) + uVar13) * 8);
                while( true ) {
                  uVar13 = lVar18 + uVar13;
                  local_74 = local_74 + iVar9;
                  uVar19 = *puVar16;
                  *puVar16 = 0x3ff0000000000000;
                  FUN_018a2050(param_1,&local_68,&local_74,puVar16,&DAT_019b1868,lVar17,lVar15,
                               param_10,param_11);
                  *puVar16 = uVar19;
                  bVar8 = (long)uVar13 <= (long)(int)local_64;
                  if (!bVar7) {
                    bVar8 = (long)(int)local_64 <= (long)uVar13;
                  }
                  if (!bVar8) break;
                  local_74 = *param_4;
                  lVar15 = lVar15 + lVar18 * lVar12 * 8;
                  puVar16 = puVar16 + lVar18 + (int)(uVar1 * uVar5);
                  lVar17 = lVar17 + (-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 |
                                    (ulong)uVar1 << 3);
                  iVar9 = iVar9 - uVar1;
                }
                return 0;
              }
              goto LAB_018ad004;
            }
            iVar11 = -10;
          }
        }
      }
    }
  }
  *param_12 = iVar11;
LAB_018ad004:
  local_64 = -iVar11;
  FUN_018af90c("DORM2R",&local_64);
  return 0;
}


// ==== 018ad368  FUN_018ad368  size=1296

undefined8 FUN_018ad368(undefined8 param_1,uint *param_2,long param_3,uint *param_4,int *param_5)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  ulong uVar10;
  uint uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  int local_88;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  
  uVar3 = *param_4;
  lVar13 = (long)(int)uVar3;
  *param_5 = 0;
  iVar6 = FUN_018d8930(param_1,&DAT_003b0ae4);
  if ((iVar6 == 0) && (iVar7 = FUN_018d8930(param_1,"L"), iVar7 == 0)) {
    iVar7 = -1;
  }
  else {
    uVar8 = *param_2;
    if ((int)uVar8 < 0) {
      iVar7 = -2;
    }
    else {
      uVar11 = uVar8;
      if ((int)uVar8 < 2) {
        uVar11 = 1;
      }
      if ((int)uVar11 <= (int)*param_4) {
        iVar7 = *param_5;
        if (iVar7 == 0) {
          if (uVar8 == 0) {
            return 0;
          }
          uVar8 = FUN_018adf84(&DAT_019b1870,&DAT_003b1b9a,param_1,param_2,&DAT_019b1874,
                               &DAT_019b1874,&DAT_019b1874);
          if ((1 < (int)uVar8) && (uVar11 = *param_2, (int)uVar8 < (int)uVar11)) {
            lVar1 = param_3 + (long)(int)~uVar3 * 8;
            if (iVar6 == 0) {
              if ((int)uVar11 < 1) {
                return 0;
              }
              iVar6 = 1;
              local_88 = -1;
              uVar2 = uVar11;
              local_64 = uVar8;
              while( true ) {
                lVar13 = lVar1 + (long)(int)(iVar6 + uVar3) * 8;
                local_6c = (uVar2 - iVar6) + 1;
                iVar7 = iVar6 * uVar3 + iVar6;
                uVar4 = iVar6 - 1;
                uVar12 = (ulong)uVar4;
                local_70 = uVar8;
                if ((int)local_6c < (int)uVar8) {
                  local_70 = (uVar2 - iVar6) + 1;
                }
                lVar14 = lVar1 + (long)iVar7 * 8;
                local_68 = uVar4;
                FUN_018d2fb0("Lower","No transpose",&local_70,&local_68,&DAT_019b1878,lVar13,param_4
                             ,&DAT_019b1880,lVar14,param_4);
                FUN_018ad878("Lower",&local_70,lVar14,param_4,param_5);
                iVar9 = *param_5;
                if (iVar9 != 0) break;
                iVar9 = local_70 + iVar6;
                if (iVar9 <= (int)*param_2) {
                  local_68 = ((local_88 + 1) - local_70) + *param_2;
                  local_6c = uVar4;
                  FUN_018d1460("No transpose","Transpose",&local_68,&local_70,&local_6c,
                               &DAT_019b1878,lVar1 + (long)(int)(iVar9 + uVar3) * 8,param_4,lVar13,
                               param_4,&DAT_019b1880,lVar1 + (long)(int)(iVar9 + iVar6 * uVar3) * 8,
                               param_4);
                  local_68 = (local_88 + 1 + *param_2) - local_70;
                  FUN_018d63c8("Right","Lower","Transpose","Non-unit",&local_68,&local_70,
                               &DAT_019b1880,lVar14,param_4,
                               lVar1 + (long)(int)(iVar7 + local_70) * 8,param_4);
                }
                iVar6 = local_64 + iVar6;
                bVar5 = (int)uVar11 <= iVar6;
                if (-1 < (int)local_64) {
                  bVar5 = iVar6 <= (int)uVar11;
                }
                if (!bVar5) {
                  return 0;
                }
                uVar2 = *param_2;
                local_88 = -iVar6;
              }
            }
            else {
              if ((int)uVar11 < 1) {
                return 0;
              }
              uVar10 = (ulong)uVar8;
              lVar14 = param_3 + (lVar13 + (int)~uVar3) * 8 + 8;
              iVar7 = 0;
              uVar12 = 0;
              iVar6 = 1;
              lVar15 = lVar14;
              local_64 = uVar11;
              while( true ) {
                local_6c = uVar11 + iVar7;
                uVar11 = (uint)uVar12;
                local_70 = local_6c;
                if ((int)uVar8 <= (int)local_6c) {
                  local_70 = uVar8;
                }
                local_68 = uVar11;
                FUN_018d2fb0("Upper","Transpose",&local_70,&local_68,&DAT_019b1878,lVar14,param_4,
                             &DAT_019b1880,lVar15,param_4);
                FUN_018ad878("Upper",&local_70,lVar15,param_4,param_5);
                iVar9 = *param_5;
                if (iVar9 != 0) break;
                iVar9 = uVar11 + local_70 + 1;
                if (iVar9 <= (int)*param_2) {
                  local_68 = iVar7 + (*param_2 - local_70);
                  local_6c = uVar11;
                  FUN_018d1460("Transpose","No transpose",&local_70,&local_68,&local_6c,
                               &DAT_019b1878,lVar14,param_4,
                               lVar1 + (long)(int)(iVar9 * uVar3 + 1) * 8,param_4,&DAT_019b1880,
                               lVar1 + (uVar12 + (long)(int)(uVar3 * (local_70 + iVar6))) * 8 + 8,
                               param_4);
                  local_68 = iVar7 + (*param_2 - local_70);
                  FUN_018d63c8("Left","Upper","Transpose","Non-unit",&local_70,&local_68,
                               &DAT_019b1880,lVar15,param_4,
                               lVar1 + (uVar12 + (long)(int)(uVar3 * (local_70 + iVar6))) * 8 + 8,
                               param_4);
                }
                if ((long)(int)local_64 < (long)(uVar10 + 1 + uVar12)) {
                  return 0;
                }
                uVar11 = *param_2;
                uVar12 = uVar12 + uVar10;
                lVar15 = lVar15 + (lVar13 + 1) * uVar10 * 8;
                iVar7 = iVar7 - uVar8;
                iVar6 = iVar6 + uVar8;
                lVar14 = lVar14 + lVar13 * uVar10 * 8;
              }
            }
            *param_5 = (int)uVar12 + iVar9;
            return 0;
          }
          FUN_018ad878(param_1,param_2,param_3,param_4,param_5);
          return 0;
        }
        goto LAB_018ad654;
      }
      iVar7 = -4;
    }
  }
  *param_5 = iVar7;
LAB_018ad654:
  local_64 = -iVar7;
  FUN_018af90c(&DAT_003b1b9a,&local_64);
  return 0;
}


// ==== 018ad878  FUN_018ad878  size=820

undefined8 FUN_018ad878(undefined8 param_1,int *param_2,long param_3,uint *param_4,int *param_5)

{
  bool bVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  double dVar11;
  double local_90;
  double local_88;
  int local_7c;
  int local_78;
  int local_74;
  
  uVar3 = *param_4;
  lVar8 = (long)(int)uVar3;
  *param_5 = 0;
  iVar4 = FUN_018d8930(param_1,&DAT_003b0ae4);
  if ((iVar4 == 0) && (iVar5 = FUN_018d8930(param_1,"L"), iVar5 == 0)) {
    iVar5 = -1;
  }
  else {
    local_74 = *param_2;
    if (local_74 < 0) {
      iVar5 = -2;
    }
    else {
      iVar5 = local_74;
      if (local_74 < 2) {
        iVar5 = 1;
      }
      if (iVar5 <= (int)*param_4) {
        iVar5 = *param_5;
        if (iVar5 == 0) {
          if (local_74 == 0) {
            return 0;
          }
          param_3 = param_3 + (long)(int)~uVar3 * 8;
          lVar9 = 1;
          lVar10 = lVar8;
          if (iVar4 == 0) {
            while( true ) {
              iVar4 = (int)lVar9;
              lVar7 = lVar9 + lVar10;
              dVar11 = *(double *)(param_3 + lVar7 * 8);
              lVar2 = param_3 + (lVar9 + lVar8) * 8;
              local_78 = iVar4 + -1;
              local_90 = (double)FUN_018d12d4(&local_78,lVar2,param_4,lVar2,param_4);
              local_90 = dVar11 - local_90;
              if ((local_90 <= 0.0) || (iVar5 = FUN_018a5a04(&local_90), iVar5 != 0)) break;
              local_90 = SQRT(local_90);
              *(double *)(param_3 + lVar7 * 8) = local_90;
              if (lVar9 < *param_2) {
                local_78 = *param_2 - iVar4;
                lVar7 = param_3 + (lVar9 + 1 + lVar9 * lVar8) * 8;
                local_7c = iVar4 + -1;
                FUN_018d201c("No transpose",&local_78,&local_7c,&DAT_019b1890,
                             param_3 + (lVar9 + 1 + lVar8) * 8,param_4,lVar2,param_4,&DAT_019b1898,
                             lVar7,&DAT_019b1888);
                local_78 = *param_2 - iVar4;
                local_88 = 1.0 / local_90;
                FUN_018d2c14(&local_78,&local_88,lVar7,&DAT_019b1888);
              }
              bVar1 = local_74 <= lVar9;
              lVar9 = lVar9 + 1;
              lVar10 = lVar10 + lVar8;
              if (bVar1) {
                return 0;
              }
            }
          }
          else {
            iVar4 = 1;
            while( true ) {
              iVar5 = (int)lVar9;
              lVar7 = lVar9 + (int)(iVar4 * uVar3);
              dVar11 = *(double *)(param_3 + lVar7 * 8);
              lVar10 = param_3 + lVar9 * lVar8 * 8 + 8;
              local_78 = iVar5 + -1;
              local_90 = (double)FUN_018d12d4(&local_78,lVar10,&DAT_019b1888,lVar10,&DAT_019b1888);
              local_90 = dVar11 - local_90;
              if ((local_90 <= 0.0) || (iVar6 = FUN_018a5a04(&local_90), iVar6 != 0)) break;
              local_90 = SQRT(local_90);
              *(double *)(param_3 + lVar7 * 8) = local_90;
              if (lVar9 < *param_2) {
                local_7c = *param_2 - iVar5;
                lVar7 = param_3 + (lVar9 + (int)((iVar4 + 1) * uVar3)) * 8;
                local_78 = iVar5 + -1;
                FUN_018d201c("Transpose",&local_78,&local_7c,&DAT_019b1890,
                             param_3 + (lVar9 + 1) * lVar8 * 8 + 8,param_4,lVar10,&DAT_019b1888,
                             &DAT_019b1898,lVar7,param_4);
                local_78 = *param_2 - iVar5;
                local_88 = 1.0 / local_90;
                FUN_018d2c14(&local_78,&local_88,lVar7,param_4);
              }
              iVar4 = iVar4 + 1;
              bVar1 = local_74 <= lVar9;
              lVar9 = lVar9 + 1;
              if (bVar1) {
                return 0;
              }
            }
          }
          *(double *)(param_3 + lVar7 * 8) = local_90;
          *param_5 = (int)lVar9;
          return 0;
        }
        goto LAB_018ada58;
      }
      iVar5 = -4;
    }
  }
  *param_5 = iVar5;
LAB_018ada58:
  local_74 = -iVar5;
  FUN_018af90c("DPOTF2",&local_74);
  return 0;
}


// ==== 018b07c8  FUN_018b07c8  size=12

undefined * FUN_018b07c8(void)

{
  return &DAT_004ede48;
}


// ==== 018b08d8  FUN_018b08d8  size=28

char * FUN_018b08d8(void)

{
  char *pcVar1;
  
  pcVar1 = "fburl.com/ovrbi";
  if (DAT_01a65ce0 != (char *)0x0) {
    pcVar1 = DAT_01a65ce0;
  }
  return pcVar1;
}


// ==== 018b08f4  FUN_018b08f4  size=28

char * FUN_018b08f4(void)

{
  char *pcVar1;
  
  pcVar1 = "fburl.com/ovrbi";
  if (DAT_01a65cd8 != (char *)0x0) {
    pcVar1 = DAT_01a65cd8;
  }
  return pcVar1;
}


// ==== 018b0910  FUN_018b0910  size=12

undefined1 FUN_018b0910(void)

{
  return DAT_01a65ce8;
}


// ==== 018b0afc  FUN_018b0afc  size=44

void FUN_018b0afc(undefined8 *param_1)

{
  int *__ptr;
  
  __ptr = (int *)*param_1;
  *param_1 = 0;
  if (__ptr != (int *)0x0) {
                    /* try { // try from 018b0b10 to 018b0b13 has its CatchHandler @ 018b0b28 */
    close(*__ptr);
    free(__ptr);
    return;
  }
  return;
}


// ==== 018b14e8  FUN_018b14e8  size=892

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_018b14e8(double *param_1,long param_2)

{
  double dVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  double dVar9;
  double dVar10;
  undefined1 auVar11 [16];
  undefined8 uVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double local_120;
  double dStack_118;
  double local_110;
  double local_108;
  double local_100;
  double dStack_f8;
  double local_f0 [15];
  undefined8 uStack_78;
  
  dVar1 = DAT_004188b0;
  if (ABS(*param_1) <= DAT_004188b0) {
    if (ABS(param_1[1]) <= DAT_004188b0) {
      if (ABS(param_1[2]) <= DAT_004188b0) {
        if (ABS(param_1[3]) <= DAT_004188b0) {
          if (ABS(param_1[4]) <= DAT_004188b0) {
            if (ABS(param_1[5]) <= DAT_004188b0) {
              if (ABS(param_1[6]) <= DAT_004188b0) {
                if (ABS(param_1[7]) <= DAT_004188b0) {
                  if (ABS(param_1[8]) <= DAT_004188b0) {
                    lVar6 = 9;
                  }
                  else {
                    lVar6 = 8;
                  }
                }
                else {
                  lVar6 = 7;
                }
              }
              else {
                lVar6 = 6;
              }
            }
            else {
              lVar6 = 5;
            }
          }
          else {
            lVar6 = 4;
          }
        }
        else {
          lVar6 = 3;
        }
      }
      else {
        lVar6 = 2;
      }
    }
    else {
      lVar6 = 1;
    }
  }
  else {
    lVar6 = 0;
  }
  local_f0[9] = 0.0;
  local_f0[8] = 0.0;
  local_f0[0xb] = 0.0;
  local_f0[10] = 0.0;
  local_f0[5] = 0.0;
  local_f0[4] = 0.0;
  local_f0[7] = 0.0;
  local_f0[6] = 0.0;
  local_f0[1] = 0.0;
  local_f0[0] = 0.0;
  local_f0[3] = 0.0;
  local_f0[2] = 0.0;
  local_f0[0xd] = 0.0;
  local_f0[0xc] = 0.0;
  uStack_78 = _UNK_0040ffd8;
  local_f0[0xe] = _DAT_0040ffd0;
  auVar11 = NEON_fmov(0x3ff0000000000000,8);
  uVar12 = auVar11._8_8_;
  dVar9 = auVar11._0_8_;
  dVar13 = _DAT_0040ffd0;
  local_100 = dVar9;
  dStack_f8 = (double)uVar12;
  local_f0[0xc] = (double)FUN_01186c58(&local_100,local_f0 + 0xe);
  local_100 = dVar9;
  dStack_f8 = (double)uVar12;
  local_f0[0xd] = dVar13;
  local_f0[10] = (double)FUN_01186c58(&local_100,local_f0 + 0xc);
  local_100 = dVar9;
  dStack_f8 = (double)uVar12;
  local_f0[0xb] = dVar13;
  local_f0[8] = (double)FUN_01186c58(&local_100,local_f0 + 10);
  local_100 = dVar9;
  dStack_f8 = (double)uVar12;
  local_f0[9] = dVar13;
  local_f0[6] = (double)FUN_01186c58(&local_100,local_f0 + 8);
  local_100 = dVar9;
  dStack_f8 = (double)uVar12;
  local_f0[7] = dVar13;
  local_f0[4] = (double)FUN_01186c58(&local_100,local_f0 + 6);
  local_100 = dVar9;
  dStack_f8 = (double)uVar12;
  local_f0[5] = dVar13;
  local_f0[2] = (double)FUN_01186c58(&local_100,local_f0 + 4);
  local_100 = dVar9;
  dStack_f8 = (double)uVar12;
  local_f0[3] = dVar13;
  local_f0[0] = (double)FUN_01186c58(&local_100,local_f0 + 2);
  iVar3 = 0;
  local_f0[1] = dVar13;
  do {
    if (7 < (uint)lVar6) goto LAB_018b183c;
    lVar4 = 0;
    lVar8 = lVar6;
    dVar9 = 0.0;
    do {
      local_100 = param_1[lVar6];
      dStack_f8 = 0.0;
      local_110 = param_1[lVar6];
      local_108 = 0.0;
      lVar5 = lVar6;
      lVar7 = lVar4;
      do {
        local_100 = (double)FUN_01186c58(&local_100,local_f0 + lVar8 * 2);
        local_100 = local_100 + param_1[lVar5 + 1];
        dVar14 = dVar13;
        dStack_f8 = dVar13;
        if (lVar7 != 0) {
          dVar14 = local_f0[lVar5 * 2];
          local_120 = local_f0[lVar8 * 2] - dVar14;
          dStack_118 = local_f0[lVar8 * 2 + 1] - local_f0[lVar5 * 2 + 1];
          local_110 = (double)FUN_01186c58(&local_110,&local_120);
          local_108 = dVar14;
        }
        lVar5 = lVar5 + 1;
        lVar7 = lVar7 + -1;
        dVar13 = dVar14;
      } while (lVar5 != 8);
      dVar10 = (double)FUN_00a95ca0(&local_100,&local_110);
      dVar13 = local_f0[lVar8 * 2];
      bVar2 = true;
      if ((ABS(dVar14) != INFINITY) && (bVar2 = false, !NAN(ABS(dVar10)))) {
        bVar2 = ABS(dVar10) == INFINITY;
      }
      dVar15 = INFINITY;
      if (!bVar2) {
        dVar15 = dVar14 * dVar14 + dVar10 * dVar10;
      }
      lVar5 = lVar8 + 1;
      if (dVar15 <= dVar9) {
        dVar15 = dVar9;
      }
      lVar4 = lVar4 + 1;
      local_f0[lVar8 * 2 + 1] = local_f0[lVar8 * 2 + 1] - dVar14;
      local_f0[lVar8 * 2] = dVar13 - dVar10;
      lVar8 = lVar5;
      dVar9 = dVar15;
    } while (lVar5 != 8);
  } while ((dVar1 <= dVar15) && (iVar3 = iVar3 + 1, iVar3 != 0x50));
  if ((uint)lVar6 < 8) {
    iVar3 = 0;
    lVar6 = lVar6 << 4;
    do {
      if (ABS(*(double *)((long)local_f0 + lVar6 + 8)) < dVar1) {
        *(undefined8 *)(param_2 + (long)iVar3 * 8) = *(undefined8 *)((long)local_f0 + lVar6);
        iVar3 = iVar3 + 1;
      }
      lVar6 = lVar6 + 0x10;
    } while (lVar6 != 0x80);
  }
  else {
LAB_018b183c:
    iVar3 = 0;
  }
  return iVar3;
}


// ==== 018b1864  FUN_018b1864  size=540

/* WARNING: Type propagation algorithm not settling */

undefined8 * FUN_018b1864(void)

{
  int iVar1;
  long lVar2;
  byte local_a8;
  undefined8 local_a7;
  undefined1 local_9f;
  void *local_98;
  byte local_90;
  char local_8f [8];
  undefined7 uStack_87;
  char cStack_80;
  undefined2 uStack_7f;
  undefined1 uStack_7d;
  undefined4 uStack_7c;
  byte local_78;
  char local_77 [7];
  char cStack_70;
  char acStack_6f [7];
  undefined1 local_68;
  undefined7 uStack_67;
  byte local_60;
  char local_5f [6];
  char acStack_59 [2];
  char acStack_57 [6];
  undefined1 local_51;
  void *local_50;
  byte local_48;
  char local_47 [8];
  undefined7 uStack_3f;
  char cStack_38;
  undefined2 uStack_37;
  undefined1 uStack_35;
  undefined4 uStack_34;
  
  if (((DAT_01a65d60 & 1) == 0) && (iVar1 = FUN_0192134c(&DAT_01a65d60), iVar1 != 0)) {
    local_a8 = 0x10;
    local_a7 = 0x62702e6c65646f6d;
    local_78 = 0x1e;
    local_60 = 0x1c;
    local_90 = 0x24;
    local_48 = 0x24;
    uStack_7f = 0x6270;
    uStack_37 = 0x6270;
    uStack_87 = (undefined7)s_mobile_pred_net_pb_003ac95c._8_8_;
    cStack_80 = SUB81(s_mobile_pred_net_pb_003ac95c._8_8_,7);
    local_8f[0] = s_mobile_pred_net_pb_003ac95c[0];
    local_8f[1] = s_mobile_pred_net_pb_003ac95c[1];
    local_8f[2] = s_mobile_pred_net_pb_003ac95c[2];
    local_8f[3] = s_mobile_pred_net_pb_003ac95c[3];
    local_8f[4] = s_mobile_pred_net_pb_003ac95c[4];
    local_8f[5] = s_mobile_pred_net_pb_003ac95c[5];
    local_8f[6] = s_mobile_pred_net_pb_003ac95c[6];
    local_8f[7] = s_mobile_pred_net_pb_003ac95c[7];
    local_9f = 0;
    uStack_7d = 0;
    local_68 = 0;
    local_51 = 0;
    uStack_35 = 0;
    DAT_01a65d78 = 0;
    DAT_01a65d80 = 0;
    local_77[0] = s_xrm_pred_net_pb_003ac94c[0];
    local_77[1] = s_xrm_pred_net_pb_003ac94c[1];
    local_77[2] = s_xrm_pred_net_pb_003ac94c[2];
    local_77[3] = s_xrm_pred_net_pb_003ac94c[3];
    local_77[4] = s_xrm_pred_net_pb_003ac94c[4];
    local_77[5] = s_xrm_pred_net_pb_003ac94c[5];
    local_77[6] = s_xrm_pred_net_pb_003ac94c[6];
    cStack_70 = s_xrm_pred_net_pb_003ac94c[7];
    acStack_6f[0] = s_xrm_pred_net_pb_003ac94c[8];
    acStack_6f[1] = s_xrm_pred_net_pb_003ac94c[9];
    acStack_6f[2] = s_xrm_pred_net_pb_003ac94c[10];
    acStack_6f[3] = s_xrm_pred_net_pb_003ac94c[0xb];
    acStack_6f[4] = s_xrm_pred_net_pb_003ac94c[0xc];
    acStack_6f[5] = s_xrm_pred_net_pb_003ac94c[0xd];
    acStack_6f[6] = s_xrm_pred_net_pb_003ac94c[0xe];
    local_5f[0] = s_predict_net_pb_003ac93d[0];
    local_5f[1] = s_predict_net_pb_003ac93d[1];
    local_5f[2] = s_predict_net_pb_003ac93d[2];
    local_5f[3] = s_predict_net_pb_003ac93d[3];
    local_5f[4] = s_predict_net_pb_003ac93d[4];
    local_5f[5] = s_predict_net_pb_003ac93d[5];
    acStack_59[0] = s_predict_net_pb_003ac93d[6];
    acStack_59[1] = s_predict_net_pb_003ac93d[7];
    acStack_57[0] = s_predict_net_pb_003ac93d[8];
    acStack_57[1] = s_predict_net_pb_003ac93d[9];
    acStack_57[2] = s_predict_net_pb_003ac93d[10];
    acStack_57[3] = s_predict_net_pb_003ac93d[0xb];
    acStack_57[4] = s_predict_net_pb_003ac93d[0xc];
    acStack_57[5] = s_predict_net_pb_003ac93d[0xd];
    uStack_3f = (undefined7)s_predict_net_cpu_pb_003ac8f9._8_8_;
    cStack_38 = SUB81(s_predict_net_cpu_pb_003ac8f9._8_8_,7);
    local_47[0] = s_predict_net_cpu_pb_003ac8f9[0];
    local_47[1] = s_predict_net_cpu_pb_003ac8f9[1];
    local_47[2] = s_predict_net_cpu_pb_003ac8f9[2];
    local_47[3] = s_predict_net_cpu_pb_003ac8f9[3];
    local_47[4] = s_predict_net_cpu_pb_003ac8f9[4];
    local_47[5] = s_predict_net_cpu_pb_003ac8f9[5];
    local_47[6] = s_predict_net_cpu_pb_003ac8f9[6];
    local_47[7] = s_predict_net_cpu_pb_003ac8f9[7];
    DAT_01a65d70 = 0;
                    /* try { // try from 018b196c to 018b1973 has its CatchHandler @ 018b1a80 */
    lVar2 = FUN_0068b3fc(0x78);
    DAT_01a65d80 = lVar2 + 0x78;
                    /* try { // try from 018b1984 to 018b19db has its CatchHandler @ 018b1a90 */
    DAT_01a65d70 = lVar2;
    DAT_01a65d78 = lVar2;
    FUN_01911874(lVar2,&local_a8);
    FUN_01911874(lVar2 + 0x18,&local_90);
    FUN_01911874(lVar2 + 0x30,&local_78);
    FUN_01911874(lVar2 + 0x48,&local_60);
    FUN_01911874(lVar2 + 0x60,&local_48);
    DAT_01a65d78 = lVar2 + 0x78;
    if ((local_48 & 1) != 0) {
      free((void *)CONCAT44(uStack_34,CONCAT13(uStack_35,CONCAT21(uStack_37,cStack_38))));
    }
    if ((local_60 & 1) != 0) {
      free(local_50);
    }
    if ((local_78 & 1) != 0) {
      free((void *)CONCAT71(uStack_67,local_68));
    }
    if ((local_90 & 1) != 0) {
      free((void *)CONCAT44(uStack_7c,CONCAT13(uStack_7d,CONCAT21(uStack_7f,cStack_80))));
    }
    if ((local_a8 & 1) != 0) {
      free(local_98);
    }
    __cxa_atexit(FUN_00c2f1b8,&DAT_01a65d70,&PTR_LOOP_0192cc20);
    FUN_01921464(&DAT_01a65d60);
  }
  return &DAT_01a65d70;
}


// ==== 018b1b78  FUN_018b1b78  size=552

/* WARNING: Type propagation algorithm not settling */

undefined8 * FUN_018b1b78(void)

{
  int iVar1;
  long lVar2;
  byte local_a8;
  char local_a7 [5];
  char acStack_a2 [3];
  char acStack_9f [5];
  undefined1 local_9a;
  void *local_98;
  byte local_90;
  undefined8 local_8f;
  char acStack_87 [7];
  char cStack_80;
  undefined2 uStack_7f;
  undefined1 uStack_7d;
  undefined4 uStack_7c;
  byte local_78;
  char local_77 [7];
  char cStack_70;
  char acStack_6f [7];
  undefined1 local_68;
  undefined7 uStack_67;
  byte local_60;
  undefined7 local_5f;
  undefined4 uStack_58;
  undefined1 local_54;
  void *local_50;
  byte local_48;
  char local_47 [7];
  char cStack_40;
  char acStack_3f [7];
  undefined1 local_38;
  undefined7 uStack_37;
  
  if (((DAT_01a65d68 & 1) == 0) && (iVar1 = FUN_0192134c(&DAT_01a65d68), iVar1 != 0)) {
    local_90 = 0x24;
    local_8f = CONCAT17(s_mobile_init_net_pb_003ac92a[7],s_mobile_init_net_pb_003ac92a._0_7_);
    local_60 = 0x16;
    local_a8 = 0x1a;
    uStack_7f = 0x6270;
    local_78 = 0x1e;
    local_48 = 0x1e;
    local_a7[0] = s_model_init_pb_003ac90c[0];
    local_a7[1] = s_model_init_pb_003ac90c[1];
    local_a7[2] = s_model_init_pb_003ac90c[2];
    local_a7[3] = s_model_init_pb_003ac90c[3];
    local_a7[4] = s_model_init_pb_003ac90c[4];
    acStack_a2[0] = s_model_init_pb_003ac90c[5];
    acStack_a2[1] = s_model_init_pb_003ac90c[6];
    acStack_a2[2] = s_model_init_pb_003ac90c[7];
    acStack_9f[0] = s_model_init_pb_003ac90c[8];
    acStack_9f[1] = s_model_init_pb_003ac90c[9];
    acStack_9f[2] = s_model_init_pb_003ac90c[10];
    acStack_9f[3] = s_model_init_pb_003ac90c[0xb];
    acStack_9f[4] = s_model_init_pb_003ac90c[0xc];
    local_77[0] = s_xrm_init_net_pb_003ac91a[0];
    local_77[1] = s_xrm_init_net_pb_003ac91a[1];
    local_77[2] = s_xrm_init_net_pb_003ac91a[2];
    local_77[3] = s_xrm_init_net_pb_003ac91a[3];
    local_77[4] = s_xrm_init_net_pb_003ac91a[4];
    local_77[5] = s_xrm_init_net_pb_003ac91a[5];
    local_77[6] = s_xrm_init_net_pb_003ac91a[6];
    cStack_70 = s_xrm_init_net_pb_003ac91a[7];
    acStack_6f[0] = s_xrm_init_net_pb_003ac91a[8];
    acStack_6f[1] = s_xrm_init_net_pb_003ac91a[9];
    acStack_6f[2] = s_xrm_init_net_pb_003ac91a[10];
    acStack_6f[3] = s_xrm_init_net_pb_003ac91a[0xb];
    acStack_6f[4] = s_xrm_init_net_pb_003ac91a[0xc];
    acStack_6f[5] = s_xrm_init_net_pb_003ac91a[0xd];
    acStack_6f[6] = s_xrm_init_net_pb_003ac91a[0xe];
    local_9a = 0;
    uStack_7d = 0;
    local_68 = 0;
    local_54 = 0;
    local_38 = 0;
    DAT_01a65d90 = 0;
    DAT_01a65d98 = 0;
    acStack_87[0] = s_mobile_init_net_pb_003ac92a[8];
    acStack_87[1] = s_mobile_init_net_pb_003ac92a[9];
    acStack_87[2] = s_mobile_init_net_pb_003ac92a[10];
    acStack_87[3] = s_mobile_init_net_pb_003ac92a[0xb];
    acStack_87[4] = s_mobile_init_net_pb_003ac92a[0xc];
    acStack_87[5] = s_mobile_init_net_pb_003ac92a[0xd];
    acStack_87[6] = s_mobile_init_net_pb_003ac92a[0xe];
    cStack_80 = s_mobile_init_net_pb_003ac92a[0xf];
    local_5f = (undefined7)
               CONCAT71(s_mobile_init_net_pb_003ac92a._8_7_,s_mobile_init_net_pb_003ac92a[7]);
    uStack_58 = CONCAT31(0x62702e,SUB71(s_mobile_init_net_pb_003ac92a._8_7_,6));
    local_47[0] = s_init_net_cpu_pb_003ac8e9[0];
    local_47[1] = s_init_net_cpu_pb_003ac8e9[1];
    local_47[2] = s_init_net_cpu_pb_003ac8e9[2];
    local_47[3] = s_init_net_cpu_pb_003ac8e9[3];
    local_47[4] = s_init_net_cpu_pb_003ac8e9[4];
    local_47[5] = s_init_net_cpu_pb_003ac8e9[5];
    local_47[6] = s_init_net_cpu_pb_003ac8e9[6];
    cStack_40 = s_init_net_cpu_pb_003ac8e9[7];
    acStack_3f[0] = s_init_net_cpu_pb_003ac8e9[8];
    acStack_3f[1] = s_init_net_cpu_pb_003ac8e9[9];
    acStack_3f[2] = s_init_net_cpu_pb_003ac8e9[10];
    acStack_3f[3] = s_init_net_cpu_pb_003ac8e9[0xb];
    acStack_3f[4] = s_init_net_cpu_pb_003ac8e9[0xc];
    acStack_3f[5] = s_init_net_cpu_pb_003ac8e9[0xd];
    acStack_3f[6] = s_init_net_cpu_pb_003ac8e9[0xe];
    DAT_01a65d88 = 0;
                    /* try { // try from 018b1c8c to 018b1c93 has its CatchHandler @ 018b1da0 */
    lVar2 = FUN_0068b3fc(0x78);
    DAT_01a65d98 = lVar2 + 0x78;
                    /* try { // try from 018b1ca4 to 018b1cfb has its CatchHandler @ 018b1db0 */
    DAT_01a65d88 = lVar2;
    DAT_01a65d90 = lVar2;
    FUN_01911874(lVar2,&local_a8);
    FUN_01911874(lVar2 + 0x18,&local_90);
    FUN_01911874(lVar2 + 0x30,&local_78);
    FUN_01911874(lVar2 + 0x48,&local_60);
    FUN_01911874(lVar2 + 0x60,&local_48);
    DAT_01a65d90 = lVar2 + 0x78;
    if ((local_48 & 1) != 0) {
      free((void *)CONCAT71(uStack_37,local_38));
    }
    if ((local_60 & 1) != 0) {
      free(local_50);
    }
    if ((local_78 & 1) != 0) {
      free((void *)CONCAT71(uStack_67,local_68));
    }
    if ((local_90 & 1) != 0) {
      free((void *)CONCAT44(uStack_7c,CONCAT13(uStack_7d,CONCAT21(uStack_7f,cStack_80))));
    }
    if ((local_a8 & 1) != 0) {
      free(local_98);
    }
    __cxa_atexit(FUN_00c2f1b8,&DAT_01a65d88,&PTR_LOOP_0192cc20);
    FUN_01921464(&DAT_01a65d68);
  }
  return &DAT_01a65d88;
}


// ==== 018b1e98  FUN_018b1e98  size=8

void FUN_018b1e98(void)

{
  FUN_018b27ec();
  return;
}


// ==== 018b1ea0  FUN_018b1ea0  size=8

void FUN_018b1ea0(void)

{
  FUN_018b29b8();
  return;
}


// ==== 018cf448  FUN_018cf448  size=340

void FUN_018cf448(undefined8 *param_1,uint *param_2,long param_3,int *param_4,long param_5,
                 int *param_6)

{
  float *pfVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  ulong uVar7;
  float fVar8;
  float fVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 local_58;
  
  *param_1 = 0;
  uVar2 = *param_2;
  uVar7 = (ulong)uVar2;
  if ((int)uVar2 < 1) {
    return;
  }
  iVar4 = *param_4;
  if (iVar4 == 1) {
    iVar3 = *param_6;
    if (iVar3 == 1) {
      pfVar6 = (float *)(param_5 + 4);
      uVar11 = 0;
      do {
        FUN_018f08c8(&local_58,param_3);
        pfVar1 = pfVar6 + -1;
        fVar8 = *pfVar6;
        pfVar6 = pfVar6 + 2;
        uVar7 = uVar7 - 1;
        uVar10 = NEON_rev64(local_58,4);
        uVar11 = CONCAT44((float)((ulong)uVar11 >> 0x20) +
                          (float)((ulong)local_58 >> 0x20) * *pfVar1 +
                          (float)((ulong)uVar10 >> 0x20) * fVar8,
                          (float)uVar11 + ((float)local_58 * *pfVar1 - (float)uVar10 * fVar8));
        param_3 = param_3 + 8;
      } while (uVar7 != 0);
      goto LAB_018cf578;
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
  if (iVar3 < 0) {
    iVar4 = iVar3 * (1 - uVar2) + 1;
  }
  uVar11 = 0;
  do {
    FUN_018f08c8(&local_58,param_3 + -8 + (long)iVar5 * 8);
    pfVar6 = (float *)(param_5 + -8 + (long)iVar4 * 8);
    fVar8 = *pfVar6;
    uVar2 = (int)uVar7 - 1;
    uVar7 = (ulong)uVar2;
    uVar10 = NEON_rev64(local_58,4);
    fVar9 = pfVar6[1];
    iVar5 = *param_4 + iVar5;
    uVar11 = CONCAT44((float)((ulong)uVar11 >> 0x20) +
                      (float)((ulong)local_58 >> 0x20) * fVar8 +
                      (float)((ulong)uVar10 >> 0x20) * fVar9,
                      (float)uVar11 + ((float)local_58 * fVar8 - (float)uVar10 * fVar9));
    iVar4 = *param_6 + iVar4;
  } while (uVar2 != 0);
LAB_018cf578:
  *param_1 = uVar11;
  return;
}


// ==== 018cf59c  FUN_018cf59c  size=244

void FUN_018cf59c(undefined8 *param_1,uint *param_2,undefined8 *param_3,int *param_4,long param_5,
                 uint *param_6)

{
  float *pfVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  float *pfVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  float fVar12;
  undefined8 uVar13;
  
  *param_1 = 0;
  uVar2 = *param_2;
  uVar5 = (ulong)uVar2;
  if ((int)uVar2 < 1) {
    return;
  }
  iVar4 = *param_4;
  if (iVar4 == 1) {
    uVar3 = *param_6;
    if (uVar3 == 1) {
      pfVar9 = (float *)(param_5 + 4);
      uVar10 = 0;
      do {
        pfVar1 = pfVar9 + -1;
        fVar12 = *pfVar9;
        uVar11 = *param_3;
        uVar5 = uVar5 - 1;
        pfVar9 = pfVar9 + 2;
        uVar13 = NEON_rev64(uVar11,4);
        uVar10 = CONCAT44((float)((ulong)uVar10 >> 0x20) +
                          (float)((ulong)uVar11 >> 0x20) * *pfVar1 +
                          (float)((ulong)uVar13 >> 0x20) * fVar12,
                          (float)uVar10 + ((float)uVar11 * *pfVar1 - (float)uVar13 * fVar12));
        param_3 = param_3 + 1;
      } while (uVar5 != 0);
      goto LAB_018cf688;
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
  pfVar9 = (float *)(param_5 + (long)iVar6 * 8 + -4);
  uVar10 = 0;
  do {
    uVar11 = *param_3;
    pfVar1 = pfVar9 + -1;
    fVar12 = *pfVar9;
    pfVar9 = (float *)((long)pfVar9 +
                      (-(ulong)(uVar3 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar3 << 3));
    uVar2 = (int)uVar5 - 1;
    uVar5 = (ulong)uVar2;
    uVar13 = NEON_rev64(uVar11,4);
    uVar10 = CONCAT44((float)((ulong)uVar10 >> 0x20) +
                      (float)((ulong)uVar11 >> 0x20) * *pfVar1 +
                      (float)((ulong)uVar13 >> 0x20) * fVar12,
                      (float)uVar10 + ((float)uVar11 * *pfVar1 - (float)uVar13 * fVar12));
    param_3 = param_3 + iVar4;
  } while (uVar2 != 0);
LAB_018cf688:
  *param_1 = uVar10;
  return;
}


// ==== 018d10e0  FUN_018d10e0  size=500

undefined8 FUN_018d10e0(uint *param_1,ulong param_2,int *param_3,ulong param_4,int *param_5)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined8 *puVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  undefined8 *puVar9;
  int iVar10;
  int iVar11;
  ulong uVar12;
  int iVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  uVar2 = *param_1;
  if ((int)uVar2 < 1) {
    return 0;
  }
  iVar11 = *param_3;
  if (iVar11 != 1) {
    iVar10 = *param_5;
    iVar5 = 1;
    iVar13 = 1 - uVar2;
    if (iVar11 < 0) {
      iVar5 = iVar11 * iVar13 + 1;
    }
LAB_018d125c:
    iVar11 = 1;
    if (iVar10 < 0) {
      iVar11 = iVar10 * iVar13 + 1;
    }
    do {
      uVar2 = uVar2 - 1;
      *(undefined8 *)((param_4 - 8) + (long)iVar11 * 8) =
           *(undefined8 *)((param_2 - 8) + (long)iVar5 * 8);
      iVar5 = *param_3 + iVar5;
      iVar11 = *param_5 + iVar11;
    } while (uVar2 != 0);
    return 0;
  }
  iVar10 = *param_5;
  if (iVar10 != 1) {
    iVar5 = 1;
    iVar13 = 1 - uVar2;
    goto LAB_018d125c;
  }
  uVar4 = uVar2;
  if (uVar2 % 7 == 0) goto LAB_018d11a8;
  uVar6 = (ulong)(uVar2 % 7 + 1);
  uVar12 = uVar6 - 1;
  if ((uVar12 < 4) ||
     ((lVar7 = uVar6 * 8 + -8, param_4 < param_2 + lVar7 && (param_2 < param_4 + lVar7)))) {
    uVar8 = 1;
LAB_018d1178:
    lVar14 = uVar8 * 8 + -8;
    lVar7 = uVar6 - uVar8;
    puVar3 = (undefined8 *)(param_4 + lVar14);
    puVar9 = (undefined8 *)(param_2 + lVar14);
    do {
      lVar7 = lVar7 + -1;
      *puVar3 = *puVar9;
      puVar3 = puVar3 + 1;
      puVar9 = puVar9 + 1;
    } while (lVar7 != 0);
  }
  else {
    uVar15 = uVar12 & 0xfffffffffffffffc;
    puVar3 = (undefined8 *)(param_2 + 0x10);
    uVar8 = uVar15 | 1;
    puVar9 = (undefined8 *)(param_4 + 0x10);
    uVar16 = uVar15;
    do {
      puVar1 = puVar3 + -1;
      uVar17 = puVar3[-2];
      uVar19 = puVar3[1];
      uVar18 = *puVar3;
      puVar3 = puVar3 + 4;
      uVar16 = uVar16 - 4;
      puVar9[-1] = *puVar1;
      puVar9[-2] = uVar17;
      puVar9[1] = uVar19;
      *puVar9 = uVar18;
      puVar9 = puVar9 + 4;
    } while (uVar16 != 0);
    if (uVar12 != uVar15) goto LAB_018d1178;
  }
  uVar4 = *param_1;
  if ((int)uVar4 < 7) {
    return 0;
  }
LAB_018d11a8:
  if ((int)uVar4 <= (int)(uVar2 % 7)) {
    return 0;
  }
  uVar6 = (ulong)(uVar2 % 7 + 1);
  lVar7 = uVar6 * 8 + 0x10;
  puVar3 = (undefined8 *)(param_2 + lVar7);
  puVar9 = (undefined8 *)(param_4 + lVar7);
  do {
    uVar2 = (int)uVar6 + 7;
    uVar6 = (ulong)uVar2;
    puVar9[-3] = puVar3[-3];
    puVar9[-2] = puVar3[-2];
    puVar9[-1] = puVar3[-1];
    *puVar9 = *puVar3;
    puVar9[1] = puVar3[1];
    puVar9[2] = puVar3[2];
    puVar1 = puVar3 + 3;
    puVar3 = puVar3 + 7;
    puVar9[3] = *puVar1;
    puVar9 = puVar9 + 7;
  } while ((int)uVar2 <= (int)uVar4);
  return 0;
}


// ==== 018d12d4  FUN_018d12d4  size=396

undefined1  [16]
FUN_018d12d4(uint *param_1,double *param_2,int *param_3,double *param_4,uint *param_5)

{
  uint uVar1;
  int iVar2;
  double *pdVar3;
  double *pdVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  int iVar8;
  double *pdVar9;
  int iVar10;
  double *pdVar11;
  double dVar12;
  undefined1 auVar13 [16];
  double dVar14;
  double dVar15;
  
  uVar5 = *param_1;
  if ((int)uVar5 < 1) {
    return ZEXT816(0);
  }
  iVar2 = *param_3;
  if (iVar2 == 1) {
    uVar1 = *param_5;
    if (uVar1 == 1) {
      if (uVar5 % 5 == 0) {
        dVar12 = 0.0;
        dVar14 = 0.0;
        if ((int)uVar5 < 1) goto LAB_018d13d8;
      }
      else {
        lVar7 = (ulong)(uVar5 % 5 + 1) - 1;
        dVar12 = 0.0;
        pdVar9 = param_2;
        pdVar11 = param_4;
        do {
          lVar7 = lVar7 + -1;
          dVar12 = dVar12 + *pdVar9 * *pdVar11;
          pdVar9 = pdVar9 + 1;
          pdVar11 = pdVar11 + 1;
        } while (lVar7 != 0);
        if (((int)uVar5 < 5) || (dVar14 = dVar12, (int)uVar5 <= (int)(uVar5 % 5)))
        goto LAB_018d13d8;
      }
      dVar12 = dVar14;
      uVar6 = (ulong)(uVar5 % 5 + 1);
      param_2 = param_2 + uVar6;
      param_4 = param_4 + uVar6;
      do {
        pdVar9 = param_2 + -1;
        pdVar3 = param_2 + 1;
        dVar14 = *param_2;
        pdVar11 = param_2 + 2;
        pdVar4 = param_2 + 3;
        uVar1 = (int)uVar6 + 5;
        uVar6 = (ulong)uVar1;
        param_2 = param_2 + 5;
        dVar12 = dVar12 + *pdVar9 * param_4[-1] + dVar14 * *param_4 + *pdVar3 * param_4[1] +
                 *pdVar11 * param_4[2] + *pdVar4 * param_4[3];
        param_4 = param_4 + 5;
      } while ((int)uVar1 <= (int)uVar5);
      goto LAB_018d13d8;
    }
    lVar7 = 1;
    iVar10 = 1 - uVar5;
  }
  else {
    uVar1 = *param_5;
    iVar8 = 1;
    iVar10 = 1 - uVar5;
    if (iVar2 < 0) {
      iVar8 = iVar2 * iVar10 + 1;
    }
    lVar7 = (long)iVar8;
  }
  iVar8 = 1;
  if ((int)uVar1 < 0) {
    iVar8 = uVar1 * iVar10 + 1;
  }
  param_2 = param_2 + lVar7 + -1;
  param_4 = param_4 + (long)iVar8 + -1;
  dVar12 = 0.0;
  do {
    dVar14 = *param_2;
    dVar15 = *param_4;
    param_2 = param_2 + iVar2;
    uVar5 = uVar5 - 1;
    param_4 = (double *)
              ((long)param_4 + (-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3));
    dVar12 = dVar12 + dVar14 * dVar15;
  } while (uVar5 != 0);
LAB_018d13d8:
  auVar13._8_8_ = 0;
  auVar13._0_8_ = dVar12;
  return auVar13;
}


