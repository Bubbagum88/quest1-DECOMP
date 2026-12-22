// module-cholmod part 3 of 13. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   017f1ed0  FUN_017f1ed0  [none]
//   017f2c34  FUN_017f2c34  [none]
//   017f3794  FUN_017f3794  [none]
//   017f4300  FUN_017f4300  [none]
//   017f4cac  FUN_017f4cac  [none]
//   017f56a4  FUN_017f56a4  [none]
//   017f6058  FUN_017f6058  [none]
//   017f622c  FUN_017f622c  [none]
//   017f63b8  FUN_017f63b8  [none]
//   017f6558  FUN_017f6558  [none]
//   017f66dc  FUN_017f66dc  [none]
//   017f6870  FUN_017f6870  [none]
//   017f69e8  FUN_017f69e8  [none]
//   017f6b54  FUN_017f6b54  [none]

// ==== 017f1ed0  FUN_017f1ed0  size=3428

void FUN_017f1ed0(ulong *param_1,int *param_2,uint param_3,long *param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  bool bVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long lVar9;
  undefined8 *puVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  undefined8 *puVar14;
  int iVar15;
  ulong uVar16;
  undefined8 *puVar17;
  int *piVar18;
  ulong uVar19;
  undefined8 *puVar20;
  int iVar21;
  long lVar22;
  undefined8 *puVar23;
  ulong uVar24;
  ulong uVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  long lVar29;
  undefined8 *puVar30;
  undefined8 *puVar31;
  ulong uVar32;
  ulong uVar33;
  undefined8 *puVar34;
  undefined8 *puVar35;
  ulong uVar36;
  long lVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  
  uVar32 = *param_1;
  iVar21 = (int)param_4[6];
  iVar28 = 1;
  if ((int)(uint)param_1[1] <= (int)param_3) {
    param_3 = (uint)param_1[1];
  }
  uVar19 = uVar32 & 0xffffffff;
  if ((iVar21 == 1) && (iVar28 = 1, (int)param_1[6] != 1)) {
    iVar28 = 2;
  }
  uVar25 = param_1[3];
  puVar3 = (undefined8 *)param_1[4];
  puVar23 = (undefined8 *)param_1[5];
  puVar20 = (undefined8 *)param_4[4];
  puVar6 = (undefined8 *)param_4[5];
  iVar15 = (int)uVar32;
  lVar37 = (long)iVar15;
  *param_4 = lVar37;
  param_4[1] = (ulong)(iVar28 * (param_3 & ((int)param_3 >> 0x1f ^ 0xffffffffU)));
  param_4[3] = lVar37;
  iVar28 = (int)uVar25;
  if (iVar21 == 3) {
    if ((int)param_1[6] == 2) {
      if ((0 < (int)param_3) && (0 < iVar15)) {
        iVar15 = 0;
        iVar21 = 0;
        uVar25 = 0;
        uVar16 = uVar32 & 0xfffffffe;
        uVar24 = -(uVar32 >> 0x1f & 1) & 0xfffffff800000000 | (uVar32 & 0xffffffff) << 3;
        puVar7 = puVar6;
        puVar23 = puVar20;
        do {
          if (param_2 == (int *)0x0) {
            if (uVar19 < 2) {
              uVar33 = 0;
              iVar11 = 0;
            }
            else {
              lVar9 = lVar37 * uVar25;
              uVar4 = iVar28 * 2 * (int)uVar25;
              uVar33 = -(ulong)(uVar4 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar4 << 3;
              puVar10 = (undefined8 *)((long)puVar3 + uVar33);
              puVar31 = (undefined8 *)((long)puVar3 + uVar33 + uVar19 * 0x10);
              iVar11 = 0;
              uVar33 = 0;
              if (((puVar6 + uVar19 + lVar9 <= puVar20 + lVar9 ||
                    puVar20 + uVar19 + lVar9 <= puVar6 + lVar9) &&
                  (puVar31 <= puVar20 + lVar9 || puVar20 + uVar19 + lVar9 <= puVar10)) &&
                 (iVar11 = 0, puVar31 <= puVar6 + lVar9 || puVar6 + uVar19 + lVar9 <= puVar10)) {
                lVar9 = 0;
                uVar33 = uVar16;
                iVar11 = iVar21;
                do {
                  puVar10 = puVar3 + iVar11;
                  uVar38 = *puVar10;
                  uVar39 = puVar10[1];
                  uVar40 = puVar10[3];
                  uVar33 = uVar33 - 2;
                  iVar11 = iVar11 + 4;
                  ((undefined8 *)((long)puVar23 + lVar9))[1] = puVar10[2];
                  *(undefined8 *)((long)puVar23 + lVar9) = uVar38;
                  ((undefined8 *)((long)puVar7 + lVar9))[1] = uVar40;
                  *(undefined8 *)((long)puVar7 + lVar9) = uVar39;
                  lVar9 = lVar9 + 0x10;
                } while (uVar33 != 0);
                iVar11 = (int)uVar16;
                uVar33 = uVar16;
                if ((uVar32 & 1) == 0) goto LAB_017f251c;
              }
            }
            puVar10 = puVar3 + (long)((iVar11 + iVar15) * 2) + 1;
            do {
              uVar36 = uVar33 + 1;
              puVar23[uVar33] = puVar10[-1];
              puVar7[uVar33] = *puVar10;
              uVar33 = uVar36;
              puVar10 = puVar10 + 2;
            } while (uVar19 != uVar36);
          }
          else {
            uVar33 = uVar19;
            piVar18 = param_2;
            puVar10 = puVar7;
            puVar31 = puVar23;
            do {
              uVar33 = uVar33 - 1;
              iVar11 = *piVar18 + (int)uVar25 * iVar28;
              *puVar31 = puVar3[iVar11 * 2];
              *puVar10 = *(undefined8 *)((long)puVar3 + ((long)iVar11 << 4 | 8U));
              piVar18 = piVar18 + 1;
              puVar10 = puVar10 + 1;
              puVar31 = puVar31 + 1;
            } while (uVar33 != 0);
          }
LAB_017f251c:
          uVar25 = uVar25 + 1;
          puVar23 = (undefined8 *)((long)puVar23 + uVar24);
          puVar7 = (undefined8 *)((long)puVar7 + uVar24);
          iVar21 = iVar21 + iVar28 * 2;
          iVar15 = iVar15 + iVar28;
        } while (uVar25 != param_3);
      }
    }
    else if ((((int)param_1[6] == 3) && (0 < (int)param_3)) && (0 < iVar15)) {
      lVar9 = (long)iVar28;
      uVar25 = 0;
      uVar16 = -(uVar32 >> 0x1f & 1) & 0xfffffff800000000 | (uVar32 & 0xffffffff) << 3;
      puVar7 = puVar23 + 2;
      puVar10 = puVar3 + 2;
      puVar14 = puVar23;
      puVar17 = puVar3;
      puVar30 = puVar6;
      puVar31 = puVar20;
      do {
        if (param_2 == (int *)0x0) {
          if (uVar19 < 4) {
            uVar24 = 0;
          }
          else {
            lVar22 = lVar37 * uVar25;
            lVar13 = lVar9 * uVar25;
            puVar34 = puVar20 + lVar22;
            puVar35 = puVar6 + uVar19 + lVar22;
            puVar2 = puVar6 + lVar22;
            puVar1 = puVar20 + uVar19 + lVar22;
            uVar24 = 0;
            if (((puVar35 <= puVar34 || puVar1 <= puVar2) &&
                (puVar3 + uVar19 + lVar13 <= puVar34 || puVar1 <= puVar3 + lVar13)) &&
               ((puVar23 + uVar19 + lVar13 <= puVar34 || puVar1 <= puVar23 + lVar13 &&
                ((puVar3 + uVar19 + lVar13 <= puVar2 || puVar35 <= puVar3 + lVar13 &&
                 (puVar23 + uVar19 + lVar13 <= puVar2 || puVar35 <= puVar23 + lVar13)))))) {
              lVar22 = 0;
              uVar24 = uVar32 & 0xfffffffc;
              do {
                puVar34 = (undefined8 *)((long)puVar10 + lVar22);
                uVar38 = puVar34[-2];
                uVar40 = puVar34[1];
                uVar39 = *puVar34;
                puVar35 = (undefined8 *)((long)puVar31 + lVar22);
                puVar2 = (undefined8 *)((long)puVar7 + lVar22);
                uVar24 = uVar24 - 4;
                puVar35[1] = puVar34[-1];
                *puVar35 = uVar38;
                puVar35[3] = uVar40;
                puVar35[2] = uVar39;
                uVar38 = puVar2[-2];
                uVar40 = puVar2[1];
                uVar39 = *puVar2;
                puVar34 = (undefined8 *)((long)puVar30 + lVar22);
                lVar22 = lVar22 + 0x20;
                puVar34[1] = puVar2[-1];
                *puVar34 = uVar38;
                puVar34[3] = uVar40;
                puVar34[2] = uVar39;
              } while (uVar24 != 0);
              uVar24 = uVar32 & 0xfffffffc;
              if ((uVar32 & 3) == 0) goto LAB_017f2214;
            }
          }
          do {
            uVar33 = uVar24 + 1;
            puVar31[uVar24] = puVar17[uVar24];
            puVar30[uVar24] = puVar14[uVar24];
            uVar24 = uVar33;
          } while (uVar19 != uVar33);
        }
        else {
          uVar24 = uVar19;
          piVar18 = param_2;
          puVar34 = puVar30;
          puVar35 = puVar31;
          do {
            uVar24 = uVar24 - 1;
            lVar22 = uVar25 * lVar9 + (long)*piVar18;
            *puVar35 = puVar3[lVar22];
            *puVar34 = puVar23[lVar22];
            piVar18 = piVar18 + 1;
            puVar34 = puVar34 + 1;
            puVar35 = puVar35 + 1;
          } while (uVar24 != 0);
        }
LAB_017f2214:
        uVar25 = uVar25 + 1;
        puVar31 = (undefined8 *)((long)puVar31 + uVar16);
        puVar30 = (undefined8 *)((long)puVar30 + uVar16);
        puVar7 = puVar7 + lVar9;
        puVar10 = puVar10 + lVar9;
        puVar17 = puVar17 + lVar9;
        puVar14 = puVar14 + lVar9;
      } while (uVar25 != param_3);
    }
  }
  else if (iVar21 == 2) {
    iVar21 = (int)param_1[6];
    if (iVar21 == 1) {
      if ((0 < (int)param_3) && (0 < iVar15)) {
        uVar4 = iVar15 * 2;
        iVar15 = 0;
        uVar32 = 0;
        iVar21 = 1;
        puVar23 = puVar3;
        puVar6 = puVar20;
        do {
          if (param_2 == (int *)0x0) {
            lVar37 = 0;
            puVar7 = puVar23;
            do {
              iVar11 = (int)lVar37;
              puVar6[lVar37] = *puVar7;
              lVar37 = lVar37 + 2;
              puVar20[iVar15 + 1 + iVar11] = 0;
              puVar7 = puVar7 + 1;
            } while (uVar19 * 2 - lVar37 != 0);
          }
          else {
            uVar25 = uVar19;
            piVar18 = param_2;
            puVar7 = puVar6;
            iVar11 = iVar21;
            do {
              uVar25 = uVar25 - 1;
              *puVar7 = puVar3[uVar32 * (long)iVar28 + (long)*piVar18];
              puVar20[iVar11] = 0;
              iVar11 = iVar11 + 2;
              piVar18 = piVar18 + 1;
              puVar7 = puVar7 + 2;
            } while (uVar25 != 0);
          }
          uVar32 = uVar32 + 1;
          iVar21 = iVar21 + uVar4;
          puVar6 = (undefined8 *)
                   ((long)puVar6 +
                   (-(ulong)(uVar4 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar4 << 3));
          puVar23 = puVar23 + iVar28;
          iVar15 = iVar15 + uVar4;
        } while (uVar32 != param_3);
      }
    }
    else if (iVar21 == 2) {
      if ((0 < (int)param_3) && (0 < iVar15)) {
        uVar4 = iVar15 * 2;
        iVar11 = 0;
        iVar15 = 0;
        uVar32 = 0;
        iVar21 = 1;
        puVar6 = puVar20;
        do {
          if (param_2 == (int *)0x0) {
            lVar37 = 0;
            do {
              lVar9 = iVar11 + lVar37;
              puVar6[lVar37] = puVar3[lVar9];
              iVar12 = (int)lVar37;
              lVar37 = lVar37 + 2;
              puVar20[iVar15 + 1 + iVar12] = (puVar3 + lVar9)[1];
            } while (uVar19 * 2 - lVar37 != 0);
          }
          else {
            uVar25 = uVar19;
            piVar18 = param_2;
            puVar23 = puVar6;
            iVar12 = iVar21;
            do {
              uVar25 = uVar25 - 1;
              iVar26 = *piVar18 + (int)uVar32 * iVar28;
              *puVar23 = puVar3[iVar26 * 2];
              puVar20[iVar12] = *(undefined8 *)((long)puVar3 + ((long)iVar26 << 4 | 8U));
              iVar12 = iVar12 + 2;
              piVar18 = piVar18 + 1;
              puVar23 = puVar23 + 2;
            } while (uVar25 != 0);
          }
          uVar32 = uVar32 + 1;
          iVar21 = iVar21 + uVar4;
          puVar6 = (undefined8 *)
                   ((long)puVar6 +
                   (-(ulong)(uVar4 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar4 << 3));
          iVar15 = iVar15 + uVar4;
          iVar11 = iVar11 + iVar28 * 2;
        } while (uVar32 != param_3);
      }
    }
    else if (((iVar21 == 3) && (0 < (int)param_3)) && (0 < iVar15)) {
      uVar4 = iVar15 * 2;
      lVar37 = (long)iVar28;
      iVar21 = 0;
      uVar32 = 0;
      iVar28 = 1;
      puVar10 = puVar23;
      puVar7 = puVar3;
      puVar6 = puVar20;
      do {
        if (param_2 == (int *)0x0) {
          lVar9 = 0;
          puVar31 = puVar10;
          puVar30 = puVar7;
          do {
            iVar15 = (int)lVar9;
            puVar6[lVar9] = *puVar30;
            lVar9 = lVar9 + 2;
            puVar20[iVar21 + 1 + iVar15] = *puVar31;
            puVar31 = puVar31 + 1;
            puVar30 = puVar30 + 1;
          } while (uVar19 * 2 - lVar9 != 0);
        }
        else {
          uVar25 = uVar19;
          piVar18 = param_2;
          puVar31 = puVar6;
          iVar15 = iVar28;
          do {
            uVar25 = uVar25 - 1;
            lVar9 = uVar32 * lVar37 + (long)*piVar18;
            *puVar31 = puVar3[lVar9];
            puVar20[iVar15] = puVar23[lVar9];
            iVar15 = iVar15 + 2;
            piVar18 = piVar18 + 1;
            puVar31 = puVar31 + 2;
          } while (uVar25 != 0);
        }
        uVar32 = uVar32 + 1;
        iVar28 = iVar28 + uVar4;
        puVar6 = (undefined8 *)
                 ((long)puVar6 + (-(ulong)(uVar4 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar4 << 3))
        ;
        puVar7 = puVar7 + lVar37;
        puVar10 = puVar10 + lVar37;
        iVar21 = iVar21 + uVar4;
      } while (uVar32 != param_3);
    }
  }
  else if (iVar21 == 1) {
    iVar21 = (int)param_1[6];
    if (iVar21 == 1) {
      if ((0 < (int)param_3) && (0 < iVar15)) {
        lVar9 = (long)iVar28;
        if (param_2 == (int *)0x0) {
          lVar13 = 0;
          lVar22 = 0;
          uVar25 = 0;
          uVar16 = uVar32 & 0xfffffffc;
          puVar6 = puVar3 + 2;
          puVar23 = puVar20 + 2;
          do {
            if (uVar19 < 4) {
LAB_017f2b9c:
              uVar24 = 0;
LAB_017f2ba0:
              lVar29 = uVar19 - uVar24;
              puVar7 = puVar3 + uVar24 + lVar22;
              puVar10 = puVar20 + uVar24 + lVar13;
              do {
                lVar29 = lVar29 + -1;
                *puVar10 = *puVar7;
                puVar7 = puVar7 + 1;
                puVar10 = puVar10 + 1;
              } while (lVar29 != 0);
            }
            else {
              uVar24 = uVar16;
              puVar7 = puVar23;
              puVar10 = puVar6;
              if ((puVar20 + lVar37 * uVar25 < puVar3 + uVar19 + lVar9 * uVar25) &&
                 (puVar3 + lVar9 * uVar25 < puVar20 + uVar19 + lVar37 * uVar25)) goto LAB_017f2b9c;
              do {
                uVar38 = puVar10[-2];
                uVar40 = puVar10[1];
                uVar39 = *puVar10;
                uVar24 = uVar24 - 4;
                puVar7[-1] = puVar10[-1];
                puVar7[-2] = uVar38;
                puVar7[1] = uVar40;
                *puVar7 = uVar39;
                puVar7 = puVar7 + 4;
                puVar10 = puVar10 + 4;
              } while (uVar24 != 0);
              uVar24 = uVar16;
              if ((uVar32 & 3) != 0) goto LAB_017f2ba0;
            }
            uVar25 = uVar25 + 1;
            puVar6 = puVar6 + lVar9;
            puVar23 = puVar23 + lVar37;
            lVar22 = lVar22 + lVar9;
            lVar13 = lVar13 + lVar37;
          } while (uVar25 != param_3);
        }
        else {
          uVar25 = 0;
          do {
            puVar6 = puVar20;
            uVar16 = uVar19;
            piVar18 = param_2;
            do {
              uVar16 = uVar16 - 1;
              *puVar6 = puVar3[uVar25 * lVar9 + (long)*piVar18];
              puVar6 = puVar6 + 1;
              piVar18 = piVar18 + 1;
            } while (uVar16 != 0);
            uVar25 = uVar25 + 1;
            puVar20 = (undefined8 *)
                      ((long)puVar20 +
                      (-(uVar32 >> 0x1f & 1) & 0xfffffff800000000 | (uVar32 & 0xffffffff) << 3));
          } while (uVar25 != param_3);
        }
      }
    }
    else if (iVar21 == 2) {
      if ((0 < (int)param_3) && (0 < iVar15)) {
        uVar4 = iVar15 << 1;
        uVar24 = uVar32 & 0xfffffffe;
        bVar5 = uVar19 - 1 >> 0x3c == 0;
        iVar11 = 0;
        iVar21 = 0;
        uVar25 = 0;
        iVar12 = iVar28 * 2;
        uVar16 = (uVar19 - 1) * 0x10;
        uVar33 = -(ulong)(uVar4 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar4 << 3;
        puVar6 = puVar20 + iVar15;
        puVar23 = puVar20;
        do {
          iVar26 = (int)uVar25;
          if (param_2 == (int *)0x0) {
            if (uVar19 < 2) {
              iVar27 = 0;
              uVar36 = 0;
            }
            else {
              uVar8 = -(ulong)((uint)(iVar12 * iVar26) >> 0x1f) & 0xfffffff800000000 |
                      (ulong)(uint)(iVar12 * iVar26) << 3;
              iVar27 = 0;
              uVar36 = 0;
              if ((!CARRY8((long)puVar3 + uVar8,uVar16) && bVar5) &&
                 (!CARRY8((long)puVar3 + uVar8 + 8,uVar16) && bVar5)) {
                uVar8 = -(ulong)((uint)(iVar12 * iVar26) >> 0x1f) & 0xfffffff800000000 |
                        (ulong)(uint)(iVar12 * iVar26) << 3;
                lVar9 = uVar25 * (long)(int)uVar4;
                puVar7 = puVar20 + lVar9;
                puVar10 = puVar20 + lVar37 + uVar19 + lVar9;
                puVar31 = puVar20 + uVar19 + lVar9;
                puVar30 = (undefined8 *)((long)puVar3 + uVar8 + uVar19 * 0x10 + -8);
                puVar17 = puVar20 + lVar37 + lVar9;
                puVar14 = (undefined8 *)((long)puVar3 + uVar8 + 8);
                puVar34 = (undefined8 *)((long)puVar3 + uVar8 + uVar19 * 0x10);
                iVar27 = 0;
                uVar36 = 0;
                if ((puVar10 <= puVar7 || puVar31 <= puVar17) &&
                   ((((puVar30 <= puVar7 || puVar31 <= (undefined8 *)((long)puVar3 + uVar8) &&
                      (puVar34 <= puVar7 || puVar31 <= puVar14)) &&
                     (puVar30 <= puVar17 || puVar10 <= (undefined8 *)((long)puVar3 + uVar8))) &&
                    (puVar34 <= puVar17 || puVar10 <= puVar14)))) {
                  lVar9 = 0;
                  uVar36 = uVar24;
                  iVar26 = iVar21;
                  do {
                    puVar7 = puVar3 + iVar26;
                    uVar38 = *puVar7;
                    uVar39 = puVar7[1];
                    uVar40 = puVar7[3];
                    uVar36 = uVar36 - 2;
                    iVar26 = iVar26 + 4;
                    ((undefined8 *)((long)puVar23 + lVar9))[1] = puVar7[2];
                    *(undefined8 *)((long)puVar23 + lVar9) = uVar38;
                    ((undefined8 *)((long)puVar6 + lVar9))[1] = uVar40;
                    *(undefined8 *)((long)puVar6 + lVar9) = uVar39;
                    lVar9 = lVar9 + 0x10;
                  } while (uVar36 != 0);
                  iVar27 = (int)uVar24;
                  uVar36 = uVar24;
                  if ((uVar32 & 1) == 0) goto LAB_017f2778;
                }
              }
            }
            puVar7 = puVar3 + (long)((iVar27 + iVar11) * 2) + 1;
            do {
              uVar8 = uVar36 + 1;
              puVar23[uVar36] = puVar7[-1];
              puVar6[uVar36] = *puVar7;
              uVar36 = uVar8;
              puVar7 = puVar7 + 2;
            } while (uVar19 != uVar8);
          }
          else {
            uVar36 = uVar19;
            piVar18 = param_2;
            puVar7 = puVar23;
            do {
              uVar36 = uVar36 - 1;
              iVar27 = *piVar18 + iVar26 * iVar28;
              *puVar7 = puVar3[iVar27 * 2];
              puVar7[iVar15] = *(undefined8 *)((long)puVar3 + ((long)iVar27 << 4 | 8U));
              puVar7 = puVar7 + 1;
              piVar18 = piVar18 + 1;
            } while (uVar36 != 0);
          }
LAB_017f2778:
          uVar25 = uVar25 + 1;
          puVar23 = (undefined8 *)((long)puVar23 + uVar33);
          puVar6 = (undefined8 *)((long)puVar6 + uVar33);
          iVar21 = iVar21 + iVar12;
          iVar11 = iVar11 + iVar28;
        } while (uVar25 != param_3);
      }
    }
    else if (((iVar21 == 3) && (0 < (int)param_3)) && (0 < iVar15)) {
      lVar22 = (long)iVar28;
      uVar4 = iVar15 << 1;
      uVar24 = -(uVar32 >> 0x1f & 1) & 0xfffffff800000000 | (uVar32 & 0xffffffff) << 3;
      uVar25 = 0;
      puVar6 = puVar23 + 2;
      puVar7 = puVar3 + 2;
      uVar16 = -(ulong)(uVar4 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar4 << 3;
      lVar9 = (long)puVar20 + uVar24;
      puVar30 = puVar23;
      puVar31 = puVar3;
      puVar10 = puVar20;
      do {
        if (param_2 == (int *)0x0) {
          if (uVar19 < 4) {
            uVar33 = 0;
          }
          else {
            lVar13 = lVar22 * uVar25;
            lVar29 = uVar25 * (long)(int)uVar4;
            puVar17 = puVar20 + lVar29;
            puVar14 = puVar20 + lVar37 + uVar19 + lVar29;
            puVar34 = puVar20 + uVar19 + lVar29;
            puVar35 = puVar20 + lVar37 + lVar29;
            uVar33 = 0;
            if (((puVar14 <= puVar17 || puVar34 <= puVar35) &&
                (puVar3 + uVar19 + lVar13 <= puVar17 || puVar34 <= puVar3 + lVar13)) &&
               ((puVar23 + uVar19 + lVar13 <= puVar17 || puVar34 <= puVar23 + lVar13 &&
                ((puVar3 + uVar19 + lVar13 <= puVar35 || puVar14 <= puVar3 + lVar13 &&
                 (puVar23 + uVar19 + lVar13 <= puVar35 || puVar14 <= puVar23 + lVar13)))))) {
              lVar13 = 0;
              uVar33 = uVar32 & 0xfffffffc;
              do {
                puVar17 = (undefined8 *)((long)puVar7 + lVar13);
                uVar38 = puVar17[-2];
                uVar40 = puVar17[1];
                uVar39 = *puVar17;
                puVar14 = (undefined8 *)((long)puVar10 + lVar13);
                puVar34 = (undefined8 *)((long)puVar6 + lVar13);
                uVar33 = uVar33 - 4;
                puVar14[1] = puVar17[-1];
                *puVar14 = uVar38;
                puVar14[3] = uVar40;
                puVar14[2] = uVar39;
                uVar38 = puVar34[-2];
                uVar40 = puVar34[1];
                uVar39 = *puVar34;
                lVar29 = lVar13 + uVar24;
                puVar17 = (undefined8 *)((long)puVar10 + lVar13 + uVar24);
                puVar17[1] = puVar34[-1];
                *puVar17 = uVar38;
                lVar13 = lVar13 + 0x20;
                *(undefined8 *)((long)puVar10 + lVar29 + 0x18) = uVar40;
                *(undefined8 *)((long)puVar10 + lVar29 + 0x10) = uVar39;
              } while (uVar33 != 0);
              uVar33 = uVar32 & 0xfffffffc;
              if ((uVar32 & 3) == 0) goto LAB_017f1fe0;
            }
          }
          do {
            uVar36 = uVar33 + 1;
            puVar10[uVar33] = puVar31[uVar33];
            *(undefined8 *)(lVar9 + uVar33 * 8) = puVar30[uVar33];
            uVar33 = uVar36;
          } while (uVar19 != uVar36);
        }
        else {
          uVar33 = uVar19;
          piVar18 = param_2;
          puVar17 = puVar10;
          do {
            uVar33 = uVar33 - 1;
            lVar13 = uVar25 * lVar22 + (long)*piVar18;
            *puVar17 = puVar3[lVar13];
            puVar17[iVar15] = puVar23[lVar13];
            puVar17 = puVar17 + 1;
            piVar18 = piVar18 + 1;
          } while (uVar33 != 0);
        }
LAB_017f1fe0:
        uVar25 = uVar25 + 1;
        puVar10 = (undefined8 *)((long)puVar10 + uVar16);
        puVar6 = puVar6 + lVar22;
        puVar7 = puVar7 + lVar22;
        puVar31 = puVar31 + lVar22;
        puVar30 = puVar30 + lVar22;
        lVar9 = lVar9 + uVar16;
      } while (uVar25 != param_3);
    }
  }
  return;
}


// ==== 017f2c34  FUN_017f2c34  size=2912

void FUN_017f2c34(long param_1,int *param_2,uint param_3,ulong *param_4)

{
  ulong uVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 *puVar12;
  int iVar13;
  ulong uVar14;
  undefined8 *puVar15;
  int iVar16;
  ulong uVar17;
  undefined8 *puVar18;
  int *piVar19;
  undefined8 *puVar20;
  ulong uVar21;
  int iVar22;
  undefined8 *puVar23;
  ulong uVar24;
  ulong uVar25;
  long lVar26;
  long lVar27;
  undefined8 *puVar28;
  undefined8 *puVar29;
  ulong uVar30;
  undefined8 *puVar31;
  undefined8 *puVar32;
  long lVar33;
  undefined8 *puVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  
  uVar14 = *param_4;
  iVar8 = *(int *)(param_1 + 0x30);
  puVar5 = (undefined8 *)param_4[4];
  puVar23 = (undefined8 *)param_4[5];
  puVar20 = *(undefined8 **)(param_1 + 0x20);
  if ((int)(uint)param_4[1] <= (int)param_3) {
    param_3 = (uint)param_4[1];
  }
  uVar21 = uVar14 & 0xffffffff;
  iVar16 = (int)param_4[3];
  iVar13 = (int)uVar14;
  if (iVar8 == 3) {
    puVar34 = *(undefined8 **)(param_1 + 0x28);
    if ((int)param_4[6] == 2) {
      if ((0 < (int)param_3) && (0 < iVar13)) {
        iVar22 = 0;
        uVar24 = 0;
        uVar17 = uVar14 & 0xfffffffe;
        uVar25 = -(uVar14 >> 0x1f & 1) & 0xfffffff800000000 | (uVar14 & 0xffffffff) << 3;
        iVar8 = 1;
        puVar10 = puVar34;
        puVar23 = puVar20;
        do {
          if (param_2 == (int *)0x0) {
            if (uVar21 < 2) {
              uVar30 = 0;
              iVar9 = 0;
            }
            else {
              lVar33 = (long)iVar13 * uVar24;
              uVar6 = iVar16 * 2 * (int)uVar24;
              uVar30 = -(ulong)(uVar6 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar6 << 3;
              puVar12 = (undefined8 *)((long)puVar5 + uVar30);
              puVar29 = (undefined8 *)((long)puVar5 + uVar30 + uVar21 * 0x10);
              uVar30 = 0;
              iVar9 = 0;
              if ((puVar20 + uVar21 + lVar33 <= puVar12 || puVar29 <= puVar20 + lVar33) &&
                 (iVar9 = 0, puVar34 + uVar21 + lVar33 <= puVar12 || puVar29 <= puVar34 + lVar33)) {
                lVar33 = 0;
                uVar30 = uVar17;
                iVar9 = iVar8;
                do {
                  puVar29 = (undefined8 *)((long)puVar23 + lVar33);
                  uVar35 = puVar29[1];
                  uVar37 = ((undefined8 *)((long)puVar10 + lVar33))[1];
                  uVar36 = *(undefined8 *)((long)puVar10 + lVar33);
                  puVar12 = puVar5 + (long)iVar9 + -1;
                  uVar30 = uVar30 - 2;
                  lVar33 = lVar33 + 0x10;
                  iVar9 = iVar9 + 4;
                  *puVar12 = *puVar29;
                  puVar12[1] = uVar36;
                  puVar12[2] = uVar35;
                  puVar12[3] = uVar37;
                } while (uVar30 != 0);
                iVar9 = (int)uVar17;
                uVar30 = uVar17;
                if ((uVar14 & 1) == 0) goto LAB_017f3248;
              }
            }
            puVar12 = puVar5 + (long)((iVar9 + iVar22) * 2) + 1;
            do {
              uVar1 = uVar30 + 1;
              puVar12[-1] = puVar23[uVar30];
              *puVar12 = puVar10[uVar30];
              uVar30 = uVar1;
              puVar12 = puVar12 + 2;
            } while (uVar21 != uVar1);
          }
          else {
            uVar30 = uVar21;
            piVar19 = param_2;
            puVar12 = puVar10;
            puVar29 = puVar23;
            do {
              uVar30 = uVar30 - 1;
              iVar9 = *piVar19 + (int)uVar24 * iVar16;
              puVar5[iVar9 * 2] = *puVar29;
              *(undefined8 *)((long)puVar5 + ((long)iVar9 << 4 | 8U)) = *puVar12;
              piVar19 = piVar19 + 1;
              puVar12 = puVar12 + 1;
              puVar29 = puVar29 + 1;
            } while (uVar30 != 0);
          }
LAB_017f3248:
          uVar24 = uVar24 + 1;
          puVar23 = (undefined8 *)((long)puVar23 + uVar25);
          puVar10 = (undefined8 *)((long)puVar10 + uVar25);
          iVar8 = iVar8 + iVar16 * 2;
          iVar22 = iVar22 + iVar16;
        } while (uVar24 != param_3);
      }
    }
    else if ((((int)param_4[6] == 3) && (0 < (int)param_3)) && (0 < iVar13)) {
      lVar33 = (long)iVar16;
      uVar24 = 0;
      uVar17 = -(uVar14 >> 0x1f & 1) & 0xfffffff800000000 | (uVar14 & 0xffffffff) << 3;
      puVar10 = puVar23 + 2;
      puVar12 = puVar5 + 2;
      puVar15 = puVar23;
      puVar18 = puVar5;
      puVar28 = puVar34;
      puVar29 = puVar20;
      do {
        if (param_2 == (int *)0x0) {
          if (uVar21 < 4) {
            uVar25 = 0;
          }
          else {
            lVar26 = lVar33 * uVar24;
            lVar11 = (long)iVar13 * uVar24;
            puVar31 = puVar5 + lVar26;
            puVar32 = puVar23 + uVar21 + lVar26;
            puVar4 = puVar23 + lVar26;
            puVar3 = puVar5 + uVar21 + lVar26;
            uVar25 = 0;
            if (((puVar32 <= puVar31 || puVar3 <= puVar4) &&
                (puVar20 + uVar21 + lVar11 <= puVar31 || puVar3 <= puVar20 + lVar11)) &&
               ((puVar34 + uVar21 + lVar11 <= puVar31 || puVar3 <= puVar34 + lVar11 &&
                ((puVar20 + uVar21 + lVar11 <= puVar4 || puVar32 <= puVar20 + lVar11 &&
                 (puVar34 + uVar21 + lVar11 <= puVar4 || puVar32 <= puVar34 + lVar11)))))) {
              lVar26 = 0;
              uVar25 = uVar14 & 0xfffffffc;
              do {
                puVar31 = (undefined8 *)((long)puVar29 + lVar26);
                uVar35 = *puVar31;
                uVar37 = puVar31[3];
                uVar36 = puVar31[2];
                puVar32 = (undefined8 *)((long)puVar12 + lVar26);
                puVar4 = (undefined8 *)((long)puVar28 + lVar26);
                uVar25 = uVar25 - 4;
                puVar32[-1] = puVar31[1];
                puVar32[-2] = uVar35;
                puVar32[1] = uVar37;
                *puVar32 = uVar36;
                uVar35 = *puVar4;
                uVar37 = puVar4[3];
                uVar36 = puVar4[2];
                puVar31 = (undefined8 *)((long)puVar10 + lVar26);
                lVar26 = lVar26 + 0x20;
                puVar31[-1] = puVar4[1];
                puVar31[-2] = uVar35;
                puVar31[1] = uVar37;
                *puVar31 = uVar36;
              } while (uVar25 != 0);
              uVar25 = uVar14 & 0xfffffffc;
              if ((uVar14 & 3) == 0) goto LAB_017f2f44;
            }
          }
          do {
            uVar30 = uVar25 + 1;
            puVar18[uVar25] = puVar29[uVar25];
            puVar15[uVar25] = puVar28[uVar25];
            uVar25 = uVar30;
          } while (uVar21 != uVar30);
        }
        else {
          uVar25 = uVar21;
          piVar19 = param_2;
          puVar31 = puVar28;
          puVar32 = puVar29;
          do {
            uVar25 = uVar25 - 1;
            lVar26 = uVar24 * lVar33 + (long)*piVar19;
            puVar5[lVar26] = *puVar32;
            puVar23[lVar26] = *puVar31;
            piVar19 = piVar19 + 1;
            puVar31 = puVar31 + 1;
            puVar32 = puVar32 + 1;
          } while (uVar25 != 0);
        }
LAB_017f2f44:
        uVar24 = uVar24 + 1;
        puVar29 = (undefined8 *)((long)puVar29 + uVar17);
        puVar28 = (undefined8 *)((long)puVar28 + uVar17);
        puVar10 = puVar10 + lVar33;
        puVar12 = puVar12 + lVar33;
        puVar18 = puVar18 + lVar33;
        puVar15 = puVar15 + lVar33;
      } while (uVar24 != param_3);
    }
  }
  else if (iVar8 == 2) {
    if ((int)param_4[6] == 2) {
      if ((0 < (int)param_3) && (0 < iVar13)) {
        uVar6 = iVar13 * 2;
        iVar22 = 0;
        iVar13 = 0;
        uVar14 = 0;
        iVar8 = 1;
        puVar23 = puVar20;
        do {
          if (param_2 == (int *)0x0) {
            lVar33 = 0;
            do {
              puVar34 = puVar23 + lVar33;
              lVar26 = iVar22 + lVar33;
              iVar9 = (int)lVar33;
              lVar33 = lVar33 + 2;
              puVar5[lVar26] = *puVar34;
              (puVar5 + lVar26)[1] = puVar20[iVar13 + 1 + iVar9];
            } while (uVar21 * 2 - lVar33 != 0);
          }
          else {
            uVar24 = uVar21;
            piVar19 = param_2;
            puVar34 = puVar23;
            iVar9 = iVar8;
            do {
              uVar24 = uVar24 - 1;
              iVar2 = *piVar19 + (int)uVar14 * iVar16;
              puVar5[iVar2 * 2] = *puVar34;
              lVar33 = (long)iVar9;
              iVar9 = iVar9 + 2;
              *(undefined8 *)((long)puVar5 + ((long)iVar2 << 4 | 8U)) = puVar20[lVar33];
              piVar19 = piVar19 + 1;
              puVar34 = puVar34 + 2;
            } while (uVar24 != 0);
          }
          uVar14 = uVar14 + 1;
          iVar8 = iVar8 + uVar6;
          puVar23 = (undefined8 *)
                    ((long)puVar23 +
                    (-(ulong)(uVar6 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar6 << 3));
          iVar13 = iVar13 + uVar6;
          iVar22 = iVar22 + iVar16 * 2;
        } while (uVar14 != param_3);
      }
    }
    else if ((((int)param_4[6] == 3) && (0 < (int)param_3)) && (0 < iVar13)) {
      uVar6 = iVar13 * 2;
      lVar33 = (long)iVar16;
      iVar13 = 0;
      uVar14 = 0;
      iVar8 = 1;
      puVar12 = puVar23;
      puVar10 = puVar5;
      puVar34 = puVar20;
      do {
        if (param_2 == (int *)0x0) {
          lVar26 = 0;
          puVar29 = puVar12;
          puVar28 = puVar10;
          do {
            puVar18 = puVar34 + lVar26;
            iVar16 = (int)lVar26;
            lVar26 = lVar26 + 2;
            *puVar28 = *puVar18;
            *puVar29 = puVar20[iVar13 + 1 + iVar16];
            puVar29 = puVar29 + 1;
            puVar28 = puVar28 + 1;
          } while (uVar21 * 2 - lVar26 != 0);
        }
        else {
          uVar24 = uVar21;
          piVar19 = param_2;
          puVar29 = puVar34;
          iVar16 = iVar8;
          do {
            uVar24 = uVar24 - 1;
            lVar26 = uVar14 * lVar33 + (long)*piVar19;
            puVar5[lVar26] = *puVar29;
            lVar11 = (long)iVar16;
            iVar16 = iVar16 + 2;
            puVar23[lVar26] = puVar20[lVar11];
            piVar19 = piVar19 + 1;
            puVar29 = puVar29 + 2;
          } while (uVar24 != 0);
        }
        uVar14 = uVar14 + 1;
        iVar8 = iVar8 + uVar6;
        puVar34 = (undefined8 *)
                  ((long)puVar34 +
                  (-(ulong)(uVar6 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar6 << 3));
        puVar10 = puVar10 + lVar33;
        puVar12 = puVar12 + lVar33;
        iVar13 = iVar13 + uVar6;
      } while (uVar14 != param_3);
    }
  }
  else if (iVar8 == 1) {
    iVar8 = (int)param_4[6];
    if (iVar8 == 1) {
      if ((0 < (int)param_3) && (0 < iVar13)) {
        lVar33 = (long)iVar16;
        uVar24 = 0;
        if (param_2 == (int *)0x0) {
          lVar11 = (long)iVar13;
          lVar26 = 0;
          uVar17 = 0;
          uVar25 = uVar14 & 0xfffffffc;
          puVar23 = puVar5 + 2;
          puVar34 = puVar20 + 2;
          do {
            if (uVar21 < 4) {
LAB_017f3718:
              uVar30 = 0;
LAB_017f371c:
              lVar27 = uVar21 - uVar30;
              puVar10 = puVar5 + uVar30 + lVar26;
              puVar12 = puVar20 + uVar30 + uVar24;
              do {
                lVar27 = lVar27 + -1;
                *puVar10 = *puVar12;
                puVar10 = puVar10 + 1;
                puVar12 = puVar12 + 1;
              } while (lVar27 != 0);
            }
            else {
              uVar30 = uVar25;
              puVar10 = puVar34;
              puVar12 = puVar23;
              if ((puVar5 + lVar33 * uVar17 < puVar20 + uVar21 + lVar11 * uVar17) &&
                 (puVar20 + lVar11 * uVar17 < puVar5 + uVar21 + lVar33 * uVar17)) goto LAB_017f3718;
              do {
                uVar35 = puVar10[-2];
                uVar37 = puVar10[1];
                uVar36 = *puVar10;
                uVar30 = uVar30 - 4;
                puVar12[-1] = puVar10[-1];
                puVar12[-2] = uVar35;
                puVar12[1] = uVar37;
                *puVar12 = uVar36;
                puVar10 = puVar10 + 4;
                puVar12 = puVar12 + 4;
              } while (uVar30 != 0);
              uVar30 = uVar25;
              if ((uVar14 & 3) != 0) goto LAB_017f371c;
            }
            uVar17 = uVar17 + 1;
            puVar23 = puVar23 + lVar33;
            puVar34 = puVar34 + lVar11;
            lVar26 = lVar26 + lVar33;
            uVar24 = uVar24 + lVar11;
          } while (uVar17 != param_3);
        }
        else {
          do {
            puVar23 = puVar20;
            uVar17 = uVar21;
            piVar19 = param_2;
            do {
              uVar17 = uVar17 - 1;
              puVar5[uVar24 * lVar33 + (long)*piVar19] = *puVar23;
              puVar23 = puVar23 + 1;
              piVar19 = piVar19 + 1;
            } while (uVar17 != 0);
            uVar24 = uVar24 + 1;
            puVar20 = (undefined8 *)
                      ((long)puVar20 +
                      (-(uVar14 >> 0x1f & 1) & 0xfffffff800000000 | (uVar14 & 0xffffffff) << 3));
          } while (uVar24 != param_3);
        }
      }
    }
    else if (iVar8 == 2) {
      if ((0 < (int)param_3) && (0 < iVar13)) {
        uVar6 = iVar13 << 1;
        iVar22 = 0;
        uVar24 = 0;
        uVar17 = uVar14 & 0xfffffffe;
        puVar23 = puVar20 + iVar13;
        uVar25 = -(ulong)(uVar6 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar6 << 3;
        iVar8 = 1;
        puVar34 = puVar20;
        do {
          if (param_2 == (int *)0x0) {
            if (uVar21 < 2) {
              iVar9 = 0;
              uVar30 = 0;
            }
            else {
              uVar7 = iVar16 * 2 * (int)uVar24;
              lVar33 = uVar24 * (long)(int)uVar6;
              uVar30 = -(ulong)(uVar7 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar7 << 3;
              puVar10 = (undefined8 *)((long)puVar5 + uVar30);
              puVar12 = (undefined8 *)((long)puVar5 + uVar30 + uVar21 * 0x10);
              iVar9 = 0;
              uVar30 = 0;
              if ((puVar20 + (long)iVar13 + uVar21 + lVar33 <= puVar10 ||
                   puVar12 <= puVar20 + iVar13 + lVar33) &&
                 (puVar20 + uVar21 + lVar33 <= puVar10 || puVar12 <= puVar20 + lVar33)) {
                lVar33 = 0;
                uVar30 = uVar17;
                iVar9 = iVar8;
                do {
                  puVar12 = (undefined8 *)((long)puVar34 + lVar33);
                  uVar35 = puVar12[1];
                  uVar37 = ((undefined8 *)((long)puVar23 + lVar33))[1];
                  uVar36 = *(undefined8 *)((long)puVar23 + lVar33);
                  puVar10 = puVar5 + (long)iVar9 + -1;
                  uVar30 = uVar30 - 2;
                  lVar33 = lVar33 + 0x10;
                  iVar9 = iVar9 + 4;
                  *puVar10 = *puVar12;
                  puVar10[1] = uVar36;
                  puVar10[2] = uVar35;
                  puVar10[3] = uVar37;
                } while (uVar30 != 0);
                iVar9 = (int)uVar17;
                uVar30 = uVar17;
                if ((uVar14 & 1) == 0) goto LAB_017f3548;
              }
            }
            puVar10 = puVar5 + (long)((iVar9 + iVar22) * 2) + 1;
            do {
              uVar1 = uVar30 + 1;
              puVar10[-1] = puVar34[uVar30];
              *puVar10 = puVar23[uVar30];
              uVar30 = uVar1;
              puVar10 = puVar10 + 2;
            } while (uVar21 != uVar1);
          }
          else {
            uVar30 = uVar21;
            piVar19 = param_2;
            puVar10 = puVar34;
            do {
              uVar30 = uVar30 - 1;
              iVar9 = *piVar19 + (int)uVar24 * iVar16;
              puVar5[iVar9 * 2] = *puVar10;
              puVar12 = puVar10 + iVar13;
              puVar10 = puVar10 + 1;
              *(undefined8 *)((long)puVar5 + ((long)iVar9 << 4 | 8U)) = *puVar12;
              piVar19 = piVar19 + 1;
            } while (uVar30 != 0);
          }
LAB_017f3548:
          uVar24 = uVar24 + 1;
          puVar34 = (undefined8 *)((long)puVar34 + uVar25);
          puVar23 = (undefined8 *)((long)puVar23 + uVar25);
          iVar8 = iVar8 + iVar16 * 2;
          iVar22 = iVar22 + iVar16;
        } while (uVar24 != param_3);
      }
    }
    else if (((iVar8 == 3) && (0 < (int)param_3)) && (0 < iVar13)) {
      lVar26 = (long)iVar16;
      uVar6 = iVar13 << 1;
      uVar25 = -(uVar14 >> 0x1f & 1) & 0xfffffff800000000 | (uVar14 & 0xffffffff) << 3;
      uVar24 = 0;
      puVar34 = puVar23 + 2;
      puVar10 = puVar5 + 2;
      uVar17 = -(ulong)(uVar6 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar6 << 3;
      lVar33 = (long)puVar20 + uVar25;
      puVar28 = puVar23;
      puVar29 = puVar5;
      puVar12 = puVar20;
      do {
        if (param_2 == (int *)0x0) {
          if (uVar21 < 4) {
            uVar30 = 0;
          }
          else {
            lVar27 = lVar26 * uVar24;
            lVar11 = uVar24 * (long)(int)uVar6;
            puVar18 = puVar5 + lVar27;
            puVar15 = puVar23 + uVar21 + lVar27;
            puVar31 = puVar23 + lVar27;
            puVar32 = puVar5 + uVar21 + lVar27;
            uVar30 = 0;
            if (((puVar15 <= puVar18 || puVar32 <= puVar31) &&
                (puVar20 + (long)iVar13 + uVar21 + lVar11 <= puVar18 ||
                 puVar32 <= puVar20 + iVar13 + lVar11)) &&
               ((puVar20 + uVar21 + lVar11 <= puVar18 || puVar32 <= puVar20 + lVar11 &&
                ((puVar20 + (long)iVar13 + uVar21 + lVar11 <= puVar31 ||
                  puVar15 <= puVar20 + iVar13 + lVar11 &&
                 (puVar20 + uVar21 + lVar11 <= puVar31 || puVar15 <= puVar20 + lVar11)))))) {
              lVar11 = 0;
              uVar30 = uVar14 & 0xfffffffc;
              do {
                puVar18 = (undefined8 *)((long)puVar12 + lVar11);
                uVar35 = *puVar18;
                uVar37 = puVar18[3];
                uVar36 = puVar18[2];
                puVar15 = (undefined8 *)((long)puVar10 + lVar11);
                uVar30 = uVar30 - 4;
                puVar15[-1] = puVar18[1];
                puVar15[-2] = uVar35;
                puVar15[1] = uVar37;
                *puVar15 = uVar36;
                puVar15 = (undefined8 *)((long)puVar12 + lVar11 + uVar25);
                uVar35 = *puVar15;
                uVar37 = *(undefined8 *)((long)puVar12 + lVar11 + uVar25 + 0x18);
                uVar36 = *(undefined8 *)((long)puVar12 + lVar11 + uVar25 + 0x10);
                puVar18 = (undefined8 *)((long)puVar34 + lVar11);
                lVar11 = lVar11 + 0x20;
                puVar18[-1] = puVar15[1];
                puVar18[-2] = uVar35;
                puVar18[1] = uVar37;
                *puVar18 = uVar36;
              } while (uVar30 != 0);
              uVar30 = uVar14 & 0xfffffffc;
              if ((uVar14 & 3) == 0) goto LAB_017f2d1c;
            }
          }
          do {
            uVar1 = uVar30 + 1;
            puVar29[uVar30] = puVar12[uVar30];
            puVar28[uVar30] = *(undefined8 *)(lVar33 + uVar30 * 8);
            uVar30 = uVar1;
          } while (uVar21 != uVar1);
        }
        else {
          uVar30 = uVar21;
          piVar19 = param_2;
          puVar18 = puVar12;
          do {
            uVar30 = uVar30 - 1;
            lVar11 = uVar24 * lVar26 + (long)*piVar19;
            puVar5[lVar11] = *puVar18;
            puVar15 = puVar18 + iVar13;
            puVar18 = puVar18 + 1;
            puVar23[lVar11] = *puVar15;
            piVar19 = piVar19 + 1;
          } while (uVar30 != 0);
        }
LAB_017f2d1c:
        uVar24 = uVar24 + 1;
        puVar12 = (undefined8 *)((long)puVar12 + uVar17);
        puVar34 = puVar34 + lVar26;
        puVar10 = puVar10 + lVar26;
        puVar29 = puVar29 + lVar26;
        puVar28 = puVar28 + lVar26;
        lVar33 = lVar33 + uVar17;
      } while (uVar24 != param_3);
    }
  }
  return;
}


// ==== 017f3794  FUN_017f3794  size=2924

void FUN_017f3794(int *param_1,undefined8 *param_2,long param_3,uint param_4)

{
  int iVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  double *pdVar9;
  double *pdVar10;
  long lVar11;
  double *pdVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  int iVar18;
  int iVar19;
  long lVar20;
  long lVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  
  lVar2 = *(long *)(param_1 + 0xe);
  lVar3 = *(long *)(param_1 + 0x10);
  lVar13 = param_2[4];
  lVar14 = *(long *)(param_1 + 0xc);
  lVar15 = *(long *)(param_1 + 0x14);
  if (param_3 == 0) {
    switch(*param_2) {
    case 1:
      iVar4 = *param_1;
      if (0 < iVar4) {
        uVar16 = 0;
        do {
          uVar17 = -(uVar16 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar16 & 0xffffffff) << 2;
          iVar5 = *(int *)(lVar15 + uVar17);
          iVar6 = *(int *)(lVar14 + uVar17);
          lVar21 = (long)iVar6;
          iVar19 = (int)uVar16;
          lVar20 = (long)iVar19;
          if (((iVar5 < 4) || (lVar11 = lVar20 + 1, iVar5 != *(int *)(lVar15 + lVar11 * 4) + 1)) ||
             (iVar1 = iVar6 + 1, *(int *)(lVar2 + (long)iVar1 * 4) != (int)lVar11)) {
            dVar22 = *(double *)(lVar13 + lVar20 * 8) / *(double *)(lVar3 + lVar21 * 8);
            *(double *)(lVar13 + lVar20 * 8) = dVar22;
            if (1 < iVar5) {
              lVar20 = (long)(iVar6 + 1);
              do {
                lVar11 = lVar20 * 4;
                lVar8 = lVar20 * 8;
                lVar20 = lVar20 + 1;
                lVar11 = (long)*(int *)(lVar2 + lVar11) * 8;
                *(double *)(lVar13 + lVar11) =
                     *(double *)(lVar13 + lVar11) - dVar22 * *(double *)(lVar3 + lVar8);
              } while (lVar20 < iVar5 + lVar21);
            }
            uVar16 = (ulong)(iVar19 + 1);
          }
          else {
            uVar16 = lVar20 + 2;
            lVar8 = (long)(iVar6 + 2);
            lVar20 = lVar20 * 8;
            lVar7 = lVar11 * 8;
            iVar18 = (int)(iVar5 + lVar21);
            if ((iVar5 == *(int *)(lVar15 + uVar16 * 4) + 2) &&
               (*(int *)(lVar2 + lVar8 * 4) == (int)uVar16)) {
              dVar22 = *(double *)(lVar13 + lVar20) / *(double *)(lVar3 + lVar21 * 8);
              dVar31 = *(double *)(lVar3 + lVar8 * 8);
              dVar25 = *(double *)(lVar13 + uVar16 * 8);
              iVar5 = *(int *)(lVar14 + lVar11 * 4);
              lVar11 = (long)*(int *)(lVar14 + uVar16 * 4) * 8;
              dVar34 = (*(double *)(lVar13 + lVar7) - dVar22 * *(double *)(lVar3 + (long)iVar1 * 8))
                       / *(double *)(lVar3 + (long)iVar5 * 8);
              dVar23 = *(double *)(lVar3 + (long)(iVar5 + 1) * 8);
              lVar21 = (long)(iVar6 + 3);
              dVar24 = *(double *)(lVar3 + lVar11);
              uVar17 = -(ulong)(iVar5 + 2U >> 0x1f) & 0xfffffff800000000 | (ulong)(iVar5 + 2U) << 3;
              *(double *)(lVar13 + lVar20) = dVar22;
              dVar24 = ((dVar25 - dVar22 * dVar31) - dVar34 * dVar23) / dVar24;
              *(double *)(lVar13 + lVar7) = dVar34;
              *(double *)(lVar13 + uVar16 * 8) = dVar24;
              do {
                lVar11 = lVar11 + 8;
                lVar20 = lVar21 * 8;
                pdVar9 = (double *)(lVar3 + uVar17);
                lVar8 = (long)*(int *)(lVar2 + lVar21 * 4) * 8;
                lVar21 = lVar21 + 1;
                uVar17 = uVar17 + 8;
                *(double *)(lVar13 + lVar8) =
                     *(double *)(lVar13 + lVar8) -
                     (dVar22 * *(double *)(lVar3 + lVar20) + dVar34 * *pdVar9 +
                     dVar24 * *(double *)(lVar3 + lVar11));
              } while (lVar21 < iVar18);
              uVar16 = (ulong)(iVar19 + 3);
            }
            else {
              dVar22 = *(double *)(lVar13 + lVar20) / *(double *)(lVar3 + lVar21 * 8);
              lVar21 = (long)*(int *)(lVar14 + lVar11 * 4) * 8;
              dVar31 = (*(double *)(lVar13 + lVar7) - dVar22 * *(double *)(lVar3 + (long)iVar1 * 8))
                       / *(double *)(lVar3 + lVar21);
              *(double *)(lVar13 + lVar20) = dVar22;
              *(double *)(lVar13 + lVar7) = dVar31;
              do {
                lVar21 = lVar21 + 8;
                lVar20 = lVar8 * 4;
                lVar11 = lVar8 * 8;
                lVar8 = lVar8 + 1;
                lVar20 = (long)*(int *)(lVar2 + lVar20) * 8;
                *(double *)(lVar13 + lVar20) =
                     *(double *)(lVar13 + lVar20) -
                     (dVar22 * *(double *)(lVar3 + lVar11) + dVar31 * *(double *)(lVar3 + lVar21));
              } while (lVar8 < iVar18);
            }
          }
        } while ((int)uVar16 < iVar4);
      }
      break;
    case 2:
      iVar4 = *param_1;
      if (0 < iVar4) {
        uVar16 = 0;
        do {
          uVar17 = -(uVar16 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar16 & 0xffffffff) << 2;
          iVar5 = *(int *)(lVar15 + uVar17);
          iVar6 = *(int *)(lVar14 + uVar17);
          lVar21 = (long)iVar6;
          iVar19 = (int)uVar16;
          lVar20 = (long)iVar19;
          if (((iVar5 < 4) || (lVar11 = lVar20 + 1, iVar5 != *(int *)(lVar15 + lVar11 * 4) + 1)) ||
             (iVar1 = iVar6 + 1, *(int *)(lVar2 + (long)iVar1 * 4) != (int)lVar11)) {
            pdVar9 = (double *)(lVar13 + lVar20 * 0x10);
            dVar31 = *(double *)(lVar3 + lVar21 * 8);
            dVar22 = *pdVar9 / dVar31;
            dVar31 = pdVar9[1] / dVar31;
            *pdVar9 = dVar22;
            pdVar9[1] = dVar31;
            if (1 < iVar5) {
              lVar20 = (long)(iVar6 + 1);
              do {
                lVar11 = lVar20 * 4;
                lVar8 = lVar20 * 8;
                lVar20 = lVar20 + 1;
                pdVar9 = (double *)(lVar13 + (long)*(int *)(lVar2 + lVar11) * 0x10);
                *pdVar9 = *pdVar9 - dVar22 * *(double *)(lVar3 + lVar8);
                pdVar9[1] = pdVar9[1] - dVar31 * *(double *)(lVar3 + lVar8);
              } while (lVar20 < iVar5 + lVar21);
            }
            uVar16 = (ulong)(iVar19 + 1);
          }
          else {
            uVar16 = lVar20 + 2;
            lVar8 = (long)(iVar6 + 2);
            lVar20 = lVar20 * 0x10;
            lVar7 = lVar11 * 0x10;
            iVar18 = (int)(iVar5 + lVar21);
            if ((iVar5 == *(int *)(lVar15 + uVar16 * 4) + 2) &&
               (*(int *)(lVar2 + lVar8 * 4) == (int)uVar16)) {
              iVar5 = *(int *)(lVar14 + lVar11 * 4);
              dVar22 = *(double *)(lVar3 + lVar21 * 8);
              dVar23 = *(double *)(lVar3 + (long)iVar1 * 8);
              dVar25 = *(double *)(lVar3 + lVar8 * 8);
              pdVar9 = (double *)(lVar13 + uVar16 * 0x10);
              dVar34 = *(double *)(lVar13 + lVar20) / dVar22;
              dVar22 = ((double *)(lVar13 + lVar20))[1] / dVar22;
              dVar31 = *(double *)(lVar3 + (long)iVar5 * 8);
              lVar11 = (long)*(int *)(lVar14 + uVar16 * 4) * 8;
              dVar26 = *(double *)(lVar3 + (long)(iVar5 + 1) * 8);
              dVar24 = (*(double *)(lVar13 + lVar7) - dVar34 * dVar23) / dVar31;
              dVar31 = (((double *)(lVar13 + lVar7))[1] - dVar22 * dVar23) / dVar31;
              dVar23 = ((*pdVar9 - dVar34 * dVar25) - dVar24 * dVar26) / *(double *)(lVar3 + lVar11)
              ;
              dVar25 = ((pdVar9[1] - dVar22 * dVar25) - dVar31 * dVar26) /
                       *(double *)(lVar3 + lVar11);
              lVar21 = (long)(iVar6 + 3);
              uVar17 = -(ulong)(iVar5 + 2U >> 0x1f) & 0xfffffff800000000 | (ulong)(iVar5 + 2U) << 3;
              ((double *)(lVar13 + lVar20))[1] = dVar22;
              *(double *)(lVar13 + lVar20) = dVar34;
              ((double *)(lVar13 + lVar7))[1] = dVar31;
              *(double *)(lVar13 + lVar7) = dVar24;
              pdVar9 = (double *)(lVar13 + uVar16 * 0x10);
              pdVar9[1] = dVar25;
              *pdVar9 = dVar23;
              do {
                lVar11 = lVar11 + 8;
                lVar20 = lVar21 * 8;
                pdVar9 = (double *)(lVar13 + (long)*(int *)(lVar2 + lVar21 * 4) * 0x10);
                lVar21 = lVar21 + 1;
                *pdVar9 = *pdVar9 - (dVar34 * *(double *)(lVar3 + lVar20) +
                                     dVar24 * *(double *)(lVar3 + uVar17) +
                                    dVar23 * *(double *)(lVar3 + lVar11));
                pdVar10 = (double *)(lVar3 + uVar17);
                uVar17 = uVar17 + 8;
                pdVar9[1] = pdVar9[1] -
                            (dVar22 * *(double *)(lVar3 + lVar20) + dVar31 * *pdVar10 +
                            dVar25 * *(double *)(lVar3 + lVar11));
              } while (lVar21 < iVar18);
              uVar16 = (ulong)(iVar19 + 3);
            }
            else {
              dVar22 = *(double *)(lVar3 + lVar21 * 8);
              dVar34 = *(double *)(lVar3 + (long)iVar1 * 8);
              lVar21 = (long)*(int *)(lVar14 + lVar11 * 4) * 8;
              dVar31 = *(double *)(lVar13 + lVar20) / dVar22;
              dVar22 = ((double *)(lVar13 + lVar20))[1] / dVar22;
              dVar23 = (*(double *)(lVar13 + lVar7) - dVar31 * dVar34) / *(double *)(lVar3 + lVar21)
              ;
              dVar34 = (((double *)(lVar13 + lVar7))[1] - dVar22 * dVar34) /
                       *(double *)(lVar3 + lVar21);
              ((double *)(lVar13 + lVar20))[1] = dVar22;
              *(double *)(lVar13 + lVar20) = dVar31;
              ((double *)(lVar13 + lVar7))[1] = dVar34;
              *(double *)(lVar13 + lVar7) = dVar23;
              do {
                lVar21 = lVar21 + 8;
                lVar11 = lVar8 * 8;
                lVar20 = lVar8 * 4;
                lVar8 = lVar8 + 1;
                pdVar9 = (double *)(lVar13 + (long)*(int *)(lVar2 + lVar20) * 0x10);
                *pdVar9 = *pdVar9 - (dVar31 * *(double *)(lVar3 + lVar11) +
                                    dVar23 * *(double *)(lVar3 + lVar21));
                pdVar9[1] = pdVar9[1] -
                            (dVar22 * *(double *)(lVar3 + lVar11) +
                            dVar34 * *(double *)(lVar3 + lVar21));
              } while (lVar8 < iVar18);
            }
          }
        } while ((int)uVar16 < iVar4);
      }
      break;
    case 3:
      iVar4 = *param_1;
      if (0 < iVar4) {
        uVar16 = 0;
        do {
          uVar17 = -(uVar16 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar16 & 0xffffffff) << 2;
          iVar5 = *(int *)(lVar15 + uVar17);
          iVar6 = *(int *)(lVar14 + uVar17);
          lVar20 = (long)iVar6;
          iVar19 = (int)uVar16;
          lVar21 = (long)iVar19;
          if (((iVar5 < 4) || (lVar11 = lVar21 + 1, iVar5 != *(int *)(lVar15 + lVar11 * 4) + 1)) ||
             (iVar1 = iVar6 + 1, *(int *)(lVar2 + (long)iVar1 * 4) != (int)lVar11)) {
            pdVar9 = (double *)(lVar13 + lVar21 * 0x18);
            dVar34 = *(double *)(lVar3 + lVar20 * 8);
            dVar31 = pdVar9[1];
            dVar22 = *pdVar9;
            dVar23 = pdVar9[2];
            pdVar9[1] = dVar31 / dVar34;
            *pdVar9 = dVar22 / dVar34;
            pdVar9[2] = dVar23 / dVar34;
            if (1 < iVar5) {
              lVar21 = (long)(iVar6 + 1);
              do {
                lVar11 = lVar21 * 4;
                dVar24 = *(double *)(lVar3 + lVar21 * 8);
                lVar21 = lVar21 + 1;
                pdVar9 = (double *)(lVar13 + (long)*(int *)(lVar2 + lVar11) * 0x18);
                pdVar9[1] = pdVar9[1] - (dVar31 / dVar34) * dVar24;
                *pdVar9 = *pdVar9 - (dVar22 / dVar34) * dVar24;
                pdVar9[2] = pdVar9[2] - (dVar23 / dVar34) * dVar24;
              } while (lVar21 < iVar5 + lVar20);
            }
            uVar16 = (ulong)(iVar19 + 1);
          }
          else {
            uVar16 = lVar21 + 2;
            lVar8 = (long)(iVar6 + 2);
            iVar18 = (int)(iVar5 + lVar20);
            if ((iVar5 == *(int *)(lVar15 + uVar16 * 4) + 2) &&
               (*(int *)(lVar2 + lVar8 * 4) == (int)uVar16)) {
              pdVar9 = (double *)(lVar13 + lVar21 * 0x18);
              dVar34 = *(double *)(lVar3 + lVar20 * 8);
              iVar5 = *(int *)(lVar14 + lVar11 * 4);
              pdVar10 = (double *)(lVar13 + lVar11 * 0x18);
              dVar23 = *(double *)(lVar3 + (long)iVar1 * 8);
              pdVar12 = (double *)(lVar13 + uVar16 * 0x18);
              dVar25 = *(double *)(lVar3 + lVar8 * 8);
              dVar22 = *pdVar9 / dVar34;
              dVar31 = pdVar9[1] / dVar34;
              dVar34 = pdVar9[2] / dVar34;
              dVar27 = *(double *)(lVar3 + (long)iVar5 * 8);
              lVar21 = (long)*(int *)(lVar14 + uVar16 * 4) * 8;
              dVar30 = *(double *)(lVar3 + (long)(iVar5 + 1) * 8);
              dVar29 = *(double *)(lVar3 + lVar21);
              dVar24 = (pdVar10[2] - dVar34 * dVar23) / dVar27;
              dVar26 = (*pdVar10 - dVar22 * dVar23) / dVar27;
              dVar27 = (pdVar10[1] - dVar31 * dVar23) / dVar27;
              lVar20 = (long)(iVar6 + 3);
              uVar16 = -(ulong)(iVar5 + 2U >> 0x1f) & 0xfffffff800000000 | (ulong)(iVar5 + 2U) << 3;
              dVar23 = ((pdVar12[2] - dVar34 * dVar25) - dVar24 * dVar30) / dVar29;
              dVar28 = ((*pdVar12 - dVar22 * dVar25) - dVar26 * dVar30) / dVar29;
              dVar29 = ((pdVar12[1] - dVar31 * dVar25) - dVar27 * dVar30) / dVar29;
              pdVar9[1] = dVar31;
              *pdVar9 = dVar22;
              pdVar9[2] = dVar34;
              pdVar10[2] = dVar24;
              pdVar10[1] = dVar27;
              *pdVar10 = dVar26;
              pdVar12[2] = dVar23;
              pdVar12[1] = dVar29;
              *pdVar12 = dVar28;
              do {
                lVar21 = lVar21 + 8;
                dVar25 = *(double *)(lVar3 + lVar20 * 8);
                dVar30 = *(double *)(lVar3 + uVar16);
                dVar32 = *(double *)(lVar3 + lVar21);
                pdVar9 = (double *)(lVar13 + (long)*(int *)(lVar2 + lVar20 * 4) * 0x18);
                lVar20 = lVar20 + 1;
                uVar16 = uVar16 + 8;
                pdVar9[1] = pdVar9[1] - (dVar31 * dVar25 + dVar27 * dVar30 + dVar29 * dVar32);
                *pdVar9 = *pdVar9 - (dVar22 * dVar25 + dVar26 * dVar30 + dVar28 * dVar32);
                pdVar9[2] = pdVar9[2] - (dVar34 * dVar25 + dVar24 * dVar30 + dVar23 * dVar32);
              } while (lVar20 < iVar18);
              uVar16 = (ulong)(iVar19 + 3);
            }
            else {
              pdVar10 = (double *)(lVar13 + lVar21 * 0x18);
              dVar34 = *(double *)(lVar3 + lVar20 * 8);
              pdVar9 = (double *)(lVar13 + lVar11 * 0x18);
              dVar23 = *(double *)(lVar3 + (long)iVar1 * 8);
              dVar22 = *pdVar10 / dVar34;
              dVar31 = pdVar10[1] / dVar34;
              lVar20 = (long)*(int *)(lVar14 + lVar11 * 4) * 8;
              dVar34 = pdVar10[2] / dVar34;
              dVar26 = *(double *)(lVar3 + lVar20);
              dVar24 = (pdVar9[2] - dVar34 * dVar23) / dVar26;
              dVar25 = (*pdVar9 - dVar22 * dVar23) / dVar26;
              dVar26 = (pdVar9[1] - dVar31 * dVar23) / dVar26;
              pdVar10[1] = dVar31;
              *pdVar10 = dVar22;
              pdVar10[2] = dVar34;
              pdVar9[2] = dVar24;
              pdVar9[1] = dVar26;
              *pdVar9 = dVar25;
              do {
                lVar20 = lVar20 + 8;
                lVar21 = lVar8 * 4;
                dVar23 = *(double *)(lVar3 + lVar8 * 8);
                dVar27 = *(double *)(lVar3 + lVar20);
                lVar8 = lVar8 + 1;
                pdVar9 = (double *)(lVar13 + (long)*(int *)(lVar2 + lVar21) * 0x18);
                pdVar9[1] = pdVar9[1] - (dVar31 * dVar23 + dVar26 * dVar27);
                *pdVar9 = *pdVar9 - (dVar22 * dVar23 + dVar25 * dVar27);
                pdVar9[2] = pdVar9[2] - (dVar34 * dVar23 + dVar24 * dVar27);
              } while (lVar8 < iVar18);
            }
          }
        } while ((int)uVar16 < iVar4);
      }
      break;
    case 4:
      iVar4 = *param_1;
      if (0 < iVar4) {
        uVar16 = 0;
        do {
          uVar17 = -(uVar16 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar16 & 0xffffffff) << 2;
          iVar5 = *(int *)(lVar15 + uVar17);
          iVar6 = *(int *)(lVar14 + uVar17);
          lVar21 = (long)iVar6;
          iVar19 = (int)uVar16;
          lVar20 = (long)iVar19;
          if (((iVar5 < 4) || (lVar11 = lVar20 + 1, iVar5 != *(int *)(lVar15 + lVar11 * 4) + 1)) ||
             (iVar1 = iVar6 + 1, *(int *)(lVar2 + (long)iVar1 * 4) != (int)lVar11)) {
            pdVar9 = (double *)(lVar13 + lVar20 * 0x20);
            dVar22 = *(double *)(lVar3 + lVar21 * 8);
            dVar34 = pdVar9[1];
            dVar31 = *pdVar9;
            dVar24 = pdVar9[3];
            dVar23 = pdVar9[2];
            pdVar9[1] = dVar34 / dVar22;
            *pdVar9 = dVar31 / dVar22;
            pdVar9[3] = dVar24 / dVar22;
            pdVar9[2] = dVar23 / dVar22;
            if (1 < iVar5) {
              lVar20 = (long)(iVar6 + 1);
              do {
                lVar11 = lVar20 * 4;
                dVar25 = *(double *)(lVar3 + lVar20 * 8);
                lVar20 = lVar20 + 1;
                pdVar9 = (double *)(lVar13 + (long)*(int *)(lVar2 + lVar11) * 0x20);
                pdVar9[1] = pdVar9[1] - (dVar34 / dVar22) * dVar25;
                *pdVar9 = *pdVar9 - (dVar31 / dVar22) * dVar25;
                pdVar9[3] = pdVar9[3] - (dVar24 / dVar22) * dVar25;
                pdVar9[2] = pdVar9[2] - (dVar23 / dVar22) * dVar25;
              } while (lVar20 < iVar5 + lVar21);
            }
            uVar16 = (ulong)(iVar19 + 1);
          }
          else {
            uVar16 = lVar20 + 2;
            lVar8 = (long)(iVar6 + 2);
            iVar18 = (int)(iVar5 + lVar21);
            if ((iVar5 == *(int *)(lVar15 + uVar16 * 4) + 2) &&
               (*(int *)(lVar2 + lVar8 * 4) == (int)uVar16)) {
              pdVar9 = (double *)(lVar13 + lVar20 * 0x20);
              dVar22 = *(double *)(lVar3 + lVar21 * 8);
              iVar5 = *(int *)(lVar14 + lVar11 * 4);
              pdVar10 = (double *)(lVar13 + lVar11 * 0x20);
              dVar26 = *(double *)(lVar3 + (long)iVar1 * 8);
              pdVar12 = (double *)(lVar13 + uVar16 * 0x20);
              dVar29 = *(double *)(lVar3 + lVar8 * 8);
              dVar23 = *pdVar9 / dVar22;
              dVar24 = pdVar9[1] / dVar22;
              dVar25 = pdVar9[2] / dVar22;
              dVar22 = pdVar9[3] / dVar22;
              dVar31 = *(double *)(lVar3 + (long)iVar5 * 8);
              lVar21 = (long)*(int *)(lVar14 + uVar16 * 4) * 8;
              dVar36 = *(double *)(lVar3 + (long)(iVar5 + 1) * 8);
              dVar34 = *(double *)(lVar3 + lVar21);
              dVar27 = (*pdVar10 - dVar23 * dVar26) / dVar31;
              dVar28 = (pdVar10[1] - dVar24 * dVar26) / dVar31;
              dVar30 = (pdVar10[2] - dVar25 * dVar26) / dVar31;
              dVar31 = (pdVar10[3] - dVar22 * dVar26) / dVar31;
              lVar20 = (long)(iVar6 + 3);
              uVar16 = -(ulong)(iVar5 + 2U >> 0x1f) & 0xfffffff800000000 | (ulong)(iVar5 + 2U) << 3;
              dVar26 = ((*pdVar12 - dVar23 * dVar29) - dVar27 * dVar36) / dVar34;
              dVar32 = ((pdVar12[1] - dVar24 * dVar29) - dVar28 * dVar36) / dVar34;
              dVar33 = ((pdVar12[2] - dVar25 * dVar29) - dVar30 * dVar36) / dVar34;
              dVar34 = ((pdVar12[3] - dVar22 * dVar29) - dVar31 * dVar36) / dVar34;
              pdVar9[1] = dVar24;
              *pdVar9 = dVar23;
              pdVar9[3] = dVar22;
              pdVar9[2] = dVar25;
              pdVar10[1] = dVar28;
              *pdVar10 = dVar27;
              pdVar10[3] = dVar31;
              pdVar10[2] = dVar30;
              pdVar12[1] = dVar32;
              *pdVar12 = dVar26;
              pdVar12[3] = dVar34;
              pdVar12[2] = dVar33;
              do {
                lVar21 = lVar21 + 8;
                dVar29 = *(double *)(lVar3 + lVar20 * 8);
                dVar36 = *(double *)(lVar3 + uVar16);
                dVar35 = *(double *)(lVar3 + lVar21);
                pdVar9 = (double *)(lVar13 + (long)*(int *)(lVar2 + lVar20 * 4) * 0x20);
                lVar20 = lVar20 + 1;
                uVar16 = uVar16 + 8;
                pdVar9[1] = pdVar9[1] - (dVar24 * dVar29 + dVar28 * dVar36 + dVar32 * dVar35);
                *pdVar9 = *pdVar9 - (dVar23 * dVar29 + dVar27 * dVar36 + dVar26 * dVar35);
                pdVar9[3] = pdVar9[3] - (dVar22 * dVar29 + dVar31 * dVar36 + dVar34 * dVar35);
                pdVar9[2] = pdVar9[2] - (dVar25 * dVar29 + dVar30 * dVar36 + dVar33 * dVar35);
              } while (lVar20 < iVar18);
              uVar16 = (ulong)(iVar19 + 3);
            }
            else {
              pdVar9 = (double *)(lVar13 + lVar20 * 0x20);
              dVar22 = *(double *)(lVar3 + lVar21 * 8);
              pdVar10 = (double *)(lVar13 + lVar11 * 0x20);
              dVar25 = *(double *)(lVar3 + (long)iVar1 * 8);
              lVar20 = (long)*(int *)(lVar14 + lVar11 * 4) * 8;
              dVar34 = *pdVar9 / dVar22;
              dVar23 = pdVar9[1] / dVar22;
              dVar24 = pdVar9[2] / dVar22;
              dVar22 = pdVar9[3] / dVar22;
              dVar31 = *(double *)(lVar3 + lVar20);
              dVar26 = (*pdVar10 - dVar34 * dVar25) / dVar31;
              dVar27 = (pdVar10[1] - dVar23 * dVar25) / dVar31;
              dVar28 = (pdVar10[2] - dVar24 * dVar25) / dVar31;
              dVar31 = (pdVar10[3] - dVar22 * dVar25) / dVar31;
              pdVar9[1] = dVar23;
              *pdVar9 = dVar34;
              pdVar9[3] = dVar22;
              pdVar9[2] = dVar24;
              pdVar10[1] = dVar27;
              *pdVar10 = dVar26;
              pdVar10[3] = dVar31;
              pdVar10[2] = dVar28;
              do {
                lVar20 = lVar20 + 8;
                lVar21 = lVar8 * 4;
                dVar25 = *(double *)(lVar3 + lVar8 * 8);
                dVar29 = *(double *)(lVar3 + lVar20);
                lVar8 = lVar8 + 1;
                pdVar9 = (double *)(lVar13 + (long)*(int *)(lVar2 + lVar21) * 0x20);
                pdVar9[1] = pdVar9[1] - (dVar23 * dVar25 + dVar27 * dVar29);
                *pdVar9 = *pdVar9 - (dVar34 * dVar25 + dVar26 * dVar29);
                pdVar9[3] = pdVar9[3] - (dVar22 * dVar25 + dVar31 * dVar29);
                pdVar9[2] = pdVar9[2] - (dVar24 * dVar25 + dVar28 * dVar29);
              } while (lVar8 < iVar18);
            }
          }
        } while ((int)uVar16 < iVar4);
      }
    }
  }
  else if (0 < (int)param_4) {
    uVar16 = 0;
    do {
      lVar20 = (long)*(int *)(param_3 + uVar16 * 4);
      lVar21 = lVar20 * 4;
      iVar5 = *(int *)(lVar14 + lVar21);
      lVar20 = lVar20 * 8;
      iVar4 = *(int *)(lVar15 + lVar21);
      dVar22 = *(double *)(lVar13 + lVar20) / *(double *)(lVar3 + (long)iVar5 * 8);
      *(double *)(lVar13 + lVar20) = dVar22;
      if (1 < iVar4) {
        lVar20 = (long)(iVar5 + 1);
        do {
          lVar21 = lVar20 * 4;
          lVar11 = lVar20 * 8;
          lVar20 = lVar20 + 1;
          lVar21 = (long)*(int *)(lVar2 + lVar21) * 8;
          *(double *)(lVar13 + lVar21) =
               *(double *)(lVar13 + lVar21) - dVar22 * *(double *)(lVar3 + lVar11);
        } while (lVar20 < iVar4 + iVar5);
      }
      uVar16 = uVar16 + 1;
    } while (uVar16 != param_4);
  }
  return;
}


// ==== 017f4300  FUN_017f4300  size=2476

void FUN_017f4300(int *param_1,undefined8 *param_2,long param_3,uint param_4)

{
  bool bVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  double *pdVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  double *pdVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  int iVar21;
  ulong uVar22;
  uint uVar23;
  long lVar24;
  ulong uVar25;
  double *pdVar26;
  long lVar27;
  double *pdVar28;
  double dVar29;
  double dVar30;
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
  double dVar49;
  
  lVar2 = *(long *)(param_1 + 0xe);
  lVar3 = *(long *)(param_1 + 0x10);
  lVar17 = param_2[4];
  lVar18 = *(long *)(param_1 + 0xc);
  lVar19 = *(long *)(param_1 + 0x14);
  if (param_3 == 0) {
    switch(*param_2) {
    case 1:
      uVar20 = (ulong)(*param_1 - 1);
      if (0 < *param_1) {
        do {
          while( true ) {
            iVar4 = *(int *)(lVar18 + uVar20 * 4);
            lVar24 = (long)iVar4;
            iVar5 = *(int *)(lVar19 + uVar20 * 4);
            iVar21 = (int)uVar20;
            if ((3 < iVar21) &&
               (uVar22 = (ulong)(iVar21 - 1), iVar5 == *(int *)(lVar19 + uVar22 * 4) + -1)) break;
LAB_017f4514:
            dVar29 = *(double *)(lVar17 + uVar20 * 8);
            if (1 < iVar5) {
              lVar27 = (long)(iVar4 + 1);
              do {
                lVar15 = lVar27 * 4;
                lVar11 = lVar27 * 8;
                lVar27 = lVar27 + 1;
                dVar29 = dVar29 - *(double *)(lVar3 + lVar11) *
                                  *(double *)(lVar17 + (long)*(int *)(lVar2 + lVar15) * 8);
              } while (lVar27 < iVar5 + lVar24);
            }
            uVar23 = iVar21 - 1;
            *(double *)(lVar17 + uVar20 * 8) = dVar29 / *(double *)(lVar3 + lVar24 * 8);
            uVar20 = (ulong)uVar23;
joined_r0x017f45c4:
            if ((int)uVar23 < 0) {
              return;
            }
          }
          iVar6 = *(int *)(lVar18 + uVar22 * 4);
          lVar15 = (long)iVar6;
          lVar27 = lVar15 + 1;
          if (*(int *)(lVar2 + lVar27 * 4) != iVar21) goto LAB_017f4514;
          uVar23 = iVar21 - 2;
          uVar25 = (ulong)uVar23;
          iVar10 = (int)(iVar5 + lVar24);
          if (iVar5 != *(int *)(lVar19 + uVar25 * 4) + -2) {
LAB_017f454c:
            dVar30 = *(double *)(lVar17 + uVar20 * 8);
            dVar29 = *(double *)(lVar17 + uVar22 * 8);
            if (1 < iVar5) {
              lVar11 = (long)(iVar4 + 1);
              uVar13 = -(ulong)(iVar6 + 2U >> 0x1f) & 0xfffffff800000000 | (ulong)(iVar6 + 2U) << 3;
              do {
                lVar12 = lVar11 * 4;
                lVar8 = lVar11 * 8;
                pdVar9 = (double *)(lVar3 + uVar13);
                lVar11 = lVar11 + 1;
                dVar31 = *(double *)(lVar17 + (long)*(int *)(lVar2 + lVar12) * 8);
                uVar13 = uVar13 + 8;
                dVar30 = dVar30 - *(double *)(lVar3 + lVar8) * dVar31;
                dVar29 = dVar29 - dVar31 * *pdVar9;
              } while (lVar11 < iVar10);
            }
            dVar31 = *(double *)(lVar3 + lVar27 * 8);
            dVar32 = *(double *)(lVar3 + lVar15 * 8);
            dVar30 = dVar30 / *(double *)(lVar3 + lVar24 * 8);
            *(double *)(lVar17 + uVar20 * 8) = dVar30;
            *(double *)(lVar17 + uVar22 * 8) = (dVar29 - dVar31 * dVar30) / dVar32;
            uVar20 = uVar25;
            goto joined_r0x017f45c4;
          }
          iVar7 = *(int *)(lVar18 + uVar25 * 4);
          lVar11 = (long)iVar7 + 2;
          if (*(int *)(lVar2 + lVar11 * 4) != iVar21) goto LAB_017f454c;
          dVar31 = *(double *)(lVar17 + uVar20 * 8);
          dVar29 = *(double *)(lVar17 + uVar22 * 8);
          dVar30 = *(double *)(lVar17 + uVar25 * 8);
          if (1 < iVar5) {
            lVar12 = (long)(iVar4 + 1);
            uVar13 = -(ulong)(iVar6 + 2U >> 0x1f) & 0xfffffff800000000 | (ulong)(iVar6 + 2U) << 3;
            uVar14 = -(ulong)(iVar7 + 3U >> 0x1f) & 0xfffffff800000000 | (ulong)(iVar7 + 3U) << 3;
            do {
              lVar8 = lVar12 * 8;
              pdVar9 = (double *)(lVar3 + uVar13);
              dVar32 = *(double *)(lVar17 + (long)*(int *)(lVar2 + lVar12 * 4) * 8);
              lVar12 = lVar12 + 1;
              uVar13 = uVar13 + 8;
              dVar31 = dVar31 - *(double *)(lVar3 + lVar8) * dVar32;
              dVar29 = dVar29 - dVar32 * *pdVar9;
              dVar30 = dVar30 - dVar32 * *(double *)(lVar3 + uVar14);
              uVar14 = uVar14 + 8;
            } while (lVar12 < iVar10);
          }
          dVar31 = dVar31 / *(double *)(lVar3 + lVar24 * 8);
          dVar29 = (dVar29 - *(double *)(lVar3 + lVar27 * 8) * dVar31) /
                   *(double *)(lVar3 + lVar15 * 8);
          *(double *)(lVar17 + uVar25 * 8) =
               ((dVar30 - *(double *)(lVar3 + lVar11 * 8) * dVar31) -
               *(double *)(lVar3 + (long)(iVar7 + 1) * 8) * dVar29) /
               *(double *)(lVar3 + (long)iVar7 * 8);
          *(double *)(lVar17 + uVar22 * 8) = dVar29;
          *(double *)(lVar17 + uVar20 * 8) = dVar31;
          uVar20 = (ulong)(iVar21 - 3U);
        } while (-1 < (int)(iVar21 - 3U));
      }
      break;
    case 2:
      uVar20 = (ulong)(*param_1 - 1);
      if (0 < *param_1) {
        do {
          while( true ) {
            iVar4 = *(int *)(lVar18 + uVar20 * 4);
            lVar24 = (long)iVar4;
            iVar5 = *(int *)(lVar19 + uVar20 * 4);
            iVar21 = (int)uVar20;
            if ((3 < iVar21) &&
               (uVar22 = (ulong)(iVar21 - 1), iVar5 == *(int *)(lVar19 + uVar22 * 4) + -1)) break;
LAB_017f4734:
            pdVar9 = (double *)(lVar17 + uVar20 * 0x10);
            dVar30 = pdVar9[1];
            dVar29 = *pdVar9;
            if (1 < iVar5) {
              lVar27 = (long)(iVar4 + 1);
              do {
                lVar15 = lVar27 * 4;
                dVar31 = *(double *)(lVar3 + lVar27 * 8);
                lVar27 = lVar27 + 1;
                pdVar9 = (double *)(lVar17 + (long)*(int *)(lVar2 + lVar15) * 0x10);
                dVar29 = dVar29 - *pdVar9 * dVar31;
                dVar30 = dVar30 - pdVar9[1] * dVar31;
              } while (lVar27 < iVar5 + lVar24);
            }
            dVar31 = *(double *)(lVar3 + lVar24 * 8);
            uVar23 = iVar21 - 1;
            pdVar9 = (double *)(lVar17 + uVar20 * 0x10);
            pdVar9[1] = dVar30 / dVar31;
            *pdVar9 = dVar29 / dVar31;
            uVar20 = (ulong)uVar23;
joined_r0x017f47ec:
            if ((int)uVar23 < 0) {
              return;
            }
          }
          iVar6 = *(int *)(lVar18 + uVar22 * 4);
          lVar15 = (long)iVar6;
          lVar27 = lVar15 + 1;
          if (*(int *)(lVar2 + lVar27 * 4) != iVar21) goto LAB_017f4734;
          uVar23 = iVar21 - 2;
          uVar25 = (ulong)uVar23;
          iVar10 = (int)(iVar5 + lVar24);
          if (iVar5 != *(int *)(lVar19 + uVar25 * 4) + -2) {
LAB_017f476c:
            pdVar9 = (double *)(lVar17 + uVar20 * 0x10);
            dVar32 = pdVar9[1];
            dVar31 = *pdVar9;
            pdVar9 = (double *)(lVar17 + uVar22 * 0x10);
            dVar30 = pdVar9[1];
            dVar29 = *pdVar9;
            if (1 < iVar5) {
              lVar11 = (long)(iVar4 + 1);
              uVar13 = -(ulong)(iVar6 + 2U >> 0x1f) & 0xfffffff800000000 | (ulong)(iVar6 + 2U) << 3;
              do {
                lVar12 = lVar11 * 4;
                dVar33 = *(double *)(lVar3 + lVar11 * 8);
                pdVar9 = (double *)(lVar3 + uVar13);
                lVar11 = lVar11 + 1;
                pdVar26 = (double *)(lVar17 + (long)*(int *)(lVar2 + lVar12) * 0x10);
                dVar35 = pdVar26[1];
                dVar34 = *pdVar26;
                uVar13 = uVar13 + 8;
                dVar31 = dVar31 - dVar34 * dVar33;
                dVar32 = dVar32 - dVar35 * dVar33;
                dVar29 = dVar29 - dVar34 * *pdVar9;
                dVar30 = dVar30 - dVar35 * *pdVar9;
              } while (lVar11 < iVar10);
            }
            dVar33 = *(double *)(lVar3 + lVar24 * 8);
            dVar35 = *(double *)(lVar3 + lVar27 * 8);
            dVar34 = *(double *)(lVar3 + lVar15 * 8);
            dVar31 = dVar31 / dVar33;
            dVar32 = dVar32 / dVar33;
            pdVar9 = (double *)(lVar17 + uVar20 * 0x10);
            pdVar9[1] = dVar32;
            *pdVar9 = dVar31;
            pdVar9 = (double *)(lVar17 + uVar22 * 0x10);
            pdVar9[1] = (dVar30 - dVar32 * dVar35) / dVar34;
            *pdVar9 = (dVar29 - dVar31 * dVar35) / dVar34;
            uVar20 = uVar25;
            goto joined_r0x017f47ec;
          }
          iVar7 = *(int *)(lVar18 + uVar25 * 4);
          lVar11 = (long)iVar7 + 2;
          if (*(int *)(lVar2 + lVar11 * 4) != iVar21) goto LAB_017f476c;
          pdVar9 = (double *)(lVar17 + uVar20 * 0x10);
          dVar34 = pdVar9[1];
          dVar33 = *pdVar9;
          pdVar9 = (double *)(lVar17 + uVar22 * 0x10);
          dVar30 = pdVar9[1];
          dVar29 = *pdVar9;
          pdVar9 = (double *)(lVar17 + uVar25 * 0x10);
          dVar32 = pdVar9[1];
          dVar31 = *pdVar9;
          if (1 < iVar5) {
            lVar12 = (long)(iVar4 + 1);
            uVar13 = -(ulong)(iVar6 + 2U >> 0x1f) & 0xfffffff800000000 | (ulong)(iVar6 + 2U) << 3;
            uVar14 = -(ulong)(iVar7 + 3U >> 0x1f) & 0xfffffff800000000 | (ulong)(iVar7 + 3U) << 3;
            do {
              dVar35 = *(double *)(lVar3 + lVar12 * 8);
              pdVar9 = (double *)(lVar3 + uVar13);
              pdVar26 = (double *)(lVar17 + (long)*(int *)(lVar2 + lVar12 * 4) * 0x10);
              dVar37 = pdVar26[1];
              dVar36 = *pdVar26;
              lVar12 = lVar12 + 1;
              uVar13 = uVar13 + 8;
              dVar33 = dVar33 - dVar36 * dVar35;
              dVar34 = dVar34 - dVar37 * dVar35;
              dVar29 = dVar29 - dVar36 * *pdVar9;
              dVar30 = dVar30 - dVar37 * *pdVar9;
              dVar31 = dVar31 - dVar36 * *(double *)(lVar3 + uVar14);
              dVar32 = dVar32 - dVar37 * *(double *)(lVar3 + uVar14);
              uVar14 = uVar14 + 8;
            } while (lVar12 < iVar10);
          }
          dVar36 = *(double *)(lVar3 + lVar24 * 8);
          dVar37 = *(double *)(lVar3 + lVar27 * 8);
          dVar35 = *(double *)(lVar3 + lVar15 * 8);
          dVar38 = *(double *)(lVar3 + lVar11 * 8);
          dVar39 = *(double *)(lVar3 + (long)(iVar7 + 1) * 8);
          dVar33 = dVar33 / dVar36;
          dVar34 = dVar34 / dVar36;
          dVar36 = *(double *)(lVar3 + (long)iVar7 * 8);
          dVar29 = (dVar29 - dVar33 * dVar37) / dVar35;
          dVar35 = (dVar30 - dVar34 * dVar37) / dVar35;
          pdVar9 = (double *)(lVar17 + uVar20 * 0x10);
          pdVar9[1] = dVar34;
          *pdVar9 = dVar33;
          pdVar9 = (double *)(lVar17 + uVar22 * 0x10);
          pdVar9[1] = dVar35;
          *pdVar9 = dVar29;
          pdVar9 = (double *)(lVar17 + uVar25 * 0x10);
          pdVar9[1] = ((dVar32 - dVar34 * dVar38) - dVar35 * dVar39) / dVar36;
          *pdVar9 = ((dVar31 - dVar33 * dVar38) - dVar29 * dVar39) / dVar36;
          uVar20 = (ulong)(iVar21 - 3U);
        } while (-1 < (int)(iVar21 - 3U));
      }
      break;
    case 3:
      uVar20 = (ulong)(*param_1 - 1);
      if (0 < *param_1) {
        do {
          while( true ) {
            iVar4 = *(int *)(lVar18 + uVar20 * 4);
            lVar24 = (long)iVar4;
            iVar5 = *(int *)(lVar19 + uVar20 * 4);
            iVar21 = (int)uVar20;
            if ((3 < iVar21) &&
               (uVar22 = (ulong)(iVar21 - 1), iVar5 == *(int *)(lVar19 + uVar22 * 4) + -1)) break;
LAB_017f49e0:
            pdVar9 = (double *)(lVar17 + uVar20 * 0x18);
            dVar31 = *(double *)(lVar3 + lVar24 * 8);
            dVar30 = pdVar9[1];
            dVar29 = *pdVar9;
            dVar32 = pdVar9[2];
            if (1 < iVar5) {
              lVar27 = (long)(iVar4 + 1);
              do {
                lVar15 = lVar27 * 4;
                dVar33 = *(double *)(lVar3 + lVar27 * 8);
                lVar27 = lVar27 + 1;
                pdVar26 = (double *)(lVar17 + (long)*(int *)(lVar2 + lVar15) * 0x18);
                dVar29 = dVar29 - *pdVar26 * dVar33;
                dVar30 = dVar30 - pdVar26[1] * dVar33;
                dVar32 = dVar32 - dVar33 * pdVar26[2];
              } while (lVar27 < iVar5 + lVar24);
            }
            uVar23 = iVar21 - 1;
            uVar20 = (ulong)uVar23;
            pdVar9[1] = dVar30 / dVar31;
            *pdVar9 = dVar29 / dVar31;
            pdVar9[2] = dVar32 / dVar31;
joined_r0x017f4b00:
            if ((int)uVar23 < 0) {
              return;
            }
          }
          iVar6 = *(int *)(lVar18 + uVar22 * 4);
          lVar15 = (long)iVar6;
          lVar27 = lVar15 + 1;
          if (*(int *)(lVar2 + lVar27 * 4) != iVar21) goto LAB_017f49e0;
          uVar23 = iVar21 - 2;
          uVar25 = (ulong)uVar23;
          iVar10 = (int)(iVar5 + lVar24);
          if (iVar5 != *(int *)(lVar19 + uVar25 * 4) + -2) {
LAB_017f4a38:
            pdVar9 = (double *)(lVar17 + uVar20 * 0x18);
            pdVar26 = (double *)(lVar17 + uVar22 * 0x18);
            dVar30 = *(double *)(lVar3 + lVar27 * 8);
            dVar33 = *(double *)(lVar3 + lVar24 * 8);
            dVar29 = *(double *)(lVar3 + lVar15 * 8);
            dVar35 = pdVar9[1];
            dVar34 = *pdVar9;
            dVar37 = pdVar9[2];
            dVar32 = pdVar26[1];
            dVar31 = *pdVar26;
            dVar36 = pdVar26[2];
            if (1 < iVar5) {
              lVar24 = (long)(iVar4 + 1);
              uVar20 = -(ulong)(iVar6 + 2U >> 0x1f) & 0xfffffff800000000 | (ulong)(iVar6 + 2U) << 3;
              do {
                lVar27 = lVar24 * 4;
                dVar38 = *(double *)(lVar3 + lVar24 * 8);
                dVar39 = *(double *)(lVar3 + uVar20);
                lVar24 = lVar24 + 1;
                pdVar28 = (double *)(lVar17 + (long)*(int *)(lVar2 + lVar27) * 0x18);
                uVar20 = uVar20 + 8;
                dVar34 = dVar34 - *pdVar28 * dVar38;
                dVar35 = dVar35 - pdVar28[1] * dVar38;
                dVar37 = dVar37 - dVar38 * pdVar28[2];
                dVar31 = dVar31 - *pdVar28 * dVar39;
                dVar32 = dVar32 - pdVar28[1] * dVar39;
                dVar36 = dVar36 - pdVar28[2] * dVar39;
              } while (lVar24 < iVar10);
            }
            pdVar9[1] = dVar35 / dVar33;
            *pdVar9 = dVar34 / dVar33;
            pdVar9[2] = dVar37 / dVar33;
            pdVar26[1] = (dVar32 - (dVar35 / dVar33) * dVar30) / dVar29;
            *pdVar26 = (dVar31 - (dVar34 / dVar33) * dVar30) / dVar29;
            pdVar26[2] = (dVar36 - dVar30 * (dVar37 / dVar33)) / dVar29;
            uVar20 = uVar25;
            goto joined_r0x017f4b00;
          }
          iVar7 = *(int *)(lVar18 + uVar25 * 4);
          lVar11 = (long)iVar7 + 2;
          if (*(int *)(lVar2 + lVar11 * 4) != iVar21) goto LAB_017f4a38;
          dVar31 = *(double *)(lVar3 + lVar27 * 8);
          dVar32 = *(double *)(lVar3 + lVar11 * 8);
          pdVar28 = (double *)(lVar17 + uVar20 * 0x18);
          pdVar26 = (double *)(lVar17 + uVar22 * 0x18);
          pdVar9 = (double *)(lVar17 + uVar25 * 0x18);
          dVar33 = *(double *)(lVar3 + (long)(iVar7 + 1) * 8);
          dVar38 = *(double *)(lVar3 + lVar24 * 8);
          dVar30 = *(double *)(lVar3 + lVar15 * 8);
          dVar29 = *(double *)(lVar3 + (long)iVar7 * 8);
          dVar41 = pdVar28[1];
          dVar43 = *pdVar28;
          dVar39 = pdVar28[2];
          dVar37 = pdVar26[1];
          dVar36 = *pdVar26;
          dVar42 = pdVar26[2];
          dVar35 = pdVar9[1];
          dVar34 = *pdVar9;
          dVar40 = pdVar9[2];
          if (1 < iVar5) {
            lVar24 = (long)(iVar4 + 1);
            uVar20 = -(ulong)(iVar6 + 2U >> 0x1f) & 0xfffffff800000000 | (ulong)(iVar6 + 2U) << 3;
            uVar22 = -(ulong)(iVar7 + 3U >> 0x1f) & 0xfffffff800000000 | (ulong)(iVar7 + 3U) << 3;
            do {
              dVar44 = *(double *)(lVar3 + lVar24 * 8);
              dVar48 = *(double *)(lVar3 + uVar20);
              dVar49 = *(double *)(lVar3 + uVar22);
              pdVar16 = (double *)(lVar17 + (long)*(int *)(lVar2 + lVar24 * 4) * 0x18);
              dVar46 = pdVar16[1];
              dVar45 = *pdVar16;
              dVar47 = pdVar16[2];
              lVar24 = lVar24 + 1;
              uVar20 = uVar20 + 8;
              dVar43 = dVar43 - dVar45 * dVar44;
              dVar41 = dVar41 - dVar46 * dVar44;
              dVar39 = dVar39 - dVar44 * dVar47;
              dVar36 = dVar36 - dVar45 * dVar48;
              dVar37 = dVar37 - dVar46 * dVar48;
              dVar42 = dVar42 - dVar47 * dVar48;
              dVar34 = dVar34 - dVar45 * dVar49;
              dVar35 = dVar35 - dVar46 * dVar49;
              dVar40 = dVar40 - dVar47 * dVar49;
              uVar22 = uVar22 + 8;
            } while (lVar24 < iVar10);
          }
          dVar39 = dVar39 / dVar38;
          dVar43 = dVar43 / dVar38;
          dVar41 = dVar41 / dVar38;
          dVar38 = (dVar42 - dVar31 * dVar39) / dVar30;
          dVar36 = (dVar36 - dVar43 * dVar31) / dVar30;
          dVar30 = (dVar37 - dVar41 * dVar31) / dVar30;
          pdVar28[1] = dVar41;
          *pdVar28 = dVar43;
          pdVar28[2] = dVar39;
          pdVar26[1] = dVar30;
          *pdVar26 = dVar36;
          pdVar26[2] = dVar38;
          uVar20 = (ulong)(iVar21 - 3U);
          pdVar9[1] = ((dVar35 - dVar41 * dVar32) - dVar30 * dVar33) / dVar29;
          *pdVar9 = ((dVar34 - dVar43 * dVar32) - dVar36 * dVar33) / dVar29;
          pdVar9[2] = ((dVar40 - dVar32 * dVar39) - dVar33 * dVar38) / dVar29;
        } while (-1 < (int)(iVar21 - 3U));
      }
      break;
    case 4:
      uVar23 = *param_1 - 1;
      if (0 < *param_1) {
        do {
          while( true ) {
            uVar20 = (ulong)uVar23;
            iVar4 = *(int *)(lVar18 + uVar20 * 4);
            lVar24 = (long)iVar4;
            iVar5 = *(int *)(lVar19 + uVar20 * 4);
            if ((3 < (int)uVar23) &&
               (uVar22 = (ulong)(uVar23 - 1), iVar5 == *(int *)(lVar19 + uVar22 * 4) + -1)) break;
LAB_017f4c50:
            pdVar9 = (double *)(lVar17 + uVar20 * 0x20);
            dVar29 = *(double *)(lVar3 + lVar24 * 8);
            dVar31 = pdVar9[1];
            dVar30 = *pdVar9;
            dVar33 = pdVar9[3];
            dVar32 = pdVar9[2];
            if (1 < iVar5) {
              lVar27 = (long)(iVar4 + 1);
              do {
                lVar15 = lVar27 * 4;
                dVar34 = *(double *)(lVar3 + lVar27 * 8);
                lVar27 = lVar27 + 1;
                pdVar26 = (double *)(lVar17 + (long)*(int *)(lVar2 + lVar15) * 0x20);
                dVar30 = dVar30 - *pdVar26 * dVar34;
                dVar31 = dVar31 - pdVar26[1] * dVar34;
                dVar32 = dVar32 - pdVar26[2] * dVar34;
                dVar33 = dVar33 - pdVar26[3] * dVar34;
              } while (lVar27 < (int)(iVar5 + lVar24));
            }
            pdVar9[1] = dVar31 / dVar29;
            *pdVar9 = dVar30 / dVar29;
            uVar23 = uVar23 - 1;
            pdVar9[3] = dVar33 / dVar29;
            pdVar9[2] = dVar32 / dVar29;
            if ((int)uVar23 < 0) {
              return;
            }
          }
          iVar21 = *(int *)(lVar18 + uVar22 * 4);
          lVar27 = (long)iVar21 + 1;
          if (*(uint *)(lVar2 + lVar27 * 4) != uVar23) goto LAB_017f4c50;
          dVar29 = *(double *)(lVar3 + lVar27 * 8);
          pdVar9 = (double *)(lVar17 + uVar20 * 0x20);
          pdVar26 = (double *)(lVar17 + uVar22 * 0x20);
          dVar37 = *(double *)(lVar3 + lVar24 * 8);
          dVar30 = *(double *)(lVar3 + (long)iVar21 * 8);
          dVar36 = pdVar9[1];
          dVar35 = *pdVar9;
          dVar39 = pdVar9[3];
          dVar38 = pdVar9[2];
          dVar32 = pdVar26[1];
          dVar31 = *pdVar26;
          dVar34 = pdVar26[3];
          dVar33 = pdVar26[2];
          if (1 < iVar5) {
            lVar27 = (long)(iVar4 + 1);
            uVar20 = -(ulong)(iVar21 + 2U >> 0x1f) & 0xfffffff800000000 | (ulong)(iVar21 + 2U) << 3;
            do {
              lVar15 = lVar27 * 4;
              dVar40 = *(double *)(lVar3 + lVar27 * 8);
              dVar43 = *(double *)(lVar3 + uVar20);
              lVar27 = lVar27 + 1;
              pdVar28 = (double *)(lVar17 + (long)*(int *)(lVar2 + lVar15) * 0x20);
              uVar20 = uVar20 + 8;
              dVar35 = dVar35 - *pdVar28 * dVar40;
              dVar36 = dVar36 - pdVar28[1] * dVar40;
              dVar38 = dVar38 - pdVar28[2] * dVar40;
              dVar39 = dVar39 - pdVar28[3] * dVar40;
              dVar31 = dVar31 - *pdVar28 * dVar43;
              dVar32 = dVar32 - pdVar28[1] * dVar43;
              dVar33 = dVar33 - pdVar28[2] * dVar43;
              dVar34 = dVar34 - pdVar28[3] * dVar43;
            } while (lVar27 < iVar5 + lVar24);
          }
          pdVar9[1] = dVar36 / dVar37;
          *pdVar9 = dVar35 / dVar37;
          pdVar9[3] = dVar39 / dVar37;
          pdVar9[2] = dVar38 / dVar37;
          pdVar26[1] = (dVar32 - (dVar36 / dVar37) * dVar29) / dVar30;
          *pdVar26 = (dVar31 - (dVar35 / dVar37) * dVar29) / dVar30;
          uVar23 = uVar23 - 2;
          pdVar26[3] = (dVar34 - (dVar39 / dVar37) * dVar29) / dVar30;
          pdVar26[2] = (dVar33 - (dVar38 / dVar37) * dVar29) / dVar30;
        } while (-1 < (int)uVar23);
      }
    }
  }
  else if (0 < (int)param_4) {
    uVar20 = (ulong)param_4;
    do {
      lVar24 = (long)*(int *)(param_3 + (uVar20 - 1) * 4);
      iVar4 = *(int *)(lVar19 + lVar24 * 4);
      iVar5 = *(int *)(lVar18 + lVar24 * 4);
      dVar29 = *(double *)(lVar17 + lVar24 * 8);
      if (1 < iVar4) {
        lVar27 = (long)(iVar5 + 1);
        do {
          lVar15 = lVar27 * 4;
          lVar11 = lVar27 * 8;
          lVar27 = lVar27 + 1;
          dVar29 = dVar29 - *(double *)(lVar3 + lVar11) *
                            *(double *)(lVar17 + (long)*(int *)(lVar2 + lVar15) * 8);
        } while (lVar27 < iVar4 + iVar5);
      }
      *(double *)(lVar17 + lVar24 * 8) = dVar29 / *(double *)(lVar3 + (long)iVar5 * 8);
      bVar1 = 1 < (long)uVar20;
      uVar20 = uVar20 - 1;
    } while (bVar1);
  }
  return;
}


// ==== 017f4cac  FUN_017f4cac  size=2552

void FUN_017f4cac(int *param_1,undefined8 *param_2,long param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  double *pdVar11;
  double *pdVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  int iVar18;
  long lVar19;
  long lVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  
  lVar3 = *(long *)(param_1 + 0xe);
  lVar4 = *(long *)(param_1 + 0x10);
  lVar13 = param_2[4];
  lVar14 = *(long *)(param_1 + 0xc);
  lVar15 = *(long *)(param_1 + 0x14);
  if (param_3 == 0) {
    switch(*param_2) {
    case 1:
      iVar5 = *param_1;
      if (0 < iVar5) {
        uVar16 = 0;
        do {
          uVar17 = -(uVar16 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar16 & 0xffffffff) << 2;
          iVar7 = *(int *)(lVar15 + uVar17);
          iVar8 = *(int *)(lVar14 + uVar17);
          iVar18 = (int)uVar16;
          lVar19 = (long)iVar18;
          iVar6 = iVar7 + iVar8;
          if (iVar7 < 4) {
            if (1 < iVar7) {
LAB_017f4eb0:
              dVar21 = *(double *)(lVar13 + lVar19 * 8);
              lVar19 = (long)(iVar8 + 1);
              do {
                lVar20 = lVar19 * 4;
                lVar9 = lVar19 * 8;
                lVar19 = lVar19 + 1;
                lVar20 = (long)*(int *)(lVar3 + lVar20) * 8;
                *(double *)(lVar13 + lVar20) =
                     *(double *)(lVar13 + lVar20) - dVar21 * *(double *)(lVar4 + lVar9);
              } while (lVar19 < iVar6);
            }
            uVar16 = (ulong)(iVar18 + 1);
          }
          else {
            lVar20 = lVar19 + 1;
            if ((iVar7 != *(int *)(lVar15 + lVar20 * 4) + 1) ||
               (iVar1 = iVar8 + 1, *(int *)(lVar3 + (long)iVar1 * 4) != (int)lVar20))
            goto LAB_017f4eb0;
            uVar16 = lVar19 + 2;
            lVar9 = (long)(iVar8 + 2);
            lVar10 = lVar20 * 8;
            if ((iVar7 == *(int *)(lVar15 + uVar16 * 4) + 2) &&
               (*(int *)(lVar3 + lVar9 * 4) == (int)uVar16)) {
              dVar21 = *(double *)(lVar13 + lVar19 * 8);
              iVar7 = *(int *)(lVar14 + lVar20 * 4);
              dVar22 = *(double *)(lVar13 + lVar10) - dVar21 * *(double *)(lVar4 + (long)iVar1 * 8);
              uVar2 = iVar7 + 2;
              lVar20 = (long)*(int *)(lVar14 + uVar16 * 4) * 8;
              lVar19 = (long)(iVar8 + 3);
              uVar17 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3;
              dVar23 = (*(double *)(lVar13 + uVar16 * 8) - dVar21 * *(double *)(lVar4 + lVar9 * 8))
                       - dVar22 * *(double *)(lVar4 + (long)(iVar7 + 1) * 8);
              *(double *)(lVar13 + lVar10) = dVar22;
              *(double *)(lVar13 + uVar16 * 8) = dVar23;
              do {
                lVar20 = lVar20 + 8;
                lVar9 = lVar19 * 8;
                pdVar11 = (double *)(lVar4 + uVar17);
                lVar10 = (long)*(int *)(lVar3 + lVar19 * 4) * 8;
                lVar19 = lVar19 + 1;
                uVar17 = uVar17 + 8;
                *(double *)(lVar13 + lVar10) =
                     *(double *)(lVar13 + lVar10) -
                     (dVar21 * *(double *)(lVar4 + lVar9) + dVar22 * *pdVar11 +
                     dVar23 * *(double *)(lVar4 + lVar20));
              } while (lVar19 < iVar6);
              uVar16 = (ulong)(iVar18 + 3);
            }
            else {
              dVar21 = *(double *)(lVar13 + lVar19 * 8);
              lVar19 = (long)*(int *)(lVar14 + lVar20 * 4) * 8;
              dVar22 = *(double *)(lVar13 + lVar10) - dVar21 * *(double *)(lVar4 + (long)iVar1 * 8);
              *(double *)(lVar13 + lVar10) = dVar22;
              do {
                lVar19 = lVar19 + 8;
                lVar20 = lVar9 * 4;
                lVar10 = lVar9 * 8;
                lVar9 = lVar9 + 1;
                lVar20 = (long)*(int *)(lVar3 + lVar20) * 8;
                *(double *)(lVar13 + lVar20) =
                     *(double *)(lVar13 + lVar20) -
                     (dVar21 * *(double *)(lVar4 + lVar10) + dVar22 * *(double *)(lVar4 + lVar19));
              } while (lVar9 < iVar6);
            }
          }
        } while ((int)uVar16 < iVar5);
      }
      break;
    case 2:
      iVar5 = *param_1;
      if (0 < iVar5) {
        uVar16 = 0;
        do {
          uVar17 = -(uVar16 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar16 & 0xffffffff) << 2;
          iVar7 = *(int *)(lVar15 + uVar17);
          iVar8 = *(int *)(lVar14 + uVar17);
          iVar18 = (int)uVar16;
          lVar19 = (long)iVar18;
          iVar6 = iVar7 + iVar8;
          if (iVar7 < 4) {
            if (1 < iVar7) {
LAB_017f50d8:
              pdVar11 = (double *)(lVar13 + lVar19 * 0x10);
              dVar21 = *pdVar11;
              dVar22 = pdVar11[1];
              lVar19 = (long)(iVar8 + 1);
              do {
                lVar20 = lVar19 * 4;
                lVar9 = lVar19 * 8;
                lVar19 = lVar19 + 1;
                pdVar11 = (double *)(lVar13 + (long)*(int *)(lVar3 + lVar20) * 0x10);
                *pdVar11 = *pdVar11 - dVar21 * *(double *)(lVar4 + lVar9);
                pdVar11[1] = pdVar11[1] - dVar22 * *(double *)(lVar4 + lVar9);
              } while (lVar19 < iVar6);
            }
            uVar16 = (ulong)(iVar18 + 1);
          }
          else {
            lVar20 = lVar19 + 1;
            if ((iVar7 != *(int *)(lVar15 + lVar20 * 4) + 1) ||
               (iVar1 = iVar8 + 1, *(int *)(lVar3 + (long)iVar1 * 4) != (int)lVar20))
            goto LAB_017f50d8;
            uVar16 = lVar19 + 2;
            lVar9 = (long)(iVar8 + 2);
            if ((iVar7 == *(int *)(lVar15 + uVar16 * 4) + 2) &&
               (*(int *)(lVar3 + lVar9 * 4) == (int)uVar16)) {
              iVar7 = *(int *)(lVar14 + lVar20 * 4);
              pdVar11 = (double *)(lVar13 + lVar19 * 0x10);
              dVar22 = pdVar11[1];
              dVar21 = *pdVar11;
              dVar23 = *(double *)(lVar4 + (long)iVar1 * 8);
              dVar24 = *(double *)(lVar4 + lVar9 * 8);
              pdVar11 = (double *)(lVar13 + lVar20 * 0x10);
              lVar19 = (long)(iVar8 + 3);
              pdVar12 = (double *)(lVar13 + uVar16 * 0x10);
              dVar25 = *pdVar11 - dVar21 * dVar23;
              dVar23 = pdVar11[1] - dVar22 * dVar23;
              dVar27 = *(double *)(lVar4 + (long)(iVar7 + 1) * 8);
              uVar2 = iVar7 + 2;
              lVar9 = (long)*(int *)(lVar14 + uVar16 * 4) * 8;
              dVar26 = (*pdVar12 - dVar21 * dVar24) - dVar25 * dVar27;
              dVar24 = (pdVar12[1] - dVar22 * dVar24) - dVar23 * dVar27;
              uVar17 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3;
              pdVar11 = (double *)(lVar13 + lVar20 * 0x10);
              pdVar11[1] = dVar23;
              *pdVar11 = dVar25;
              pdVar11 = (double *)(lVar13 + uVar16 * 0x10);
              pdVar11[1] = dVar24;
              *pdVar11 = dVar26;
              do {
                lVar9 = lVar9 + 8;
                lVar20 = lVar19 * 8;
                pdVar11 = (double *)(lVar13 + (long)*(int *)(lVar3 + lVar19 * 4) * 0x10);
                lVar19 = lVar19 + 1;
                *pdVar11 = *pdVar11 -
                           (dVar21 * *(double *)(lVar4 + lVar20) +
                            dVar25 * *(double *)(lVar4 + uVar17) +
                           dVar26 * *(double *)(lVar4 + lVar9));
                pdVar12 = (double *)(lVar4 + uVar17);
                uVar17 = uVar17 + 8;
                pdVar11[1] = pdVar11[1] -
                             (dVar22 * *(double *)(lVar4 + lVar20) + dVar23 * *pdVar12 +
                             dVar24 * *(double *)(lVar4 + lVar9));
              } while (lVar19 < iVar6);
              uVar16 = (ulong)(iVar18 + 3);
            }
            else {
              pdVar11 = (double *)(lVar13 + lVar19 * 0x10);
              pdVar12 = (double *)(lVar13 + lVar20 * 0x10);
              dVar24 = *(double *)(lVar4 + (long)iVar1 * 8);
              dVar21 = *pdVar11;
              dVar22 = pdVar11[1];
              lVar19 = (long)*(int *)(lVar14 + lVar20 * 4) * 8;
              dVar23 = *pdVar12 - dVar21 * dVar24;
              dVar24 = pdVar12[1] - dVar22 * dVar24;
              *pdVar12 = dVar23;
              pdVar12[1] = dVar24;
              do {
                lVar19 = lVar19 + 8;
                lVar10 = lVar9 * 8;
                lVar20 = lVar9 * 4;
                lVar9 = lVar9 + 1;
                pdVar11 = (double *)(lVar13 + (long)*(int *)(lVar3 + lVar20) * 0x10);
                *pdVar11 = *pdVar11 -
                           (dVar21 * *(double *)(lVar4 + lVar10) +
                           dVar23 * *(double *)(lVar4 + lVar19));
                pdVar11[1] = pdVar11[1] -
                             (dVar22 * *(double *)(lVar4 + lVar10) +
                             dVar24 * *(double *)(lVar4 + lVar19));
              } while (lVar9 < iVar6);
            }
          }
        } while ((int)uVar16 < iVar5);
      }
      break;
    case 3:
      iVar5 = *param_1;
      if (0 < iVar5) {
        uVar16 = 0;
        do {
          uVar17 = -(uVar16 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar16 & 0xffffffff) << 2;
          iVar7 = *(int *)(lVar15 + uVar17);
          iVar8 = *(int *)(lVar14 + uVar17);
          iVar18 = (int)uVar16;
          lVar19 = (long)iVar18;
          iVar6 = iVar7 + iVar8;
          if (((iVar7 < 4) || (lVar20 = lVar19 + 1, iVar7 != *(int *)(lVar15 + lVar20 * 4) + 1)) ||
             (iVar1 = iVar8 + 1, *(int *)(lVar3 + (long)iVar1 * 4) != (int)lVar20)) {
            if (1 < iVar7) {
              pdVar11 = (double *)(lVar13 + lVar19 * 0x18);
              dVar22 = pdVar11[1];
              dVar21 = *pdVar11;
              dVar23 = pdVar11[2];
              lVar19 = (long)(iVar8 + 1);
              do {
                lVar20 = lVar19 * 4;
                dVar24 = *(double *)(lVar4 + lVar19 * 8);
                lVar19 = lVar19 + 1;
                pdVar11 = (double *)(lVar13 + (long)*(int *)(lVar3 + lVar20) * 0x18);
                pdVar11[1] = pdVar11[1] - dVar22 * dVar24;
                *pdVar11 = *pdVar11 - dVar21 * dVar24;
                pdVar11[2] = pdVar11[2] - dVar23 * dVar24;
              } while (lVar19 < iVar6);
            }
            uVar16 = (ulong)(iVar18 + 1);
          }
          else {
            uVar16 = lVar19 + 2;
            lVar9 = (long)(iVar8 + 2);
            if ((iVar7 == *(int *)(lVar15 + uVar16 * 4) + 2) &&
               (*(int *)(lVar3 + lVar9 * 4) == (int)uVar16)) {
              pdVar12 = (double *)(lVar13 + lVar19 * 0x18);
              iVar7 = *(int *)(lVar14 + lVar20 * 4);
              pdVar11 = (double *)(lVar13 + lVar20 * 0x18);
              dVar25 = *(double *)(lVar4 + (long)iVar1 * 8);
              dVar22 = pdVar12[1];
              dVar21 = *pdVar12;
              dVar23 = pdVar12[2];
              pdVar12 = (double *)(lVar13 + uVar16 * 0x18);
              dVar27 = *(double *)(lVar4 + lVar9 * 8);
              dVar26 = pdVar11[2] - dVar23 * dVar25;
              dVar24 = *pdVar11 - dVar21 * dVar25;
              dVar25 = pdVar11[1] - dVar22 * dVar25;
              dVar30 = *(double *)(lVar4 + (long)(iVar7 + 1) * 8);
              uVar2 = iVar7 + 2;
              lVar20 = (long)*(int *)(lVar14 + uVar16 * 4) * 8;
              lVar19 = (long)(iVar8 + 3);
              uVar16 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3;
              dVar28 = (*pdVar12 - dVar21 * dVar27) - dVar24 * dVar30;
              dVar29 = (pdVar12[1] - dVar22 * dVar27) - dVar25 * dVar30;
              dVar27 = (pdVar12[2] - dVar23 * dVar27) - dVar26 * dVar30;
              pdVar11[1] = dVar25;
              *pdVar11 = dVar24;
              pdVar11[2] = dVar26;
              pdVar12[1] = dVar29;
              *pdVar12 = dVar28;
              pdVar12[2] = dVar27;
              do {
                lVar20 = lVar20 + 8;
                dVar30 = *(double *)(lVar4 + lVar19 * 8);
                dVar31 = *(double *)(lVar4 + uVar16);
                dVar32 = *(double *)(lVar4 + lVar20);
                pdVar11 = (double *)(lVar13 + (long)*(int *)(lVar3 + lVar19 * 4) * 0x18);
                lVar19 = lVar19 + 1;
                uVar16 = uVar16 + 8;
                pdVar11[1] = pdVar11[1] - (dVar22 * dVar30 + dVar25 * dVar31 + dVar29 * dVar32);
                *pdVar11 = *pdVar11 - (dVar21 * dVar30 + dVar24 * dVar31 + dVar28 * dVar32);
                pdVar11[2] = pdVar11[2] - (dVar23 * dVar30 + dVar26 * dVar31 + dVar27 * dVar32);
              } while (lVar19 < iVar6);
              uVar16 = (ulong)(iVar18 + 3);
            }
            else {
              pdVar12 = (double *)(lVar13 + lVar19 * 0x18);
              pdVar11 = (double *)(lVar13 + lVar20 * 0x18);
              dVar26 = *(double *)(lVar4 + (long)iVar1 * 8);
              dVar22 = pdVar12[1];
              dVar21 = *pdVar12;
              dVar23 = pdVar12[2];
              dVar24 = *pdVar11 - dVar21 * dVar26;
              dVar25 = pdVar11[1] - dVar22 * dVar26;
              lVar19 = (long)*(int *)(lVar14 + lVar20 * 4) * 8;
              dVar26 = pdVar11[2] - dVar23 * dVar26;
              pdVar11[1] = dVar25;
              *pdVar11 = dVar24;
              pdVar11[2] = dVar26;
              do {
                lVar19 = lVar19 + 8;
                lVar20 = lVar9 * 4;
                dVar27 = *(double *)(lVar4 + lVar9 * 8);
                dVar28 = *(double *)(lVar4 + lVar19);
                lVar9 = lVar9 + 1;
                pdVar11 = (double *)(lVar13 + (long)*(int *)(lVar3 + lVar20) * 0x18);
                pdVar11[1] = pdVar11[1] - (dVar22 * dVar27 + dVar25 * dVar28);
                *pdVar11 = *pdVar11 - (dVar21 * dVar27 + dVar24 * dVar28);
                pdVar11[2] = pdVar11[2] - (dVar23 * dVar27 + dVar26 * dVar28);
              } while (lVar9 < iVar6);
            }
          }
        } while ((int)uVar16 < iVar5);
      }
      break;
    case 4:
      iVar5 = *param_1;
      if (0 < iVar5) {
        uVar16 = 0;
        do {
          uVar17 = -(uVar16 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar16 & 0xffffffff) << 2;
          iVar7 = *(int *)(lVar15 + uVar17);
          iVar8 = *(int *)(lVar14 + uVar17);
          iVar18 = (int)uVar16;
          lVar19 = (long)iVar18;
          iVar6 = iVar7 + iVar8;
          if (((iVar7 < 4) || (lVar20 = lVar19 + 1, iVar7 != *(int *)(lVar15 + lVar20 * 4) + 1)) ||
             (iVar1 = iVar8 + 1, *(int *)(lVar3 + (long)iVar1 * 4) != (int)lVar20)) {
            if (1 < iVar7) {
              pdVar11 = (double *)(lVar13 + lVar19 * 0x20);
              dVar22 = pdVar11[1];
              dVar21 = *pdVar11;
              dVar24 = pdVar11[3];
              dVar23 = pdVar11[2];
              lVar19 = (long)(iVar8 + 1);
              do {
                lVar20 = lVar19 * 4;
                dVar25 = *(double *)(lVar4 + lVar19 * 8);
                lVar19 = lVar19 + 1;
                pdVar11 = (double *)(lVar13 + (long)*(int *)(lVar3 + lVar20) * 0x20);
                pdVar11[1] = pdVar11[1] - dVar22 * dVar25;
                *pdVar11 = *pdVar11 - dVar21 * dVar25;
                pdVar11[3] = pdVar11[3] - dVar24 * dVar25;
                pdVar11[2] = pdVar11[2] - dVar23 * dVar25;
              } while (lVar19 < iVar6);
            }
            uVar16 = (ulong)(iVar18 + 1);
          }
          else {
            uVar16 = lVar19 + 2;
            lVar9 = (long)(iVar8 + 2);
            if ((iVar7 == *(int *)(lVar15 + uVar16 * 4) + 2) &&
               (*(int *)(lVar3 + lVar9 * 4) == (int)uVar16)) {
              pdVar11 = (double *)(lVar13 + lVar19 * 0x20);
              iVar7 = *(int *)(lVar14 + lVar20 * 4);
              pdVar12 = (double *)(lVar13 + lVar20 * 0x20);
              dVar27 = *(double *)(lVar4 + (long)iVar1 * 8);
              dVar22 = pdVar11[1];
              dVar21 = *pdVar11;
              dVar24 = pdVar11[3];
              dVar23 = pdVar11[2];
              pdVar11 = (double *)(lVar13 + uVar16 * 0x20);
              dVar29 = *(double *)(lVar4 + lVar9 * 8);
              dVar25 = *pdVar12 - dVar21 * dVar27;
              dVar26 = pdVar12[1] - dVar22 * dVar27;
              dVar28 = pdVar12[2] - dVar23 * dVar27;
              dVar27 = pdVar12[3] - dVar24 * dVar27;
              dVar33 = *(double *)(lVar4 + (long)(iVar7 + 1) * 8);
              uVar2 = iVar7 + 2;
              lVar20 = (long)*(int *)(lVar14 + uVar16 * 4) * 8;
              lVar19 = (long)(iVar8 + 3);
              uVar16 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3;
              dVar30 = (*pdVar11 - dVar21 * dVar29) - dVar25 * dVar33;
              dVar31 = (pdVar11[1] - dVar22 * dVar29) - dVar26 * dVar33;
              dVar32 = (pdVar11[2] - dVar23 * dVar29) - dVar28 * dVar33;
              dVar29 = (pdVar11[3] - dVar24 * dVar29) - dVar27 * dVar33;
              pdVar12[1] = dVar26;
              *pdVar12 = dVar25;
              pdVar12[3] = dVar27;
              pdVar12[2] = dVar28;
              pdVar11[1] = dVar31;
              *pdVar11 = dVar30;
              pdVar11[3] = dVar29;
              pdVar11[2] = dVar32;
              do {
                lVar20 = lVar20 + 8;
                dVar33 = *(double *)(lVar4 + lVar19 * 8);
                dVar34 = *(double *)(lVar4 + uVar16);
                dVar35 = *(double *)(lVar4 + lVar20);
                pdVar11 = (double *)(lVar13 + (long)*(int *)(lVar3 + lVar19 * 4) * 0x20);
                lVar19 = lVar19 + 1;
                uVar16 = uVar16 + 8;
                pdVar11[1] = pdVar11[1] - (dVar22 * dVar33 + dVar26 * dVar34 + dVar31 * dVar35);
                *pdVar11 = *pdVar11 - (dVar21 * dVar33 + dVar25 * dVar34 + dVar30 * dVar35);
                pdVar11[3] = pdVar11[3] - (dVar24 * dVar33 + dVar27 * dVar34 + dVar29 * dVar35);
                pdVar11[2] = pdVar11[2] - (dVar23 * dVar33 + dVar28 * dVar34 + dVar32 * dVar35);
              } while (lVar19 < iVar6);
              uVar16 = (ulong)(iVar18 + 3);
            }
            else {
              pdVar11 = (double *)(lVar13 + lVar19 * 0x20);
              pdVar12 = (double *)(lVar13 + lVar20 * 0x20);
              dVar27 = *(double *)(lVar4 + (long)iVar1 * 8);
              dVar22 = pdVar11[1];
              dVar21 = *pdVar11;
              dVar24 = pdVar11[3];
              dVar23 = pdVar11[2];
              lVar19 = (long)*(int *)(lVar14 + lVar20 * 4) * 8;
              dVar25 = *pdVar12 - dVar21 * dVar27;
              dVar26 = pdVar12[1] - dVar22 * dVar27;
              dVar28 = pdVar12[2] - dVar23 * dVar27;
              dVar27 = pdVar12[3] - dVar24 * dVar27;
              pdVar12[1] = dVar26;
              *pdVar12 = dVar25;
              pdVar12[3] = dVar27;
              pdVar12[2] = dVar28;
              do {
                lVar19 = lVar19 + 8;
                lVar20 = lVar9 * 4;
                dVar29 = *(double *)(lVar4 + lVar9 * 8);
                dVar30 = *(double *)(lVar4 + lVar19);
                lVar9 = lVar9 + 1;
                pdVar11 = (double *)(lVar13 + (long)*(int *)(lVar3 + lVar20) * 0x20);
                pdVar11[1] = pdVar11[1] - (dVar22 * dVar29 + dVar26 * dVar30);
                *pdVar11 = *pdVar11 - (dVar21 * dVar29 + dVar25 * dVar30);
                pdVar11[3] = pdVar11[3] - (dVar24 * dVar29 + dVar27 * dVar30);
                pdVar11[2] = pdVar11[2] - (dVar23 * dVar29 + dVar28 * dVar30);
              } while (lVar9 < iVar6);
            }
          }
        } while ((int)uVar16 < iVar5);
      }
    }
  }
  else if (0 < (int)param_4) {
    uVar16 = 0;
    do {
      lVar19 = (long)*(int *)(param_3 + uVar16 * 4);
      lVar20 = lVar19 * 4;
      iVar5 = *(int *)(lVar15 + lVar20);
      if (1 < iVar5) {
        iVar6 = *(int *)(lVar14 + lVar20);
        dVar21 = *(double *)(lVar13 + lVar19 * 8);
        lVar19 = (long)(iVar6 + 1);
        do {
          lVar20 = lVar19 * 4;
          lVar9 = lVar19 * 8;
          lVar19 = lVar19 + 1;
          lVar20 = (long)*(int *)(lVar3 + lVar20) * 8;
          *(double *)(lVar13 + lVar20) =
               *(double *)(lVar13 + lVar20) - dVar21 * *(double *)(lVar4 + lVar9);
        } while (lVar19 < iVar5 + iVar6);
      }
      uVar16 = uVar16 + 1;
    } while (uVar16 != param_4);
  }
  return;
}


// ==== 017f56a4  FUN_017f56a4  size=2484

void FUN_017f56a4(int *param_1,undefined8 *param_2,long param_3,uint param_4)

{
  bool bVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  double *pdVar9;
  double *pdVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  double *pdVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  int iVar19;
  uint uVar20;
  ulong uVar21;
  long lVar22;
  ulong uVar23;
  long lVar24;
  int iVar25;
  double *pdVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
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
  
  lVar2 = *(long *)(param_1 + 0xe);
  lVar3 = *(long *)(param_1 + 0x10);
  lVar15 = param_2[4];
  lVar16 = *(long *)(param_1 + 0xc);
  lVar17 = *(long *)(param_1 + 0x14);
  if (param_3 == 0) {
    switch(*param_2) {
    case 1:
      uVar18 = (ulong)(*param_1 - 1);
      if (0 < *param_1) {
        do {
          while( true ) {
            iVar4 = *(int *)(lVar16 + uVar18 * 4);
            lVar22 = (long)iVar4;
            iVar5 = *(int *)(lVar17 + uVar18 * 4);
            iVar19 = (int)uVar18;
            if ((3 < iVar19) &&
               (uVar21 = (ulong)(iVar19 - 1), iVar5 == *(int *)(lVar17 + uVar21 * 4) + -1)) break;
LAB_017f58ac:
            dVar27 = *(double *)(lVar15 + uVar18 * 8) / *(double *)(lVar3 + lVar22 * 8);
            if (1 < iVar5) {
              lVar24 = (long)(iVar4 + 1);
              do {
                lVar13 = lVar24 * 4;
                lVar8 = lVar24 * 8;
                lVar24 = lVar24 + 1;
                dVar27 = dVar27 - *(double *)(lVar3 + lVar8) *
                                  *(double *)(lVar15 + (long)*(int *)(lVar2 + lVar13) * 8);
              } while (lVar24 < iVar5 + lVar22);
            }
            uVar20 = iVar19 - 1;
            *(double *)(lVar15 + uVar18 * 8) = dVar27;
            uVar18 = (ulong)uVar20;
joined_r0x017f5964:
            if ((int)uVar20 < 0) {
              return;
            }
          }
          iVar6 = *(int *)(lVar16 + uVar21 * 4);
          lVar13 = (long)iVar6;
          lVar24 = lVar13 + 1;
          if (*(int *)(lVar2 + lVar24 * 4) != iVar19) goto LAB_017f58ac;
          uVar20 = iVar19 - 2;
          uVar23 = (ulong)uVar20;
          iVar25 = (int)(iVar5 + lVar22);
          if (iVar5 != *(int *)(lVar17 + uVar23 * 4) + -2) {
LAB_017f58ec:
            dVar35 = *(double *)(lVar15 + uVar18 * 8) / *(double *)(lVar3 + lVar22 * 8);
            dVar27 = *(double *)(lVar15 + uVar21 * 8) / *(double *)(lVar3 + lVar13 * 8);
            if (1 < iVar5) {
              lVar22 = (long)(iVar4 + 1);
              uVar11 = -(ulong)(iVar6 + 2U >> 0x1f) & 0xfffffff800000000 | (ulong)(iVar6 + 2U) << 3;
              do {
                lVar13 = lVar22 * 4;
                lVar8 = lVar22 * 8;
                pdVar9 = (double *)(lVar3 + uVar11);
                lVar22 = lVar22 + 1;
                dVar28 = *(double *)(lVar15 + (long)*(int *)(lVar2 + lVar13) * 8);
                uVar11 = uVar11 + 8;
                dVar35 = dVar35 - *(double *)(lVar3 + lVar8) * dVar28;
                dVar27 = dVar27 - dVar28 * *pdVar9;
              } while (lVar22 < iVar25);
            }
            dVar28 = *(double *)(lVar3 + lVar24 * 8);
            *(double *)(lVar15 + uVar18 * 8) = dVar35;
            *(double *)(lVar15 + uVar21 * 8) = dVar27 - dVar28 * dVar35;
            uVar18 = uVar23;
            goto joined_r0x017f5964;
          }
          iVar7 = *(int *)(lVar16 + uVar23 * 4);
          lVar8 = (long)iVar7 + 2;
          if (*(int *)(lVar2 + lVar8 * 4) != iVar19) goto LAB_017f58ec;
          dVar27 = *(double *)(lVar15 + uVar18 * 8) / *(double *)(lVar3 + lVar22 * 8);
          dVar28 = *(double *)(lVar15 + uVar21 * 8) / *(double *)(lVar3 + lVar13 * 8);
          dVar35 = *(double *)(lVar15 + uVar23 * 8) / *(double *)(lVar3 + (long)iVar7 * 8);
          if (1 < iVar5) {
            lVar22 = (long)(iVar4 + 1);
            uVar11 = -(ulong)(iVar6 + 2U >> 0x1f) & 0xfffffff800000000 | (ulong)(iVar6 + 2U) << 3;
            uVar12 = -(ulong)(iVar7 + 3U >> 0x1f) & 0xfffffff800000000 | (ulong)(iVar7 + 3U) << 3;
            do {
              lVar13 = lVar22 * 8;
              pdVar9 = (double *)(lVar3 + uVar11);
              dVar29 = *(double *)(lVar15 + (long)*(int *)(lVar2 + lVar22 * 4) * 8);
              lVar22 = lVar22 + 1;
              uVar11 = uVar11 + 8;
              dVar27 = dVar27 - *(double *)(lVar3 + lVar13) * dVar29;
              dVar28 = dVar28 - dVar29 * *pdVar9;
              dVar35 = dVar35 - dVar29 * *(double *)(lVar3 + uVar12);
              uVar12 = uVar12 + 8;
            } while (lVar22 < iVar25);
          }
          dVar28 = dVar28 - *(double *)(lVar3 + lVar24 * 8) * dVar27;
          *(double *)(lVar15 + uVar23 * 8) =
               dVar35 - (*(double *)(lVar3 + lVar8 * 8) * dVar27 +
                        *(double *)(lVar3 + (long)(iVar7 + 1) * 8) * dVar28);
          *(double *)(lVar15 + uVar21 * 8) = dVar28;
          *(double *)(lVar15 + uVar18 * 8) = dVar27;
          uVar18 = (ulong)(iVar19 - 3U);
        } while (-1 < (int)(iVar19 - 3U));
      }
      break;
    case 2:
      uVar18 = (ulong)(*param_1 - 1);
      if (0 < *param_1) {
        do {
          while( true ) {
            iVar4 = *(int *)(lVar16 + uVar18 * 4);
            lVar22 = (long)iVar4;
            iVar5 = *(int *)(lVar17 + uVar18 * 4);
            iVar19 = (int)uVar18;
            if ((3 < iVar19) &&
               (uVar21 = (ulong)(iVar19 - 1), iVar5 == *(int *)(lVar17 + uVar21 * 4) + -1)) break;
LAB_017f5ac8:
            pdVar9 = (double *)(lVar15 + uVar18 * 0x10);
            dVar27 = *(double *)(lVar3 + lVar22 * 8);
            dVar35 = *pdVar9 / dVar27;
            dVar27 = pdVar9[1] / dVar27;
            if (1 < iVar5) {
              lVar24 = (long)(iVar4 + 1);
              do {
                lVar13 = lVar24 * 4;
                dVar28 = *(double *)(lVar3 + lVar24 * 8);
                lVar24 = lVar24 + 1;
                pdVar9 = (double *)(lVar15 + (long)*(int *)(lVar2 + lVar13) * 0x10);
                dVar35 = dVar35 - *pdVar9 * dVar28;
                dVar27 = dVar27 - pdVar9[1] * dVar28;
              } while (lVar24 < iVar5 + lVar22);
            }
            uVar20 = iVar19 - 1;
            pdVar9 = (double *)(lVar15 + uVar18 * 0x10);
            pdVar9[1] = dVar27;
            *pdVar9 = dVar35;
            uVar18 = (ulong)uVar20;
joined_r0x017f5b8c:
            if ((int)uVar20 < 0) {
              return;
            }
          }
          iVar6 = *(int *)(lVar16 + uVar21 * 4);
          lVar13 = (long)iVar6;
          lVar24 = lVar13 + 1;
          if (*(int *)(lVar2 + lVar24 * 4) != iVar19) goto LAB_017f5ac8;
          uVar20 = iVar19 - 2;
          uVar23 = (ulong)uVar20;
          iVar25 = (int)(iVar5 + lVar22);
          if (iVar5 != *(int *)(lVar17 + uVar23 * 4) + -2) {
LAB_017f5b0c:
            pdVar9 = (double *)(lVar15 + uVar18 * 0x10);
            pdVar10 = (double *)(lVar15 + uVar21 * 0x10);
            dVar27 = *(double *)(lVar3 + lVar22 * 8);
            dVar35 = *(double *)(lVar3 + lVar13 * 8);
            dVar29 = *pdVar9 / dVar27;
            dVar27 = pdVar9[1] / dVar27;
            dVar28 = *pdVar10 / dVar35;
            dVar35 = pdVar10[1] / dVar35;
            if (1 < iVar5) {
              lVar22 = (long)(iVar4 + 1);
              uVar11 = -(ulong)(iVar6 + 2U >> 0x1f) & 0xfffffff800000000 | (ulong)(iVar6 + 2U) << 3;
              do {
                lVar13 = lVar22 * 4;
                dVar30 = *(double *)(lVar3 + lVar22 * 8);
                pdVar9 = (double *)(lVar3 + uVar11);
                lVar22 = lVar22 + 1;
                pdVar10 = (double *)(lVar15 + (long)*(int *)(lVar2 + lVar13) * 0x10);
                dVar32 = pdVar10[1];
                dVar31 = *pdVar10;
                uVar11 = uVar11 + 8;
                dVar29 = dVar29 - dVar31 * dVar30;
                dVar27 = dVar27 - dVar32 * dVar30;
                dVar28 = dVar28 - dVar31 * *pdVar9;
                dVar35 = dVar35 - dVar32 * *pdVar9;
              } while (lVar22 < iVar25);
            }
            dVar30 = *(double *)(lVar3 + lVar24 * 8);
            pdVar9 = (double *)(lVar15 + uVar18 * 0x10);
            pdVar9[1] = dVar27;
            *pdVar9 = dVar29;
            pdVar9 = (double *)(lVar15 + uVar21 * 0x10);
            pdVar9[1] = dVar35 - dVar27 * dVar30;
            *pdVar9 = dVar28 - dVar29 * dVar30;
            uVar18 = uVar23;
            goto joined_r0x017f5b8c;
          }
          iVar7 = *(int *)(lVar16 + uVar23 * 4);
          lVar8 = (long)iVar7 + 2;
          if (*(int *)(lVar2 + lVar8 * 4) != iVar19) goto LAB_017f5b0c;
          pdVar9 = (double *)(lVar15 + uVar18 * 0x10);
          pdVar10 = (double *)(lVar15 + uVar21 * 0x10);
          pdVar26 = (double *)(lVar15 + uVar23 * 0x10);
          dVar27 = *(double *)(lVar3 + lVar22 * 8);
          dVar35 = *(double *)(lVar3 + lVar13 * 8);
          dVar28 = *(double *)(lVar3 + (long)iVar7 * 8);
          dVar30 = *pdVar9 / dVar27;
          dVar27 = pdVar9[1] / dVar27;
          dVar31 = *pdVar10 / dVar35;
          dVar35 = pdVar10[1] / dVar35;
          dVar29 = *pdVar26 / dVar28;
          dVar28 = pdVar26[1] / dVar28;
          if (1 < iVar5) {
            lVar22 = (long)(iVar4 + 1);
            uVar11 = -(ulong)(iVar6 + 2U >> 0x1f) & 0xfffffff800000000 | (ulong)(iVar6 + 2U) << 3;
            uVar12 = -(ulong)(iVar7 + 3U >> 0x1f) & 0xfffffff800000000 | (ulong)(iVar7 + 3U) << 3;
            do {
              dVar32 = *(double *)(lVar3 + lVar22 * 8);
              pdVar9 = (double *)(lVar3 + uVar11);
              pdVar10 = (double *)(lVar15 + (long)*(int *)(lVar2 + lVar22 * 4) * 0x10);
              dVar34 = pdVar10[1];
              dVar33 = *pdVar10;
              lVar22 = lVar22 + 1;
              uVar11 = uVar11 + 8;
              dVar30 = dVar30 - dVar33 * dVar32;
              dVar27 = dVar27 - dVar34 * dVar32;
              dVar31 = dVar31 - dVar33 * *pdVar9;
              dVar35 = dVar35 - dVar34 * *pdVar9;
              dVar29 = dVar29 - dVar33 * *(double *)(lVar3 + uVar12);
              dVar28 = dVar28 - dVar34 * *(double *)(lVar3 + uVar12);
              uVar12 = uVar12 + 8;
            } while (lVar22 < iVar25);
          }
          dVar32 = *(double *)(lVar3 + lVar24 * 8);
          dVar33 = *(double *)(lVar3 + lVar8 * 8);
          dVar34 = *(double *)(lVar3 + (long)(iVar7 + 1) * 8);
          dVar31 = dVar31 - dVar30 * dVar32;
          dVar35 = dVar35 - dVar27 * dVar32;
          pdVar9 = (double *)(lVar15 + uVar18 * 0x10);
          pdVar9[1] = dVar27;
          *pdVar9 = dVar30;
          pdVar9 = (double *)(lVar15 + uVar21 * 0x10);
          pdVar9[1] = dVar35;
          *pdVar9 = dVar31;
          pdVar9 = (double *)(lVar15 + uVar23 * 0x10);
          pdVar9[1] = dVar28 - (dVar27 * dVar33 + dVar35 * dVar34);
          *pdVar9 = dVar29 - (dVar30 * dVar33 + dVar31 * dVar34);
          uVar18 = (ulong)(iVar19 - 3U);
        } while (-1 < (int)(iVar19 - 3U));
      }
      break;
    case 3:
      uVar18 = (ulong)(*param_1 - 1);
      if (0 < *param_1) {
        do {
          while( true ) {
            iVar4 = *(int *)(lVar16 + uVar18 * 4);
            lVar22 = (long)iVar4;
            iVar5 = *(int *)(lVar17 + uVar18 * 4);
            iVar19 = (int)uVar18;
            if ((3 < iVar19) &&
               (uVar21 = (ulong)(iVar19 - 1), iVar5 == *(int *)(lVar17 + uVar21 * 4) + -1)) break;
LAB_017f5d7c:
            pdVar9 = (double *)(lVar15 + uVar18 * 0x18);
            dVar27 = *(double *)(lVar3 + lVar22 * 8);
            dVar35 = *pdVar9 / dVar27;
            dVar28 = pdVar9[1] / dVar27;
            dVar27 = pdVar9[2] / dVar27;
            if (1 < iVar5) {
              lVar24 = (long)(iVar4 + 1);
              do {
                lVar13 = lVar24 * 4;
                dVar29 = *(double *)(lVar3 + lVar24 * 8);
                lVar24 = lVar24 + 1;
                pdVar10 = (double *)(lVar15 + (long)*(int *)(lVar2 + lVar13) * 0x18);
                dVar35 = dVar35 - *pdVar10 * dVar29;
                dVar28 = dVar28 - pdVar10[1] * dVar29;
                dVar27 = dVar27 - dVar29 * pdVar10[2];
              } while (lVar24 < iVar5 + lVar22);
            }
            pdVar9[1] = dVar28;
            *pdVar9 = dVar35;
            uVar20 = iVar19 - 1;
            uVar18 = (ulong)uVar20;
            pdVar9[2] = dVar27;
joined_r0x017f5eb0:
            if ((int)uVar20 < 0) {
              return;
            }
          }
          iVar6 = *(int *)(lVar16 + uVar21 * 4);
          lVar13 = (long)iVar6;
          lVar24 = lVar13 + 1;
          if (*(int *)(lVar2 + lVar24 * 4) != iVar19) goto LAB_017f5d7c;
          uVar20 = iVar19 - 2;
          uVar23 = (ulong)uVar20;
          iVar25 = (int)(iVar5 + lVar22);
          if (iVar5 != *(int *)(lVar17 + uVar23 * 4) + -2) {
LAB_017f5de0:
            dVar35 = *(double *)(lVar3 + lVar22 * 8);
            pdVar9 = (double *)(lVar15 + uVar18 * 0x18);
            dVar27 = *(double *)(lVar3 + lVar24 * 8);
            pdVar10 = (double *)(lVar15 + uVar21 * 0x18);
            dVar32 = *(double *)(lVar3 + lVar13 * 8);
            dVar28 = *pdVar9 / dVar35;
            dVar29 = pdVar9[1] / dVar35;
            dVar35 = pdVar9[2] / dVar35;
            dVar30 = *pdVar10 / dVar32;
            dVar31 = pdVar10[1] / dVar32;
            dVar32 = pdVar10[2] / dVar32;
            if (1 < iVar5) {
              lVar22 = (long)(iVar4 + 1);
              uVar18 = -(ulong)(iVar6 + 2U >> 0x1f) & 0xfffffff800000000 | (ulong)(iVar6 + 2U) << 3;
              do {
                lVar24 = lVar22 * 4;
                dVar33 = *(double *)(lVar3 + lVar22 * 8);
                dVar34 = *(double *)(lVar3 + uVar18);
                lVar22 = lVar22 + 1;
                pdVar26 = (double *)(lVar15 + (long)*(int *)(lVar2 + lVar24) * 0x18);
                uVar18 = uVar18 + 8;
                dVar28 = dVar28 - *pdVar26 * dVar33;
                dVar29 = dVar29 - pdVar26[1] * dVar33;
                dVar35 = dVar35 - dVar33 * pdVar26[2];
                dVar30 = dVar30 - *pdVar26 * dVar34;
                dVar31 = dVar31 - pdVar26[1] * dVar34;
                dVar32 = dVar32 - pdVar26[2] * dVar34;
              } while (lVar22 < iVar25);
            }
            pdVar9[1] = dVar29;
            *pdVar9 = dVar28;
            pdVar9[2] = dVar35;
            pdVar10[1] = dVar31 - dVar29 * dVar27;
            *pdVar10 = dVar30 - dVar28 * dVar27;
            pdVar10[2] = dVar32 - dVar27 * dVar35;
            uVar18 = uVar23;
            goto joined_r0x017f5eb0;
          }
          iVar7 = *(int *)(lVar16 + uVar23 * 4);
          lVar8 = (long)iVar7 + 2;
          if (*(int *)(lVar2 + lVar8 * 4) != iVar19) goto LAB_017f5de0;
          dVar35 = *(double *)(lVar3 + lVar24 * 8);
          pdVar26 = (double *)(lVar15 + uVar18 * 0x18);
          dVar27 = *(double *)(lVar3 + lVar8 * 8);
          pdVar10 = (double *)(lVar15 + uVar23 * 0x18);
          dVar30 = *(double *)(lVar3 + lVar22 * 8);
          dVar28 = *(double *)(lVar3 + lVar13 * 8);
          dVar33 = *(double *)(lVar3 + (long)iVar7 * 8);
          pdVar9 = (double *)(lVar15 + uVar21 * 0x18);
          dVar29 = *(double *)(lVar3 + (long)(iVar7 + 1) * 8);
          dVar37 = pdVar26[2] / dVar30;
          dVar38 = *pdVar26 / dVar30;
          dVar30 = pdVar26[1] / dVar30;
          dVar34 = *pdVar9 / dVar28;
          dVar36 = pdVar9[1] / dVar28;
          dVar28 = pdVar9[2] / dVar28;
          dVar31 = *pdVar10 / dVar33;
          dVar32 = pdVar10[1] / dVar33;
          dVar33 = pdVar10[2] / dVar33;
          if (1 < iVar5) {
            lVar22 = (long)(iVar4 + 1);
            uVar18 = -(ulong)(iVar6 + 2U >> 0x1f) & 0xfffffff800000000 | (ulong)(iVar6 + 2U) << 3;
            uVar21 = -(ulong)(iVar7 + 3U >> 0x1f) & 0xfffffff800000000 | (ulong)(iVar7 + 3U) << 3;
            do {
              dVar39 = *(double *)(lVar3 + lVar22 * 8);
              dVar43 = *(double *)(lVar3 + uVar18);
              dVar44 = *(double *)(lVar3 + uVar21);
              pdVar14 = (double *)(lVar15 + (long)*(int *)(lVar2 + lVar22 * 4) * 0x18);
              dVar41 = pdVar14[1];
              dVar40 = *pdVar14;
              dVar42 = pdVar14[2];
              lVar22 = lVar22 + 1;
              uVar18 = uVar18 + 8;
              dVar38 = dVar38 - dVar40 * dVar39;
              dVar30 = dVar30 - dVar41 * dVar39;
              dVar37 = dVar37 - dVar39 * dVar42;
              dVar34 = dVar34 - dVar40 * dVar43;
              dVar36 = dVar36 - dVar41 * dVar43;
              dVar28 = dVar28 - dVar42 * dVar43;
              dVar31 = dVar31 - dVar40 * dVar44;
              dVar32 = dVar32 - dVar41 * dVar44;
              dVar33 = dVar33 - dVar42 * dVar44;
              uVar21 = uVar21 + 8;
            } while (lVar22 < iVar25);
          }
          dVar34 = dVar34 - dVar38 * dVar35;
          dVar36 = dVar36 - dVar30 * dVar35;
          dVar28 = dVar28 - dVar35 * dVar37;
          pdVar26[1] = dVar30;
          *pdVar26 = dVar38;
          pdVar26[2] = dVar37;
          pdVar9[1] = dVar36;
          *pdVar9 = dVar34;
          pdVar9[2] = dVar28;
          uVar18 = (ulong)(iVar19 - 3U);
          pdVar10[1] = dVar32 - (dVar30 * dVar27 + dVar36 * dVar29);
          *pdVar10 = dVar31 - (dVar38 * dVar27 + dVar34 * dVar29);
          pdVar10[2] = dVar33 - (dVar27 * dVar37 + dVar29 * dVar28);
        } while (-1 < (int)(iVar19 - 3U));
      }
      break;
    case 4:
      uVar20 = *param_1 - 1;
      if (0 < *param_1) {
        do {
          while( true ) {
            uVar18 = (ulong)uVar20;
            iVar4 = *(int *)(lVar16 + uVar18 * 4);
            lVar22 = (long)iVar4;
            iVar5 = *(int *)(lVar17 + uVar18 * 4);
            if ((3 < (int)uVar20) &&
               (uVar21 = (ulong)(uVar20 - 1), iVar5 == *(int *)(lVar17 + uVar21 * 4) + -1)) break;
LAB_017f5ff0:
            pdVar9 = (double *)(lVar15 + uVar18 * 0x20);
            dVar27 = *(double *)(lVar3 + lVar22 * 8);
            dVar35 = *pdVar9 / dVar27;
            dVar28 = pdVar9[1] / dVar27;
            dVar29 = pdVar9[2] / dVar27;
            dVar27 = pdVar9[3] / dVar27;
            if (1 < iVar5) {
              lVar24 = (long)(iVar4 + 1);
              do {
                lVar13 = lVar24 * 4;
                dVar30 = *(double *)(lVar3 + lVar24 * 8);
                lVar24 = lVar24 + 1;
                pdVar10 = (double *)(lVar15 + (long)*(int *)(lVar2 + lVar13) * 0x20);
                dVar35 = dVar35 - *pdVar10 * dVar30;
                dVar28 = dVar28 - pdVar10[1] * dVar30;
                dVar29 = dVar29 - pdVar10[2] * dVar30;
                dVar27 = dVar27 - pdVar10[3] * dVar30;
              } while (lVar24 < (int)(iVar5 + lVar22));
            }
            pdVar9[1] = dVar28;
            *pdVar9 = dVar35;
            uVar20 = uVar20 - 1;
            pdVar9[3] = dVar27;
            pdVar9[2] = dVar29;
            if ((int)uVar20 < 0) {
              return;
            }
          }
          iVar19 = *(int *)(lVar16 + uVar21 * 4);
          lVar24 = (long)iVar19 + 1;
          if (*(uint *)(lVar2 + lVar24 * 4) != uVar20) goto LAB_017f5ff0;
          pdVar9 = (double *)(lVar15 + uVar18 * 0x20);
          pdVar10 = (double *)(lVar15 + uVar21 * 0x20);
          dVar28 = *(double *)(lVar3 + lVar24 * 8);
          dVar27 = *(double *)(lVar3 + lVar22 * 8);
          dVar35 = *(double *)(lVar3 + (long)iVar19 * 8);
          dVar30 = *pdVar9 / dVar27;
          dVar31 = pdVar9[1] / dVar27;
          dVar29 = pdVar9[2] / dVar27;
          dVar27 = pdVar9[3] / dVar27;
          dVar32 = *pdVar10 / dVar35;
          dVar33 = pdVar10[1] / dVar35;
          dVar34 = pdVar10[2] / dVar35;
          dVar35 = pdVar10[3] / dVar35;
          if (1 < iVar5) {
            lVar24 = (long)(iVar4 + 1);
            uVar18 = -(ulong)(iVar19 + 2U >> 0x1f) & 0xfffffff800000000 | (ulong)(iVar19 + 2U) << 3;
            do {
              lVar13 = lVar24 * 4;
              dVar36 = *(double *)(lVar3 + lVar24 * 8);
              dVar38 = *(double *)(lVar3 + uVar18);
              lVar24 = lVar24 + 1;
              pdVar26 = (double *)(lVar15 + (long)*(int *)(lVar2 + lVar13) * 0x20);
              uVar18 = uVar18 + 8;
              dVar30 = dVar30 - *pdVar26 * dVar36;
              dVar31 = dVar31 - pdVar26[1] * dVar36;
              dVar29 = dVar29 - pdVar26[2] * dVar36;
              dVar27 = dVar27 - pdVar26[3] * dVar36;
              dVar32 = dVar32 - *pdVar26 * dVar38;
              dVar33 = dVar33 - pdVar26[1] * dVar38;
              dVar34 = dVar34 - pdVar26[2] * dVar38;
              dVar35 = dVar35 - pdVar26[3] * dVar38;
            } while (lVar24 < iVar5 + lVar22);
          }
          pdVar9[1] = dVar31;
          *pdVar9 = dVar30;
          pdVar9[3] = dVar27;
          pdVar9[2] = dVar29;
          pdVar10[1] = dVar33 - dVar31 * dVar28;
          *pdVar10 = dVar32 - dVar30 * dVar28;
          uVar20 = uVar20 - 2;
          pdVar10[3] = dVar35 - dVar27 * dVar28;
          pdVar10[2] = dVar34 - dVar29 * dVar28;
        } while (-1 < (int)uVar20);
      }
    }
  }
  else if (0 < (int)param_4) {
    uVar18 = (ulong)param_4;
    do {
      lVar22 = (long)*(int *)(param_3 + (uVar18 - 1) * 4);
      iVar5 = *(int *)(lVar16 + lVar22 * 4);
      iVar4 = *(int *)(lVar17 + lVar22 * 4);
      dVar27 = *(double *)(lVar15 + lVar22 * 8) / *(double *)(lVar3 + (long)iVar5 * 8);
      if (1 < iVar4) {
        lVar24 = (long)(iVar5 + 1);
        do {
          lVar13 = lVar24 * 4;
          lVar8 = lVar24 * 8;
          lVar24 = lVar24 + 1;
          dVar27 = dVar27 - *(double *)(lVar3 + lVar8) *
                            *(double *)(lVar15 + (long)*(int *)(lVar2 + lVar13) * 8);
        } while (lVar24 < iVar4 + iVar5);
      }
      *(double *)(lVar15 + lVar22 * 8) = dVar27;
      bVar1 = 1 < (long)uVar18;
      uVar18 = uVar18 - 1;
    } while (bVar1);
  }
  return;
}


// ==== 017f6058  FUN_017f6058  size=468

void FUN_017f6058(uint *param_1,long param_2,long param_3,uint param_4)

{
  double *pdVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  double *pdVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  
  uVar2 = *param_1;
  if (param_3 != 0) {
    uVar2 = param_4;
  }
  if (0 < (int)uVar2) {
    lVar3 = *(long *)(param_1 + 0xe);
    lVar4 = *(long *)(param_1 + 0x10);
    lVar12 = *(long *)(param_2 + 0x20);
    lVar13 = *(long *)(param_1 + 0xc);
    lVar14 = *(long *)(param_1 + 0x14);
    uVar15 = 0;
    if (param_3 == 0) {
      do {
        iVar6 = *(int *)(lVar13 + uVar15 * 4);
        uVar11 = uVar15 << 4 | 8;
        iVar5 = *(int *)(lVar14 + uVar15 * 4);
        dVar18 = *(double *)(lVar4 + (long)iVar6 * 0x10);
        dVar17 = *(double *)(lVar12 + uVar15 * 0x10) / dVar18;
        dVar18 = *(double *)(lVar12 + uVar11) / dVar18;
        *(double *)(lVar12 + uVar15 * 0x10) = dVar17;
        *(double *)(lVar12 + uVar11) = dVar18;
        if (1 < iVar5) {
          lVar16 = (long)(iVar6 + 1);
          pdVar9 = (double *)(lVar4 + 8 + (long)(iVar6 * 2 + 2) * 8);
          do {
            iVar7 = *(int *)(lVar3 + lVar16 * 4);
            lVar16 = lVar16 + 1;
            uVar8 = iVar7 << 1;
            lVar10 = (long)iVar7 * 0x10;
            *(double *)(lVar12 + lVar10) =
                 *(double *)(lVar12 + lVar10) - (dVar17 * pdVar9[-1] - dVar18 * *pdVar9);
            pdVar1 = pdVar9 + -1;
            dVar19 = *pdVar9;
            uVar11 = -(ulong)(uVar8 >> 0x1f) & 0xfffffff800000000 | (ulong)(uVar8 | 1) << 3;
            pdVar9 = pdVar9 + 2;
            *(double *)(lVar12 + uVar11) =
                 *(double *)(lVar12 + uVar11) - (dVar17 * dVar19 + dVar18 * *pdVar1);
          } while (lVar16 < iVar5 + iVar6);
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 != uVar2);
    }
    else {
      do {
        iVar5 = *(int *)(param_3 + uVar15 * 4);
        lVar10 = (long)iVar5 * 4;
        lVar16 = (long)iVar5 * 0x10;
        iVar6 = *(int *)(lVar13 + lVar10);
        uVar11 = -(ulong)((uint)(iVar5 << 1) >> 0x1f) & 0xfffffff800000000 |
                 (ulong)(iVar5 << 1 | 1) << 3;
        iVar5 = *(int *)(lVar14 + lVar10);
        dVar18 = *(double *)(lVar4 + (long)iVar6 * 0x10);
        dVar17 = *(double *)(lVar12 + lVar16) / dVar18;
        dVar18 = *(double *)(lVar12 + uVar11) / dVar18;
        *(double *)(lVar12 + lVar16) = dVar17;
        *(double *)(lVar12 + uVar11) = dVar18;
        if (1 < iVar5) {
          lVar16 = (long)(iVar6 + 1);
          pdVar9 = (double *)(lVar4 + 8 + (long)(iVar6 * 2 + 2) * 8);
          do {
            iVar7 = *(int *)(lVar3 + lVar16 * 4);
            lVar16 = lVar16 + 1;
            uVar8 = iVar7 << 1;
            lVar10 = (long)iVar7 * 0x10;
            *(double *)(lVar12 + lVar10) =
                 *(double *)(lVar12 + lVar10) - (dVar17 * pdVar9[-1] - dVar18 * *pdVar9);
            pdVar1 = pdVar9 + -1;
            dVar19 = *pdVar9;
            uVar11 = -(ulong)(uVar8 >> 0x1f) & 0xfffffff800000000 | (ulong)(uVar8 | 1) << 3;
            pdVar9 = pdVar9 + 2;
            *(double *)(lVar12 + uVar11) =
                 *(double *)(lVar12 + uVar11) - (dVar17 * dVar19 + dVar18 * *pdVar1);
          } while (lVar16 < iVar5 + iVar6);
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 != uVar2);
    }
  }
  return;
}


// ==== 017f622c  FUN_017f622c  size=396

void FUN_017f622c(uint *param_1,long param_2,long param_3,uint param_4)

{
  bool bVar1;
  double *pdVar2;
  double *pdVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  double *pdVar9;
  long lVar10;
  double *pdVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  uint uVar16;
  long lVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  
  uVar16 = *param_1;
  uVar4 = uVar16;
  if (param_3 != 0) {
    uVar4 = param_4;
  }
  if (0 < (int)uVar4) {
    lVar5 = *(long *)(param_1 + 0xe);
    lVar6 = *(long *)(param_1 + 0x10);
    lVar12 = *(long *)(param_2 + 0x20);
    lVar13 = *(long *)(param_1 + 0xc);
    lVar14 = *(long *)(param_1 + 0x14);
    if (param_3 == 0) {
      uVar15 = (ulong)uVar4;
      do {
        uVar16 = uVar16 - 1;
        lVar10 = (uVar15 - 1) * 4;
        iVar8 = *(int *)(lVar13 + lVar10);
        iVar7 = *(int *)(lVar14 + lVar10);
        pdVar3 = (double *)(lVar12 + (long)(int)(uVar16 * 2) * 8);
        dVar19 = pdVar3[1];
        dVar18 = *pdVar3;
        if (1 < iVar7) {
          lVar10 = (long)(iVar8 + 1);
          pdVar11 = (double *)(lVar6 + 8 + (long)(iVar8 * 2 + 2) * 8);
          do {
            lVar17 = lVar10 * 4;
            pdVar2 = pdVar11 + -1;
            dVar22 = *pdVar11;
            lVar10 = lVar10 + 1;
            pdVar9 = (double *)(lVar12 + (long)*(int *)(lVar5 + lVar17) * 0x10);
            dVar21 = pdVar9[1];
            dVar20 = *pdVar9;
            pdVar11 = pdVar11 + 2;
            dVar18 = dVar18 - (dVar20 * *pdVar2 + dVar22 * dVar21);
            dVar19 = dVar19 - (dVar21 * *pdVar2 - dVar20 * dVar22);
          } while (lVar10 < iVar7 + iVar8);
        }
        dVar20 = *(double *)(lVar6 + (long)iVar8 * 0x10);
        pdVar3[1] = dVar19 / dVar20;
        *pdVar3 = dVar18 / dVar20;
        bVar1 = 1 < (long)uVar15;
        uVar15 = uVar15 - 1;
      } while (bVar1);
    }
    else {
      uVar15 = (ulong)uVar4;
      do {
        lVar17 = (long)*(int *)(param_3 + (uVar15 - 1) * 4);
        lVar10 = lVar17 * 4;
        iVar8 = *(int *)(lVar13 + lVar10);
        iVar7 = *(int *)(lVar14 + lVar10);
        pdVar3 = (double *)(lVar12 + lVar17 * 0x10);
        dVar19 = pdVar3[1];
        dVar18 = *pdVar3;
        if (1 < iVar7) {
          lVar10 = (long)(iVar8 + 1);
          pdVar11 = (double *)(lVar6 + 8 + (long)(iVar8 * 2 + 2) * 8);
          do {
            lVar17 = lVar10 * 4;
            pdVar2 = pdVar11 + -1;
            dVar22 = *pdVar11;
            lVar10 = lVar10 + 1;
            pdVar9 = (double *)(lVar12 + (long)*(int *)(lVar5 + lVar17) * 0x10);
            dVar21 = pdVar9[1];
            dVar20 = *pdVar9;
            pdVar11 = pdVar11 + 2;
            dVar18 = dVar18 - (dVar20 * *pdVar2 + dVar22 * dVar21);
            dVar19 = dVar19 - (dVar21 * *pdVar2 - dVar20 * dVar22);
          } while (lVar10 < iVar7 + iVar8);
        }
        dVar20 = *(double *)(lVar6 + (long)iVar8 * 0x10);
        pdVar3[1] = dVar19 / dVar20;
        *pdVar3 = dVar18 / dVar20;
        bVar1 = 1 < (long)uVar15;
        uVar15 = uVar15 - 1;
      } while (bVar1);
    }
  }
  return;
}


// ==== 017f63b8  FUN_017f63b8  size=416

void FUN_017f63b8(uint *param_1,long param_2,long param_3,uint param_4)

{
  double *pdVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  double *pdVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  
  uVar2 = *param_1;
  if (param_3 != 0) {
    uVar2 = param_4;
  }
  if (0 < (int)uVar2) {
    lVar3 = *(long *)(param_1 + 0xe);
    lVar4 = *(long *)(param_1 + 0x10);
    lVar11 = *(long *)(param_2 + 0x20);
    lVar12 = *(long *)(param_1 + 0xc);
    lVar13 = *(long *)(param_1 + 0x14);
    uVar14 = 0;
    if (param_3 == 0) {
      do {
        iVar5 = *(int *)(lVar13 + uVar14 * 4);
        if (1 < iVar5) {
          iVar6 = *(int *)(lVar12 + uVar14 * 4);
          dVar17 = *(double *)(lVar11 + uVar14 * 0x10);
          dVar18 = *(double *)(lVar11 + (uVar14 << 4 | 8));
          lVar15 = (long)(iVar6 + 1);
          pdVar16 = (double *)(lVar4 + 8 + (long)(iVar6 * 2 + 2) * 8);
          do {
            iVar7 = *(int *)(lVar3 + lVar15 * 4);
            lVar15 = lVar15 + 1;
            uVar8 = iVar7 << 1;
            lVar9 = (long)iVar7 * 0x10;
            *(double *)(lVar11 + lVar9) =
                 *(double *)(lVar11 + lVar9) - (dVar17 * pdVar16[-1] - dVar18 * *pdVar16);
            pdVar1 = pdVar16 + -1;
            dVar19 = *pdVar16;
            uVar10 = -(ulong)(uVar8 >> 0x1f) & 0xfffffff800000000 | (ulong)(uVar8 | 1) << 3;
            pdVar16 = pdVar16 + 2;
            *(double *)(lVar11 + uVar10) =
                 *(double *)(lVar11 + uVar10) - (dVar17 * dVar19 + dVar18 * *pdVar1);
          } while (lVar15 < iVar5 + iVar6);
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 != uVar2);
    }
    else {
      do {
        iVar6 = *(int *)(param_3 + uVar14 * 4);
        lVar15 = (long)iVar6 * 4;
        iVar5 = *(int *)(lVar13 + lVar15);
        if (1 < iVar5) {
          iVar7 = *(int *)(lVar12 + lVar15);
          dVar17 = *(double *)(lVar11 + (long)iVar6 * 0x10);
          dVar18 = *(double *)(lVar11 + (long)(int)(iVar6 << 1 | 1) * 8);
          lVar15 = (long)(iVar7 + 1);
          pdVar16 = (double *)(lVar4 + 8 + (long)(iVar7 * 2 + 2) * 8);
          do {
            iVar6 = *(int *)(lVar3 + lVar15 * 4);
            lVar15 = lVar15 + 1;
            uVar8 = iVar6 << 1;
            lVar9 = (long)iVar6 * 0x10;
            *(double *)(lVar11 + lVar9) =
                 *(double *)(lVar11 + lVar9) - (dVar17 * pdVar16[-1] - dVar18 * *pdVar16);
            pdVar1 = pdVar16 + -1;
            dVar19 = *pdVar16;
            uVar10 = -(ulong)(uVar8 >> 0x1f) & 0xfffffff800000000 | (ulong)(uVar8 | 1) << 3;
            pdVar16 = pdVar16 + 2;
            *(double *)(lVar11 + uVar10) =
                 *(double *)(lVar11 + uVar10) - (dVar17 * dVar19 + dVar18 * *pdVar1);
          } while (lVar15 < iVar5 + iVar7);
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 != uVar2);
    }
  }
  return;
}


// ==== 017f6558  FUN_017f6558  size=388

void FUN_017f6558(uint *param_1,long param_2,long param_3,uint param_4)

{
  bool bVar1;
  double *pdVar2;
  double *pdVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  double *pdVar9;
  long lVar10;
  double *pdVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  uint uVar16;
  long lVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  
  uVar16 = *param_1;
  uVar4 = uVar16;
  if (param_3 != 0) {
    uVar4 = param_4;
  }
  if (0 < (int)uVar4) {
    lVar5 = *(long *)(param_1 + 0xe);
    lVar6 = *(long *)(param_1 + 0x10);
    lVar12 = *(long *)(param_2 + 0x20);
    lVar13 = *(long *)(param_1 + 0xc);
    lVar14 = *(long *)(param_1 + 0x14);
    if (param_3 == 0) {
      uVar15 = (ulong)uVar4;
      do {
        lVar10 = (uVar15 - 1) * 4;
        iVar8 = *(int *)(lVar13 + lVar10);
        uVar16 = uVar16 - 1;
        iVar7 = *(int *)(lVar14 + lVar10);
        pdVar3 = (double *)(lVar12 + (long)(int)(uVar16 * 2) * 8);
        dVar19 = *(double *)(lVar6 + (long)iVar8 * 0x10);
        dVar18 = *pdVar3 / dVar19;
        dVar19 = pdVar3[1] / dVar19;
        if (1 < iVar7) {
          lVar10 = (long)(iVar8 + 1);
          pdVar11 = (double *)(lVar6 + 8 + (long)(iVar8 * 2 + 2) * 8);
          do {
            lVar17 = lVar10 * 4;
            pdVar2 = pdVar11 + -1;
            dVar22 = *pdVar11;
            lVar10 = lVar10 + 1;
            pdVar9 = (double *)(lVar12 + (long)*(int *)(lVar5 + lVar17) * 0x10);
            dVar21 = pdVar9[1];
            dVar20 = *pdVar9;
            pdVar11 = pdVar11 + 2;
            dVar18 = dVar18 - (dVar20 * *pdVar2 + dVar22 * dVar21);
            dVar19 = dVar19 - (dVar21 * *pdVar2 - dVar20 * dVar22);
          } while (lVar10 < iVar7 + iVar8);
        }
        pdVar3[1] = dVar19;
        *pdVar3 = dVar18;
        bVar1 = 1 < (long)uVar15;
        uVar15 = uVar15 - 1;
      } while (bVar1);
    }
    else {
      uVar15 = (ulong)uVar4;
      do {
        lVar17 = (long)*(int *)(param_3 + (uVar15 - 1) * 4);
        lVar10 = lVar17 * 4;
        iVar8 = *(int *)(lVar13 + lVar10);
        pdVar3 = (double *)(lVar12 + lVar17 * 0x10);
        iVar7 = *(int *)(lVar14 + lVar10);
        dVar19 = *(double *)(lVar6 + (long)iVar8 * 0x10);
        dVar18 = *pdVar3 / dVar19;
        dVar19 = pdVar3[1] / dVar19;
        if (1 < iVar7) {
          lVar10 = (long)(iVar8 + 1);
          pdVar11 = (double *)(lVar6 + 8 + (long)(iVar8 * 2 + 2) * 8);
          do {
            lVar17 = lVar10 * 4;
            pdVar2 = pdVar11 + -1;
            dVar22 = *pdVar11;
            lVar10 = lVar10 + 1;
            pdVar9 = (double *)(lVar12 + (long)*(int *)(lVar5 + lVar17) * 0x10);
            dVar21 = pdVar9[1];
            dVar20 = *pdVar9;
            pdVar11 = pdVar11 + 2;
            dVar18 = dVar18 - (dVar20 * *pdVar2 + dVar22 * dVar21);
            dVar19 = dVar19 - (dVar21 * *pdVar2 - dVar20 * dVar22);
          } while (lVar10 < iVar7 + iVar8);
        }
        pdVar3[1] = dVar19;
        *pdVar3 = dVar18;
        bVar1 = 1 < (long)uVar15;
        uVar15 = uVar15 - 1;
      } while (bVar1);
    }
  }
  return;
}


// ==== 017f66dc  FUN_017f66dc  size=404

void FUN_017f66dc(uint *param_1,long param_2,long param_3,uint param_4)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  double dVar15;
  double dVar16;
  
  uVar1 = *param_1;
  if (param_3 != 0) {
    uVar1 = param_4;
  }
  if (0 < (int)uVar1) {
    lVar2 = *(long *)(param_1 + 0x10);
    lVar5 = *(long *)(param_1 + 0x12);
    lVar3 = *(long *)(param_2 + 0x20);
    lVar6 = *(long *)(param_2 + 0x28);
    lVar4 = *(long *)(param_1 + 0xc);
    lVar7 = *(long *)(param_1 + 0xe);
    lVar13 = *(long *)(param_1 + 0x14);
    uVar14 = 0;
    if (param_3 == 0) {
      do {
        iVar9 = *(int *)(lVar4 + uVar14 * 4);
        lVar10 = uVar14 * 8;
        iVar8 = *(int *)(lVar13 + uVar14 * 4);
        dVar16 = *(double *)(lVar2 + (long)iVar9 * 8);
        dVar15 = *(double *)(lVar3 + lVar10) / dVar16;
        dVar16 = *(double *)(lVar6 + lVar10) / dVar16;
        *(double *)(lVar3 + lVar10) = dVar15;
        *(double *)(lVar6 + lVar10) = dVar16;
        if (1 < iVar8) {
          lVar10 = (long)(iVar9 + 1);
          do {
            lVar12 = lVar10 * 8;
            lVar11 = (long)*(int *)(lVar7 + lVar10 * 4) * 8;
            *(double *)(lVar3 + lVar11) =
                 *(double *)(lVar3 + lVar11) -
                 (dVar15 * *(double *)(lVar2 + lVar12) - dVar16 * *(double *)(lVar5 + lVar12));
            lVar10 = lVar10 + 1;
            *(double *)(lVar6 + lVar11) =
                 *(double *)(lVar6 + lVar11) -
                 (dVar15 * *(double *)(lVar5 + lVar12) + dVar16 * *(double *)(lVar2 + lVar12));
          } while (lVar10 < iVar8 + iVar9);
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 != uVar1);
    }
    else {
      do {
        lVar10 = (long)*(int *)(param_3 + uVar14 * 4);
        lVar11 = lVar10 * 4;
        iVar9 = *(int *)(lVar4 + lVar11);
        lVar10 = lVar10 * 8;
        iVar8 = *(int *)(lVar13 + lVar11);
        dVar16 = *(double *)(lVar2 + (long)iVar9 * 8);
        dVar15 = *(double *)(lVar3 + lVar10) / dVar16;
        dVar16 = *(double *)(lVar6 + lVar10) / dVar16;
        *(double *)(lVar3 + lVar10) = dVar15;
        *(double *)(lVar6 + lVar10) = dVar16;
        if (1 < iVar8) {
          lVar10 = (long)(iVar9 + 1);
          do {
            lVar12 = lVar10 * 8;
            lVar11 = (long)*(int *)(lVar7 + lVar10 * 4) * 8;
            *(double *)(lVar3 + lVar11) =
                 *(double *)(lVar3 + lVar11) -
                 (dVar15 * *(double *)(lVar2 + lVar12) - dVar16 * *(double *)(lVar5 + lVar12));
            lVar10 = lVar10 + 1;
            *(double *)(lVar6 + lVar11) =
                 *(double *)(lVar6 + lVar11) -
                 (dVar15 * *(double *)(lVar5 + lVar12) + dVar16 * *(double *)(lVar2 + lVar12));
          } while (lVar10 < iVar8 + iVar9);
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 != uVar1);
    }
  }
  return;
}


// ==== 017f6870  FUN_017f6870  size=376

void FUN_017f6870(uint *param_1,long param_2,long param_3,uint param_4)

{
  bool bVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  
  uVar2 = *param_1;
  if (param_3 != 0) {
    uVar2 = param_4;
  }
  if (0 < (int)uVar2) {
    lVar3 = *(long *)(param_1 + 0x10);
    lVar6 = *(long *)(param_1 + 0x12);
    lVar4 = *(long *)(param_2 + 0x20);
    lVar7 = *(long *)(param_2 + 0x28);
    lVar5 = *(long *)(param_1 + 0xc);
    lVar8 = *(long *)(param_1 + 0xe);
    lVar13 = *(long *)(param_1 + 0x14);
    uVar14 = (ulong)uVar2;
    if (param_3 == 0) {
      do {
        uVar15 = uVar14 - 1;
        iVar10 = *(int *)(lVar5 + uVar15 * 4);
        iVar9 = *(int *)(lVar13 + uVar15 * 4);
        lVar16 = uVar15 * 8;
        dVar17 = *(double *)(lVar4 + lVar16);
        dVar18 = *(double *)(lVar7 + lVar16);
        if (1 < iVar9) {
          lVar11 = (long)(iVar10 + 1);
          do {
            dVar19 = *(double *)(lVar3 + lVar11 * 8);
            dVar20 = *(double *)(lVar6 + lVar11 * 8);
            lVar12 = (long)*(int *)(lVar8 + lVar11 * 4) * 8;
            dVar21 = *(double *)(lVar4 + lVar12);
            dVar22 = *(double *)(lVar7 + lVar12);
            lVar11 = lVar11 + 1;
            dVar17 = dVar17 - (dVar19 * dVar21 + dVar20 * dVar22);
            dVar18 = dVar18 - (dVar19 * dVar22 - dVar21 * dVar20);
          } while (lVar11 < iVar9 + iVar10);
        }
        dVar19 = *(double *)(lVar3 + (long)iVar10 * 8);
        *(double *)(lVar4 + lVar16) = dVar17 / dVar19;
        *(double *)(lVar7 + lVar16) = dVar18 / dVar19;
        bVar1 = 1 < (long)uVar14;
        uVar14 = uVar15;
      } while (bVar1);
    }
    else {
      do {
        lVar11 = (long)*(int *)(param_3 + (uVar14 - 1) * 4);
        lVar16 = lVar11 * 4;
        iVar10 = *(int *)(lVar5 + lVar16);
        iVar9 = *(int *)(lVar13 + lVar16);
        lVar11 = lVar11 * 8;
        dVar17 = *(double *)(lVar4 + lVar11);
        dVar18 = *(double *)(lVar7 + lVar11);
        if (1 < iVar9) {
          lVar16 = (long)(iVar10 + 1);
          do {
            dVar19 = *(double *)(lVar3 + lVar16 * 8);
            dVar20 = *(double *)(lVar6 + lVar16 * 8);
            lVar12 = (long)*(int *)(lVar8 + lVar16 * 4) * 8;
            dVar21 = *(double *)(lVar4 + lVar12);
            dVar22 = *(double *)(lVar7 + lVar12);
            lVar16 = lVar16 + 1;
            dVar17 = dVar17 - (dVar19 * dVar21 + dVar20 * dVar22);
            dVar18 = dVar18 - (dVar19 * dVar22 - dVar21 * dVar20);
          } while (lVar16 < iVar9 + iVar10);
        }
        dVar19 = *(double *)(lVar3 + (long)iVar10 * 8);
        *(double *)(lVar4 + lVar11) = dVar17 / dVar19;
        *(double *)(lVar7 + lVar11) = dVar18 / dVar19;
        bVar1 = 1 < (long)uVar14;
        uVar14 = uVar14 - 1;
      } while (bVar1);
    }
  }
  return;
}


// ==== 017f69e8  FUN_017f69e8  size=364

void FUN_017f69e8(uint *param_1,long param_2,long param_3,uint param_4)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  double dVar15;
  double dVar16;
  
  uVar1 = *param_1;
  if (param_3 != 0) {
    uVar1 = param_4;
  }
  if (0 < (int)uVar1) {
    lVar2 = *(long *)(param_1 + 0x10);
    lVar5 = *(long *)(param_1 + 0x12);
    lVar3 = *(long *)(param_2 + 0x20);
    lVar6 = *(long *)(param_2 + 0x28);
    lVar4 = *(long *)(param_1 + 0xc);
    lVar7 = *(long *)(param_1 + 0xe);
    lVar12 = *(long *)(param_1 + 0x14);
    uVar13 = 0;
    if (param_3 == 0) {
      do {
        iVar8 = *(int *)(lVar12 + uVar13 * 4);
        if (1 < iVar8) {
          iVar9 = *(int *)(lVar4 + uVar13 * 4);
          dVar15 = *(double *)(lVar3 + uVar13 * 8);
          dVar16 = *(double *)(lVar6 + uVar13 * 8);
          lVar14 = (long)(iVar9 + 1);
          do {
            lVar11 = lVar14 * 8;
            lVar10 = (long)*(int *)(lVar7 + lVar14 * 4) * 8;
            *(double *)(lVar3 + lVar10) =
                 *(double *)(lVar3 + lVar10) -
                 (dVar15 * *(double *)(lVar2 + lVar11) - dVar16 * *(double *)(lVar5 + lVar11));
            lVar14 = lVar14 + 1;
            *(double *)(lVar6 + lVar10) =
                 *(double *)(lVar6 + lVar10) -
                 (dVar15 * *(double *)(lVar5 + lVar11) + dVar16 * *(double *)(lVar2 + lVar11));
          } while (lVar14 < iVar8 + iVar9);
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 != uVar1);
    }
    else {
      do {
        lVar14 = (long)*(int *)(param_3 + uVar13 * 4);
        lVar10 = lVar14 * 4;
        iVar8 = *(int *)(lVar12 + lVar10);
        if (1 < iVar8) {
          iVar9 = *(int *)(lVar4 + lVar10);
          lVar14 = lVar14 * 8;
          dVar15 = *(double *)(lVar3 + lVar14);
          dVar16 = *(double *)(lVar6 + lVar14);
          lVar14 = (long)(iVar9 + 1);
          do {
            lVar11 = lVar14 * 8;
            lVar10 = (long)*(int *)(lVar7 + lVar14 * 4) * 8;
            *(double *)(lVar3 + lVar10) =
                 *(double *)(lVar3 + lVar10) -
                 (dVar15 * *(double *)(lVar2 + lVar11) - dVar16 * *(double *)(lVar5 + lVar11));
            lVar14 = lVar14 + 1;
            *(double *)(lVar6 + lVar10) =
                 *(double *)(lVar6 + lVar10) -
                 (dVar15 * *(double *)(lVar5 + lVar11) + dVar16 * *(double *)(lVar2 + lVar11));
          } while (lVar14 < iVar8 + iVar9);
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 != uVar1);
    }
  }
  return;
}


// ==== 017f6b54  FUN_017f6b54  size=376

void FUN_017f6b54(uint *param_1,long param_2,long param_3,uint param_4)

{
  bool bVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  
  uVar2 = *param_1;
  if (param_3 != 0) {
    uVar2 = param_4;
  }
  if (0 < (int)uVar2) {
    lVar3 = *(long *)(param_1 + 0x10);
    lVar6 = *(long *)(param_1 + 0x12);
    lVar4 = *(long *)(param_2 + 0x20);
    lVar7 = *(long *)(param_2 + 0x28);
    lVar5 = *(long *)(param_1 + 0xc);
    lVar8 = *(long *)(param_1 + 0xe);
    lVar13 = *(long *)(param_1 + 0x14);
    uVar14 = (ulong)uVar2;
    if (param_3 == 0) {
      do {
        uVar15 = uVar14 - 1;
        iVar10 = *(int *)(lVar5 + uVar15 * 4);
        lVar16 = uVar15 * 8;
        iVar9 = *(int *)(lVar13 + uVar15 * 4);
        dVar18 = *(double *)(lVar3 + (long)iVar10 * 8);
        dVar17 = *(double *)(lVar4 + lVar16) / dVar18;
        dVar18 = *(double *)(lVar7 + lVar16) / dVar18;
        if (1 < iVar9) {
          lVar11 = (long)(iVar10 + 1);
          do {
            dVar19 = *(double *)(lVar3 + lVar11 * 8);
            dVar20 = *(double *)(lVar6 + lVar11 * 8);
            lVar12 = (long)*(int *)(lVar8 + lVar11 * 4) * 8;
            dVar21 = *(double *)(lVar4 + lVar12);
            dVar22 = *(double *)(lVar7 + lVar12);
            lVar11 = lVar11 + 1;
            dVar17 = dVar17 - (dVar19 * dVar21 + dVar20 * dVar22);
            dVar18 = dVar18 - (dVar19 * dVar22 - dVar21 * dVar20);
          } while (lVar11 < iVar9 + iVar10);
        }
        *(double *)(lVar4 + lVar16) = dVar17;
        *(double *)(lVar7 + lVar16) = dVar18;
        bVar1 = 1 < (long)uVar14;
        uVar14 = uVar15;
      } while (bVar1);
    }
    else {
      do {
        lVar11 = (long)*(int *)(param_3 + (uVar14 - 1) * 4);
        lVar16 = lVar11 * 4;
        iVar10 = *(int *)(lVar5 + lVar16);
        lVar11 = lVar11 * 8;
        iVar9 = *(int *)(lVar13 + lVar16);
        dVar18 = *(double *)(lVar3 + (long)iVar10 * 8);
        dVar17 = *(double *)(lVar4 + lVar11) / dVar18;
        dVar18 = *(double *)(lVar7 + lVar11) / dVar18;
        if (1 < iVar9) {
          lVar16 = (long)(iVar10 + 1);
          do {
            dVar19 = *(double *)(lVar3 + lVar16 * 8);
            dVar20 = *(double *)(lVar6 + lVar16 * 8);
            lVar12 = (long)*(int *)(lVar8 + lVar16 * 4) * 8;
            dVar21 = *(double *)(lVar4 + lVar12);
            dVar22 = *(double *)(lVar7 + lVar12);
            lVar16 = lVar16 + 1;
            dVar17 = dVar17 - (dVar19 * dVar21 + dVar20 * dVar22);
            dVar18 = dVar18 - (dVar19 * dVar22 - dVar21 * dVar20);
          } while (lVar16 < iVar9 + iVar10);
        }
        *(double *)(lVar4 + lVar11) = dVar17;
        *(double *)(lVar7 + lVar11) = dVar18;
        bVar1 = 1 < (long)uVar14;
        uVar14 = uVar14 - 1;
      } while (bVar1);
    }
  }
  return;
}


