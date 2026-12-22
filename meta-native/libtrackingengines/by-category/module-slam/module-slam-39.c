// module-slam part 39 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00931240  FUN_00931240  [none]
//   00931f08  FUN_00931f08  [none]
//   009327ac  FUN_009327ac  [none]
//   00932924  FUN_00932924  [none]
//   00932af0  FUN_00932af0  [none]
//   00932c80  FUN_00932c80  [none]
//   00932d38  FUN_00932d38  [none]
//   00932f08  FUN_00932f08  [none]
//   00932fc4  FUN_00932fc4  [none]
//   00933084  FUN_00933084  [none]
//   00933290  FUN_00933290  [none]
//   00933364  FUN_00933364  [none]
//   00933440  FUN_00933440  [none]
//   00933638  FUN_00933638  [none]
//   0093368c  FUN_0093368c  [none]
//   009374ac  FUN_009374ac  [none]
//   00937560  FUN_00937560  [none]
//   009375d0  FUN_009375d0  [none]
//   00937fb4  FUN_00937fb4  [none]
//   0093845c  FUN_0093845c  [none]
//   00938630  FUN_00938630  [none]
//   00938654  FUN_00938654  [none]
//   009387f0  FUN_009387f0  [none]
//   00938a64  FUN_00938a64  [none]
//   00938b94  FUN_00938b94  [none]
//   00938c6c  FUN_00938c6c  [none]
//   00939240  FUN_00939240  [none]
//   00939270  FUN_00939270  [none]
//   00939374  FUN_00939374  [none]
//   009395a0  FUN_009395a0  [none]
//   009398a8  FUN_009398a8  [none]
//   00939974  FUN_00939974  [none]
//   0093a0bc  FUN_0093a0bc  [none]
//   0093ab64  FUN_0093ab64  [none]
//   0093b020  FUN_0093b020  [none]
//   0093bfdc  FUN_0093bfdc  [none]
//   0093c254  FUN_0093c254  [none]
//   0093c390  FUN_0093c390  [none]
//   0093c5d8  FUN_0093c5d8  [none]

// ==== 00931240  FUN_00931240  size=3272

void FUN_00931240(int *param_1,long param_2)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  int iVar6;
  long lVar7;
  undefined4 *puVar8;
  ulong uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 uVar18;
  ulong uVar19;
  ulong uVar20;
  undefined4 *puVar21;
  ulong uVar22;
  int iVar23;
  ulong uVar24;
  long lVar25;
  undefined4 *puVar26;
  long lVar27;
  long lVar28;
  float fVar29;
  undefined8 uVar30;
  float fVar31;
  
  lVar28 = **(long **)(param_1 + 4);
  lVar14 = (*(long **)(param_1 + 4))[1];
  plVar1 = (long *)(lVar28 + param_2 * 0x10);
  plVar2 = (long *)(lVar28 + (param_2 + 1) * 0x10);
  lVar25 = *plVar1;
  uVar22 = plVar1[1];
  puVar11 = (undefined4 *)*plVar2;
  uVar9 = plVar2[1];
  plVar1[1] = uVar9 + uVar22;
  if ((lVar14 - lVar28 >> 4) + -3 == param_2) {
    lVar28 = **(long **)(param_1 + 4) + param_2 * 0x10;
    uVar30 = *(undefined8 *)(lVar28 + 0x20);
    puVar5 = (undefined8 *)(**(long **)(param_1 + 4) + (param_2 + 1) * 0x10);
    puVar5[1] = *(undefined8 *)(lVar28 + 0x28);
    *puVar5 = uVar30;
  }
  *(long *)(*(long *)(param_1 + 4) + 8) = *(long *)(*(long *)(param_1 + 4) + 8) + -0x10;
  fVar29 = (float)puVar11[1];
  if (*(float *)(lVar25 + 4) <= fVar29) {
    if (((long)uVar22 < 2) || (fVar29 < *(float *)(lVar25 + 0xc))) {
      uVar12 = 0;
      uVar13 = 1;
    }
    else {
      uVar13 = 1;
      do {
        uVar12 = uVar13;
        uVar19 = uVar12 << 1 | 1;
        uVar13 = uVar22;
        if (0 < (long)uVar19) {
          uVar13 = uVar19;
        }
      } while (((long)uVar13 < (long)uVar22) && (*(float *)(lVar25 + uVar13 * 8 + 4) <= fVar29));
    }
    uVar19 = uVar22;
    if ((long)uVar13 <= (long)uVar22) {
      uVar19 = uVar13;
    }
  }
  else {
    uVar12 = 0xffffffffffffffff;
    uVar19 = 0;
  }
  puVar17 = (undefined4 *)(lVar25 + uVar12 * 8 + 8);
  lVar28 = (lVar25 + uVar19 * 8) - (long)puVar17;
  if (lVar28 != 0) {
    uVar13 = lVar28 >> 3;
    do {
      uVar19 = uVar13 >> 1;
      uVar12 = uVar13 + ~uVar19;
      uVar13 = uVar19;
      if ((float)puVar17[uVar19 * 2 + 1] <= fVar29) {
        puVar17 = puVar17 + uVar19 * 2 + 2;
        uVar13 = uVar12;
      }
    } while (uVar13 != 0);
  }
  uVar12 = (long)puVar17 - lVar25;
  lVar28 = (long)uVar12 >> 3;
  uVar13 = uVar22 - lVar28;
  if (uVar13 == 0) {
    return;
  }
  uVar19 = uVar13 - 1;
  lVar14 = uVar9 - 1;
  fVar31 = (float)puVar17[uVar19 * 2 + 1];
  if (fVar31 <= (float)puVar11[lVar14 * 2 + 1]) {
    if (((long)uVar9 < 2) || ((float)puVar11[uVar9 * 2 + -3] < fVar31)) {
      uVar24 = 0;
      uVar20 = 1;
    }
    else {
      uVar20 = 1;
      do {
        uVar24 = uVar20;
        uVar4 = uVar24 << 1 | 1;
        uVar20 = uVar9;
        if (0 < (long)uVar4) {
          uVar20 = uVar4;
        }
      } while (((long)uVar20 < (long)uVar9) && (fVar31 <= (float)puVar11[(lVar14 - uVar20) * 2 + 1])
              );
    }
    uVar4 = uVar9;
    if ((long)uVar20 <= (long)uVar9) {
      uVar4 = uVar20;
    }
    uVar9 = lVar14 - uVar24;
    lVar14 = lVar14 - uVar4;
  }
  puVar21 = puVar11 + lVar14 * 2 + 2;
  lVar14 = (long)puVar11 + (uVar9 * 8 - (long)puVar21);
  if (lVar14 != 0) {
    uVar9 = lVar14 >> 3;
    puVar8 = puVar21;
    do {
      uVar20 = uVar9 >> 1;
      puVar21 = puVar8 + uVar20 * 2 + 2;
      uVar9 = uVar9 + ~uVar20;
      if (fVar31 <= (float)puVar8[uVar20 * 2 + 1]) {
        puVar21 = puVar8;
        uVar9 = uVar20;
      }
      puVar8 = puVar21;
    } while (uVar9 != 0);
  }
  uVar9 = (long)puVar21 - (long)puVar11;
  if (uVar9 == 0) {
    return;
  }
  uVar20 = (long)uVar9 >> 3;
  if ((long)uVar20 < (long)uVar13) {
    if (uVar13 != 1) {
      if (uVar9 != 8) {
        FUN_00931f08(*(undefined8 *)(param_1 + 2),puVar11,puVar11 + uVar20 * 2);
        puVar21 = (undefined4 *)(lVar25 + uVar22 * 8);
        puVar11 = puVar11 + uVar20 * 2 + -2;
        lVar28 = **(long **)(param_1 + 2);
        *puVar11 = puVar21[-2];
        uVar22 = uVar12;
        if ((long)uVar12 < 0) {
          uVar22 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar22) {
          uVar22 = 1;
        }
        puVar11[1] = puVar21[-1];
        uVar9 = lVar25 - (long)puVar17;
        if (lVar25 - (long)puVar17 <= (long)uVar12) {
          uVar9 = uVar12;
        }
        puVar11 = puVar11 + -2;
        puVar8 = (undefined4 *)(lVar28 + uVar20 * 8 + -8);
        iVar6 = *param_1;
LAB_00931658:
        iVar23 = iVar6;
        lVar14 = 0;
        lVar28 = 0;
        puVar16 = puVar21 + -4;
        do {
          while (puVar21 = puVar11, (float)puVar16[1] <= (float)puVar8[1]) {
            uVar20 = uVar20 - 1;
            *puVar21 = *puVar8;
            puVar11 = puVar8 + 1;
            puVar8 = puVar8 + -2;
            puVar21[1] = *puVar11;
            puVar11 = puVar21 + -2;
            if (uVar20 == 1) {
              puVar21 = puVar16 + 2;
              goto LAB_00931d78;
            }
            lVar28 = 0;
            lVar14 = lVar14 + 1;
            if (iVar23 <= lVar14) goto LAB_009316ec;
          }
          uVar19 = uVar19 - 1;
          *puVar21 = *puVar16;
          puVar21[1] = puVar16[1];
          puVar11 = puVar21 + -2;
          uVar13 = uVar20;
          if (uVar19 == 0) goto LAB_00931dd8;
          lVar14 = 0;
          lVar28 = lVar28 + 1;
          puVar16 = puVar16 + -2;
        } while (lVar28 < iVar23);
LAB_009316ec:
        puVar11 = puVar21 + -2;
        puVar16 = puVar16 + 2;
        puVar15 = puVar8;
        iVar6 = iVar23;
LAB_009316f0:
        iVar23 = iVar6;
        lVar14 = uVar19 - 1;
        fVar29 = (float)puVar15[1];
        lVar28 = lVar14;
        uVar13 = uVar19;
        if (fVar29 < (float)puVar17[lVar14 * 2 + 1]) {
          if (((long)uVar19 < 2) || ((float)puVar17[uVar19 * 2 + -3] <= fVar29)) {
            uVar13 = 0;
            uVar12 = 1;
          }
          else {
            uVar12 = 1;
            do {
              uVar13 = uVar12;
              uVar24 = uVar13 << 1 | 1;
              uVar12 = uVar19;
              if (0 < (long)uVar24) {
                uVar12 = uVar24;
              }
            } while (((long)uVar12 < (long)uVar19) &&
                    (fVar29 < (float)puVar17[(lVar14 - uVar12) * 2 + 1]));
          }
          uVar24 = uVar19;
          if ((long)uVar12 <= (long)uVar19) {
            uVar24 = uVar12;
          }
          lVar28 = lVar14 - uVar24;
          uVar13 = lVar14 - uVar13;
        }
        puVar8 = puVar17 + lVar28 * 2 + 2;
        lVar28 = (long)puVar17 + (uVar13 * 8 - (long)puVar8);
        if (lVar28 != 0) {
          uVar13 = lVar28 >> 3;
          do {
            uVar24 = uVar13 >> 1;
            uVar12 = uVar13 + ~uVar24;
            uVar13 = uVar24;
            if ((float)puVar8[uVar24 * 2 + 1] <= fVar29) {
              puVar8 = puVar8 + uVar24 * 2 + 2;
              uVar13 = uVar12;
            }
          } while (uVar13 != 0);
        }
        uVar13 = (long)puVar8 - (long)puVar17;
        lVar28 = uVar19 - ((long)uVar13 >> 3);
        puVar10 = puVar11;
        puVar21 = puVar16;
        if (lVar28 == 0) {
LAB_00931834:
          uVar12 = uVar20 - 1;
          *puVar10 = *puVar15;
          puVar8 = puVar15 + -2;
          puVar11 = puVar10 + -2;
          puVar10[1] = puVar15[1];
          if (uVar12 == 1) goto LAB_00931d78;
          lVar7 = uVar20 - 2;
          fVar29 = (float)puVar21[-1];
          lVar27 = **(long **)(param_1 + 2);
          uVar13 = uVar12;
          lVar14 = lVar7;
          if (fVar29 <= *(float *)(lVar27 + lVar7 * 8 + 4)) {
            if (((long)uVar20 < 3) || (*(float *)(lVar27 + uVar20 * 8 + -0x14) < fVar29)) {
              uVar13 = 0;
              uVar24 = 1;
            }
            else {
              uVar24 = 1;
              do {
                uVar13 = uVar24;
                uVar4 = uVar13 << 1 | 1;
                uVar24 = uVar12;
                if (0 < (long)uVar4) {
                  uVar24 = uVar4;
                }
              } while (((long)uVar24 <= lVar7) &&
                      (fVar29 <= *(float *)(lVar27 + (lVar7 - uVar24) * 8 + 4)));
            }
            if ((long)uVar20 <= (long)uVar24) {
              uVar24 = uVar12;
            }
            lVar14 = lVar7 - uVar24;
            uVar13 = lVar7 - uVar13;
          }
          lVar14 = lVar27 + lVar14 * 8 + 8;
          lVar7 = (lVar27 + uVar13 * 8) - lVar14;
          if (lVar7 != 0) {
            uVar13 = lVar7 >> 3;
            lVar7 = lVar14;
            do {
              uVar24 = uVar13 >> 1;
              lVar3 = lVar7 + uVar24 * 8;
              lVar14 = lVar3 + 8;
              uVar13 = uVar13 + ~uVar24;
              if (fVar29 <= *(float *)(lVar3 + 4)) {
                lVar14 = lVar7;
                uVar13 = uVar24;
              }
              lVar7 = lVar14;
            } while (uVar13 != 0);
          }
          uVar24 = lVar14 - lVar27;
          uVar13 = (long)uVar24 >> 3;
          lVar7 = uVar12 - uVar13;
          puVar26 = puVar11;
          if (lVar7 != 0) {
            puVar11 = puVar11 + lVar7 * -2;
            puVar8 = puVar8 + lVar7 * -2;
            uVar12 = uVar24;
            if ((long)uVar24 < 0) {
              uVar12 = 0xffffffffffffffff;
            }
            if (0 < (long)uVar12) {
              uVar12 = 1;
            }
            uVar4 = lVar27 - lVar14;
            if (lVar27 - lVar14 <= (long)uVar24) {
              uVar4 = uVar24;
            }
            puVar16 = puVar8 + 2;
            puVar10 = puVar10 + uVar12 * (uVar4 >> 3) * 2 + uVar20 * -2 + 3;
            do {
              puVar10[-1] = *puVar16;
              puVar26 = puVar16 + 1;
              puVar16 = puVar16 + 2;
              *puVar10 = *puVar26;
              puVar10 = puVar10 + 2;
            } while (puVar16 != puVar15);
            puVar16 = puVar21;
            puVar26 = puVar11;
            uVar12 = uVar13;
            if ((long)uVar24 < 0x10) goto LAB_00931dd8;
          }
          uVar20 = uVar12;
          puVar16 = puVar21 + -2;
          uVar19 = uVar19 - 1;
          *puVar26 = puVar21[-2];
          puVar11 = puVar26 + -2;
          puVar26[1] = puVar21[-1];
          uVar13 = uVar20;
          if (uVar19 == 0) goto LAB_00931dd8;
          puVar15 = puVar8;
          iVar6 = iVar23 + -1;
          if ((6 < lVar28) || (6 < lVar7)) goto LAB_009316f0;
          iVar6 = 2;
          if (0 < iVar23) {
            iVar6 = iVar23 + 1;
          }
          goto LAB_00931658;
        }
        uVar12 = uVar13;
        if ((long)uVar13 < 0) {
          uVar12 = 0xffffffffffffffff;
        }
        uVar24 = (lVar25 + uVar22 * (uVar9 >> 3) * 8) - (long)puVar8;
        if (0 < (long)uVar12) {
          uVar12 = 1;
        }
        if ((long)uVar24 <= (long)uVar13) {
          uVar24 = uVar13;
        }
        puVar21 = puVar16 + lVar28 * -2;
        lVar14 = uVar12 * (uVar24 >> 3) * 8 + uVar19 * -8;
        puVar8 = puVar11 + 1;
        puVar16 = puVar16 + -1;
        do {
          lVar14 = lVar14 + 8;
          puVar8[-1] = puVar16[-1];
          *puVar8 = *puVar16;
          puVar8 = puVar8 + -2;
          puVar16 = puVar16 + -2;
        } while (lVar14 != 0);
        puVar11 = puVar11 + lVar28 * -2;
        puVar10 = puVar11;
        uVar19 = (long)uVar13 >> 3;
        if (uVar13 != 0) goto LAB_00931834;
        uVar19 = 0;
        puVar8 = puVar15;
        puVar16 = puVar21;
        uVar13 = uVar20;
LAB_00931dd8:
        if (0 < iVar23) {
          iVar23 = 1;
        }
        *param_1 = iVar23;
        puVar21 = puVar16;
        if (uVar13 != 1) {
          if (uVar13 == 0) {
            return;
          }
          puVar11 = puVar11 + (1 - uVar13) * 2;
          puVar17 = (undefined4 *)**(undefined8 **)(param_1 + 2);
          puVar21 = puVar17 + uVar13 * 2;
          do {
            *puVar11 = *puVar17;
            puVar8 = puVar17 + 1;
            puVar17 = puVar17 + 2;
            puVar11[1] = *puVar8;
            puVar11 = puVar11 + 2;
          } while (puVar17 != puVar21);
          return;
        }
        goto LAB_00931dec;
      }
      uVar18 = *puVar11;
      while (puVar17 != puVar11) {
        *puVar11 = puVar11[-2];
        puVar11[1] = puVar11[-1];
        puVar11 = puVar11 + -2;
      }
LAB_0093157c:
      *puVar17 = uVar18;
      puVar17 = (undefined4 *)(lVar25 + lVar28 * 8);
      goto LAB_009315c8;
    }
    uVar18 = *puVar17;
    fVar29 = *(float *)(lVar25 + lVar28 * 8 + 4);
    if (puVar17 + 2 != puVar11 + uVar20 * 2) {
      uVar22 = uVar9;
      if ((long)uVar9 < 0) {
        uVar22 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar22) {
        uVar22 = 1;
      }
      uVar13 = (long)puVar11 - (long)puVar21;
      if ((long)puVar11 - (long)puVar21 <= (long)uVar9) {
        uVar13 = uVar9;
      }
      puVar21 = puVar17;
      do {
        puVar17 = puVar21 + 2;
        *puVar21 = *puVar17;
        puVar21[1] = puVar21[3];
        puVar21 = puVar17;
      } while (puVar11 + uVar22 * (uVar13 >> 3) * 2 + -2 != puVar17);
    }
  }
  else {
    if (uVar13 != 1) {
      if (uVar9 != 8) {
        FUN_00931f08(*(undefined8 *)(param_1 + 2),puVar17,lVar25 + uVar22 * 8);
        uVar20 = uVar20 - 1;
        puVar21 = (undefined4 *)**(long **)(param_1 + 2);
        puVar8 = puVar17 + 2;
        *puVar17 = *puVar11;
        *(undefined4 *)(lVar25 + lVar28 * 8 + 4) = puVar11[1];
        puVar11 = puVar11 + 2;
        iVar6 = *param_1;
LAB_00931a30:
        iVar23 = iVar6;
        lVar28 = 0;
        uVar22 = 0;
        do {
          while (iVar6 = iVar23, (float)puVar21[1] <= (float)puVar11[1]) {
            uVar13 = uVar13 - 1;
            *puVar8 = *puVar21;
            puVar17 = puVar21 + 1;
            puVar21 = puVar21 + 2;
            puVar8[1] = *puVar17;
            puVar8 = puVar8 + 2;
            if (uVar13 == 1) goto LAB_00931da0;
            lVar28 = 0;
            uVar22 = uVar22 + 1;
            puVar17 = puVar11;
            uVar9 = uVar20;
            puVar15 = puVar8;
            if ((long)iVar23 <= (long)uVar22) goto LAB_00931af4;
          }
          uVar22 = 0;
          uVar9 = uVar20 - 1;
          *puVar8 = *puVar11;
          puVar17 = puVar11 + 2;
          puVar8[1] = puVar11[1];
          puVar8 = puVar8 + 2;
          puVar16 = puVar21;
          uVar20 = uVar22;
          if (uVar9 == 0) goto LAB_00931e84;
          lVar28 = lVar28 + 1;
          puVar11 = puVar17;
          uVar20 = uVar9;
          puVar15 = puVar8;
        } while (lVar28 < iVar23);
LAB_00931af4:
        iVar23 = iVar6;
        fVar29 = (float)puVar17[1];
        if ((float)puVar21[1] <= fVar29) {
          if (((long)uVar13 < 2) || (fVar29 < (float)puVar21[3])) {
            uVar12 = 0;
            uVar22 = 1;
          }
          else {
            uVar22 = 1;
            do {
              uVar12 = uVar22;
              uVar19 = uVar12 << 1 | 1;
              uVar22 = uVar13;
              if (0 < (long)uVar19) {
                uVar22 = uVar19;
              }
            } while (((long)uVar22 < (long)uVar13) && ((float)puVar21[uVar22 * 2 + 1] <= fVar29));
          }
          uVar19 = uVar13;
          if ((long)uVar22 <= (long)uVar13) {
            uVar19 = uVar22;
          }
        }
        else {
          uVar12 = 0xffffffffffffffff;
          uVar19 = 0;
        }
        puVar11 = puVar21 + uVar12 * 2 + 2;
        lVar28 = (long)puVar21 + (uVar19 * 8 - (long)puVar11);
        if (lVar28 != 0) {
          uVar22 = lVar28 >> 3;
          do {
            uVar19 = uVar22 >> 1;
            uVar12 = uVar22 + ~uVar19;
            uVar22 = uVar19;
            if ((float)puVar11[uVar19 * 2 + 1] <= fVar29) {
              puVar11 = puVar11 + uVar19 * 2 + 2;
              uVar22 = uVar12;
            }
          } while (uVar22 != 0);
        }
        uVar22 = (long)puVar11 - (long)puVar21;
        if (uVar22 != 0) {
          uVar12 = uVar22;
          if ((long)uVar22 < 0) {
            uVar12 = 0xffffffffffffffff;
          }
          if (0 < (long)uVar12) {
            uVar12 = 1;
          }
          uVar19 = (long)puVar21 - (long)puVar11;
          if ((long)puVar21 - (long)puVar11 <= (long)uVar22) {
            uVar19 = uVar22;
          }
          lVar25 = (long)uVar22 >> 3;
          puVar16 = puVar21 + lVar25 * 2;
          puVar8 = puVar15 + lVar25 * 2;
          lVar28 = uVar12 * (uVar19 >> 3) * 8;
          do {
            lVar14 = lVar28 + -8;
            *(undefined4 *)((long)puVar15 + lVar28 + -8) =
                 *(undefined4 *)((long)puVar21 + lVar28 + -8);
            *(undefined4 *)((long)puVar15 + lVar28 + -4) =
                 *(undefined4 *)((long)puVar21 + lVar28 + -4);
            lVar28 = lVar14;
          } while (lVar14 != 0);
          uVar13 = uVar13 - lVar25;
          puVar21 = puVar16;
          uVar20 = uVar9;
          puVar15 = puVar8;
          if ((long)uVar13 < 2) goto LAB_00931e84;
        }
        puVar11 = puVar17 + 2;
        puVar8 = puVar15 + 2;
        *puVar15 = *puVar17;
        uVar20 = uVar9 - 1;
        puVar15[1] = puVar17[1];
        puVar16 = puVar21;
        if (uVar20 != 0) {
          fVar29 = (float)puVar21[1];
          if (fVar29 <= (float)puVar17[3]) {
            uVar19 = 0xffffffffffffffff;
            uVar12 = 0;
          }
          else {
            if (((long)uVar9 < 3) || (fVar29 <= (float)puVar17[5])) {
              uVar19 = 0;
              uVar12 = 1;
            }
            else {
              uVar12 = 1;
              do {
                uVar19 = uVar12;
                uVar24 = uVar19 << 1 | 1;
                uVar12 = uVar20;
                if (0 < (long)uVar24) {
                  uVar12 = uVar24;
                }
              } while (((long)uVar12 < (long)uVar20) && ((float)puVar11[uVar12 * 2 + 1] < fVar29));
            }
            if ((long)uVar9 <= (long)uVar12) {
              uVar12 = uVar20;
            }
          }
          puVar15 = puVar11 + uVar19 * 2 + 2;
          lVar28 = (long)puVar11 + (uVar12 * 8 - (long)puVar15);
          if (lVar28 != 0) {
            uVar9 = lVar28 >> 3;
            puVar10 = puVar15;
            do {
              uVar12 = uVar9 >> 1;
              puVar15 = puVar10 + uVar12 * 2 + 2;
              uVar9 = uVar9 + ~uVar12;
              if (fVar29 <= (float)puVar10[uVar12 * 2 + 1]) {
                puVar15 = puVar10;
                uVar9 = uVar12;
              }
              puVar10 = puVar15;
            } while (uVar9 != 0);
          }
          lVar28 = (long)puVar15 - (long)puVar11;
          if (lVar28 != 0) {
            lVar25 = lVar28 >> 3;
            puVar17 = puVar17 + lVar25 * 2 + 2;
            puVar15 = puVar8;
            do {
              *puVar15 = *puVar11;
              puVar10 = puVar11 + 1;
              puVar11 = puVar11 + 2;
              puVar15[1] = *puVar10;
              puVar15 = puVar15 + 2;
            } while (puVar11 != puVar17);
            uVar20 = uVar20 - lVar25;
            puVar8 = puVar8 + lVar25 * 2;
            puVar11 = puVar17;
            if (uVar20 == 0) {
              uVar20 = 0;
              goto LAB_00931e84;
            }
          }
          uVar13 = uVar13 - 1;
          *puVar8 = *puVar21;
          puVar17 = puVar21 + 1;
          puVar21 = puVar21 + 2;
          puVar8[1] = *puVar17;
          puVar8 = puVar8 + 2;
          if (uVar13 == 1) goto LAB_00931da0;
          puVar17 = puVar11;
          uVar9 = uVar20;
          puVar15 = puVar8;
          iVar6 = iVar23 + -1;
          if ((0x30 < (long)uVar22) || (0x30 < lVar28)) goto LAB_00931af4;
          iVar6 = 2;
          if (0 < iVar23) {
            iVar6 = iVar23 + 1;
          }
          goto LAB_00931a30;
        }
        uVar20 = 0;
        puVar17 = puVar11;
LAB_00931e84:
        if (0 < iVar23) {
          iVar23 = 1;
        }
        *param_1 = iVar23;
        puVar21 = puVar16;
        puVar11 = puVar17;
        if (uVar13 != 1) {
          if (uVar13 == 0) {
            return;
          }
          puVar11 = puVar16 + uVar13 * 2;
          do {
            *puVar8 = *puVar16;
            puVar17 = puVar16 + 1;
            puVar16 = puVar16 + 2;
            puVar8[1] = *puVar17;
            puVar8 = puVar8 + 2;
          } while (puVar16 != puVar11);
          return;
        }
        goto LAB_00931e98;
      }
      uVar18 = *puVar11;
      while (puVar17 != puVar11) {
        *puVar11 = puVar11[-2];
        puVar11[1] = puVar11[-1];
        puVar11 = puVar11 + -2;
      }
      goto LAB_0093157c;
    }
    uVar18 = *puVar17;
    fVar29 = *(float *)(lVar25 + lVar28 * 8 + 4);
    if (puVar17 + 2 != puVar11 + uVar20 * 2) {
      uVar22 = uVar9;
      if ((long)uVar9 < 0) {
        uVar22 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar22) {
        uVar22 = 1;
      }
      uVar13 = (long)puVar11 - (long)puVar21;
      if ((long)puVar11 - (long)puVar21 <= (long)uVar9) {
        uVar13 = uVar9;
      }
      puVar21 = puVar17;
      do {
        puVar17 = puVar21 + 2;
        *puVar21 = *puVar17;
        puVar21[1] = puVar21[3];
        puVar21 = puVar17;
      } while (puVar11 + uVar22 * (uVar13 >> 3) * 2 + -2 != puVar17);
    }
  }
  *puVar17 = uVar18;
LAB_009315c8:
  puVar17[1] = fVar29;
  return;
LAB_00931d78:
  if (0 < iVar23) {
    iVar23 = 1;
  }
  *param_1 = iVar23;
LAB_00931dec:
  if (uVar19 != 0) {
    lVar28 = uVar19 * -8;
    puVar17 = puVar11 + 1;
    puVar21 = puVar21 + -1;
    do {
      lVar28 = lVar28 + 8;
      puVar17[-1] = puVar21[-1];
      *puVar17 = *puVar21;
      puVar17 = puVar17 + -2;
      puVar21 = puVar21 + -2;
    } while (lVar28 != 0);
  }
  puVar17 = puVar11 + uVar19 * -2;
  *puVar17 = *puVar8;
  fVar29 = (float)puVar8[1];
  goto LAB_009315c8;
LAB_00931da0:
  if (0 < iVar23) {
    iVar23 = 1;
  }
  *param_1 = iVar23;
LAB_00931e98:
  if (uVar20 != 0) {
    puVar16 = puVar11 + uVar20 * 2;
    puVar17 = puVar8;
    do {
      *puVar17 = *puVar11;
      puVar15 = puVar11 + 1;
      puVar11 = puVar11 + 2;
      puVar17[1] = *puVar15;
      puVar17 = puVar17 + 2;
    } while (puVar11 != puVar16);
  }
  puVar8[uVar20 * 2] = *puVar21;
  (puVar8 + uVar20 * 2)[1] = puVar21[1];
  return;
}


// ==== 00931f08  FUN_00931f08  size=740

void FUN_00931f08(ulong *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined4 *__ptr;
  undefined8 *puVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  uVar2 = param_1[2];
  __ptr = (undefined4 *)*param_1;
  uVar11 = (long)param_3 - (long)param_2;
  uVar10 = (long)uVar11 >> 3;
  if ((ulong)((long)(uVar2 - (long)__ptr) >> 3) < uVar10) {
    if (__ptr != (undefined4 *)0x0) {
      param_1[1] = (ulong)__ptr;
      free(__ptr);
      uVar2 = 0;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (-1 < (long)uVar11) {
      if (uVar10 <= (ulong)((long)uVar2 >> 2)) {
        uVar10 = (long)uVar2 >> 2;
      }
      if (0xffffffffffffffe < (ulong)((long)uVar2 >> 3)) {
        uVar10 = 0x1fffffffffffffff;
      }
      if (uVar10 >> 0x3d == 0) {
        puVar1 = (undefined8 *)FUN_0068b3fc(uVar10 * 8);
        *param_1 = (ulong)puVar1;
        param_1[1] = (ulong)puVar1;
        param_1[2] = (ulong)(puVar1 + uVar10);
        if (param_2 != param_3) {
          uVar10 = uVar11 - 8;
          if ((0x17 < uVar10) &&
             (((undefined8 *)((long)param_2 + (uVar10 & 0xfffffffffffffff8) + 8) <= puVar1 ||
              ((undefined8 *)((long)puVar1 + (uVar11 & 0xfffffffffffffff8)) <= param_2)))) {
            uVar10 = (uVar10 >> 3) + 1;
            uVar11 = uVar10 & 0x3ffffffffffffffc;
            puVar4 = param_2 + 2;
            puVar5 = puVar1 + uVar11;
            param_2 = param_2 + uVar11;
            puVar1 = puVar1 + 2;
            uVar2 = uVar11;
            do {
              puVar3 = puVar4 + -1;
              uVar12 = puVar4[-2];
              uVar14 = puVar4[1];
              uVar13 = *puVar4;
              puVar4 = puVar4 + 4;
              uVar2 = uVar2 - 4;
              puVar1[-1] = *puVar3;
              puVar1[-2] = uVar12;
              puVar1[1] = uVar14;
              *puVar1 = uVar13;
              puVar1 = puVar1 + 4;
            } while (uVar2 != 0);
            puVar1 = puVar5;
            if (uVar10 == uVar11) goto LAB_009321d0;
          }
          do {
            puVar5 = param_2 + 1;
            puVar4 = puVar1 + 1;
            *puVar1 = *param_2;
            puVar1 = puVar4;
            param_2 = puVar5;
          } while (param_3 != puVar5);
        }
LAB_009321d0:
        param_1[1] = (ulong)puVar1;
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar2 = param_1[1];
  uVar11 = uVar2 - (long)__ptr;
  puVar1 = (undefined8 *)((long)param_2 + uVar11);
  puVar4 = puVar1;
  if (uVar10 <= (ulong)((long)uVar11 >> 3)) {
    puVar4 = param_3;
  }
  puVar6 = __ptr;
  puVar5 = param_2;
  if (puVar4 != param_2) {
    do {
      *puVar6 = *(undefined4 *)puVar5;
      puVar3 = puVar5 + 1;
      puVar6[1] = *(undefined4 *)((long)puVar5 + 4);
      puVar6 = puVar6 + 2;
      puVar5 = puVar3;
    } while (puVar3 != puVar4);
  }
  if (uVar10 <= (ulong)((long)uVar11 >> 3)) {
    param_1[1] = (ulong)puVar6;
    return;
  }
  puVar5 = (undefined8 *)param_1[1];
  if (puVar4 == param_3) {
    param_1[1] = (ulong)puVar5;
    return;
  }
  uVar2 = (long)__ptr - uVar2;
  uVar10 = uVar11;
  if ((long)uVar11 < 0) {
    uVar10 = 0xffffffffffffffff;
  }
  if (0 < (long)uVar10) {
    uVar10 = 1;
  }
  uVar7 = uVar2;
  if ((long)uVar2 <= (long)uVar11) {
    uVar7 = uVar11;
  }
  uVar7 = (long)param_3 + (~(uVar10 * (uVar7 >> 3)) * 8 - (long)param_2);
  if (0x17 < uVar7) {
    uVar9 = uVar11;
    if ((long)uVar11 < 0) {
      uVar9 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar9) {
      uVar9 = 1;
    }
    uVar8 = uVar2;
    if ((long)uVar2 <= (long)uVar11) {
      uVar8 = uVar11;
    }
    uVar9 = uVar9 * (uVar8 >> 3);
    uVar8 = (long)param_3 + (~uVar9 * 8 - (long)param_2) >> 3;
    if ((param_2 + uVar8 + uVar9 + 1 <= puVar5) || (puVar5 + uVar8 + 1 <= puVar1)) {
      if ((long)uVar2 <= (long)uVar11) {
        uVar2 = uVar11;
      }
      uVar11 = (uVar7 >> 3) + 1;
      uVar7 = uVar11 & 0x3ffffffffffffffc;
      puVar4 = puVar5 + uVar7;
      puVar1 = puVar1 + uVar7;
      param_2 = param_2 + uVar10 * (uVar2 >> 3) + 2;
      puVar5 = puVar5 + 2;
      uVar10 = uVar7;
      do {
        puVar3 = param_2 + -1;
        uVar12 = param_2[-2];
        uVar14 = param_2[1];
        uVar13 = *param_2;
        param_2 = param_2 + 4;
        uVar10 = uVar10 - 4;
        puVar5[-1] = *puVar3;
        puVar5[-2] = uVar12;
        puVar5[1] = uVar14;
        *puVar5 = uVar13;
        puVar5 = puVar5 + 4;
      } while (uVar10 != 0);
      puVar5 = puVar4;
      if (uVar11 == uVar7) goto LAB_00932108;
    }
  }
  do {
    puVar3 = puVar1 + 1;
    puVar4 = puVar5 + 1;
    *puVar5 = *puVar1;
    puVar1 = puVar3;
    puVar5 = puVar4;
  } while (param_3 != puVar3);
LAB_00932108:
  param_1[1] = (ulong)puVar4;
  return;
}


// ==== 009327ac  FUN_009327ac  size=376

void FUN_009327ac(long *param_1,ulong param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *pvVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  void *__ptr;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  puVar4 = (undefined8 *)param_1[1];
  if ((ulong)(param_1[2] - (long)puVar4 >> 6) < param_2) {
    lVar9 = (long)puVar4 - *param_1 >> 6;
    uVar1 = lVar9 + param_2;
    if (uVar1 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar6 = param_1[2] - *param_1;
    uVar7 = lVar6 >> 5;
    if (uVar1 <= uVar7) {
      uVar1 = uVar7;
    }
    if (0x1fffffffffffffe < (ulong)(lVar6 >> 6)) {
      uVar1 = 0x3ffffffffffffff;
    }
    if (uVar1 == 0) {
      lVar6 = 0;
    }
    else {
      if (uVar1 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar6 = FUN_0068b3fc(uVar1 << 6);
    }
    puVar5 = (undefined8 *)(lVar6 + lVar9 * 0x40);
    puVar2 = puVar5 + param_2 * 8;
    puVar4 = puVar5;
    do {
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      puVar4[3] = 0x3ff0000000000000;
      puVar4[5] = 0;
      puVar4[6] = 0;
      puVar4[4] = 0;
      *(undefined1 *)(puVar4 + 7) = 0;
      puVar4 = puVar4 + 8;
    } while (puVar4 != puVar2);
    __ptr = (void *)*param_1;
    pvVar3 = (void *)param_1[1];
    if (pvVar3 != __ptr) {
      lVar9 = 0;
      do {
        uVar12 = *(undefined8 *)((long)pvVar3 + lVar9 + -0x40);
        uVar11 = *(undefined8 *)((long)pvVar3 + lVar9 + -0x28);
        uVar10 = *(undefined8 *)((long)pvVar3 + lVar9 + -0x30);
        lVar8 = lVar9 + -0x40;
        *(undefined8 *)((long)puVar5 + lVar9 + -0x38) =
             *(undefined8 *)((long)pvVar3 + lVar9 + -0x38);
        *(undefined8 *)((long)puVar5 + lVar9 + -0x40) = uVar12;
        *(undefined8 *)((long)puVar5 + lVar9 + -0x28) = uVar11;
        *(undefined8 *)((long)puVar5 + lVar9 + -0x30) = uVar10;
        uVar11 = *(undefined8 *)((long)pvVar3 + lVar9 + -0x18);
        uVar10 = *(undefined8 *)((long)pvVar3 + lVar9 + -0x20);
        *(undefined8 *)((long)puVar5 + lVar9 + -0x10) =
             *(undefined8 *)((long)pvVar3 + lVar9 + -0x10);
        *(undefined8 *)((long)puVar5 + lVar9 + -0x18) = uVar11;
        *(undefined8 *)((long)puVar5 + lVar9 + -0x20) = uVar10;
        *(undefined1 *)((long)puVar5 + lVar9 + -8) = *(undefined1 *)((long)pvVar3 + lVar9 + -8);
        lVar9 = lVar8;
      } while ((long)__ptr - (long)pvVar3 != lVar8);
      __ptr = (void *)*param_1;
      puVar5 = (undefined8 *)((long)puVar5 + lVar8);
    }
    *param_1 = (long)puVar5;
    param_1[1] = (long)puVar2;
    param_1[2] = lVar6 + uVar1 * 0x40;
    if (__ptr != (void *)0x0) {
      free(__ptr);
      return;
    }
  }
  else {
    puVar5 = puVar4;
    if (param_2 != 0) {
      puVar5 = puVar4 + param_2 * 8;
      do {
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4[2] = 0;
        puVar4[3] = 0x3ff0000000000000;
        puVar4[5] = 0;
        puVar4[6] = 0;
        puVar4[4] = 0;
        *(undefined1 *)(puVar4 + 7) = 0;
        puVar4 = puVar4 + 8;
      } while (puVar4 != puVar5);
    }
    param_1[1] = (long)puVar5;
  }
  return;
}


// ==== 00932924  FUN_00932924  size=460

void FUN_00932924(long *param_1,ulong param_2)

{
  ulong uVar1;
  void *__ptr;
  void *pvVar2;
  void *__ptr_00;
  long lVar3;
  undefined4 *puVar4;
  long lVar5;
  ulong uVar6;
  undefined4 *puVar7;
  void *pvVar8;
  undefined4 *puVar9;
  
  puVar4 = (undefined4 *)param_1[1];
  if ((ulong)((param_1[2] - (long)puVar4 >> 4) * -0x5555555555555555) < param_2) {
    lVar3 = (long)puVar4 - *param_1 >> 4;
    uVar1 = lVar3 * -0x5555555555555555 + param_2;
    if (0x555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar5 = param_1[2] - *param_1 >> 4;
    uVar6 = lVar5 * 0x5555555555555556;
    if (uVar1 <= uVar6) {
      uVar1 = uVar6;
    }
    if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar5 * -0x5555555555555555)) {
      uVar1 = 0x555555555555555;
    }
    if (uVar1 == 0) {
      lVar5 = 0;
    }
    else {
      if (0x555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar5 = FUN_0068b3fc(uVar1 * 0x30);
    }
    puVar7 = (undefined4 *)(lVar5 + lVar3 * 0x10);
    puVar9 = puVar7 + param_2 * 0xc;
    puVar4 = puVar7;
    do {
      *puVar4 = 0;
      *(undefined8 *)(puVar4 + 4) = 0;
      *(undefined8 *)(puVar4 + 2) = 0;
      *(undefined8 *)(puVar4 + 8) = 0;
      *(undefined8 *)(puVar4 + 6) = 0;
      *(undefined8 *)((long)puVar4 + 0x26) = 0;
      puVar4 = puVar4 + 0xc;
    } while (puVar4 != puVar9);
    __ptr = (void *)*param_1;
    pvVar8 = (void *)param_1[1];
    lVar5 = lVar5 + uVar1 * 0x30;
    if (pvVar8 == __ptr) {
      *param_1 = (long)puVar7;
      param_1[1] = (long)puVar9;
      param_1[2] = lVar5;
    }
    else {
      do {
        puVar7 = puVar7 + -0xc;
        pvVar8 = (void *)((long)pvVar8 + -0x30);
        FUN_00efa4ec(puVar7,pvVar8);
      } while (__ptr != pvVar8);
      __ptr = (void *)*param_1;
      pvVar8 = (void *)param_1[1];
      *param_1 = (long)puVar7;
      param_1[1] = (long)puVar9;
      param_1[2] = lVar5;
      while (pvVar2 = pvVar8, pvVar2 != __ptr) {
        __ptr_00 = *(void **)((long)pvVar2 + -0x28);
        pvVar8 = (void *)((long)pvVar2 + -0x30);
        if (__ptr_00 != (void *)0x0) {
          *(void **)((long)pvVar2 + -0x20) = __ptr_00;
          free(__ptr_00);
        }
      }
    }
    if (__ptr != (void *)0x0) {
      free(__ptr);
      return;
    }
  }
  else {
    puVar7 = puVar4;
    if (param_2 != 0) {
      puVar7 = puVar4 + param_2 * 0xc;
      do {
        *puVar4 = 0;
        *(undefined8 *)(puVar4 + 4) = 0;
        *(undefined8 *)(puVar4 + 2) = 0;
        *(undefined8 *)(puVar4 + 8) = 0;
        *(undefined8 *)(puVar4 + 6) = 0;
        *(undefined8 *)((long)puVar4 + 0x26) = 0;
        puVar4 = puVar4 + 0xc;
      } while (puVar4 != puVar7);
    }
    param_1[1] = (long)puVar7;
  }
  return;
}


// ==== 00932af0  FUN_00932af0  size=400

void FUN_00932af0(long *param_1,ulong param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  long *plVar3;
  long lVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long *__ptr;
  long lVar7;
  undefined8 *puVar8;
  long *plVar9;
  
  __ptr = (long *)param_1[1];
  if ((ulong)(param_1[2] - (long)__ptr >> 5) < param_2) {
    lVar7 = (long)__ptr - *param_1 >> 5;
    uVar1 = lVar7 + param_2;
    if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar4 = param_1[2] - *param_1;
    uVar6 = lVar4 >> 4;
    if (uVar1 <= uVar6) {
      uVar1 = uVar6;
    }
    if (0x3fffffffffffffe < (ulong)(lVar4 >> 5)) {
      uVar1 = 0x7ffffffffffffff;
    }
    if (uVar1 == 0) {
      lVar4 = 0;
    }
    else {
      if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar4 = FUN_0068b3fc(uVar1 << 5);
    }
    puVar8 = (undefined8 *)(lVar4 + lVar7 * 0x20);
    lVar7 = param_2 * 0x20;
    puVar2 = puVar8 + param_2 * 4;
    puVar5 = puVar8;
    do {
      *puVar5 = 0;
      puVar5[1] = 0;
      *(undefined8 *)((long)puVar5 + 0x16) = 0;
      puVar5[2] = 0;
      lVar7 = lVar7 + -0x20;
      puVar5 = puVar5 + 4;
    } while (lVar7 != 0);
    plVar9 = (long *)*param_1;
    lVar4 = lVar4 + uVar1 * 0x20;
    if (__ptr == plVar9) {
      *param_1 = (long)puVar8;
      param_1[1] = (long)puVar2;
      param_1[2] = lVar4;
    }
    else {
      do {
        puVar8 = puVar8 + -4;
        __ptr = __ptr + -4;
        FUN_00ed5fb4(puVar8,__ptr);
      } while (plVar9 != __ptr);
      __ptr = (long *)*param_1;
      plVar9 = (long *)param_1[1];
      *param_1 = (long)puVar8;
      param_1[1] = (long)puVar2;
      param_1[2] = lVar4;
      while (plVar3 = plVar9, plVar3 != __ptr) {
        plVar9 = plVar3 + -4;
        if (*plVar9 != 0) {
          FUN_00932c80(plVar3 + -4);
          free((void *)plVar3[-4]);
        }
      }
    }
    if (__ptr != (long *)0x0) {
      free(__ptr);
      return;
    }
  }
  else {
    plVar9 = __ptr;
    if (param_2 != 0) {
      plVar9 = __ptr + param_2 * 4;
      lVar7 = param_2 << 5;
      do {
        *__ptr = 0;
        __ptr[1] = 0;
        *(undefined8 *)((long)__ptr + 0x16) = 0;
        __ptr[2] = 0;
        lVar7 = lVar7 + -0x20;
        __ptr = __ptr + 4;
      } while (lVar7 != 0);
    }
    param_1[1] = (long)plVar9;
  }
  return;
}


// ==== 00932c80  FUN_00932c80  size=180

void FUN_00932c80(long *param_1)

{
  long *plVar1;
  long *plVar2;
  void *__ptr;
  void *pvVar3;
  long lVar4;
  long *plVar5;
  void *pvVar6;
  long lVar7;
  
  plVar1 = (long *)*param_1;
  plVar5 = (long *)param_1[1];
  while (plVar2 = plVar5, plVar2 != plVar1) {
    pvVar6 = (void *)plVar2[-4];
    plVar5 = plVar2 + -7;
    if (pvVar6 != (void *)0x0) {
      pvVar3 = (void *)plVar2[-3];
      __ptr = pvVar6;
      if (pvVar3 != pvVar6) {
        do {
          pvVar3 = (void *)((long)pvVar3 + -0x20);
          FUN_0068f824(pvVar3);
        } while (pvVar6 != pvVar3);
        __ptr = (void *)plVar2[-4];
      }
      plVar2[-3] = (long)pvVar6;
      free(__ptr);
    }
    lVar7 = *plVar5;
    if (lVar7 != 0) {
      lVar4 = plVar2[-6];
      while (lVar7 != lVar4) {
        lVar4 = lVar4 + -0x20;
                    /* try { // try from 00932d28 to 00932d2f has its CatchHandler @ 00932d34 */
        FUN_00f1ef24(lVar4);
      }
      plVar2[-6] = lVar7;
      free((void *)plVar2[-7]);
    }
  }
  param_1[1] = (long)plVar1;
  return;
}


// ==== 00932d38  FUN_00932d38  size=464

void FUN_00932d38(long *param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *local_68;
  undefined8 *local_60;
  undefined8 *puStack_58;
  long local_50;
  long *local_48;
  
  puVar9 = (undefined8 *)param_1[1];
  lVar7 = param_1[2];
  if ((ulong)((lVar7 - (long)puVar9 >> 3) * 0x6db6db6db6db6db7) < param_2) {
    lVar3 = (long)puVar9 - *param_1 >> 3;
    uVar1 = lVar3 * 0x6db6db6db6db6db7 + param_2;
    if (0x492492492492492 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar2 = lVar7 - *param_1 >> 3;
    uVar4 = lVar2 * -0x2492492492492492;
    if (uVar1 <= uVar4) {
      uVar1 = uVar4;
    }
    local_48 = param_1 + 2;
    if (0x249249249249248 < (ulong)(lVar2 * 0x6db6db6db6db6db7)) {
      uVar1 = 0x492492492492492;
    }
    if (uVar1 == 0) {
      lVar2 = 0;
    }
    else {
      if (0x492492492492492 < uVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar2 = FUN_0068b3fc(uVar1 * 0x38);
    }
    puVar6 = (undefined8 *)(lVar2 + lVar3 * 8);
    lVar3 = param_2 * 0x38;
    puVar5 = puVar6 + param_2 * 7;
    puVar8 = puVar6;
    do {
      *(undefined8 *)((long)puVar8 + 0x2f) = 0;
      puVar8[3] = 0;
      puVar8[2] = 0;
      puVar8[5] = 0;
      puVar8[4] = 0;
      puVar8[1] = 0;
      *puVar8 = 0;
      lVar3 = lVar3 + -0x38;
      puVar8 = puVar8 + 7;
    } while (lVar3 != 0);
    puVar8 = (undefined8 *)*param_1;
    puStack_58 = puVar9;
    if (puVar9 != puVar8) {
      do {
        puVar6 = puVar6 + -7;
        puVar9 = puVar9 + -7;
        FUN_00ed59e0(puVar6,puVar9);
      } while (puVar8 != puVar9);
      puVar9 = (undefined8 *)*param_1;
      lVar7 = param_1[2];
      puStack_58 = (undefined8 *)param_1[1];
    }
    *param_1 = (long)puVar6;
    param_1[1] = (long)puVar5;
    param_1[2] = lVar2 + uVar1 * 0x38;
    local_68 = puVar9;
    local_60 = puVar9;
    local_50 = lVar7;
    FUN_00932fc4(&local_68,puVar9);
    if (local_68 != (undefined8 *)0x0) {
      free(local_68);
    }
  }
  else {
    puVar5 = puVar9;
    if (param_2 != 0) {
      puVar5 = puVar9 + param_2 * 7;
      lVar7 = param_2 * 0x38;
      do {
        *(undefined8 *)((long)puVar9 + 0x2f) = 0;
        puVar9[3] = 0;
        puVar9[2] = 0;
        puVar9[5] = 0;
        puVar9[4] = 0;
        puVar9[1] = 0;
        *puVar9 = 0;
        lVar7 = lVar7 + -0x38;
        puVar9 = puVar9 + 7;
      } while (lVar7 != 0);
    }
    param_1[1] = (long)puVar5;
  }
  return;
}


// ==== 00932f08  FUN_00932f08  size=184

void FUN_00932f08(long param_1,long *param_2)

{
  long *plVar1;
  void *__ptr;
  void *pvVar2;
  long lVar3;
  long *plVar4;
  void *pvVar5;
  long lVar6;
  
  plVar4 = *(long **)(param_1 + 8);
  while (plVar1 = plVar4, plVar1 != param_2) {
    pvVar5 = (void *)plVar1[-4];
    plVar4 = plVar1 + -7;
    if (pvVar5 != (void *)0x0) {
      pvVar2 = (void *)plVar1[-3];
      __ptr = pvVar5;
      if (pvVar2 != pvVar5) {
        do {
          pvVar2 = (void *)((long)pvVar2 + -0x20);
          FUN_0068f824(pvVar2);
        } while (pvVar5 != pvVar2);
        __ptr = (void *)plVar1[-4];
      }
      plVar1[-3] = (long)pvVar5;
      free(__ptr);
    }
    lVar6 = *plVar4;
    if (lVar6 != 0) {
      lVar3 = plVar1[-6];
      while (lVar6 != lVar3) {
        lVar3 = lVar3 + -0x20;
                    /* try { // try from 00932fb4 to 00932fbb has its CatchHandler @ 00932fc0 */
        FUN_00f1ef24(lVar3);
      }
      plVar1[-6] = lVar6;
      free((void *)plVar1[-7]);
    }
  }
  *(long **)(param_1 + 8) = param_2;
  return;
}


// ==== 00932fc4  FUN_00932fc4  size=188

void FUN_00932fc4(long param_1,long param_2)

{
  void *__ptr;
  void *pvVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  void *pvVar5;
  
  lVar3 = *(long *)(param_1 + 0x10);
  while (lVar3 != param_2) {
    *(long **)(param_1 + 0x10) = (long *)(lVar3 + -0x38);
    pvVar5 = *(void **)(lVar3 + -0x20);
    if (pvVar5 != (void *)0x0) {
      pvVar1 = *(void **)(lVar3 + -0x18);
      __ptr = pvVar5;
      if (pvVar1 != pvVar5) {
        do {
          pvVar1 = (void *)((long)pvVar1 + -0x20);
          FUN_0068f824(pvVar1);
        } while (pvVar5 != pvVar1);
        __ptr = *(void **)(lVar3 + -0x20);
      }
      *(void **)(lVar3 + -0x18) = pvVar5;
      free(__ptr);
    }
    lVar4 = *(long *)(lVar3 + -0x38);
    if (lVar4 != 0) {
      lVar2 = *(long *)(lVar3 + -0x30);
      while (lVar4 != lVar2) {
        lVar2 = lVar2 + -0x20;
                    /* try { // try from 00933060 to 00933067 has its CatchHandler @ 00933080 */
        FUN_00f1ef24(lVar2);
      }
      *(long *)(lVar3 + -0x30) = lVar4;
      free(*(void **)(lVar3 + -0x38));
    }
    lVar3 = *(long *)(param_1 + 0x10);
  }
  return;
}


// ==== 00933084  FUN_00933084  size=520

void FUN_00933084(long *param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  undefined4 *puVar10;
  long lVar11;
  void *pvVar12;
  void *pvVar13;
  void *__ptr;
  ulong uVar14;
  long lVar15;
  
  lVar5 = param_1[1];
  if (param_2 <= (ulong)(param_1[2] - lVar5 >> 5)) {
    lVar15 = lVar5;
    if (param_2 != 0) {
      uVar1 = param_2 * 0x20 - 0x20;
      lVar15 = lVar5 + param_2 * 0x20;
      lVar6 = lVar5;
      if (uVar1 != 0) {
        uVar1 = (uVar1 >> 5) + 1;
        uVar9 = uVar1 & 0xffffffffffffffe;
        lVar6 = lVar5 + uVar9 * 0x20;
        puVar10 = (undefined4 *)(lVar5 + 0x38);
        uVar14 = uVar9;
        do {
          puVar10[-8] = 0;
          *puVar10 = 0;
          uVar14 = uVar14 - 2;
          puVar10 = puVar10 + 0x10;
        } while (uVar14 != 0);
        if (uVar1 == uVar9) goto LAB_0093315c;
      }
      do {
        *(undefined4 *)(lVar6 + 0x18) = 0;
        lVar6 = lVar6 + 0x20;
      } while (lVar15 != lVar6);
    }
LAB_0093315c:
    param_1[1] = lVar15;
    return;
  }
  lVar15 = *param_1;
  uVar14 = lVar5 - lVar15;
  uVar1 = ((long)uVar14 >> 5) + param_2;
  if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar6 = param_1[2] - lVar15;
  uVar9 = lVar6 >> 4;
  if (uVar1 <= uVar9) {
    uVar1 = uVar9;
  }
  if (0x3fffffffffffffe < (ulong)(lVar6 >> 5)) {
    uVar1 = 0x7ffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar6 = 0;
  }
  else {
    if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar6 = FUN_0068b3fc(uVar1 << 5);
  }
  lVar11 = lVar6 + ((long)uVar14 >> 5) * 0x20;
  uVar9 = param_2 * 0x20 - 0x20;
  lVar2 = lVar11 + param_2 * 0x20;
  lVar7 = lVar11;
  if (uVar9 != 0) {
    uVar4 = uVar14;
    if ((long)uVar14 < 0) {
      uVar4 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar4) {
      uVar4 = 1;
    }
    uVar3 = lVar15 - lVar5;
    if (lVar15 - lVar5 <= (long)uVar14) {
      uVar3 = uVar14;
    }
    uVar14 = (uVar9 >> 5) + 1;
    uVar8 = uVar14 & 0xffffffffffffffe;
    lVar7 = lVar11 + uVar8 * 0x20;
    puVar10 = (undefined4 *)(lVar6 + uVar4 * (uVar3 >> 5) * 0x20 + 0x38);
    uVar9 = uVar8;
    do {
      puVar10[-8] = 0;
      *puVar10 = 0;
      uVar9 = uVar9 - 2;
      puVar10 = puVar10 + 0x10;
    } while (uVar9 != 0);
    if (uVar14 == uVar8) goto LAB_009331e8;
  }
  do {
    *(undefined4 *)(lVar7 + 0x18) = 0;
    lVar7 = lVar7 + 0x20;
  } while (lVar2 != lVar7);
LAB_009331e8:
  pvVar12 = (void *)*param_1;
  pvVar13 = (void *)param_1[1];
  __ptr = pvVar12;
  if (pvVar13 != pvVar12) {
    do {
      lVar11 = lVar11 + -0x20;
      pvVar13 = (void *)((long)pvVar13 + -0x20);
      FUN_00933290(lVar11,pvVar13);
    } while (pvVar12 != pvVar13);
    pvVar12 = (void *)param_1[1];
    __ptr = (void *)*param_1;
  }
  *param_1 = lVar11;
  param_1[1] = lVar2;
  param_1[2] = lVar6 + uVar1 * 0x20;
  while (__ptr != pvVar12) {
    pvVar12 = (void *)((long)pvVar12 + -0x20);
                    /* try { // try from 00933234 to 0093323b has its CatchHandler @ 0093328c */
    FUN_00f1ef24(pvVar12);
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00933290  FUN_00933290  size=208

void FUN_00933290(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  *(undefined4 *)(param_1 + 3) = 0;
  if (param_1 == param_2) {
    return;
  }
  switch(*(undefined4 *)(param_2 + 3)) {
  case 0:
    return;
  case 1:
                    /* try { // try from 009332d0 to 00933353 has its CatchHandler @ 00933360 */
    FUN_00f1ef24(param_1);
    *(undefined4 *)(param_1 + 3) = 1;
    uVar3 = param_2[1];
    uVar2 = *param_2;
    param_1[2] = param_2[2];
    param_1[1] = uVar3;
    *param_1 = uVar2;
    goto LAB_00933344;
  case 2:
    FUN_00f1ef24(param_1);
    uVar1 = 2;
    break;
  case 3:
    FUN_00f1ef24(param_1);
    uVar1 = 3;
    break;
  case 4:
    FUN_00f1ef24(param_1);
    uVar1 = 4;
    break;
  default:
    goto switchD_009332cc_default;
  }
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = uVar1;
  *param_1 = 0;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
LAB_00933344:
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
switchD_009332cc_default:
  FUN_00f1ef24(param_2);
  return;
}


// ==== 00933364  FUN_00933364  size=216

undefined8 * FUN_00933364(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if (param_1 == param_2) {
    return param_1;
  }
                    /* try { // try from 0093337c to 0093342b has its CatchHandler @ 0093343c */
  FUN_00f1ef24(param_1);
  switch(*(undefined4 *)(param_2 + 3)) {
  case 0:
    return param_1;
  case 1:
    FUN_00f1ef24(param_1);
    *(undefined4 *)(param_1 + 3) = 1;
    uVar3 = param_2[1];
    uVar2 = *param_2;
    param_1[2] = param_2[2];
    param_1[1] = uVar3;
    *param_1 = uVar2;
    goto LAB_0093341c;
  case 2:
    FUN_00f1ef24(param_1);
    uVar1 = 2;
    break;
  case 3:
    FUN_00f1ef24(param_1);
    uVar1 = 3;
    break;
  case 4:
    FUN_00f1ef24(param_1);
    uVar1 = 4;
    break;
  default:
    goto switchD_009333a4_default;
  }
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = uVar1;
  *param_1 = 0;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
LAB_0093341c:
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
switchD_009333a4_default:
  FUN_00f1ef24(param_2);
  return param_1;
}


// ==== 00933440  FUN_00933440  size=396

void FUN_00933440(long *param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  void *__ptr;
  long lVar3;
  ulong uVar4;
  void *pvVar5;
  long lVar6;
  long lVar7;
  
  lVar6 = param_1[1];
  if ((ulong)(param_1[2] - lVar6 >> 5) < param_2) {
    lVar6 = lVar6 - *param_1 >> 5;
    uVar1 = lVar6 + param_2;
    if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar3 = param_1[2] - *param_1;
    uVar4 = lVar3 >> 4;
    if (uVar1 <= uVar4) {
      uVar1 = uVar4;
    }
    if (0x3fffffffffffffe < (ulong)(lVar3 >> 5)) {
      uVar1 = 0x7ffffffffffffff;
    }
    if (uVar1 == 0) {
      lVar3 = 0;
    }
    else {
      if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar3 = FUN_0068b3fc(uVar1 << 5);
    }
    lVar7 = lVar3 + lVar6 * 0x20;
    lVar6 = 0;
    lVar3 = lVar3 + uVar1 * 0x20;
    lVar2 = lVar7 + param_2 * 0x20;
    do {
                    /* try { // try from 0093350c to 0093350f has its CatchHandler @ 009335d8 */
      FUN_00f168c0(lVar7 + lVar6);
      lVar6 = lVar6 + 0x20;
    } while (param_2 * 0x20 - lVar6 != 0);
    __ptr = (void *)*param_1;
    pvVar5 = (void *)param_1[1];
    if (pvVar5 == __ptr) {
      *param_1 = lVar7;
      param_1[1] = lVar2;
      param_1[2] = lVar3;
    }
    else {
      do {
        lVar7 = lVar7 + -0x20;
        pvVar5 = (void *)((long)pvVar5 + -0x20);
        FUN_00f168e0(lVar7,pvVar5);
      } while (__ptr != pvVar5);
      __ptr = (void *)*param_1;
      pvVar5 = (void *)param_1[1];
      *param_1 = lVar7;
      param_1[1] = lVar2;
      param_1[2] = lVar3;
      while (pvVar5 != __ptr) {
        pvVar5 = (void *)((long)pvVar5 + -0x20);
        FUN_0068f824(pvVar5);
      }
    }
    if (__ptr != (void *)0x0) {
      free(__ptr);
      return;
    }
  }
  else {
    lVar3 = lVar6;
    if (param_2 != 0) {
      lVar3 = lVar6 + param_2 * 0x20;
      lVar7 = param_2 << 5;
      do {
                    /* try { // try from 009334d0 to 009334d7 has its CatchHandler @ 009335cc */
        FUN_00f168c0(lVar6);
        lVar7 = lVar7 + -0x20;
        lVar6 = lVar6 + 0x20;
      } while (lVar7 != 0);
    }
    param_1[1] = lVar3;
  }
  return;
}


// ==== 00933638  FUN_00933638  size=84

undefined4
FUN_00933638(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6)

{
  undefined4 uVar1;
  long *plVar2;
  
  uVar1 = FUN_00981f24(param_2,param_3,param_4,param_5,param_6);
  plVar2 = *(long **)PTR_DAT_01997910;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0xf8))(plVar2,uVar1,0);
  }
  return uVar1;
}


// ==== 0093368c  FUN_0093368c  size=32

undefined8
FUN_0093368c(undefined8 param_1,undefined8 param_2,undefined8 param_3,uint param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 extraout_x1;
  
  FUN_00952f64(param_7,param_2,param_3,param_4 & 1,param_5,param_6,param_8);
  return extraout_x1;
}


// ==== 009374ac  FUN_009374ac  size=180

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009374ac(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
                 undefined8 *param_5,undefined8 param_6)

{
  byte bVar1;
  byte bVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  double dVar8;
  
  *param_1 = param_2;
  param_1[1] = param_3;
  puVar7 = PTR_DAT_0199ae18;
  puVar6 = PTR_DAT_0199ae10;
  puVar5 = PTR_DAT_0199ae08;
  param_1[2] = *param_4;
  uVar4 = _UNK_00415c78;
  uVar3 = _DAT_00415c70;
  param_1[3] = *param_5;
  bVar1 = puVar5[0x10];
  bVar2 = puVar6[0x10];
  dVar8 = *(double *)(puVar7 + 0x10);
  param_1[5] = 0;
  param_1[10] = 0;
  param_1[0xe] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  param_1[0x23] = 0;
  param_1[0x22] = 0;
  param_1[0x25] = 0;
  param_1[0x24] = 0;
  param_1[0x27] = 0;
  param_1[0x26] = 0;
  param_1[9] = uVar4;
  param_1[8] = uVar3;
  param_1[0xd] = uVar4;
  param_1[0xc] = uVar3;
  *(undefined4 *)(param_1 + 6) = 0xc11cf564;
  *(undefined4 *)(param_1 + 0xb) = 0;
  *(undefined4 *)(param_1 + 0xf) = 0;
  param_1[0x10] = param_2;
  param_1[0x11] = param_2;
  param_1[0x13] = 0xffffffffffffffff;
  param_1[0x12] = 0xffffffffffffffff;
  param_1[0x15] = 0xffffffffffffffff;
  param_1[0x14] = 0xffffffffffffffff;
  *(byte *)(param_1 + 4) = bVar1 & 1;
  *(byte *)((long)param_1 + 0x21) = bVar2 & 1;
  *(float *)((long)param_1 + 0x24) = (float)dVar8;
  param_1[0x28] = param_6;
  return;
}


// ==== 00937560  FUN_00937560  size=112

void FUN_00937560(long param_1)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(param_1 + 0x128);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x130) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x110);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x118) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0xf8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x100) = pvVar1;
    free(pvVar1);
  }
  if (*(void **)(param_1 + 0xe0) != (void *)0x0) {
    free(*(void **)(param_1 + 0xe0));
  }
  pvVar1 = *(void **)(param_1 + 200);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0xd0) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0xb0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0xb8) = pvVar1;
    free(pvVar1);
    return;
  }
  return;
}


// ==== 009375d0  FUN_009375d0  size=2416

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_009375d0(long *param_1,float *param_2,long param_3)

{
  ulong uVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  long lVar8;
  long lVar9;
  undefined *puVar10;
  undefined *puVar11;
  byte bVar12;
  int iVar13;
  ulong uVar14;
  undefined4 uVar15;
  float *pfVar16;
  undefined4 uVar17;
  long lVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  float fVar25;
  float fVar26;
  float fVar27;
  undefined1 auVar28 [16];
  double dVar29;
  double dVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  double dVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  double dVar50;
  float fVar51;
  undefined1 auVar52 [16];
  float fVar53;
  float fVar55;
  undefined1 auVar54 [16];
  float fVar56;
  undefined1 local_b8 [4];
  undefined4 local_b4;
  undefined4 local_b0;
  undefined *local_a8;
  ulong local_a0;
  undefined4 local_98;
  uint uStack_94;
  void *local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  byte local_78;
  undefined7 uStack_77;
  long local_70;
  void *local_68;
  long local_60;
  long local_58;
  
  param_1[0x13] = -1;
  param_1[0x12] = -1;
  param_1[0x15] = -1;
  param_1[0x14] = -1;
  lVar9 = _UNK_00415c78;
  lVar8 = _DAT_00415c70;
  *(undefined4 *)(param_1 + 0xf) = 0;
  *(undefined4 *)(param_1 + 0xb) = 0;
  param_1[0xe] = 0;
  param_1[10] = 0;
  param_1[0x17] = param_1[0x16];
  param_1[0x1a] = param_1[0x19];
  param_1[0xd] = lVar9;
  param_1[0xc] = lVar8;
  param_1[9] = lVar9;
  param_1[8] = lVar8;
  *(long *)(param_2 + 2) = lVar9;
  *(long *)param_2 = lVar8;
  param_2[4] = 0.0;
  param_2[5] = 0.0;
  param_2[6] = 0.0;
  local_58 = param_1[2];
  FUN_00cbffb8(*param_1,&local_58,param_1 + 0x22);
  local_60 = param_1[3];
  FUN_00cbffb8(*param_1,&local_60,param_1 + 0x25);
  puVar10 = PTR_PTR_0199adf8;
  if ((*(byte *)param_1[0x28] & 1) != 0) {
    uVar17 = 0x2c6;
    goto LAB_00937940;
  }
  if (2 < (*(uint *)(PTR_PTR_0199adf8 + 0x10) & 0xf)) {
    lVar18 = *param_1;
    iVar13 = (**(code **)(*(long *)(lVar18 + 0x2b0) + 0x30))(lVar18 + 0x2b0,param_1 + 2);
    FUN_0071614c(&local_78,*(long *)(lVar18 + 0x360) + (long)iVar13 * 0xc0);
                    /* try { // try from 009376c8 to 009376e3 has its CatchHandler @ 00937f98 */
    FUN_01911fec(&local_a8,&local_78,0,8,&local_78);
    puVar11 = PTR_PTR_0199adf8;
    uVar14 = (ulong)local_a8 >> 1 & 0x7f;
    uVar1 = (ulong)&local_a8 | 1;
    if (((ulong)local_a8 & 1) != 0) {
      uVar14 = local_a0;
      uVar1 = CONCAT44(uStack_94,local_98);
    }
                    /* try { // try from 0093770c to 0093772b has its CatchHandler @ 00937f80 */
    FUN_006a0064(PTR_PTR_0199adf8,3,"Total map points in base map (uid: {}): {}",0x2a,uVar1,uVar14,
                 param_1[0x23] - param_1[0x22] >> 2);
    if (((ulong)local_a8 & 1) == 0) {
      if ((local_78 & 1) == 0) goto LAB_0093773c;
LAB_0093776c:
      free(local_68);
      uVar2 = *(uint *)(puVar11 + 0x10);
    }
    else {
      free((void *)CONCAT44(uStack_94,local_98));
      if ((local_78 & 1) != 0) goto LAB_0093776c;
LAB_0093773c:
      uVar2 = *(uint *)(puVar11 + 0x10);
    }
    if (2 < (uVar2 & 0xf)) {
      lVar18 = *param_1;
      iVar13 = (**(code **)(*(long *)(lVar18 + 0x2b0) + 0x30))(lVar18 + 0x2b0,param_1 + 3);
      FUN_0071614c(&local_78,*(long *)(lVar18 + 0x360) + (long)iVar13 * 0xc0);
                    /* try { // try from 009377b0 to 009377cb has its CatchHandler @ 00937f64 */
      FUN_01911fec(&local_a8,&local_78,0,8,&local_78);
      uVar14 = (ulong)((byte)local_a8 >> 1);
      uVar1 = (ulong)&local_a8 | 1;
      if (((ulong)local_a8 & 1) != 0) {
        uVar14 = local_a0;
        uVar1 = CONCAT44(uStack_94,local_98);
      }
                    /* try { // try from 009377f4 to 0093780f has its CatchHandler @ 00937f60 */
      FUN_006a0064(PTR_PTR_0199adf8,3,"Total map points in input map (uid: {}): {}",0x2b,uVar1,
                   uVar14,param_1[0x26] - param_1[0x25] >> 2);
      if (((byte)local_a8 & 1) != 0) {
        free((void *)CONCAT44(uStack_94,local_98));
      }
      if ((local_78 & 1) != 0) {
        free(local_68);
      }
    }
  }
  FUN_00937fb4(param_1);
  if ((*(byte *)param_1[0x28] & 1) != 0) {
    uVar17 = 0x2d0;
LAB_00937940:
    *(undefined4 *)(param_3 + 0x1e8) = uVar17;
    return 0;
  }
  if (2 < (*(uint *)(puVar10 + 0x10) & 0xf)) {
    FUN_0069c7cc(PTR_PTR_0199adf8,3,
                 "Found {} matched 3D points between base and input maps with multiple descriptors",
                 0x50,(param_1[0x17] - param_1[0x16] >> 4) * 0x6db6db6db6db6db7);
  }
  *(int *)(param_3 + 0x74) = (int)((ulong)(param_1[0x17] - param_1[0x16]) >> 4) * -0x49249249;
  if ((long *)(param_3 + 0x1f0) != param_1 + 0x1f) {
    FUN_006e18bc((long *)(param_3 + 0x1f0),param_1[0x1f],param_1[0x20]);
  }
  puVar11 = PTR_DAT_0199ae28;
  uVar14 = (param_1[0x17] - param_1[0x16] >> 4) * 0x6db6db6db6db6db7;
  if (uVar14 < (ulong)(long)*(int *)(PTR_DAT_0199ae20 + 0x10)) {
    if ((puVar10[0x10] & 0xe) != 0) {
      FUN_00939270(PTR_PTR_0199adf8,2,"Alignment failed, {} matched < {} required inliers",0x32,
                   uVar14,*(undefined4 *)(PTR_DAT_0199ae20 + 0x10));
    }
    uVar17 = 0x78;
    goto LAB_00937940;
  }
  local_98 = 0xc11cf564;
  local_a8 = PTR_DAT_0199ae28 + 0x10;
  uStack_94 = CONCAT31(uStack_94._1_3_,PTR_DAT_0199ae08[0x10]) & 0xffffff01;
  local_a0 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_90 = (void *)0x0;
  local_b8[0] = 0;
  local_b4 = 0;
  local_b0 = 0;
                    /* try { // try from 009379dc to 00937a0f has its CatchHandler @ 00937f68 */
  bVar12 = FUN_00bde9b0(&local_a8,param_1 + 0x16,*(undefined4 *)(PTR_DAT_0199ae20 + 0x10),
                        *(undefined4 *)(PTR_DAT_0199ae38 + 0x10),param_2,1,local_b8,
                        *(undefined4 *)(PTR_DAT_0199ae40 + 0x10));
  if ((*(byte *)param_1[0x28] & 1) != 0) {
    uVar17 = 0;
    *(undefined4 *)(param_3 + 0x1e8) = 0x2da;
    goto LAB_00937f28;
  }
  FUN_00767ef8(param_1 + 0x1c,&local_90);
                    /* try { // try from 00937a10 to 00937a1f has its CatchHandler @ 00937f5c */
  FUN_0093845c(&local_78,param_1,1);
  pfVar16 = (float *)CONCAT71(uStack_77,local_78);
  uVar14 = (local_70 - (long)pfVar16 >> 4) * 0x6db6db6db6db6db7;
  if (local_70 - (long)pfVar16 == 0) {
    dVar30 = 0.0;
  }
  else {
    fVar20 = *param_2;
    fVar19 = param_2[1];
    fVar31 = pfVar16[4];
    fVar26 = pfVar16[5];
    fVar21 = param_2[2];
    fVar22 = param_2[3];
    fVar33 = pfVar16[3];
    fVar35 = fVar21 * fVar33 - fVar26 * fVar20;
    fVar34 = fVar19 * fVar26 - fVar21 * fVar31;
    fVar40 = fVar31 * fVar20 - fVar19 * fVar33;
    fVar35 = fVar35 + fVar35;
    fVar34 = fVar34 + fVar34;
    fVar40 = fVar40 + fVar40;
    fVar26 = pfVar16[2] -
             (param_2[6] + (fVar20 * fVar35 - fVar19 * fVar34) + fVar22 + fVar40 * fVar26);
    fVar31 = pfVar16[1] -
             (param_2[5] + fVar22 + fVar35 * fVar31 + (fVar21 * fVar34 - fVar20 * fVar40));
    fVar33 = *pfVar16 -
             (param_2[4] + fVar22 + fVar34 * fVar33 + (fVar19 * fVar40 - fVar21 * fVar35));
    uVar1 = uVar14;
    if (uVar14 < 2) {
      uVar1 = 1;
    }
    dVar30 = (double)(fVar33 + fVar33 * (fVar31 + fVar31 * fVar26 * fVar26)) + 0.0;
    if (1 < uVar14) {
      lVar18 = uVar1 - 1;
      pfVar16 = pfVar16 + 0x21;
      do {
        fVar26 = pfVar16[-1];
        fVar31 = *pfVar16;
        fVar33 = pfVar16[-2];
        lVar18 = lVar18 + -1;
        fVar35 = fVar21 * fVar33 - fVar31 * fVar20;
        fVar34 = fVar19 * fVar31 - fVar21 * fVar26;
        fVar40 = fVar26 * fVar20 - fVar19 * fVar33;
        fVar35 = fVar35 + fVar35;
        fVar34 = fVar34 + fVar34;
        fVar40 = fVar40 + fVar40;
        fVar31 = pfVar16[-3] -
                 (param_2[6] + (fVar20 * fVar35 - fVar19 * fVar34) + fVar22 + fVar40 * fVar31);
        fVar26 = pfVar16[-4] -
                 (param_2[5] + fVar22 + fVar35 * fVar26 + (fVar21 * fVar34 - fVar20 * fVar40));
        fVar33 = pfVar16[-5] -
                 (param_2[4] + fVar22 + fVar34 * fVar33 + (fVar19 * fVar40 - fVar21 * fVar35));
        dVar30 = dVar30 + (double)(fVar33 + fVar33 * (fVar26 + fVar26 * fVar31 * fVar31));
        pfVar16 = pfVar16 + 0x1c;
      } while (lVar18 != 0);
    }
  }
  dVar29 = SQRT(dVar30 / (double)uVar14);
  if (2 < (*(uint *)(puVar10 + 0x10) & 0xf)) {
                    /* try { // try from 00937bc8 to 00937beb has its CatchHandler @ 00937f40 */
    auVar52._8_8_ = 0;
    auVar52._0_8_ = dVar29;
    FUN_006c2d14(auVar52,PTR_PTR_0199adf8,3,"Alignment success: {}    alignment RMSE: {}",0x2b,
                 bVar12 & 1);
    uVar14 = (local_70 - CONCAT71(uStack_77,local_78) >> 4) * 0xb6db6db7;
  }
  puVar10 = PTR_DAT_0199ae48;
  *(int *)(param_3 + 0x7c) = (int)uVar14;
  *(undefined4 *)(param_3 + 0x80) = local_b0;
  *(byte *)(param_3 + 0x84) = bVar12 & 1;
  *(double *)(param_3 + 0xe8) = dVar30;
  *(double *)(param_3 + 0xf0) = dVar29;
  *(undefined4 *)(param_3 + 0x78) = local_b4;
  if (dVar29 <= *(double *)(puVar10 + 0x10)) {
    if ((bVar12 & 1) == 0) {
      uVar15 = 0x79;
      goto LAB_00937f04;
    }
    if ((*(byte *)param_1[0x28] & 1) != 0) {
      uVar15 = 0x2e4;
      goto LAB_00937f04;
    }
    fVar32 = param_2[6];
    fVar36 = -(float)param_1[8];
    fVar38 = -(float)((ulong)param_1[8] >> 0x20);
    fVar20 = -*(float *)(param_1 + 9);
    fVar39 = *(float *)((long)param_1 + 0x4c);
    auVar23._0_4_ = fVar36 * fVar36;
    auVar23._4_4_ = fVar38 * fVar38;
    auVar23._8_4_ = fVar20 * fVar20;
    auVar23._12_4_ = fVar39 * fVar39;
    auVar52 = NEON_ext(auVar23,auVar23,8,1);
    fVar19 = SQRT(auVar23._0_4_ + auVar23._4_4_ + auVar52._0_4_ + auVar52._4_4_);
    fVar26 = *(float *)(param_1 + 10);
    fVar35 = param_2[2];
    fVar40 = param_2[3];
    fVar36 = fVar36 / fVar19;
    fVar38 = fVar38 / fVar19;
    fVar20 = fVar20 / fVar19;
    fVar39 = fVar39 / fVar19;
    fVar19 = (float)*(long *)(param_2 + 4);
    fVar25 = (float)((ulong)*(long *)(param_2 + 4) >> 0x20);
    auVar4._4_4_ = fVar38;
    auVar4._0_4_ = fVar36;
    auVar4._8_4_ = fVar20;
    auVar4._12_4_ = fVar39;
    auVar5._4_4_ = fVar38;
    auVar5._0_4_ = fVar36;
    auVar5._8_4_ = fVar20;
    auVar5._12_4_ = fVar39;
    auVar52 = NEON_ext(auVar4,auVar5,8,1);
    auVar6._4_4_ = fVar38;
    auVar6._0_4_ = fVar36;
    auVar6._8_4_ = fVar20;
    auVar6._12_4_ = fVar39;
    auVar7._4_4_ = fVar38;
    auVar7._0_4_ = fVar36;
    auVar7._8_4_ = fVar20;
    auVar7._12_4_ = fVar39;
    auVar54 = NEON_ext(auVar6,auVar7,4,1);
    fVar22 = (float)((ulong)*(undefined8 *)((long)param_1 + 0x54) >> 0x20);
    fVar34 = (float)((ulong)*(long *)param_2 >> 0x20);
    fVar31 = auVar52._0_4_;
    fVar42 = auVar54._0_4_;
    fVar44 = auVar54._4_4_;
    dVar29 = (double)CONCAT44(fVar44 * fVar19,fVar42 * fVar32) -
             (double)CONCAT44(fVar36 * fVar32,fVar31 * fVar25);
    fVar21 = (float)*(undefined8 *)((long)param_1 + 0x54);
    dVar50 = (double)CONCAT44(fVar22 * fVar36,fVar21 * fVar31) -
             (double)CONCAT44(fVar26 * fVar44,fVar22 * fVar42);
    fVar33 = (float)*(long *)param_2;
    fVar41 = (fVar33 * fVar39 + fVar40 * fVar36 + fVar35 * fVar38) - fVar34 * fVar20;
    fVar27 = ((fVar40 * fVar39 - fVar33 * fVar36) - fVar38 * fVar34) - fVar35 * fVar20;
    fVar43 = fVar36 * fVar25 - fVar38 * fVar19;
    dVar30 = (double)CONCAT44(fVar35 * fVar39 + fVar44 * fVar40 + fVar34 * fVar36,
                              fVar34 * fVar39 + fVar42 * fVar40 + fVar33 * fVar31) -
             (double)CONCAT44(fVar33 * fVar38,fVar36 * fVar35);
    fVar43 = fVar43 + fVar43;
    fVar47 = SUB84(dVar29,0);
    fVar48 = (float)((ulong)dVar29 >> 0x20);
    fVar47 = fVar47 + fVar47;
    fVar48 = fVar48 + fVar48;
    fVar35 = SUB84(dVar30,0);
    fVar56 = fVar26 * fVar38 - fVar21 * fVar36;
    fVar37 = (float)((ulong)dVar30 >> 0x20);
    fVar56 = fVar56 + fVar56;
    fVar49 = SUB84(dVar50,0);
    fVar51 = (float)((ulong)dVar50 >> 0x20);
    fVar49 = fVar49 + fVar49;
    fVar51 = fVar51 + fVar51;
    dVar30 = (double)CONCAT44(fVar44 * fVar47,fVar42 * fVar43) -
             (double)CONCAT44(fVar36 * fVar43,fVar31 * fVar48);
    dVar29 = (double)CONCAT44(fVar44 * fVar49,fVar42 * fVar56) -
             (double)CONCAT44(fVar36 * fVar56,fVar31 * fVar51);
    auVar24._0_4_ = fVar41 * fVar41;
    auVar24._4_4_ = fVar35 * fVar35;
    auVar24._8_4_ = fVar37 * fVar37;
    auVar24._12_4_ = fVar27 * fVar27;
    auVar52 = NEON_ext(auVar24,auVar24,8,1);
    fVar40 = *(float *)(param_1 + 0xd);
    fVar34 = *(float *)((long)param_1 + 0x6c);
    fVar20 = SQRT(auVar24._0_4_ + auVar24._4_4_ + auVar52._0_4_ + auVar52._4_4_);
    fVar33 = (float)((ulong)param_1[0xc] >> 0x20);
    auVar28._0_4_ = fVar41 / fVar20;
    auVar28._4_4_ = fVar35 / fVar20;
    auVar28._8_4_ = fVar37 / fVar20;
    auVar28._12_4_ = fVar27 / fVar20;
    fVar31 = (float)param_1[0xc];
    auVar52 = NEON_ext(auVar28,auVar28,4,1);
    fVar53 = auVar52._0_4_;
    fVar55 = auVar52._4_4_;
    auVar52 = NEON_ext(auVar28,auVar28,8,1);
    fVar35 = auVar52._0_4_;
    fVar42 = ((fVar34 * auVar28._12_4_ - fVar31 * auVar28._0_4_) - fVar33 * auVar28._4_4_) -
             fVar40 * auVar28._8_4_;
    dVar45 = (double)CONCAT44(fVar40 * auVar28._12_4_ + fVar55 * fVar34 + fVar33 * auVar28._0_4_,
                              fVar33 * auVar28._12_4_ + fVar53 * fVar34 + fVar31 * fVar35) -
             (double)CONCAT44(fVar31 * auVar28._4_4_,auVar28._0_4_ * fVar40);
    fVar37 = *(float *)(param_1 + 0xf);
    fVar20 = (float)param_1[0xe];
    fVar41 = (float)((ulong)param_1[0xe] >> 0x20);
    dVar50 = (double)CONCAT44(fVar55 * fVar20,fVar53 * fVar37) -
             (double)CONCAT44(auVar28._0_4_ * fVar37,fVar35 * fVar41);
    fVar27 = auVar28._0_4_ * fVar41 - auVar28._4_4_ * fVar20;
    fVar27 = fVar27 + fVar27;
    fVar40 = (fVar31 * auVar28._12_4_ + fVar34 * auVar28._0_4_ + fVar40 * auVar28._4_4_) -
             fVar33 * auVar28._8_4_;
    fVar31 = SUB84(dVar50,0);
    fVar31 = fVar31 + fVar31;
    fVar34 = (float)((ulong)dVar50 >> 0x20);
    fVar34 = fVar34 + fVar34;
    fVar44 = SUB84(dVar45,0);
    fVar46 = (float)((ulong)dVar45 >> 0x20);
    dVar50 = (double)CONCAT44(fVar55 * fVar31,fVar53 * fVar27) -
             (double)CONCAT44(auVar28._0_4_ * fVar27,fVar35 * fVar34);
    fVar33 = fVar40 * fVar40;
    fVar35 = fVar44 * fVar44;
    param_2[6] = (fVar36 * fVar51 - fVar38 * fVar49) + (fVar56 * fVar39 - fVar22) +
                 (fVar36 * fVar48 - fVar38 * fVar47) + fVar32 + fVar43 * fVar39 +
                 (auVar28._0_4_ * fVar34 - auVar28._4_4_ * fVar31) +
                 fVar37 + fVar27 * auVar28._12_4_;
    auVar54._4_4_ = fVar35;
    auVar54._0_4_ = fVar33;
    auVar54._8_4_ = fVar46 * fVar46;
    auVar54._12_4_ = fVar42 * fVar42;
    auVar3._4_4_ = fVar35;
    auVar3._0_4_ = fVar33;
    auVar3._8_4_ = fVar46 * fVar46;
    auVar3._12_4_ = fVar42 * fVar42;
    auVar52 = NEON_ext(auVar54,auVar3,8,1);
    fVar22 = SQRT(fVar33 + fVar35 + auVar52._0_4_ + auVar52._4_4_);
    *(long *)(param_2 + 4) =
         CONCAT44(-fVar21 + fVar51 * fVar39 + (float)((ulong)dVar29 >> 0x20) +
                  fVar25 + fVar48 * fVar39 + (float)((ulong)dVar30 >> 0x20) +
                  fVar41 + fVar34 * auVar28._12_4_ + (float)((ulong)dVar50 >> 0x20),
                  -fVar26 + fVar49 * fVar39 + SUB84(dVar29,0) +
                  fVar19 + fVar47 * fVar39 + SUB84(dVar30,0) +
                  fVar20 + fVar31 * auVar28._12_4_ + SUB84(dVar50,0));
    param_2[4] = fVar46 / fVar22;
    param_2[5] = fVar42 / fVar22;
    *param_2 = fVar40 / fVar22;
    param_2[1] = fVar44 / fVar22;
    *(float *)(param_3 + 0xa0) = fVar46 / fVar22;
    *(float *)(param_3 + 0xa4) = fVar42 / fVar22;
    *(float *)(param_3 + 0x90) = fVar40 / fVar22;
    *(float *)(param_3 + 0x94) = fVar44 / fVar22;
    uVar17 = 1;
    *(float *)(param_3 + 0xa0) = param_2[4];
    *(float *)(param_3 + 0xa4) = param_2[5];
    *(float *)(param_3 + 0xa8) = param_2[6];
  }
  else {
    uVar15 = 0x7a;
LAB_00937f04:
    uVar17 = 0;
    *(undefined4 *)(param_3 + 0x1e8) = uVar15;
    param_2[4] = 0.0;
    param_2[5] = 0.0;
    param_2[6] = 0.0;
    *(long *)(param_2 + 2) = lVar9;
    *(long *)param_2 = lVar8;
  }
  if ((void *)CONCAT71(uStack_77,local_78) != (void *)0x0) {
    free((void *)CONCAT71(uStack_77,local_78));
  }
LAB_00937f28:
  local_a8 = puVar11 + 0x10;
  if (local_90 == (void *)0x0) {
    return uVar17;
  }
  free(local_90);
  return uVar17;
}


// ==== 00937fb4  FUN_00937fb4  size=1000

void FUN_00937fb4(undefined8 *param_1)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  int iVar5;
  int iVar6;
  size_t sVar7;
  void *pvVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  long lVar13;
  uint uVar14;
  undefined8 *puVar15;
  char *pcVar16;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 *local_68;
  undefined8 *local_60;
  undefined8 local_58;
  undefined8 *local_50;
  undefined8 *local_48;
  undefined8 local_40;
  ushort local_34 [2];
  
  puVar3 = PTR_PTR_0199adf8;
  local_34[0] = 0;
  plVar9 = (long *)param_1[1];
  plVar11 = (long *)*plVar9;
  if ((long *)*plVar9 == plVar9 + 1) {
    uVar14 = 0;
    plVar11 = (long *)plVar9[3];
    if ((long *)plVar9[3] == plVar9 + 4) goto LAB_009380c4;
  }
  else {
    do {
      plVar10 = plVar11;
      plVar12 = (long *)plVar10[1];
      if ((long *)plVar10[1] == (long *)0x0) {
        plVar12 = plVar10 + 2;
        plVar11 = (long *)*plVar12;
        if ((long *)*plVar11 != plVar10) {
          do {
            lVar13 = *plVar12;
            plVar12 = (long *)(lVar13 + 0x10);
            plVar11 = (long *)*plVar12;
          } while (*plVar11 != lVar13);
        }
      }
      else {
        do {
          plVar11 = plVar12;
          plVar12 = (long *)*plVar11;
        } while ((long *)*plVar11 != (long *)0x0);
      }
    } while (plVar11 != plVar9 + 1);
    local_34[0] = *(ushort *)(plVar10 + 4);
    uVar14 = (uint)local_34[0];
    plVar11 = (long *)plVar9[3];
    if ((long *)plVar9[3] == plVar9 + 4) goto LAB_009380c4;
  }
  do {
    plVar10 = plVar11;
    plVar12 = (long *)plVar10[1];
    if ((long *)plVar10[1] == (long *)0x0) {
      plVar12 = plVar10 + 2;
      plVar11 = (long *)*plVar12;
      if ((long *)*plVar11 != plVar10) {
        do {
          lVar13 = *plVar12;
          plVar12 = (long *)(lVar13 + 0x10);
          plVar11 = (long *)*plVar12;
        } while (*plVar11 != lVar13);
      }
    }
    else {
      do {
        plVar11 = plVar12;
        plVar12 = (long *)*plVar11;
      } while ((long *)*plVar11 != (long *)0x0);
    }
  } while (plVar11 != plVar9 + 4);
  local_34[0] = *(ushort *)(plVar10 + 4);
  uVar14 = (uint)local_34[0];
LAB_009380c4:
  if (2 < (*(uint *)(PTR_PTR_0199adf8 + 0x10) & 0xf)) {
    uVar1 = uVar14 - 1;
    if ((8 < uVar1) || ((0x19bU >> (ulong)(uVar1 & 0x1f) & 1) == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_0078cff8(0,"Fatal error","Invalid descriptor type {}",0x1a,uVar14);
    }
    pcVar16 = (&PTR_s_freak32_019334c0)[(short)uVar1];
    sVar7 = strlen(pcVar16);
    FUN_0069cf20(PTR_PTR_0199adf8,3,"Matching descriptors of type: {}",0x20,pcVar16,sVar7);
  }
  local_50 = (undefined8 *)0x0;
  local_48 = (undefined8 *)0x0;
  local_40 = 0;
  local_68 = (undefined8 *)0x0;
  local_60 = (undefined8 *)0x0;
  local_58 = 0;
                    /* try { // try from 00938148 to 00938153 has its CatchHandler @ 009383a0 */
  iVar5 = FUN_00975654(*param_1,uVar14,param_1 + 0x22,&local_50);
                    /* try { // try from 00938164 to 0093816b has its CatchHandler @ 009383a8 */
  iVar6 = FUN_00975654(*param_1,local_34[0],param_1 + 0x25,&local_68);
  if (2 < (*(uint *)(puVar3 + 0x10) & 0xf)) {
    uVar14 = local_34[0] - 1;
    if ((8 < uVar14) || ((0x19bU >> (ulong)(uVar14 & 0x1f) & 1) == 0)) {
                    /* try { // try from 00938364 to 0093837f has its CatchHandler @ 009383a4 */
                    /* WARNING: Subroutine does not return */
      FUN_0078cff8(0,"Fatal error","Invalid descriptor type {}",0x1a);
    }
    pcVar16 = (&PTR_s_freak32_019334c0)[(short)uVar14];
    sVar7 = strlen(pcVar16);
    puVar3 = PTR_PTR_0199adf8;
                    /* try { // try from 009381bc to 009381df has its CatchHandler @ 009383a4 */
    FUN_006e9650(PTR_PTR_0199adf8,3,"Total descriptors of type {} in base map: {}",0x2c,pcVar16,
                 sVar7,(long)iVar5);
    if (2 < (*(uint *)(puVar3 + 0x10) & 0xf)) {
      uVar14 = local_34[0] - 1;
      if ((8 < uVar14) || ((0x19bU >> (ulong)(uVar14 & 0x1f) & 1) == 0)) {
                    /* try { // try from 00938380 to 0093839b has its CatchHandler @ 0093839c */
                    /* WARNING: Subroutine does not return */
        FUN_0078cff8(0,"Fatal error","Invalid descriptor type {}",0x1a);
      }
      pcVar16 = (&PTR_s_freak32_019334c0)[(short)uVar14];
      sVar7 = strlen(pcVar16);
                    /* try { // try from 00938224 to 00938243 has its CatchHandler @ 0093839c */
      FUN_006e9650(PTR_PTR_0199adf8,3,"Total descriptors of type {} in input map: {}",0x2d,pcVar16,
                   sVar7,(long)iVar6);
    }
  }
  local_78 = param_1[2];
  uStack_70 = param_1[3];
                    /* try { // try from 00938250 to 0093828f has its CatchHandler @ 009383a8 */
  FUN_00975abc(param_1 + 4,&uStack_70,&local_78);
  if ((PTR_DAT_0199ae50[0x10] & 1) == 0) {
    FUN_00938b94(param_1,&local_50,&local_68);
  }
  else {
    FUN_00938c6c(param_1,&local_68,local_34);
  }
  puVar4 = local_68;
  puVar15 = local_60;
  if (local_68 != (undefined8 *)0x0) {
    while (puVar2 = puVar15, puVar2 != puVar4) {
      puVar15 = puVar2 + -3;
      pvVar8 = (void *)*puVar15;
      if (pvVar8 != (void *)0x0) {
        puVar2[-2] = pvVar8;
        free(pvVar8);
      }
    }
    local_60 = puVar4;
    free(local_68);
  }
  puVar4 = local_50;
  puVar15 = local_48;
  if (local_50 != (undefined8 *)0x0) {
    while (puVar2 = puVar15, puVar2 != puVar4) {
      puVar15 = puVar2 + -3;
      pvVar8 = (void *)*puVar15;
      if (pvVar8 != (void *)0x0) {
        puVar2[-2] = pvVar8;
        free(pvVar8);
      }
    }
    local_48 = puVar4;
    free(local_50);
  }
  return;
}


// ==== 0093845c  FUN_0093845c  size=384

void FUN_0093845c(undefined8 *param_1,long param_2,ulong param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 local_48;
  undefined7 uStack_47;
  void *local_40;
  
  if ((param_3 & 1) != 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    local_48 = 1;
                    /* try { // try from 0093849c to 009384b3 has its CatchHandler @ 009385e0 */
    uVar3 = FUN_009387f0(*(long *)(param_2 + 0xe0),0,
                         *(long *)(param_2 + 0xe0) +
                         (*(ulong *)(param_2 + 0xe8) >> 3 & 0x1ffffffffffffff8),
                         *(ulong *)(param_2 + 0xe8) & 0x3f,&local_48);
    FUN_00938654(param_1,uVar3);
                    /* try { // try from 009384b8 to 009384bf has its CatchHandler @ 009385dc */
    FUN_00938a64(&local_48,param_2 + 0xb0);
    if (*(long *)(param_2 + 0xe8) != 0) {
      lVar4 = 0;
      uVar5 = 0;
      do {
        if ((*(ulong *)(*(long *)(param_2 + 0xe0) + (uVar5 >> 3 & 0x1ffffffffffffff8)) >>
             (uVar5 & 0x3f) & 1) != 0) {
          puVar2 = (undefined8 *)param_1[1];
          puVar1 = (undefined8 *)(CONCAT71(uStack_47,local_48) + lVar4);
          if (puVar2 == (undefined8 *)param_1[2]) {
                    /* try { // try from 00938590 to 00938597 has its CatchHandler @ 009385f0 */
            FUN_00939374(param_1);
          }
          else {
            uVar3 = *puVar1;
            *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(puVar1 + 1);
            *puVar2 = uVar3;
            uVar3 = *(undefined8 *)((long)puVar1 + 0xc);
            *(undefined4 *)((long)puVar2 + 0x14) = *(undefined4 *)((long)puVar1 + 0x14);
            *(undefined8 *)((long)puVar2 + 0xc) = uVar3;
            uVar6 = puVar1[6];
            uVar3 = puVar1[5];
            uVar8 = puVar1[4];
            uVar7 = puVar1[3];
            *(undefined4 *)(puVar2 + 7) = *(undefined4 *)(puVar1 + 7);
            puVar2[6] = uVar6;
            puVar2[5] = uVar3;
            puVar2[4] = uVar8;
            puVar2[3] = uVar7;
            uVar6 = *(undefined8 *)((long)puVar1 + 0x54);
            uVar3 = *(undefined8 *)((long)puVar1 + 0x4c);
            uVar8 = *(undefined8 *)((long)puVar1 + 0x44);
            uVar7 = *(undefined8 *)((long)puVar1 + 0x3c);
            *(undefined4 *)((long)puVar2 + 0x5c) = *(undefined4 *)((long)puVar1 + 0x5c);
            *(undefined8 *)((long)puVar2 + 0x54) = uVar6;
            *(undefined8 *)((long)puVar2 + 0x4c) = uVar3;
            *(undefined8 *)((long)puVar2 + 0x44) = uVar8;
            *(undefined8 *)((long)puVar2 + 0x3c) = uVar7;
            puVar2[0xc] = puVar1[0xc];
            *(uint *)(puVar2 + 0xd) =
                 *(uint *)(puVar2 + 0xd) & 0x80000000 | *(uint *)(puVar1 + 0xd) & 0x7fffffff;
            *(uint *)((long)puVar2 + 0x6c) =
                 *(uint *)((long)puVar2 + 0x6c) & 0x80000000 |
                 *(uint *)((long)puVar1 + 0x6c) & 0x7fffffff;
            param_1[1] = puVar2 + 0xe;
          }
        }
        uVar5 = uVar5 + 1;
        lVar4 = lVar4 + 0x70;
      } while (uVar5 < *(ulong *)(param_2 + 0xe8));
    }
    local_40 = (void *)CONCAT71(uStack_47,local_48);
    if (local_40 != (void *)0x0) {
      free(local_40);
    }
    return;
  }
  FUN_00938a64(param_1,param_2 + 0xb0);
  return;
}


// ==== 00938630  FUN_00938630  size=36

void FUN_00938630(long *param_1)

{
  *param_1 = (long)(PTR_DAT_0199ae28 + 0x10);
  if ((void *)param_1[3] != (void *)0x0) {
    free((void *)param_1[3]);
    return;
  }
  return;
}


// ==== 00938654  FUN_00938654  size=412

void FUN_00938654(long *param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  void *__ptr;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  __ptr = (void *)*param_1;
  if ((ulong)((param_1[2] - (long)__ptr >> 4) * 0x6db6db6db6db6db7) < param_2) {
    if (0x249249249249249 < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar9 = param_1[1];
    lVar6 = FUN_0068b3fc(param_2 * 0x70);
    lVar5 = lVar9 - (long)__ptr;
    lVar1 = lVar6 + lVar5;
    lVar2 = lVar6 + param_2 * 0x70;
    if (lVar5 == 0) {
      *param_1 = lVar1;
      param_1[1] = lVar1;
      param_1[2] = lVar2;
    }
    else {
      lVar7 = 0;
      do {
        lVar3 = lVar9 + lVar7;
        uVar8 = *(undefined8 *)(lVar3 + -0x70);
        lVar4 = lVar6 + (lVar5 >> 4) * 0x10 + lVar7;
        lVar7 = lVar7 + -0x70;
        *(undefined4 *)(lVar4 + -0x68) = *(undefined4 *)(lVar3 + -0x68);
        *(undefined8 *)(lVar4 + -0x70) = uVar8;
        uVar8 = *(undefined8 *)(lVar3 + -100);
        *(undefined4 *)(lVar4 + -0x5c) = *(undefined4 *)(lVar3 + -0x5c);
        *(undefined8 *)(lVar4 + -100) = uVar8;
        uVar10 = *(undefined8 *)(lVar3 + -0x40);
        uVar8 = *(undefined8 *)(lVar3 + -0x48);
        uVar12 = *(undefined8 *)(lVar3 + -0x50);
        uVar11 = *(undefined8 *)(lVar3 + -0x58);
        *(undefined4 *)(lVar4 + -0x38) = *(undefined4 *)(lVar3 + -0x38);
        *(undefined8 *)(lVar4 + -0x40) = uVar10;
        *(undefined8 *)(lVar4 + -0x48) = uVar8;
        *(undefined8 *)(lVar4 + -0x50) = uVar12;
        *(undefined8 *)(lVar4 + -0x58) = uVar11;
        uVar10 = *(undefined8 *)(lVar3 + -0x1c);
        uVar8 = *(undefined8 *)(lVar3 + -0x24);
        uVar12 = *(undefined8 *)(lVar3 + -0x2c);
        uVar11 = *(undefined8 *)(lVar3 + -0x34);
        *(undefined4 *)(lVar4 + -0x14) = *(undefined4 *)(lVar3 + -0x14);
        *(undefined8 *)(lVar4 + -0x1c) = uVar10;
        *(undefined8 *)(lVar4 + -0x24) = uVar8;
        *(undefined8 *)(lVar4 + -0x2c) = uVar12;
        *(undefined8 *)(lVar4 + -0x34) = uVar11;
        *(undefined8 *)(lVar4 + -0x10) = *(undefined8 *)(lVar3 + -0x10);
        *(uint *)(lVar4 + -8) =
             *(uint *)(lVar4 + -8) & 0x80000000 | *(uint *)(lVar3 + -8) & 0x7fffffff;
        *(uint *)(lVar3 + -8) = *(uint *)(lVar3 + -8) | 0x7fffffff;
        *(uint *)(lVar4 + -4) =
             *(uint *)(lVar4 + -4) & 0x80000000 | *(uint *)(lVar3 + -4) & 0x7fffffff;
        *(uint *)(lVar3 + -4) = *(uint *)(lVar3 + -4) | 0x7fffffff;
      } while ((long)__ptr - lVar9 != lVar7);
      __ptr = (void *)*param_1;
      *param_1 = lVar6 + (lVar5 >> 4) * 0x10 + lVar7;
      param_1[1] = lVar1;
      param_1[2] = lVar2;
    }
    if (__ptr != (void *)0x0) {
      free(__ptr);
      return;
    }
  }
  return;
}


// ==== 009387f0  FUN_009387f0  size=628

ulong FUN_009387f0(ulong *param_1,uint param_2,long param_3,ulong param_4,char *param_5)

{
  ulong uVar1;
  byte bVar2;
  ulong uVar3;
  ulong uVar4;
  byte bVar5;
  ulong uVar6;
  ulong *puVar7;
  ulong uVar8;
  ulong uVar9;
  ulong *puVar10;
  ulong uVar11;
  ulong uVar12;
  undefined2 uVar13;
  undefined8 uVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  
  uVar9 = (ulong)param_2;
  uVar8 = ((param_4 & 0xffffffff) - uVar9) + (param_3 - (long)param_1) * 8;
  if (*param_5 == '\0') {
    if (param_2 == 0) {
      uVar9 = 0;
      puVar7 = param_1;
    }
    else {
      uVar11 = (ulong)(0x40 - param_2);
      puVar7 = param_1 + 1;
      uVar16 = uVar8;
      if (uVar11 <= uVar8) {
        uVar16 = uVar11;
      }
      uVar9 = 0xffffffffffffffffU >> (uVar11 - uVar16 & 0x3f) & -1L << (uVar9 & 0x3f) &
              (*param_1 ^ 0xffffffffffffffff);
      uVar14 = CONCAT17(POPCOUNT((char)(uVar9 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar9 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar9 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar9 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar9 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar9 >> 0x10))
                                                                     ,CONCAT11(POPCOUNT((char)(uVar9
                                                                                              >> 8))
                                                                               ,POPCOUNT((char)uVar9
                                                                                        ))))))));
      uVar13 = NEON_uaddlv(uVar14,1);
      uVar9 = CONCAT62((int6)((ulong)uVar14 >> 0x10),uVar13) & 0xffffffff;
      uVar8 = uVar8 - uVar16;
    }
    if (0x3f < uVar8) {
      if (0xbf < uVar8 - 0x40) {
        uVar16 = (uVar8 - 0x40 >> 6) + 1;
        lVar18 = 0;
        uVar12 = uVar16 & 0x7fffffffffffffc;
        lVar15 = 0;
        lVar17 = 0;
        puVar10 = puVar7 + uVar12;
        uVar8 = uVar8 + uVar12 * -0x40;
        puVar7 = puVar7 + 2;
        uVar11 = uVar12;
        do {
          uVar3 = puVar7[-1];
          uVar1 = puVar7[-2];
          uVar6 = puVar7[1];
          uVar4 = *puVar7;
          uVar11 = uVar11 - 4;
          puVar7 = puVar7 + 4;
          bVar2 = POPCOUNT(~(byte)(uVar1 >> 0x10)) + POPCOUNT(~(byte)(uVar1 >> 0x18));
          bVar5 = POPCOUNT(~(byte)(uVar4 >> 0x10)) + POPCOUNT(~(byte)(uVar4 >> 0x18));
          uVar9 = uVar9 + (ulong)((CONCAT12(bVar2,(ushort)(byte)POPCOUNT(~(byte)uVar1) +
                                                  (ushort)(byte)POPCOUNT(~(byte)(uVar1 >> 8))) &
                                  0xffff) + (uint)bVar2) +
                          (ulong)((uint)(byte)(POPCOUNT(~(byte)(uVar1 >> 0x20)) +
                                              POPCOUNT(~(byte)(uVar1 >> 0x28))) +
                                 (uint)(byte)(POPCOUNT(~(byte)(uVar1 >> 0x30)) +
                                             POPCOUNT(~(byte)(uVar1 >> 0x38))));
          lVar18 = lVar18 + (ulong)((uint)(byte)(POPCOUNT(~(byte)uVar3) +
                                                POPCOUNT(~(byte)(uVar3 >> 8))) +
                                   (uint)(byte)(POPCOUNT(~(byte)(uVar3 >> 0x10)) +
                                               POPCOUNT(~(byte)(uVar3 >> 0x18)))) +
                            (ulong)((uint)(byte)(POPCOUNT(~(byte)(uVar3 >> 0x20)) +
                                                POPCOUNT(~(byte)(uVar3 >> 0x28))) +
                                   (uint)(byte)(POPCOUNT(~(byte)(uVar3 >> 0x30)) +
                                               POPCOUNT(~(byte)(uVar3 >> 0x38))));
          lVar15 = lVar15 + (ulong)((CONCAT12(bVar5,(ushort)(byte)POPCOUNT(~(byte)uVar4) +
                                                    (ushort)(byte)POPCOUNT(~(byte)(uVar4 >> 8))) &
                                    0xffff) + (uint)bVar5) +
                            (ulong)((uint)(byte)(POPCOUNT(~(byte)(uVar4 >> 0x20)) +
                                                POPCOUNT(~(byte)(uVar4 >> 0x28))) +
                                   (uint)(byte)(POPCOUNT(~(byte)(uVar4 >> 0x30)) +
                                               POPCOUNT(~(byte)(uVar4 >> 0x38))));
          lVar17 = lVar17 + (ulong)((uint)(byte)(POPCOUNT(~(byte)uVar6) +
                                                POPCOUNT(~(byte)(uVar6 >> 8))) +
                                   (uint)(byte)(POPCOUNT(~(byte)(uVar6 >> 0x10)) +
                                               POPCOUNT(~(byte)(uVar6 >> 0x18)))) +
                            (ulong)((uint)(byte)(POPCOUNT(~(byte)(uVar6 >> 0x20)) +
                                                POPCOUNT(~(byte)(uVar6 >> 0x28))) +
                                   (uint)(byte)(POPCOUNT(~(byte)(uVar6 >> 0x30)) +
                                               POPCOUNT(~(byte)(uVar6 >> 0x38))));
        } while (uVar11 != 0);
        uVar9 = lVar15 + uVar9 + lVar17 + lVar18;
        puVar7 = puVar10;
        if (uVar16 == uVar12) goto LAB_00938a34;
      }
      do {
        puVar10 = puVar7 + 1;
        uVar8 = uVar8 - 0x40;
        uVar16 = ~*puVar7;
        uVar14 = CONCAT17(POPCOUNT((char)(uVar16 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar16 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar16 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar16 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar16 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar16 >>
                                                                                      0x10)),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar16 >> 8)),POPCOUNT((char)uVar16))))))));
        uVar13 = NEON_uaddlv(uVar14,1);
        uVar9 = (CONCAT62((int6)((ulong)uVar14 >> 0x10),uVar13) & 0xffffffff) + uVar9;
        puVar7 = puVar10;
      } while (0x3f < uVar8);
    }
LAB_00938a34:
    if (uVar8 == 0) {
      return uVar9;
    }
    uVar8 = 0xffffffffffffffffU >> (-uVar8 & 0x3f) & (*puVar7 ^ 0xffffffffffffffff);
    goto LAB_00938a4c;
  }
  if (param_2 == 0) {
    uVar9 = 0;
    puVar7 = param_1;
  }
  else {
    uVar11 = (ulong)(0x40 - param_2);
    puVar7 = param_1 + 1;
    uVar16 = uVar8;
    if (uVar11 <= uVar8) {
      uVar16 = uVar11;
    }
    uVar9 = 0xffffffffffffffffU >> (uVar11 - uVar16 & 0x3f) & -1L << (uVar9 & 0x3f) & *param_1;
    uVar14 = CONCAT17(POPCOUNT((char)(uVar9 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar9 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar9 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar9 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar9 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar9 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar9 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar9))))
                                                ))));
    uVar13 = NEON_uaddlv(uVar14,1);
    uVar9 = CONCAT62((int6)((ulong)uVar14 >> 0x10),uVar13) & 0xffffffff;
    uVar8 = uVar8 - uVar16;
  }
  if (0x3f < uVar8) {
    if (0xbf < uVar8 - 0x40) {
      uVar16 = (uVar8 - 0x40 >> 6) + 1;
      lVar18 = 0;
      uVar12 = uVar16 & 0x7fffffffffffffc;
      lVar15 = 0;
      lVar17 = 0;
      puVar10 = puVar7 + uVar12;
      uVar8 = uVar8 + uVar12 * -0x40;
      puVar7 = puVar7 + 2;
      uVar11 = uVar12;
      do {
        uVar3 = puVar7[-1];
        uVar1 = puVar7[-2];
        uVar6 = puVar7[1];
        uVar4 = *puVar7;
        uVar11 = uVar11 - 4;
        puVar7 = puVar7 + 4;
        bVar2 = POPCOUNT((char)(uVar1 >> 0x10)) + POPCOUNT((char)(uVar1 >> 0x18));
        bVar5 = POPCOUNT((char)(uVar4 >> 0x10)) + POPCOUNT((char)(uVar4 >> 0x18));
        uVar9 = uVar9 + (ulong)((CONCAT12(bVar2,(ushort)(byte)POPCOUNT((char)uVar1) +
                                                (ushort)(byte)POPCOUNT((char)(uVar1 >> 8))) & 0xffff
                                ) + (uint)bVar2) +
                        (ulong)((uint)(byte)(POPCOUNT((char)(uVar1 >> 0x20)) +
                                            POPCOUNT((char)(uVar1 >> 0x28))) +
                               (uint)(byte)(POPCOUNT((char)(uVar1 >> 0x30)) +
                                           POPCOUNT((char)(uVar1 >> 0x38))));
        lVar18 = lVar18 + (ulong)((uint)(byte)(POPCOUNT((char)uVar3) + POPCOUNT((char)(uVar3 >> 8)))
                                 + (uint)(byte)(POPCOUNT((char)(uVar3 >> 0x10)) +
                                               POPCOUNT((char)(uVar3 >> 0x18)))) +
                          (ulong)((uint)(byte)(POPCOUNT((char)(uVar3 >> 0x20)) +
                                              POPCOUNT((char)(uVar3 >> 0x28))) +
                                 (uint)(byte)(POPCOUNT((char)(uVar3 >> 0x30)) +
                                             POPCOUNT((char)(uVar3 >> 0x38))));
        lVar15 = lVar15 + (ulong)((CONCAT12(bVar5,(ushort)(byte)POPCOUNT((char)uVar4) +
                                                  (ushort)(byte)POPCOUNT((char)(uVar4 >> 8))) &
                                  0xffff) + (uint)bVar5) +
                          (ulong)((uint)(byte)(POPCOUNT((char)(uVar4 >> 0x20)) +
                                              POPCOUNT((char)(uVar4 >> 0x28))) +
                                 (uint)(byte)(POPCOUNT((char)(uVar4 >> 0x30)) +
                                             POPCOUNT((char)(uVar4 >> 0x38))));
        lVar17 = lVar17 + (ulong)((uint)(byte)(POPCOUNT((char)uVar6) + POPCOUNT((char)(uVar6 >> 8)))
                                 + (uint)(byte)(POPCOUNT((char)(uVar6 >> 0x10)) +
                                               POPCOUNT((char)(uVar6 >> 0x18)))) +
                          (ulong)((uint)(byte)(POPCOUNT((char)(uVar6 >> 0x20)) +
                                              POPCOUNT((char)(uVar6 >> 0x28))) +
                                 (uint)(byte)(POPCOUNT((char)(uVar6 >> 0x30)) +
                                             POPCOUNT((char)(uVar6 >> 0x38))));
      } while (uVar11 != 0);
      uVar9 = lVar15 + uVar9 + lVar17 + lVar18;
      puVar7 = puVar10;
      if (uVar16 == uVar12) goto LAB_00938968;
    }
    do {
      puVar10 = puVar7 + 1;
      uVar16 = *puVar7;
      uVar8 = uVar8 - 0x40;
      uVar14 = CONCAT17(POPCOUNT((char)(uVar16 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar16 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar16 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar16 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar16 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar16 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar16
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar16)
                                                                             )))))));
      uVar13 = NEON_uaddlv(uVar14,1);
      uVar9 = (CONCAT62((int6)((ulong)uVar14 >> 0x10),uVar13) & 0xffffffff) + uVar9;
      puVar7 = puVar10;
    } while (0x3f < uVar8);
  }
LAB_00938968:
  if (uVar8 == 0) {
    return uVar9;
  }
  uVar8 = *puVar7 & 0xffffffffffffffffU >> (-uVar8 & 0x3f);
LAB_00938a4c:
  uVar14 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                    CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                             CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                      CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                               CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                        CONCAT12(POPCOUNT((char)(uVar8 >> 0x10)),
                                                                 CONCAT11(POPCOUNT((char)(uVar8 >> 8
                                                                                         )),
                                                                          POPCOUNT((char)uVar8))))))
                            ));
  uVar13 = NEON_uaddlv(uVar14,1);
  return (CONCAT62((int6)((ulong)uVar14 >> 0x10),uVar13) & 0xffffffff) + uVar9;
}


// ==== 00938a64  FUN_00938a64  size=272

void FUN_00938a64(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar4 = param_2[1] - *param_2 >> 4;
    if (0x249249249249249 < (ulong)(lVar4 * 0x6db6db6db6db6db7)) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00938ab8 to 00938b73 has its CatchHandler @ 00938b74 */
    puVar3 = (undefined8 *)FUN_0068b3fc();
    *param_1 = (long)puVar3;
    param_1[1] = (long)puVar3;
    param_1[2] = (long)(puVar3 + lVar4 * 2);
    puVar2 = (undefined8 *)param_2[1];
    for (puVar1 = (undefined8 *)*param_2; puVar1 != puVar2; puVar1 = puVar1 + 0xe) {
      uVar5 = *puVar1;
      *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(puVar1 + 1);
      *puVar3 = uVar5;
      uVar5 = *(undefined8 *)((long)puVar1 + 0xc);
      *(undefined4 *)((long)puVar3 + 0x14) = *(undefined4 *)((long)puVar1 + 0x14);
      *(undefined8 *)((long)puVar3 + 0xc) = uVar5;
      uVar6 = puVar1[6];
      uVar5 = puVar1[5];
      uVar8 = puVar1[4];
      uVar7 = puVar1[3];
      *(undefined4 *)(puVar3 + 7) = *(undefined4 *)(puVar1 + 7);
      puVar3[6] = uVar6;
      puVar3[5] = uVar5;
      puVar3[4] = uVar8;
      puVar3[3] = uVar7;
      uVar6 = *(undefined8 *)((long)puVar1 + 0x54);
      uVar5 = *(undefined8 *)((long)puVar1 + 0x4c);
      uVar8 = *(undefined8 *)((long)puVar1 + 0x44);
      uVar7 = *(undefined8 *)((long)puVar1 + 0x3c);
      *(undefined4 *)((long)puVar3 + 0x5c) = *(undefined4 *)((long)puVar1 + 0x5c);
      *(undefined8 *)((long)puVar3 + 0x54) = uVar6;
      *(undefined8 *)((long)puVar3 + 0x4c) = uVar5;
      *(undefined8 *)((long)puVar3 + 0x44) = uVar8;
      *(undefined8 *)((long)puVar3 + 0x3c) = uVar7;
      puVar3[0xc] = puVar1[0xc];
      *(uint *)(puVar3 + 0xd) =
           *(uint *)(puVar3 + 0xd) & 0x80000000 | *(uint *)(puVar1 + 0xd) & 0x7fffffff;
      *(uint *)((long)puVar3 + 0x6c) =
           *(uint *)((long)puVar3 + 0x6c) & 0x80000000 | *(uint *)((long)puVar1 + 0x6c) & 0x7fffffff
      ;
      puVar3 = puVar3 + 0xe;
    }
    param_1[1] = (long)puVar3;
  }
  return;
}


// ==== 00938b94  FUN_00938b94  size=184

void FUN_00938b94(long param_1,undefined8 param_2,undefined8 param_3)

{
  void *local_40;
  void *local_38;
  undefined8 local_28;
  
  if (2 < (*(uint *)(PTR_PTR_0199adf8 + 0x10) & 0xf)) {
    thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_0199adf8,*(undefined8 *)(PTR_PTR_0199adf8 + 8),
                       "Running brute force descriptor matching",0x27);
  }
  local_28 = CONCAT44((float)*(double *)(PTR_DAT_0199ae60 + 0x10),
                      (float)*(double *)(PTR_DAT_0199ae58 + 0x10));
  FUN_009395a0(&local_40,&local_28,param_3,param_2);
                    /* try { // try from 00938c24 to 00938c2b has its CatchHandler @ 00938c4c */
  FUN_00975cb0(param_1 + 0x20,&local_40,param_1 + 0x128,param_1 + 0x110);
  if (local_40 != (void *)0x0) {
    local_38 = local_40;
    free(local_40);
  }
  return;
}


// ==== 00938c6c  FUN_00938c6c  size=1388

void FUN_00938c6c(long *param_1,long *param_2,ushort *param_3)

{
  void *pvVar1;
  uint *puVar2;
  float *pfVar3;
  byte bVar4;
  ushort uVar5;
  int iVar6;
  byte bVar7;
  undefined *puVar8;
  undefined *puVar9;
  uint uVar10;
  long *plVar11;
  undefined8 *puVar12;
  ulong uVar13;
  ulong uVar14;
  long *plVar15;
  ulong uVar16;
  long lVar17;
  undefined8 *puVar18;
  uint *puVar19;
  ulong uVar20;
  ulong uVar21;
  long *plVar22;
  long lVar23;
  float unaff_w22;
  float fVar24;
  long lVar25;
  ulong uVar26;
  double dVar27;
  float fVar28;
  float unaff_s8;
  float fVar29;
  float local_cc;
  float local_c8;
  uint local_c4;
  uint local_c0;
  undefined4 uStack_bc;
  undefined8 *local_b8;
  undefined8 *local_b0;
  undefined8 *local_a8;
  void *local_a0;
  void *local_98;
  void *local_90;
  void *local_88;
  uint *local_80;
  uint *local_78;
  
  if (2 < (*(uint *)(PTR_PTR_0199adf8 + 0x10) & 0xf)) {
    thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_0199adf8,*(undefined8 *)(PTR_PTR_0199adf8 + 8),
                       "Running index-based descriptor matching",0x27);
  }
  puVar9 = PTR_DAT_0199ae68;
  puVar8 = PTR_DAT_0199ae60;
  local_88 = (void *)0x0;
  local_80 = (uint *)0x0;
  local_78 = (uint *)0x0;
  lVar23 = *param_2;
  if (param_2[1] != lVar23) {
    uVar26 = 0;
    do {
      plVar22 = (long *)(lVar23 + uVar26 * 0x18);
      uVar20 = plVar22[1] - *plVar22;
      uStack_bc = (undefined4)(uVar20 >> 5);
      local_c0 = 2;
      uVar21 = uVar20 >> 4 & 0xfffffffe;
      local_b8 = (undefined8 *)0x0;
      local_b0 = (undefined8 *)0x0;
      local_a8 = (undefined8 *)0x0;
      if (uVar21 != 0) {
                    /* try { // try from 00938d80 to 00938d83 has its CatchHandler @ 009391f4 */
        local_b8 = (undefined8 *)FUN_0068b3fc(uVar21 << 3);
        uVar13 = uVar20 >> 1 & 0x7fffffff0;
        uVar14 = uVar13 - 8;
        local_a8 = local_b8 + uVar21;
        puVar12 = local_b8;
        if (0x17 < uVar14) {
          uVar21 = (uVar14 >> 3) + 1;
          uVar16 = uVar21 & 0x3ffffffffffffffc;
          puVar12 = local_b8 + uVar16;
          puVar18 = local_b8 + 2;
          uVar14 = uVar16;
          do {
            puVar18[-1] = 0x7fffffff00000000;
            puVar18[-2] = 0x7fffffff00000000;
            puVar18[1] = 0x7fffffff00000000;
            *puVar18 = 0x7fffffff00000000;
            uVar14 = uVar14 - 4;
            puVar18 = puVar18 + 4;
          } while (uVar14 != 0);
          if (uVar21 == uVar16) goto LAB_00938dfc;
        }
        do {
          puVar18 = puVar12 + 1;
          *puVar12 = 0x7fffffff00000000;
          puVar12 = puVar18;
        } while ((undefined8 *)((long)local_b8 + uVar13) != puVar18);
      }
LAB_00938dfc:
      uVar21 = uVar20 >> 5 & 0xffffffff;
      local_a0 = (void *)0x0;
      local_98 = (void *)0x0;
      local_90 = (void *)0x0;
      local_b0 = local_a8;
      if (uVar21 != 0) {
                    /* try { // try from 00938e14 to 00938e1b has its CatchHandler @ 009391e0 */
        local_a0 = (void *)FUN_0068b3fc(uVar21 << 2);
        pvVar1 = (void *)((long)local_a0 + uVar21 * 4);
        local_90 = pvVar1;
        memset(local_a0,0,uVar21 << 2);
        local_98 = pvVar1;
      }
      lVar25 = *plVar22;
      lVar23 = plVar22[1];
      uVar21 = lVar23 - lVar25;
      if ((uVar21 == 0xffffffffffffffe0) || ((lVar25 == 0 && (uVar21 != 0)))) {
LAB_009391d4:
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      uVar5 = *param_3;
      plVar11 = (long *)(param_1[1] + 8);
      plVar15 = (long *)*plVar11;
      plVar22 = plVar11;
      if (plVar15 == (long *)0x0) {
LAB_00938e98:
        plVar22 = plVar11;
      }
      else {
        do {
          if (*(ushort *)(plVar15 + 4) >= uVar5) {
            plVar22 = plVar15;
          }
          plVar15 = (long *)plVar15[*(ushort *)(plVar15 + 4) < uVar5];
        } while (plVar15 != (long *)0x0);
        if ((plVar22 == plVar11) || (uVar5 < *(ushort *)(plVar22 + 4))) goto LAB_00938e98;
      }
                    /* try { // try from 00938ea4 to 00938eaf has its CatchHandler @ 009391fc */
      FUN_00ad26b0(plVar22 + 5,(long)uVar21 >> 5,lVar25,&local_c0);
      if (uVar21 != 0) {
        uVar20 = uVar21;
        if ((long)uVar21 < 0) {
          uVar20 = 0xffffffffffffffff;
        }
        uVar13 = lVar25 - lVar23;
        if (0 < (long)uVar20) {
          uVar20 = 1;
        }
        if ((long)uVar13 <= (long)uVar21) {
          uVar13 = uVar21;
        }
        uVar20 = uVar20 * (uVar13 >> 5);
        uVar21 = 0;
        fVar29 = (float)*(double *)(PTR_DAT_0199ae58 + 0x10);
        fVar24 = NAN;
        if (uVar20 < 2) {
          uVar20 = 1;
        }
        local_cc = NAN;
        do {
          iVar6 = *(int *)((long)local_a0 + uVar21 * 4);
          lVar23 = (long)iVar6;
          if ((iVar6 == -1) || ((local_b8 == (undefined8 *)0x0 && (iVar6 != 0)))) goto LAB_009391d4;
          lVar25 = uVar21 * local_c0;
          puVar2 = (uint *)(local_b8 + lVar25);
          if (iVar6 == 0) {
LAB_00938f7c:
            bVar7 = 0;
            bVar4 = puVar9[0x10];
          }
          else {
            puVar19 = puVar2 + 2;
            if (iVar6 == 1) {
LAB_00938f54:
              if (puVar19 != puVar2 + lVar23 * 2) {
                dVar27 = (double)NEON_ucvtf((ulong)*puVar19);
                if (*(double *)(puVar8 + 0x10) * dVar27 < (double)*puVar2) goto LAB_00938f7c;
                unaff_s8 = (float)*puVar2;
                unaff_w22 = ABS(*(float *)((long)local_b8 + lVar25 * 8 + 4));
                bVar7 = 1;
                bVar4 = puVar9[0x10];
                goto joined_r0x00938f84;
              }
              fVar28 = *(float *)((long)local_b8 + lVar25 * 8 + 4);
            }
            else {
              fVar28 = *(float *)((long)local_b8 + lVar25 * 8 + 4);
              lVar17 = lVar23 * 8 + -8;
              do {
                if (((puVar19[1] ^ (uint)fVar28) & 0x7fffffff) != 0) goto LAB_00938f54;
                lVar17 = lVar17 + -8;
                puVar19 = puVar19 + 2;
              } while (lVar17 != 0);
            }
            unaff_w22 = ABS(fVar28);
            unaff_s8 = (float)NEON_ucvtf(*puVar2);
            bVar7 = 1;
            bVar4 = puVar9[0x10];
          }
joined_r0x00938f84:
          if ((bVar4 & 1) != 0) {
            puVar19 = puVar2 + 2;
            if (iVar6 == 1) {
LAB_00939008:
              if ((iVar6 != 0) && (puVar19 != puVar2 + lVar23 * 2)) {
                local_c8 = (float)NEON_ucvtf(*puVar2);
                fVar28 = (float)NEON_ucvtf(*puVar19);
                local_c8 = local_c8 / fVar28;
                pfVar3 = (float *)param_1[0x20];
                if (pfVar3 == (float *)param_1[0x21]) {
                    /* try { // try from 00939074 to 0093907f has its CatchHandler @ 00939200 */
                  FUN_00705744(param_1 + 0x1f,&local_c8);
                }
                else {
                  *pfVar3 = local_c8;
                  param_1[0x20] = (long)(pfVar3 + 1);
                }
              }
            }
            else {
              lVar17 = lVar23 * 8 + -8;
              do {
                if (((*(uint *)((long)local_b8 + lVar25 * 8 + 4) ^ puVar19[1]) & 0x7fffffff) != 0)
                goto LAB_00939008;
                lVar17 = lVar17 + -8;
                puVar19 = puVar19 + 2;
              } while (lVar17 != 0);
            }
          }
          if (!(bool)(bVar7 ^ 1 | fVar29 <= unaff_s8)) {
            local_c8 = ABS(unaff_w22);
            fVar28 = *(float *)(param_1[0x25] + uVar26 * 4);
            lVar23 = *param_1;
                    /* try { // try from 009390b4 to 009390bb has its CatchHandler @ 00939204 */
            uVar13 = (**(code **)(*(long *)(lVar23 + 0x5f0) + 0x38))(lVar23 + 0x5f0,&local_c8);
            uVar10 = (uint)uVar13;
            if ((((-1 < (int)uVar10) && (uVar10 < *(uint *)(lVar23 + 0x62c))) &&
                ((*(ulong *)(*(long *)(lVar23 + 0x610) + (ulong)(uVar10 >> 6) * 8) >>
                  (uVar13 & 0x3f) & 1) != 0)) &&
               (*(uint *)(*(long *)(lVar23 + 0x630) + ((ulong)(uint)local_c8 & 0x1fffff) * 4) ==
                ((uint)local_c8 >> 0x15 & 0x3ff))) {
              fVar24 = ABS(local_c8);
              local_cc = ABS(fVar28);
              fVar29 = unaff_s8;
            }
          }
          uVar21 = uVar21 + 1;
        } while (uVar21 != uVar20);
        if ((~(uint)fVar24 & 0x1fffff) != 0) {
          local_c4 = local_c4 & 0x80000000 | (uint)fVar24;
          local_c8 = local_cc;
          if (local_80 < local_78) {
            *local_80 = *local_80 & 0x80000000 | (uint)local_cc;
            local_80[1] = local_80[1] & 0x80000000 | (uint)fVar24;
            local_80 = local_80 + 2;
          }
          else {
                    /* try { // try from 00939164 to 0093916f has its CatchHandler @ 009391dc */
            FUN_00939974(&local_88,&local_c8);
          }
        }
      }
      if (local_a0 != (void *)0x0) {
        local_98 = local_a0;
        free(local_a0);
      }
      if (local_b8 != (undefined8 *)0x0) {
        local_b0 = local_b8;
        free(local_b8);
      }
      uVar26 = uVar26 + 1;
      lVar23 = *param_2;
    } while (uVar26 < (ulong)((param_2[1] - lVar23 >> 3) * -0x5555555555555555));
  }
                    /* try { // try from 00939198 to 0093919f has its CatchHandler @ 009391d8 */
  FUN_00975ecc(param_1 + 4,&local_88);
  if (local_88 != (void *)0x0) {
    local_80 = (uint *)local_88;
    free(local_88);
  }
  return;
}


// ==== 00939240  FUN_00939240  size=48

void FUN_00939240(long *param_1)

{
  *param_1 = (long)(PTR_DAT_0199ae28 + 0x10);
  if ((void *)param_1[3] != (void *)0x0) {
    free((void *)param_1[3]);
  }
  free(param_1);
  return;
}


// ==== 00939270  FUN_00939270  size=228

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00939270(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,ulong param_6)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_130;
  undefined8 uStack_128;
  ulong local_120;
  undefined8 uStack_118;
  undefined *local_110 [2];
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
  local_120 = param_6 & 0xffffffff;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  uStack_128 = 0;
  uStack_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 009392e4 to 0093930f has its CatchHandler @ 00939354 */
  local_130 = param_5;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0x14,&local_130,0);
  thunk_FUN_01849690(param_2,*param_1,param_1[1],local_e0,local_d8);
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


// ==== 00939374  FUN_00939374  size=556

void FUN_00939374(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *pvVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  void *__ptr;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  pvVar3 = (void *)*param_1;
  __ptr = (void *)param_1[1];
  lVar5 = (long)__ptr - (long)pvVar3 >> 4;
  uVar1 = lVar5 * 0x6db6db6db6db6db7 + 1;
  if (0x249249249249249 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar7 = param_1[2] - (long)pvVar3 >> 4;
  uVar8 = lVar7 * -0x2492492492492492;
  if (uVar1 <= uVar8) {
    uVar1 = uVar8;
  }
  if (0x124924924924923 < (ulong)(lVar7 * 0x6db6db6db6db6db7)) {
    uVar1 = 0x249249249249249;
  }
  if (uVar1 == 0) {
    lVar7 = 0;
  }
  else {
    if (0x249249249249249 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar7 = FUN_0068b3fc(uVar1 * 0x70);
  }
  uVar6 = *param_2;
  puVar4 = (undefined8 *)(lVar7 + lVar5 * 0x10);
  *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(param_2 + 1);
  *puVar4 = uVar6;
  uVar6 = *(undefined8 *)((long)param_2 + 0xc);
  *(undefined4 *)((long)puVar4 + 0x14) = *(undefined4 *)((long)param_2 + 0x14);
  *(undefined8 *)((long)puVar4 + 0xc) = uVar6;
  uVar10 = param_2[6];
  uVar6 = param_2[5];
  uVar12 = param_2[4];
  uVar11 = param_2[3];
  puVar2 = puVar4 + 0xe;
  *(undefined4 *)(puVar4 + 7) = *(undefined4 *)(param_2 + 7);
  puVar4[6] = uVar10;
  puVar4[5] = uVar6;
  puVar4[4] = uVar12;
  puVar4[3] = uVar11;
  uVar10 = *(undefined8 *)((long)param_2 + 0x54);
  uVar6 = *(undefined8 *)((long)param_2 + 0x4c);
  uVar12 = *(undefined8 *)((long)param_2 + 0x44);
  uVar11 = *(undefined8 *)((long)param_2 + 0x3c);
  *(undefined4 *)((long)puVar4 + 0x5c) = *(undefined4 *)((long)param_2 + 0x5c);
  *(undefined8 *)((long)puVar4 + 0x54) = uVar10;
  *(undefined8 *)((long)puVar4 + 0x4c) = uVar6;
  *(undefined8 *)((long)puVar4 + 0x44) = uVar12;
  *(undefined8 *)((long)puVar4 + 0x3c) = uVar11;
  puVar4[0xc] = param_2[0xc];
  puVar4[0xd] = puVar4[0xd] ^ (puVar4[0xd] ^ param_2[0xd]) & 0x7fffffff7fffffff;
  if (__ptr != pvVar3) {
    lVar5 = 0;
    do {
      uVar6 = *(undefined8 *)((long)__ptr + lVar5 + -0x70);
      lVar9 = lVar5 + -0x70;
      *(undefined4 *)((long)puVar4 + lVar5 + -0x68) = *(undefined4 *)((long)__ptr + lVar5 + -0x68);
      *(undefined8 *)((long)puVar4 + lVar5 + -0x70) = uVar6;
      uVar6 = *(undefined8 *)((long)__ptr + lVar5 + -100);
      *(undefined4 *)((long)puVar4 + lVar5 + -0x5c) = *(undefined4 *)((long)__ptr + lVar5 + -0x5c);
      *(undefined8 *)((long)puVar4 + lVar5 + -100) = uVar6;
      uVar10 = *(undefined8 *)((long)__ptr + lVar5 + -0x40);
      uVar6 = *(undefined8 *)((long)__ptr + lVar5 + -0x48);
      uVar12 = *(undefined8 *)((long)__ptr + lVar5 + -0x50);
      uVar11 = *(undefined8 *)((long)__ptr + lVar5 + -0x58);
      *(undefined4 *)((long)puVar4 + lVar5 + -0x38) = *(undefined4 *)((long)__ptr + lVar5 + -0x38);
      *(undefined8 *)((long)puVar4 + lVar5 + -0x40) = uVar10;
      *(undefined8 *)((long)puVar4 + lVar5 + -0x48) = uVar6;
      *(undefined8 *)((long)puVar4 + lVar5 + -0x50) = uVar12;
      *(undefined8 *)((long)puVar4 + lVar5 + -0x58) = uVar11;
      uVar10 = *(undefined8 *)((long)__ptr + lVar5 + -0x1c);
      uVar6 = *(undefined8 *)((long)__ptr + lVar5 + -0x24);
      uVar12 = *(undefined8 *)((long)__ptr + lVar5 + -0x2c);
      uVar11 = *(undefined8 *)((long)__ptr + lVar5 + -0x34);
      *(undefined4 *)((long)puVar4 + lVar5 + -0x14) = *(undefined4 *)((long)__ptr + lVar5 + -0x14);
      *(undefined8 *)((long)puVar4 + lVar5 + -0x1c) = uVar10;
      *(undefined8 *)((long)puVar4 + lVar5 + -0x24) = uVar6;
      *(undefined8 *)((long)puVar4 + lVar5 + -0x2c) = uVar12;
      *(undefined8 *)((long)puVar4 + lVar5 + -0x34) = uVar11;
      *(undefined8 *)((long)puVar4 + lVar5 + -0x10) = *(undefined8 *)((long)__ptr + lVar5 + -0x10);
      *(uint *)((long)puVar4 + lVar5 + -8) =
           *(uint *)((long)puVar4 + lVar5 + -8) & 0x80000000 |
           *(uint *)((long)__ptr + lVar5 + -8) & 0x7fffffff;
      *(uint *)((long)__ptr + lVar5 + -8) = *(uint *)((long)__ptr + lVar5 + -8) | 0x7fffffff;
      *(uint *)((long)puVar4 + lVar5 + -4) =
           *(uint *)((long)puVar4 + lVar5 + -4) & 0x80000000 |
           *(uint *)((long)__ptr + lVar5 + -4) & 0x7fffffff;
      *(uint *)((long)__ptr + lVar5 + -4) = *(uint *)((long)__ptr + lVar5 + -4) | 0x7fffffff;
      lVar5 = lVar9;
    } while ((long)pvVar3 - (long)__ptr != lVar9);
    __ptr = (void *)*param_1;
    puVar4 = (undefined8 *)((long)puVar4 + lVar9);
  }
  *param_1 = (long)puVar4;
  param_1[1] = (long)puVar2;
  param_1[2] = lVar7 + uVar1 * 0x70;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 009395a0  FUN_009395a0  size=720

void FUN_009395a0(undefined8 *param_1,float *param_2,long *param_3,long *param_4)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  ushort uVar8;
  ushort uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  undefined8 uVar13;
  undefined8 uVar14;
  uint3 uVar15;
  uint3 uVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  undefined8 *puVar20;
  long *plVar21;
  long lVar22;
  ulong uVar23;
  long lVar24;
  ulong uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  byte bVar33;
  float fVar29;
  byte bVar31;
  byte bVar32;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  undefined8 uVar30;
  byte bVar37;
  byte bVar39;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  byte bVar43;
  byte bVar44;
  undefined8 uVar38;
  byte bVar45;
  byte bVar47;
  byte bVar48;
  byte bVar49;
  byte bVar50;
  byte bVar51;
  byte bVar52;
  undefined8 uVar46;
  byte bVar53;
  byte bVar55;
  byte bVar56;
  byte bVar57;
  byte bVar58;
  byte bVar59;
  byte bVar60;
  undefined8 uVar54;
  byte bVar61;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [16];
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar17 = (param_3[1] - *param_3 >> 3) * -0x5555555555555555;
  uVar19 = (param_4[1] - *param_4 >> 3) * -0x5555555555555555;
  if (uVar17 <= uVar19) {
    uVar19 = uVar17;
  }
                    /* try { // try from 00939604 to 0093960b has its CatchHandler @ 00939870 */
  FUN_009398a8(param_1,uVar19);
  if (param_3[1] != *param_3) {
    uVar19 = 0;
    do {
                    /* try { // try from 00939660 to 00939667 has its CatchHandler @ 00939878 */
      FUN_018b10fc(auStack_70);
      lVar24 = *param_3;
      lVar18 = param_3[1];
      uVar17 = (lVar18 - lVar24 >> 3) * -0x5555555555555555;
      if (uVar17 < uVar19 || uVar17 - uVar19 == 0) {
LAB_00939868:
                    /* try { // try from 00939868 to 0093986f has its CatchHandler @ 00939880 */
                    /* WARNING: Subroutine does not return */
        FUN_01914bb8(param_3);
      }
      uVar17 = 0;
      uVar26 = 0;
      uVar28 = 0;
      while (plVar21 = (long *)(lVar24 + uVar19 * 0x18), lVar3 = *plVar21,
            uVar17 < (ulong)(plVar21[1] - lVar3 >> 5)) {
        lVar22 = *param_4;
        if (param_4[1] != lVar22) {
          puVar1 = (undefined8 *)(lVar3 + uVar17 * 0x20);
          uVar25 = 0;
          do {
            plVar21 = (long *)(lVar22 + uVar25 * 0x18);
            puVar20 = (undefined8 *)*plVar21;
            lVar24 = plVar21[1];
            uVar4 = lVar24 - (long)puVar20;
            if (uVar4 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00939864 to 00939867 has its CatchHandler @ 00939888 */
              FUN_01914bb8();
            }
            uVar38 = puVar1[1];
            uVar30 = *puVar1;
            uVar11 = puVar20[1];
            uVar10 = *puVar20;
            uVar14 = puVar20[3];
            uVar13 = puVar20[2];
            uVar54 = puVar1[3];
            uVar46 = puVar1[2];
            bVar31 = (byte)((ulong)uVar30 >> 8);
            bVar32 = (byte)((ulong)uVar30 >> 0x10);
            bVar33 = (byte)((ulong)uVar30 >> 0x18);
            bVar34 = (byte)((ulong)uVar30 >> 0x20);
            bVar35 = (byte)((ulong)uVar30 >> 0x28);
            bVar36 = (byte)((ulong)uVar30 >> 0x30);
            bVar37 = (byte)((ulong)uVar30 >> 0x38);
            bVar39 = (byte)((ulong)uVar38 >> 8);
            bVar40 = (byte)((ulong)uVar38 >> 0x10);
            bVar41 = (byte)((ulong)uVar38 >> 0x18);
            bVar42 = (byte)((ulong)uVar38 >> 0x20);
            bVar43 = (byte)((ulong)uVar38 >> 0x28);
            bVar44 = (byte)((ulong)uVar38 >> 0x30);
            bVar45 = (byte)((ulong)uVar38 >> 0x38);
            auVar5[1] = POPCOUNT((byte)((ulong)uVar10 >> 8) ^ bVar31);
            auVar5[0] = POPCOUNT((byte)uVar10 ^ (byte)uVar30);
            auVar5[2] = POPCOUNT((byte)((ulong)uVar10 >> 0x10) ^ bVar32);
            auVar5[3] = POPCOUNT((byte)((ulong)uVar10 >> 0x18) ^ bVar33);
            auVar5[4] = POPCOUNT((byte)((ulong)uVar10 >> 0x20) ^ bVar34);
            auVar5[5] = POPCOUNT((byte)((ulong)uVar10 >> 0x28) ^ bVar35);
            auVar5[6] = POPCOUNT((byte)((ulong)uVar10 >> 0x30) ^ bVar36);
            auVar5[7] = POPCOUNT((byte)((ulong)uVar10 >> 0x38) ^ bVar37);
            auVar5[8] = POPCOUNT((byte)uVar11 ^ (byte)uVar38);
            auVar5[9] = POPCOUNT((byte)((ulong)uVar11 >> 8) ^ bVar39);
            auVar5[10] = POPCOUNT((byte)((ulong)uVar11 >> 0x10) ^ bVar40);
            auVar5[0xb] = POPCOUNT((byte)((ulong)uVar11 >> 0x18) ^ bVar41);
            auVar5[0xc] = POPCOUNT((byte)((ulong)uVar11 >> 0x20) ^ bVar42);
            auVar5[0xd] = POPCOUNT((byte)((ulong)uVar11 >> 0x28) ^ bVar43);
            auVar5[0xe] = POPCOUNT((byte)((ulong)uVar11 >> 0x30) ^ bVar44);
            auVar5[0xf] = POPCOUNT((byte)((ulong)uVar11 >> 0x38) ^ bVar45);
            uVar8 = NEON_uaddlv(auVar5,1);
            bVar47 = (byte)((ulong)uVar46 >> 8);
            bVar48 = (byte)((ulong)uVar46 >> 0x10);
            bVar49 = (byte)((ulong)uVar46 >> 0x18);
            bVar50 = (byte)((ulong)uVar46 >> 0x20);
            bVar51 = (byte)((ulong)uVar46 >> 0x28);
            bVar52 = (byte)((ulong)uVar46 >> 0x30);
            bVar53 = (byte)((ulong)uVar46 >> 0x38);
            bVar55 = (byte)((ulong)uVar54 >> 8);
            bVar56 = (byte)((ulong)uVar54 >> 0x10);
            bVar57 = (byte)((ulong)uVar54 >> 0x18);
            bVar58 = (byte)((ulong)uVar54 >> 0x20);
            bVar59 = (byte)((ulong)uVar54 >> 0x28);
            bVar60 = (byte)((ulong)uVar54 >> 0x30);
            bVar61 = (byte)((ulong)uVar54 >> 0x38);
            auVar6[1] = POPCOUNT((byte)((ulong)uVar13 >> 8) ^ bVar47);
            auVar6[0] = POPCOUNT((byte)uVar13 ^ (byte)uVar46);
            auVar6[2] = POPCOUNT((byte)((ulong)uVar13 >> 0x10) ^ bVar48);
            auVar6[3] = POPCOUNT((byte)((ulong)uVar13 >> 0x18) ^ bVar49);
            auVar6[4] = POPCOUNT((byte)((ulong)uVar13 >> 0x20) ^ bVar50);
            auVar6[5] = POPCOUNT((byte)((ulong)uVar13 >> 0x28) ^ bVar51);
            auVar6[6] = POPCOUNT((byte)((ulong)uVar13 >> 0x30) ^ bVar52);
            auVar6[7] = POPCOUNT((byte)((ulong)uVar13 >> 0x38) ^ bVar53);
            auVar6[8] = POPCOUNT((byte)uVar14 ^ (byte)uVar54);
            auVar6[9] = POPCOUNT((byte)((ulong)uVar14 >> 8) ^ bVar55);
            auVar6[10] = POPCOUNT((byte)((ulong)uVar14 >> 0x10) ^ bVar56);
            auVar6[0xb] = POPCOUNT((byte)((ulong)uVar14 >> 0x18) ^ bVar57);
            auVar6[0xc] = POPCOUNT((byte)((ulong)uVar14 >> 0x20) ^ bVar58);
            auVar6[0xd] = POPCOUNT((byte)((ulong)uVar14 >> 0x28) ^ bVar59);
            auVar6[0xe] = POPCOUNT((byte)((ulong)uVar14 >> 0x30) ^ bVar60);
            auVar6[0xf] = POPCOUNT((byte)((ulong)uVar14 >> 0x38) ^ bVar61);
            uVar9 = NEON_uaddlv(auVar6,1);
            uVar16 = (uint3)uVar9 + (uint3)uVar8;
            if (1 < (ulong)((long)uVar4 >> 5)) {
              uVar2 = uVar4;
              if ((long)uVar4 < 0) {
                uVar2 = 0xffffffffffffffff;
              }
              uVar23 = (long)puVar20 - lVar24;
              if (0 < (long)uVar2) {
                uVar2 = 1;
              }
              if ((long)uVar23 <= (long)uVar4) {
                uVar23 = uVar4;
              }
              puVar20 = puVar20 + 6;
              lVar24 = 1;
              uVar27 = uVar26;
              do {
                uVar11 = puVar20[-1];
                uVar10 = puVar20[-2];
                uVar14 = puVar20[1];
                uVar13 = *puVar20;
                puVar20 = puVar20 + 4;
                auVar12[1] = POPCOUNT((byte)((ulong)uVar13 >> 8) ^ bVar47);
                auVar12[0] = POPCOUNT((byte)uVar13 ^ (byte)uVar46);
                auVar12[2] = POPCOUNT((byte)((ulong)uVar13 >> 0x10) ^ bVar48);
                auVar12[3] = POPCOUNT((byte)((ulong)uVar13 >> 0x18) ^ bVar49);
                auVar12[4] = POPCOUNT((byte)((ulong)uVar13 >> 0x20) ^ bVar50);
                auVar12[5] = POPCOUNT((byte)((ulong)uVar13 >> 0x28) ^ bVar51);
                auVar12[6] = POPCOUNT((byte)((ulong)uVar13 >> 0x30) ^ bVar52);
                auVar12[7] = POPCOUNT((byte)((ulong)uVar13 >> 0x38) ^ bVar53);
                auVar12[8] = POPCOUNT((byte)uVar14 ^ (byte)uVar54);
                auVar12[9] = POPCOUNT((byte)((ulong)uVar14 >> 8) ^ bVar55);
                auVar12[10] = POPCOUNT((byte)((ulong)uVar14 >> 0x10) ^ bVar56);
                auVar12[0xb] = POPCOUNT((byte)((ulong)uVar14 >> 0x18) ^ bVar57);
                auVar12[0xc] = POPCOUNT((byte)((ulong)uVar14 >> 0x20) ^ bVar58);
                auVar12[0xd] = POPCOUNT((byte)((ulong)uVar14 >> 0x28) ^ bVar59);
                auVar12[0xe] = POPCOUNT((byte)((ulong)uVar14 >> 0x30) ^ bVar60);
                auVar12[0xf] = POPCOUNT((byte)((ulong)uVar14 >> 0x38) ^ bVar61);
                uVar9 = NEON_uaddlv(auVar12,1);
                auVar7[1] = POPCOUNT((byte)((ulong)uVar10 >> 8) ^ bVar31);
                auVar7[0] = POPCOUNT((byte)uVar10 ^ (byte)uVar30);
                auVar7[2] = POPCOUNT((byte)((ulong)uVar10 >> 0x10) ^ bVar32);
                auVar7[3] = POPCOUNT((byte)((ulong)uVar10 >> 0x18) ^ bVar33);
                auVar7[4] = POPCOUNT((byte)((ulong)uVar10 >> 0x20) ^ bVar34);
                auVar7[5] = POPCOUNT((byte)((ulong)uVar10 >> 0x28) ^ bVar35);
                auVar7[6] = POPCOUNT((byte)((ulong)uVar10 >> 0x30) ^ bVar36);
                auVar7[7] = POPCOUNT((byte)((ulong)uVar10 >> 0x38) ^ bVar37);
                auVar7[8] = POPCOUNT((byte)uVar11 ^ (byte)uVar38);
                auVar7[9] = POPCOUNT((byte)((ulong)uVar11 >> 8) ^ bVar39);
                auVar7[10] = POPCOUNT((byte)((ulong)uVar11 >> 0x10) ^ bVar40);
                auVar7[0xb] = POPCOUNT((byte)((ulong)uVar11 >> 0x18) ^ bVar41);
                auVar7[0xc] = POPCOUNT((byte)((ulong)uVar11 >> 0x20) ^ bVar42);
                auVar7[0xd] = POPCOUNT((byte)((ulong)uVar11 >> 0x28) ^ bVar43);
                auVar7[0xe] = POPCOUNT((byte)((ulong)uVar11 >> 0x30) ^ bVar44);
                auVar7[0xf] = POPCOUNT((byte)((ulong)uVar11 >> 0x38) ^ bVar45);
                uVar8 = NEON_uaddlv(auVar7,1);
                uVar15 = (uint3)uVar9 + (uint3)uVar8;
                uVar26 = (int)lVar24;
                if (uVar16 <= uVar15) {
                  uVar26 = uVar27;
                }
                lVar24 = lVar24 + 1;
                uVar27 = (int)uVar17;
                if (uVar16 <= uVar15) {
                  uVar15 = uVar16;
                  uVar27 = uVar28;
                }
                uVar28 = uVar27;
                uVar16 = uVar15;
                uVar27 = uVar26;
              } while (uVar2 * (uVar23 >> 5) - lVar24 != 0);
            }
                    /* try { // try from 009397a4 to 009397af has its CatchHandler @ 00939884 */
            FUN_018b1138((float)uVar16,auStack_70,uVar25 & 0xffffffff);
            lVar22 = *param_4;
            uVar25 = uVar25 + 1;
          } while (uVar25 < (ulong)((param_4[1] - lVar22 >> 3) * -0x5555555555555555));
          lVar24 = *param_3;
          lVar18 = param_3[1];
        }
        uVar25 = (lVar18 - lVar24 >> 3) * -0x5555555555555555;
        uVar17 = uVar17 + 1;
        if (uVar25 < uVar19 || uVar25 - uVar19 == 0) goto LAB_00939868;
      }
                    /* try { // try from 009397d0 to 009397f7 has its CatchHandler @ 0093987c */
      fVar29 = (float)FUN_018b1110(auStack_70);
      if ((fVar29 < *param_2) && (uVar17 = FUN_018b1118(param_2[1],auStack_70), (uVar17 & 1) != 0))
      {
        uStack_7c = 0;
        local_88 = (undefined4)uVar19;
                    /* try { // try from 00939804 to 0093983f has its CatchHandler @ 00939874 */
        uStack_84 = uVar28;
        uStack_80 = FUN_007ab3a8(auStack_70);
        uStack_7c = uVar26;
        local_78 = FUN_018b112c(auStack_70);
        uStack_74 = FUN_018b1110(auStack_70);
        puVar1 = (undefined8 *)param_1[1];
        if (puVar1 == (undefined8 *)param_1[2]) {
          FUN_00707f48(param_1,&local_88);
        }
        else {
          puVar1[2] = CONCAT44(uStack_74,local_78);
          puVar1[1] = CONCAT44(uStack_7c,uStack_80);
          *puVar1 = CONCAT44(uStack_84,local_88);
          param_1[1] = puVar1 + 3;
        }
      }
      uVar19 = uVar19 + 1;
    } while (uVar19 < (ulong)((param_3[1] - *param_3 >> 3) * -0x5555555555555555));
  }
  return;
}


// ==== 009398a8  FUN_009398a8  size=204

void FUN_009398a8(undefined8 *param_1,ulong param_2)

{
  void *__dest;
  void *__src;
  size_t __n;
  
  __src = (void *)*param_1;
  if ((ulong)((param_1[2] - (long)__src >> 3) * -0x5555555555555555) < param_2) {
    if (0xaaaaaaaaaaaaaaa < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    __n = param_1[1] - (long)__src;
    __dest = (void *)FUN_0068b3fc(param_2 * 0x18);
    if (0 < (long)__n) {
      memcpy(__dest,__src,__n);
    }
    *param_1 = __dest;
    param_1[1] = (long)__dest + __n;
    param_1[2] = (void *)((long)__dest + param_2 * 0x18);
    if (__src != (void *)0x0) {
      free(__src);
      return;
    }
  }
  return;
}


// ==== 00939974  FUN_00939974  size=296

void FUN_00939974(long *param_1,ulong *param_2)

{
  ulong uVar1;
  uint *__ptr;
  long lVar2;
  ulong *puVar3;
  ulong *puVar4;
  ulong uVar5;
  ulong *puVar6;
  uint *puVar7;
  long lVar9;
  uint *puVar8;
  
  lVar9 = param_1[1] - *param_1 >> 3;
  uVar1 = lVar9 + 1;
  if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar2 = param_1[2] - *param_1;
  uVar5 = lVar2 >> 2;
  if (uVar1 <= uVar5) {
    uVar1 = uVar5;
  }
  if (0xffffffffffffffe < (ulong)(lVar2 >> 3)) {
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
  puVar4 = (ulong *)(lVar2 + lVar9 * 8);
  uVar5 = *param_2;
  puVar6 = puVar4 + 1;
  *puVar4 = uVar5 ^ (uVar5 ^ *puVar4) & 0x8000000080000000;
  *param_2 = uVar5 | 0x7fffffff7fffffff;
  __ptr = (uint *)*param_1;
  puVar3 = puVar4;
  puVar7 = (uint *)param_1[1];
  if ((uint *)param_1[1] != __ptr) {
    do {
      puVar8 = puVar7 + -2;
      puVar4 = puVar3 + -1;
      *(uint *)puVar4 = (uint)*puVar4 & 0x80000000 | *puVar8 & 0x7fffffff;
      *puVar8 = *puVar8 | 0x7fffffff;
      *(uint *)((long)puVar3 + -4) =
           *(uint *)((long)puVar3 + -4) & 0x80000000 | puVar7[-1] & 0x7fffffff;
      puVar7[-1] = puVar7[-1] | 0x7fffffff;
      puVar3 = puVar4;
      puVar7 = puVar8;
    } while (__ptr != puVar8);
    __ptr = (uint *)*param_1;
  }
  *param_1 = (long)puVar4;
  param_1[1] = (long)puVar6;
  param_1[2] = lVar2 + uVar1 * 8;
  if (__ptr != (uint *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 0093a0bc  FUN_0093a0bc  size=2676

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0093a0bc(long *param_1,long param_2,undefined8 param_3,int *param_4,long param_5,
                 long param_6,long param_7)

{
  long *plVar1;
  ulong uVar2;
  undefined4 uVar3;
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
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  void *pvVar19;
  int iVar20;
  char *pcVar21;
  undefined8 uVar22;
  undefined **ppuVar23;
  long lVar24;
  undefined **ppuVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  float fVar32;
  float fVar33;
  float fVar35;
  double dVar34;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  undefined1 auVar42 [16];
  float fVar43;
  float fVar44;
  double dVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  double dVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  undefined8 local_e8;
  undefined *local_e0;
  long lStack_d8;
  undefined8 local_d0;
  undefined *local_c8;
  undefined8 local_c0;
  ulong uStack_b8;
  void *local_b0;
  float local_a8;
  undefined *local_98;
  long lStack_90;
  undefined8 local_88;
  undefined *local_80;
  long lStack_78;
  long local_70;
  long lStack_68;
  undefined *local_60 [2];
  undefined *local_48;
  
  local_48 = (undefined *)0xffffffffffffffff;
  local_70 = param_5;
  lStack_68 = param_6;
  if (param_5 == 0 && param_6 == 0) {
LAB_0093a404:
    FUN_00cba734(&local_c8,param_2,param_1,param_3);
    if (2 < (*(uint *)(PTR_PTR_0199aed8 + 0x10) & 0xf)) {
      local_60[0] = local_c8;
      FUN_00cbeed8(&local_c0,param_2,local_60);
      uVar2 = (ulong)((byte)local_c0 >> 1);
      pvVar19 = (void *)((ulong)&local_c0 | 1);
      if (((ulong)local_c0 & 1) != 0) {
        uVar2 = uStack_b8;
        pvVar19 = local_b0;
      }
                    /* try { // try from 0093a468 to 0093a483 has its CatchHandler @ 0093ab20 */
      FUN_0069cf20(PTR_PTR_0199aed8,3,"New keyRig created with new L1 of uid {}",0x28,pvVar19,uVar2)
      ;
      if (((byte)local_c0 & 1) != 0) {
        free(local_b0);
      }
    }
    local_b0 = (void *)0x0;
    uStack_b8 = _UNK_00415c78;
    local_c0 = _DAT_00415c70;
    local_a8 = 0.0;
    FUN_00cb9b34(local_60,param_2,param_1,&local_c8,&local_c0);
    *param_1 = (long)local_60[0];
    FUN_00cb9378(param_2,param_1,&local_c8);
    if (*param_4 == -1) {
LAB_0093a76c:
      FUN_00cb7e38(local_60,param_2,&local_70);
      lStack_d8 = *param_1;
      local_e0 = local_60[0];
      local_e8 = *(undefined8 *)param_4;
      FUN_00b2eab0(&local_d0,*(undefined4 *)(param_7 + 0x34),param_2,&lStack_d8,0,1,&local_e0,
                   &local_e8);
      if ((int)local_d0 != -1) {
        plVar1 = (long *)(param_2 + 0x2b0);
        iVar20 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(plVar1,&local_c8);
        if (*(char *)(*(long *)(param_2 + 0x360) + (long)iVar20 * 0xc0 + 0x10) == '\0')
        goto LAB_0093aac8;
        lVar24 = *(long *)(param_2 + 0x360) + (long)iVar20 * 0xc0;
        uVar22 = *(undefined8 *)(lVar24 + 0x34);
        fVar35 = *(float *)(lVar24 + 0x30);
        fVar28 = -(float)*(undefined8 *)(lVar24 + 0x20);
        fVar36 = -(float)((ulong)*(undefined8 *)(lVar24 + 0x20) >> 0x20);
        fVar32 = -*(float *)(lVar24 + 0x28);
        fVar29 = *(float *)(lVar24 + 0x2c);
        iVar20 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_d0);
        if (*(char *)(*(long *)(param_2 + 0x360) + (long)iVar20 * 0xc0 + 0x10) == '\0')
        goto LAB_0093aaf0;
        lVar24 = *(long *)(param_2 + 0x360) + (long)iVar20 * 0xc0;
        fVar26 = fVar28 * fVar28;
        fVar41 = fVar36 * fVar36;
        auVar11._4_4_ = fVar41;
        auVar11._0_4_ = fVar26;
        auVar11._8_4_ = fVar32 * fVar32;
        auVar11._12_4_ = fVar29 * fVar29;
        auVar12._4_4_ = fVar41;
        auVar12._0_4_ = fVar26;
        auVar12._8_4_ = fVar32 * fVar32;
        auVar12._12_4_ = fVar29 * fVar29;
        auVar42 = NEON_ext(auVar11,auVar12,8,1);
        fVar27 = (float)*(undefined8 *)(lVar24 + 0x20);
        fVar33 = (float)((ulong)*(undefined8 *)(lVar24 + 0x20) >> 0x20);
        fVar40 = *(float *)(lVar24 + 0x28);
        fVar38 = *(float *)(lVar24 + 0x2c);
        fVar26 = SQRT(fVar26 + fVar41 + auVar42._0_4_ + auVar42._4_4_);
        auVar31._0_4_ = fVar28 / fVar26;
        auVar31._4_4_ = fVar36 / fVar26;
        auVar31._8_4_ = fVar32 / fVar26;
        auVar31._12_4_ = fVar29 / fVar26;
        fVar26 = *(float *)(lVar24 + 0x38);
        fVar43 = ((auVar31._12_4_ * fVar38 - auVar31._0_4_ * fVar27) - auVar31._4_4_ * fVar33) -
                 fVar40 * auVar31._8_4_;
        auVar42 = NEON_ext(auVar31,auVar31,4,1);
        fVar32 = (float)*(undefined8 *)(lVar24 + 0x30);
        fVar41 = (float)((ulong)*(undefined8 *)(lVar24 + 0x30) >> 0x20);
        fVar28 = auVar42._0_4_;
        fVar36 = auVar42._4_4_;
        auVar42 = NEON_ext(auVar31,auVar31,8,1);
        fVar37 = auVar42._0_4_;
        dVar45 = (double)CONCAT44(fVar36 * fVar32,fVar28 * fVar26) -
                 (double)CONCAT44(auVar31._0_4_ * fVar26,fVar37 * fVar41);
        dVar49 = (double)CONCAT44(fVar33 * auVar31._12_4_ + auVar31._4_4_ * fVar38 + fVar36 * fVar27
                                  ,fVar27 * auVar31._12_4_ + auVar31._0_4_ * fVar38 +
                                   fVar28 * fVar40) -
                 (double)CONCAT44(auVar31._0_4_ * fVar40,fVar37 * fVar33);
        fVar50 = (float)((ulong)uVar22 >> 0x20);
        fVar39 = auVar31._0_4_ * fVar41 - auVar31._4_4_ * fVar32;
        fVar48 = SUB84(dVar45,0);
        fVar47 = (float)((ulong)dVar45 >> 0x20);
        fVar48 = fVar48 + fVar48;
        fVar47 = fVar47 + fVar47;
        fVar29 = (auVar31._8_4_ + fVar38 * auVar31._12_4_ * fVar40 + auVar31._0_4_ * fVar33) -
                 auVar31._4_4_ * fVar27;
        fVar46 = (float)uVar22;
        fVar39 = fVar39 + fVar39;
        dVar45 = (double)CONCAT44(fVar50 * auVar31._0_4_,fVar46 * fVar37) -
                 (double)CONCAT44(fVar35 * fVar36,fVar50 * fVar28);
        fVar44 = fVar35 * auVar31._4_4_ - fVar46 * auVar31._0_4_;
        fVar27 = SUB84(dVar45,0);
        fVar27 = fVar27 + fVar27;
        fVar33 = (float)((ulong)dVar45 >> 0x20);
        fVar33 = fVar33 + fVar33;
        fVar44 = fVar44 + fVar44;
        dVar45 = (double)CONCAT44(fVar36 * fVar48,fVar28 * fVar39) -
                 (double)CONCAT44(auVar31._0_4_ * fVar39,fVar37 * fVar47);
        dVar34 = (double)CONCAT44(fVar36 * fVar27,fVar28 * fVar44) -
                 (double)CONCAT44(auVar31._0_4_ * fVar44,fVar37 * fVar33);
        fVar38 = SUB84(dVar49,0);
        fVar28 = fVar38 * fVar38;
        fVar40 = (float)((ulong)dVar49 >> 0x20);
        fVar36 = fVar40 * fVar40;
        auVar17._4_4_ = fVar36;
        auVar17._0_4_ = fVar28;
        auVar17._8_4_ = fVar29 * fVar29;
        auVar17._12_4_ = fVar43 * fVar43;
        auVar18._4_4_ = fVar36;
        auVar18._0_4_ = fVar28;
        auVar18._8_4_ = fVar29 * fVar29;
        auVar18._12_4_ = fVar43 * fVar43;
        auVar42 = NEON_ext(auVar17,auVar18,8,1);
        local_b0 = (void *)CONCAT44(-fVar46 + fVar33 * auVar31._12_4_ +
                                    (float)((ulong)dVar34 >> 0x20) +
                                    fVar41 + fVar47 * auVar31._12_4_ +
                                    (float)((ulong)dVar45 >> 0x20),
                                    -fVar35 + fVar27 * auVar31._12_4_ + SUB84(dVar34,0) +
                                    fVar32 + fVar48 * auVar31._12_4_ + SUB84(dVar45,0));
        fVar32 = SQRT(fVar28 + fVar36 + auVar42._0_4_ + auVar42._4_4_);
        local_a8 = (auVar31._0_4_ * fVar33 - auVar31._4_4_ * fVar27) +
                   (auVar31._12_4_ * fVar44 - fVar50) +
                   (auVar31._0_4_ * fVar47 - auVar31._4_4_ * fVar48) +
                   auVar31._12_4_ + fVar39 * fVar26;
        uStack_b8 = CONCAT44(fVar43 / fVar32,fVar29 / fVar32);
        local_c0 = (undefined *)CONCAT44(fVar40 / fVar32,fVar38 / fVar32);
        FUN_00b8642c(param_2,&local_d0,&local_c8,&local_c0,param_3,1);
      }
      uVar3 = *(undefined4 *)(param_7 + 0x40);
      ppuVar25 = (undefined **)&local_c0;
    }
    else {
      local_c0 = (undefined *)CONCAT44(param_4[1],*param_4);
      iVar20 = (**(code **)(*(long *)(param_2 + 0x1e0) + 0x38))(param_2 + 0x1e0,&local_c0);
      plVar1 = (long *)(param_2 + 0x2b0);
      local_d0 = *(undefined8 *)(*(long *)(param_2 + 0x290) + (long)iVar20 * 0x150 + 0x70);
      iVar20 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(plVar1,&local_c8);
      if (*(char *)(*(long *)(param_2 + 0x360) + (long)iVar20 * 0xc0 + 0x10) == '\0')
      goto LAB_0093aa78;
      lVar24 = *(long *)(param_2 + 0x360) + (long)iVar20 * 0xc0;
      uVar22 = *(undefined8 *)(lVar24 + 0x34);
      fVar35 = *(float *)(lVar24 + 0x30);
      fVar28 = -(float)*(undefined8 *)(lVar24 + 0x20);
      fVar36 = -(float)((ulong)*(undefined8 *)(lVar24 + 0x20) >> 0x20);
      fVar32 = -*(float *)(lVar24 + 0x28);
      fVar29 = *(float *)(lVar24 + 0x2c);
      iVar20 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_d0);
      if (*(char *)(*(long *)(param_2 + 0x360) + (long)iVar20 * 0xc0 + 0x10) == '\0')
      goto LAB_0093aaa0;
      lVar24 = *(long *)(param_2 + 0x360) + (long)iVar20 * 0xc0;
      fVar26 = fVar28 * fVar28;
      fVar27 = fVar36 * fVar36;
      auVar9._4_4_ = fVar27;
      auVar9._0_4_ = fVar26;
      auVar9._8_4_ = fVar32 * fVar32;
      auVar9._12_4_ = fVar29 * fVar29;
      auVar10._4_4_ = fVar27;
      auVar10._0_4_ = fVar26;
      auVar10._8_4_ = fVar32 * fVar32;
      auVar10._12_4_ = fVar29 * fVar29;
      auVar42 = NEON_ext(auVar9,auVar10,8,1);
      fVar40 = *(float *)(lVar24 + 0x28);
      fVar41 = *(float *)(lVar24 + 0x2c);
      fVar26 = SQRT(fVar26 + fVar27 + auVar42._0_4_ + auVar42._4_4_);
      auVar30._0_4_ = fVar28 / fVar26;
      auVar30._4_4_ = fVar36 / fVar26;
      auVar30._8_4_ = fVar32 / fVar26;
      auVar30._12_4_ = fVar29 / fVar26;
      fVar28 = (float)*(undefined8 *)(lVar24 + 0x20);
      fVar29 = *(float *)(lVar24 + 0x38);
      fVar36 = (float)((ulong)*(undefined8 *)(lVar24 + 0x20) >> 0x20);
      fVar48 = ((auVar30._12_4_ * fVar41 - auVar30._0_4_ * fVar28) - auVar30._4_4_ * fVar36) -
               fVar40 * auVar30._8_4_;
      auVar42 = NEON_ext(auVar30,auVar30,8,1);
      fVar43 = (auVar30._8_4_ + fVar41 * auVar30._12_4_ * fVar40 + auVar30._0_4_ * fVar36) -
               auVar30._4_4_ * fVar28;
      fVar50 = (float)((ulong)uVar22 >> 0x20);
      fVar47 = auVar42._0_4_;
      fVar46 = (float)uVar22;
      dVar45 = (double)CONCAT44(fVar50 * auVar30._0_4_,fVar46 * fVar47) -
               (double)CONCAT44(fVar35 * auVar30._8_4_,fVar50 * auVar30._4_4_);
      fVar33 = SUB84(dVar45,0);
      fVar38 = (float)((ulong)dVar45 >> 0x20);
      fVar32 = (float)*(undefined8 *)(lVar24 + 0x30);
      fVar37 = (float)((ulong)*(undefined8 *)(lVar24 + 0x30) >> 0x20);
      dVar34 = (double)CONCAT44(fVar36 * auVar30._12_4_ + auVar30._4_4_ * fVar41 +
                                auVar30._8_4_ * fVar28,
                                fVar28 * auVar30._12_4_ + auVar30._0_4_ * fVar41 +
                                auVar30._4_4_ * fVar40) -
               (double)CONCAT44(auVar30._0_4_ * fVar40,fVar47 * fVar36);
      fVar26 = auVar30._0_4_ * fVar37;
      dVar45 = (double)CONCAT44(auVar30._8_4_ * fVar32,auVar30._4_4_ * fVar29) -
               (double)CONCAT44(auVar30._0_4_ * fVar29,fVar47 * fVar37);
      fVar28 = SUB84(dVar45,0);
      fVar36 = (float)((ulong)dVar45 >> 0x20);
      fVar39 = fVar26 - auVar30._4_4_ * fVar32;
      fVar44 = fVar35 * auVar30._4_4_ - fVar46 * auVar30._0_4_;
      fVar33 = fVar33 + fVar33;
      fVar38 = fVar38 + fVar38;
      fVar44 = fVar44 + fVar44;
      fVar28 = fVar28 + fVar28;
      fVar36 = fVar36 + fVar36;
      fVar39 = fVar39 + fVar39;
      uVar22 = NEON_ext(CONCAT44(fVar36,fVar28),
                        CONCAT44((fVar26 - fVar26) + (fVar26 - fVar26),fVar39),4,1);
      fVar26 = SUB84(dVar34,0);
      fVar41 = fVar26 * fVar26;
      fVar27 = (float)((ulong)dVar34 >> 0x20);
      fVar40 = fVar27 * fVar27;
      dVar34 = (double)CONCAT44(auVar30._8_4_ * fVar33,auVar30._4_4_ * fVar44) -
               (double)CONCAT44(auVar30._0_4_ * fVar44,fVar47 * fVar38);
      auVar13._4_4_ = fVar40;
      auVar13._0_4_ = fVar41;
      auVar13._8_4_ = fVar43 * fVar43;
      auVar13._12_4_ = fVar48 * fVar48;
      auVar14._4_4_ = fVar40;
      auVar14._0_4_ = fVar41;
      auVar14._8_4_ = fVar43 * fVar43;
      auVar14._12_4_ = fVar48 * fVar48;
      auVar42 = NEON_ext(auVar13,auVar14,8,1);
      dVar45 = (double)CONCAT44(auVar30._8_4_ * fVar28,auVar30._4_4_ * fVar39) -
               (double)CONCAT44(auVar30._0_4_ * (float)((ulong)uVar22 >> 0x20),
                                fVar47 * (float)uVar22);
      fVar35 = -fVar35 + fVar33 * auVar30._12_4_ + SUB84(dVar34,0) +
               fVar32 + fVar28 * auVar30._12_4_ + SUB84(dVar45,0);
      fVar37 = -fVar46 + fVar38 * auVar30._12_4_ + (float)((ulong)dVar34 >> 0x20) +
               fVar37 + fVar36 * auVar30._12_4_ + (float)((ulong)dVar45 >> 0x20);
      local_a8 = (auVar30._0_4_ * fVar38 - auVar30._4_4_ * fVar33) +
                 (auVar30._12_4_ * fVar44 - fVar50) +
                 (auVar30._0_4_ * fVar36 - auVar30._4_4_ * fVar28) +
                 fVar29 + auVar30._12_4_ * fVar39;
      fVar32 = SQRT(fVar41 + fVar40 + auVar42._0_4_ + auVar42._4_4_);
      local_b0 = (void *)CONCAT44(fVar37,fVar35);
      uStack_b8 = CONCAT44(fVar48 / fVar32,fVar43 / fVar32);
      local_c0 = (undefined *)CONCAT44(fVar27 / fVar32,fVar26 / fVar32);
      if (64.0 <= fVar35 * fVar35 + local_a8 + local_a8 * fVar37 * fVar37) goto LAB_0093a76c;
      FUN_00b8642c(param_2,&local_d0,&local_c8,&local_c0,param_3,1);
      uVar3 = *(undefined4 *)(param_7 + 0x40);
      ppuVar25 = local_60;
    }
    ppuVar23 = &local_c8;
LAB_0093a9e4:
    FUN_00cba7b0(ppuVar25,param_2,ppuVar23,param_3,uVar3);
    return;
  }
  FUN_00cb7e38(&local_c0,param_2,&local_70);
  lStack_78 = *param_1;
  local_80 = local_c0;
  local_88 = *(undefined8 *)param_4;
  FUN_00b2dc1c(local_60,param_2,&lStack_78,0,&local_80,&local_88);
  local_48 = local_60[0];
  if ((int)local_60[0] == -1) {
    lStack_90 = *param_1;
    local_98 = local_c0;
    FUN_00b2d7f4(local_60,param_2,&lStack_90,0,&local_98,param_7 + 0x34);
    local_48 = local_60[0];
    if ((int)local_60[0] == -1) goto LAB_0093a404;
  }
  plVar1 = (long *)(param_2 + 0x2b0);
  local_48 = local_60[0];
  iVar20 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(plVar1,&local_48);
  if (*(char *)(*(long *)(param_2 + 0x360) + (long)iVar20 * 0xc0 + 0x10) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"map[bestL1Handle].T_streaming_rig().has_value()",&DAT_0040e0d9,0);
  }
  iVar20 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_48);
  if (*(char *)(*(long *)(param_2 + 0x360) + (long)iVar20 * 0xc0 + 0x10) == '\0') {
    FUN_0191138c(&local_c0,"Attempted to access the value of an uninitialized optional object.");
    local_c0 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 0093aa48 to 0093aa4f has its CatchHandler @ 0093ab50 */
    FUN_006be334(&local_c0);
  }
  else {
    lVar24 = *(long *)(param_2 + 0x360) + (long)iVar20 * 0xc0;
    local_60[0] = (undefined *)*param_1;
    fVar32 = -(float)*(undefined8 *)(lVar24 + 0x20);
    fVar35 = -(float)((ulong)*(undefined8 *)(lVar24 + 0x20) >> 0x20);
    fVar28 = -*(float *)(lVar24 + 0x28);
    uVar22 = *(undefined8 *)(lVar24 + 0x34);
    fVar36 = *(float *)(lVar24 + 0x2c);
    fVar29 = *(float *)(lVar24 + 0x30);
    pcVar21 = (char *)FUN_00cb7fe8(param_2,local_60);
    if (*pcVar21 != '\0') {
      fVar37 = *(float *)(pcVar21 + 0x18);
      fVar33 = *(float *)(pcVar21 + 0x1c);
      fVar39 = *(float *)(pcVar21 + 0x28);
      fVar26 = fVar32 * fVar32;
      fVar27 = fVar35 * fVar35;
      auVar42._4_4_ = fVar27;
      auVar42._0_4_ = fVar26;
      auVar42._8_4_ = fVar28 * fVar28;
      auVar42._12_4_ = fVar36 * fVar36;
      auVar4._4_4_ = fVar27;
      auVar4._0_4_ = fVar26;
      auVar4._8_4_ = fVar28 * fVar28;
      auVar4._12_4_ = fVar36 * fVar36;
      auVar42 = NEON_ext(auVar42,auVar4,8,1);
      fVar26 = SQRT(fVar26 + fVar27 + auVar42._0_4_ + auVar42._4_4_);
      fVar32 = fVar32 / fVar26;
      fVar35 = fVar35 / fVar26;
      fVar28 = fVar28 / fVar26;
      fVar36 = fVar36 / fVar26;
      fVar27 = (float)*(undefined8 *)(pcVar21 + 0x10);
      fVar41 = (float)((ulong)*(undefined8 *)(pcVar21 + 0x10) >> 0x20);
      fVar50 = ((fVar36 * fVar33 - fVar32 * fVar27) - fVar35 * fVar41) - fVar37 * fVar28;
      auVar5._4_4_ = fVar35;
      auVar5._0_4_ = fVar32;
      auVar5._8_4_ = fVar28;
      auVar5._12_4_ = fVar36;
      auVar6._4_4_ = fVar35;
      auVar6._0_4_ = fVar32;
      auVar6._8_4_ = fVar28;
      auVar6._12_4_ = fVar36;
      auVar42 = NEON_ext(auVar5,auVar6,4,1);
      fVar26 = (float)*(undefined8 *)(pcVar21 + 0x20);
      fVar48 = (float)((ulong)*(undefined8 *)(pcVar21 + 0x20) >> 0x20);
      fVar38 = auVar42._0_4_;
      fVar40 = auVar42._4_4_;
      auVar7._4_4_ = fVar35;
      auVar7._0_4_ = fVar32;
      auVar7._8_4_ = fVar28;
      auVar7._12_4_ = fVar36;
      auVar8._4_4_ = fVar35;
      auVar8._0_4_ = fVar32;
      auVar8._8_4_ = fVar28;
      auVar8._12_4_ = fVar36;
      auVar42 = NEON_ext(auVar7,auVar8,8,1);
      fVar47 = auVar42._0_4_;
      dVar45 = (double)CONCAT44(fVar40 * fVar26,fVar38 * fVar39) -
               (double)CONCAT44(fVar32 * fVar39,fVar47 * fVar48);
      dVar49 = (double)CONCAT44(fVar41 * fVar36 + fVar35 * fVar33 + fVar40 * fVar27,
                                fVar27 * fVar36 + fVar32 * fVar33 + fVar38 * fVar37) -
               (double)CONCAT44(fVar32 * fVar37,fVar47 * fVar41);
      fVar53 = (float)((ulong)uVar22 >> 0x20);
      fVar43 = fVar32 * fVar48 - fVar35 * fVar26;
      fVar44 = SUB84(dVar45,0);
      fVar46 = (float)((ulong)dVar45 >> 0x20);
      fVar44 = fVar44 + fVar44;
      fVar46 = fVar46 + fVar46;
      fVar27 = (fVar28 + fVar33 * fVar36 * fVar37 + fVar32 * fVar41) - fVar35 * fVar27;
      fVar52 = (float)uVar22;
      fVar43 = fVar43 + fVar43;
      dVar45 = (double)CONCAT44(fVar53 * fVar32,fVar52 * fVar47) -
               (double)CONCAT44(fVar29 * fVar40,fVar53 * fVar38);
      fVar51 = fVar29 * fVar35 - fVar52 * fVar32;
      fVar33 = SUB84(dVar45,0);
      fVar33 = fVar33 + fVar33;
      fVar37 = (float)((ulong)dVar45 >> 0x20);
      fVar37 = fVar37 + fVar37;
      fVar51 = fVar51 + fVar51;
      dVar45 = (double)CONCAT44(fVar40 * fVar44,fVar38 * fVar43) -
               (double)CONCAT44(fVar32 * fVar43,fVar47 * fVar46);
      dVar34 = (double)CONCAT44(fVar40 * fVar33,fVar38 * fVar51) -
               (double)CONCAT44(fVar32 * fVar51,fVar47 * fVar37);
      fVar38 = SUB84(dVar49,0);
      fVar28 = fVar38 * fVar38;
      fVar40 = (float)((ulong)dVar49 >> 0x20);
      fVar41 = fVar40 * fVar40;
      auVar15._4_4_ = fVar41;
      auVar15._0_4_ = fVar28;
      auVar15._8_4_ = fVar27 * fVar27;
      auVar15._12_4_ = fVar50 * fVar50;
      auVar16._4_4_ = fVar41;
      auVar16._0_4_ = fVar28;
      auVar16._8_4_ = fVar27 * fVar27;
      auVar16._12_4_ = fVar50 * fVar50;
      auVar42 = NEON_ext(auVar15,auVar16,8,1);
      local_b0 = (void *)CONCAT44(-fVar52 + fVar37 * fVar36 + (float)((ulong)dVar34 >> 0x20) +
                                  fVar48 + fVar46 * fVar36 + (float)((ulong)dVar45 >> 0x20),
                                  -fVar29 + fVar33 * fVar36 + SUB84(dVar34,0) +
                                  fVar26 + fVar44 * fVar36 + SUB84(dVar45,0));
      fVar28 = SQRT(fVar28 + fVar41 + auVar42._0_4_ + auVar42._4_4_);
      local_a8 = (fVar32 * fVar37 - fVar35 * fVar33) + (fVar36 * fVar51 - fVar53) +
                 (fVar32 * fVar46 - fVar35 * fVar44) + fVar36 + fVar43 * fVar39;
      uStack_b8 = CONCAT44(fVar50 / fVar28,fVar27 / fVar28);
      local_c0 = (undefined *)CONCAT44(fVar40 / fVar28,fVar38 / fVar28);
      FUN_00cb9b34(local_60,param_2,param_1,&local_48,&local_c0);
      *param_1 = (long)local_60[0];
      local_60[0] = (undefined *)CONCAT44(local_60[0]._4_4_,0x28);
      FUN_0093ab64(param_2,&local_48,param_1,local_60);
      FUN_00975074(*(undefined4 *)(param_7 + 0x34),param_2,param_3,&local_48,
                   *(undefined4 *)(param_7 + 0x30),*(undefined1 *)(param_7 + 0x38));
      uVar3 = *(undefined4 *)(param_7 + 0x40);
      ppuVar25 = local_60;
      ppuVar23 = &local_48;
      goto LAB_0093a9e4;
    }
  }
  FUN_0191138c(&local_c0,"Attempted to access the value of an uninitialized optional object.");
  local_c0 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 0093aa70 to 0093aa77 has its CatchHandler @ 0093ab4c */
  FUN_006be334(&local_c0);
LAB_0093aa78:
  FUN_0191138c(local_60,"Attempted to access the value of an uninitialized optional object.");
  local_60[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 0093aa98 to 0093aa9f has its CatchHandler @ 0093ab40 */
  FUN_006be334(local_60);
LAB_0093aaa0:
  FUN_0191138c(local_60,"Attempted to access the value of an uninitialized optional object.");
  local_60[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 0093aac0 to 0093aac7 has its CatchHandler @ 0093ab3c */
  FUN_006be334(local_60);
LAB_0093aac8:
  FUN_0191138c(&local_c0,"Attempted to access the value of an uninitialized optional object.");
  local_c0 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 0093aae8 to 0093aaef has its CatchHandler @ 0093ab1c */
  FUN_006be334(&local_c0);
LAB_0093aaf0:
  FUN_0191138c(&local_c0,"Attempted to access the value of an uninitialized optional object.");
  local_c0 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 0093ab10 to 0093ab17 has its CatchHandler @ 0093ab18 */
  uVar22 = FUN_006be334(&local_c0);
                    /* catch() { ... } // from try @ 0093ab10 with catch @ 0093ab18 */
                    /* catch() { ... } // from try @ 0093aa48 with catch @ 0093ab50 */
  FUN_01923760(&local_c0);
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar22);
}


// ==== 0093ab64  FUN_0093ab64  size=1160

void FUN_0093ab64(long param_1,int *param_2,undefined8 param_3,undefined8 param_4)

{
  long *plVar1;
  int iVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  bool bVar7;
  uint uVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  long *plVar12;
  long *plVar13;
  int *piVar14;
  long *plVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined8 uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar28;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  double dVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  double dVar37;
  float fVar38;
  float fVar39;
  float fVar41;
  undefined1 auVar40 [16];
  float fVar42;
  float fVar44;
  double dVar43;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  float local_a8;
  undefined4 local_98 [2];
  long *local_90;
  long local_88 [2];
  long **local_78;
  long *local_70;
  undefined8 local_68;
  undefined8 local_60;
  
  clock();
  local_78 = &local_70;
  local_70 = (long *)0x0;
  local_68 = 0;
                    /* try { // try from 0093aba0 to 0093abaf has its CatchHandler @ 0093afcc */
  FUN_0093c254(param_1,param_3,&local_78);
  local_88[0] = 0;
  local_88[1] = 0;
                    /* try { // try from 0093abc0 to 0093abcf has its CatchHandler @ 0093afc8 */
  local_90 = local_88;
  FUN_0093c390(param_1,param_2,&local_90);
  if (local_90 != local_88) {
    plVar1 = (long *)(param_1 + 0x2b0);
    plVar15 = local_90;
    do {
      piVar14 = (int *)((long)plVar15 + 0x1c);
      iVar9 = *piVar14;
      if (((*param_2 != iVar9) || (param_2[1] != (int)plVar15[4])) && (local_70 != (long *)0x0)) {
        uVar8 = *(uint *)(plVar15 + 4);
        plVar12 = local_70;
        do {
          iVar2 = *(int *)((long)plVar12 + 0x1c);
          bVar7 = uVar8 < *(uint *)(plVar12 + 4);
          if (iVar9 != iVar2) {
            bVar7 = iVar9 < iVar2;
          }
          if (!bVar7) {
            bVar7 = *(uint *)(plVar12 + 4) < uVar8;
            if (iVar9 != iVar2) {
              bVar7 = iVar2 < iVar9;
            }
            if (!bVar7) {
              local_60 = (undefined *)CONCAT44(uVar8,iVar9);
              local_c0 = CONCAT44(param_2[1],*param_2);
                    /* try { // try from 0093ac84 to 0093acab has its CatchHandler @ 0093affc */
              local_98[0] = FUN_00cb8018(param_1,&local_c0,&local_60);
              uVar10 = (**(code **)(*(long *)(param_1 + 0x380) + 0x30))
                                 ((long *)(param_1 + 0x380),local_98);
              uVar8 = (uint)uVar10;
              if (((-1 < (int)uVar8) && (uVar8 < *(uint *)(param_1 + 0x3bc))) &&
                 ((*(ulong *)(*(long *)(param_1 + 0x3a0) + (ulong)(uVar8 >> 6) * 8) >>
                   (uVar10 & 0x3f) & 1) != 0)) break;
                    /* try { // try from 0093acd8 to 0093ace3 has its CatchHandler @ 0093aff8 */
              iVar9 = (**(code **)(*plVar1 + 0x30))(plVar1,piVar14);
              if (*(char *)(*(long *)(param_1 + 0x360) + (long)iVar9 * 0xc0 + 0x10) != '\0') {
                lVar11 = *(long *)(param_1 + 0x360) + (long)iVar9 * 0xc0;
                fVar23 = -*(float *)(lVar11 + 0x20);
                fVar16 = -*(float *)(lVar11 + 0x24);
                fVar17 = -*(float *)(lVar11 + 0x28);
                uVar19 = *(undefined8 *)(lVar11 + 0x34);
                fVar18 = *(float *)(lVar11 + 0x30);
                fVar28 = *(float *)(lVar11 + 0x2c);
                    /* try { // try from 0093ad3c to 0093ad47 has its CatchHandler @ 0093aff4 */
                iVar9 = (**(code **)(*plVar1 + 0x30))(plVar1,param_2);
                if (*(char *)(*(long *)(param_1 + 0x360) + (long)iVar9 * 0xc0 + 0x10) != '\0') {
                  lVar11 = *(long *)(param_1 + 0x360) + (long)iVar9 * 0xc0;
                  fVar31 = *(float *)(lVar11 + 0x38);
                  fVar20 = fVar23 * fVar23;
                  fVar21 = fVar16 * fVar16;
                  auVar26._4_4_ = fVar21;
                  auVar26._0_4_ = fVar20;
                  auVar26._8_4_ = fVar17 * fVar17;
                  auVar26._12_4_ = fVar28 * fVar28;
                  auVar40._4_4_ = fVar21;
                  auVar40._0_4_ = fVar20;
                  auVar40._8_4_ = fVar17 * fVar17;
                  auVar40._12_4_ = fVar28 * fVar28;
                  auVar26 = NEON_ext(auVar26,auVar40,8,1);
                  fVar22 = (float)*(undefined8 *)(lVar11 + 0x20);
                  fVar30 = (float)((ulong)*(undefined8 *)(lVar11 + 0x20) >> 0x20);
                  fVar24 = *(float *)(lVar11 + 0x28);
                  fVar29 = *(float *)(lVar11 + 0x2c);
                  fVar20 = SQRT(fVar20 + fVar21 + auVar26._0_4_ + auVar26._4_4_);
                  fVar23 = fVar23 / fVar20;
                  fVar16 = fVar16 / fVar20;
                  fVar17 = fVar17 / fVar20;
                  fVar28 = fVar28 / fVar20;
                  fVar20 = (float)*(undefined8 *)(lVar11 + 0x30);
                  fVar32 = (float)((ulong)*(undefined8 *)(lVar11 + 0x30) >> 0x20);
                  auVar3._4_4_ = fVar16;
                  auVar3._0_4_ = fVar23;
                  auVar3._8_4_ = fVar17;
                  auVar3._12_4_ = fVar28;
                  auVar4._4_4_ = fVar16;
                  auVar4._0_4_ = fVar23;
                  auVar4._8_4_ = fVar17;
                  auVar4._12_4_ = fVar28;
                  auVar26 = NEON_ext(auVar3,auVar4,8,1);
                  auVar5._4_4_ = fVar16;
                  auVar5._0_4_ = fVar23;
                  auVar5._8_4_ = fVar17;
                  auVar5._12_4_ = fVar28;
                  auVar6._4_4_ = fVar16;
                  auVar6._0_4_ = fVar23;
                  auVar6._8_4_ = fVar17;
                  auVar6._12_4_ = fVar28;
                  auVar40 = NEON_ext(auVar5,auVar6,4,1);
                  fVar44 = (float)((ulong)uVar19 >> 0x20);
                  fVar35 = auVar26._0_4_;
                  fVar39 = auVar40._0_4_;
                  fVar41 = auVar40._4_4_;
                  dVar33 = (double)CONCAT44(fVar41 * fVar20,fVar39 * fVar31) -
                           (double)CONCAT44(fVar23 * fVar31,fVar35 * fVar32);
                  fVar21 = (float)uVar19;
                  fVar42 = fVar18 * fVar16 - fVar21 * fVar23;
                  dVar43 = (double)CONCAT44(fVar44 * fVar23,fVar21 * fVar35) -
                           (double)CONCAT44(fVar18 * fVar41,fVar44 * fVar39);
                  fVar34 = ((fVar28 * fVar29 - fVar23 * fVar22) - fVar16 * fVar30) - fVar24 * fVar17
                  ;
                  fVar25 = fVar23 * fVar32 - fVar16 * fVar20;
                  fVar42 = fVar42 + fVar42;
                  fVar25 = fVar25 + fVar25;
                  dVar37 = (double)CONCAT44(fVar28 * fVar30 + fVar16 * fVar29 + fVar41 * fVar22,
                                            fVar28 * fVar22 + fVar23 * fVar29 + fVar39 * fVar24) -
                           (double)CONCAT44(fVar23 * fVar24,fVar35 * fVar30);
                  fVar30 = (fVar17 + fVar29 * fVar28 * fVar24 + fVar23 * fVar30) - fVar16 * fVar22;
                  fVar17 = SUB84(dVar33,0);
                  fVar17 = fVar17 + fVar17;
                  fVar22 = (float)((ulong)dVar33 >> 0x20);
                  fVar22 = fVar22 + fVar22;
                  fVar24 = SUB84(dVar43,0);
                  fVar24 = fVar24 + fVar24;
                  fVar29 = (float)((ulong)dVar43 >> 0x20);
                  fVar29 = fVar29 + fVar29;
                  fVar36 = SUB84(dVar37,0);
                  auVar27._0_4_ = fVar36 * fVar36;
                  fVar38 = (float)((ulong)dVar37 >> 0x20);
                  auVar27._4_4_ = fVar38 * fVar38;
                  auVar27._8_4_ = fVar30 * fVar30;
                  auVar27._12_4_ = fVar34 * fVar34;
                  dVar37 = (double)CONCAT44(fVar41 * fVar17,fVar39 * fVar25) -
                           (double)CONCAT44(fVar23 * fVar25,fVar35 * fVar22);
                  auVar26 = NEON_ext(auVar27,auVar27,8,1);
                  local_a8 = (fVar23 * fVar29 - fVar16 * fVar24) + (fVar42 * fVar28 - fVar44) +
                             (fVar23 * fVar22 - fVar16 * fVar17) + fVar28 + fVar25 * fVar31;
                  dVar33 = (double)CONCAT44(fVar41 * fVar24,fVar39 * fVar42) -
                           (double)CONCAT44(fVar23 * fVar42,fVar35 * fVar29);
                  fVar16 = SQRT(auVar27._0_4_ + auVar27._4_4_ + auVar26._0_4_ + auVar26._4_4_);
                  local_c0 = CONCAT44(fVar38 / fVar16,fVar36 / fVar16);
                  uStack_b8 = CONCAT44(fVar34 / fVar16,fVar30 / fVar16);
                  local_b0 = CONCAT44(-fVar21 + fVar29 * fVar28 + (float)((ulong)dVar33 >> 0x20) +
                                      fVar32 + fVar28 * fVar22 + (float)((ulong)dVar37 >> 0x20),
                                      -fVar18 + fVar24 * fVar28 + SUB84(dVar33,0) +
                                      fVar20 + fVar28 * fVar17 + SUB84(dVar37,0));
                    /* try { // try from 0093aed8 to 0093aef3 has its CatchHandler @ 0093aff0 */
                  FUN_0093cb80(param_1,param_2,piVar14,&local_c0,(long)plVar15 + 0x24,0,param_4);
                  break;
                }
                    /* try { // try from 0093af74 to 0093af83 has its CatchHandler @ 0093afec */
                FUN_0191138c(&local_60,
                             "Attempted to access the value of an uninitialized optional object.");
                local_60 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 0093af94 to 0093af9b has its CatchHandler @ 0093afdc */
                FUN_006be334(&local_60);
              }
                    /* try { // try from 0093af9c to 0093afab has its CatchHandler @ 0093afd8 */
              FUN_0191138c(&local_60,
                           "Attempted to access the value of an uninitialized optional object.");
              local_60 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 0093afbc to 0093afc3 has its CatchHandler @ 0093afd4 */
              uVar19 = FUN_006be334(&local_60);
                    /* catch() { ... } // from try @ 0093af3c with catch @ 0093afc4 */
                    /* catch() { ... } // from try @ 0093ac84 with catch @ 0093affc */
              FUN_0068cfac(&local_90,local_88[0]);
              FUN_0068cfac(&local_78,local_70);
                    /* WARNING: Subroutine does not return */
              FUN_01923a6c(uVar19);
            }
            plVar12 = plVar12 + 1;
          }
          plVar12 = (long *)*plVar12;
        } while (plVar12 != (long *)0x0);
      }
      plVar12 = (long *)plVar15[1];
      if ((long *)plVar15[1] == (long *)0x0) {
        plVar12 = plVar15 + 2;
        plVar13 = (long *)*plVar12;
        if ((long *)*plVar13 != plVar15) {
          do {
            lVar11 = *plVar12;
            plVar12 = (long *)(lVar11 + 0x10);
            plVar13 = (long *)*plVar12;
          } while (*plVar13 != lVar11);
        }
      }
      else {
        do {
          plVar13 = plVar12;
          plVar12 = (long *)*plVar13;
        } while ((long *)*plVar13 != (long *)0x0);
      }
      plVar15 = plVar13;
    } while (plVar13 != local_88);
  }
                    /* try { // try from 0093af3c to 0093af3f has its CatchHandler @ 0093afc4 */
  clock();
  FUN_0068cfac(&local_90,local_88[0]);
  FUN_0068cfac(&local_78,local_70);
  return;
}


// ==== 0093b020  FUN_0093b020  size=3808

void FUN_0093b020(long param_1,undefined8 *param_2,long param_3,undefined8 *param_4)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  undefined *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  long *plVar10;
  code *pcVar11;
  long *plVar12;
  long *plVar13;
  long *plVar14;
  long *plVar15;
  undefined8 *puVar16;
  undefined8 uVar17;
  long lVar18;
  uint *puVar19;
  uint local_1a4;
  undefined8 local_1a0;
  undefined4 local_194;
  uint local_190 [8];
  long alStack_170 [4];
  long *local_150;
  uint local_140;
  uint uStack_13c;
  undefined4 local_138;
  long local_130;
  uint *local_120 [4];
  uint **local_100;
  uint local_f0;
  uint uStack_ec;
  undefined4 local_e8;
  long local_e0;
  long alStack_d0 [4];
  long *local_b0;
  undefined8 local_a0;
  long *local_80;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  local_194 = 0x32;
  puVar16 = param_4 + 1;
  FUN_0068cfac(param_4,*puVar16);
  *param_4 = puVar16;
  param_4[2] = 0;
  *puVar16 = 0;
  uVar5 = FUN_016deb68(*(undefined8 *)(param_1 + 0x250));
  plVar10 = *(long **)(param_1 + 0x280);
  uVar17 = *(undefined8 *)(param_1 + 0x250);
  if (plVar10 == (long *)0x0) {
    local_120[0] = (uint *)0x0;
  }
  else if ((long *)(param_1 + 0x260) == plVar10) {
    local_120[0] = &local_140;
    (**(code **)(*plVar10 + 0x18))(plVar10,&local_140);
  }
  else {
    local_120[0] = (uint *)(**(code **)(*plVar10 + 0x10))(plVar10);
  }
  FUN_007291b0(&local_f0,uVar5,uVar17,&local_140);
  if (&local_140 == local_120[0]) {
    pcVar11 = *(code **)(*(long *)local_120[0] + 0x20);
LAB_0093b120:
    (*pcVar11)();
  }
  else if (local_120[0] != (uint *)0x0) {
    pcVar11 = *(code **)(*(long *)local_120[0] + 0x28);
    goto LAB_0093b120;
  }
  local_140 = local_f0;
  uStack_13c = uStack_ec;
  local_138 = local_e8;
  local_130 = local_e0;
  if (local_b0 == (long *)0x0) {
    local_100 = (uint **)0x0;
  }
  else if (alStack_d0 == local_b0) {
    local_100 = local_120;
    (**(code **)(*local_b0 + 0x18))();
  }
  else {
                    /* try { // try from 0093b15c to 0093b187 has its CatchHandler @ 0093bf10 */
    local_100 = (uint **)(**(code **)(*local_b0 + 0x10))();
  }
  lVar18 = local_e0;
  uVar5 = *(undefined4 *)(local_e0 + 0x34);
  if (local_b0 == (long *)0x0) {
    local_80 = (long *)0x0;
  }
  else if (alStack_d0 == local_b0) {
    local_80 = &local_a0;
    (**(code **)(*local_b0 + 0x18))(local_b0,&local_a0);
  }
  else {
                    /* try { // try from 0093b1b0 to 0093b1db has its CatchHandler @ 0093bf0c */
    local_80 = (long *)(**(code **)(*local_b0 + 0x10))();
  }
  FUN_007291b0(local_190,uVar5,lVar18,&local_a0);
  if (&local_a0 == local_80) {
    pcVar11 = *(code **)(*local_80 + 0x20);
LAB_0093b21c:
    (*pcVar11)();
  }
  else if (local_80 != (long *)0x0) {
    pcVar11 = *(code **)(*local_80 + 0x28);
    goto LAB_0093b21c;
  }
  puVar4 = PTR_DAT_0199aee8;
  if (local_140 != local_190[0]) {
    plVar10 = (long *)(param_1 + 0x1e0);
    plVar12 = (long *)(param_1 + 0x3f0);
    do {
      local_a0 = CONCAT44(local_138,uStack_13c);
                    /* try { // try from 0093b28c to 0093b297 has its CatchHandler @ 0093bf34 */
      uVar9 = (**(code **)(*plVar10 + 0x30))(plVar10,&local_a0);
      uVar7 = (uint)uVar9;
      if (((-1 < (int)uVar7) && (uVar7 < *(uint *)(param_1 + 0x21c))) &&
         ((*(ulong *)(*(long *)(param_1 + 0x200) + (ulong)(uVar7 >> 6) * 8) >> (uVar9 & 0x3f) & 1)
          != 0)) {
        uVar7 = *(uint *)(*(long *)(param_1 + 0x220) + (long)(int)local_a0 * 4);
        if (uVar7 == local_a0._4_4_) {
          for (plVar13 = (long *)param_2[1]; plVar13 != (long *)0x0; plVar13 = (long *)*plVar13) {
            iVar6 = *(int *)((long)plVar13 + 0x1c);
            bVar3 = uVar7 < *(uint *)(plVar13 + 4);
            if ((int)local_a0 != iVar6) {
              bVar3 = (int)local_a0 < iVar6;
            }
            if (!bVar3) {
              bVar3 = *(uint *)(plVar13 + 4) < uVar7;
              if ((int)local_a0 != iVar6) {
                bVar3 = iVar6 < (int)local_a0;
              }
              if (!bVar3) goto LAB_0093b36c;
              plVar13 = plVar13 + 1;
            }
          }
                    /* try { // try from 0093b2e4 to 0093b2ef has its CatchHandler @ 0093bf1c */
          iVar6 = (**(code **)(*plVar10 + 0x30))(plVar10,&local_a0);
          if (*(int *)(*(long *)(param_1 + 0x290) + (long)iVar6 * 0x150 + 0xa8) != 0) {
            if (*(long *)(param_3 + 0x10) == 0) {
LAB_0093b40c:
              local_1a0 = local_a0;
                    /* try { // try from 0093b418 to 0093b423 has its CatchHandler @ 0093bf08 */
              iVar6 = (**(code **)(*plVar10 + 0x38))(plVar10,&local_1a0);
              lVar18 = *(long *)(param_1 + 0x290);
              if (((*PTR_DAT_0199aef0 & 1) == 0) &&
                 (iVar8 = FUN_0192134c(PTR_DAT_0199aef0), iVar8 != 0)) {
                *(undefined8 *)puVar4 = 0xffffffffffffffff;
                FUN_01921464(PTR_DAT_0199aef0);
              }
              plVar13 = (long *)(lVar18 + (long)iVar6 * 0x150 + 0x110);
              while( true ) {
                if (((int)*plVar13 == *(int *)puVar4) &&
                   (*(int *)((long)plVar13 + 4) == *(int *)(puVar4 + 4))) break;
                    /* try { // try from 0093b478 to 0093b483 has its CatchHandler @ 0093bf38 */
                local_1a0 = *plVar13;
                iVar6 = (**(code **)(*plVar12 + 0x38))(plVar12,&local_1a0);
                plVar14 = (long *)param_2[1];
                if (plVar14 != (long *)0x0) {
                  lVar18 = *(long *)(param_1 + 0x460) + (long)iVar6 * 0x120;
                  iVar6 = *(int *)(lVar18 + 0x30);
                  uVar7 = *(uint *)(lVar18 + 0x34);
                  do {
                    iVar8 = *(int *)((long)plVar14 + 0x1c);
                    bVar3 = uVar7 < *(uint *)(plVar14 + 4);
                    if (iVar6 != iVar8) {
                      bVar3 = iVar6 < iVar8;
                    }
                    if (!bVar3) {
                      bVar3 = *(uint *)(plVar14 + 4) < uVar7;
                      if (iVar6 != iVar8) {
                        bVar3 = iVar8 < iVar6;
                      }
                      if (!bVar3) {
                    /* try { // try from 0093b4f4 to 0093b527 has its CatchHandler @ 0093bf2c */
                        iVar6 = (**(code **)(*plVar12 + 0x38))(plVar12,&local_1a0);
                        local_1a4 = (uint)*(ushort *)
                                           (*(long *)(param_1 + 0x460) + (long)iVar6 * 0x120 + 0x116
                                           );
                        FUN_0093bfdc(param_1,&local_a0,&local_1a4,param_4);
                        break;
                      }
                      plVar14 = plVar14 + 1;
                    }
                    plVar14 = (long *)*plVar14;
                  } while (plVar14 != (long *)0x0);
                }
                plVar13 = (long *)(*(long *)(param_1 + 0x448) + (long)(int)*plVar13 * 8);
              }
            }
            else {
              for (plVar13 = *(long **)(param_3 + 8); plVar13 != (long *)0x0;
                  plVar13 = (long *)*plVar13) {
                iVar6 = *(int *)((long)plVar13 + 0x1c);
                bVar3 = local_a0._4_4_ < *(uint *)(plVar13 + 4);
                if ((int)local_a0 != iVar6) {
                  bVar3 = (int)local_a0 < iVar6;
                }
                if (!bVar3) {
                  bVar3 = *(uint *)(plVar13 + 4) < local_a0._4_4_;
                  if ((int)local_a0 != iVar6) {
                    bVar3 = iVar6 < (int)local_a0;
                  }
                  if (!bVar3) goto LAB_0093b40c;
                  plVar13 = plVar13 + 1;
                }
              }
            }
          }
        }
      }
LAB_0093b36c:
                    /* try { // try from 0093b374 to 0093b3af has its CatchHandler @ 0093bf40 */
      local_140 = FUN_016debec(local_130,local_140);
      if (local_140 < *(uint *)(local_130 + 0x34)) {
        local_1a0 = CONCAT44(local_1a0._4_4_,local_140);
        if (local_100 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0093bef4 to 0093bef7 has its CatchHandler @ 0093bf28 */
          FUN_0069f780();
        }
        (**(code **)(*local_100 + 0xc))(&local_a0,local_100,&local_1a0);
        uStack_13c = (uint)local_a0;
        local_138 = (undefined4)((ulong)local_a0 >> 0x20);
      }
    } while (local_140 != local_190[0]);
  }
  if (alStack_170 == local_150) {
    pcVar11 = *(code **)(*local_150 + 0x20);
LAB_0093b56c:
    (*pcVar11)();
  }
  else if (local_150 != (long *)0x0) {
    pcVar11 = *(code **)(*local_150 + 0x28);
    goto LAB_0093b56c;
  }
  if (local_120 == local_100) {
    pcVar11 = *(code **)(*local_100 + 8);
LAB_0093b59c:
    (*pcVar11)();
  }
  else if (local_100 != (uint **)0x0) {
    pcVar11 = *(code **)(*local_100 + 10);
    goto LAB_0093b59c;
  }
  if (alStack_d0 == local_b0) {
    pcVar11 = *(code **)(*local_b0 + 0x20);
LAB_0093b5cc:
    (*pcVar11)();
  }
  else if (local_b0 != (long *)0x0) {
    pcVar11 = *(code **)(*local_b0 + 0x28);
    goto LAB_0093b5cc;
  }
  plVar10 = param_2 + 1;
  if ((long *)*param_2 != plVar10) {
    plVar12 = (long *)(param_1 + 0x1e0);
    plVar13 = (long *)*param_2;
    do {
      uVar9 = FUN_00cbf75c(param_1,(long)plVar13 + 0x1c);
      if ((uVar9 & 1) != 0) {
        iVar6 = (**(code **)(*plVar12 + 0x38))(plVar12,(long)plVar13 + 0x1c);
        lVar18 = *(long *)(param_1 + 0x290);
        if (((*PTR_DAT_0199aef0 & 1) == 0) && (iVar8 = FUN_0192134c(PTR_DAT_0199aef0), iVar8 != 0))
        {
          *(undefined8 *)puVar4 = 0xffffffffffffffff;
          FUN_01921464(PTR_DAT_0199aef0);
        }
        puVar19 = (uint *)(lVar18 + (long)iVar6 * 0x150 + 0x110);
        while( true ) {
          if ((*puVar19 == *(uint *)puVar4) && (puVar19[1] == *(uint *)(puVar4 + 4))) break;
          local_f0 = *puVar19;
          uStack_ec = puVar19[1];
          iVar6 = (**(code **)(*(long *)(param_1 + 0x3f0) + 0x38))(param_1 + 0x3f0,&local_f0);
          uVar17 = *(undefined8 *)(*(long *)(param_1 + 0x460) + (long)iVar6 * 0x120 + 0x30);
          local_140 = (uint)uVar17;
          uStack_13c = (uint)((ulong)uVar17 >> 0x20);
          uVar9 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x30))(plVar12,&local_140);
          uVar7 = (uint)uVar9;
          if ((-1 < (int)uVar7) &&
             (((uVar7 < *(uint *)(param_1 + 0x21c) &&
               ((*(ulong *)(*(long *)(param_1 + 0x200) + (ulong)(uVar7 >> 6) * 8) >> (uVar9 & 0x3f)
                & 1) != 0)) &&
              (uVar7 = *(uint *)(*(long *)(param_1 + 0x220) + (long)(int)local_140 * 4),
              uVar7 == uStack_13c)))) {
            for (plVar14 = (long *)*plVar10; plVar14 != (long *)0x0; plVar14 = (long *)*plVar14) {
              uVar1 = *(uint *)((long)plVar14 + 0x1c);
              bVar3 = uVar7 < *(uint *)(plVar14 + 4);
              if (local_140 != uVar1) {
                bVar3 = (int)local_140 < (int)uVar1;
              }
              if (!bVar3) {
                bVar3 = *(uint *)(plVar14 + 4) < uVar7;
                if (local_140 != uVar1) {
                  bVar3 = (int)uVar1 < (int)local_140;
                }
                if (!bVar3) goto LAB_0093b67c;
                plVar14 = plVar14 + 1;
              }
            }
            if (*(long *)(param_3 + 0x10) == 0) {
LAB_0093b644:
              iVar6 = (**(code **)(*(long *)(param_1 + 0x3f0) + 0x38))(param_1 + 0x3f0,&local_f0);
              local_190[0] = (uint)*(ushort *)
                                    (*(long *)(param_1 + 0x460) + (long)iVar6 * 0x120 + 0x116);
              FUN_0093bfdc(param_1,&local_140,local_190,param_4);
            }
            else {
              for (plVar14 = *(long **)(param_3 + 8); plVar14 != (long *)0x0;
                  plVar14 = (long *)*plVar14) {
                uVar1 = *(uint *)((long)plVar14 + 0x1c);
                bVar3 = uVar7 < *(uint *)(plVar14 + 4);
                if (local_140 != uVar1) {
                  bVar3 = (int)local_140 < (int)uVar1;
                }
                if (!bVar3) {
                  bVar3 = *(uint *)(plVar14 + 4) < uVar7;
                  if (local_140 != uVar1) {
                    bVar3 = (int)uVar1 < (int)local_140;
                  }
                  if (!bVar3) goto LAB_0093b644;
                  plVar14 = plVar14 + 1;
                }
              }
            }
          }
LAB_0093b67c:
          puVar19 = (uint *)(*(long *)(param_1 + 0x448) + (long)(int)*puVar19 * 8);
        }
      }
      plVar14 = (long *)plVar13[1];
      if ((long *)plVar13[1] == (long *)0x0) {
        plVar14 = plVar13 + 2;
        plVar15 = (long *)*plVar14;
        if ((long *)*plVar15 != plVar13) {
          do {
            lVar18 = *plVar14;
            plVar14 = (long *)(lVar18 + 0x10);
            plVar15 = (long *)*plVar14;
          } while (*plVar15 != lVar18);
        }
      }
      else {
        do {
          plVar15 = plVar14;
          plVar14 = (long *)*plVar15;
        } while ((long *)*plVar15 != (long *)0x0);
      }
      plVar13 = plVar15;
    } while (plVar15 != plVar10);
  }
  uVar5 = FUN_016deb68(*(undefined8 *)(param_1 + 0x250));
  plVar12 = *(long **)(param_1 + 0x280);
  uVar17 = *(undefined8 *)(param_1 + 0x250);
  if (plVar12 == (long *)0x0) {
    local_120[0] = (uint *)0x0;
  }
  else if ((long *)(param_1 + 0x260) == plVar12) {
    local_120[0] = &local_140;
    (**(code **)(*plVar12 + 0x18))(plVar12,&local_140);
  }
  else {
    local_120[0] = (uint *)(**(code **)(*plVar12 + 0x10))(plVar12);
  }
  FUN_007291b0(&local_f0,uVar5,uVar17,&local_140);
  if (&local_140 == local_120[0]) {
    pcVar11 = *(code **)(*(long *)local_120[0] + 0x20);
LAB_0093b8f4:
    (*pcVar11)();
  }
  else if (local_120[0] != (uint *)0x0) {
    pcVar11 = *(code **)(*(long *)local_120[0] + 0x28);
    goto LAB_0093b8f4;
  }
  local_140 = local_f0;
  uStack_13c = uStack_ec;
  local_138 = local_e8;
  local_130 = local_e0;
  if (local_b0 == (long *)0x0) {
    local_100 = (uint **)0x0;
  }
  else if (alStack_d0 == local_b0) {
    local_100 = local_120;
    (**(code **)(*local_b0 + 0x18))();
  }
  else {
                    /* try { // try from 0093b930 to 0093b95b has its CatchHandler @ 0093bf04 */
    local_100 = (uint **)(**(code **)(*local_b0 + 0x10))();
  }
  uVar5 = *(undefined4 *)(local_e0 + 0x34);
  if (local_b0 == (long *)0x0) {
    local_80 = (long *)0x0;
  }
  else if (alStack_d0 == local_b0) {
    local_80 = &local_a0;
    (**(code **)(*local_b0 + 0x18))(local_b0,&local_a0);
  }
  else {
                    /* try { // try from 0093b984 to 0093b9af has its CatchHandler @ 0093bf00 */
    local_80 = (long *)(**(code **)(*local_b0 + 0x10))();
  }
  FUN_007291b0(local_190,uVar5,local_e0,&local_a0);
  if (&local_a0 == local_80) {
    pcVar11 = *(code **)(*local_80 + 0x20);
LAB_0093b9ec:
    (*pcVar11)();
  }
  else if (local_80 != (long *)0x0) {
    pcVar11 = *(code **)(*local_80 + 0x28);
    goto LAB_0093b9ec;
  }
  if (local_140 != local_190[0]) {
    plVar12 = (long *)(param_1 + 0x1e0);
    plVar13 = (long *)(param_1 + 0x478);
LAB_0093ba58:
    local_a0 = CONCAT44(local_138,uStack_13c);
                    /* try { // try from 0093ba68 to 0093ba73 has its CatchHandler @ 0093bf30 */
    uVar9 = (**(code **)(*plVar12 + 0x30))(plVar12,&local_a0);
    uVar7 = (uint)uVar9;
    if (((-1 < (int)uVar7) && (uVar7 < *(uint *)(param_1 + 0x21c))) &&
       ((*(ulong *)(*(long *)(param_1 + 0x200) + (ulong)(uVar7 >> 6) * 8) >> (uVar9 & 0x3f) & 1) !=
        0)) {
      if (*(int *)(*(long *)(param_1 + 0x220) + (long)(int)local_a0 * 4) != local_a0._4_4_)
      goto LAB_0093be0c;
                    /* try { // try from 0093bab8 to 0093bae3 has its CatchHandler @ 0093bf20 */
      iVar6 = (**(code **)(*plVar12 + 0x30))(plVar12,&local_a0);
      uVar9 = (**(code **)(*plVar13 + 0x30))
                        (plVar13,*(long *)(param_1 + 0x290) + (long)iVar6 * 0x150 + 0x11c);
      uVar7 = (uint)uVar9;
      if ((((int)uVar7 < 0) || (*(uint *)(param_1 + 0x4b4) <= uVar7)) ||
         ((*(ulong *)(*(long *)(param_1 + 0x498) + (ulong)(uVar7 >> 6) * 8) >> (uVar9 & 0x3f) & 1)
          == 0)) goto LAB_0093be0c;
                    /* try { // try from 0093bb10 to 0093bb3b has its CatchHandler @ 0093bf18 */
      iVar6 = (**(code **)(*plVar12 + 0x30))(plVar12,&local_a0);
      iVar6 = (**(code **)(*plVar13 + 0x30))
                        (plVar13,*(long *)(param_1 + 0x290) + (long)iVar6 * 0x150 + 0x11c);
      local_1a0 = *(long *)(*(long *)(param_1 + 0x4b8) + (long)iVar6 * 400 + 0x30);
                    /* try { // try from 0093bb58 to 0093be0b has its CatchHandler @ 0093bf14 */
      uVar9 = (**(code **)(*plVar12 + 0x30))(plVar12,&local_1a0);
      uVar7 = (uint)uVar9;
      if ((((int)uVar7 < 0) || (*(uint *)(param_1 + 0x21c) <= uVar7)) ||
         ((*(ulong *)(*(long *)(param_1 + 0x200) + (ulong)(uVar7 >> 6) * 8) >> (uVar9 & 0x3f) & 1)
          == 0)) goto LAB_0093be0c;
      uVar7 = *(uint *)(*(long *)(param_1 + 0x220) + (long)(int)local_1a0 * 4);
      if ((uVar7 != local_1a0._4_4_) ||
         (plVar15 = (long *)*plVar10, plVar14 = plVar15, plVar15 == (long *)0x0)) goto LAB_0093be0c;
      do {
        iVar6 = *(int *)((long)plVar14 + 0x1c);
        bVar3 = uVar7 < *(uint *)(plVar14 + 4);
        if ((int)local_1a0 != iVar6) {
          bVar3 = (int)local_1a0 < iVar6;
        }
        if (!bVar3) {
          bVar3 = *(uint *)(plVar14 + 4) < uVar7;
          if ((int)local_1a0 != iVar6) {
            bVar3 = iVar6 < (int)local_1a0;
          }
          if (!bVar3) {
            plVar14 = plVar15;
            goto LAB_0093bc14;
          }
          plVar14 = plVar14 + 1;
        }
        plVar14 = (long *)*plVar14;
      } while (plVar14 != (long *)0x0);
      goto LAB_0093bcdc;
    }
    goto LAB_0093be0c;
  }
LAB_0093ba00:
  if (alStack_170 == local_150) {
    (**(code **)(*local_150 + 0x20))();
  }
  else if (local_150 != (long *)0x0) {
    (**(code **)(*local_150 + 0x28))();
  }
  if (local_120 == local_100) {
    pcVar11 = *(code **)(*local_100 + 8);
LAB_0093be90:
    (*pcVar11)();
  }
  else if (local_100 != (uint **)0x0) {
    pcVar11 = *(code **)(*local_100 + 10);
    goto LAB_0093be90;
  }
  if (alStack_d0 == local_b0) {
    pcVar11 = *(code **)(*local_b0 + 0x20);
  }
  else {
    if (local_b0 == (long *)0x0) goto LAB_0093bec4;
    pcVar11 = *(code **)(*local_b0 + 0x28);
  }
  (*pcVar11)();
LAB_0093bec4:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
LAB_0093bc14:
  do {
    iVar6 = *(int *)((long)plVar14 + 0x1c);
    bVar3 = local_a0._4_4_ < *(uint *)(plVar14 + 4);
    if ((int)local_a0 != iVar6) {
      bVar3 = (int)local_a0 < iVar6;
    }
    if (!bVar3) {
      bVar3 = *(uint *)(plVar14 + 4) < local_a0._4_4_;
      if ((int)local_a0 != iVar6) {
        bVar3 = iVar6 < (int)local_a0;
      }
      if (!bVar3) goto LAB_0093bcdc;
      plVar14 = plVar14 + 1;
    }
    plVar14 = (long *)*plVar14;
  } while (plVar14 != (long *)0x0);
  if (*(long *)(param_3 + 0x10) == 0) {
LAB_0093bcc0:
    FUN_0093bfdc(param_1,&local_a0,&local_194,param_4);
    plVar15 = (long *)*plVar10;
    uVar7 = local_1a0._4_4_;
  }
  else {
    for (plVar14 = *(long **)(param_3 + 8); plVar14 != (long *)0x0; plVar14 = (long *)*plVar14) {
      iVar6 = *(int *)((long)plVar14 + 0x1c);
      bVar3 = local_a0._4_4_ < *(uint *)(plVar14 + 4);
      if ((int)local_a0 != iVar6) {
        bVar3 = (int)local_a0 < iVar6;
      }
      if (!bVar3) {
        bVar3 = *(uint *)(plVar14 + 4) < local_a0._4_4_;
        if ((int)local_a0 != iVar6) {
          bVar3 = iVar6 < (int)local_a0;
        }
        if (!bVar3) goto LAB_0093bcc0;
        plVar14 = plVar14 + 1;
      }
    }
  }
LAB_0093bcdc:
  plVar14 = plVar15;
  if (plVar15 != (long *)0x0) {
    do {
      iVar6 = *(int *)((long)plVar14 + 0x1c);
      bVar3 = uVar7 < *(uint *)(plVar14 + 4);
      if ((int)local_1a0 != iVar6) {
        bVar3 = (int)local_1a0 < iVar6;
      }
      if (!bVar3) {
        bVar3 = *(uint *)(plVar14 + 4) < uVar7;
        if ((int)local_1a0 != iVar6) {
          bVar3 = iVar6 < (int)local_1a0;
        }
        if (!bVar3) goto LAB_0093be0c;
        plVar14 = plVar14 + 1;
      }
      plVar14 = (long *)*plVar14;
    } while (plVar14 != (long *)0x0);
    do {
      iVar6 = *(int *)((long)plVar15 + 0x1c);
      bVar3 = local_a0._4_4_ < *(uint *)(plVar15 + 4);
      if ((int)local_a0 != iVar6) {
        bVar3 = (int)local_a0 < iVar6;
      }
      if (!bVar3) {
        bVar3 = *(uint *)(plVar15 + 4) < local_a0._4_4_;
        if ((int)local_a0 != iVar6) {
          bVar3 = iVar6 < (int)local_a0;
        }
        if (!bVar3) {
          if (*(long *)(param_3 + 0x10) == 0) goto LAB_0093bdf8;
          plVar14 = *(long **)(param_3 + 8);
          goto joined_r0x0093bda0;
        }
        plVar15 = plVar15 + 1;
      }
      plVar15 = (long *)*plVar15;
    } while (plVar15 != (long *)0x0);
  }
LAB_0093be0c:
                    /* try { // try from 0093be14 to 0093be4f has its CatchHandler @ 0093bf3c */
  local_140 = FUN_016debec(local_130,local_140);
  if (local_140 < *(uint *)(local_130 + 0x34)) {
    local_1a0 = CONCAT44(local_1a0._4_4_,local_140);
    if (local_100 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0093bef8 to 0093befb has its CatchHandler @ 0093bf24 */
      FUN_0069f780();
    }
    (**(code **)(*local_100 + 0xc))(&local_a0,local_100,&local_1a0);
    uStack_13c = (uint)local_a0;
    local_138 = (undefined4)((ulong)local_a0 >> 0x20);
  }
  if (local_140 == local_190[0]) goto LAB_0093ba00;
  goto LAB_0093ba58;
joined_r0x0093bda0:
  if (plVar14 == (long *)0x0) goto LAB_0093be0c;
  iVar6 = *(int *)((long)plVar14 + 0x1c);
  bVar3 = uVar7 < *(uint *)(plVar14 + 4);
  if ((int)local_1a0 != iVar6) {
    bVar3 = (int)local_1a0 < iVar6;
  }
  if (!bVar3) {
    bVar3 = *(uint *)(plVar14 + 4) < uVar7;
    if ((int)local_1a0 != iVar6) {
      bVar3 = iVar6 < (int)local_1a0;
    }
    if (!bVar3) goto LAB_0093bdf8;
    plVar14 = plVar14 + 1;
  }
  plVar14 = (long *)*plVar14;
  goto joined_r0x0093bda0;
LAB_0093bdf8:
  FUN_0093bfdc(param_1,&local_1a0,&local_194,param_4);
  goto LAB_0093be0c;
}


// ==== 0093bfdc  FUN_0093bfdc  size=632

void FUN_0093bfdc(long param_1,int *param_2,int *param_3,long *param_4)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  int iVar11;
  long *plVar12;
  undefined8 local_38;
  
  uVar5 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x30))(param_1 + 0x1e0);
  uVar3 = (uint)uVar5;
  if (((((int)uVar3 < 0) || (*(uint *)(param_1 + 0x21c) <= uVar3)) ||
      ((*(ulong *)(*(long *)(param_1 + 0x200) + (ulong)(uVar3 >> 6) * 8) >> (uVar5 & 0x3f) & 1) == 0
      )) || (*(int *)(*(long *)(param_1 + 0x220) + (long)*param_2 * 4) != param_2[1])) {
LAB_0093c0c8:
    uVar3 = 0xffffffff;
    iVar4 = -1;
  }
  else {
    iVar4 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x30))(param_1 + 0x1e0,param_2);
    local_38 = *(undefined8 *)(*(long *)(param_1 + 0x290) + (long)iVar4 * 0x150 + 0x70);
    uVar5 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))(param_1 + 0x2b0,&local_38);
    uVar3 = (uint)uVar5;
    if ((((int)uVar3 < 0) || (*(uint *)(param_1 + 0x2ec) <= uVar3)) ||
       ((*(ulong *)(*(long *)(param_1 + 0x2d0) + (ulong)(uVar3 >> 6) * 8) >> (uVar5 & 0x3f) & 1) ==
        0)) goto LAB_0093c0c8;
    uVar3 = *(uint *)(*(long *)(param_1 + 0x2f0) + (long)(int)local_38 * 4);
    iVar4 = (int)local_38;
    if (uVar3 != local_38._4_4_) {
      iVar4 = -1;
      uVar3 = 0xffffffff;
    }
  }
  plVar12 = param_4 + 1;
  plVar7 = (long *)*plVar12;
  plVar9 = plVar12;
  plVar10 = plVar7;
  if (plVar7 == (long *)0x0) {
    iVar11 = *param_3;
  }
  else {
    do {
      bVar2 = *(uint *)(plVar10 + 4) < uVar3;
      if (*(int *)((long)plVar10 + 0x1c) != iVar4) {
        bVar2 = *(int *)((long)plVar10 + 0x1c) < iVar4;
      }
      lVar8 = 8;
      if (!bVar2) {
        lVar8 = 0;
        plVar9 = plVar10;
      }
      puVar6 = (undefined8 *)((long)plVar10 + lVar8);
      plVar10 = (long *)*puVar6;
    } while ((long *)*puVar6 != (long *)0x0);
    if (plVar9 != plVar12) {
      bVar2 = uVar3 < *(uint *)(plVar9 + 4);
      if (iVar4 != *(int *)((long)plVar9 + 0x1c)) {
        bVar2 = iVar4 < *(int *)((long)plVar9 + 0x1c);
      }
      if (!bVar2) {
        *(int *)((long)plVar9 + 0x24) = *(int *)((long)plVar9 + 0x24) + *param_3;
        return;
      }
    }
    iVar11 = *param_3;
    if (plVar7 != (long *)0x0) {
      plVar9 = param_4 + 1;
      do {
        while( true ) {
          plVar12 = plVar7;
          iVar1 = *(int *)((long)plVar12 + 0x1c);
          bVar2 = uVar3 < *(uint *)(plVar12 + 4);
          if (iVar4 != iVar1) {
            bVar2 = iVar4 < iVar1;
          }
          if (!bVar2) break;
          plVar7 = (long *)*plVar12;
          plVar9 = plVar12;
          if ((long *)*plVar12 == (long *)0x0) {
            if (*plVar12 != 0) {
              return;
            }
            goto LAB_0093c1cc;
          }
        }
        bVar2 = *(uint *)(plVar12 + 4) < uVar3;
        if (iVar4 != iVar1) {
          bVar2 = iVar1 < iVar4;
        }
        if (!bVar2) break;
        plVar9 = plVar12 + 1;
        plVar7 = (long *)*plVar9;
      } while ((long *)*plVar9 != (long *)0x0);
      lVar8 = *plVar9;
      goto joined_r0x0093c1b4;
    }
  }
  lVar8 = *plVar12;
  plVar9 = plVar12;
joined_r0x0093c1b4:
  if (lVar8 == 0) {
LAB_0093c1cc:
    puVar6 = (undefined8 *)FUN_0068b3fc(0x28);
    *(int *)((long)puVar6 + 0x1c) = iVar4;
    *(uint *)(puVar6 + 4) = uVar3;
    *(int *)((long)puVar6 + 0x24) = iVar11;
    *puVar6 = 0;
    puVar6[1] = 0;
    puVar6[2] = plVar12;
    *plVar9 = (long)puVar6;
    if (*(long *)*param_4 != 0) {
      *param_4 = *(long *)*param_4;
      puVar6 = (undefined8 *)*plVar9;
    }
    FUN_0068b434(param_4[1],puVar6);
    param_4[2] = param_4[2] + 1;
  }
  return;
}


// ==== 0093c254  FUN_0093c254  size=268

void FUN_0093c254(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined8 *local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 *local_48;
  undefined8 local_40;
  long local_38;
  undefined1 auStack_28 [8];
  
  puVar2 = param_3 + 1;
  FUN_0068cfac(param_3,*puVar2);
  *param_3 = puVar2;
  param_3[2] = 0;
  *puVar2 = 0;
  local_50 = *param_2;
  local_48 = &local_40;
  local_40 = 0;
  local_38 = 0;
                    /* try { // try from 0093c2a4 to 0093c2cf has its CatchHandler @ 0093c378 */
  plVar1 = (long *)FUN_0093e258(&local_48,local_48,&local_68,auStack_28,&local_50);
  if (*plVar1 == 0) {
    puVar2 = (undefined8 *)FUN_0068b3fc(0x28);
    *puVar2 = 0;
    puVar2[1] = 0;
    *(undefined8 *)((long)puVar2 + 0x1c) = local_50;
    puVar2[2] = local_68;
    *plVar1 = (long)puVar2;
    if ((undefined8 *)*local_48 != (undefined8 *)0x0) {
      puVar2 = (undefined8 *)*plVar1;
      local_48 = (undefined8 *)*local_48;
    }
    FUN_0068b434(local_40,puVar2);
    local_38 = local_38 + 1;
  }
  local_68 = &local_60;
  local_60 = 0;
  uStack_58 = 0;
                    /* try { // try from 0093c320 to 0093c333 has its CatchHandler @ 0093c360 */
  FUN_0093b020(param_1,&local_48,&local_68,param_3);
  FUN_0068cfac(&local_68,local_60);
  FUN_0068cfac(&local_48,local_40);
  return;
}


// ==== 0093c390  FUN_0093c390  size=536

void FUN_0093c390(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  undefined *puVar4;
  long *******ppppppplVar5;
  int iVar6;
  long ******pppppplVar7;
  undefined8 *puVar8;
  int *piVar9;
  long *******ppppppplVar10;
  long *******ppppppplVar11;
  undefined8 *local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  long ******local_68;
  long ******local_60;
  long local_58;
  
  local_60 = (long ******)0x0;
  local_58 = 0;
  local_80 = (undefined8 *)*param_2;
  local_68 = (long ******)&local_60;
                    /* try { // try from 0093c3d4 to 0093c3df has its CatchHandler @ 0093c5bc */
  iVar6 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x38))(param_1 + 0x2b0,&local_80);
  puVar4 = PTR_DAT_0199a7d8;
  piVar9 = (int *)(*(long *)(param_1 + 0x360) + (long)iVar6 * 0xc0 + 0x9c);
  if (((*PTR_DAT_0199a7f0 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_0199a7f0), iVar6 != 0)) {
    *(undefined8 *)puVar4 = 0xffffffffffffffff;
    FUN_01921464(PTR_DAT_0199a7f0);
  }
  do {
    iVar6 = *piVar9;
    uVar2 = piVar9[1];
    ppppppplVar10 = &local_60;
    ppppppplVar11 = &local_60;
    ppppppplVar5 = (long *******)local_60;
    if ((iVar6 == *(int *)puVar4) && (uVar2 == *(uint *)(puVar4 + 4))) {
      puVar8 = param_3 + 1;
      FUN_0068cfac(param_3,*puVar8);
      local_80 = &local_78;
      *param_3 = puVar8;
      param_3[2] = 0;
      *puVar8 = 0;
      local_78 = 0;
      uStack_70 = 0;
                    /* try { // try from 0093c560 to 0093c573 has its CatchHandler @ 0093c5a8 */
      FUN_0093b020(param_1,&local_68,&local_80,param_3);
      FUN_0068cfac(&local_80,local_78);
      FUN_0068cfac(&local_68,local_60);
      return;
    }
    while (ppppppplVar5 != (long *******)0x0) {
      while( true ) {
        ppppppplVar11 = ppppppplVar5;
        iVar1 = *(int *)((long)ppppppplVar11 + 0x1c);
        bVar3 = uVar2 < *(uint *)(ppppppplVar11 + 4);
        if (iVar6 != iVar1) {
          bVar3 = iVar6 < iVar1;
        }
        if (!bVar3) break;
        ppppppplVar10 = ppppppplVar11;
        ppppppplVar5 = (long *******)*ppppppplVar11;
        if ((long *******)*ppppppplVar11 == (long *******)0x0) {
          pppppplVar7 = *ppppppplVar11;
          goto joined_r0x0093c52c;
        }
      }
      bVar3 = *(uint *)(ppppppplVar11 + 4) < uVar2;
      if (iVar6 != iVar1) {
        bVar3 = iVar1 < iVar6;
      }
      if (!bVar3) break;
      ppppppplVar10 = ppppppplVar11 + 1;
      ppppppplVar5 = (long *******)ppppppplVar11[1];
    }
    pppppplVar7 = *ppppppplVar10;
joined_r0x0093c52c:
    if (pppppplVar7 == (long ******)0x0) {
                    /* try { // try from 0093c4f0 to 0093c4fb has its CatchHandler @ 0093c5c0 */
      pppppplVar7 = (long ******)FUN_0068b3fc(0x28);
      *(int *)((long)pppppplVar7 + 0x1c) = iVar6;
      *(uint *)(pppppplVar7 + 4) = uVar2;
      *pppppplVar7 = (long *****)0x0;
      pppppplVar7[1] = (long *****)0x0;
      pppppplVar7[2] = (long *****)ppppppplVar11;
      *ppppppplVar10 = pppppplVar7;
      if ((long *******)*local_68 != (long *******)0x0) {
        pppppplVar7 = *ppppppplVar10;
        local_68 = (long ******)*local_68;
      }
      FUN_0068b434(local_60,pppppplVar7);
      local_58 = local_58 + 1;
      iVar6 = *piVar9;
    }
    piVar9 = (int *)(*(long *)(param_1 + 0x238) + (long)iVar6 * 8);
  } while( true );
}


// ==== 0093c5d8  FUN_0093c5d8  size=1036

undefined4 FUN_0093c5d8(long param_1,undefined8 *param_2,int *param_3)

{
  long *plVar1;
  long lVar2;
  undefined8 *******pppppppuVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  undefined *puVar7;
  undefined8 *******pppppppuVar8;
  long *******ppppppplVar9;
  int iVar10;
  long ******pppppplVar11;
  undefined8 *******pppppppuVar12;
  undefined8 *******pppppppuVar13;
  undefined4 uVar14;
  int *piVar15;
  long *******ppppppplVar16;
  long *******ppppppplVar17;
  undefined8 local_b0;
  long ******local_a8;
  long ******local_a0;
  long local_98;
  long ******local_90;
  long ******local_88;
  long local_80;
  undefined8 ******ppppppuStack_78;
  undefined8 ******local_70;
  undefined8 uStack_68;
  
  local_70 = (undefined8 *******)0x0;
  uStack_68 = 0;
  local_80 = 0;
  local_88 = (long ******)0x0;
  local_a8 = (long ******)*param_2;
  plVar1 = (long *)(param_1 + 0x2b0);
                    /* try { // try from 0093c62c to 0093c637 has its CatchHandler @ 0093c9ec */
  local_90 = (long ******)&local_88;
  ppppppuStack_78 = &local_70;
  iVar10 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x38))(plVar1,&local_a8);
  puVar7 = PTR_DAT_0199a7d8;
  piVar15 = (int *)(*(long *)(param_1 + 0x360) + (long)iVar10 * 0xc0 + 0x9c);
  if (((*PTR_DAT_0199a7f0 & 1) == 0) && (iVar10 = FUN_0192134c(PTR_DAT_0199a7f0), iVar10 != 0)) {
    *(undefined8 *)puVar7 = 0xffffffffffffffff;
    FUN_01921464(PTR_DAT_0199a7f0);
  }
  while( true ) {
    iVar10 = *piVar15;
    uVar5 = piVar15[1];
    ppppppplVar17 = &local_88;
    ppppppplVar16 = &local_88;
    ppppppplVar9 = (long *******)local_88;
    if ((iVar10 == *(int *)puVar7) && (uVar5 == *(uint *)(puVar7 + 4))) break;
    while (ppppppplVar9 != (long *******)0x0) {
      while( true ) {
        ppppppplVar16 = ppppppplVar9;
        iVar4 = *(int *)((long)ppppppplVar16 + 0x1c);
        bVar6 = uVar5 < *(uint *)(ppppppplVar16 + 4);
        if (iVar10 != iVar4) {
          bVar6 = iVar10 < iVar4;
        }
        if (!bVar6) break;
        ppppppplVar9 = (long *******)*ppppppplVar16;
        ppppppplVar17 = ppppppplVar16;
        if ((long *******)*ppppppplVar16 == (long *******)0x0) {
          pppppplVar11 = *ppppppplVar16;
          goto joined_r0x0093c784;
        }
      }
      bVar6 = *(uint *)(ppppppplVar16 + 4) < uVar5;
      if (iVar10 != iVar4) {
        bVar6 = iVar4 < iVar10;
      }
      if (!bVar6) break;
      ppppppplVar17 = ppppppplVar16 + 1;
      ppppppplVar9 = (long *******)ppppppplVar16[1];
    }
    pppppplVar11 = *ppppppplVar17;
joined_r0x0093c784:
    if (pppppplVar11 == (long ******)0x0) {
                    /* try { // try from 0093c748 to 0093c753 has its CatchHandler @ 0093ca04 */
      pppppplVar11 = (long ******)FUN_0068b3fc(0x28);
      *(int *)((long)pppppplVar11 + 0x1c) = iVar10;
      *(uint *)(pppppplVar11 + 4) = uVar5;
      *pppppplVar11 = (long *****)0x0;
      pppppplVar11[1] = (long *****)0x0;
      pppppplVar11[2] = (long *****)ppppppplVar16;
      *ppppppplVar17 = pppppplVar11;
      if ((long *******)*local_90 != (long *******)0x0) {
        local_90 = (long ******)*local_90;
        pppppplVar11 = *ppppppplVar17;
      }
      FUN_0068b434(local_88,pppppplVar11);
      local_80 = local_80 + 1;
      iVar10 = *piVar15;
    }
    piVar15 = (int *)(*(long *)(param_1 + 0x238) + (long)iVar10 * 8);
  }
  local_a0 = (long ******)0x0;
  local_98 = 0;
  local_b0 = *(undefined8 *)param_3;
  local_a8 = (long ******)&local_a0;
                    /* try { // try from 0093c7ac to 0093c7b7 has its CatchHandler @ 0093c9e8 */
  iVar10 = (**(code **)(*plVar1 + 0x38))(plVar1,&local_b0);
  piVar15 = (int *)(*(long *)(param_1 + 0x360) + (long)iVar10 * 0xc0 + 0x9c);
  if (((*PTR_DAT_0199a7f0 & 1) == 0) && (iVar10 = FUN_0192134c(PTR_DAT_0199a7f0), iVar10 != 0)) {
    *(undefined8 *)puVar7 = 0xffffffffffffffff;
    FUN_01921464(PTR_DAT_0199a7f0);
  }
  while( true ) {
    iVar10 = *piVar15;
    uVar5 = piVar15[1];
    ppppppplVar17 = &local_a0;
    ppppppplVar16 = &local_a0;
    ppppppplVar9 = (long *******)local_a0;
    if ((iVar10 == *(int *)puVar7) && (uVar5 == *(uint *)(puVar7 + 4))) break;
    while (ppppppplVar9 != (long *******)0x0) {
      while( true ) {
        ppppppplVar16 = ppppppplVar9;
        iVar4 = *(int *)((long)ppppppplVar16 + 0x1c);
        bVar6 = uVar5 < *(uint *)(ppppppplVar16 + 4);
        if (iVar10 != iVar4) {
          bVar6 = iVar10 < iVar4;
        }
        if (!bVar6) break;
        ppppppplVar17 = ppppppplVar16;
        ppppppplVar9 = (long *******)*ppppppplVar16;
        if ((long *******)*ppppppplVar16 == (long *******)0x0) {
          pppppplVar11 = *ppppppplVar16;
          goto joined_r0x0093c8fc;
        }
      }
      bVar6 = *(uint *)(ppppppplVar16 + 4) < uVar5;
      if (iVar10 != iVar4) {
        bVar6 = iVar4 < iVar10;
      }
      if (!bVar6) break;
      ppppppplVar17 = ppppppplVar16 + 1;
      ppppppplVar9 = (long *******)ppppppplVar16[1];
    }
    pppppplVar11 = *ppppppplVar17;
joined_r0x0093c8fc:
    if (pppppplVar11 == (long ******)0x0) {
                    /* try { // try from 0093c8c0 to 0093c8cb has its CatchHandler @ 0093c9f0 */
      pppppplVar11 = (long ******)FUN_0068b3fc(0x28);
      *(int *)((long)pppppplVar11 + 0x1c) = iVar10;
      *(uint *)(pppppplVar11 + 4) = uVar5;
      *pppppplVar11 = (long *****)0x0;
      pppppplVar11[1] = (long *****)0x0;
      pppppplVar11[2] = (long *****)ppppppplVar16;
      *ppppppplVar17 = pppppplVar11;
      if ((long *******)*local_a8 != (long *******)0x0) {
        pppppplVar11 = *ppppppplVar17;
        local_a8 = (long ******)*local_a8;
      }
      FUN_0068b434(local_a0,pppppplVar11);
      local_98 = local_98 + 1;
      iVar10 = *piVar15;
    }
    piVar15 = (int *)(*(long *)(param_1 + 0x238) + (long)iVar10 * 8);
  }
                    /* try { // try from 0093c904 to 0093c917 has its CatchHandler @ 0093c9e4 */
  FUN_0093b020(param_1,&local_90,&local_a8,&ppppppuStack_78);
  if ((undefined8 *******)local_70 != (undefined8 *******)0x0) {
    iVar10 = *param_3;
    pppppppuVar3 = &local_70;
    pppppppuVar8 = (undefined8 *******)local_70;
    do {
      pppppppuVar13 = pppppppuVar8;
      pppppppuVar12 = pppppppuVar3;
      bVar6 = *(uint *)(pppppppuVar13 + 4) < (uint)param_3[1];
      if (*(int *)((long)pppppppuVar13 + 0x1c) != iVar10) {
        bVar6 = *(int *)((long)pppppppuVar13 + 0x1c) < iVar10;
      }
      lVar2 = 8;
      if (!bVar6) {
        lVar2 = 0;
      }
      pppppppuVar3 = pppppppuVar12;
      if (!bVar6) {
        pppppppuVar3 = pppppppuVar13;
      }
      pppppppuVar8 = *(undefined8 ********)((long)pppppppuVar13 + lVar2);
    } while (*(undefined8 ********)((long)pppppppuVar13 + lVar2) != (undefined8 *******)0x0);
    if (pppppppuVar3 != &local_70) {
      if (!bVar6) {
        pppppppuVar12 = pppppppuVar13;
      }
      bVar6 = (uint)param_3[1] < *(uint *)(pppppppuVar12 + 4);
      if (iVar10 != *(int *)((long)pppppppuVar3 + 0x1c)) {
        bVar6 = iVar10 < *(int *)((long)pppppppuVar3 + 0x1c);
      }
      if (!bVar6) {
        uVar14 = *(undefined4 *)((long)pppppppuVar3 + 0x24);
        goto LAB_0093c994;
      }
    }
  }
  uVar14 = 0;
LAB_0093c994:
  FUN_0068cfac(&local_a8,local_a0);
  FUN_0068cfac(&local_90,local_88);
  FUN_0068cfac(&ppppppuStack_78,local_70);
  return uVar14;
}


