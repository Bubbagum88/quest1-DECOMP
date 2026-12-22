// module-hand part 12 of 63. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00816234  FUN_00816234  [none]
//   00816858  FUN_00816858  [none]
//   008170c0  FUN_008170c0  [none]
//   008171f4  FUN_008171f4  [none]
//   008172f0  FUN_008172f0  [none]
//   00817400  FUN_00817400  [none]
//   00817570  FUN_00817570  [none]
//   008176c0  FUN_008176c0  [none]
//   00817810  FUN_00817810  [none]
//   00817964  FUN_00817964  [none]
//   00817ab4  FUN_00817ab4  [none]
//   00817c3c  FUN_00817c3c  [none]
//   00817e34  FUN_00817e34  [none]
//   00818090  FUN_00818090  [none]
//   00818348  FUN_00818348  [none]
//   0081874c  FUN_0081874c  [none]
//   00818c48  FUN_00818c48  [none]
//   00819208  FUN_00819208  [none]
//   00819884  FUN_00819884  [none]
//   00819bec  FUN_00819bec  [none]
//   00819f54  FUN_00819f54  [none]
//   0081a390  FUN_0081a390  [none]
//   0081b668  FUN_0081b668  [none]
//   0081b900  FUN_0081b900  [none]
//   0081ba60  FUN_0081ba60  [none]
//   0081bb70  FUN_0081bb70  [none]
//   0081bcd0  FUN_0081bcd0  [none]
//   0081be30  FUN_0081be30  [none]
//   0081bf94  FUN_0081bf94  [none]
//   0081c0f4  FUN_0081c0f4  [none]
//   0081c4c0  FUN_0081c4c0  [none]
//   0081c7cc  FUN_0081c7cc  [none]
//   0081cda0  FUN_0081cda0  [none]
//   0081d518  FUN_0081d518  [none]

// ==== 00816234  FUN_00816234  size=1572

undefined8 *
FUN_00816234(ulong *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  void *__ptr;
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulong uVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 *puVar12;
  ulong uVar13;
  long lVar14;
  undefined8 *puVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  
  lVar14 = (long)param_4 - (long)param_3;
  if (lVar14 < 1) {
    return param_2;
  }
  puVar4 = (undefined8 *)param_1[1];
  uVar16 = *param_1;
  lVar5 = lVar14 >> 2;
  lVar18 = lVar5 * -0x5555555555555555;
  lVar11 = (long)(param_1[2] - (long)puVar4) >> 2;
  lVar6 = (long)((long)param_2 - uVar16) >> 2;
  uVar17 = lVar6 * -0x5555555555555555;
  if (lVar18 + lVar11 * 0x5555555555555555 == 0 || lVar18 < lVar11 * -0x5555555555555555) {
    lVar14 = (long)puVar4 - (long)param_2 >> 2;
    uVar3 = lVar14 * -0x5555555555555555;
    puVar10 = puVar4;
    if (lVar18 + lVar14 * 0x5555555555555555 != 0 && (long)uVar3 <= lVar18) {
      puVar2 = (undefined8 *)((long)param_3 + lVar14 * 4);
      if (puVar2 == param_4) {
        param_1[1] = (ulong)puVar4;
      }
      else {
        uVar7 = (long)param_4 + (~uVar3 * 0xc - (long)param_3);
        puVar15 = puVar2;
        if ((uVar7 < 0x54) ||
           ((uVar13 = ((long)param_4 + (~uVar3 * 0xc - (long)param_3)) / 0xc,
            puVar4 < (undefined8 *)((long)param_3 + (uVar3 + uVar13) * 0xc + 0xc) &&
            (puVar2 < (undefined8 *)((long)puVar4 + uVar13 * 0xc + 0xc))))) {
LAB_0081638c:
          do {
            *(undefined4 *)puVar10 = *(undefined4 *)puVar15;
            *(undefined4 *)((long)puVar10 + 4) = *(undefined4 *)((long)puVar15 + 4);
            puVar1 = (undefined8 *)((long)puVar15 + 0xc);
            *(undefined4 *)(puVar10 + 1) = *(undefined4 *)(puVar15 + 1);
            puVar10 = (undefined8 *)((long)puVar10 + 0xc);
            puVar15 = puVar1;
          } while (puVar1 != param_4);
        }
        else {
          uVar3 = uVar7 / 0xc + 1;
          uVar13 = uVar3 & 0x3ffffffffffffff8;
          puVar10 = (undefined8 *)((long)puVar4 + uVar13 * 0xc);
          puVar15 = puVar4;
          uVar7 = uVar13;
          puVar1 = puVar2;
          do {
            uVar21 = *puVar1;
            uVar20 = puVar1[3];
            uVar19 = puVar1[2];
            uVar25 = puVar1[9];
            uVar24 = puVar1[8];
            uVar23 = puVar1[0xb];
            uVar22 = puVar1[10];
            uVar27 = puVar1[5];
            uVar26 = puVar1[4];
            uVar29 = puVar1[7];
            uVar28 = puVar1[6];
            uVar7 = uVar7 - 8;
            puVar15[1] = puVar1[1];
            *puVar15 = uVar21;
            puVar15[3] = uVar20;
            puVar15[2] = uVar19;
            puVar15[9] = uVar25;
            puVar15[8] = uVar24;
            puVar15[0xb] = uVar23;
            puVar15[10] = uVar22;
            puVar15[5] = uVar27;
            puVar15[4] = uVar26;
            puVar15[7] = uVar29;
            puVar15[6] = uVar28;
            puVar15 = puVar15 + 0xc;
            puVar1 = puVar1 + 0xc;
          } while (uVar7 != 0);
          puVar15 = (undefined8 *)((long)puVar2 + uVar13 * 0xc);
          if (uVar3 != uVar13) goto LAB_0081638c;
        }
        param_1[1] = (ulong)puVar10;
      }
      param_4 = puVar2;
      if ((long)puVar4 - (long)param_2 < 1) {
        return param_2;
      }
    }
    puVar15 = (undefined8 *)((long)puVar10 + lVar5 * -4);
    lVar5 = (long)puVar10 - (long)((long)param_2 + lVar5 * 4);
    lVar14 = lVar5 >> 2;
    puVar2 = puVar10;
    if (puVar15 < puVar4) {
      lVar6 = lVar14 * -0x5555555555555555 + uVar17;
      uVar17 = (long)puVar4 + ~uVar16 + lVar6 * -0xc;
      if ((0x53 < uVar17) &&
         ((uVar3 = ((long)puVar4 + ~uVar16 + lVar6 * -0xc) / 0xc,
          (undefined8 *)(uVar16 + (lVar6 + uVar3) * 0xc + 0xc) <= puVar10 ||
          ((undefined8 *)((long)puVar10 + uVar3 * 0xc + 0xc) <= puVar15)))) {
        uVar16 = uVar17 / 0xc + 1;
        uVar3 = uVar16 & 0x3ffffffffffffff8;
        puVar9 = (undefined8 *)((long)puVar15 + uVar3 * 0xc);
        puVar2 = (undefined8 *)((long)puVar10 + uVar3 * 0xc);
        uVar17 = uVar3;
        puVar1 = puVar10;
        do {
          uVar21 = *puVar15;
          uVar20 = puVar15[3];
          uVar19 = puVar15[2];
          uVar25 = puVar15[9];
          uVar24 = puVar15[8];
          uVar23 = puVar15[0xb];
          uVar22 = puVar15[10];
          uVar27 = puVar15[5];
          uVar26 = puVar15[4];
          uVar29 = puVar15[7];
          uVar28 = puVar15[6];
          uVar17 = uVar17 - 8;
          puVar1[1] = puVar15[1];
          *puVar1 = uVar21;
          puVar1[3] = uVar20;
          puVar1[2] = uVar19;
          puVar1[9] = uVar25;
          puVar1[8] = uVar24;
          puVar1[0xb] = uVar23;
          puVar1[10] = uVar22;
          puVar1[5] = uVar27;
          puVar1[4] = uVar26;
          puVar1[7] = uVar29;
          puVar1[6] = uVar28;
          puVar1 = puVar1 + 0xc;
          puVar15 = puVar15 + 0xc;
        } while (uVar17 != 0);
        puVar15 = puVar9;
        if (uVar16 == uVar3) goto LAB_00816488;
      }
      do {
        *(undefined4 *)puVar2 = *(undefined4 *)puVar15;
        *(undefined4 *)((long)puVar2 + 4) = *(undefined4 *)((long)puVar15 + 4);
        puVar1 = (undefined8 *)((long)puVar15 + 0xc);
        *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(puVar15 + 1);
        puVar2 = (undefined8 *)((long)puVar2 + 0xc);
        puVar15 = puVar1;
      } while (puVar1 < puVar4);
    }
LAB_00816488:
    param_1[1] = (ulong)puVar2;
    if (lVar5 != 0) {
      lVar14 = lVar14 * 4;
      do {
        puVar4 = (undefined8 *)((long)param_2 + lVar14);
        if (puVar4 != puVar10) {
          *(undefined4 *)((long)puVar10 - 0xc) = *(undefined4 *)((long)puVar4 - 0xc);
          *(undefined4 *)(puVar10 + -1) = *(undefined4 *)(puVar4 + -1);
          *(undefined4 *)((long)puVar10 - 4) = *(undefined4 *)((long)puVar4 - 4);
        }
        lVar14 = lVar14 + -0xc;
        puVar10 = (undefined8 *)((long)puVar10 - 0xc);
      } while (lVar14 != 0);
    }
    puVar4 = param_2;
    if (param_4 == param_3) {
      return param_2;
    }
    do {
      if (param_3 != puVar4) {
        *(undefined4 *)puVar4 = *(undefined4 *)param_3;
        *(undefined4 *)((long)puVar4 + 4) = *(undefined4 *)((long)param_3 + 4);
        *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(param_3 + 1);
      }
      param_3 = (undefined8 *)((long)param_3 + 0xc);
      puVar4 = (undefined8 *)((long)puVar4 + 0xc);
    } while (param_4 != param_3);
    return param_2;
  }
  uVar3 = lVar18 + ((long)((long)puVar4 - uVar16) >> 2) * -0x5555555555555555;
  if (0x1555555555555555 < uVar3) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar11 = (long)(param_1[2] - uVar16) >> 2;
  uVar7 = lVar11 * 0x5555555555555556;
  if (uVar3 <= uVar7) {
    uVar3 = uVar7;
  }
  if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar11 * -0x5555555555555555)) {
    uVar3 = 0x1555555555555555;
  }
  if (uVar3 == 0) {
    lVar11 = 0;
  }
  else {
    if (0x1555555555555555 < uVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar11 = FUN_0068b3fc(uVar3 * 0xc);
  }
  puVar15 = (undefined8 *)(lVar11 + lVar6 * 4);
  puVar2 = (undefined8 *)((long)puVar15 + lVar5 * 4);
  puVar10 = puVar15;
  puVar4 = param_3;
  if ((lVar14 - 0xcU < 0x54) ||
     ((uVar7 = (lVar14 - 0xcU) / 0xc, puVar15 < (undefined8 *)((long)param_3 + uVar7 * 0xc + 0xc) &&
      (param_3 < (undefined8 *)(lVar11 + (uVar17 + uVar7) * 0xc + 0xc))))) {
LAB_008165c8:
    do {
      *(undefined4 *)puVar10 = *(undefined4 *)puVar4;
      *(undefined4 *)((long)puVar10 + 4) = *(undefined4 *)((long)puVar4 + 4);
      puVar1 = puVar4 + 1;
      puVar4 = (undefined8 *)((long)puVar4 + 0xc);
      *(undefined4 *)(puVar10 + 1) = *(undefined4 *)puVar1;
      puVar10 = (undefined8 *)((long)puVar10 + 0xc);
    } while (puVar10 != puVar2);
  }
  else {
    uVar8 = uVar7 + 1 & 0x3ffffffffffffff8;
    puVar10 = (undefined8 *)((long)puVar15 + uVar8 * 0xc);
    puVar4 = (undefined8 *)((long)param_3 + uVar8 * 0xc);
    uVar13 = uVar8;
    puVar1 = puVar15;
    do {
      puVar9 = param_3 + 1;
      uVar21 = *param_3;
      uVar20 = param_3[3];
      uVar19 = param_3[2];
      uVar25 = param_3[9];
      uVar24 = param_3[8];
      uVar23 = param_3[0xb];
      uVar22 = param_3[10];
      uVar27 = param_3[5];
      uVar26 = param_3[4];
      uVar29 = param_3[7];
      uVar28 = param_3[6];
      param_3 = param_3 + 0xc;
      uVar13 = uVar13 - 8;
      puVar1[1] = *puVar9;
      *puVar1 = uVar21;
      puVar1[3] = uVar20;
      puVar1[2] = uVar19;
      puVar1[5] = uVar27;
      puVar1[4] = uVar26;
      puVar1[7] = uVar29;
      puVar1[6] = uVar28;
      puVar1[9] = uVar25;
      puVar1[8] = uVar24;
      puVar1[0xb] = uVar23;
      puVar1[10] = uVar22;
      puVar1 = puVar1 + 0xc;
    } while (uVar13 != 0);
    if (uVar7 + 1 != uVar8) goto LAB_008165c8;
  }
  puVar9 = (undefined8 *)*param_1;
  puVar4 = puVar15;
  puVar10 = puVar15;
  puVar1 = param_2;
  if (puVar9 != param_2) {
    do {
      puVar12 = (undefined8 *)((long)puVar1 - 0xc);
      puVar4 = (undefined8 *)((long)puVar10 - 0xc);
      *(undefined4 *)puVar4 = *(undefined4 *)puVar12;
      *(undefined4 *)(puVar10 + -1) = *(undefined4 *)(puVar1 + -1);
      *(undefined4 *)((long)puVar10 - 4) = *(undefined4 *)((long)puVar1 - 4);
      puVar10 = puVar4;
      puVar1 = puVar12;
    } while (puVar9 != puVar12);
  }
  puVar10 = (undefined8 *)param_1[1];
  uVar3 = lVar11 + uVar3 * 0xc;
  if (puVar10 == param_2) {
    __ptr = (void *)*param_1;
    *param_1 = (ulong)puVar4;
    param_1[1] = (ulong)puVar2;
    param_1[2] = uVar3;
    goto joined_r0x008166f4;
  }
  uVar7 = (long)puVar10 + (~uVar17 * 0xc - uVar16);
  if ((uVar7 < 0x54) ||
     ((uVar13 = ((long)puVar10 + (~uVar17 * 0xc - uVar16)) / 0xc,
      puVar2 < (undefined8 *)(uVar16 + (uVar17 + uVar13) * 0xc + 0xc) &&
      (param_2 < (undefined8 *)(lVar11 + (lVar18 + uVar17 + uVar13) * 0xc + 0xc))))) {
LAB_008166a8:
    do {
      *(undefined4 *)puVar2 = *(undefined4 *)param_2;
      *(undefined4 *)((long)puVar2 + 4) = *(undefined4 *)((long)param_2 + 4);
      puVar9 = (undefined8 *)((long)param_2 + 0xc);
      *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(param_2 + 1);
      puVar1 = (undefined8 *)((long)puVar2 + 0xc);
      puVar2 = puVar1;
      param_2 = puVar9;
    } while (puVar9 != puVar10);
  }
  else {
    uVar16 = uVar7 / 0xc + 1;
    uVar7 = uVar16 & 0x3ffffffffffffff8;
    puVar1 = (undefined8 *)((long)puVar2 + uVar7 * 0xc);
    puVar9 = (undefined8 *)((long)param_2 + uVar7 * 0xc);
    uVar17 = uVar7;
    do {
      puVar12 = param_2 + 1;
      uVar21 = *param_2;
      uVar20 = param_2[3];
      uVar19 = param_2[2];
      uVar25 = param_2[9];
      uVar24 = param_2[8];
      uVar23 = param_2[0xb];
      uVar22 = param_2[10];
      uVar27 = param_2[5];
      uVar26 = param_2[4];
      uVar29 = param_2[7];
      uVar28 = param_2[6];
      param_2 = param_2 + 0xc;
      uVar17 = uVar17 - 8;
      puVar2[1] = *puVar12;
      *puVar2 = uVar21;
      puVar2[3] = uVar20;
      puVar2[2] = uVar19;
      puVar2[5] = uVar27;
      puVar2[4] = uVar26;
      puVar2[7] = uVar29;
      puVar2[6] = uVar28;
      puVar2[9] = uVar25;
      puVar2[8] = uVar24;
      puVar2[0xb] = uVar23;
      puVar2[10] = uVar22;
      puVar2 = puVar2 + 0xc;
    } while (uVar17 != 0);
    puVar2 = puVar1;
    param_2 = puVar9;
    if (uVar16 != uVar7) goto LAB_008166a8;
  }
  __ptr = (void *)*param_1;
  *param_1 = (ulong)puVar4;
  param_1[1] = (ulong)puVar1;
  param_1[2] = uVar3;
joined_r0x008166f4:
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  return puVar15;
}


// ==== 00816858  FUN_00816858  size=2072

undefined4 *
FUN_00816858(ulong *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  ulong uVar1;
  void *__ptr;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  ulong uVar8;
  ulong uVar9;
  undefined4 *puVar10;
  ulong uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined8 *puVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  long lVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  
  uVar20 = (long)param_4 - (long)param_3;
  if ((long)uVar20 < 1) {
    return param_2;
  }
  puVar7 = (undefined4 *)param_1[1];
  uVar21 = *param_1;
  lVar23 = (long)uVar20 >> 3;
  uVar22 = (long)param_2 - uVar21;
  if (lVar23 <= (long)(param_1[2] - (long)puVar7) >> 3) {
    uVar9 = (long)puVar7 - (long)param_2;
    puVar6 = param_4;
    puVar5 = puVar7;
    if ((long)uVar9 >> 3 < lVar23) {
      puVar6 = param_3 + ((long)uVar9 >> 3) * 2;
      if (puVar6 != param_4) {
        uVar8 = uVar9;
        if ((long)uVar9 < 0) {
          uVar8 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar8) {
          uVar8 = 1;
        }
        uVar11 = uVar22;
        if ((long)uVar22 < 0) {
          uVar11 = 0xffffffffffffffff;
        }
        uVar18 = uVar21 - (long)param_2;
        if (0 < (long)uVar11) {
          uVar11 = 1;
        }
        uVar16 = uVar18;
        if ((long)uVar18 <= (long)uVar22) {
          uVar16 = uVar22;
        }
        uVar16 = (uVar21 + uVar11 * (uVar16 >> 3) * 8) - (long)puVar7;
        uVar11 = uVar9;
        if ((long)uVar9 <= (long)uVar16) {
          uVar11 = uVar16;
        }
        uVar8 = uVar8 * (uVar11 >> 3);
        uVar11 = (long)param_4 + (~uVar8 * 8 - (long)param_3);
        puVar13 = puVar7;
        puVar14 = puVar6;
        if (0x37 < uVar11) {
          uVar16 = uVar9;
          if ((long)uVar9 < 0) {
            uVar16 = 0xffffffffffffffff;
          }
          if (0 < (long)uVar16) {
            uVar16 = 1;
          }
          uVar17 = uVar22;
          if ((long)uVar22 < 0) {
            uVar17 = 0xffffffffffffffff;
          }
          if (0 < (long)uVar17) {
            uVar17 = 1;
          }
          if ((long)uVar18 <= (long)uVar22) {
            uVar18 = uVar22;
          }
          uVar17 = (uVar21 + uVar17 * (uVar18 >> 3) * 8) - (long)puVar7;
          uVar18 = uVar9;
          if ((long)uVar9 <= (long)uVar17) {
            uVar18 = uVar17;
          }
          uVar16 = uVar16 * (uVar18 >> 3);
          uVar18 = (long)param_4 + (~uVar16 * 8 - (long)param_3) >> 3;
          if ((param_3 + (uVar18 + uVar16) * 2 + 2 <= puVar7) || (puVar7 + uVar18 * 2 + 2 <= puVar6)
             ) {
            uVar11 = (uVar11 >> 3) + 1;
            uVar18 = uVar11 & 0x3ffffffffffffff8;
            puVar2 = (undefined8 *)(puVar7 + 8);
            puVar15 = (undefined8 *)(param_3 + uVar8 * 2 + 8);
            uVar8 = uVar18;
            do {
              uVar26 = puVar15[-4];
              uVar25 = puVar15[-1];
              uVar24 = puVar15[-2];
              uVar30 = puVar15[1];
              uVar29 = *puVar15;
              uVar28 = puVar15[3];
              uVar27 = puVar15[2];
              uVar8 = uVar8 - 8;
              puVar2[-3] = puVar15[-3];
              puVar2[-4] = uVar26;
              puVar2[-1] = uVar25;
              puVar2[-2] = uVar24;
              puVar2[1] = uVar30;
              *puVar2 = uVar29;
              puVar2[3] = uVar28;
              puVar2[2] = uVar27;
              puVar2 = puVar2 + 8;
              puVar15 = puVar15 + 8;
            } while (uVar8 != 0);
            puVar5 = puVar7 + uVar18 * 2;
            puVar13 = puVar7 + uVar18 * 2;
            puVar14 = puVar6 + uVar18 * 2;
            if (uVar11 == uVar18) goto LAB_00816d54;
          }
        }
        do {
          *puVar13 = *puVar14;
          puVar10 = puVar14 + 2;
          puVar13[1] = puVar14[1];
          puVar5 = puVar13 + 2;
          puVar13 = puVar13 + 2;
          puVar14 = puVar10;
        } while (puVar10 != param_4);
      }
LAB_00816d54:
      param_1[1] = (ulong)puVar5;
      if ((long)uVar9 < 1) {
        return param_2;
      }
    }
    puVar13 = puVar5 + lVar23 * -2;
    uVar9 = (long)puVar5 - (long)(param_2 + lVar23 * 2);
    puVar14 = puVar5;
    if (puVar13 < puVar7) {
      uVar8 = uVar22;
      if ((long)uVar22 < 0) {
        uVar8 = 0xffffffffffffffff;
      }
      uVar11 = uVar21 - (long)param_2;
      if (0 < (long)uVar8) {
        uVar8 = 1;
      }
      uVar18 = uVar11;
      if ((long)uVar11 <= (long)uVar22) {
        uVar18 = uVar22;
      }
      uVar16 = uVar9;
      if ((long)uVar9 < 0) {
        uVar16 = 0xffffffffffffffff;
      }
      lVar23 = uVar8 * (uVar18 >> 3);
      if (0 < (long)uVar16) {
        uVar16 = 1;
      }
      uVar8 = uVar20;
      if ((long)uVar20 < 0) {
        uVar8 = 0xffffffffffffffff;
      }
      uVar18 = (long)param_3 - (long)param_4;
      if (0 < (long)uVar8) {
        uVar8 = 1;
      }
      uVar17 = uVar18;
      if ((long)uVar18 <= (long)uVar20) {
        uVar17 = uVar20;
      }
      uVar17 = (uVar21 + uVar8 * (uVar17 >> 3) * 8 + lVar23 * 8) - (long)puVar5;
      if ((long)uVar17 <= (long)uVar9) {
        uVar17 = uVar9;
      }
      uVar17 = (long)puVar7 + ~uVar21 + (lVar23 + uVar16 * (uVar17 >> 3)) * -8;
      if (0x37 < uVar17) {
        uVar19 = uVar22;
        if ((long)uVar22 < 0) {
          uVar19 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar19) {
          uVar19 = 1;
        }
        if ((long)uVar11 <= (long)uVar22) {
          uVar11 = uVar22;
        }
        uVar1 = uVar9;
        if ((long)uVar9 < 0) {
          uVar1 = 0xffffffffffffffff;
        }
        lVar4 = uVar19 * (uVar11 >> 3);
        if (0 < (long)uVar1) {
          uVar1 = 1;
        }
        uVar11 = uVar20;
        if ((long)uVar20 < 0) {
          uVar11 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar11) {
          uVar11 = 1;
        }
        uVar19 = uVar18;
        if ((long)uVar18 <= (long)uVar20) {
          uVar19 = uVar20;
        }
        uVar11 = (uVar21 + uVar11 * (uVar19 >> 3) * 8 + lVar4 * 8) - (long)puVar5;
        if ((long)uVar11 <= (long)uVar9) {
          uVar11 = uVar9;
        }
        lVar3 = uVar1 * (uVar11 >> 3);
        uVar11 = (long)puVar7 + ~uVar21 + (lVar4 + lVar3) * -8 >> 3;
        if (((undefined4 *)(uVar21 + (uVar11 + lVar4 + lVar3) * 8 + 8) <= puVar5) ||
           (puVar5 + uVar11 * 2 + 2 <= puVar13)) {
          uVar11 = (uVar17 >> 3) + 1;
          if ((long)uVar18 <= (long)uVar20) {
            uVar18 = uVar20;
          }
          uVar8 = (uVar21 + uVar8 * (uVar18 >> 3) * 8 + lVar23 * 8) - (long)puVar5;
          if ((long)uVar8 <= (long)uVar9) {
            uVar8 = uVar9;
          }
          uVar18 = uVar11 & 0x3ffffffffffffff8;
          puVar13 = puVar13 + uVar18 * 2;
          puVar14 = puVar5 + uVar18 * 2;
          puVar2 = (undefined8 *)(puVar5 + 8);
          puVar15 = (undefined8 *)(uVar21 + (lVar23 + uVar16 * (uVar8 >> 3)) * 8 + 0x20);
          uVar8 = uVar18;
          do {
            uVar26 = puVar15[-4];
            uVar25 = puVar15[-1];
            uVar24 = puVar15[-2];
            uVar30 = puVar15[1];
            uVar29 = *puVar15;
            uVar28 = puVar15[3];
            uVar27 = puVar15[2];
            uVar8 = uVar8 - 8;
            puVar2[-3] = puVar15[-3];
            puVar2[-4] = uVar26;
            puVar2[-1] = uVar25;
            puVar2[-2] = uVar24;
            puVar2[1] = uVar30;
            *puVar2 = uVar29;
            puVar2[3] = uVar28;
            puVar2[2] = uVar27;
            puVar2 = puVar2 + 8;
            puVar15 = puVar15 + 8;
          } while (uVar8 != 0);
          if (uVar11 == uVar18) goto LAB_00816f4c;
        }
      }
      do {
        *puVar14 = *puVar13;
        puVar10 = puVar13 + 1;
        puVar13 = puVar13 + 2;
        puVar14[1] = *puVar10;
        puVar14 = puVar14 + 2;
      } while (puVar13 < puVar7);
    }
LAB_00816f4c:
    param_1[1] = (ulong)puVar14;
    if (uVar9 != 0) {
      uVar8 = uVar9;
      if ((long)uVar9 < 0) {
        uVar8 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar8) {
        uVar8 = 1;
      }
      uVar11 = uVar20;
      if ((long)uVar20 < 0) {
        uVar11 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar11) {
        uVar11 = 1;
      }
      uVar18 = (long)param_3 - (long)param_4;
      if ((long)param_3 - (long)param_4 <= (long)uVar20) {
        uVar18 = uVar20;
      }
      uVar20 = uVar22;
      if ((long)uVar22 < 0) {
        uVar20 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar20) {
        uVar20 = 1;
      }
      uVar16 = uVar21 - (long)param_2;
      if ((long)(uVar21 - (long)param_2) <= (long)uVar22) {
        uVar16 = uVar22;
      }
      uVar20 = (uVar21 + uVar11 * (uVar18 >> 3) * 8 + uVar20 * (uVar16 >> 3) * 8) - (long)puVar5;
      if ((long)uVar20 <= (long)uVar9) {
        uVar20 = uVar9;
      }
      lVar23 = uVar8 * (uVar20 >> 3) * 8;
      do {
        puVar7 = (undefined4 *)((long)param_2 + lVar23);
        if (puVar7 != puVar5) {
          puVar5[-2] = puVar7[-2];
          puVar5[-1] = puVar7[-1];
        }
        lVar23 = lVar23 + -8;
        puVar5 = puVar5 + -2;
      } while (lVar23 != 0);
    }
    puVar7 = param_2;
    if (puVar6 == param_3) {
      return param_2;
    }
    do {
      if (param_3 != puVar7) {
        *puVar7 = *param_3;
        puVar7[1] = param_3[1];
      }
      param_3 = param_3 + 2;
      puVar7 = puVar7 + 2;
    } while (puVar6 != param_3);
    return param_2;
  }
  uVar9 = lVar23 + ((long)((long)puVar7 - uVar21) >> 3);
  if (uVar9 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar4 = param_1[2] - uVar21;
  uVar8 = lVar4 >> 2;
  if (uVar9 <= uVar8) {
    uVar9 = uVar8;
  }
  if (0xffffffffffffffe < (ulong)(lVar4 >> 3)) {
    uVar9 = 0x1fffffffffffffff;
  }
  if (uVar9 == 0) {
    lVar4 = 0;
  }
  else {
    if (uVar9 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar4 = FUN_0068b3fc(uVar9 << 3);
  }
  uVar8 = (long)param_3 - (long)param_4;
  puVar7 = (undefined4 *)(lVar4 + ((long)uVar22 >> 3) * 8);
  uVar11 = uVar20;
  if ((long)uVar20 < 0) {
    uVar11 = 0xffffffffffffffff;
  }
  if (0 < (long)uVar11) {
    uVar11 = 1;
  }
  uVar18 = uVar8;
  if ((long)uVar8 <= (long)uVar20) {
    uVar18 = uVar20;
  }
  uVar11 = uVar11 * (uVar18 >> 3) * 8 - 8;
  puVar5 = puVar7 + lVar23 * 2;
  puVar6 = puVar7;
  if (uVar11 < 0x38) {
LAB_00816aac:
    do {
      *puVar6 = *param_3;
      puVar13 = param_3 + 1;
      param_3 = param_3 + 2;
      puVar6[1] = *puVar13;
      puVar6 = puVar6 + 2;
    } while (puVar6 != puVar5);
  }
  else {
    uVar18 = uVar20;
    if ((long)uVar20 < 0) {
      uVar18 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar18) {
      uVar18 = 1;
    }
    uVar16 = uVar8;
    if ((long)uVar8 <= (long)uVar20) {
      uVar16 = uVar20;
    }
    lVar23 = uVar18 * (uVar16 >> 3);
    uVar18 = uVar22;
    if ((long)uVar22 < 0) {
      uVar18 = 0xffffffffffffffff;
    }
    uVar16 = uVar21 - (long)param_2;
    if (0 < (long)uVar18) {
      uVar18 = 1;
    }
    uVar17 = uVar16;
    if ((long)uVar16 <= (long)uVar22) {
      uVar17 = uVar22;
    }
    if ((puVar7 < param_3 + lVar23 * 2) &&
       (param_3 < (undefined4 *)(lVar4 + (uVar18 * (uVar17 >> 3) + (lVar23 * 8 - 8U >> 3)) * 8 + 8))
       ) goto LAB_00816aac;
    uVar11 = (uVar11 >> 3) + 1;
    uVar18 = uVar22;
    if ((long)uVar22 < 0) {
      uVar18 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar18) {
      uVar18 = 1;
    }
    if ((long)uVar16 <= (long)uVar22) {
      uVar16 = uVar22;
    }
    uVar17 = uVar11 & 0x3ffffffffffffff8;
    puVar2 = (undefined8 *)(param_3 + 8);
    param_3 = param_3 + uVar17 * 2;
    puVar6 = puVar7 + uVar17 * 2;
    puVar15 = (undefined8 *)(lVar4 + uVar18 * (uVar16 >> 3) * 8 + 0x20);
    uVar18 = uVar17;
    do {
      uVar26 = puVar2[-4];
      uVar25 = puVar2[-1];
      uVar24 = puVar2[-2];
      uVar30 = puVar2[1];
      uVar29 = *puVar2;
      uVar28 = puVar2[3];
      uVar27 = puVar2[2];
      uVar18 = uVar18 - 8;
      puVar15[-3] = puVar2[-3];
      puVar15[-4] = uVar26;
      puVar15[-1] = uVar25;
      puVar15[-2] = uVar24;
      puVar15[1] = uVar30;
      *puVar15 = uVar29;
      puVar15[3] = uVar28;
      puVar15[2] = uVar27;
      puVar2 = puVar2 + 8;
      puVar15 = puVar15 + 8;
    } while (uVar18 != 0);
    if (uVar11 != uVar17) goto LAB_00816aac;
  }
  puVar10 = (undefined4 *)*param_1;
  puVar6 = puVar7;
  puVar13 = puVar7;
  puVar14 = param_2;
  if (puVar10 != param_2) {
    do {
      puVar12 = puVar14 + -2;
      puVar6 = puVar13 + -2;
      *puVar6 = *puVar12;
      puVar13[-1] = puVar14[-1];
      puVar13 = puVar6;
      puVar14 = puVar12;
    } while (puVar10 != puVar12);
  }
  puVar13 = (undefined4 *)param_1[1];
  if (puVar13 != param_2) {
    uVar11 = uVar22;
    if ((long)uVar22 < 0) {
      uVar11 = 0xffffffffffffffff;
    }
    uVar18 = uVar21 - (long)param_2;
    if (0 < (long)uVar11) {
      uVar11 = 1;
    }
    uVar16 = uVar18;
    if ((long)uVar18 <= (long)uVar22) {
      uVar16 = uVar22;
    }
    uVar11 = uVar11 * (uVar16 >> 3);
    uVar16 = (long)puVar13 + (~uVar11 * 8 - uVar21);
    if (0x37 < uVar16) {
      uVar17 = uVar22;
      if ((long)uVar22 < 0) {
        uVar17 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar17) {
        uVar17 = 1;
      }
      if ((long)uVar18 <= (long)uVar22) {
        uVar18 = uVar22;
      }
      uVar22 = uVar20;
      if ((long)uVar20 < 0) {
        uVar22 = 0xffffffffffffffff;
      }
      uVar17 = uVar17 * (uVar18 >> 3);
      if (0 < (long)uVar22) {
        uVar22 = 1;
      }
      uVar19 = (long)puVar13 + (~uVar17 * 8 - uVar21) >> 3;
      uVar18 = uVar8;
      if ((long)uVar8 <= (long)uVar20) {
        uVar18 = uVar20;
      }
      if (((undefined4 *)(uVar21 + (uVar19 + uVar17) * 8 + 8) <= puVar5) ||
         ((undefined4 *)(lVar4 + (uVar19 + uVar22 * (uVar18 >> 3) + uVar17) * 8 + 8) <= param_2)) {
        uVar22 = (uVar16 >> 3) + 1;
        uVar16 = uVar22 & 0x3ffffffffffffff8;
        puVar5 = puVar5 + uVar16 * 2;
        param_2 = param_2 + uVar16 * 2;
        uVar18 = uVar20;
        if ((long)uVar20 < 0) {
          uVar18 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar18) {
          uVar18 = 1;
        }
        if ((long)uVar8 <= (long)uVar20) {
          uVar8 = uVar20;
        }
        puVar2 = (undefined8 *)(lVar4 + (uVar11 + uVar18 * (uVar8 >> 3)) * 8 + 0x20);
        uVar20 = uVar16;
        puVar15 = (undefined8 *)(uVar21 + uVar11 * 8 + 0x20);
        do {
          uVar26 = puVar15[-4];
          uVar25 = puVar15[-1];
          uVar24 = puVar15[-2];
          uVar30 = puVar15[1];
          uVar29 = *puVar15;
          uVar28 = puVar15[3];
          uVar27 = puVar15[2];
          uVar20 = uVar20 - 8;
          puVar2[-3] = puVar15[-3];
          puVar2[-4] = uVar26;
          puVar2[-1] = uVar25;
          puVar2[-2] = uVar24;
          puVar2[1] = uVar30;
          *puVar2 = uVar29;
          puVar2[3] = uVar28;
          puVar2[2] = uVar27;
          puVar2 = puVar2 + 8;
          puVar15 = puVar15 + 8;
        } while (uVar20 != 0);
        if (uVar22 == uVar16) goto LAB_00816c48;
      }
    }
    do {
      *puVar5 = *param_2;
      puVar14 = param_2 + 1;
      param_2 = param_2 + 2;
      puVar5[1] = *puVar14;
      puVar5 = puVar5 + 2;
    } while (param_2 != puVar13);
  }
LAB_00816c48:
  __ptr = (void *)*param_1;
  *param_1 = (ulong)puVar6;
  param_1[1] = (ulong)puVar5;
  param_1[2] = lVar4 + uVar9 * 8;
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  return puVar7;
}


// ==== 008170c0  FUN_008170c0  size=276

void FUN_008170c0(long *param_1,undefined8 *param_2,ulong param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  float local_98;
  undefined4 uStack_94;
  undefined8 local_90;
  float fStack_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 auStack_70 [8];
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_3 != 0) {
    if (param_3 >> 0x3a != 0) {
                    /* try { // try from 008171c8 to 008171d3 has its CatchHandler @ 008171d4 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 008170f4 to 008170f7 has its CatchHandler @ 008171d4 */
    lVar3 = FUN_0068b3fc(param_3 << 6);
    *param_1 = lVar3;
    param_1[1] = lVar3;
    param_1[2] = lVar3 + param_3 * 0x40;
    do {
      uStack_78 = param_2[7];
      uStack_80 = param_2[6];
      uStack_a8 = param_2[1];
      local_b0 = *param_2;
      local_98 = (float)param_2[3];
      fStack_88 = (float)param_2[5];
      local_a0 = CONCAT44(-(float)((ulong)param_2[2] >> 0x20),-(float)param_2[2]);
      local_90 = CONCAT44(-(float)((ulong)param_2[4] >> 0x20),-(float)param_2[4]);
      _local_98 = CONCAT44((int)((ulong)param_2[3] >> 0x20),-local_98);
      _fStack_88 = CONCAT44((int)((ulong)param_2[5] >> 0x20),-fStack_88);
      uVar4 = FUN_00784bdc(&local_b0,auStack_70);
      puVar2 = (undefined8 *)param_1[1];
      puVar1 = auStack_70;
      if ((uVar4 & 1) == 0) {
        puVar1 = &local_b0;
      }
      uStack_c8 = puVar1[5];
      local_d0 = puVar1[4];
      uStack_b8 = puVar1[7];
      uStack_c0 = puVar1[6];
      uStack_e8 = puVar1[1];
      local_f0 = *puVar1;
      uStack_d8 = puVar1[3];
      uStack_e0 = puVar1[2];
      if (puVar2 < (undefined8 *)param_1[2]) {
        puVar2[5] = uStack_c8;
        puVar2[4] = local_d0;
        puVar2[7] = uStack_b8;
        puVar2[6] = uStack_c0;
        puVar2[1] = uStack_e8;
        *puVar2 = local_f0;
        puVar2[3] = uStack_d8;
        puVar2[2] = uStack_e0;
        param_1[1] = (long)(puVar2 + 8);
      }
      else {
                    /* try { // try from 008171a4 to 008171af has its CatchHandler @ 008171d8 */
        FUN_008171f4(param_1,&local_f0);
      }
      param_3 = param_3 - 1;
      param_2 = param_2 + 8;
    } while (param_3 != 0);
  }
  return;
}


// ==== 008171f4  FUN_008171f4  size=252

void FUN_008171f4(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *__ptr;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  puVar3 = (undefined8 *)*param_1;
  __ptr = (undefined8 *)param_1[1];
  lVar9 = (long)__ptr - (long)puVar3 >> 6;
  uVar1 = lVar9 + 1;
  if (uVar1 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar7 = param_1[2] - (long)puVar3 >> 5;
  if (uVar1 <= uVar7) {
    uVar1 = uVar7;
  }
  if (0x1fffffffffffffe < (ulong)(param_1[2] - (long)puVar3 >> 6)) {
    uVar1 = 0x3ffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar4 = 0;
  }
  else {
    if (uVar1 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar4 = FUN_0068b3fc(uVar1 << 6);
  }
  uVar10 = param_2[4];
  uVar12 = param_2[7];
  uVar11 = param_2[6];
  uVar14 = param_2[1];
  uVar13 = *param_2;
  uVar16 = param_2[3];
  uVar15 = param_2[2];
  puVar6 = (undefined8 *)(lVar4 + lVar9 * 0x40);
  puVar2 = puVar6 + 8;
  puVar6[5] = param_2[5];
  puVar6[4] = uVar10;
  puVar6[7] = uVar12;
  puVar6[6] = uVar11;
  puVar6[1] = uVar14;
  *puVar6 = uVar13;
  puVar6[3] = uVar16;
  puVar6[2] = uVar15;
  puVar5 = puVar6;
  if (__ptr != puVar3) {
    do {
      uVar10 = __ptr[-4];
      uVar12 = __ptr[-1];
      uVar11 = __ptr[-2];
      puVar8 = __ptr + -8;
      uVar14 = __ptr[-7];
      uVar13 = *puVar8;
      uVar16 = __ptr[-5];
      uVar15 = __ptr[-6];
      puVar5[-3] = __ptr[-3];
      puVar5[-4] = uVar10;
      puVar5[-1] = uVar12;
      puVar5[-2] = uVar11;
      puVar6 = puVar5 + -8;
      puVar5[-7] = uVar14;
      *puVar6 = uVar13;
      puVar5[-5] = uVar16;
      puVar5[-6] = uVar15;
      puVar5 = puVar6;
      __ptr = puVar8;
    } while (puVar3 != puVar8);
    __ptr = (undefined8 *)*param_1;
  }
  *param_1 = (long)puVar6;
  param_1[1] = (long)puVar2;
  param_1[2] = lVar4 + uVar1 * 0x40;
  if (__ptr != (undefined8 *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 008172f0  FUN_008172f0  size=272

undefined8
FUN_008172f0(undefined4 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  
  if ((*(ulong *)(param_1 + 2) & 0xffff000000) != 0x101000000) {
switchD_00817348_default:
    return 0;
  }
  uVar1 = FUN_0185b134();
  switch(uVar1) {
  case 1:
    FUN_00817570(*(undefined8 *)(*(long *)(param_1 + 6) + 0x10),*param_1,param_1[1],param_2,param_3,
                 param_4,*(undefined4 *)(*(long *)(param_1 + 6) + 0x28));
    break;
  case 2:
    FUN_008176c0(*(undefined8 *)(*(long *)(param_1 + 6) + 0x10),*param_1,param_1[1],param_2,param_3,
                 param_4,*(undefined4 *)(*(long *)(param_1 + 6) + 0x28));
    break;
  case 3:
    FUN_00817810(*(undefined8 *)(*(long *)(param_1 + 6) + 0x10),*param_1,param_1[1],param_2,param_3,
                 param_4,*(undefined4 *)(*(long *)(param_1 + 6) + 0x28));
    break;
  case 4:
    FUN_00817964(*(undefined8 *)(*(long *)(param_1 + 6) + 0x10),*param_1,param_1[1],param_2,param_3,
                 param_4,*(undefined4 *)(*(long *)(param_1 + 6) + 0x28));
    break;
  default:
    goto switchD_00817348_default;
  }
  return 1;
}


// ==== 00817400  FUN_00817400  size=368

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00817400(undefined4 *param_1,undefined8 param_2,uint *param_3)

{
  uint *puVar1;
  undefined4 uVar2;
  uint local_34;
  undefined8 local_30;
  undefined8 uStack_28;
  
  if ((*(ulong *)(param_1 + 2) & 0xffff000000) != 0x101000000) {
switchD_00817454_default:
    return 0;
  }
  uVar2 = FUN_0185b134();
  switch(uVar2) {
  case 1:
    puVar1 = &local_34;
    if (param_3 != (uint *)0x0) {
      puVar1 = param_3;
    }
    local_34 = local_34 & 0xffffff00;
    uStack_28 = _UNK_00410838;
    local_30 = _DAT_00410830;
    FUN_00818348(*(undefined8 *)(*(long *)(param_1 + 6) + 0x10),*param_1,param_1[1],param_2,puVar1,
                 &local_30,*(undefined4 *)(*(long *)(param_1 + 6) + 0x28));
    break;
  case 2:
    puVar1 = &local_34;
    if (param_3 != (uint *)0x0) {
      puVar1 = param_3;
    }
    local_34 = local_34 & 0xffff0000;
    uStack_28 = _UNK_00410838;
    local_30 = _DAT_00410830;
    FUN_0081874c(*(undefined8 *)(*(long *)(param_1 + 6) + 0x10),*param_1,param_1[1],param_2,puVar1,
                 &local_30,*(undefined4 *)(*(long *)(param_1 + 6) + 0x28));
    break;
  case 3:
    puVar1 = &local_34;
    if (param_3 != (uint *)0x0) {
      puVar1 = param_3;
    }
    local_34 = local_34 & 0xff000000;
    uStack_28 = _UNK_00410838;
    local_30 = _DAT_00410830;
    FUN_00818c48(*(undefined8 *)(*(long *)(param_1 + 6) + 0x10),*param_1,param_1[1],param_2,puVar1,
                 &local_30,*(undefined4 *)(*(long *)(param_1 + 6) + 0x28));
    break;
  case 4:
    puVar1 = &local_34;
    if (param_3 != (uint *)0x0) {
      puVar1 = param_3;
    }
    local_34 = 0;
    uStack_28 = _UNK_00410838;
    local_30 = _DAT_00410830;
    FUN_00819208(*(undefined8 *)(*(long *)(param_1 + 6) + 0x10),*param_1,param_1[1],param_2,puVar1,
                 &local_30,*(undefined4 *)(*(long *)(param_1 + 6) + 0x28));
    break;
  default:
    goto switchD_00817454_default;
  }
  return 1;
}


// ==== 00817570  FUN_00817570  size=336

void FUN_00817570(undefined8 param_1,uint param_2,uint param_3,undefined8 *param_4,
                 undefined8 *param_5,undefined1 *param_6,undefined4 param_7)

{
  undefined1 *puVar1;
  uint uVar2;
  float fVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  undefined8 local_88;
  undefined8 local_80;
  undefined1 local_74 [4];
  
  uVar4 = *param_4;
  fVar6 = (float)*param_5 - (float)uVar4;
  fVar7 = (float)((ulong)*param_5 >> 0x20) - (float)((ulong)uVar4 >> 0x20);
  fVar8 = SQRT(fVar6 * fVar6 + fVar7 * fVar7);
  puVar1 = local_74;
  if (param_6 != (undefined1 *)0x0) {
    puVar1 = param_6;
  }
  local_74[0] = 0;
  if (1.0 <= fVar8) {
    uVar2 = 1;
    uVar9 = NEON_fmov(0xbf800000,4);
    while( true ) {
      fVar3 = (float)uVar4 + fVar6 * (1.0 / fVar8) * (float)(uVar2 - 1);
      fVar5 = (float)((ulong)uVar4 >> 0x20) + fVar7 * (1.0 / fVar8) * (float)(uVar2 - 1);
      local_80 = CONCAT44(fVar5,fVar3);
      if (((fVar5 <= (float)param_3) && (fVar3 <= (float)param_2)) &&
         (!(bool)((~((float)((ulong)uVar9 >> 0x20) <= fVar5) | ~((float)uVar9 <= fVar3)) & 1))) {
        local_88 = 0x100000001;
        FUN_00817ab4(param_1,param_2,param_3,&local_80,puVar1,&local_88,param_7);
      }
      if ((uint)(int)fVar8 < uVar2) break;
      uVar4 = *param_4;
      uVar2 = uVar2 + 1;
    }
  }
  else {
    local_80 = 0x100000001;
    FUN_00817ab4(param_1,param_2,param_3,param_4,puVar1,&local_80,param_7);
  }
  return;
}


// ==== 008176c0  FUN_008176c0  size=336

void FUN_008176c0(undefined8 param_1,uint param_2,uint param_3,undefined8 *param_4,
                 undefined8 *param_5,undefined2 *param_6,undefined4 param_7)

{
  undefined2 *puVar1;
  uint uVar2;
  float fVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  undefined8 local_88;
  undefined8 local_80;
  undefined2 local_74 [2];
  
  uVar4 = *param_4;
  fVar6 = (float)*param_5 - (float)uVar4;
  fVar7 = (float)((ulong)*param_5 >> 0x20) - (float)((ulong)uVar4 >> 0x20);
  fVar8 = SQRT(fVar6 * fVar6 + fVar7 * fVar7);
  puVar1 = local_74;
  if (param_6 != (undefined2 *)0x0) {
    puVar1 = param_6;
  }
  local_74[0] = 0;
  if (1.0 <= fVar8) {
    uVar2 = 1;
    uVar9 = NEON_fmov(0xbf800000,4);
    while( true ) {
      fVar3 = (float)uVar4 + fVar6 * (1.0 / fVar8) * (float)(uVar2 - 1);
      fVar5 = (float)((ulong)uVar4 >> 0x20) + fVar7 * (1.0 / fVar8) * (float)(uVar2 - 1);
      local_80 = CONCAT44(fVar5,fVar3);
      if (((fVar5 <= (float)param_3) && (fVar3 <= (float)param_2)) &&
         (!(bool)((~((float)((ulong)uVar9 >> 0x20) <= fVar5) | ~((float)uVar9 <= fVar3)) & 1))) {
        local_88 = 0x100000001;
        FUN_00817c3c(param_1,param_2,param_3,&local_80,puVar1,&local_88,param_7);
      }
      if ((uint)(int)fVar8 < uVar2) break;
      uVar4 = *param_4;
      uVar2 = uVar2 + 1;
    }
  }
  else {
    local_80 = 0x100000001;
    FUN_00817c3c(param_1,param_2,param_3,param_4,puVar1,&local_80,param_7);
  }
  return;
}


// ==== 00817810  FUN_00817810  size=340

void FUN_00817810(undefined8 param_1,uint param_2,uint param_3,undefined8 *param_4,
                 undefined8 *param_5,undefined2 *param_6,undefined4 param_7)

{
  undefined2 *puVar1;
  uint uVar2;
  float fVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  undefined8 local_88;
  undefined8 local_80;
  undefined2 local_74;
  undefined1 local_72;
  
  uVar4 = *param_4;
  fVar6 = (float)*param_5 - (float)uVar4;
  fVar7 = (float)((ulong)*param_5 >> 0x20) - (float)((ulong)uVar4 >> 0x20);
  fVar8 = SQRT(fVar6 * fVar6 + fVar7 * fVar7);
  puVar1 = &local_74;
  if (param_6 != (undefined2 *)0x0) {
    puVar1 = param_6;
  }
  local_72 = 0;
  local_74 = 0;
  if (1.0 <= fVar8) {
    uVar2 = 1;
    uVar9 = NEON_fmov(0xbf800000,4);
    while( true ) {
      fVar3 = (float)uVar4 + fVar6 * (1.0 / fVar8) * (float)(uVar2 - 1);
      fVar5 = (float)((ulong)uVar4 >> 0x20) + fVar7 * (1.0 / fVar8) * (float)(uVar2 - 1);
      local_80 = CONCAT44(fVar5,fVar3);
      if (((fVar5 <= (float)param_3) && (fVar3 <= (float)param_2)) &&
         (!(bool)((~((float)((ulong)uVar9 >> 0x20) <= fVar5) | ~((float)uVar9 <= fVar3)) & 1))) {
        local_88 = 0x100000001;
        FUN_00817e34(param_1,param_2,param_3,&local_80,puVar1,&local_88,param_7);
      }
      if ((uint)(int)fVar8 < uVar2) break;
      uVar4 = *param_4;
      uVar2 = uVar2 + 1;
    }
  }
  else {
    local_80 = 0x100000001;
    FUN_00817e34(param_1,param_2,param_3,param_4,puVar1,&local_80,param_7);
  }
  return;
}


// ==== 00817964  FUN_00817964  size=336

void FUN_00817964(undefined8 param_1,uint param_2,uint param_3,undefined8 *param_4,
                 undefined8 *param_5,undefined4 *param_6,undefined4 param_7)

{
  undefined4 *puVar1;
  uint uVar2;
  float fVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  undefined8 local_88;
  undefined8 local_80;
  undefined4 local_74;
  
  uVar4 = *param_4;
  fVar6 = (float)*param_5 - (float)uVar4;
  fVar7 = (float)((ulong)*param_5 >> 0x20) - (float)((ulong)uVar4 >> 0x20);
  fVar8 = SQRT(fVar6 * fVar6 + fVar7 * fVar7);
  puVar1 = &local_74;
  if (param_6 != (undefined4 *)0x0) {
    puVar1 = param_6;
  }
  local_74 = 0;
  if (1.0 <= fVar8) {
    uVar2 = 1;
    uVar9 = NEON_fmov(0xbf800000,4);
    while( true ) {
      fVar3 = (float)uVar4 + fVar6 * (1.0 / fVar8) * (float)(uVar2 - 1);
      fVar5 = (float)((ulong)uVar4 >> 0x20) + fVar7 * (1.0 / fVar8) * (float)(uVar2 - 1);
      local_80 = CONCAT44(fVar5,fVar3);
      if (((fVar5 <= (float)param_3) && (fVar3 <= (float)param_2)) &&
         (!(bool)((~((float)((ulong)uVar9 >> 0x20) <= fVar5) | ~((float)uVar9 <= fVar3)) & 1))) {
        local_88 = 0x100000001;
        FUN_00818090(param_1,param_2,param_3,&local_80,puVar1,&local_88,param_7);
      }
      if ((uint)(int)fVar8 < uVar2) break;
      uVar4 = *param_4;
      uVar2 = uVar2 + 1;
    }
  }
  else {
    local_80 = 0x100000001;
    FUN_00818090(param_1,param_2,param_3,param_4,puVar1,&local_80,param_7);
  }
  return;
}


// ==== 00817ab4  FUN_00817ab4  size=392

void FUN_00817ab4(long param_1,uint param_2,uint param_3,float *param_4,byte *param_5,int *param_6,
                 int param_7)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined1 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  
  uVar7 = (uint)(*param_4 + -0.5);
  uVar9 = (uint)(param_4[1] + -0.5);
  uVar3 = param_6[1] * param_6[1];
  iVar8 = (int)((((float)(int)uVar7 + 1.5) - *param_4) + 64.0);
  uVar2 = uVar3 * 0x4000;
  iVar10 = (int)((((float)(int)uVar9 + 1.5) - param_4[1]) + 64.0);
  iVar5 = (uVar3 & 0x3ffff) * 0x2000;
  if (uVar9 < param_3) {
    lVar1 = param_1 + (ulong)((param_7 + param_2) * uVar9);
    if (uVar7 < param_2) {
      iVar4 = *param_6 * iVar8 * *param_6 * iVar10;
      uVar6 = 0;
      if (uVar2 != 0) {
        uVar6 = (undefined1)
                ((iVar5 + iVar4 * (uint)*param_5 +
                 (uVar2 - iVar4) * (uint)*(byte *)(lVar1 + (ulong)uVar7)) / uVar2);
      }
      *(undefined1 *)(lVar1 + (ulong)uVar7) = uVar6;
    }
    uVar3 = uVar7 + 1;
    if (uVar3 < param_2) {
      iVar4 = *param_6 * (0x80 - iVar8) * *param_6 * iVar10;
      uVar6 = 0;
      if (uVar2 != 0) {
        uVar6 = (undefined1)
                ((iVar5 + iVar4 * (uint)*param_5 +
                 (uVar2 - iVar4) * (uint)*(byte *)(lVar1 + (ulong)uVar3)) / uVar2);
      }
      *(undefined1 *)(lVar1 + (ulong)uVar3) = uVar6;
    }
  }
  if (uVar9 + 1 < param_3) {
    param_1 = param_1 + (ulong)((uVar9 + 1) * (param_7 + param_2));
    if (uVar7 < param_2) {
      iVar4 = *param_6 * iVar8 * *param_6 * (0x80 - iVar10);
      uVar6 = 0;
      if (uVar2 != 0) {
        uVar6 = (undefined1)
                ((iVar5 + iVar4 * (uint)*param_5 +
                 (uVar2 - iVar4) * (uint)*(byte *)(param_1 + (ulong)uVar7)) / uVar2);
      }
      *(undefined1 *)(param_1 + (ulong)uVar7) = uVar6;
    }
    uVar7 = uVar7 + 1;
    if (uVar7 < param_2) {
      iVar8 = *param_6 * (0x80 - iVar8) * *param_6 * (0x80 - iVar10);
      uVar6 = 0;
      if (uVar2 != 0) {
        uVar6 = (undefined1)
                ((iVar5 + iVar8 * (uint)*param_5 +
                 (uVar2 - iVar8) * (uint)*(byte *)(param_1 + (ulong)uVar7)) / uVar2);
      }
      *(undefined1 *)(param_1 + (ulong)uVar7) = uVar6;
    }
  }
  return;
}


// ==== 00817c3c  FUN_00817c3c  size=504

void FUN_00817c3c(long param_1,uint param_2,uint param_3,float *param_4,byte *param_5,int *param_6,
                 int param_7)

{
  long lVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  
  uVar8 = (uint)(*param_4 + -0.5);
  uVar10 = (uint)(param_4[1] + -0.5);
  uVar4 = param_6[1] * param_6[1];
  iVar9 = (int)((((float)(int)uVar8 + 1.5) - *param_4) + 64.0);
  param_7 = param_7 + param_2 * 2;
  uVar3 = uVar4 * 0x4000;
  iVar11 = (int)((((float)(int)uVar10 + 1.5) - param_4[1]) + 64.0);
  iVar6 = (uVar4 & 0x3ffff) * 0x2000;
  if (uVar10 < param_3) {
    lVar1 = param_1 + (ulong)(param_7 * uVar10);
    if (uVar8 < param_2) {
      pbVar2 = (byte *)(lVar1 + (ulong)(uVar8 << 1));
      iVar5 = *param_6 * iVar9 * *param_6 * iVar11;
      bVar7 = 0;
      if (uVar3 != 0) {
        bVar7 = (byte)((iVar6 + (uVar3 - iVar5) * (uint)*pbVar2 + iVar5 * (uint)*param_5) / uVar3);
      }
      *pbVar2 = bVar7;
      bVar7 = 0;
      if (uVar3 != 0) {
        bVar7 = (byte)((iVar6 + (uVar3 - iVar5) * (uint)pbVar2[1] + iVar5 * (uint)param_5[1]) /
                      uVar3);
      }
      pbVar2[1] = bVar7;
    }
    if (uVar8 + 1 < param_2) {
      pbVar2 = (byte *)(lVar1 + (ulong)((uVar8 + 1) * 2));
      iVar5 = *param_6 * (0x80 - iVar9) * *param_6 * iVar11;
      bVar7 = 0;
      if (uVar3 != 0) {
        bVar7 = (byte)((iVar6 + (uVar3 - iVar5) * (uint)*pbVar2 + iVar5 * (uint)*param_5) / uVar3);
      }
      *pbVar2 = bVar7;
      bVar7 = 0;
      if (uVar3 != 0) {
        bVar7 = (byte)((iVar6 + (uVar3 - iVar5) * (uint)pbVar2[1] + iVar5 * (uint)param_5[1]) /
                      uVar3);
      }
      pbVar2[1] = bVar7;
    }
  }
  if (uVar10 + 1 < param_3) {
    param_1 = param_1 + (ulong)((uVar10 + 1) * param_7);
    if (uVar8 < param_2) {
      pbVar2 = (byte *)(param_1 + (ulong)(uVar8 << 1));
      iVar5 = *param_6 * iVar9 * *param_6 * (0x80 - iVar11);
      bVar7 = 0;
      if (uVar3 != 0) {
        bVar7 = (byte)((iVar6 + (uVar3 - iVar5) * (uint)*pbVar2 + iVar5 * (uint)*param_5) / uVar3);
      }
      *pbVar2 = bVar7;
      bVar7 = 0;
      if (uVar3 != 0) {
        bVar7 = (byte)((iVar6 + (uVar3 - iVar5) * (uint)pbVar2[1] + iVar5 * (uint)param_5[1]) /
                      uVar3);
      }
      pbVar2[1] = bVar7;
    }
    if (uVar8 + 1 < param_2) {
      pbVar2 = (byte *)(param_1 + (ulong)((uVar8 + 1) * 2));
      iVar9 = *param_6 * (0x80 - iVar9) * *param_6 * (0x80 - iVar11);
      bVar7 = 0;
      if (uVar3 != 0) {
        bVar7 = (byte)((iVar6 + (uVar3 - iVar9) * (uint)*pbVar2 + iVar9 * (uint)*param_5) / uVar3);
      }
      *pbVar2 = bVar7;
      bVar7 = 0;
      if (uVar3 != 0) {
        bVar7 = (byte)((iVar6 + (uVar3 - iVar9) * (uint)pbVar2[1] + iVar9 * (uint)param_5[1]) /
                      uVar3);
      }
      pbVar2[1] = bVar7;
    }
  }
  return;
}


// ==== 00817e34  FUN_00817e34  size=604

void FUN_00817e34(long param_1,uint param_2,uint param_3,float *param_4,byte *param_5,int *param_6,
                 int param_7)

{
  long lVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  
  uVar9 = (uint)(*param_4 + -0.5);
  uVar11 = (uint)(param_4[1] + -0.5);
  uVar4 = param_6[1] * param_6[1];
  iVar10 = (int)((((float)(int)uVar9 + 1.5) - *param_4) + 64.0);
  param_7 = param_2 * 3 + param_7;
  uVar3 = uVar4 * 0x4000;
  iVar12 = (int)((((float)(int)uVar11 + 1.5) - param_4[1]) + 64.0);
  iVar7 = (uVar4 & 0x3ffff) * 0x2000;
  if (uVar11 < param_3) {
    lVar1 = param_1 + (ulong)(param_7 * uVar11);
    if (uVar9 < param_2) {
      pbVar2 = (byte *)(lVar1 + (ulong)(uVar9 * 3));
      iVar5 = *param_6 * iVar10 * *param_6 * iVar12;
      iVar6 = uVar3 - iVar5;
      bVar8 = 0;
      if (uVar3 != 0) {
        bVar8 = (byte)((iVar7 + iVar6 * (uint)*pbVar2 + iVar5 * (uint)*param_5) / uVar3);
      }
      *pbVar2 = bVar8;
      bVar8 = 0;
      if (uVar3 != 0) {
        bVar8 = (byte)((iVar7 + iVar6 * (uint)pbVar2[1] + iVar5 * (uint)param_5[1]) / uVar3);
      }
      pbVar2[1] = bVar8;
      bVar8 = 0;
      if (uVar3 != 0) {
        bVar8 = (byte)((iVar7 + iVar6 * (uint)pbVar2[2] + iVar5 * (uint)param_5[2]) / uVar3);
      }
      pbVar2[2] = bVar8;
    }
    if (uVar9 + 1 < param_2) {
      pbVar2 = (byte *)(lVar1 + (ulong)((uVar9 + 1) * 3));
      iVar5 = *param_6 * (0x80 - iVar10) * *param_6 * iVar12;
      iVar6 = uVar3 - iVar5;
      bVar8 = 0;
      if (uVar3 != 0) {
        bVar8 = (byte)((iVar7 + iVar6 * (uint)*pbVar2 + iVar5 * (uint)*param_5) / uVar3);
      }
      *pbVar2 = bVar8;
      bVar8 = 0;
      if (uVar3 != 0) {
        bVar8 = (byte)((iVar7 + iVar6 * (uint)pbVar2[1] + iVar5 * (uint)param_5[1]) / uVar3);
      }
      pbVar2[1] = bVar8;
      bVar8 = 0;
      if (uVar3 != 0) {
        bVar8 = (byte)((iVar7 + iVar6 * (uint)pbVar2[2] + iVar5 * (uint)param_5[2]) / uVar3);
      }
      pbVar2[2] = bVar8;
    }
  }
  if (uVar11 + 1 < param_3) {
    param_1 = param_1 + (ulong)((uVar11 + 1) * param_7);
    if (uVar9 < param_2) {
      pbVar2 = (byte *)(param_1 + (ulong)(uVar9 * 3));
      iVar5 = *param_6 * iVar10 * *param_6 * (0x80 - iVar12);
      iVar6 = uVar3 - iVar5;
      bVar8 = 0;
      if (uVar3 != 0) {
        bVar8 = (byte)((iVar7 + iVar6 * (uint)*pbVar2 + iVar5 * (uint)*param_5) / uVar3);
      }
      *pbVar2 = bVar8;
      bVar8 = 0;
      if (uVar3 != 0) {
        bVar8 = (byte)((iVar7 + iVar6 * (uint)pbVar2[1] + iVar5 * (uint)param_5[1]) / uVar3);
      }
      pbVar2[1] = bVar8;
      bVar8 = 0;
      if (uVar3 != 0) {
        bVar8 = (byte)((iVar7 + iVar6 * (uint)pbVar2[2] + iVar5 * (uint)param_5[2]) / uVar3);
      }
      pbVar2[2] = bVar8;
    }
    if (uVar9 + 1 < param_2) {
      pbVar2 = (byte *)(param_1 + (ulong)((uVar9 + 1) * 3));
      iVar10 = *param_6 * (0x80 - iVar10) * *param_6 * (0x80 - iVar12);
      iVar12 = uVar3 - iVar10;
      bVar8 = 0;
      if (uVar3 != 0) {
        bVar8 = (byte)((iVar7 + iVar12 * (uint)*pbVar2 + iVar10 * (uint)*param_5) / uVar3);
      }
      *pbVar2 = bVar8;
      bVar8 = 0;
      if (uVar3 != 0) {
        bVar8 = (byte)((iVar7 + iVar12 * (uint)pbVar2[1] + iVar10 * (uint)param_5[1]) / uVar3);
      }
      pbVar2[1] = bVar8;
      bVar8 = 0;
      if (uVar3 != 0) {
        bVar8 = (byte)((iVar7 + iVar12 * (uint)pbVar2[2] + iVar10 * (uint)param_5[2]) / uVar3);
      }
      pbVar2[2] = bVar8;
    }
  }
  return;
}


// ==== 00818090  FUN_00818090  size=696

void FUN_00818090(long param_1,uint param_2,uint param_3,float *param_4,byte *param_5,int *param_6,
                 int param_7)

{
  long lVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  
  uVar9 = (uint)(*param_4 + -0.5);
  uVar11 = (uint)(param_4[1] + -0.5);
  uVar4 = param_6[1] * param_6[1];
  iVar10 = (int)((((float)(int)uVar9 + 1.5) - *param_4) + 64.0);
  param_7 = param_7 + param_2 * 4;
  uVar3 = uVar4 * 0x4000;
  iVar12 = (int)((((float)(int)uVar11 + 1.5) - param_4[1]) + 64.0);
  iVar7 = (uVar4 & 0x3ffff) * 0x2000;
  if (uVar11 < param_3) {
    lVar1 = param_1 + (ulong)(param_7 * uVar11);
    if (uVar9 < param_2) {
      pbVar2 = (byte *)(lVar1 + (ulong)(uVar9 << 2));
      iVar5 = *param_6 * iVar10 * *param_6 * iVar12;
      iVar6 = uVar3 - iVar5;
      bVar8 = 0;
      if (uVar3 != 0) {
        bVar8 = (byte)((iVar7 + iVar6 * (uint)*pbVar2 + iVar5 * (uint)*param_5) / uVar3);
      }
      *pbVar2 = bVar8;
      bVar8 = 0;
      if (uVar3 != 0) {
        bVar8 = (byte)((iVar7 + iVar6 * (uint)pbVar2[1] + iVar5 * (uint)param_5[1]) / uVar3);
      }
      pbVar2[1] = bVar8;
      bVar8 = 0;
      if (uVar3 != 0) {
        bVar8 = (byte)((iVar7 + iVar6 * (uint)pbVar2[2] + iVar5 * (uint)param_5[2]) / uVar3);
      }
      pbVar2[2] = bVar8;
      bVar8 = 0;
      if (uVar3 != 0) {
        bVar8 = (byte)((iVar7 + iVar6 * (uint)pbVar2[3] + iVar5 * (uint)param_5[3]) / uVar3);
      }
      pbVar2[3] = bVar8;
    }
    if (uVar9 + 1 < param_2) {
      pbVar2 = (byte *)(lVar1 + (ulong)((uVar9 + 1) * 4));
      iVar5 = *param_6 * (0x80 - iVar10) * *param_6 * iVar12;
      iVar6 = uVar3 - iVar5;
      bVar8 = 0;
      if (uVar3 != 0) {
        bVar8 = (byte)((iVar7 + iVar6 * (uint)*pbVar2 + iVar5 * (uint)*param_5) / uVar3);
      }
      *pbVar2 = bVar8;
      bVar8 = 0;
      if (uVar3 != 0) {
        bVar8 = (byte)((iVar7 + iVar6 * (uint)pbVar2[1] + iVar5 * (uint)param_5[1]) / uVar3);
      }
      pbVar2[1] = bVar8;
      bVar8 = 0;
      if (uVar3 != 0) {
        bVar8 = (byte)((iVar7 + iVar6 * (uint)pbVar2[2] + iVar5 * (uint)param_5[2]) / uVar3);
      }
      pbVar2[2] = bVar8;
      bVar8 = 0;
      if (uVar3 != 0) {
        bVar8 = (byte)((iVar7 + iVar6 * (uint)pbVar2[3] + iVar5 * (uint)param_5[3]) / uVar3);
      }
      pbVar2[3] = bVar8;
    }
  }
  if (uVar11 + 1 < param_3) {
    param_1 = param_1 + (ulong)((uVar11 + 1) * param_7);
    if (uVar9 < param_2) {
      pbVar2 = (byte *)(param_1 + (ulong)(uVar9 << 2));
      iVar5 = *param_6 * iVar10 * *param_6 * (0x80 - iVar12);
      iVar6 = uVar3 - iVar5;
      bVar8 = 0;
      if (uVar3 != 0) {
        bVar8 = (byte)((iVar7 + iVar6 * (uint)*pbVar2 + iVar5 * (uint)*param_5) / uVar3);
      }
      *pbVar2 = bVar8;
      bVar8 = 0;
      if (uVar3 != 0) {
        bVar8 = (byte)((iVar7 + iVar6 * (uint)pbVar2[1] + iVar5 * (uint)param_5[1]) / uVar3);
      }
      pbVar2[1] = bVar8;
      bVar8 = 0;
      if (uVar3 != 0) {
        bVar8 = (byte)((iVar7 + iVar6 * (uint)pbVar2[2] + iVar5 * (uint)param_5[2]) / uVar3);
      }
      pbVar2[2] = bVar8;
      bVar8 = 0;
      if (uVar3 != 0) {
        bVar8 = (byte)((iVar7 + iVar6 * (uint)pbVar2[3] + iVar5 * (uint)param_5[3]) / uVar3);
      }
      pbVar2[3] = bVar8;
    }
    if (uVar9 + 1 < param_2) {
      pbVar2 = (byte *)(param_1 + (ulong)((uVar9 + 1) * 4));
      iVar10 = *param_6 * (0x80 - iVar10) * *param_6 * (0x80 - iVar12);
      iVar12 = uVar3 - iVar10;
      bVar8 = 0;
      if (uVar3 != 0) {
        bVar8 = (byte)((iVar7 + iVar12 * (uint)*pbVar2 + iVar10 * (uint)*param_5) / uVar3);
      }
      *pbVar2 = bVar8;
      bVar8 = 0;
      if (uVar3 != 0) {
        bVar8 = (byte)((iVar7 + iVar12 * (uint)pbVar2[1] + iVar10 * (uint)param_5[1]) / uVar3);
      }
      pbVar2[1] = bVar8;
      bVar8 = 0;
      if (uVar3 != 0) {
        bVar8 = (byte)((iVar7 + iVar12 * (uint)pbVar2[2] + iVar10 * (uint)param_5[2]) / uVar3);
      }
      pbVar2[2] = bVar8;
      bVar8 = 0;
      if (uVar3 != 0) {
        bVar8 = (byte)((iVar7 + iVar12 * (uint)pbVar2[3] + iVar10 * (uint)param_5[3]) / uVar3);
      }
      pbVar2[3] = bVar8;
    }
  }
  return;
}


// ==== 00818348  FUN_00818348  size=1028

void FUN_00818348(long param_1,uint param_2,uint param_3,float *param_4,byte *param_5,int *param_6,
                 int param_7)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined1 uVar9;
  int iVar10;
  ulong uVar11;
  uint uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  ulong uVar22;
  
  uVar12 = (uint)(*param_4 + -0.5);
  iVar16 = (int)(param_4[1] + -0.5);
  uVar4 = param_6[3] * param_6[3];
  iVar5 = iVar16 + -1;
  iVar17 = (int)((((float)(int)uVar12 + 1.5) - *param_4) + 64.0);
  iVar10 = (int)((((float)iVar16 + 1.5) - param_4[1]) + 64.0);
  uVar11 = 0;
  uVar3 = uVar4 * 0x4000;
  iVar8 = (uVar4 & 0x3ffff) * 0x2000;
  uVar6 = uVar12 - 1;
  uVar13 = (ulong)uVar6;
  uVar4 = uVar12 + 1;
  uVar14 = (ulong)uVar4;
  uVar2 = uVar12 + 2;
  uVar15 = (ulong)uVar2;
  iVar16 = 0x80 - iVar10;
  iVar7 = 0x80 - iVar17;
  uVar18 = (param_7 + param_2) * iVar5;
  do {
    if ((uint)(iVar5 + (int)uVar11) < param_3) {
      lVar1 = param_1 + (ulong)uVar18;
      if ((uint)(uVar11 - 1) < 3) {
        uVar22 = uVar11 - 1 & 0xffffffff;
        if (uVar6 < param_2) {
          if (uVar11 < 3) {
            iVar19 = param_6[uVar11];
          }
          else {
            iVar19 = 0;
          }
          iVar19 = iVar19 * iVar17 * *param_6 * iVar10 +
                   param_6[uVar22] * iVar17 * *param_6 * iVar16;
          uVar9 = 0;
          if (uVar3 != 0) {
            uVar9 = (undefined1)
                    ((iVar8 + iVar19 * (uint)*param_5 +
                     (uVar3 - iVar19) * (uint)*(byte *)(lVar1 + uVar13)) / uVar3);
          }
          *(undefined1 *)(lVar1 + uVar13) = uVar9;
        }
        if (uVar12 < param_2) {
          if (uVar11 < 3) {
            iVar19 = param_6[uVar11];
            iVar21 = iVar19 * iVar7 * *param_6;
          }
          else {
            iVar21 = 0;
            iVar19 = 0;
          }
          iVar19 = (iVar21 + iVar19 * iVar17 * param_6[1]) * iVar10 +
                   (param_6[uVar22] * iVar17 * param_6[1] + param_6[uVar22] * iVar7 * *param_6) *
                   iVar16;
          uVar9 = 0;
          if (uVar3 != 0) {
            uVar9 = (undefined1)
                    ((iVar8 + iVar19 * (uint)*param_5 +
                     (uVar3 - iVar19) * (uint)*(byte *)(lVar1 + (ulong)uVar12)) / uVar3);
          }
          *(undefined1 *)(lVar1 + (ulong)uVar12) = uVar9;
        }
        if (uVar4 < param_2) {
          if (uVar11 < 3) {
            iVar19 = param_6[uVar11];
            iVar21 = iVar19 * iVar7 * param_6[1];
          }
          else {
            iVar21 = 0;
            iVar19 = 0;
          }
          iVar19 = (iVar21 + iVar19 * iVar17 * param_6[2]) * iVar10 +
                   (param_6[uVar22] * iVar17 * param_6[2] + param_6[uVar22] * iVar7 * param_6[1]) *
                   iVar16;
          uVar9 = 0;
          if (uVar3 != 0) {
            uVar9 = (undefined1)
                    ((iVar8 + iVar19 * (uint)*param_5 +
                     (uVar3 - iVar19) * (uint)*(byte *)(lVar1 + uVar14)) / uVar3);
          }
          *(undefined1 *)(lVar1 + uVar14) = uVar9;
        }
        if (uVar2 < param_2) {
          if (uVar11 < 3) {
            iVar19 = param_6[uVar11] * iVar7 * param_6[2];
          }
          else {
            iVar19 = 0;
          }
          iVar19 = iVar19 * iVar10 + param_6[uVar22] * iVar7 * param_6[2] * iVar16;
          uVar20 = iVar8 + iVar19 * (uint)*param_5 +
                   (uVar3 - iVar19) * (uint)*(byte *)(lVar1 + uVar15);
          goto LAB_00818410;
        }
      }
      else {
        if (uVar6 < param_2) {
          if (uVar11 < 3) {
            iVar19 = param_6[uVar11];
          }
          else {
            iVar19 = 0;
          }
          iVar19 = iVar19 * iVar17 * *param_6 * iVar10;
          uVar9 = 0;
          if (uVar3 != 0) {
            uVar9 = (undefined1)
                    ((iVar8 + iVar19 * (uint)*param_5 +
                     (uVar3 - iVar19) * (uint)*(byte *)(lVar1 + uVar13)) / uVar3);
          }
          *(undefined1 *)(lVar1 + uVar13) = uVar9;
        }
        if (uVar12 < param_2) {
          if (uVar11 < 3) {
            iVar19 = param_6[uVar11];
            iVar21 = iVar19 * iVar7 * *param_6;
          }
          else {
            iVar21 = 0;
            iVar19 = 0;
          }
          iVar19 = (iVar21 + iVar19 * iVar17 * param_6[1]) * iVar10;
          uVar9 = 0;
          if (uVar3 != 0) {
            uVar9 = (undefined1)
                    ((iVar8 + iVar19 * (uint)*param_5 +
                     (uVar3 - iVar19) * (uint)*(byte *)(lVar1 + (ulong)uVar12)) / uVar3);
          }
          *(undefined1 *)(lVar1 + (ulong)uVar12) = uVar9;
        }
        if (uVar4 < param_2) {
          if (uVar11 < 3) {
            iVar19 = param_6[uVar11];
            iVar21 = iVar19 * iVar7 * param_6[1];
          }
          else {
            iVar21 = 0;
            iVar19 = 0;
          }
          iVar19 = (iVar21 + iVar19 * iVar17 * param_6[2]) * iVar10;
          uVar9 = 0;
          if (uVar3 != 0) {
            uVar9 = (undefined1)
                    ((iVar8 + iVar19 * (uint)*param_5 +
                     (uVar3 - iVar19) * (uint)*(byte *)(lVar1 + uVar14)) / uVar3);
          }
          *(undefined1 *)(lVar1 + uVar14) = uVar9;
        }
        if (uVar2 < param_2) {
          if (uVar11 < 3) {
            iVar19 = param_6[uVar11] * iVar7 * param_6[2];
          }
          else {
            iVar19 = 0;
          }
          uVar20 = iVar8 + iVar19 * iVar10 * (uint)*param_5 +
                   (uVar3 - iVar19 * iVar10) * (uint)*(byte *)(lVar1 + uVar15);
LAB_00818410:
          uVar9 = 0;
          if (uVar3 != 0) {
            uVar9 = (undefined1)(uVar20 / uVar3);
          }
          *(undefined1 *)(lVar1 + uVar15) = uVar9;
        }
      }
    }
    uVar11 = uVar11 + 1;
    uVar18 = uVar18 + param_7 + param_2;
    if (uVar11 == 4) {
      return;
    }
  } while( true );
}


// ==== 0081874c  FUN_0081874c  size=1276

void FUN_0081874c(long param_1,uint param_2,uint param_3,float *param_4,byte *param_5,int *param_6,
                 int param_7)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  byte bVar10;
  undefined1 uVar11;
  ulong uVar12;
  ulong uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  ulong uVar22;
  
  uVar14 = (uint)(*param_4 + -0.5);
  iVar15 = (int)(param_4[1] + -0.5);
  param_7 = param_7 + param_2 * 2;
  uVar18 = param_6[3] * param_6[3];
  uVar6 = uVar14 - 1;
  uVar2 = uVar14 + 1;
  uVar3 = uVar14 + 2;
  iVar7 = iVar15 + -1;
  iVar16 = (int)((((float)(int)uVar14 + 1.5) - *param_4) + 64.0);
  iVar17 = (int)((((float)iVar15 + 1.5) - param_4[1]) + 64.0);
  uVar13 = 0;
  uVar5 = uVar18 * 0x4000;
  iVar9 = (uVar18 & 0x3ffff) * 0x2000;
  uVar12 = (ulong)(uVar3 * 2);
  iVar15 = 0x80 - iVar17;
  iVar8 = 0x80 - iVar16;
  uVar18 = param_7 * iVar7;
  do {
    if ((uint)(iVar7 + (int)uVar13) < param_3) {
      lVar1 = param_1 + (ulong)uVar18;
      if ((uint)(uVar13 - 1) < 3) {
        uVar22 = uVar13 - 1 & 0xffffffff;
        if (uVar6 < param_2) {
          if (uVar13 < 3) {
            iVar19 = param_6[uVar13];
          }
          else {
            iVar19 = 0;
          }
          pbVar4 = (byte *)(lVar1 + (ulong)(uVar6 * 2));
          iVar19 = iVar19 * iVar16 * *param_6 * iVar17 +
                   param_6[uVar22] * iVar16 * *param_6 * iVar15;
          bVar10 = 0;
          if (uVar5 != 0) {
            bVar10 = (byte)((iVar9 + (uVar5 - iVar19) * (uint)*pbVar4 + iVar19 * (uint)*param_5) /
                           uVar5);
          }
          *pbVar4 = bVar10;
          bVar10 = 0;
          if (uVar5 != 0) {
            bVar10 = (byte)((iVar9 + (uVar5 - iVar19) * (uint)pbVar4[1] + iVar19 * (uint)param_5[1])
                           / uVar5);
          }
          pbVar4[1] = bVar10;
        }
        if (uVar14 < param_2) {
          if (uVar13 < 3) {
            iVar19 = param_6[uVar13];
            iVar21 = iVar19 * iVar8 * *param_6;
          }
          else {
            iVar21 = 0;
            iVar19 = 0;
          }
          pbVar4 = (byte *)(lVar1 + (ulong)(uVar14 << 1));
          iVar19 = (iVar21 + iVar19 * iVar16 * param_6[1]) * iVar17 +
                   (param_6[uVar22] * iVar16 * param_6[1] + param_6[uVar22] * iVar8 * *param_6) *
                   iVar15;
          bVar10 = 0;
          if (uVar5 != 0) {
            bVar10 = (byte)((iVar9 + (uVar5 - iVar19) * (uint)*pbVar4 + iVar19 * (uint)*param_5) /
                           uVar5);
          }
          *pbVar4 = bVar10;
          bVar10 = 0;
          if (uVar5 != 0) {
            bVar10 = (byte)((iVar9 + (uVar5 - iVar19) * (uint)pbVar4[1] + iVar19 * (uint)param_5[1])
                           / uVar5);
          }
          pbVar4[1] = bVar10;
        }
        if (uVar2 < param_2) {
          if (uVar13 < 3) {
            iVar19 = param_6[uVar13];
            iVar21 = iVar19 * iVar8 * param_6[1];
          }
          else {
            iVar21 = 0;
            iVar19 = 0;
          }
          pbVar4 = (byte *)(lVar1 + (ulong)(uVar2 * 2));
          iVar19 = (iVar21 + iVar19 * iVar16 * param_6[2]) * iVar17 +
                   (param_6[uVar22] * iVar16 * param_6[2] + param_6[uVar22] * iVar8 * param_6[1]) *
                   iVar15;
          bVar10 = 0;
          if (uVar5 != 0) {
            bVar10 = (byte)((iVar9 + (uVar5 - iVar19) * (uint)*pbVar4 + iVar19 * (uint)*param_5) /
                           uVar5);
          }
          *pbVar4 = bVar10;
          bVar10 = 0;
          if (uVar5 != 0) {
            bVar10 = (byte)((iVar9 + (uVar5 - iVar19) * (uint)pbVar4[1] + iVar19 * (uint)param_5[1])
                           / uVar5);
          }
          pbVar4[1] = bVar10;
        }
        if (uVar3 < param_2) {
          if (uVar13 < 3) {
            iVar19 = param_6[uVar13] * iVar8 * param_6[2];
          }
          else {
            iVar19 = 0;
          }
          pbVar4 = (byte *)(lVar1 + uVar12);
          iVar19 = iVar19 * iVar17 + param_6[uVar22] * iVar8 * param_6[2] * iVar15;
          bVar10 = 0;
          if (uVar5 != 0) {
            bVar10 = (byte)((iVar9 + (uVar5 - iVar19) * (uint)*pbVar4 + iVar19 * (uint)*param_5) /
                           uVar5);
          }
          *pbVar4 = bVar10;
          uVar20 = iVar9 + (uVar5 - iVar19) * (uint)pbVar4[1] + iVar19 * (uint)param_5[1];
          goto LAB_00818844;
        }
      }
      else {
        if (uVar6 < param_2) {
          if (uVar13 < 3) {
            iVar19 = param_6[uVar13];
          }
          else {
            iVar19 = 0;
          }
          pbVar4 = (byte *)(lVar1 + (ulong)(uVar6 * 2));
          iVar19 = iVar19 * iVar16 * *param_6 * iVar17;
          bVar10 = 0;
          if (uVar5 != 0) {
            bVar10 = (byte)((iVar9 + (uVar5 - iVar19) * (uint)*pbVar4 + iVar19 * (uint)*param_5) /
                           uVar5);
          }
          *pbVar4 = bVar10;
          bVar10 = 0;
          if (uVar5 != 0) {
            bVar10 = (byte)((iVar9 + (uVar5 - iVar19) * (uint)pbVar4[1] + iVar19 * (uint)param_5[1])
                           / uVar5);
          }
          pbVar4[1] = bVar10;
        }
        if (uVar14 < param_2) {
          if (uVar13 < 3) {
            iVar19 = param_6[uVar13];
            iVar21 = iVar19 * iVar8 * *param_6;
          }
          else {
            iVar21 = 0;
            iVar19 = 0;
          }
          pbVar4 = (byte *)(lVar1 + (ulong)(uVar14 << 1));
          iVar19 = (iVar21 + iVar19 * iVar16 * param_6[1]) * iVar17;
          bVar10 = 0;
          if (uVar5 != 0) {
            bVar10 = (byte)((iVar9 + (uVar5 - iVar19) * (uint)*pbVar4 + iVar19 * (uint)*param_5) /
                           uVar5);
          }
          *pbVar4 = bVar10;
          bVar10 = 0;
          if (uVar5 != 0) {
            bVar10 = (byte)((iVar9 + (uVar5 - iVar19) * (uint)pbVar4[1] + iVar19 * (uint)param_5[1])
                           / uVar5);
          }
          pbVar4[1] = bVar10;
        }
        if (uVar2 < param_2) {
          if (uVar13 < 3) {
            iVar19 = param_6[uVar13];
            iVar21 = iVar19 * iVar8 * param_6[1];
          }
          else {
            iVar21 = 0;
            iVar19 = 0;
          }
          pbVar4 = (byte *)(lVar1 + (ulong)(uVar2 * 2));
          iVar19 = (iVar21 + iVar19 * iVar16 * param_6[2]) * iVar17;
          bVar10 = 0;
          if (uVar5 != 0) {
            bVar10 = (byte)((iVar9 + (uVar5 - iVar19) * (uint)*pbVar4 + iVar19 * (uint)*param_5) /
                           uVar5);
          }
          *pbVar4 = bVar10;
          bVar10 = 0;
          if (uVar5 != 0) {
            bVar10 = (byte)((iVar9 + (uVar5 - iVar19) * (uint)pbVar4[1] + iVar19 * (uint)param_5[1])
                           / uVar5);
          }
          pbVar4[1] = bVar10;
        }
        if (uVar3 < param_2) {
          if (uVar13 < 3) {
            iVar19 = param_6[uVar13] * iVar8 * param_6[2];
          }
          else {
            iVar19 = 0;
          }
          pbVar4 = (byte *)(lVar1 + uVar12);
          iVar19 = iVar19 * iVar17;
          bVar10 = 0;
          if (uVar5 != 0) {
            bVar10 = (byte)((iVar9 + (uVar5 - iVar19) * (uint)*pbVar4 + iVar19 * (uint)*param_5) /
                           uVar5);
          }
          *pbVar4 = bVar10;
          uVar20 = iVar9 + (uVar5 - iVar19) * (uint)pbVar4[1] + iVar19 * (uint)param_5[1];
LAB_00818844:
          uVar11 = 0;
          if (uVar5 != 0) {
            uVar11 = (undefined1)(uVar20 / uVar5);
          }
          *(undefined1 *)(lVar1 + uVar12 + 1) = uVar11;
        }
      }
    }
    uVar13 = uVar13 + 1;
    uVar18 = uVar18 + param_7;
    if (uVar13 == 4) {
      return;
    }
  } while( true );
}


// ==== 00818c48  FUN_00818c48  size=1472

void FUN_00818c48(long param_1,uint param_2,uint param_3,float *param_4,byte *param_5,int *param_6,
                 int param_7)

{
  long lVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  undefined1 uVar8;
  uint uVar9;
  ulong uVar10;
  ulong uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  ulong uVar20;
  
  uVar12 = (uint)(*param_4 + -0.5);
  iVar13 = (int)(param_4[1] + -0.5);
  param_7 = param_2 * 3 + param_7;
  uVar16 = param_6[3] * param_6[3];
  uVar9 = uVar12 * 3;
  iVar4 = iVar13 + -1;
  iVar14 = (int)((((float)(int)uVar12 + 1.5) - *param_4) + 64.0);
  iVar15 = (int)((((float)iVar13 + 1.5) - param_4[1]) + 64.0);
  uVar11 = 0;
  uVar3 = uVar16 * 0x4000;
  iVar6 = (uVar16 & 0x3ffff) * 0x2000;
  uVar10 = (ulong)(uVar9 + 6);
  iVar13 = 0x80 - iVar15;
  iVar5 = 0x80 - iVar14;
  uVar16 = param_7 * iVar4;
  do {
    if ((uint)(iVar4 + (int)uVar11) < param_3) {
      lVar1 = param_1 + (ulong)uVar16;
      if ((uint)(uVar11 - 1) < 3) {
        uVar20 = uVar11 - 1 & 0xffffffff;
        if (uVar12 - 1 < param_2) {
          if (uVar11 < 3) {
            iVar17 = param_6[uVar11];
          }
          else {
            iVar17 = 0;
          }
          pbVar2 = (byte *)(lVar1 + (ulong)(uVar9 - 3));
          iVar17 = iVar17 * iVar14 * *param_6 * iVar15 +
                   param_6[uVar20] * iVar14 * *param_6 * iVar13;
          iVar19 = uVar3 - iVar17;
          bVar7 = 0;
          if (uVar3 != 0) {
            bVar7 = (byte)((iVar6 + iVar19 * (uint)*pbVar2 + iVar17 * (uint)*param_5) / uVar3);
          }
          *pbVar2 = bVar7;
          bVar7 = 0;
          if (uVar3 != 0) {
            bVar7 = (byte)((iVar6 + iVar19 * (uint)pbVar2[1] + iVar17 * (uint)param_5[1]) / uVar3);
          }
          pbVar2[1] = bVar7;
          bVar7 = 0;
          if (uVar3 != 0) {
            bVar7 = (byte)((iVar6 + iVar19 * (uint)pbVar2[2] + iVar17 * (uint)param_5[2]) / uVar3);
          }
          pbVar2[2] = bVar7;
        }
        if (uVar12 < param_2) {
          if (uVar11 < 3) {
            iVar17 = param_6[uVar11];
            iVar19 = iVar17 * iVar5 * *param_6;
          }
          else {
            iVar19 = 0;
            iVar17 = 0;
          }
          pbVar2 = (byte *)(lVar1 + (ulong)uVar9);
          iVar17 = (iVar19 + iVar17 * iVar14 * param_6[1]) * iVar15 +
                   (param_6[uVar20] * iVar14 * param_6[1] + param_6[uVar20] * iVar5 * *param_6) *
                   iVar13;
          iVar19 = uVar3 - iVar17;
          bVar7 = 0;
          if (uVar3 != 0) {
            bVar7 = (byte)((iVar6 + iVar19 * (uint)*pbVar2 + iVar17 * (uint)*param_5) / uVar3);
          }
          *pbVar2 = bVar7;
          bVar7 = 0;
          if (uVar3 != 0) {
            bVar7 = (byte)((iVar6 + iVar19 * (uint)pbVar2[1] + iVar17 * (uint)param_5[1]) / uVar3);
          }
          pbVar2[1] = bVar7;
          bVar7 = 0;
          if (uVar3 != 0) {
            bVar7 = (byte)((iVar6 + iVar19 * (uint)pbVar2[2] + iVar17 * (uint)param_5[2]) / uVar3);
          }
          pbVar2[2] = bVar7;
        }
        if (uVar12 + 1 < param_2) {
          if (uVar11 < 3) {
            iVar17 = param_6[uVar11];
            iVar19 = iVar17 * iVar5 * param_6[1];
          }
          else {
            iVar19 = 0;
            iVar17 = 0;
          }
          pbVar2 = (byte *)(lVar1 + (ulong)(uVar9 + 3));
          iVar17 = (iVar19 + iVar17 * iVar14 * param_6[2]) * iVar15 +
                   (param_6[uVar20] * iVar14 * param_6[2] + param_6[uVar20] * iVar5 * param_6[1]) *
                   iVar13;
          iVar19 = uVar3 - iVar17;
          bVar7 = 0;
          if (uVar3 != 0) {
            bVar7 = (byte)((iVar6 + iVar19 * (uint)*pbVar2 + iVar17 * (uint)*param_5) / uVar3);
          }
          *pbVar2 = bVar7;
          bVar7 = 0;
          if (uVar3 != 0) {
            bVar7 = (byte)((iVar6 + iVar19 * (uint)pbVar2[1] + iVar17 * (uint)param_5[1]) / uVar3);
          }
          pbVar2[1] = bVar7;
          bVar7 = 0;
          if (uVar3 != 0) {
            bVar7 = (byte)((iVar6 + iVar19 * (uint)pbVar2[2] + iVar17 * (uint)param_5[2]) / uVar3);
          }
          pbVar2[2] = bVar7;
        }
        if (uVar12 + 2 < param_2) {
          if (uVar11 < 3) {
            iVar17 = param_6[uVar11] * iVar5 * param_6[2];
          }
          else {
            iVar17 = 0;
          }
          pbVar2 = (byte *)(lVar1 + uVar10);
          iVar17 = iVar17 * iVar15 + param_6[uVar20] * iVar5 * param_6[2] * iVar13;
          iVar19 = uVar3 - iVar17;
          bVar7 = 0;
          if (uVar3 != 0) {
            bVar7 = (byte)((iVar6 + iVar19 * (uint)*pbVar2 + iVar17 * (uint)*param_5) / uVar3);
          }
          *pbVar2 = bVar7;
          bVar7 = 0;
          if (uVar3 != 0) {
            bVar7 = (byte)((iVar6 + iVar19 * (uint)pbVar2[1] + iVar17 * (uint)param_5[1]) / uVar3);
          }
          pbVar2[1] = bVar7;
          uVar18 = iVar6 + iVar19 * (uint)pbVar2[2] + iVar17 * (uint)param_5[2];
          goto LAB_00818d5c;
        }
      }
      else {
        if (uVar12 - 1 < param_2) {
          if (uVar11 < 3) {
            iVar17 = param_6[uVar11];
          }
          else {
            iVar17 = 0;
          }
          pbVar2 = (byte *)(lVar1 + (ulong)(uVar9 - 3));
          iVar17 = iVar17 * iVar14 * *param_6 * iVar15;
          iVar19 = uVar3 - iVar17;
          bVar7 = 0;
          if (uVar3 != 0) {
            bVar7 = (byte)((iVar6 + iVar19 * (uint)*pbVar2 + iVar17 * (uint)*param_5) / uVar3);
          }
          *pbVar2 = bVar7;
          bVar7 = 0;
          if (uVar3 != 0) {
            bVar7 = (byte)((iVar6 + iVar19 * (uint)pbVar2[1] + iVar17 * (uint)param_5[1]) / uVar3);
          }
          pbVar2[1] = bVar7;
          bVar7 = 0;
          if (uVar3 != 0) {
            bVar7 = (byte)((iVar6 + iVar19 * (uint)pbVar2[2] + iVar17 * (uint)param_5[2]) / uVar3);
          }
          pbVar2[2] = bVar7;
        }
        if (uVar12 < param_2) {
          if (uVar11 < 3) {
            iVar17 = param_6[uVar11];
            iVar19 = iVar17 * iVar5 * *param_6;
          }
          else {
            iVar19 = 0;
            iVar17 = 0;
          }
          pbVar2 = (byte *)(lVar1 + (ulong)uVar9);
          iVar17 = (iVar19 + iVar17 * iVar14 * param_6[1]) * iVar15;
          iVar19 = uVar3 - iVar17;
          bVar7 = 0;
          if (uVar3 != 0) {
            bVar7 = (byte)((iVar6 + iVar19 * (uint)*pbVar2 + iVar17 * (uint)*param_5) / uVar3);
          }
          *pbVar2 = bVar7;
          bVar7 = 0;
          if (uVar3 != 0) {
            bVar7 = (byte)((iVar6 + iVar19 * (uint)pbVar2[1] + iVar17 * (uint)param_5[1]) / uVar3);
          }
          pbVar2[1] = bVar7;
          bVar7 = 0;
          if (uVar3 != 0) {
            bVar7 = (byte)((iVar6 + iVar19 * (uint)pbVar2[2] + iVar17 * (uint)param_5[2]) / uVar3);
          }
          pbVar2[2] = bVar7;
        }
        if (uVar12 + 1 < param_2) {
          if (uVar11 < 3) {
            iVar17 = param_6[uVar11];
            iVar19 = iVar17 * iVar5 * param_6[1];
          }
          else {
            iVar19 = 0;
            iVar17 = 0;
          }
          pbVar2 = (byte *)(lVar1 + (ulong)(uVar9 + 3));
          iVar17 = (iVar19 + iVar17 * iVar14 * param_6[2]) * iVar15;
          iVar19 = uVar3 - iVar17;
          bVar7 = 0;
          if (uVar3 != 0) {
            bVar7 = (byte)((iVar6 + iVar19 * (uint)*pbVar2 + iVar17 * (uint)*param_5) / uVar3);
          }
          *pbVar2 = bVar7;
          bVar7 = 0;
          if (uVar3 != 0) {
            bVar7 = (byte)((iVar6 + iVar19 * (uint)pbVar2[1] + iVar17 * (uint)param_5[1]) / uVar3);
          }
          pbVar2[1] = bVar7;
          bVar7 = 0;
          if (uVar3 != 0) {
            bVar7 = (byte)((iVar6 + iVar19 * (uint)pbVar2[2] + iVar17 * (uint)param_5[2]) / uVar3);
          }
          pbVar2[2] = bVar7;
        }
        if (uVar12 + 2 < param_2) {
          if (uVar11 < 3) {
            iVar17 = param_6[uVar11] * iVar5 * param_6[2];
          }
          else {
            iVar17 = 0;
          }
          pbVar2 = (byte *)(lVar1 + uVar10);
          iVar17 = iVar17 * iVar15;
          iVar19 = uVar3 - iVar17;
          bVar7 = 0;
          if (uVar3 != 0) {
            bVar7 = (byte)((iVar6 + iVar19 * (uint)*pbVar2 + iVar17 * (uint)*param_5) / uVar3);
          }
          *pbVar2 = bVar7;
          bVar7 = 0;
          if (uVar3 != 0) {
            bVar7 = (byte)((iVar6 + iVar19 * (uint)pbVar2[1] + iVar17 * (uint)param_5[1]) / uVar3);
          }
          pbVar2[1] = bVar7;
          uVar18 = iVar6 + iVar19 * (uint)pbVar2[2] + iVar17 * (uint)param_5[2];
LAB_00818d5c:
          uVar8 = 0;
          if (uVar3 != 0) {
            uVar8 = (undefined1)(uVar18 / uVar3);
          }
          *(undefined1 *)(lVar1 + uVar10 + 2) = uVar8;
        }
      }
    }
    uVar11 = uVar11 + 1;
    uVar16 = uVar16 + param_7;
    if (uVar11 == 4) {
      return;
    }
  } while( true );
}


// ==== 00819208  FUN_00819208  size=1660

void FUN_00819208(long param_1,uint param_2,uint param_3,float *param_4,byte *param_5,int *param_6,
                 int param_7)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  byte bVar10;
  undefined1 uVar11;
  ulong uVar12;
  ulong uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  ulong uVar22;
  
  uVar14 = (uint)(*param_4 + -0.5);
  iVar15 = (int)(param_4[1] + -0.5);
  param_7 = param_7 + param_2 * 4;
  uVar18 = param_6[3] * param_6[3];
  uVar6 = uVar14 - 1;
  uVar2 = uVar14 + 1;
  uVar3 = uVar14 + 2;
  iVar7 = iVar15 + -1;
  iVar16 = (int)((((float)(int)uVar14 + 1.5) - *param_4) + 64.0);
  iVar17 = (int)((((float)iVar15 + 1.5) - param_4[1]) + 64.0);
  uVar13 = 0;
  uVar5 = uVar18 * 0x4000;
  iVar9 = (uVar18 & 0x3ffff) * 0x2000;
  uVar12 = (ulong)(uVar3 * 4);
  iVar15 = 0x80 - iVar17;
  iVar8 = 0x80 - iVar16;
  uVar18 = param_7 * iVar7;
  do {
    if ((uint)(iVar7 + (int)uVar13) < param_3) {
      lVar1 = param_1 + (ulong)uVar18;
      if ((uint)(uVar13 - 1) < 3) {
        uVar22 = uVar13 - 1 & 0xffffffff;
        if (uVar6 < param_2) {
          if (uVar13 < 3) {
            iVar19 = param_6[uVar13];
          }
          else {
            iVar19 = 0;
          }
          pbVar4 = (byte *)(lVar1 + (ulong)(uVar6 * 4));
          iVar19 = iVar19 * iVar16 * *param_6 * iVar17 +
                   param_6[uVar22] * iVar16 * *param_6 * iVar15;
          iVar21 = uVar5 - iVar19;
          bVar10 = 0;
          if (uVar5 != 0) {
            bVar10 = (byte)((iVar9 + iVar21 * (uint)*pbVar4 + iVar19 * (uint)*param_5) / uVar5);
          }
          *pbVar4 = bVar10;
          bVar10 = 0;
          if (uVar5 != 0) {
            bVar10 = (byte)((iVar9 + iVar21 * (uint)pbVar4[1] + iVar19 * (uint)param_5[1]) / uVar5);
          }
          pbVar4[1] = bVar10;
          bVar10 = 0;
          if (uVar5 != 0) {
            bVar10 = (byte)((iVar9 + iVar21 * (uint)pbVar4[2] + iVar19 * (uint)param_5[2]) / uVar5);
          }
          pbVar4[2] = bVar10;
          bVar10 = 0;
          if (uVar5 != 0) {
            bVar10 = (byte)((iVar9 + iVar21 * (uint)pbVar4[3] + iVar19 * (uint)param_5[3]) / uVar5);
          }
          pbVar4[3] = bVar10;
        }
        if (uVar14 < param_2) {
          if (uVar13 < 3) {
            iVar19 = param_6[uVar13];
            iVar21 = iVar19 * iVar8 * *param_6;
          }
          else {
            iVar21 = 0;
            iVar19 = 0;
          }
          pbVar4 = (byte *)(lVar1 + (ulong)(uVar14 << 2));
          iVar19 = (iVar21 + iVar19 * iVar16 * param_6[1]) * iVar17 +
                   (param_6[uVar22] * iVar16 * param_6[1] + param_6[uVar22] * iVar8 * *param_6) *
                   iVar15;
          iVar21 = uVar5 - iVar19;
          bVar10 = 0;
          if (uVar5 != 0) {
            bVar10 = (byte)((iVar9 + iVar21 * (uint)*pbVar4 + iVar19 * (uint)*param_5) / uVar5);
          }
          *pbVar4 = bVar10;
          bVar10 = 0;
          if (uVar5 != 0) {
            bVar10 = (byte)((iVar9 + iVar21 * (uint)pbVar4[1] + iVar19 * (uint)param_5[1]) / uVar5);
          }
          pbVar4[1] = bVar10;
          bVar10 = 0;
          if (uVar5 != 0) {
            bVar10 = (byte)((iVar9 + iVar21 * (uint)pbVar4[2] + iVar19 * (uint)param_5[2]) / uVar5);
          }
          pbVar4[2] = bVar10;
          bVar10 = 0;
          if (uVar5 != 0) {
            bVar10 = (byte)((iVar9 + iVar21 * (uint)pbVar4[3] + iVar19 * (uint)param_5[3]) / uVar5);
          }
          pbVar4[3] = bVar10;
        }
        if (uVar2 < param_2) {
          if (uVar13 < 3) {
            iVar19 = param_6[uVar13];
            iVar21 = iVar19 * iVar8 * param_6[1];
          }
          else {
            iVar21 = 0;
            iVar19 = 0;
          }
          pbVar4 = (byte *)(lVar1 + (ulong)(uVar2 * 4));
          iVar19 = (iVar21 + iVar19 * iVar16 * param_6[2]) * iVar17 +
                   (param_6[uVar22] * iVar16 * param_6[2] + param_6[uVar22] * iVar8 * param_6[1]) *
                   iVar15;
          iVar21 = uVar5 - iVar19;
          bVar10 = 0;
          if (uVar5 != 0) {
            bVar10 = (byte)((iVar9 + iVar21 * (uint)*pbVar4 + iVar19 * (uint)*param_5) / uVar5);
          }
          *pbVar4 = bVar10;
          bVar10 = 0;
          if (uVar5 != 0) {
            bVar10 = (byte)((iVar9 + iVar21 * (uint)pbVar4[1] + iVar19 * (uint)param_5[1]) / uVar5);
          }
          pbVar4[1] = bVar10;
          bVar10 = 0;
          if (uVar5 != 0) {
            bVar10 = (byte)((iVar9 + iVar21 * (uint)pbVar4[2] + iVar19 * (uint)param_5[2]) / uVar5);
          }
          pbVar4[2] = bVar10;
          bVar10 = 0;
          if (uVar5 != 0) {
            bVar10 = (byte)((iVar9 + iVar21 * (uint)pbVar4[3] + iVar19 * (uint)param_5[3]) / uVar5);
          }
          pbVar4[3] = bVar10;
        }
        if (uVar3 < param_2) {
          if (uVar13 < 3) {
            iVar19 = param_6[uVar13] * iVar8 * param_6[2];
          }
          else {
            iVar19 = 0;
          }
          pbVar4 = (byte *)(lVar1 + uVar12);
          iVar19 = iVar19 * iVar17 + param_6[uVar22] * iVar8 * param_6[2] * iVar15;
          iVar21 = uVar5 - iVar19;
          bVar10 = 0;
          if (uVar5 != 0) {
            bVar10 = (byte)((iVar9 + iVar21 * (uint)*pbVar4 + iVar19 * (uint)*param_5) / uVar5);
          }
          *pbVar4 = bVar10;
          bVar10 = 0;
          if (uVar5 != 0) {
            bVar10 = (byte)((iVar9 + iVar21 * (uint)pbVar4[1] + iVar19 * (uint)param_5[1]) / uVar5);
          }
          pbVar4[1] = bVar10;
          bVar10 = 0;
          if (uVar5 != 0) {
            bVar10 = (byte)((iVar9 + iVar21 * (uint)pbVar4[2] + iVar19 * (uint)param_5[2]) / uVar5);
          }
          pbVar4[2] = bVar10;
          uVar20 = iVar9 + iVar21 * (uint)pbVar4[3] + iVar19 * (uint)param_5[3];
          goto LAB_00819330;
        }
      }
      else {
        if (uVar6 < param_2) {
          if (uVar13 < 3) {
            iVar19 = param_6[uVar13];
          }
          else {
            iVar19 = 0;
          }
          pbVar4 = (byte *)(lVar1 + (ulong)(uVar6 * 4));
          iVar19 = iVar19 * iVar16 * *param_6 * iVar17;
          iVar21 = uVar5 - iVar19;
          bVar10 = 0;
          if (uVar5 != 0) {
            bVar10 = (byte)((iVar9 + iVar21 * (uint)*pbVar4 + iVar19 * (uint)*param_5) / uVar5);
          }
          *pbVar4 = bVar10;
          bVar10 = 0;
          if (uVar5 != 0) {
            bVar10 = (byte)((iVar9 + iVar21 * (uint)pbVar4[1] + iVar19 * (uint)param_5[1]) / uVar5);
          }
          pbVar4[1] = bVar10;
          bVar10 = 0;
          if (uVar5 != 0) {
            bVar10 = (byte)((iVar9 + iVar21 * (uint)pbVar4[2] + iVar19 * (uint)param_5[2]) / uVar5);
          }
          pbVar4[2] = bVar10;
          bVar10 = 0;
          if (uVar5 != 0) {
            bVar10 = (byte)((iVar9 + iVar21 * (uint)pbVar4[3] + iVar19 * (uint)param_5[3]) / uVar5);
          }
          pbVar4[3] = bVar10;
        }
        if (uVar14 < param_2) {
          if (uVar13 < 3) {
            iVar19 = param_6[uVar13];
            iVar21 = iVar19 * iVar8 * *param_6;
          }
          else {
            iVar21 = 0;
            iVar19 = 0;
          }
          pbVar4 = (byte *)(lVar1 + (ulong)(uVar14 << 2));
          iVar19 = (iVar21 + iVar19 * iVar16 * param_6[1]) * iVar17;
          iVar21 = uVar5 - iVar19;
          bVar10 = 0;
          if (uVar5 != 0) {
            bVar10 = (byte)((iVar9 + iVar21 * (uint)*pbVar4 + iVar19 * (uint)*param_5) / uVar5);
          }
          *pbVar4 = bVar10;
          bVar10 = 0;
          if (uVar5 != 0) {
            bVar10 = (byte)((iVar9 + iVar21 * (uint)pbVar4[1] + iVar19 * (uint)param_5[1]) / uVar5);
          }
          pbVar4[1] = bVar10;
          bVar10 = 0;
          if (uVar5 != 0) {
            bVar10 = (byte)((iVar9 + iVar21 * (uint)pbVar4[2] + iVar19 * (uint)param_5[2]) / uVar5);
          }
          pbVar4[2] = bVar10;
          bVar10 = 0;
          if (uVar5 != 0) {
            bVar10 = (byte)((iVar9 + iVar21 * (uint)pbVar4[3] + iVar19 * (uint)param_5[3]) / uVar5);
          }
          pbVar4[3] = bVar10;
        }
        if (uVar2 < param_2) {
          if (uVar13 < 3) {
            iVar19 = param_6[uVar13];
            iVar21 = iVar19 * iVar8 * param_6[1];
          }
          else {
            iVar21 = 0;
            iVar19 = 0;
          }
          pbVar4 = (byte *)(lVar1 + (ulong)(uVar2 * 4));
          iVar19 = (iVar21 + iVar19 * iVar16 * param_6[2]) * iVar17;
          iVar21 = uVar5 - iVar19;
          bVar10 = 0;
          if (uVar5 != 0) {
            bVar10 = (byte)((iVar9 + iVar21 * (uint)*pbVar4 + iVar19 * (uint)*param_5) / uVar5);
          }
          *pbVar4 = bVar10;
          bVar10 = 0;
          if (uVar5 != 0) {
            bVar10 = (byte)((iVar9 + iVar21 * (uint)pbVar4[1] + iVar19 * (uint)param_5[1]) / uVar5);
          }
          pbVar4[1] = bVar10;
          bVar10 = 0;
          if (uVar5 != 0) {
            bVar10 = (byte)((iVar9 + iVar21 * (uint)pbVar4[2] + iVar19 * (uint)param_5[2]) / uVar5);
          }
          pbVar4[2] = bVar10;
          bVar10 = 0;
          if (uVar5 != 0) {
            bVar10 = (byte)((iVar9 + iVar21 * (uint)pbVar4[3] + iVar19 * (uint)param_5[3]) / uVar5);
          }
          pbVar4[3] = bVar10;
        }
        if (uVar3 < param_2) {
          if (uVar13 < 3) {
            iVar19 = param_6[uVar13] * iVar8 * param_6[2];
          }
          else {
            iVar19 = 0;
          }
          pbVar4 = (byte *)(lVar1 + uVar12);
          iVar19 = iVar19 * iVar17;
          iVar21 = uVar5 - iVar19;
          bVar10 = 0;
          if (uVar5 != 0) {
            bVar10 = (byte)((iVar9 + iVar21 * (uint)*pbVar4 + iVar19 * (uint)*param_5) / uVar5);
          }
          *pbVar4 = bVar10;
          bVar10 = 0;
          if (uVar5 != 0) {
            bVar10 = (byte)((iVar9 + iVar21 * (uint)pbVar4[1] + iVar19 * (uint)param_5[1]) / uVar5);
          }
          pbVar4[1] = bVar10;
          bVar10 = 0;
          if (uVar5 != 0) {
            bVar10 = (byte)((iVar9 + iVar21 * (uint)pbVar4[2] + iVar19 * (uint)param_5[2]) / uVar5);
          }
          pbVar4[2] = bVar10;
          uVar20 = iVar9 + iVar21 * (uint)pbVar4[3] + iVar19 * (uint)param_5[3];
LAB_00819330:
          uVar11 = 0;
          if (uVar5 != 0) {
            uVar11 = (undefined1)(uVar20 / uVar5);
          }
          *(undefined1 *)(lVar1 + uVar12 + 3) = uVar11;
        }
      }
    }
    uVar13 = uVar13 + 1;
    uVar18 = uVar18 + param_7;
    if (uVar13 == 4) {
      return;
    }
  } while( true );
}


// ==== 00819884  FUN_00819884  size=836

undefined8 FUN_00819884(int *param_1,long param_2,uint param_3,long param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined *puVar8;
  undefined4 uVar9;
  ulong uVar10;
  undefined8 uVar11;
  int iVar12;
  int iVar13;
  ulong uVar14;
  byte *pbVar15;
  byte *pbVar16;
  ulong uVar17;
  byte *pbVar18;
  byte *pbVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  undefined8 uVar31;
  int iVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  int iVar42;
  int iVar43;
  int iVar44;
  long *local_48;
  
  uVar10 = FUN_0185b6c4(param_1,param_2,0);
  if ((uVar10 & 1) == 0) {
    return 0;
  }
  if ((*(ulong *)(param_1 + 2) & 0xffff000000) == 0x101000000) {
    uVar9 = FUN_0185b134();
    switch(uVar9) {
    case 1:
      iVar3 = *param_1;
      iVar4 = param_1[1];
      pbVar18 = *(byte **)(*(long *)(param_1 + 6) + 8);
      pbVar19 = *(byte **)(*(long *)(param_2 + 0x18) + 0x10);
      uVar5 = *(uint *)(*(long *)(param_1 + 6) + 0x28);
      uVar6 = *(uint *)(*(long *)(param_2 + 0x18) + 0x28);
      if (param_4 == 0) {
        if ((iVar4 != 0) && (iVar3 != 0)) {
          uVar1 = param_3 & 0xff;
          uVar2 = ~param_3 & 0xff;
          uVar10 = (ulong)(iVar3 - 1U) + 1;
          iVar12 = 0;
          uVar14 = uVar10 & 0x1fffffff0;
          do {
            if ((iVar3 - 1U < 0xf) || ((pbVar19 < pbVar18 + uVar10 && (pbVar18 < pbVar19 + uVar10)))
               ) {
              iVar13 = 0;
              pbVar15 = pbVar18;
              pbVar16 = pbVar19;
LAB_00819ab4:
              iVar13 = iVar3 - iVar13;
              pbVar18 = pbVar15;
              pbVar19 = pbVar16;
              do {
                pbVar15 = pbVar18 + 1;
                iVar13 = iVar13 + -1;
                iVar7 = *pbVar19 * uVar1 + *pbVar18 * uVar2;
                pbVar16 = pbVar19 + 1;
                *pbVar19 = (byte)(iVar7 + (iVar7 + 0x7fU >> 8) + 0x80 >> 8);
                pbVar18 = pbVar15;
                pbVar19 = pbVar16;
              } while (iVar13 != 0);
            }
            else {
              pbVar15 = pbVar18 + uVar14;
              pbVar16 = pbVar19 + uVar14;
              uVar17 = uVar14;
              do {
                uVar31 = *(undefined8 *)(pbVar19 + 8);
                uVar11 = *(undefined8 *)pbVar19;
                uVar34 = *(undefined8 *)(pbVar18 + 8);
                uVar33 = *(undefined8 *)pbVar18;
                uVar17 = uVar17 - 0x10;
                bVar20 = (byte)((ulong)uVar11 >> 8);
                bVar24 = (byte)((ulong)uVar11 >> 0x28);
                bVar21 = (byte)((ulong)uVar31 >> 8);
                bVar25 = (byte)((ulong)uVar31 >> 0x28);
                bVar22 = (byte)((ulong)uVar33 >> 8);
                bVar26 = (byte)((ulong)uVar33 >> 0x28);
                bVar23 = (byte)((ulong)uVar34 >> 8);
                bVar27 = (byte)((ulong)uVar34 >> 0x28);
                iVar37 = uVar1 * (CONCAT12(bVar20,(ushort)(byte)uVar11) & 0xffff) +
                         uVar2 * (CONCAT12(bVar22,(ushort)(byte)uVar33) & 0xffff);
                iVar38 = uVar1 * bVar20 + uVar2 * bVar22;
                iVar39 = uVar1 * (byte)((ulong)uVar11 >> 0x10) +
                         uVar2 * (byte)((ulong)uVar33 >> 0x10);
                iVar40 = uVar1 * (byte)((ulong)uVar11 >> 0x18) +
                         uVar2 * (byte)((ulong)uVar33 >> 0x18);
                iVar13 = uVar1 * (CONCAT12(bVar24,(ushort)(byte)((ulong)uVar11 >> 0x20)) & 0xffff) +
                         uVar2 * (CONCAT12(bVar26,(ushort)(byte)((ulong)uVar33 >> 0x20)) & 0xffff);
                iVar7 = uVar1 * bVar24 + uVar2 * bVar26;
                iVar35 = uVar1 * (byte)((ulong)uVar11 >> 0x30) +
                         uVar2 * (byte)((ulong)uVar33 >> 0x30);
                iVar36 = uVar1 * (byte)((ulong)uVar11 >> 0x38) +
                         uVar2 * (byte)((ulong)uVar33 >> 0x38);
                iVar41 = uVar1 * ((CONCAT12(bVar21,(short)uVar31) & 0xff00ff) & 0xffff) +
                         uVar2 * ((CONCAT12(bVar23,(short)uVar34) & 0xff00ff) & 0xffff);
                iVar42 = uVar1 * bVar21 + uVar2 * bVar23;
                iVar43 = uVar1 * (byte)((ulong)uVar31 >> 0x10) +
                         uVar2 * (byte)((ulong)uVar34 >> 0x10);
                iVar44 = uVar1 * (byte)((ulong)uVar31 >> 0x18) +
                         uVar2 * (byte)((ulong)uVar34 >> 0x18);
                iVar28 = uVar1 * (CONCAT12(bVar25,(ushort)(byte)((ulong)uVar31 >> 0x20)) & 0xffff) +
                         uVar2 * (CONCAT12(bVar27,(ushort)(byte)((ulong)uVar34 >> 0x20)) & 0xffff);
                iVar29 = uVar1 * bVar25 + uVar2 * bVar27;
                iVar30 = uVar1 * (byte)((ulong)uVar31 >> 0x30) +
                         uVar2 * (byte)((ulong)uVar34 >> 0x30);
                iVar32 = uVar1 * (byte)((ulong)uVar31 >> 0x38) +
                         uVar2 * (byte)((ulong)uVar34 >> 0x38);
                *(ulong *)(pbVar19 + 8) =
                     CONCAT17((char)((ushort)((short)iVar32 + (short)((uint)(iVar32 + 0x7f) >> 8) +
                                             0x80) >> 8),
                              CONCAT16((char)((ushort)((short)iVar30 +
                                                       (short)((uint)(iVar30 + 0x7f) >> 8) + 0x80)
                                             >> 8),
                                       CONCAT15((char)((ushort)((short)iVar29 +
                                                                (short)((uint)(iVar29 + 0x7f) >> 8)
                                                               + 0x80) >> 8),
                                                CONCAT14((char)((ushort)((short)iVar28 +
                                                                         (short)((uint)(iVar28 + 
                                                  0x7f) >> 8) + 0x80) >> 8),
                                                  CONCAT13((char)((ushort)((short)iVar44 +
                                                                           (short)((uint)(iVar44 + 
                                                  0x7f) >> 8) + 0x80) >> 8),
                                                  CONCAT12((char)((ushort)((short)iVar43 +
                                                                           (short)((uint)(iVar43 + 
                                                  0x7f) >> 8) + 0x80) >> 8),
                                                  CONCAT11((char)((ushort)((short)iVar42 +
                                                                           (short)((uint)(iVar42 + 
                                                  0x7f) >> 8) + 0x80) >> 8),
                                                  (char)((ushort)((short)iVar41 +
                                                                  (short)((uint)(iVar41 + 0x7f) >> 8
                                                                         ) + 0x80) >> 8))))))));
                *(ulong *)pbVar19 =
                     CONCAT17((char)((ushort)((short)iVar36 + (short)((uint)(iVar36 + 0x7f) >> 8) +
                                             0x80) >> 8),
                              CONCAT16((char)((ushort)((short)iVar35 +
                                                       (short)((uint)(iVar35 + 0x7f) >> 8) + 0x80)
                                             >> 8),
                                       CONCAT15((char)((ushort)((short)iVar7 +
                                                                (short)((uint)(iVar7 + 0x7f) >> 8) +
                                                               0x80) >> 8),
                                                CONCAT14((char)((ushort)((short)iVar13 +
                                                                         (short)((uint)(iVar13 + 
                                                  0x7f) >> 8) + 0x80) >> 8),
                                                  CONCAT13((char)((ushort)((short)iVar40 +
                                                                           (short)((uint)(iVar40 + 
                                                  0x7f) >> 8) + 0x80) >> 8),
                                                  CONCAT12((char)((ushort)((short)iVar39 +
                                                                           (short)((uint)(iVar39 + 
                                                  0x7f) >> 8) + 0x80) >> 8),
                                                  CONCAT11((char)((ushort)((short)iVar38 +
                                                                           (short)((uint)(iVar38 + 
                                                  0x7f) >> 8) + 0x80) >> 8),
                                                  (char)((ushort)((short)iVar37 +
                                                                  (short)((uint)(iVar37 + 0x7f) >> 8
                                                                         ) + 0x80) >> 8))))))));
                pbVar18 = pbVar18 + 0x10;
                pbVar19 = pbVar19 + 0x10;
              } while (uVar17 != 0);
              iVar13 = (int)uVar14;
              if (uVar10 != uVar14) goto LAB_00819ab4;
            }
            iVar12 = iVar12 + 1;
            pbVar18 = pbVar15 + uVar5;
            pbVar19 = pbVar16 + uVar6;
            if (iVar12 == iVar4) {
              return 1;
            }
          } while( true );
        }
      }
      else {
        local_48 = (long *)FUN_0068b3fc(0x48);
        local_48[2] = (long)pbVar19;
        *(char *)(local_48 + 3) = (char)param_3;
        *(int *)((long)local_48 + 0x1c) = iVar3;
        *(uint *)(local_48 + 4) = uVar5;
        local_48[5] = 0;
        *(uint *)((long)local_48 + 0x24) = uVar6;
        puVar8 = PTR_FUN_019999e8;
        *local_48 = (long)(PTR_DAT_019999e0 + 0x10);
        local_48[1] = (long)pbVar18;
        local_48[8] = (long)puVar8;
                    /* try { // try from 00819958 to 0081997b has its CatchHandler @ 00819bc8 */
        FUN_0185f6a8(param_4,&local_48,0,iVar4,6,7,0x14,0xffffffff);
        if (local_48 != (long *)0x0) {
          (**(code **)(*local_48 + 8))();
        }
      }
      break;
    case 2:
      FUN_00819bec(*(undefined8 *)(*(long *)(param_1 + 6) + 8),
                   *(undefined8 *)(*(long *)(param_2 + 0x18) + 0x10),param_3,*param_1,param_1[1],
                   *(undefined4 *)(*(long *)(param_1 + 6) + 0x28),
                   *(undefined4 *)(*(long *)(param_2 + 0x18) + 0x28),param_4);
      break;
    case 3:
      FUN_00819f54(*(undefined8 *)(*(long *)(param_1 + 6) + 8),
                   *(undefined8 *)(*(long *)(param_2 + 0x18) + 0x10),param_3,*param_1,param_1[1],
                   *(undefined4 *)(*(long *)(param_1 + 6) + 0x28),
                   *(undefined4 *)(*(long *)(param_2 + 0x18) + 0x28),param_4);
      break;
    case 4:
      FUN_0081a390(*(undefined8 *)(*(long *)(param_1 + 6) + 8),
                   *(undefined8 *)(*(long *)(param_2 + 0x18) + 0x10),param_3,*param_1,param_1[1],
                   *(undefined4 *)(*(long *)(param_1 + 6) + 0x28),
                   *(undefined4 *)(*(long *)(param_2 + 0x18) + 0x28),param_4);
      break;
    default:
      goto switchD_008198f8_default;
    }
    uVar11 = 1;
  }
  else {
switchD_008198f8_default:
    uVar11 = 0;
  }
  return uVar11;
}


// ==== 00819bec  FUN_00819bec  size=836

void FUN_00819bec(byte *param_1,byte *param_2,byte param_3,int param_4,int param_5,uint param_6,
                 uint param_7,long param_8)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  undefined *puVar19;
  byte *pbVar20;
  byte *pbVar51;
  byte *pbVar52;
  ulong uVar53;
  int iVar54;
  int iVar55;
  ulong uVar56;
  byte bVar57;
  int iVar58;
  int iVar59;
  int iVar60;
  int iVar61;
  int iVar62;
  int iVar63;
  int iVar64;
  int iVar65;
  int iVar66;
  int iVar67;
  int iVar68;
  int iVar69;
  int iVar70;
  int iVar71;
  int iVar72;
  int iVar73;
  int iVar74;
  int iVar75;
  long *local_48;
  byte *pbVar21;
  byte *pbVar22;
  byte *pbVar23;
  byte *pbVar24;
  byte *pbVar25;
  byte *pbVar26;
  byte *pbVar27;
  byte *pbVar28;
  byte *pbVar29;
  byte *pbVar30;
  byte *pbVar31;
  byte *pbVar32;
  byte *pbVar33;
  byte *pbVar34;
  byte *pbVar35;
  byte *pbVar36;
  byte *pbVar37;
  byte *pbVar38;
  byte *pbVar39;
  byte *pbVar40;
  byte *pbVar41;
  byte *pbVar42;
  byte *pbVar43;
  byte *pbVar44;
  byte *pbVar45;
  byte *pbVar46;
  byte *pbVar47;
  byte *pbVar48;
  byte *pbVar49;
  byte *pbVar50;
  
  if (param_8 == 0) {
    if ((param_5 != 0) && (param_4 != 0)) {
      uVar6 = param_4 - 1;
      uVar1 = (ulong)uVar6 + 1;
      uVar3 = (uint)param_3;
      uVar4 = (uint)(byte)~param_3;
      uVar56 = uVar1 & 0x1fffffff0;
      iVar54 = 0;
      lVar2 = (ulong)uVar6 * 2 + 2;
      do {
        if ((uVar6 < 0xf) || ((param_2 < param_1 + lVar2 && (param_1 < param_2 + lVar2)))) {
          iVar55 = 0;
          pbVar51 = param_2;
          pbVar52 = param_1;
LAB_00819d28:
          iVar55 = param_4 - iVar55;
          do {
            iVar55 = iVar55 + -1;
            iVar5 = *pbVar51 * uVar3 + *pbVar52 * uVar4;
            *pbVar51 = (byte)(iVar5 + (iVar5 + 0x7fU >> 8) + 0x80 >> 8);
            pbVar35 = pbVar52 + 1;
            pbVar52 = pbVar52 + 2;
            iVar5 = pbVar51[1] * uVar3 + *pbVar35 * uVar4;
            pbVar51[1] = (byte)(iVar5 + (iVar5 + 0x7fU >> 8) + 0x80 >> 8);
            pbVar51 = pbVar51 + 2;
          } while (iVar55 != 0);
        }
        else {
          pbVar52 = param_1 + uVar56 * 2;
          pbVar51 = param_2 + uVar56 * 2;
          uVar53 = uVar56;
          do {
            bVar57 = *param_1;
            pbVar20 = param_1 + 1;
            pbVar21 = param_1 + 2;
            pbVar22 = param_1 + 3;
            pbVar23 = param_1 + 4;
            pbVar24 = param_1 + 5;
            pbVar25 = param_1 + 6;
            pbVar26 = param_1 + 7;
            pbVar27 = param_1 + 8;
            pbVar28 = param_1 + 9;
            pbVar29 = param_1 + 10;
            pbVar30 = param_1 + 0xb;
            pbVar31 = param_1 + 0xc;
            pbVar32 = param_1 + 0xd;
            pbVar33 = param_1 + 0xe;
            pbVar34 = param_1 + 0xf;
            pbVar35 = param_1 + 0x10;
            pbVar36 = param_1 + 0x11;
            pbVar37 = param_1 + 0x12;
            pbVar38 = param_1 + 0x13;
            pbVar39 = param_1 + 0x14;
            pbVar40 = param_1 + 0x15;
            pbVar41 = param_1 + 0x16;
            pbVar42 = param_1 + 0x17;
            pbVar43 = param_1 + 0x18;
            pbVar44 = param_1 + 0x19;
            pbVar45 = param_1 + 0x1a;
            pbVar46 = param_1 + 0x1b;
            pbVar47 = param_1 + 0x1c;
            pbVar48 = param_1 + 0x1d;
            pbVar49 = param_1 + 0x1e;
            pbVar50 = param_1 + 0x1f;
            param_1 = param_1 + 0x20;
            uVar53 = uVar53 - 0x10;
            iVar55 = uVar3 * (CONCAT12(param_2[2],(ushort)*param_2) & 0xffff) +
                     uVar4 * (CONCAT12(*pbVar21,(ushort)bVar57) & 0xffff);
            iVar5 = uVar3 * param_2[2] + uVar4 * *pbVar21;
            iVar58 = uVar3 * param_2[4] + uVar4 * *pbVar23;
            iVar59 = uVar3 * param_2[6] + uVar4 * *pbVar25;
            iVar7 = uVar3 * (CONCAT12(param_2[10],(ushort)param_2[8]) & 0xffff) +
                    uVar4 * (CONCAT12(*pbVar29,(ushort)*pbVar27) & 0xffff);
            iVar8 = uVar3 * param_2[10] + uVar4 * *pbVar29;
            iVar60 = uVar3 * param_2[0xc] + uVar4 * *pbVar31;
            iVar61 = uVar3 * param_2[0xe] + uVar4 * *pbVar33;
            iVar68 = uVar3 * (CONCAT12(param_2[0x12],(ushort)param_2[0x10]) & 0xffff) +
                     uVar4 * (CONCAT12(*pbVar37,(ushort)*pbVar35) & 0xffff);
            iVar69 = uVar3 * param_2[0x12] + uVar4 * *pbVar37;
            iVar70 = uVar3 * param_2[0x14] + uVar4 * *pbVar39;
            iVar71 = uVar3 * param_2[0x16] + uVar4 * *pbVar41;
            iVar9 = uVar3 * (CONCAT12(param_2[0x1a],(ushort)param_2[0x18]) & 0xffff) +
                    uVar4 * (CONCAT12(*pbVar45,(ushort)*pbVar43) & 0xffff);
            iVar10 = uVar3 * param_2[0x1a] + uVar4 * *pbVar45;
            iVar62 = uVar3 * param_2[0x1c] + uVar4 * *pbVar47;
            iVar63 = uVar3 * param_2[0x1e] + uVar4 * *pbVar49;
            iVar72 = uVar3 * (CONCAT12(param_2[3],(ushort)param_2[1]) & 0xffff) +
                     uVar4 * (CONCAT12(*pbVar22,(ushort)*pbVar20) & 0xffff);
            iVar73 = uVar3 * param_2[3] + uVar4 * *pbVar22;
            iVar74 = uVar3 * param_2[5] + uVar4 * *pbVar24;
            iVar75 = uVar3 * param_2[7] + uVar4 * *pbVar26;
            iVar13 = uVar3 * (CONCAT12(param_2[0x13],(ushort)param_2[0x11]) & 0xffff) +
                     uVar4 * (CONCAT12(*pbVar38,(ushort)*pbVar36) & 0xffff);
            iVar14 = uVar3 * param_2[0x13] + uVar4 * *pbVar38;
            iVar66 = uVar3 * param_2[0x15] + uVar4 * *pbVar40;
            iVar67 = uVar3 * param_2[0x17] + uVar4 * *pbVar42;
            iVar15 = uVar3 * (CONCAT12(param_2[0xb],(ushort)param_2[9]) & 0xffff) +
                     uVar4 * (CONCAT12(*pbVar30,(ushort)*pbVar28) & 0xffff);
            iVar16 = uVar3 * param_2[0xb] + uVar4 * *pbVar30;
            iVar17 = uVar3 * param_2[0xd] + uVar4 * *pbVar32;
            iVar18 = uVar3 * param_2[0xf] + uVar4 * *pbVar34;
            iVar11 = uVar3 * (CONCAT12(param_2[0x1b],(ushort)param_2[0x19]) & 0xffff) +
                     uVar4 * (CONCAT12(*pbVar46,(ushort)*pbVar44) & 0xffff);
            iVar12 = uVar3 * param_2[0x1b] + uVar4 * *pbVar46;
            iVar64 = uVar3 * param_2[0x1d] + uVar4 * *pbVar48;
            iVar65 = uVar3 * param_2[0x1f] + uVar4 * *pbVar50;
            *param_2 = (byte)((ushort)((short)iVar55 + (short)((uint)(iVar55 + 0x7f) >> 8) + 0x80)
                             >> 8);
            param_2[1] = (byte)((ushort)((short)iVar72 + (short)((uint)(iVar72 + 0x7f) >> 8) + 0x80)
                               >> 8);
            param_2[2] = (byte)((ushort)((short)iVar5 + (short)((uint)(iVar5 + 0x7f) >> 8) + 0x80)
                               >> 8);
            param_2[3] = (byte)((ushort)((short)iVar73 + (short)((uint)(iVar73 + 0x7f) >> 8) + 0x80)
                               >> 8);
            param_2[4] = (byte)((ushort)((short)iVar58 + (short)((uint)(iVar58 + 0x7f) >> 8) + 0x80)
                               >> 8);
            param_2[5] = (byte)((ushort)((short)iVar74 + (short)((uint)(iVar74 + 0x7f) >> 8) + 0x80)
                               >> 8);
            param_2[6] = (byte)((ushort)((short)iVar59 + (short)((uint)(iVar59 + 0x7f) >> 8) + 0x80)
                               >> 8);
            param_2[7] = (byte)((ushort)((short)iVar75 + (short)((uint)(iVar75 + 0x7f) >> 8) + 0x80)
                               >> 8);
            param_2[8] = (byte)((ushort)((short)iVar7 + (short)((uint)(iVar7 + 0x7f) >> 8) + 0x80)
                               >> 8);
            param_2[9] = (byte)((ushort)((short)iVar15 + (short)((uint)(iVar15 + 0x7f) >> 8) + 0x80)
                               >> 8);
            param_2[10] = (byte)((ushort)((short)iVar8 + (short)((uint)(iVar8 + 0x7f) >> 8) + 0x80)
                                >> 8);
            param_2[0xb] = (byte)((ushort)((short)iVar16 + (short)((uint)(iVar16 + 0x7f) >> 8) +
                                          0x80) >> 8);
            param_2[0xc] = (byte)((ushort)((short)iVar60 + (short)((uint)(iVar60 + 0x7f) >> 8) +
                                          0x80) >> 8);
            param_2[0xd] = (byte)((ushort)((short)iVar17 + (short)((uint)(iVar17 + 0x7f) >> 8) +
                                          0x80) >> 8);
            param_2[0xe] = (byte)((ushort)((short)iVar61 + (short)((uint)(iVar61 + 0x7f) >> 8) +
                                          0x80) >> 8);
            param_2[0xf] = (byte)((ushort)((short)iVar18 + (short)((uint)(iVar18 + 0x7f) >> 8) +
                                          0x80) >> 8);
            param_2[0x10] =
                 (byte)((ushort)((short)iVar68 + (short)((uint)(iVar68 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x11] =
                 (byte)((ushort)((short)iVar13 + (short)((uint)(iVar13 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x12] =
                 (byte)((ushort)((short)iVar69 + (short)((uint)(iVar69 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x13] =
                 (byte)((ushort)((short)iVar14 + (short)((uint)(iVar14 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x14] =
                 (byte)((ushort)((short)iVar70 + (short)((uint)(iVar70 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x15] =
                 (byte)((ushort)((short)iVar66 + (short)((uint)(iVar66 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x16] =
                 (byte)((ushort)((short)iVar71 + (short)((uint)(iVar71 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x17] =
                 (byte)((ushort)((short)iVar67 + (short)((uint)(iVar67 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x18] =
                 (byte)((ushort)((short)iVar9 + (short)((uint)(iVar9 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x19] =
                 (byte)((ushort)((short)iVar11 + (short)((uint)(iVar11 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x1a] =
                 (byte)((ushort)((short)iVar10 + (short)((uint)(iVar10 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x1b] =
                 (byte)((ushort)((short)iVar12 + (short)((uint)(iVar12 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x1c] =
                 (byte)((ushort)((short)iVar62 + (short)((uint)(iVar62 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x1d] =
                 (byte)((ushort)((short)iVar64 + (short)((uint)(iVar64 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x1e] =
                 (byte)((ushort)((short)iVar63 + (short)((uint)(iVar63 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x1f] =
                 (byte)((ushort)((short)iVar65 + (short)((uint)(iVar65 + 0x7f) >> 8) + 0x80) >> 8);
            param_2 = param_2 + 0x20;
          } while (uVar53 != 0);
          iVar55 = (int)uVar56;
          if (uVar1 != uVar56) goto LAB_00819d28;
        }
        iVar54 = iVar54 + 1;
        param_1 = pbVar52 + param_6;
        param_2 = pbVar51 + param_7;
      } while (iVar54 != param_5);
    }
  }
  else {
    local_48 = (long *)FUN_0068b3fc(0x48);
    local_48[2] = (long)param_2;
    *(byte *)(local_48 + 3) = param_3;
    *(int *)((long)local_48 + 0x1c) = param_4;
    *(uint *)(local_48 + 4) = param_6;
    local_48[5] = 0;
    *(uint *)((long)local_48 + 0x24) = param_7;
    puVar19 = PTR_FUN_019999f0;
    *local_48 = (long)(PTR_DAT_019999e0 + 0x10);
    local_48[1] = (long)param_1;
    local_48[8] = (long)puVar19;
                    /* try { // try from 00819c60 to 00819c83 has its CatchHandler @ 00819f30 */
    FUN_0185f6a8(param_8,&local_48,0,param_5,6,7,0x14,0xffffffff);
    if (local_48 != (long *)0x0) {
      (**(code **)(*local_48 + 8))();
    }
  }
  return;
}


// ==== 00819f54  FUN_00819f54  size=1048

void FUN_00819f54(byte *param_1,byte *param_2,byte param_3,int param_4,int param_5,uint param_6,
                 uint param_7,long param_8)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  undefined *puVar29;
  byte *pbVar30;
  byte *pbVar77;
  byte *pbVar78;
  ulong uVar79;
  int iVar80;
  int iVar81;
  ulong uVar82;
  byte bVar83;
  int iVar84;
  int iVar85;
  int iVar86;
  int iVar87;
  int iVar88;
  int iVar89;
  int iVar90;
  int iVar91;
  int iVar92;
  int iVar93;
  int iVar94;
  int iVar95;
  int iVar96;
  int iVar97;
  int iVar98;
  int iVar99;
  int iVar100;
  int iVar101;
  int iVar102;
  int iVar103;
  int iVar104;
  int iVar105;
  int iVar106;
  int iVar107;
  long *local_48;
  byte *pbVar31;
  byte *pbVar32;
  byte *pbVar33;
  byte *pbVar34;
  byte *pbVar35;
  byte *pbVar36;
  byte *pbVar37;
  byte *pbVar38;
  byte *pbVar39;
  byte *pbVar40;
  byte *pbVar41;
  byte *pbVar42;
  byte *pbVar43;
  byte *pbVar44;
  byte *pbVar45;
  byte *pbVar46;
  byte *pbVar47;
  byte *pbVar48;
  byte *pbVar49;
  byte *pbVar50;
  byte *pbVar51;
  byte *pbVar52;
  byte *pbVar53;
  byte *pbVar54;
  byte *pbVar55;
  byte *pbVar56;
  byte *pbVar57;
  byte *pbVar58;
  byte *pbVar59;
  byte *pbVar60;
  byte *pbVar61;
  byte *pbVar62;
  byte *pbVar63;
  byte *pbVar64;
  byte *pbVar65;
  byte *pbVar66;
  byte *pbVar67;
  byte *pbVar68;
  byte *pbVar69;
  byte *pbVar70;
  byte *pbVar71;
  byte *pbVar72;
  byte *pbVar73;
  byte *pbVar74;
  byte *pbVar75;
  byte *pbVar76;
  
  if (param_8 == 0) {
    if ((param_5 != 0) && (param_4 != 0)) {
      uVar6 = param_4 - 1;
      uVar1 = (ulong)uVar6 + 1;
      uVar3 = (uint)param_3;
      uVar4 = (uint)(byte)~param_3;
      uVar82 = uVar1 & 0x1fffffff0;
      iVar80 = 0;
      lVar2 = (ulong)uVar6 * 3 + 3;
      do {
        if ((uVar6 < 0xf) || ((param_2 < param_1 + lVar2 && (param_1 < param_2 + lVar2)))) {
          iVar81 = 0;
          pbVar77 = param_2;
          pbVar78 = param_1;
LAB_0081a090:
          iVar81 = param_4 - iVar81;
          do {
            iVar81 = iVar81 + -1;
            iVar5 = *pbVar77 * uVar3 + *pbVar78 * uVar4;
            *pbVar77 = (byte)(iVar5 + (iVar5 + 0x7fU >> 8) + 0x80 >> 8);
            iVar5 = pbVar77[1] * uVar3 + pbVar78[1] * uVar4;
            pbVar77[1] = (byte)(iVar5 + (iVar5 + 0x7fU >> 8) + 0x80 >> 8);
            pbVar53 = pbVar78 + 2;
            pbVar78 = pbVar78 + 3;
            iVar5 = pbVar77[2] * uVar3 + *pbVar53 * uVar4;
            pbVar77[2] = (byte)(iVar5 + (iVar5 + 0x7fU >> 8) + 0x80 >> 8);
            pbVar77 = pbVar77 + 3;
          } while (iVar81 != 0);
        }
        else {
          pbVar78 = param_1 + uVar82 * 3;
          pbVar77 = param_2 + uVar82 * 3;
          uVar79 = uVar82;
          do {
            bVar83 = *param_1;
            pbVar30 = param_1 + 1;
            pbVar31 = param_1 + 2;
            pbVar32 = param_1 + 3;
            pbVar33 = param_1 + 4;
            pbVar34 = param_1 + 5;
            pbVar35 = param_1 + 6;
            pbVar36 = param_1 + 7;
            pbVar37 = param_1 + 8;
            pbVar38 = param_1 + 9;
            pbVar39 = param_1 + 10;
            pbVar40 = param_1 + 0xb;
            pbVar41 = param_1 + 0xc;
            pbVar42 = param_1 + 0xd;
            pbVar43 = param_1 + 0xe;
            pbVar44 = param_1 + 0xf;
            pbVar45 = param_1 + 0x10;
            pbVar46 = param_1 + 0x11;
            pbVar47 = param_1 + 0x12;
            pbVar48 = param_1 + 0x13;
            pbVar49 = param_1 + 0x14;
            pbVar50 = param_1 + 0x15;
            pbVar51 = param_1 + 0x16;
            pbVar52 = param_1 + 0x17;
            pbVar53 = param_1 + 0x18;
            pbVar54 = param_1 + 0x19;
            pbVar55 = param_1 + 0x1a;
            pbVar56 = param_1 + 0x1b;
            pbVar57 = param_1 + 0x1c;
            pbVar58 = param_1 + 0x1d;
            pbVar59 = param_1 + 0x1e;
            pbVar60 = param_1 + 0x1f;
            pbVar61 = param_1 + 0x20;
            pbVar62 = param_1 + 0x21;
            pbVar63 = param_1 + 0x22;
            pbVar64 = param_1 + 0x23;
            pbVar65 = param_1 + 0x24;
            pbVar66 = param_1 + 0x25;
            pbVar67 = param_1 + 0x26;
            pbVar68 = param_1 + 0x27;
            pbVar69 = param_1 + 0x28;
            pbVar70 = param_1 + 0x29;
            pbVar71 = param_1 + 0x2a;
            pbVar72 = param_1 + 0x2b;
            pbVar73 = param_1 + 0x2c;
            pbVar74 = param_1 + 0x2d;
            pbVar75 = param_1 + 0x2e;
            pbVar76 = param_1 + 0x2f;
            param_1 = param_1 + 0x30;
            uVar79 = uVar79 - 0x10;
            iVar81 = uVar3 * (CONCAT12(param_2[3],(ushort)*param_2) & 0xffff) +
                     uVar4 * (CONCAT12(*pbVar32,(ushort)bVar83) & 0xffff);
            iVar5 = uVar3 * param_2[3] + uVar4 * *pbVar32;
            iVar84 = uVar3 * param_2[6] + uVar4 * *pbVar35;
            iVar85 = uVar3 * param_2[9] + uVar4 * *pbVar38;
            iVar7 = uVar3 * (CONCAT12(param_2[0xf],(ushort)param_2[0xc]) & 0xffff) +
                    uVar4 * (CONCAT12(*pbVar44,(ushort)*pbVar41) & 0xffff);
            iVar8 = uVar3 * param_2[0xf] + uVar4 * *pbVar44;
            iVar86 = uVar3 * param_2[0x12] + uVar4 * *pbVar47;
            iVar87 = uVar3 * param_2[0x15] + uVar4 * *pbVar50;
            iVar11 = uVar3 * (CONCAT12(param_2[0x27],(ushort)param_2[0x24]) & 0xffff) +
                     uVar4 * (CONCAT12(*pbVar68,(ushort)*pbVar65) & 0xffff);
            iVar12 = uVar3 * param_2[0x27] + uVar4 * *pbVar68;
            iVar90 = uVar3 * param_2[0x2a] + uVar4 * *pbVar71;
            iVar91 = uVar3 * param_2[0x2d] + uVar4 * *pbVar74;
            iVar9 = uVar3 * (CONCAT12(param_2[0x1b],(ushort)param_2[0x18]) & 0xffff) +
                    uVar4 * (CONCAT12(*pbVar56,(ushort)*pbVar53) & 0xffff);
            iVar10 = uVar3 * param_2[0x1b] + uVar4 * *pbVar56;
            iVar88 = uVar3 * param_2[0x1e] + uVar4 * *pbVar59;
            iVar89 = uVar3 * param_2[0x21] + uVar4 * *pbVar62;
            iVar104 = uVar3 * (CONCAT12(param_2[4],(ushort)param_2[1]) & 0xffff) +
                      uVar4 * (CONCAT12(*pbVar33,(ushort)*pbVar30) & 0xffff);
            iVar105 = uVar3 * param_2[4] + uVar4 * *pbVar33;
            iVar106 = uVar3 * param_2[7] + uVar4 * *pbVar36;
            iVar107 = uVar3 * param_2[10] + uVar4 * *pbVar39;
            iVar21 = uVar3 * (CONCAT12(param_2[0x10],(ushort)param_2[0xd]) & 0xffff) +
                     uVar4 * (CONCAT12(*pbVar45,(ushort)*pbVar42) & 0xffff);
            iVar22 = uVar3 * param_2[0x10] + uVar4 * *pbVar45;
            iVar100 = uVar3 * param_2[0x13] + uVar4 * *pbVar48;
            iVar101 = uVar3 * param_2[0x16] + uVar4 * *pbVar51;
            iVar15 = uVar3 * (CONCAT12(param_2[0x1c],(ushort)param_2[0x19]) & 0xffff) +
                     uVar4 * (CONCAT12(*pbVar57,(ushort)*pbVar54) & 0xffff);
            iVar16 = uVar3 * param_2[0x1c] + uVar4 * *pbVar57;
            iVar94 = uVar3 * param_2[0x1f] + uVar4 * *pbVar60;
            iVar95 = uVar3 * param_2[0x22] + uVar4 * *pbVar63;
            iVar23 = uVar3 * (CONCAT12(param_2[0x28],(ushort)param_2[0x25]) & 0xffff) +
                     uVar4 * (CONCAT12(*pbVar69,(ushort)*pbVar66) & 0xffff);
            iVar24 = uVar3 * param_2[0x28] + uVar4 * *pbVar69;
            iVar102 = uVar3 * param_2[0x2b] + uVar4 * *pbVar72;
            iVar103 = uVar3 * param_2[0x2e] + uVar4 * *pbVar75;
            iVar19 = uVar3 * (CONCAT12(param_2[5],(ushort)param_2[2]) & 0xffff) +
                     uVar4 * (CONCAT12(*pbVar34,(ushort)*pbVar31) & 0xffff);
            iVar20 = uVar3 * param_2[5] + uVar4 * *pbVar34;
            iVar98 = uVar3 * param_2[8] + uVar4 * *pbVar37;
            iVar99 = uVar3 * param_2[0xb] + uVar4 * *pbVar40;
            iVar25 = uVar3 * (CONCAT12(param_2[0x11],(ushort)param_2[0xe]) & 0xffff) +
                     uVar4 * (CONCAT12(*pbVar46,(ushort)*pbVar43) & 0xffff);
            iVar26 = uVar3 * param_2[0x11] + uVar4 * *pbVar46;
            iVar27 = uVar3 * param_2[0x14] + uVar4 * *pbVar49;
            iVar28 = uVar3 * param_2[0x17] + uVar4 * *pbVar52;
            iVar13 = uVar3 * (CONCAT12(param_2[0x29],(ushort)param_2[0x26]) & 0xffff) +
                     uVar4 * (CONCAT12(*pbVar70,(ushort)*pbVar67) & 0xffff);
            iVar14 = uVar3 * param_2[0x29] + uVar4 * *pbVar70;
            iVar92 = uVar3 * param_2[0x2c] + uVar4 * *pbVar73;
            iVar93 = uVar3 * param_2[0x2f] + uVar4 * *pbVar76;
            iVar17 = uVar3 * (CONCAT12(param_2[0x1d],(ushort)param_2[0x1a]) & 0xffff) +
                     uVar4 * (CONCAT12(*pbVar58,(ushort)*pbVar55) & 0xffff);
            iVar18 = uVar3 * param_2[0x1d] + uVar4 * *pbVar58;
            iVar96 = uVar3 * param_2[0x20] + uVar4 * *pbVar61;
            iVar97 = uVar3 * param_2[0x23] + uVar4 * *pbVar64;
            *param_2 = (byte)((ushort)((short)iVar81 + (short)((uint)(iVar81 + 0x7f) >> 8) + 0x80)
                             >> 8);
            param_2[1] = (byte)((ushort)((short)iVar104 + (short)((uint)(iVar104 + 0x7f) >> 8) +
                                        0x80) >> 8);
            param_2[2] = (byte)((ushort)((short)iVar19 + (short)((uint)(iVar19 + 0x7f) >> 8) + 0x80)
                               >> 8);
            param_2[3] = (byte)((ushort)((short)iVar5 + (short)((uint)(iVar5 + 0x7f) >> 8) + 0x80)
                               >> 8);
            param_2[4] = (byte)((ushort)((short)iVar105 + (short)((uint)(iVar105 + 0x7f) >> 8) +
                                        0x80) >> 8);
            param_2[5] = (byte)((ushort)((short)iVar20 + (short)((uint)(iVar20 + 0x7f) >> 8) + 0x80)
                               >> 8);
            param_2[6] = (byte)((ushort)((short)iVar84 + (short)((uint)(iVar84 + 0x7f) >> 8) + 0x80)
                               >> 8);
            param_2[7] = (byte)((ushort)((short)iVar106 + (short)((uint)(iVar106 + 0x7f) >> 8) +
                                        0x80) >> 8);
            param_2[8] = (byte)((ushort)((short)iVar98 + (short)((uint)(iVar98 + 0x7f) >> 8) + 0x80)
                               >> 8);
            param_2[9] = (byte)((ushort)((short)iVar85 + (short)((uint)(iVar85 + 0x7f) >> 8) + 0x80)
                               >> 8);
            param_2[10] = (byte)((ushort)((short)iVar107 + (short)((uint)(iVar107 + 0x7f) >> 8) +
                                         0x80) >> 8);
            param_2[0xb] = (byte)((ushort)((short)iVar99 + (short)((uint)(iVar99 + 0x7f) >> 8) +
                                          0x80) >> 8);
            param_2[0xc] = (byte)((ushort)((short)iVar7 + (short)((uint)(iVar7 + 0x7f) >> 8) + 0x80)
                                 >> 8);
            param_2[0xd] = (byte)((ushort)((short)iVar21 + (short)((uint)(iVar21 + 0x7f) >> 8) +
                                          0x80) >> 8);
            param_2[0xe] = (byte)((ushort)((short)iVar25 + (short)((uint)(iVar25 + 0x7f) >> 8) +
                                          0x80) >> 8);
            param_2[0xf] = (byte)((ushort)((short)iVar8 + (short)((uint)(iVar8 + 0x7f) >> 8) + 0x80)
                                 >> 8);
            param_2[0x10] =
                 (byte)((ushort)((short)iVar22 + (short)((uint)(iVar22 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x11] =
                 (byte)((ushort)((short)iVar26 + (short)((uint)(iVar26 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x12] =
                 (byte)((ushort)((short)iVar86 + (short)((uint)(iVar86 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x13] =
                 (byte)((ushort)((short)iVar100 + (short)((uint)(iVar100 + 0x7f) >> 8) + 0x80) >> 8)
            ;
            param_2[0x14] =
                 (byte)((ushort)((short)iVar27 + (short)((uint)(iVar27 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x15] =
                 (byte)((ushort)((short)iVar87 + (short)((uint)(iVar87 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x16] =
                 (byte)((ushort)((short)iVar101 + (short)((uint)(iVar101 + 0x7f) >> 8) + 0x80) >> 8)
            ;
            param_2[0x17] =
                 (byte)((ushort)((short)iVar28 + (short)((uint)(iVar28 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x18] =
                 (byte)((ushort)((short)iVar9 + (short)((uint)(iVar9 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x19] =
                 (byte)((ushort)((short)iVar15 + (short)((uint)(iVar15 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x1a] =
                 (byte)((ushort)((short)iVar17 + (short)((uint)(iVar17 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x1b] =
                 (byte)((ushort)((short)iVar10 + (short)((uint)(iVar10 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x1c] =
                 (byte)((ushort)((short)iVar16 + (short)((uint)(iVar16 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x1d] =
                 (byte)((ushort)((short)iVar18 + (short)((uint)(iVar18 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x1e] =
                 (byte)((ushort)((short)iVar88 + (short)((uint)(iVar88 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x1f] =
                 (byte)((ushort)((short)iVar94 + (short)((uint)(iVar94 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x20] =
                 (byte)((ushort)((short)iVar96 + (short)((uint)(iVar96 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x21] =
                 (byte)((ushort)((short)iVar89 + (short)((uint)(iVar89 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x22] =
                 (byte)((ushort)((short)iVar95 + (short)((uint)(iVar95 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x23] =
                 (byte)((ushort)((short)iVar97 + (short)((uint)(iVar97 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x24] =
                 (byte)((ushort)((short)iVar11 + (short)((uint)(iVar11 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x25] =
                 (byte)((ushort)((short)iVar23 + (short)((uint)(iVar23 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x26] =
                 (byte)((ushort)((short)iVar13 + (short)((uint)(iVar13 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x27] =
                 (byte)((ushort)((short)iVar12 + (short)((uint)(iVar12 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x28] =
                 (byte)((ushort)((short)iVar24 + (short)((uint)(iVar24 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x29] =
                 (byte)((ushort)((short)iVar14 + (short)((uint)(iVar14 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x2a] =
                 (byte)((ushort)((short)iVar90 + (short)((uint)(iVar90 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x2b] =
                 (byte)((ushort)((short)iVar102 + (short)((uint)(iVar102 + 0x7f) >> 8) + 0x80) >> 8)
            ;
            param_2[0x2c] =
                 (byte)((ushort)((short)iVar92 + (short)((uint)(iVar92 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x2d] =
                 (byte)((ushort)((short)iVar91 + (short)((uint)(iVar91 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x2e] =
                 (byte)((ushort)((short)iVar103 + (short)((uint)(iVar103 + 0x7f) >> 8) + 0x80) >> 8)
            ;
            param_2[0x2f] =
                 (byte)((ushort)((short)iVar93 + (short)((uint)(iVar93 + 0x7f) >> 8) + 0x80) >> 8);
            param_2 = param_2 + 0x30;
          } while (uVar79 != 0);
          iVar81 = (int)uVar82;
          if (uVar1 != uVar82) goto LAB_0081a090;
        }
        iVar80 = iVar80 + 1;
        param_1 = pbVar78 + param_6;
        param_2 = pbVar77 + param_7;
      } while (iVar80 != param_5);
    }
  }
  else {
    local_48 = (long *)FUN_0068b3fc(0x48);
    local_48[2] = (long)param_2;
    *(byte *)(local_48 + 3) = param_3;
    *(int *)((long)local_48 + 0x1c) = param_4;
    *(uint *)(local_48 + 4) = param_6;
    local_48[5] = 0;
    *(uint *)((long)local_48 + 0x24) = param_7;
    puVar29 = PTR_FUN_019999f8;
    *local_48 = (long)(PTR_DAT_019999e0 + 0x10);
    local_48[1] = (long)param_1;
    local_48[8] = (long)puVar29;
                    /* try { // try from 00819fc8 to 00819feb has its CatchHandler @ 0081a36c */
    FUN_0185f6a8(param_8,&local_48,0,param_5,6,7,0x14,0xffffffff);
    if (local_48 != (long *)0x0) {
      (**(code **)(*local_48 + 8))();
    }
  }
  return;
}


// ==== 0081a390  FUN_0081a390  size=1260

void FUN_0081a390(byte *param_1,byte *param_2,byte param_3,int param_4,int param_5,uint param_6,
                 uint param_7,long param_8)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  undefined *puVar39;
  byte *pbVar40;
  byte *pbVar103;
  byte *pbVar104;
  ulong uVar105;
  int iVar106;
  int iVar107;
  ulong uVar108;
  byte bVar109;
  int iVar110;
  int iVar111;
  int iVar112;
  int iVar113;
  int iVar114;
  int iVar115;
  int iVar116;
  int iVar117;
  int iVar118;
  int iVar119;
  int iVar120;
  int iVar121;
  int iVar122;
  int iVar123;
  int iVar124;
  int iVar125;
  int iVar126;
  int iVar127;
  int iVar128;
  int iVar129;
  int iVar130;
  int iVar131;
  int iVar132;
  int iVar133;
  int iVar134;
  int iVar135;
  int iVar136;
  int iVar137;
  int iVar138;
  int iVar139;
  long *local_48;
  byte *pbVar41;
  byte *pbVar42;
  byte *pbVar43;
  byte *pbVar44;
  byte *pbVar45;
  byte *pbVar46;
  byte *pbVar47;
  byte *pbVar48;
  byte *pbVar49;
  byte *pbVar50;
  byte *pbVar51;
  byte *pbVar52;
  byte *pbVar53;
  byte *pbVar54;
  byte *pbVar55;
  byte *pbVar56;
  byte *pbVar57;
  byte *pbVar58;
  byte *pbVar59;
  byte *pbVar60;
  byte *pbVar61;
  byte *pbVar62;
  byte *pbVar63;
  byte *pbVar64;
  byte *pbVar65;
  byte *pbVar66;
  byte *pbVar67;
  byte *pbVar68;
  byte *pbVar69;
  byte *pbVar70;
  byte *pbVar71;
  byte *pbVar72;
  byte *pbVar73;
  byte *pbVar74;
  byte *pbVar75;
  byte *pbVar76;
  byte *pbVar77;
  byte *pbVar78;
  byte *pbVar79;
  byte *pbVar80;
  byte *pbVar81;
  byte *pbVar82;
  byte *pbVar83;
  byte *pbVar84;
  byte *pbVar85;
  byte *pbVar86;
  byte *pbVar87;
  byte *pbVar88;
  byte *pbVar89;
  byte *pbVar90;
  byte *pbVar91;
  byte *pbVar92;
  byte *pbVar93;
  byte *pbVar94;
  byte *pbVar95;
  byte *pbVar96;
  byte *pbVar97;
  byte *pbVar98;
  byte *pbVar99;
  byte *pbVar100;
  byte *pbVar101;
  byte *pbVar102;
  
  if (param_8 == 0) {
    if ((param_5 != 0) && (param_4 != 0)) {
      uVar6 = param_4 - 1;
      uVar1 = (ulong)uVar6 + 1;
      uVar3 = (uint)param_3;
      uVar4 = (uint)(byte)~param_3;
      uVar108 = uVar1 & 0x1fffffff0;
      iVar106 = 0;
      lVar2 = (ulong)uVar6 * 4 + 4;
      do {
        if ((uVar6 < 0xf) || ((param_2 < param_1 + lVar2 && (param_1 < param_2 + lVar2)))) {
          iVar107 = 0;
          pbVar103 = param_1;
          pbVar104 = param_2;
LAB_0081a4cc:
          iVar107 = param_4 - iVar107;
          do {
            iVar107 = iVar107 + -1;
            iVar5 = *pbVar104 * uVar3 + *pbVar103 * uVar4;
            *pbVar104 = (byte)(iVar5 + (iVar5 + 0x7fU >> 8) + 0x80 >> 8);
            iVar5 = pbVar104[1] * uVar3 + pbVar103[1] * uVar4;
            pbVar104[1] = (byte)(iVar5 + (iVar5 + 0x7fU >> 8) + 0x80 >> 8);
            iVar5 = pbVar104[2] * uVar3 + pbVar103[2] * uVar4;
            pbVar104[2] = (byte)(iVar5 + (iVar5 + 0x7fU >> 8) + 0x80 >> 8);
            pbVar85 = pbVar103 + 3;
            pbVar103 = pbVar103 + 4;
            iVar5 = pbVar104[3] * uVar3 + *pbVar85 * uVar4;
            pbVar104[3] = (byte)(iVar5 + (iVar5 + 0x7fU >> 8) + 0x80 >> 8);
            pbVar104 = pbVar104 + 4;
          } while (iVar107 != 0);
        }
        else {
          pbVar103 = param_1 + uVar108 * 4;
          pbVar104 = param_2 + uVar108 * 4;
          uVar105 = uVar108;
          do {
            bVar109 = *param_1;
            pbVar40 = param_1 + 1;
            pbVar41 = param_1 + 2;
            pbVar42 = param_1 + 3;
            pbVar43 = param_1 + 4;
            pbVar44 = param_1 + 5;
            pbVar45 = param_1 + 6;
            pbVar46 = param_1 + 7;
            pbVar47 = param_1 + 8;
            pbVar48 = param_1 + 9;
            pbVar49 = param_1 + 10;
            pbVar50 = param_1 + 0xb;
            pbVar51 = param_1 + 0xc;
            pbVar52 = param_1 + 0xd;
            pbVar53 = param_1 + 0xe;
            pbVar54 = param_1 + 0xf;
            pbVar55 = param_1 + 0x10;
            pbVar56 = param_1 + 0x11;
            pbVar57 = param_1 + 0x12;
            pbVar58 = param_1 + 0x13;
            pbVar59 = param_1 + 0x14;
            pbVar60 = param_1 + 0x15;
            pbVar61 = param_1 + 0x16;
            pbVar62 = param_1 + 0x17;
            pbVar63 = param_1 + 0x18;
            pbVar64 = param_1 + 0x19;
            pbVar65 = param_1 + 0x1a;
            pbVar66 = param_1 + 0x1b;
            pbVar67 = param_1 + 0x1c;
            pbVar68 = param_1 + 0x1d;
            pbVar69 = param_1 + 0x1e;
            pbVar70 = param_1 + 0x1f;
            pbVar71 = param_1 + 0x20;
            pbVar72 = param_1 + 0x21;
            pbVar73 = param_1 + 0x22;
            pbVar74 = param_1 + 0x23;
            pbVar75 = param_1 + 0x24;
            pbVar76 = param_1 + 0x25;
            pbVar77 = param_1 + 0x26;
            pbVar78 = param_1 + 0x27;
            pbVar79 = param_1 + 0x28;
            pbVar80 = param_1 + 0x29;
            pbVar81 = param_1 + 0x2a;
            pbVar82 = param_1 + 0x2b;
            pbVar83 = param_1 + 0x2c;
            pbVar84 = param_1 + 0x2d;
            pbVar85 = param_1 + 0x2e;
            pbVar86 = param_1 + 0x2f;
            pbVar87 = param_1 + 0x30;
            pbVar88 = param_1 + 0x31;
            pbVar89 = param_1 + 0x32;
            pbVar90 = param_1 + 0x33;
            pbVar91 = param_1 + 0x34;
            pbVar92 = param_1 + 0x35;
            pbVar93 = param_1 + 0x36;
            pbVar94 = param_1 + 0x37;
            pbVar95 = param_1 + 0x38;
            pbVar96 = param_1 + 0x39;
            pbVar97 = param_1 + 0x3a;
            pbVar98 = param_1 + 0x3b;
            pbVar99 = param_1 + 0x3c;
            pbVar100 = param_1 + 0x3d;
            pbVar101 = param_1 + 0x3e;
            pbVar102 = param_1 + 0x3f;
            param_1 = param_1 + 0x40;
            uVar105 = uVar105 - 0x10;
            iVar107 = uVar3 * (CONCAT12(param_2[4],(ushort)*param_2) & 0xffff) +
                      uVar4 * (CONCAT12(*pbVar43,(ushort)bVar109) & 0xffff);
            iVar5 = uVar3 * param_2[4] + uVar4 * *pbVar43;
            iVar110 = uVar3 * param_2[8] + uVar4 * *pbVar47;
            iVar111 = uVar3 * param_2[0xc] + uVar4 * *pbVar51;
            iVar7 = uVar3 * (CONCAT12(param_2[0x14],(ushort)param_2[0x10]) & 0xffff) +
                    uVar4 * (CONCAT12(*pbVar59,(ushort)*pbVar55) & 0xffff);
            iVar8 = uVar3 * param_2[0x14] + uVar4 * *pbVar59;
            iVar112 = uVar3 * param_2[0x18] + uVar4 * *pbVar63;
            iVar113 = uVar3 * param_2[0x1c] + uVar4 * *pbVar67;
            iVar9 = uVar3 * (CONCAT12(param_2[0x24],(ushort)param_2[0x20]) & 0xffff) +
                    uVar4 * (CONCAT12(*pbVar75,(ushort)*pbVar71) & 0xffff);
            iVar10 = uVar3 * param_2[0x24] + uVar4 * *pbVar75;
            iVar114 = uVar3 * param_2[0x28] + uVar4 * *pbVar79;
            iVar115 = uVar3 * param_2[0x2c] + uVar4 * *pbVar83;
            iVar11 = uVar3 * (CONCAT12(param_2[0x34],(ushort)param_2[0x30]) & 0xffff) +
                     uVar4 * (CONCAT12(*pbVar91,(ushort)*pbVar87) & 0xffff);
            iVar12 = uVar3 * param_2[0x34] + uVar4 * *pbVar91;
            iVar116 = uVar3 * param_2[0x38] + uVar4 * *pbVar95;
            iVar117 = uVar3 * param_2[0x3c] + uVar4 * *pbVar99;
            iVar13 = uVar3 * (CONCAT12(param_2[5],(ushort)param_2[1]) & 0xffff) +
                     uVar4 * (CONCAT12(*pbVar44,(ushort)*pbVar40) & 0xffff);
            iVar14 = uVar3 * param_2[5] + uVar4 * *pbVar44;
            iVar118 = uVar3 * param_2[9] + uVar4 * *pbVar48;
            iVar119 = uVar3 * param_2[0xd] + uVar4 * *pbVar52;
            iVar23 = uVar3 * (CONCAT12(param_2[0x15],(ushort)param_2[0x11]) & 0xffff) +
                     uVar4 * (CONCAT12(*pbVar60,(ushort)*pbVar56) & 0xffff);
            iVar24 = uVar3 * param_2[0x15] + uVar4 * *pbVar60;
            iVar128 = uVar3 * param_2[0x19] + uVar4 * *pbVar64;
            iVar129 = uVar3 * param_2[0x1d] + uVar4 * *pbVar68;
            iVar17 = uVar3 * (CONCAT12(param_2[0x25],(ushort)param_2[0x21]) & 0xffff) +
                     uVar4 * (CONCAT12(*pbVar76,(ushort)*pbVar72) & 0xffff);
            iVar18 = uVar3 * param_2[0x25] + uVar4 * *pbVar76;
            iVar122 = uVar3 * param_2[0x29] + uVar4 * *pbVar80;
            iVar123 = uVar3 * param_2[0x2d] + uVar4 * *pbVar84;
            iVar25 = uVar3 * (CONCAT12(param_2[0x35],(ushort)param_2[0x31]) & 0xffff) +
                     uVar4 * (CONCAT12(*pbVar92,(ushort)*pbVar88) & 0xffff);
            iVar26 = uVar3 * param_2[0x35] + uVar4 * *pbVar92;
            iVar130 = uVar3 * param_2[0x39] + uVar4 * *pbVar96;
            iVar131 = uVar3 * param_2[0x3d] + uVar4 * *pbVar100;
            iVar29 = uVar3 * (CONCAT12(param_2[0x16],(ushort)param_2[0x12]) & 0xffff) +
                     uVar4 * (CONCAT12(*pbVar61,(ushort)*pbVar57) & 0xffff);
            iVar30 = uVar3 * param_2[0x16] + uVar4 * *pbVar61;
            iVar134 = uVar3 * param_2[0x1a] + uVar4 * *pbVar65;
            iVar135 = uVar3 * param_2[0x1e] + uVar4 * *pbVar69;
            iVar19 = uVar3 * (CONCAT12(param_2[6],(ushort)param_2[2]) & 0xffff) +
                     uVar4 * (CONCAT12(*pbVar45,(ushort)*pbVar41) & 0xffff);
            iVar20 = uVar3 * param_2[6] + uVar4 * *pbVar45;
            iVar124 = uVar3 * param_2[10] + uVar4 * *pbVar49;
            iVar125 = uVar3 * param_2[0xe] + uVar4 * *pbVar53;
            iVar31 = uVar3 * (CONCAT12(param_2[0x36],(ushort)param_2[0x32]) & 0xffff) +
                     uVar4 * (CONCAT12(*pbVar93,(ushort)*pbVar89) & 0xffff);
            iVar32 = uVar3 * param_2[0x36] + uVar4 * *pbVar93;
            iVar136 = uVar3 * param_2[0x3a] + uVar4 * *pbVar97;
            iVar137 = uVar3 * param_2[0x3e] + uVar4 * *pbVar101;
            iVar27 = uVar3 * (CONCAT12(param_2[0x26],(ushort)param_2[0x22]) & 0xffff) +
                     uVar4 * (CONCAT12(*pbVar77,(ushort)*pbVar73) & 0xffff);
            iVar28 = uVar3 * param_2[0x26] + uVar4 * *pbVar77;
            iVar132 = uVar3 * param_2[0x2a] + uVar4 * *pbVar81;
            iVar133 = uVar3 * param_2[0x2e] + uVar4 * *pbVar85;
            iVar33 = uVar3 * (CONCAT12(param_2[0x27],(ushort)param_2[0x23]) & 0xffff) +
                     uVar4 * (CONCAT12(*pbVar78,(ushort)*pbVar74) & 0xffff);
            iVar34 = uVar3 * param_2[0x27] + uVar4 * *pbVar78;
            iVar138 = uVar3 * param_2[0x2b] + uVar4 * *pbVar82;
            iVar139 = uVar3 * param_2[0x2f] + uVar4 * *pbVar86;
            iVar15 = uVar3 * (CONCAT12(param_2[0x37],(ushort)param_2[0x33]) & 0xffff) +
                     uVar4 * (CONCAT12(*pbVar94,(ushort)*pbVar90) & 0xffff);
            iVar16 = uVar3 * param_2[0x37] + uVar4 * *pbVar94;
            iVar120 = uVar3 * param_2[0x3b] + uVar4 * *pbVar98;
            iVar121 = uVar3 * param_2[0x3f] + uVar4 * *pbVar102;
            iVar21 = uVar3 * (CONCAT12(param_2[7],(ushort)param_2[3]) & 0xffff) +
                     uVar4 * (CONCAT12(*pbVar46,(ushort)*pbVar42) & 0xffff);
            iVar22 = uVar3 * param_2[7] + uVar4 * *pbVar46;
            iVar126 = uVar3 * param_2[0xb] + uVar4 * *pbVar50;
            iVar127 = uVar3 * param_2[0xf] + uVar4 * *pbVar54;
            iVar35 = uVar3 * (CONCAT12(param_2[0x17],(ushort)param_2[0x13]) & 0xffff) +
                     uVar4 * (CONCAT12(*pbVar62,(ushort)*pbVar58) & 0xffff);
            iVar36 = uVar3 * param_2[0x17] + uVar4 * *pbVar62;
            iVar37 = uVar3 * param_2[0x1b] + uVar4 * *pbVar66;
            iVar38 = uVar3 * param_2[0x1f] + uVar4 * *pbVar70;
            *param_2 = (byte)((ushort)((short)iVar107 + (short)((uint)(iVar107 + 0x7f) >> 8) + 0x80)
                             >> 8);
            param_2[1] = (byte)((ushort)((short)iVar13 + (short)((uint)(iVar13 + 0x7f) >> 8) + 0x80)
                               >> 8);
            param_2[2] = (byte)((ushort)((short)iVar19 + (short)((uint)(iVar19 + 0x7f) >> 8) + 0x80)
                               >> 8);
            param_2[3] = (byte)((ushort)((short)iVar21 + (short)((uint)(iVar21 + 0x7f) >> 8) + 0x80)
                               >> 8);
            param_2[4] = (byte)((ushort)((short)iVar5 + (short)((uint)(iVar5 + 0x7f) >> 8) + 0x80)
                               >> 8);
            param_2[5] = (byte)((ushort)((short)iVar14 + (short)((uint)(iVar14 + 0x7f) >> 8) + 0x80)
                               >> 8);
            param_2[6] = (byte)((ushort)((short)iVar20 + (short)((uint)(iVar20 + 0x7f) >> 8) + 0x80)
                               >> 8);
            param_2[7] = (byte)((ushort)((short)iVar22 + (short)((uint)(iVar22 + 0x7f) >> 8) + 0x80)
                               >> 8);
            param_2[8] = (byte)((ushort)((short)iVar110 + (short)((uint)(iVar110 + 0x7f) >> 8) +
                                        0x80) >> 8);
            param_2[9] = (byte)((ushort)((short)iVar118 + (short)((uint)(iVar118 + 0x7f) >> 8) +
                                        0x80) >> 8);
            param_2[10] = (byte)((ushort)((short)iVar124 + (short)((uint)(iVar124 + 0x7f) >> 8) +
                                         0x80) >> 8);
            param_2[0xb] = (byte)((ushort)((short)iVar126 + (short)((uint)(iVar126 + 0x7f) >> 8) +
                                          0x80) >> 8);
            param_2[0xc] = (byte)((ushort)((short)iVar111 + (short)((uint)(iVar111 + 0x7f) >> 8) +
                                          0x80) >> 8);
            param_2[0xd] = (byte)((ushort)((short)iVar119 + (short)((uint)(iVar119 + 0x7f) >> 8) +
                                          0x80) >> 8);
            param_2[0xe] = (byte)((ushort)((short)iVar125 + (short)((uint)(iVar125 + 0x7f) >> 8) +
                                          0x80) >> 8);
            param_2[0xf] = (byte)((ushort)((short)iVar127 + (short)((uint)(iVar127 + 0x7f) >> 8) +
                                          0x80) >> 8);
            param_2[0x10] =
                 (byte)((ushort)((short)iVar7 + (short)((uint)(iVar7 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x11] =
                 (byte)((ushort)((short)iVar23 + (short)((uint)(iVar23 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x12] =
                 (byte)((ushort)((short)iVar29 + (short)((uint)(iVar29 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x13] =
                 (byte)((ushort)((short)iVar35 + (short)((uint)(iVar35 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x14] =
                 (byte)((ushort)((short)iVar8 + (short)((uint)(iVar8 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x15] =
                 (byte)((ushort)((short)iVar24 + (short)((uint)(iVar24 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x16] =
                 (byte)((ushort)((short)iVar30 + (short)((uint)(iVar30 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x17] =
                 (byte)((ushort)((short)iVar36 + (short)((uint)(iVar36 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x18] =
                 (byte)((ushort)((short)iVar112 + (short)((uint)(iVar112 + 0x7f) >> 8) + 0x80) >> 8)
            ;
            param_2[0x19] =
                 (byte)((ushort)((short)iVar128 + (short)((uint)(iVar128 + 0x7f) >> 8) + 0x80) >> 8)
            ;
            param_2[0x1a] =
                 (byte)((ushort)((short)iVar134 + (short)((uint)(iVar134 + 0x7f) >> 8) + 0x80) >> 8)
            ;
            param_2[0x1b] =
                 (byte)((ushort)((short)iVar37 + (short)((uint)(iVar37 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x1c] =
                 (byte)((ushort)((short)iVar113 + (short)((uint)(iVar113 + 0x7f) >> 8) + 0x80) >> 8)
            ;
            param_2[0x1d] =
                 (byte)((ushort)((short)iVar129 + (short)((uint)(iVar129 + 0x7f) >> 8) + 0x80) >> 8)
            ;
            param_2[0x1e] =
                 (byte)((ushort)((short)iVar135 + (short)((uint)(iVar135 + 0x7f) >> 8) + 0x80) >> 8)
            ;
            param_2[0x1f] =
                 (byte)((ushort)((short)iVar38 + (short)((uint)(iVar38 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x20] =
                 (byte)((ushort)((short)iVar9 + (short)((uint)(iVar9 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x21] =
                 (byte)((ushort)((short)iVar17 + (short)((uint)(iVar17 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x22] =
                 (byte)((ushort)((short)iVar27 + (short)((uint)(iVar27 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x23] =
                 (byte)((ushort)((short)iVar33 + (short)((uint)(iVar33 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x24] =
                 (byte)((ushort)((short)iVar10 + (short)((uint)(iVar10 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x25] =
                 (byte)((ushort)((short)iVar18 + (short)((uint)(iVar18 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x26] =
                 (byte)((ushort)((short)iVar28 + (short)((uint)(iVar28 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x27] =
                 (byte)((ushort)((short)iVar34 + (short)((uint)(iVar34 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x28] =
                 (byte)((ushort)((short)iVar114 + (short)((uint)(iVar114 + 0x7f) >> 8) + 0x80) >> 8)
            ;
            param_2[0x29] =
                 (byte)((ushort)((short)iVar122 + (short)((uint)(iVar122 + 0x7f) >> 8) + 0x80) >> 8)
            ;
            param_2[0x2a] =
                 (byte)((ushort)((short)iVar132 + (short)((uint)(iVar132 + 0x7f) >> 8) + 0x80) >> 8)
            ;
            param_2[0x2b] =
                 (byte)((ushort)((short)iVar138 + (short)((uint)(iVar138 + 0x7f) >> 8) + 0x80) >> 8)
            ;
            param_2[0x2c] =
                 (byte)((ushort)((short)iVar115 + (short)((uint)(iVar115 + 0x7f) >> 8) + 0x80) >> 8)
            ;
            param_2[0x2d] =
                 (byte)((ushort)((short)iVar123 + (short)((uint)(iVar123 + 0x7f) >> 8) + 0x80) >> 8)
            ;
            param_2[0x2e] =
                 (byte)((ushort)((short)iVar133 + (short)((uint)(iVar133 + 0x7f) >> 8) + 0x80) >> 8)
            ;
            param_2[0x2f] =
                 (byte)((ushort)((short)iVar139 + (short)((uint)(iVar139 + 0x7f) >> 8) + 0x80) >> 8)
            ;
            param_2[0x30] =
                 (byte)((ushort)((short)iVar11 + (short)((uint)(iVar11 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x31] =
                 (byte)((ushort)((short)iVar25 + (short)((uint)(iVar25 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x32] =
                 (byte)((ushort)((short)iVar31 + (short)((uint)(iVar31 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x33] =
                 (byte)((ushort)((short)iVar15 + (short)((uint)(iVar15 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x34] =
                 (byte)((ushort)((short)iVar12 + (short)((uint)(iVar12 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x35] =
                 (byte)((ushort)((short)iVar26 + (short)((uint)(iVar26 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x36] =
                 (byte)((ushort)((short)iVar32 + (short)((uint)(iVar32 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x37] =
                 (byte)((ushort)((short)iVar16 + (short)((uint)(iVar16 + 0x7f) >> 8) + 0x80) >> 8);
            param_2[0x38] =
                 (byte)((ushort)((short)iVar116 + (short)((uint)(iVar116 + 0x7f) >> 8) + 0x80) >> 8)
            ;
            param_2[0x39] =
                 (byte)((ushort)((short)iVar130 + (short)((uint)(iVar130 + 0x7f) >> 8) + 0x80) >> 8)
            ;
            param_2[0x3a] =
                 (byte)((ushort)((short)iVar136 + (short)((uint)(iVar136 + 0x7f) >> 8) + 0x80) >> 8)
            ;
            param_2[0x3b] =
                 (byte)((ushort)((short)iVar120 + (short)((uint)(iVar120 + 0x7f) >> 8) + 0x80) >> 8)
            ;
            param_2[0x3c] =
                 (byte)((ushort)((short)iVar117 + (short)((uint)(iVar117 + 0x7f) >> 8) + 0x80) >> 8)
            ;
            param_2[0x3d] =
                 (byte)((ushort)((short)iVar131 + (short)((uint)(iVar131 + 0x7f) >> 8) + 0x80) >> 8)
            ;
            param_2[0x3e] =
                 (byte)((ushort)((short)iVar137 + (short)((uint)(iVar137 + 0x7f) >> 8) + 0x80) >> 8)
            ;
            param_2[0x3f] =
                 (byte)((ushort)((short)iVar121 + (short)((uint)(iVar121 + 0x7f) >> 8) + 0x80) >> 8)
            ;
            param_2 = param_2 + 0x40;
          } while (uVar105 != 0);
          iVar107 = (int)uVar108;
          if (uVar1 != uVar108) goto LAB_0081a4cc;
        }
        iVar106 = iVar106 + 1;
        param_1 = pbVar103 + param_6;
        param_2 = pbVar104 + param_7;
      } while (iVar106 != param_5);
    }
  }
  else {
    local_48 = (long *)FUN_0068b3fc(0x48);
    local_48[2] = (long)param_2;
    *(byte *)(local_48 + 3) = param_3;
    *(int *)((long)local_48 + 0x1c) = param_4;
    *(uint *)(local_48 + 4) = param_6;
    local_48[5] = 0;
    *(uint *)((long)local_48 + 0x24) = param_7;
    puVar39 = PTR_FUN_01999a00;
    *local_48 = (long)(PTR_DAT_019999e0 + 0x10);
    local_48[1] = (long)param_1;
    local_48[8] = (long)puVar39;
                    /* try { // try from 0081a404 to 0081a427 has its CatchHandler @ 0081a87c */
    FUN_0185f6a8(param_8,&local_48,0,param_5,6,7,0x14,0xffffffff);
    if (local_48 != (long *)0x0) {
      (**(code **)(*local_48 + 8))();
    }
  }
  return;
}


// ==== 0081b668  FUN_0081b668  size=664

undefined8
FUN_0081b668(undefined4 *param_1,long param_2,ulong param_3,undefined8 param_4,ulong param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  
  if ((*(ulong *)(param_1 + 2) & 0xffff000000) == 0x101000000) {
    uVar2 = FUN_0185b134();
    switch(uVar2) {
    case 1:
      if (1 < param_3) {
        uVar2 = *param_1;
        uVar1 = param_1[1];
        uVar5 = 1;
        uVar3 = *(undefined8 *)(*(long *)(param_1 + 6) + 0x10);
        lVar4 = param_2;
        do {
          FUN_00817570(uVar3,uVar2,uVar1,lVar4,lVar4 + 8,param_4,0);
          uVar5 = uVar5 + 1;
          lVar4 = lVar4 + 8;
        } while (param_3 != uVar5);
        if (param_3 < 3) {
          return 1;
        }
        if ((param_5 & 1) == 0) {
          return 1;
        }
        FUN_00817570(uVar3,uVar2,uVar1,param_2 + param_3 * 8 + -8,param_2,param_4,0);
      }
      break;
    case 2:
      if (1 < param_3) {
        uVar2 = *param_1;
        uVar1 = param_1[1];
        uVar5 = 1;
        uVar3 = *(undefined8 *)(*(long *)(param_1 + 6) + 0x10);
        lVar4 = param_2;
        do {
          FUN_008176c0(uVar3,uVar2,uVar1,lVar4,lVar4 + 8,param_4,0);
          uVar5 = uVar5 + 1;
          lVar4 = lVar4 + 8;
        } while (param_3 != uVar5);
        if (param_3 < 3) {
          return 1;
        }
        if ((param_5 & 1) == 0) {
          return 1;
        }
        FUN_008176c0(uVar3,uVar2,uVar1,param_2 + param_3 * 8 + -8,param_2,param_4,0);
      }
      break;
    case 3:
      if (1 < param_3) {
        uVar2 = *param_1;
        uVar1 = param_1[1];
        uVar5 = 1;
        uVar3 = *(undefined8 *)(*(long *)(param_1 + 6) + 0x10);
        lVar4 = param_2;
        do {
          FUN_00817810(uVar3,uVar2,uVar1,lVar4,lVar4 + 8,param_4,0);
          uVar5 = uVar5 + 1;
          lVar4 = lVar4 + 8;
        } while (param_3 != uVar5);
        if (param_3 < 3) {
          return 1;
        }
        if ((param_5 & 1) == 0) {
          return 1;
        }
        FUN_00817810(uVar3,uVar2,uVar1,param_2 + param_3 * 8 + -8,param_2,param_4,0);
      }
      break;
    case 4:
      if (1 < param_3) {
        uVar2 = *param_1;
        uVar1 = param_1[1];
        uVar5 = 1;
        uVar3 = *(undefined8 *)(*(long *)(param_1 + 6) + 0x10);
        lVar4 = param_2;
        do {
          FUN_00817964(uVar3,uVar2,uVar1,lVar4,lVar4 + 8,param_4,0);
          uVar5 = uVar5 + 1;
          lVar4 = lVar4 + 8;
        } while (param_3 != uVar5);
        if (param_3 < 3) {
          return 1;
        }
        if ((param_5 & 1) == 0) {
          return 1;
        }
        FUN_00817964(uVar3,uVar2,uVar1,param_2 + param_3 * 8 + -8,param_2,param_4,0);
      }
      break;
    default:
      goto switchD_0081b6cc_default;
    }
    uVar3 = 1;
  }
  else {
switchD_0081b6cc_default:
    uVar3 = 0;
  }
  return uVar3;
}


// ==== 0081b900  FUN_0081b900  size=352

undefined8 FUN_0081b900(undefined4 *param_1,undefined8 param_2,uint *param_3)

{
  uint *puVar1;
  undefined4 uVar2;
  uint local_2c;
  undefined8 local_28;
  
  if ((*(ulong *)(param_1 + 2) & 0xffff000000) != 0x101000000) {
switchD_0081b954_default:
    return 0;
  }
  uVar2 = FUN_0185b134();
  switch(uVar2) {
  case 1:
    puVar1 = &local_2c;
    if (param_3 != (uint *)0x0) {
      puVar1 = param_3;
    }
    local_2c = local_2c & 0xffffff00;
    local_28 = 0x100000001;
    FUN_00817ab4(*(undefined8 *)(*(long *)(param_1 + 6) + 0x10),*param_1,param_1[1],param_2,puVar1,
                 &local_28,*(undefined4 *)(*(long *)(param_1 + 6) + 0x28));
    break;
  case 2:
    puVar1 = &local_2c;
    if (param_3 != (uint *)0x0) {
      puVar1 = param_3;
    }
    local_2c = local_2c & 0xffff0000;
    local_28 = 0x100000001;
    FUN_00817c3c(*(undefined8 *)(*(long *)(param_1 + 6) + 0x10),*param_1,param_1[1],param_2,puVar1,
                 &local_28,*(undefined4 *)(*(long *)(param_1 + 6) + 0x28));
    break;
  case 3:
    puVar1 = &local_2c;
    if (param_3 != (uint *)0x0) {
      puVar1 = param_3;
    }
    local_2c = local_2c & 0xff000000;
    local_28 = 0x100000001;
    FUN_00817e34(*(undefined8 *)(*(long *)(param_1 + 6) + 0x10),*param_1,param_1[1],param_2,puVar1,
                 &local_28,*(undefined4 *)(*(long *)(param_1 + 6) + 0x28));
    break;
  case 4:
    puVar1 = &local_2c;
    if (param_3 != (uint *)0x0) {
      puVar1 = param_3;
    }
    local_2c = 0;
    local_28 = 0x100000001;
    FUN_00818090(*(undefined8 *)(*(long *)(param_1 + 6) + 0x10),*param_1,param_1[1],param_2,puVar1,
                 &local_28,*(undefined4 *)(*(long *)(param_1 + 6) + 0x28));
    break;
  default:
    goto switchD_0081b954_default;
  }
  return 1;
}


// ==== 0081ba60  FUN_0081ba60  size=272

undefined8
FUN_0081ba60(undefined4 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  
  if ((*(ulong *)(param_1 + 2) & 0xffff000000) != 0x101000000) {
switchD_0081bab8_default:
    return 0;
  }
  uVar1 = FUN_0185b134();
  switch(uVar1) {
  case 1:
    FUN_0081bb70(*(undefined8 *)(*(long *)(param_1 + 6) + 0x10),*param_1,param_1[1],param_2,param_3,
                 param_4,*(undefined4 *)(*(long *)(param_1 + 6) + 0x28));
    break;
  case 2:
    FUN_0081bcd0(*(undefined8 *)(*(long *)(param_1 + 6) + 0x10),*param_1,param_1[1],param_2,param_3,
                 param_4,*(undefined4 *)(*(long *)(param_1 + 6) + 0x28));
    break;
  case 3:
    FUN_0081be30(*(undefined8 *)(*(long *)(param_1 + 6) + 0x10),*param_1,param_1[1],param_2,param_3,
                 param_4,*(undefined4 *)(*(long *)(param_1 + 6) + 0x28));
    break;
  case 4:
    FUN_0081bf94(*(undefined8 *)(*(long *)(param_1 + 6) + 0x10),*param_1,param_1[1],param_2,param_3,
                 param_4,*(undefined4 *)(*(long *)(param_1 + 6) + 0x28));
    break;
  default:
    goto switchD_0081bab8_default;
  }
  return 1;
}


// ==== 0081bb70  FUN_0081bb70  size=352

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0081bb70(undefined8 param_1,int param_2,int param_3,undefined8 *param_4,undefined8 *param_5
                 ,undefined1 *param_6,undefined4 param_7)

{
  undefined1 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  uint uVar4;
  float fVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 local_44 [4];
  
  uVar3 = _UNK_00410838;
  uVar2 = _DAT_00410830;
  uVar6 = *param_4;
  fVar8 = (float)*param_5 - (float)uVar6;
  fVar9 = (float)((ulong)*param_5 >> 0x20) - (float)((ulong)uVar6 >> 0x20);
  fVar10 = SQRT(fVar8 * fVar8 + fVar9 * fVar9);
  puVar1 = local_44;
  if (param_6 != (undefined1 *)0x0) {
    puVar1 = param_6;
  }
  local_44[0] = 0;
  if (1.0 <= fVar10) {
    uVar4 = 1;
    while( true ) {
      fVar5 = (float)uVar6 + fVar8 * (1.0 / fVar10) * (float)(uVar4 - 1);
      fVar7 = (float)((ulong)uVar6 >> 0x20) + fVar9 * (1.0 / fVar10) * (float)(uVar4 - 1);
      local_88 = CONCAT44(fVar7,fVar5);
      if (((!(bool)((~(-2.0 <= fVar7) | ~(-2.0 <= fVar5)) & 1)) && (fVar5 <= (float)(param_2 + 1)))
         && (fVar7 <= (float)(param_3 + 1))) {
        uStack_78 = uVar3;
        local_80 = uVar2;
        FUN_00818348(param_1,param_2,param_3,&local_88,puVar1,&local_80,param_7);
      }
      if ((uint)(int)fVar10 < uVar4) break;
      uVar6 = *param_4;
      uVar4 = uVar4 + 1;
    }
  }
  else {
    uStack_78 = _UNK_00410838;
    local_80 = _DAT_00410830;
    FUN_00818348(param_1,param_2,param_3,param_4,puVar1,&local_80,param_7);
  }
  return;
}


// ==== 0081bcd0  FUN_0081bcd0  size=352

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0081bcd0(undefined8 param_1,int param_2,int param_3,undefined8 *param_4,undefined8 *param_5
                 ,undefined2 *param_6,undefined4 param_7)

{
  undefined2 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  uint uVar4;
  float fVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined2 local_44 [2];
  
  uVar3 = _UNK_00410838;
  uVar2 = _DAT_00410830;
  uVar6 = *param_4;
  fVar8 = (float)*param_5 - (float)uVar6;
  fVar9 = (float)((ulong)*param_5 >> 0x20) - (float)((ulong)uVar6 >> 0x20);
  fVar10 = SQRT(fVar8 * fVar8 + fVar9 * fVar9);
  puVar1 = local_44;
  if (param_6 != (undefined2 *)0x0) {
    puVar1 = param_6;
  }
  local_44[0] = 0;
  if (1.0 <= fVar10) {
    uVar4 = 1;
    while( true ) {
      fVar5 = (float)uVar6 + fVar8 * (1.0 / fVar10) * (float)(uVar4 - 1);
      fVar7 = (float)((ulong)uVar6 >> 0x20) + fVar9 * (1.0 / fVar10) * (float)(uVar4 - 1);
      local_88 = CONCAT44(fVar7,fVar5);
      if (((!(bool)((~(-2.0 <= fVar7) | ~(-2.0 <= fVar5)) & 1)) && (fVar5 <= (float)(param_2 + 1)))
         && (fVar7 <= (float)(param_3 + 1))) {
        uStack_78 = uVar3;
        local_80 = uVar2;
        FUN_0081874c(param_1,param_2,param_3,&local_88,puVar1,&local_80,param_7);
      }
      if ((uint)(int)fVar10 < uVar4) break;
      uVar6 = *param_4;
      uVar4 = uVar4 + 1;
    }
  }
  else {
    uStack_78 = _UNK_00410838;
    local_80 = _DAT_00410830;
    FUN_0081874c(param_1,param_2,param_3,param_4,puVar1,&local_80,param_7);
  }
  return;
}


// ==== 0081be30  FUN_0081be30  size=356

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0081be30(undefined8 param_1,int param_2,int param_3,undefined8 *param_4,undefined8 *param_5
                 ,undefined2 *param_6,undefined4 param_7)

{
  undefined2 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  uint uVar4;
  float fVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined2 local_44;
  undefined1 local_42;
  
  uVar3 = _UNK_00410838;
  uVar2 = _DAT_00410830;
  uVar6 = *param_4;
  fVar8 = (float)*param_5 - (float)uVar6;
  fVar9 = (float)((ulong)*param_5 >> 0x20) - (float)((ulong)uVar6 >> 0x20);
  fVar10 = SQRT(fVar8 * fVar8 + fVar9 * fVar9);
  puVar1 = &local_44;
  if (param_6 != (undefined2 *)0x0) {
    puVar1 = param_6;
  }
  local_42 = 0;
  local_44 = 0;
  if (1.0 <= fVar10) {
    uVar4 = 1;
    while( true ) {
      fVar5 = (float)uVar6 + fVar8 * (1.0 / fVar10) * (float)(uVar4 - 1);
      fVar7 = (float)((ulong)uVar6 >> 0x20) + fVar9 * (1.0 / fVar10) * (float)(uVar4 - 1);
      local_88 = CONCAT44(fVar7,fVar5);
      if (((!(bool)((~(-2.0 <= fVar7) | ~(-2.0 <= fVar5)) & 1)) && (fVar5 <= (float)(param_2 + 1)))
         && (fVar7 <= (float)(param_3 + 1))) {
        uStack_78 = uVar3;
        local_80 = uVar2;
        FUN_00818c48(param_1,param_2,param_3,&local_88,puVar1,&local_80,param_7);
      }
      if ((uint)(int)fVar10 < uVar4) break;
      uVar6 = *param_4;
      uVar4 = uVar4 + 1;
    }
  }
  else {
    uStack_78 = _UNK_00410838;
    local_80 = _DAT_00410830;
    FUN_00818c48(param_1,param_2,param_3,param_4,puVar1,&local_80,param_7);
  }
  return;
}


// ==== 0081bf94  FUN_0081bf94  size=352

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0081bf94(undefined8 param_1,int param_2,int param_3,undefined8 *param_4,undefined8 *param_5
                 ,undefined4 *param_6,undefined4 param_7)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  uint uVar4;
  float fVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined4 local_44;
  
  uVar3 = _UNK_00410838;
  uVar2 = _DAT_00410830;
  uVar6 = *param_4;
  fVar8 = (float)*param_5 - (float)uVar6;
  fVar9 = (float)((ulong)*param_5 >> 0x20) - (float)((ulong)uVar6 >> 0x20);
  fVar10 = SQRT(fVar8 * fVar8 + fVar9 * fVar9);
  puVar1 = &local_44;
  if (param_6 != (undefined4 *)0x0) {
    puVar1 = param_6;
  }
  local_44 = 0;
  if (1.0 <= fVar10) {
    uVar4 = 1;
    while( true ) {
      fVar5 = (float)uVar6 + fVar8 * (1.0 / fVar10) * (float)(uVar4 - 1);
      fVar7 = (float)((ulong)uVar6 >> 0x20) + fVar9 * (1.0 / fVar10) * (float)(uVar4 - 1);
      local_88 = CONCAT44(fVar7,fVar5);
      if (((!(bool)((~(-2.0 <= fVar7) | ~(-2.0 <= fVar5)) & 1)) && (fVar5 <= (float)(param_2 + 1)))
         && (fVar7 <= (float)(param_3 + 1))) {
        uStack_78 = uVar3;
        local_80 = uVar2;
        FUN_00819208(param_1,param_2,param_3,&local_88,puVar1,&local_80,param_7);
      }
      if ((uint)(int)fVar10 < uVar4) break;
      uVar6 = *param_4;
      uVar4 = uVar4 + 1;
    }
  }
  else {
    uStack_78 = _UNK_00410838;
    local_80 = _DAT_00410830;
    FUN_00819208(param_1,param_2,param_3,param_4,puVar1,&local_80,param_7);
  }
  return;
}


// ==== 0081c0f4  FUN_0081c0f4  size=972

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0081c0f4(undefined4 *param_1,long *param_2,long param_3)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  uint local_44;
  
  if ((*(ulong *)(param_1 + 2) & 0xffff000000) == 0x101000000) {
    uVar7 = FUN_0185b134();
    uVar6 = DAT_00417f78;
    uVar5 = _UNK_00414948;
    uVar8 = _DAT_00414940;
    switch(uVar7) {
    case 1:
      uVar7 = *param_1;
      uVar1 = param_1[1];
      uVar9 = *(undefined8 *)(*(long *)(param_1 + 6) + 0x10);
      uVar4 = *(undefined4 *)(*(long *)(param_1 + 6) + 0x28);
      if (param_3 == 0) {
        local_44 = local_44 & 0xffffff00;
        lVar3 = param_2[1];
        for (lVar2 = *param_2; lVar2 != lVar3; lVar2 = lVar2 + 8) {
          uStack_68 = uVar5;
          local_70 = uVar8;
          local_60 = uVar6;
          FUN_0081c7cc(uVar9,uVar7,uVar1,lVar2,&local_44,&local_70,uVar4);
        }
      }
      else {
        lVar3 = param_2[1];
        for (lVar2 = *param_2; lVar2 != lVar3; lVar2 = lVar2 + 8) {
          uStack_68 = uVar5;
          local_70 = uVar8;
          local_60 = uVar6;
          FUN_0081c7cc(uVar9,uVar7,uVar1,lVar2,param_3,&local_70,uVar4);
        }
      }
      break;
    case 2:
      uVar7 = *param_1;
      uVar1 = param_1[1];
      uVar9 = *(undefined8 *)(*(long *)(param_1 + 6) + 0x10);
      uVar4 = *(undefined4 *)(*(long *)(param_1 + 6) + 0x28);
      if (param_3 == 0) {
        local_44 = local_44 & 0xffff0000;
        lVar3 = param_2[1];
        for (lVar2 = *param_2; lVar2 != lVar3; lVar2 = lVar2 + 8) {
          uStack_68 = uVar5;
          local_70 = uVar8;
          local_60 = uVar6;
          FUN_0081cda0(uVar9,uVar7,uVar1,lVar2,&local_44,&local_70,uVar4);
        }
      }
      else {
        lVar3 = param_2[1];
        for (lVar2 = *param_2; lVar2 != lVar3; lVar2 = lVar2 + 8) {
          uStack_68 = uVar5;
          local_70 = uVar8;
          local_60 = uVar6;
          FUN_0081cda0(uVar9,uVar7,uVar1,lVar2,param_3,&local_70,uVar4);
        }
      }
      break;
    case 3:
      uVar7 = *param_1;
      uVar1 = param_1[1];
      uVar9 = *(undefined8 *)(*(long *)(param_1 + 6) + 0x10);
      uVar4 = *(undefined4 *)(*(long *)(param_1 + 6) + 0x28);
      if (param_3 == 0) {
        local_44 = local_44 & 0xff000000;
        lVar3 = param_2[1];
        for (lVar2 = *param_2; lVar2 != lVar3; lVar2 = lVar2 + 8) {
          uStack_68 = uVar5;
          local_70 = uVar8;
          local_60 = uVar6;
          FUN_0081d518(uVar9,uVar7,uVar1,lVar2,&local_44,&local_70,uVar4);
        }
      }
      else {
        lVar3 = param_2[1];
        for (lVar2 = *param_2; lVar2 != lVar3; lVar2 = lVar2 + 8) {
          uStack_68 = uVar5;
          local_70 = uVar8;
          local_60 = uVar6;
          FUN_0081d518(uVar9,uVar7,uVar1,lVar2,param_3,&local_70,uVar4);
        }
      }
      break;
    case 4:
      uVar7 = *param_1;
      uVar1 = param_1[1];
      uVar9 = *(undefined8 *)(*(long *)(param_1 + 6) + 0x10);
      uVar4 = *(undefined4 *)(*(long *)(param_1 + 6) + 0x28);
      if (param_3 == 0) {
        local_44 = 0;
        lVar3 = param_2[1];
        for (lVar2 = *param_2; lVar2 != lVar3; lVar2 = lVar2 + 8) {
          uStack_68 = uVar5;
          local_70 = uVar8;
          local_60 = uVar6;
          FUN_0081daec(uVar9,uVar7,uVar1,lVar2,&local_44,&local_70,uVar4);
        }
      }
      else {
        lVar3 = param_2[1];
        for (lVar2 = *param_2; lVar2 != lVar3; lVar2 = lVar2 + 8) {
          uStack_68 = uVar5;
          local_70 = uVar8;
          local_60 = uVar6;
          FUN_0081daec(uVar9,uVar7,uVar1,lVar2,param_3,&local_70,uVar4);
        }
      }
      break;
    default:
      goto switchD_0081c154_default;
    }
    uVar8 = 1;
  }
  else {
switchD_0081c154_default:
    uVar8 = 0;
  }
  return uVar8;
}


// ==== 0081c4c0  FUN_0081c4c0  size=780

undefined8 FUN_0081c4c0(undefined4 *param_1,long *param_2,long param_3)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  uint local_54;
  undefined8 local_48;
  
  if ((*(ulong *)(param_1 + 2) & 0xffff000000) == 0x101000000) {
    uVar5 = FUN_0185b134();
    switch(uVar5) {
    case 1:
      uVar5 = *param_1;
      uVar1 = param_1[1];
      uVar6 = *(undefined8 *)(*(long *)(param_1 + 6) + 0x10);
      uVar4 = *(undefined4 *)(*(long *)(param_1 + 6) + 0x28);
      if (param_3 == 0) {
        local_54 = local_54 & 0xffffff00;
        lVar3 = param_2[1];
        for (lVar2 = *param_2; lVar2 != lVar3; lVar2 = lVar2 + 8) {
          local_48 = 0x100000001;
          FUN_00817ab4(uVar6,uVar5,uVar1,lVar2,&local_54,&local_48,uVar4);
        }
      }
      else {
        lVar3 = param_2[1];
        for (lVar2 = *param_2; lVar2 != lVar3; lVar2 = lVar2 + 8) {
          local_48 = 0x100000001;
          FUN_00817ab4(uVar6,uVar5,uVar1,lVar2,param_3,&local_48,uVar4);
        }
      }
      break;
    case 2:
      uVar5 = *param_1;
      uVar1 = param_1[1];
      uVar6 = *(undefined8 *)(*(long *)(param_1 + 6) + 0x10);
      uVar4 = *(undefined4 *)(*(long *)(param_1 + 6) + 0x28);
      if (param_3 == 0) {
        local_54 = local_54 & 0xffff0000;
        lVar3 = param_2[1];
        for (lVar2 = *param_2; lVar2 != lVar3; lVar2 = lVar2 + 8) {
          local_48 = 0x100000001;
          FUN_00817c3c(uVar6,uVar5,uVar1,lVar2,&local_54,&local_48,uVar4);
        }
      }
      else {
        lVar3 = param_2[1];
        for (lVar2 = *param_2; lVar2 != lVar3; lVar2 = lVar2 + 8) {
          local_48 = 0x100000001;
          FUN_00817c3c(uVar6,uVar5,uVar1,lVar2,param_3,&local_48,uVar4);
        }
      }
      break;
    case 3:
      uVar5 = *param_1;
      uVar1 = param_1[1];
      uVar6 = *(undefined8 *)(*(long *)(param_1 + 6) + 0x10);
      uVar4 = *(undefined4 *)(*(long *)(param_1 + 6) + 0x28);
      if (param_3 == 0) {
        local_54 = local_54 & 0xff000000;
        lVar3 = param_2[1];
        for (lVar2 = *param_2; lVar2 != lVar3; lVar2 = lVar2 + 8) {
          local_48 = 0x100000001;
          FUN_00817e34(uVar6,uVar5,uVar1,lVar2,&local_54,&local_48,uVar4);
        }
      }
      else {
        lVar3 = param_2[1];
        for (lVar2 = *param_2; lVar2 != lVar3; lVar2 = lVar2 + 8) {
          local_48 = 0x100000001;
          FUN_00817e34(uVar6,uVar5,uVar1,lVar2,param_3,&local_48,uVar4);
        }
      }
      break;
    case 4:
      uVar5 = *param_1;
      uVar1 = param_1[1];
      uVar6 = *(undefined8 *)(*(long *)(param_1 + 6) + 0x10);
      uVar4 = *(undefined4 *)(*(long *)(param_1 + 6) + 0x28);
      if (param_3 == 0) {
        local_54 = 0;
        lVar3 = param_2[1];
        for (lVar2 = *param_2; lVar2 != lVar3; lVar2 = lVar2 + 8) {
          local_48 = 0x100000001;
          FUN_00818090(uVar6,uVar5,uVar1,lVar2,&local_54,&local_48,uVar4);
        }
      }
      else {
        lVar3 = param_2[1];
        for (lVar2 = *param_2; lVar2 != lVar3; lVar2 = lVar2 + 8) {
          local_48 = 0x100000001;
          FUN_00818090(uVar6,uVar5,uVar1,lVar2,param_3,&local_48,uVar4);
        }
      }
      break;
    default:
      goto switchD_0081c520_default;
    }
    uVar6 = 1;
  }
  else {
switchD_0081c520_default:
    uVar6 = 0;
  }
  return uVar6;
}


// ==== 0081c7cc  FUN_0081c7cc  size=1492

void FUN_0081c7cc(long param_1,uint param_2,uint param_3,float *param_4,byte *param_5,int *param_6,
                 int param_7)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined1 uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  ulong uVar15;
  uint uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  ulong uVar26;
  
  uVar16 = (uint)(*param_4 + -0.5);
  iVar12 = (int)(param_4[1] + -0.5);
  uVar5 = param_6[5] * param_6[5];
  iVar6 = iVar12 + -2;
  iVar13 = (int)((((float)(int)uVar16 + 1.5) - *param_4) + 64.0);
  iVar14 = (int)((((float)iVar12 + 1.5) - param_4[1]) + 64.0);
  uVar15 = 0;
  uVar4 = uVar5 * 0x4000;
  iVar10 = (uVar5 & 0x3ffff) * 0x2000;
  uVar7 = uVar16 - 2;
  uVar17 = (ulong)uVar7;
  uVar8 = uVar16 - 1;
  uVar18 = (ulong)uVar8;
  uVar5 = uVar16 + 1;
  uVar19 = (ulong)uVar5;
  uVar2 = uVar16 + 2;
  uVar20 = (ulong)uVar2;
  uVar3 = uVar16 + 3;
  uVar21 = (ulong)uVar3;
  iVar12 = 0x80 - iVar14;
  iVar9 = 0x80 - iVar13;
  uVar22 = (param_7 + param_2) * iVar6;
  do {
    if ((uint)(iVar6 + (int)uVar15) < param_3) {
      lVar1 = param_1 + (ulong)uVar22;
      if ((uint)(uVar15 - 1) < 5) {
        uVar26 = uVar15 - 1 & 0xffffffff;
        if (uVar7 < param_2) {
          if (uVar15 < 5) {
            iVar23 = param_6[uVar15];
          }
          else {
            iVar23 = 0;
          }
          iVar23 = iVar23 * iVar13 * *param_6 * iVar14 +
                   param_6[uVar26] * iVar13 * *param_6 * iVar12;
          uVar11 = 0;
          if (uVar4 != 0) {
            uVar11 = (undefined1)
                     ((iVar10 + iVar23 * (uint)*param_5 +
                      (uVar4 - iVar23) * (uint)*(byte *)(lVar1 + uVar17)) / uVar4);
          }
          *(undefined1 *)(lVar1 + uVar17) = uVar11;
        }
        if (uVar8 < param_2) {
          if (uVar15 < 5) {
            iVar23 = param_6[uVar15];
            iVar25 = iVar23 * iVar9 * *param_6;
          }
          else {
            iVar25 = 0;
            iVar23 = 0;
          }
          iVar23 = (iVar25 + iVar23 * iVar13 * param_6[1]) * iVar14 +
                   (param_6[uVar26] * iVar13 * param_6[1] + param_6[uVar26] * iVar9 * *param_6) *
                   iVar12;
          uVar11 = 0;
          if (uVar4 != 0) {
            uVar11 = (undefined1)
                     ((iVar10 + iVar23 * (uint)*param_5 +
                      (uVar4 - iVar23) * (uint)*(byte *)(lVar1 + uVar18)) / uVar4);
          }
          *(undefined1 *)(lVar1 + uVar18) = uVar11;
        }
        if (uVar16 < param_2) {
          if (uVar15 < 5) {
            iVar23 = param_6[uVar15];
            iVar25 = iVar23 * iVar9 * param_6[1];
          }
          else {
            iVar25 = 0;
            iVar23 = 0;
          }
          iVar23 = (iVar25 + iVar23 * iVar13 * param_6[2]) * iVar14 +
                   (param_6[uVar26] * iVar13 * param_6[2] + param_6[uVar26] * iVar9 * param_6[1]) *
                   iVar12;
          uVar11 = 0;
          if (uVar4 != 0) {
            uVar11 = (undefined1)
                     ((iVar10 + iVar23 * (uint)*param_5 +
                      (uVar4 - iVar23) * (uint)*(byte *)(lVar1 + (ulong)uVar16)) / uVar4);
          }
          *(undefined1 *)(lVar1 + (ulong)uVar16) = uVar11;
        }
        if (uVar5 < param_2) {
          if (uVar15 < 5) {
            iVar23 = param_6[uVar15];
            iVar25 = iVar23 * iVar9 * param_6[2];
          }
          else {
            iVar25 = 0;
            iVar23 = 0;
          }
          iVar23 = (iVar25 + iVar23 * iVar13 * param_6[3]) * iVar14 +
                   (param_6[uVar26] * iVar13 * param_6[3] + param_6[uVar26] * iVar9 * param_6[2]) *
                   iVar12;
          uVar11 = 0;
          if (uVar4 != 0) {
            uVar11 = (undefined1)
                     ((iVar10 + iVar23 * (uint)*param_5 +
                      (uVar4 - iVar23) * (uint)*(byte *)(lVar1 + uVar19)) / uVar4);
          }
          *(undefined1 *)(lVar1 + uVar19) = uVar11;
        }
        if (uVar2 < param_2) {
          if (uVar15 < 5) {
            iVar23 = param_6[uVar15];
            iVar25 = iVar23 * iVar9 * param_6[3];
          }
          else {
            iVar25 = 0;
            iVar23 = 0;
          }
          iVar23 = (iVar25 + iVar23 * iVar13 * param_6[4]) * iVar14 +
                   (param_6[uVar26] * iVar13 * param_6[4] + param_6[uVar26] * iVar9 * param_6[3]) *
                   iVar12;
          uVar11 = 0;
          if (uVar4 != 0) {
            uVar11 = (undefined1)
                     ((iVar10 + iVar23 * (uint)*param_5 +
                      (uVar4 - iVar23) * (uint)*(byte *)(lVar1 + uVar20)) / uVar4);
          }
          *(undefined1 *)(lVar1 + uVar20) = uVar11;
        }
        if (uVar3 < param_2) {
          if (uVar15 < 5) {
            iVar23 = param_6[uVar15] * iVar9 * param_6[4];
          }
          else {
            iVar23 = 0;
          }
          iVar23 = iVar23 * iVar14 + param_6[uVar26] * iVar9 * param_6[4] * iVar12;
          uVar24 = iVar10 + iVar23 * (uint)*param_5 +
                   (uVar4 - iVar23) * (uint)*(byte *)(lVar1 + uVar21);
          goto LAB_0081c8a0;
        }
      }
      else {
        if (uVar7 < param_2) {
          if (uVar15 < 5) {
            iVar23 = param_6[uVar15];
          }
          else {
            iVar23 = 0;
          }
          iVar23 = iVar23 * iVar13 * *param_6 * iVar14;
          uVar11 = 0;
          if (uVar4 != 0) {
            uVar11 = (undefined1)
                     ((iVar10 + iVar23 * (uint)*param_5 +
                      (uVar4 - iVar23) * (uint)*(byte *)(lVar1 + uVar17)) / uVar4);
          }
          *(undefined1 *)(lVar1 + uVar17) = uVar11;
        }
        if (uVar8 < param_2) {
          if (uVar15 < 5) {
            iVar23 = param_6[uVar15];
            iVar25 = iVar23 * iVar9 * *param_6;
          }
          else {
            iVar25 = 0;
            iVar23 = 0;
          }
          iVar23 = (iVar25 + iVar23 * iVar13 * param_6[1]) * iVar14;
          uVar11 = 0;
          if (uVar4 != 0) {
            uVar11 = (undefined1)
                     ((iVar10 + iVar23 * (uint)*param_5 +
                      (uVar4 - iVar23) * (uint)*(byte *)(lVar1 + uVar18)) / uVar4);
          }
          *(undefined1 *)(lVar1 + uVar18) = uVar11;
        }
        if (uVar16 < param_2) {
          if (uVar15 < 5) {
            iVar23 = param_6[uVar15];
            iVar25 = iVar23 * iVar9 * param_6[1];
          }
          else {
            iVar25 = 0;
            iVar23 = 0;
          }
          iVar23 = (iVar25 + iVar23 * iVar13 * param_6[2]) * iVar14;
          uVar11 = 0;
          if (uVar4 != 0) {
            uVar11 = (undefined1)
                     ((iVar10 + iVar23 * (uint)*param_5 +
                      (uVar4 - iVar23) * (uint)*(byte *)(lVar1 + (ulong)uVar16)) / uVar4);
          }
          *(undefined1 *)(lVar1 + (ulong)uVar16) = uVar11;
        }
        if (uVar5 < param_2) {
          if (uVar15 < 5) {
            iVar23 = param_6[uVar15];
            iVar25 = iVar23 * iVar9 * param_6[2];
          }
          else {
            iVar25 = 0;
            iVar23 = 0;
          }
          iVar23 = (iVar25 + iVar23 * iVar13 * param_6[3]) * iVar14;
          uVar11 = 0;
          if (uVar4 != 0) {
            uVar11 = (undefined1)
                     ((iVar10 + iVar23 * (uint)*param_5 +
                      (uVar4 - iVar23) * (uint)*(byte *)(lVar1 + uVar19)) / uVar4);
          }
          *(undefined1 *)(lVar1 + uVar19) = uVar11;
        }
        if (uVar2 < param_2) {
          if (uVar15 < 5) {
            iVar23 = param_6[uVar15];
            iVar25 = iVar23 * iVar9 * param_6[3];
          }
          else {
            iVar25 = 0;
            iVar23 = 0;
          }
          iVar23 = (iVar25 + iVar23 * iVar13 * param_6[4]) * iVar14;
          uVar11 = 0;
          if (uVar4 != 0) {
            uVar11 = (undefined1)
                     ((iVar10 + iVar23 * (uint)*param_5 +
                      (uVar4 - iVar23) * (uint)*(byte *)(lVar1 + uVar20)) / uVar4);
          }
          *(undefined1 *)(lVar1 + uVar20) = uVar11;
        }
        if (uVar3 < param_2) {
          if (uVar15 < 5) {
            iVar23 = param_6[uVar15] * iVar9 * param_6[4];
          }
          else {
            iVar23 = 0;
          }
          uVar24 = iVar10 + iVar23 * iVar14 * (uint)*param_5 +
                   (uVar4 - iVar23 * iVar14) * (uint)*(byte *)(lVar1 + uVar21);
LAB_0081c8a0:
          uVar11 = 0;
          if (uVar4 != 0) {
            uVar11 = (undefined1)(uVar24 / uVar4);
          }
          *(undefined1 *)(lVar1 + uVar21) = uVar11;
        }
      }
    }
    uVar15 = uVar15 + 1;
    uVar22 = uVar22 + param_7 + param_2;
    if (uVar15 == 6) {
      return;
    }
  } while( true );
}


// ==== 0081cda0  FUN_0081cda0  size=1912

void FUN_0081cda0(long param_1,uint param_2,uint param_3,float *param_4,byte *param_5,int *param_6,
                 int param_7)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  byte bVar12;
  int iVar13;
  ulong uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  ulong uVar21;
  
  uVar15 = (uint)(*param_4 + -0.5);
  iVar16 = (int)(param_4[1] + -0.5);
  uVar7 = uVar15 - 2;
  param_7 = param_7 + param_2 * 2;
  uVar8 = uVar15 - 1;
  iVar9 = iVar16 + -2;
  uVar20 = param_6[5] * param_6[5];
  uVar2 = uVar15 + 1;
  uVar3 = uVar15 + 2;
  uVar4 = uVar15 + 3;
  iVar18 = (int)((((float)(int)uVar15 + 1.5) - *param_4) + 64.0);
  iVar19 = (int)((((float)iVar16 + 1.5) - param_4[1]) + 64.0);
  uVar14 = 0;
  uVar6 = uVar20 * 0x4000;
  iVar11 = (uVar20 & 0x3ffff) * 0x2000;
  iVar16 = 0x80 - iVar19;
  iVar10 = 0x80 - iVar18;
  uVar20 = param_7 * iVar9;
  do {
    if ((uint)(iVar9 + (int)uVar14) < param_3) {
      lVar1 = param_1 + (ulong)uVar20;
      if ((uint)(uVar14 - 1) < 5) {
        uVar21 = uVar14 - 1 & 0xffffffff;
        if (uVar7 < param_2) {
          if (uVar14 < 5) {
            iVar13 = param_6[uVar14];
          }
          else {
            iVar13 = 0;
          }
          pbVar5 = (byte *)(lVar1 + (ulong)(uVar7 * 2));
          iVar13 = iVar13 * iVar18 * *param_6 * iVar19 +
                   param_6[uVar21] * iVar18 * *param_6 * iVar16;
          bVar12 = 0;
          if (uVar6 != 0) {
            bVar12 = (byte)((iVar11 + (uVar6 - iVar13) * (uint)*pbVar5 + iVar13 * (uint)*param_5) /
                           uVar6);
          }
          *pbVar5 = bVar12;
          bVar12 = 0;
          if (uVar6 != 0) {
            bVar12 = (byte)((iVar11 + (uVar6 - iVar13) * (uint)pbVar5[1] + iVar13 * (uint)param_5[1]
                            ) / uVar6);
          }
          pbVar5[1] = bVar12;
        }
        if (uVar8 < param_2) {
          if (uVar14 < 5) {
            iVar13 = param_6[uVar14];
            iVar17 = iVar13 * iVar10 * *param_6;
          }
          else {
            iVar17 = 0;
            iVar13 = 0;
          }
          pbVar5 = (byte *)(lVar1 + (ulong)(uVar8 * 2));
          iVar13 = (iVar17 + iVar13 * iVar18 * param_6[1]) * iVar19 +
                   (param_6[uVar21] * iVar18 * param_6[1] + param_6[uVar21] * iVar10 * *param_6) *
                   iVar16;
          bVar12 = 0;
          if (uVar6 != 0) {
            bVar12 = (byte)((iVar11 + (uVar6 - iVar13) * (uint)*pbVar5 + iVar13 * (uint)*param_5) /
                           uVar6);
          }
          *pbVar5 = bVar12;
          bVar12 = 0;
          if (uVar6 != 0) {
            bVar12 = (byte)((iVar11 + (uVar6 - iVar13) * (uint)pbVar5[1] + iVar13 * (uint)param_5[1]
                            ) / uVar6);
          }
          pbVar5[1] = bVar12;
        }
        if (uVar15 < param_2) {
          if (uVar14 < 5) {
            iVar13 = param_6[uVar14];
            iVar17 = iVar13 * iVar10 * param_6[1];
          }
          else {
            iVar17 = 0;
            iVar13 = 0;
          }
          pbVar5 = (byte *)(lVar1 + (ulong)(uVar15 << 1));
          iVar13 = (iVar17 + iVar13 * iVar18 * param_6[2]) * iVar19 +
                   (param_6[uVar21] * iVar18 * param_6[2] + param_6[uVar21] * iVar10 * param_6[1]) *
                   iVar16;
          bVar12 = 0;
          if (uVar6 != 0) {
            bVar12 = (byte)((iVar11 + (uVar6 - iVar13) * (uint)*pbVar5 + iVar13 * (uint)*param_5) /
                           uVar6);
          }
          *pbVar5 = bVar12;
          bVar12 = 0;
          if (uVar6 != 0) {
            bVar12 = (byte)((iVar11 + (uVar6 - iVar13) * (uint)pbVar5[1] + iVar13 * (uint)param_5[1]
                            ) / uVar6);
          }
          pbVar5[1] = bVar12;
        }
        if (uVar2 < param_2) {
          if (uVar14 < 5) {
            iVar13 = param_6[uVar14];
            iVar17 = iVar13 * iVar10 * param_6[2];
          }
          else {
            iVar17 = 0;
            iVar13 = 0;
          }
          pbVar5 = (byte *)(lVar1 + (ulong)(uVar2 * 2));
          iVar13 = (iVar17 + iVar13 * iVar18 * param_6[3]) * iVar19 +
                   (param_6[uVar21] * iVar18 * param_6[3] + param_6[uVar21] * iVar10 * param_6[2]) *
                   iVar16;
          bVar12 = 0;
          if (uVar6 != 0) {
            bVar12 = (byte)((iVar11 + (uVar6 - iVar13) * (uint)*pbVar5 + iVar13 * (uint)*param_5) /
                           uVar6);
          }
          *pbVar5 = bVar12;
          bVar12 = 0;
          if (uVar6 != 0) {
            bVar12 = (byte)((iVar11 + (uVar6 - iVar13) * (uint)pbVar5[1] + iVar13 * (uint)param_5[1]
                            ) / uVar6);
          }
          pbVar5[1] = bVar12;
        }
        if (uVar3 < param_2) {
          if (uVar14 < 5) {
            iVar13 = param_6[uVar14];
            iVar17 = iVar13 * iVar10 * param_6[3];
          }
          else {
            iVar17 = 0;
            iVar13 = 0;
          }
          pbVar5 = (byte *)(lVar1 + (ulong)(uVar3 * 2));
          iVar13 = (iVar17 + iVar13 * iVar18 * param_6[4]) * iVar19 +
                   (param_6[uVar21] * iVar18 * param_6[4] + param_6[uVar21] * iVar10 * param_6[3]) *
                   iVar16;
          bVar12 = 0;
          if (uVar6 != 0) {
            bVar12 = (byte)((iVar11 + (uVar6 - iVar13) * (uint)*pbVar5 + iVar13 * (uint)*param_5) /
                           uVar6);
          }
          *pbVar5 = bVar12;
          bVar12 = 0;
          if (uVar6 != 0) {
            bVar12 = (byte)((iVar11 + (uVar6 - iVar13) * (uint)pbVar5[1] + iVar13 * (uint)param_5[1]
                            ) / uVar6);
          }
          pbVar5[1] = bVar12;
        }
        if (uVar4 < param_2) {
          if (uVar14 < 5) {
            iVar13 = param_6[uVar14] * iVar10 * param_6[4];
          }
          else {
            iVar13 = 0;
          }
          pbVar5 = (byte *)(lVar1 + (ulong)(uVar4 * 2));
          iVar13 = iVar13 * iVar19 + param_6[uVar21] * iVar10 * param_6[4] * iVar16;
          bVar12 = 0;
          if (uVar6 != 0) {
            bVar12 = (byte)((iVar11 + (uVar6 - iVar13) * (uint)*pbVar5 + iVar13 * (uint)*param_5) /
                           uVar6);
          }
          *pbVar5 = bVar12;
          bVar12 = 0;
          if (uVar6 != 0) {
            bVar12 = (byte)((iVar11 + (uVar6 - iVar13) * (uint)pbVar5[1] + iVar13 * (uint)param_5[1]
                            ) / uVar6);
          }
          pbVar5[1] = bVar12;
        }
      }
      else {
        if (uVar7 < param_2) {
          if (uVar14 < 5) {
            iVar13 = param_6[uVar14];
          }
          else {
            iVar13 = 0;
          }
          pbVar5 = (byte *)(lVar1 + (ulong)(uVar7 * 2));
          iVar13 = iVar13 * iVar18 * *param_6 * iVar19;
          bVar12 = 0;
          if (uVar6 != 0) {
            bVar12 = (byte)((iVar11 + (uVar6 - iVar13) * (uint)*pbVar5 + iVar13 * (uint)*param_5) /
                           uVar6);
          }
          *pbVar5 = bVar12;
          bVar12 = 0;
          if (uVar6 != 0) {
            bVar12 = (byte)((iVar11 + (uVar6 - iVar13) * (uint)pbVar5[1] + iVar13 * (uint)param_5[1]
                            ) / uVar6);
          }
          pbVar5[1] = bVar12;
        }
        if (uVar8 < param_2) {
          if (uVar14 < 5) {
            iVar13 = param_6[uVar14];
            iVar17 = iVar13 * iVar10 * *param_6;
          }
          else {
            iVar17 = 0;
            iVar13 = 0;
          }
          pbVar5 = (byte *)(lVar1 + (ulong)(uVar8 * 2));
          iVar13 = (iVar17 + iVar13 * iVar18 * param_6[1]) * iVar19;
          bVar12 = 0;
          if (uVar6 != 0) {
            bVar12 = (byte)((iVar11 + (uVar6 - iVar13) * (uint)*pbVar5 + iVar13 * (uint)*param_5) /
                           uVar6);
          }
          *pbVar5 = bVar12;
          bVar12 = 0;
          if (uVar6 != 0) {
            bVar12 = (byte)((iVar11 + (uVar6 - iVar13) * (uint)pbVar5[1] + iVar13 * (uint)param_5[1]
                            ) / uVar6);
          }
          pbVar5[1] = bVar12;
        }
        if (uVar15 < param_2) {
          if (uVar14 < 5) {
            iVar13 = param_6[uVar14];
            iVar17 = iVar13 * iVar10 * param_6[1];
          }
          else {
            iVar17 = 0;
            iVar13 = 0;
          }
          pbVar5 = (byte *)(lVar1 + (ulong)(uVar15 << 1));
          iVar13 = (iVar17 + iVar13 * iVar18 * param_6[2]) * iVar19;
          bVar12 = 0;
          if (uVar6 != 0) {
            bVar12 = (byte)((iVar11 + (uVar6 - iVar13) * (uint)*pbVar5 + iVar13 * (uint)*param_5) /
                           uVar6);
          }
          *pbVar5 = bVar12;
          bVar12 = 0;
          if (uVar6 != 0) {
            bVar12 = (byte)((iVar11 + (uVar6 - iVar13) * (uint)pbVar5[1] + iVar13 * (uint)param_5[1]
                            ) / uVar6);
          }
          pbVar5[1] = bVar12;
        }
        if (uVar2 < param_2) {
          if (uVar14 < 5) {
            iVar13 = param_6[uVar14];
            iVar17 = iVar13 * iVar10 * param_6[2];
          }
          else {
            iVar17 = 0;
            iVar13 = 0;
          }
          pbVar5 = (byte *)(lVar1 + (ulong)(uVar2 * 2));
          iVar13 = (iVar17 + iVar13 * iVar18 * param_6[3]) * iVar19;
          bVar12 = 0;
          if (uVar6 != 0) {
            bVar12 = (byte)((iVar11 + (uVar6 - iVar13) * (uint)*pbVar5 + iVar13 * (uint)*param_5) /
                           uVar6);
          }
          *pbVar5 = bVar12;
          bVar12 = 0;
          if (uVar6 != 0) {
            bVar12 = (byte)((iVar11 + (uVar6 - iVar13) * (uint)pbVar5[1] + iVar13 * (uint)param_5[1]
                            ) / uVar6);
          }
          pbVar5[1] = bVar12;
        }
        if (uVar3 < param_2) {
          if (uVar14 < 5) {
            iVar13 = param_6[uVar14];
            iVar17 = iVar13 * iVar10 * param_6[3];
          }
          else {
            iVar17 = 0;
            iVar13 = 0;
          }
          pbVar5 = (byte *)(lVar1 + (ulong)(uVar3 * 2));
          iVar13 = (iVar17 + iVar13 * iVar18 * param_6[4]) * iVar19;
          bVar12 = 0;
          if (uVar6 != 0) {
            bVar12 = (byte)((iVar11 + (uVar6 - iVar13) * (uint)*pbVar5 + iVar13 * (uint)*param_5) /
                           uVar6);
          }
          *pbVar5 = bVar12;
          bVar12 = 0;
          if (uVar6 != 0) {
            bVar12 = (byte)((iVar11 + (uVar6 - iVar13) * (uint)pbVar5[1] + iVar13 * (uint)param_5[1]
                            ) / uVar6);
          }
          pbVar5[1] = bVar12;
        }
        if (uVar4 < param_2) {
          if (uVar14 < 5) {
            iVar13 = param_6[uVar14] * iVar10 * param_6[4];
          }
          else {
            iVar13 = 0;
          }
          pbVar5 = (byte *)(lVar1 + (ulong)(uVar4 * 2));
          iVar13 = iVar13 * iVar19;
          bVar12 = 0;
          if (uVar6 != 0) {
            bVar12 = (byte)((iVar11 + (uVar6 - iVar13) * (uint)*pbVar5 + iVar13 * (uint)*param_5) /
                           uVar6);
          }
          *pbVar5 = bVar12;
          bVar12 = 0;
          if (uVar6 != 0) {
            bVar12 = (byte)((iVar11 + (uVar6 - iVar13) * (uint)pbVar5[1] + iVar13 * (uint)param_5[1]
                            ) / uVar6);
          }
          pbVar5[1] = bVar12;
        }
      }
    }
    uVar14 = uVar14 + 1;
    uVar20 = uVar20 + param_7;
  } while (uVar14 != 6);
  return;
}


// ==== 0081d518  FUN_0081d518  size=1492

void FUN_0081d518(long param_1,uint param_2,uint param_3,float *param_4,byte *param_5,int *param_6,
                 int param_7)

{
  byte *pbVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  ulong uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  ulong uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  ulong uVar22;
  ulong uVar23;
  
  uVar10 = (uint)(*param_4 + -0.5);
  iVar11 = (int)(param_4[1] + -0.5);
  uVar8 = uVar10 * 3;
  uVar15 = param_6[5] * param_6[5];
  iVar18 = (int)((((float)(int)uVar10 + 1.5) - *param_4) + 64.0);
  iVar19 = (int)((((float)iVar11 + 1.5) - param_4[1]) + 64.0);
  uVar9 = 0;
  uVar3 = uVar15 * 0x4000;
  iVar6 = (uVar15 & 0x3ffff) * 0x2000;
  iVar5 = 0x80 - iVar18;
  do {
    uVar15 = iVar11 + -2 + (int)uVar9;
    if (uVar15 < param_3) {
      uVar4 = (int)uVar9 - 1;
      lVar2 = param_1 + (ulong)(uVar15 * (param_2 * 3 + param_7));
      if (uVar4 < 5) {
        uVar22 = 0;
        uVar23 = (ulong)(uVar8 - 6);
        do {
          if ((uVar10 - 2) + (int)uVar22 < param_2) {
            uVar17 = uVar22 - 1;
            uVar15 = (uint)uVar17;
            if (uVar15 < 5) {
              iVar12 = param_6[uVar17 & 0xffffffff];
              if (uVar22 < 5) goto LAB_0081d770;
LAB_0081d79c:
              iVar14 = 0;
              if (uVar9 < 5) goto LAB_0081d77c;
LAB_0081d7a8:
              iVar20 = 0;
              if (uVar15 < 5) goto LAB_0081d788;
LAB_0081d7b4:
              iVar16 = 0;
            }
            else {
              iVar12 = 0;
              if (4 < uVar22) goto LAB_0081d79c;
LAB_0081d770:
              iVar14 = param_6[uVar22];
              if (4 < uVar9) goto LAB_0081d7a8;
LAB_0081d77c:
              iVar20 = param_6[uVar9];
              if (4 < uVar15) goto LAB_0081d7b4;
LAB_0081d788:
              iVar16 = param_6[uVar17 & 0xffffffff];
            }
            if (uVar9 < 5) {
              iVar21 = param_6[uVar9];
            }
            else {
              iVar21 = 0;
            }
            if (uVar22 < 5) {
              iVar13 = param_6[uVar22];
            }
            else {
              iVar13 = 0;
            }
            pbVar1 = (byte *)(lVar2 + uVar23);
            iVar12 = (iVar20 * iVar5 * iVar16 + iVar21 * iVar18 * iVar13) * iVar19 +
                     (param_6[uVar4] * iVar18 * iVar14 + param_6[uVar4] * iVar5 * iVar12) *
                     (0x80 - iVar19);
            iVar14 = uVar3 - iVar12;
            bVar7 = 0;
            if (uVar3 != 0) {
              bVar7 = (byte)((iVar6 + iVar14 * (uint)*pbVar1 + iVar12 * (uint)*param_5) / uVar3);
            }
            *pbVar1 = bVar7;
            bVar7 = 0;
            if (uVar3 != 0) {
              bVar7 = (byte)((iVar6 + iVar14 * (uint)pbVar1[1] + iVar12 * (uint)param_5[1]) / uVar3)
              ;
            }
            pbVar1[1] = bVar7;
            bVar7 = 0;
            if (uVar3 != 0) {
              bVar7 = (byte)((iVar6 + iVar14 * (uint)pbVar1[2] + iVar12 * (uint)param_5[2]) / uVar3)
              ;
            }
            pbVar1[2] = bVar7;
          }
          uVar22 = uVar22 + 1;
          uVar23 = (ulong)((int)uVar23 + 3);
        } while (uVar22 != 6);
      }
      else {
        if (uVar10 - 2 < param_2) {
          if (uVar9 < 5) {
            iVar12 = param_6[uVar9];
          }
          else {
            iVar12 = 0;
          }
          pbVar1 = (byte *)(lVar2 + (ulong)(uVar8 - 6));
          iVar12 = iVar12 * iVar18 * *param_6 * iVar19;
          iVar14 = uVar3 - iVar12;
          bVar7 = 0;
          if (uVar3 != 0) {
            bVar7 = (byte)((iVar6 + iVar14 * (uint)*pbVar1 + iVar12 * (uint)*param_5) / uVar3);
          }
          *pbVar1 = bVar7;
          bVar7 = 0;
          if (uVar3 != 0) {
            bVar7 = (byte)((iVar6 + iVar14 * (uint)pbVar1[1] + iVar12 * (uint)param_5[1]) / uVar3);
          }
          pbVar1[1] = bVar7;
          bVar7 = 0;
          if (uVar3 != 0) {
            bVar7 = (byte)((iVar6 + iVar14 * (uint)pbVar1[2] + iVar12 * (uint)param_5[2]) / uVar3);
          }
          pbVar1[2] = bVar7;
        }
        if (uVar10 - 1 < param_2) {
          if (uVar9 < 5) {
            iVar12 = param_6[uVar9];
            iVar14 = iVar12 * iVar5 * *param_6;
          }
          else {
            iVar14 = 0;
            iVar12 = 0;
          }
          pbVar1 = (byte *)(lVar2 + (ulong)(uVar8 - 3));
          iVar12 = (iVar14 + iVar12 * iVar18 * param_6[1]) * iVar19;
          iVar14 = uVar3 - iVar12;
          bVar7 = 0;
          if (uVar3 != 0) {
            bVar7 = (byte)((iVar6 + iVar14 * (uint)*pbVar1 + iVar12 * (uint)*param_5) / uVar3);
          }
          *pbVar1 = bVar7;
          bVar7 = 0;
          if (uVar3 != 0) {
            bVar7 = (byte)((iVar6 + iVar14 * (uint)pbVar1[1] + iVar12 * (uint)param_5[1]) / uVar3);
          }
          pbVar1[1] = bVar7;
          bVar7 = 0;
          if (uVar3 != 0) {
            bVar7 = (byte)((iVar6 + iVar14 * (uint)pbVar1[2] + iVar12 * (uint)param_5[2]) / uVar3);
          }
          pbVar1[2] = bVar7;
        }
        if (uVar10 < param_2) {
          if (uVar9 < 5) {
            iVar12 = param_6[uVar9];
            iVar14 = iVar12 * iVar5 * param_6[1];
          }
          else {
            iVar14 = 0;
            iVar12 = 0;
          }
          pbVar1 = (byte *)(lVar2 + (ulong)uVar8);
          iVar12 = (iVar14 + iVar12 * iVar18 * param_6[2]) * iVar19;
          iVar14 = uVar3 - iVar12;
          bVar7 = 0;
          if (uVar3 != 0) {
            bVar7 = (byte)((iVar6 + iVar14 * (uint)*pbVar1 + iVar12 * (uint)*param_5) / uVar3);
          }
          *pbVar1 = bVar7;
          bVar7 = 0;
          if (uVar3 != 0) {
            bVar7 = (byte)((iVar6 + iVar14 * (uint)pbVar1[1] + iVar12 * (uint)param_5[1]) / uVar3);
          }
          pbVar1[1] = bVar7;
          bVar7 = 0;
          if (uVar3 != 0) {
            bVar7 = (byte)((iVar6 + iVar14 * (uint)pbVar1[2] + iVar12 * (uint)param_5[2]) / uVar3);
          }
          pbVar1[2] = bVar7;
        }
        if (uVar10 + 1 < param_2) {
          if (uVar9 < 5) {
            iVar12 = param_6[uVar9];
            iVar14 = iVar12 * iVar5 * param_6[2];
          }
          else {
            iVar14 = 0;
            iVar12 = 0;
          }
          pbVar1 = (byte *)(lVar2 + (ulong)(uVar8 + 3));
          iVar12 = (iVar14 + iVar12 * iVar18 * param_6[3]) * iVar19;
          iVar14 = uVar3 - iVar12;
          bVar7 = 0;
          if (uVar3 != 0) {
            bVar7 = (byte)((iVar6 + iVar14 * (uint)*pbVar1 + iVar12 * (uint)*param_5) / uVar3);
          }
          *pbVar1 = bVar7;
          bVar7 = 0;
          if (uVar3 != 0) {
            bVar7 = (byte)((iVar6 + iVar14 * (uint)pbVar1[1] + iVar12 * (uint)param_5[1]) / uVar3);
          }
          pbVar1[1] = bVar7;
          bVar7 = 0;
          if (uVar3 != 0) {
            bVar7 = (byte)((iVar6 + iVar14 * (uint)pbVar1[2] + iVar12 * (uint)param_5[2]) / uVar3);
          }
          pbVar1[2] = bVar7;
        }
        if (uVar10 + 2 < param_2) {
          if (uVar9 < 5) {
            iVar12 = param_6[uVar9];
            iVar14 = iVar12 * iVar5 * param_6[3];
          }
          else {
            iVar14 = 0;
            iVar12 = 0;
          }
          pbVar1 = (byte *)(lVar2 + (ulong)(uVar8 + 6));
          iVar12 = (iVar14 + iVar12 * iVar18 * param_6[4]) * iVar19;
          iVar14 = uVar3 - iVar12;
          bVar7 = 0;
          if (uVar3 != 0) {
            bVar7 = (byte)((iVar6 + iVar14 * (uint)*pbVar1 + iVar12 * (uint)*param_5) / uVar3);
          }
          *pbVar1 = bVar7;
          bVar7 = 0;
          if (uVar3 != 0) {
            bVar7 = (byte)((iVar6 + iVar14 * (uint)pbVar1[1] + iVar12 * (uint)param_5[1]) / uVar3);
          }
          pbVar1[1] = bVar7;
          bVar7 = 0;
          if (uVar3 != 0) {
            bVar7 = (byte)((iVar6 + iVar14 * (uint)pbVar1[2] + iVar12 * (uint)param_5[2]) / uVar3);
          }
          pbVar1[2] = bVar7;
        }
        if (uVar10 + 3 < param_2) {
          if (uVar9 < 5) {
            iVar12 = param_6[uVar9] * iVar5 * param_6[4];
          }
          else {
            iVar12 = 0;
          }
          iVar12 = iVar12 * iVar19;
          iVar14 = uVar3 - iVar12;
          pbVar1 = (byte *)(lVar2 + (ulong)(uVar8 + 9));
          bVar7 = 0;
          if (uVar3 != 0) {
            bVar7 = (byte)((iVar6 + iVar14 * (uint)*pbVar1 + iVar12 * (uint)*param_5) / uVar3);
          }
          *pbVar1 = bVar7;
          bVar7 = 0;
          if (uVar3 != 0) {
            bVar7 = (byte)((iVar6 + iVar14 * (uint)pbVar1[1] + iVar12 * (uint)param_5[1]) / uVar3);
          }
          pbVar1[1] = bVar7;
          bVar7 = 0;
          if (uVar3 != 0) {
            bVar7 = (byte)((iVar6 + iVar14 * (uint)pbVar1[2] + iVar12 * (uint)param_5[2]) / uVar3);
          }
          pbVar1[2] = bVar7;
        }
      }
    }
    uVar9 = uVar9 + 1;
    if (uVar9 == 6) {
      return;
    }
  } while( true );
}


