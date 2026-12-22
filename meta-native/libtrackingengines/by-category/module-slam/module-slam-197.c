// module-slam part 197 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   010222dc  FUN_010222dc  [none]
//   01023564  FUN_01023564  [none]
//   01023708  FUN_01023708  [none]
//   01023d9c  FUN_01023d9c  [none]
//   01023f88  FUN_01023f88  [none]
//   01024128  FUN_01024128  [none]
//   0102434c  FUN_0102434c  [none]
//   010245a0  FUN_010245a0  [none]
//   01025094  FUN_01025094  [none]
//   0102575c  FUN_0102575c  [none]
//   01025a1c  FUN_01025a1c  [none]
//   01025cb0  FUN_01025cb0  [none]
//   01025d14  FUN_01025d14  [none]
//   0102694c  FUN_0102694c  [none]
//   01026d58  FUN_01026d58  [none]
//   01026ea8  FUN_01026ea8  [none]
//   0102706c  FUN_0102706c  [none]
//   010270a8  FUN_010270a8  [none]
//   01027384  FUN_01027384  [none]
//   01027484  FUN_01027484  [none]
//   01027900  FUN_01027900  [none]
//   01027950  FUN_01027950  [none]
//   0102832c  FUN_0102832c  [none]
//   01028a98  FUN_01028a98  [none]
//   01028af8  FUN_01028af8  [none]
//   01028c98  FUN_01028c98  [none]
//   01028da4  FUN_01028da4  [none]

// ==== 010222dc  FUN_010222dc  size=4744

void FUN_010222dc(int *param_1,long param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  uint uVar2;
  long *plVar3;
  int iVar4;
  bool bVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined8 uVar8;
  long *plVar9;
  undefined8 *puVar10;
  undefined2 uVar11;
  long lVar12;
  ulong uVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  long lVar20;
  long lVar21;
  ulong uVar22;
  undefined8 *puVar23;
  undefined8 *puVar24;
  undefined8 *puVar25;
  undefined4 uVar26;
  ulong uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  
  lVar16 = **(long **)(param_1 + 4);
  lVar12 = (*(long **)(param_1 + 4))[2];
  plVar9 = (long *)(lVar16 + param_2 * 0x10);
  plVar3 = (long *)(lVar16 + (param_2 + 1) * 0x10);
  lVar16 = *plVar9;
  uVar27 = plVar9[1];
  puVar10 = (undefined8 *)*plVar3;
  lVar20 = plVar3[1];
  plVar9[1] = lVar20 + uVar27;
  if (lVar12 + -3 == param_2) {
    lVar12 = **(long **)(param_1 + 4) + param_2 * 0x10;
    uVar8 = *(undefined8 *)(lVar12 + 0x20);
    puVar15 = (undefined8 *)(**(long **)(param_1 + 4) + (param_2 + 1) * 0x10);
    puVar15[1] = *(undefined8 *)(lVar12 + 0x28);
    *puVar15 = uVar8;
  }
  *(long *)(*(long *)(param_1 + 4) + 0x10) = *(long *)(*(long *)(param_1 + 4) + 0x10) + -1;
  uVar2 = (uint)*(byte *)((long)puVar10 + 0x15) + (uint)*(byte *)((long)puVar10 + 0x14);
  if ((uint)*(byte *)(lVar16 + 0x15) + (uint)*(byte *)(lVar16 + 0x14) < uVar2) {
    uVar13 = 0xffffffffffffffff;
    uVar19 = 0;
  }
  else {
    if (((long)uVar27 < 2) ||
       ((uint)*(byte *)(lVar16 + 0x2d) + (uint)*(byte *)(lVar16 + 0x2c) < uVar2)) {
      uVar13 = 0;
      uVar17 = 1;
    }
    else {
      uVar17 = 1;
      do {
        uVar13 = uVar17;
        uVar19 = uVar13 << 1 | 1;
        uVar17 = uVar27;
        if (0 < (long)uVar19) {
          uVar17 = uVar19;
        }
      } while (((long)uVar17 < (long)uVar27) &&
              (lVar12 = lVar16 + uVar17 * 0x18,
              uVar2 <= (uint)*(byte *)(lVar12 + 0x15) + (uint)*(byte *)(lVar12 + 0x14)));
    }
    uVar19 = uVar27;
    if ((long)uVar17 <= (long)uVar27) {
      uVar19 = uVar17;
    }
  }
  puVar15 = (undefined8 *)(lVar16 + uVar13 * 0x18 + 0x18);
  lVar12 = (lVar16 + uVar19 * 0x18) - (long)puVar15;
  if (lVar12 != 0) {
    uVar17 = (lVar12 >> 3) * -0x5555555555555555;
    do {
      uVar19 = uVar17 >> 1;
      uVar13 = uVar17 + ~uVar19;
      uVar17 = uVar19;
      if (uVar2 <= (uint)*(byte *)((long)puVar15 + uVar19 * 0x18 + 0x15) +
                   (uint)*(byte *)((long)puVar15 + uVar19 * 0x18 + 0x14)) {
        puVar15 = puVar15 + uVar19 * 3 + 3;
        uVar17 = uVar13;
      }
    } while (uVar17 != 0);
  }
  lVar12 = (long)puVar15 - lVar16 >> 3;
  uVar17 = uVar27 + lVar12 * 0x5555555555555555;
  if (uVar17 == 0) {
    return;
  }
  uVar19 = uVar17 - 1;
  uVar13 = FUN_01023564(*(undefined1 *)((long)puVar15 + uVar19 * 0x18 + 0x14),
                        *(undefined1 *)((long)puVar15 + uVar19 * 0x18 + 0x15),puVar10,lVar20,
                        lVar20 + -1,param_3);
  if (uVar13 == 0) {
    return;
  }
  if ((long)uVar13 < (long)uVar17) {
    if (uVar17 != 1) {
      if (uVar13 != 1) {
        plVar9 = *(long **)(param_1 + 2);
        uVar18 = plVar9[2];
        uVar17 = uVar13;
        if (uVar18 <= uVar13) {
          uVar17 = uVar18;
        }
        if (uVar17 != 0) {
          lVar20 = 0;
          uVar22 = uVar17;
          do {
            puVar25 = (undefined8 *)((long)puVar10 + lVar20);
            uVar22 = uVar22 - 1;
            puVar23 = (undefined8 *)(*plVar9 + lVar20);
            *puVar23 = *puVar25;
            uVar26 = *(undefined4 *)(puVar25 + 1);
            lVar20 = lVar20 + 0x18;
            *(undefined4 *)(puVar25 + 1) = *(undefined4 *)(puVar23 + 1);
            *(undefined4 *)(puVar23 + 1) = uVar26;
            uVar26 = *(undefined4 *)((long)puVar25 + 0xc);
            *(undefined4 *)((long)puVar25 + 0xc) = *(undefined4 *)((long)puVar23 + 0xc);
            *(undefined4 *)((long)puVar23 + 0xc) = uVar26;
            uVar26 = *(undefined4 *)(puVar25 + 2);
            *(undefined4 *)(puVar25 + 2) = *(undefined4 *)(puVar23 + 2);
            *(undefined4 *)(puVar23 + 2) = uVar26;
            *(undefined2 *)((long)puVar23 + 0x14) = *(undefined2 *)((long)puVar25 + 0x14);
          } while (uVar22 != 0);
        }
        plVar9[2] = uVar13;
        if (uVar18 < uVar13) {
          lVar12 = uVar13 - uVar17;
          lVar20 = uVar17 * 0x18;
          do {
            puVar25 = (undefined8 *)((long)puVar10 + lVar20);
            lVar12 = lVar12 + -1;
            puVar23 = (undefined8 *)(*plVar9 + lVar20);
            lVar20 = lVar20 + 0x18;
            *puVar23 = *puVar25;
            uVar8 = puVar25[1];
            *(undefined4 *)(puVar23 + 2) = *(undefined4 *)(puVar25 + 2);
            puVar23[1] = uVar8;
            *(undefined2 *)((long)puVar23 + 0x14) = *(undefined2 *)((long)puVar25 + 0x14);
          } while (lVar12 != 0);
        }
        puVar25 = (undefined8 *)(lVar16 + uVar27 * 0x18);
        puVar10 = puVar10 + uVar13 * 3 + -3;
        lVar16 = **(long **)(param_1 + 2);
        *puVar10 = puVar25[-3];
        uVar26 = *(undefined4 *)(puVar25 + -2);
        puVar23 = (undefined8 *)(lVar16 + uVar13 * 0x18 + -0x18);
        puVar14 = puVar10 + -3;
        *(undefined4 *)(puVar25 + -2) = *(undefined4 *)(puVar10 + 1);
        *(undefined4 *)(puVar10 + 1) = uVar26;
        uVar26 = *(undefined4 *)((long)puVar25 + -0xc);
        *(undefined4 *)((long)puVar25 + -0xc) = *(undefined4 *)((long)puVar10 + 0xc);
        *(undefined4 *)((long)puVar10 + 0xc) = uVar26;
        uVar26 = *(undefined4 *)(puVar25 + -1);
        *(undefined4 *)(puVar25 + -1) = *(undefined4 *)(puVar10 + 2);
        *(undefined4 *)(puVar10 + 2) = uVar26;
        *(undefined2 *)((long)puVar10 + 0x14) = *(undefined2 *)((long)puVar25 + -4);
        iVar4 = *param_1;
LAB_01022804:
        iVar7 = iVar4;
        lVar16 = 0;
        lVar20 = 0;
        puVar10 = puVar25 + -6;
        do {
          while (puVar25 = puVar14,
                (uint)*(byte *)((long)puVar23 + 0x15) + (uint)*(byte *)((long)puVar23 + 0x14) <=
                (uint)*(byte *)((long)puVar10 + 0x15) + (uint)*(byte *)((long)puVar10 + 0x14)) {
            uVar13 = uVar13 - 1;
            *puVar25 = *puVar23;
            uVar26 = *(undefined4 *)(puVar23 + 1);
            *(undefined4 *)(puVar23 + 1) = *(undefined4 *)(puVar25 + 1);
            *(undefined4 *)(puVar25 + 1) = uVar26;
            uVar26 = *(undefined4 *)((long)puVar23 + 0xc);
            *(undefined4 *)((long)puVar23 + 0xc) = *(undefined4 *)((long)puVar25 + 0xc);
            *(undefined4 *)((long)puVar25 + 0xc) = uVar26;
            uVar26 = *(undefined4 *)(puVar23 + 2);
            *(undefined4 *)(puVar23 + 2) = *(undefined4 *)(puVar25 + 2);
            *(undefined4 *)(puVar25 + 2) = uVar26;
            puVar1 = (undefined2 *)((long)puVar23 + 0x14);
            puVar23 = puVar23 + -3;
            *(undefined2 *)((long)puVar25 + 0x14) = *puVar1;
            puVar6 = puVar25 + -3;
            if (uVar13 == 1) {
              puVar25 = puVar10 + 3;
              goto LAB_01023260;
            }
            lVar16 = 0;
            lVar20 = lVar20 + 1;
            puVar14 = puVar6;
            if (iVar7 <= lVar20) goto LAB_0102290c;
          }
          uVar19 = uVar19 - 1;
          *puVar25 = *puVar10;
          uVar26 = *(undefined4 *)(puVar10 + 1);
          *(undefined4 *)(puVar10 + 1) = *(undefined4 *)(puVar25 + 1);
          *(undefined4 *)(puVar25 + 1) = uVar26;
          uVar26 = *(undefined4 *)((long)puVar10 + 0xc);
          *(undefined4 *)((long)puVar10 + 0xc) = *(undefined4 *)((long)puVar25 + 0xc);
          *(undefined4 *)((long)puVar25 + 0xc) = uVar26;
          uVar26 = *(undefined4 *)(puVar10 + 2);
          *(undefined4 *)(puVar10 + 2) = *(undefined4 *)(puVar25 + 2);
          *(undefined4 *)(puVar25 + 2) = uVar26;
          *(undefined2 *)((long)puVar25 + 0x14) = *(undefined2 *)((long)puVar10 + 0x14);
          puVar6 = puVar25 + -3;
          uVar27 = uVar13;
          if (uVar19 == 0) goto LAB_010232c8;
          lVar20 = 0;
          lVar16 = lVar16 + 1;
          puVar10 = puVar10 + -3;
          puVar14 = puVar25 + -3;
        } while (lVar16 < iVar7);
LAB_0102290c:
        puVar14 = puVar25 + -3;
        puVar10 = puVar10 + 3;
        puVar24 = puVar23;
        uVar17 = uVar13;
        iVar4 = iVar7;
LAB_01022910:
        iVar7 = iVar4;
        lVar20 = uVar19 - 1;
        uVar2 = (uint)*(byte *)((long)puVar24 + 0x15) + (uint)*(byte *)((long)puVar24 + 0x14);
        lVar16 = lVar20;
        uVar27 = uVar19;
        if ((uint)*(byte *)((long)puVar15 + lVar20 * 0x18 + 0x15) +
            (uint)*(byte *)((long)puVar15 + lVar20 * 0x18 + 0x14) < uVar2) {
          if (((long)uVar19 < 2) ||
             (uVar2 <= (uint)*(byte *)((long)puVar15 + uVar19 * 0x18 + -0x1b) +
                       (uint)*(byte *)((long)puVar15 + uVar19 * 0x18 + -0x1c))) {
            uVar27 = 0;
            uVar13 = 1;
          }
          else {
            uVar13 = 1;
            do {
              uVar27 = uVar13;
              uVar18 = uVar27 << 1 | 1;
              uVar13 = uVar19;
              if (0 < (long)uVar18) {
                uVar13 = uVar18;
              }
            } while (((long)uVar13 < (long)uVar19) &&
                    ((uint)*(byte *)((long)puVar15 + (lVar20 - uVar13) * 0x18 + 0x15) +
                     (uint)*(byte *)((long)puVar15 + (lVar20 - uVar13) * 0x18 + 0x14) < uVar2));
          }
          uVar18 = uVar19;
          if ((long)uVar13 <= (long)uVar19) {
            uVar18 = uVar13;
          }
          lVar16 = lVar20 - uVar18;
          uVar27 = lVar20 - uVar27;
        }
        puVar23 = puVar15 + lVar16 * 3 + 3;
        lVar16 = (long)puVar15 + (uVar27 * 0x18 - (long)puVar23);
        if (lVar16 != 0) {
          uVar27 = (lVar16 >> 3) * -0x5555555555555555;
          do {
            uVar18 = uVar27 >> 1;
            uVar13 = uVar27 + ~uVar18;
            uVar27 = uVar18;
            if (uVar2 <= (uint)*(byte *)((long)puVar23 + uVar18 * 0x18 + 0x15) +
                         (uint)*(byte *)((long)puVar23 + uVar18 * 0x18 + 0x14)) {
              puVar23 = puVar23 + uVar18 * 3 + 3;
              uVar27 = uVar13;
            }
          } while (uVar27 != 0);
        }
        lVar20 = (long)puVar23 - (long)puVar15 >> 3;
        lVar16 = uVar19 + lVar20 * 0x5555555555555555;
        puVar25 = puVar10;
        if (lVar16 != 0) {
          puVar25 = puVar10 + lVar16 * -3;
          lVar12 = 0;
          do {
            puVar6 = (undefined8 *)((long)puVar14 + lVar12);
            lVar21 = lVar12 + -0x18;
            *puVar6 = *(undefined8 *)((long)puVar10 + lVar12 + -0x18);
            uVar26 = *(undefined4 *)((long)puVar10 + lVar12 + -0x10);
            *(undefined4 *)((long)puVar10 + lVar12 + -0x10) = *(undefined4 *)(puVar6 + 1);
            *(undefined4 *)(puVar6 + 1) = uVar26;
            uVar26 = *(undefined4 *)((long)puVar10 + lVar12 + -0xc);
            *(undefined4 *)((long)puVar10 + lVar12 + -0xc) = *(undefined4 *)((long)puVar6 + 0xc);
            *(undefined4 *)((long)puVar6 + 0xc) = uVar26;
            uVar26 = *(undefined4 *)((long)puVar10 + lVar12 + -8);
            *(undefined4 *)((long)puVar10 + lVar12 + -8) = *(undefined4 *)(puVar6 + 2);
            *(undefined4 *)(puVar6 + 2) = uVar26;
            *(undefined2 *)((long)puVar6 + 0x14) = *(undefined2 *)((long)puVar10 + lVar12 + -4);
            lVar12 = lVar21;
          } while (uVar19 * -0x18 + lVar20 * 8 != lVar21);
          puVar14 = puVar14 + lVar16 * -3;
          uVar19 = lVar20 * -0x5555555555555555;
          if ((long)puVar23 - (long)puVar15 == 0) {
            uVar19 = 0;
            puVar6 = puVar14;
            puVar23 = puVar24;
            uVar27 = uVar17;
            puVar10 = puVar25;
LAB_010232c8:
            if (0 < iVar7) {
              iVar7 = 1;
            }
            *param_1 = iVar7;
            puVar25 = puVar10;
            if (uVar27 != 1) {
              if (uVar27 == 0) {
                return;
              }
              puVar10 = (undefined8 *)**(long **)(param_1 + 2);
              puVar6 = puVar6 + (1 - uVar27) * 3;
              puVar15 = puVar10 + uVar27 * 3;
              do {
                *puVar6 = *puVar10;
                uVar26 = *(undefined4 *)(puVar10 + 1);
                *(undefined4 *)(puVar10 + 1) = *(undefined4 *)(puVar6 + 1);
                *(undefined4 *)(puVar6 + 1) = uVar26;
                uVar26 = *(undefined4 *)((long)puVar10 + 0xc);
                *(undefined4 *)((long)puVar10 + 0xc) = *(undefined4 *)((long)puVar6 + 0xc);
                *(undefined4 *)((long)puVar6 + 0xc) = uVar26;
                uVar26 = *(undefined4 *)(puVar10 + 2);
                *(undefined4 *)(puVar10 + 2) = *(undefined4 *)(puVar6 + 2);
                *(undefined4 *)(puVar6 + 2) = uVar26;
                puVar1 = (undefined2 *)((long)puVar10 + 0x14);
                puVar10 = puVar10 + 3;
                *(undefined2 *)((long)puVar6 + 0x14) = *puVar1;
                puVar6 = puVar6 + 3;
              } while (puVar10 != puVar15);
              return;
            }
LAB_010232e0:
            if (uVar19 != 0) {
              lVar16 = 0;
              do {
                puVar10 = (undefined8 *)((long)puVar6 + lVar16);
                lVar20 = lVar16 + -0x18;
                *puVar10 = *(undefined8 *)((long)puVar25 + lVar16 + -0x18);
                uVar26 = *(undefined4 *)((long)puVar25 + lVar16 + -0x10);
                *(undefined4 *)((long)puVar25 + lVar16 + -0x10) = *(undefined4 *)(puVar10 + 1);
                *(undefined4 *)(puVar10 + 1) = uVar26;
                uVar26 = *(undefined4 *)((long)puVar25 + lVar16 + -0xc);
                *(undefined4 *)((long)puVar25 + lVar16 + -0xc) =
                     *(undefined4 *)((long)puVar10 + 0xc);
                *(undefined4 *)((long)puVar10 + 0xc) = uVar26;
                uVar26 = *(undefined4 *)((long)puVar25 + lVar16 + -8);
                *(undefined4 *)((long)puVar25 + lVar16 + -8) = *(undefined4 *)(puVar10 + 2);
                *(undefined4 *)(puVar10 + 2) = uVar26;
                *(undefined2 *)((long)puVar10 + 0x14) = *(undefined2 *)((long)puVar25 + lVar16 + -4)
                ;
                lVar16 = lVar20;
              } while (uVar19 * -0x18 - lVar20 != 0);
            }
            puVar6 = puVar6 + uVar19 * -3;
            *puVar6 = *puVar23;
            uVar26 = *(undefined4 *)(puVar23 + 1);
            *(undefined4 *)(puVar23 + 1) = *(undefined4 *)(puVar6 + 1);
            *(undefined4 *)(puVar6 + 1) = uVar26;
            uVar26 = *(undefined4 *)((long)puVar23 + 0xc);
            *(undefined4 *)((long)puVar23 + 0xc) = *(undefined4 *)((long)puVar6 + 0xc);
            *(undefined4 *)((long)puVar6 + 0xc) = uVar26;
            uVar26 = *(undefined4 *)(puVar23 + 2);
            *(undefined4 *)(puVar23 + 2) = *(undefined4 *)(puVar6 + 2);
            *(undefined4 *)(puVar6 + 2) = uVar26;
            *(undefined2 *)((long)puVar6 + 0x14) = *(undefined2 *)((long)puVar23 + 0x14);
            return;
          }
        }
        uVar13 = uVar17 - 1;
        *puVar14 = *puVar24;
        uVar26 = *(undefined4 *)(puVar24 + 1);
        *(undefined4 *)(puVar24 + 1) = *(undefined4 *)(puVar14 + 1);
        puVar23 = puVar24 + -3;
        *(undefined4 *)(puVar14 + 1) = uVar26;
        uVar26 = *(undefined4 *)((long)puVar24 + 0xc);
        *(undefined4 *)((long)puVar24 + 0xc) = *(undefined4 *)((long)puVar14 + 0xc);
        *(undefined4 *)((long)puVar14 + 0xc) = uVar26;
        uVar26 = *(undefined4 *)(puVar24 + 2);
        *(undefined4 *)(puVar24 + 2) = *(undefined4 *)(puVar14 + 2);
        puVar6 = puVar14 + -3;
        *(undefined4 *)(puVar14 + 2) = uVar26;
        *(undefined2 *)((long)puVar14 + 0x14) = *(undefined2 *)((long)puVar24 + 0x14);
        if (uVar13 == 1) goto LAB_01023260;
        uVar27 = FUN_01023564(*(undefined1 *)((long)puVar25 + -4),
                              *(undefined1 *)((long)puVar25 + -3),**(undefined8 **)(param_1 + 2),
                              uVar13,uVar17 - 2);
        lVar20 = uVar13 - uVar27;
        if (lVar20 != 0) {
          puVar24 = puVar24 + uVar17 * -3;
          puVar23 = puVar23 + lVar20 * -3;
          puVar6 = puVar6 + lVar20 * -3;
          puVar10 = puVar14 + uVar17 * -3;
          do {
            puVar24 = puVar24 + 3;
            puVar14 = puVar24 + uVar27 * 3;
            puVar10[uVar27 * 3 + 3] = *puVar14;
            uVar28 = *(undefined4 *)(puVar14 + 1);
            *(undefined4 *)(puVar14 + 1) = *(undefined4 *)(puVar10 + uVar27 * 3 + 4);
            uVar26 = *(undefined4 *)((long)puVar10 + uVar27 * 0x18 + 0x24);
            *(undefined4 *)(puVar10 + uVar27 * 3 + 4) = uVar28;
            uVar28 = *(undefined4 *)((long)puVar14 + 0xc);
            *(undefined4 *)((long)puVar14 + 0xc) = uVar26;
            uVar26 = *(undefined4 *)(puVar10 + uVar27 * 3 + 5);
            *(undefined4 *)((long)puVar10 + uVar27 * 0x18 + 0x24) = uVar28;
            uVar28 = *(undefined4 *)(puVar14 + 2);
            *(undefined4 *)(puVar14 + 2) = uVar26;
            *(undefined4 *)(puVar10 + uVar27 * 3 + 5) = uVar28;
            *(undefined2 *)((long)puVar10 + uVar27 * 0x18 + 0x2c) =
                 *(undefined2 *)((long)puVar14 + 0x14);
            puVar10 = puVar10 + 3;
          } while (puVar14 + 3 != puVar23 + lVar20 * 3 + 3);
          uVar13 = uVar27;
          puVar10 = puVar25;
          if ((long)uVar27 < 2) goto LAB_010232c8;
        }
        puVar10 = puVar25 + -3;
        uVar19 = uVar19 - 1;
        *puVar6 = puVar25[-3];
        uVar26 = *(undefined4 *)(puVar25 + -2);
        *(undefined4 *)(puVar25 + -2) = *(undefined4 *)(puVar6 + 1);
        puVar14 = puVar6 + -3;
        *(undefined4 *)(puVar6 + 1) = uVar26;
        uVar26 = *(undefined4 *)((long)puVar25 + -0xc);
        *(undefined4 *)((long)puVar25 + -0xc) = *(undefined4 *)((long)puVar6 + 0xc);
        *(undefined4 *)((long)puVar6 + 0xc) = uVar26;
        uVar26 = *(undefined4 *)(puVar25 + -1);
        *(undefined4 *)(puVar25 + -1) = *(undefined4 *)(puVar6 + 2);
        *(undefined4 *)(puVar6 + 2) = uVar26;
        *(undefined2 *)((long)puVar6 + 0x14) = *(undefined2 *)((long)puVar25 + -4);
        puVar6 = puVar14;
        uVar27 = uVar13;
        if (uVar19 == 0) goto LAB_010232c8;
        puVar24 = puVar23;
        uVar17 = uVar13;
        iVar4 = iVar7 + -1;
        if ((6 < lVar16) || (6 < lVar20)) goto LAB_01022910;
        iVar4 = 2;
        if (0 < iVar7) {
          iVar4 = iVar7 + 1;
        }
        goto LAB_01022804;
      }
      uVar8 = *puVar10;
      uVar27 = puVar10[1];
      uVar26 = *(undefined4 *)(puVar10 + 2);
      uVar11 = *(undefined2 *)((long)puVar10 + 0x14);
      if (puVar10 != puVar15) {
        uVar17 = uVar27;
        while( true ) {
          uVar29 = *(undefined4 *)(puVar10 + -2);
          uVar30 = *(undefined4 *)((long)puVar10 + -0xc);
          *puVar10 = puVar10[-3];
          *(int *)(puVar10 + -2) = (int)uVar17;
          *(undefined4 *)((long)puVar10 + -0xc) = *(undefined4 *)((long)puVar10 + 0xc);
          uVar28 = *(undefined4 *)(puVar10 + -1);
          *(undefined4 *)(puVar10 + 1) = uVar29;
          *(undefined4 *)((long)puVar10 + 0xc) = uVar30;
          *(undefined4 *)(puVar10 + -1) = *(undefined4 *)(puVar10 + 2);
          *(undefined4 *)(puVar10 + 2) = uVar28;
          *(undefined2 *)((long)puVar10 + 0x14) = *(undefined2 *)((long)puVar10 + -4);
          if ((undefined8 *)(lVar16 + lVar12 * 8 + 0x18) == puVar10) break;
          uVar17 = (ulong)*(uint *)(puVar10 + -2);
          puVar10 = puVar10 + -3;
        }
      }
LAB_010226b4:
      *puVar15 = uVar8;
      lVar16 = lVar16 + lVar12 * 8;
      *(ulong *)(lVar16 + 8) = uVar27;
      *(undefined4 *)(lVar16 + 0x10) = uVar26;
      *(undefined2 *)(lVar16 + 0x14) = uVar11;
      return;
    }
    uVar8 = *puVar15;
    lVar16 = lVar16 + lVar12 * 8;
    uVar27 = *(ulong *)(lVar16 + 8);
    uVar26 = *(undefined4 *)(lVar16 + 0x10);
    uVar11 = *(undefined2 *)(lVar16 + 0x14);
    if (puVar15 + 3 == puVar10 + uVar13 * 3) goto LAB_010225b8;
    uVar17 = uVar27;
    while( true ) {
      uVar29 = *(undefined4 *)(puVar15 + 4);
      uVar30 = *(undefined4 *)((long)puVar15 + 0x24);
      *puVar15 = puVar15[3];
      *(int *)(puVar15 + 4) = (int)uVar17;
      *(undefined4 *)((long)puVar15 + 0x24) = *(undefined4 *)((long)puVar15 + 0xc);
      uVar28 = *(undefined4 *)(puVar15 + 5);
      *(undefined4 *)(puVar15 + 1) = uVar29;
      *(undefined4 *)((long)puVar15 + 0xc) = uVar30;
      *(undefined4 *)(puVar15 + 5) = *(undefined4 *)(puVar15 + 2);
      *(undefined4 *)(puVar15 + 2) = uVar28;
      *(undefined2 *)((long)puVar15 + 0x14) = *(undefined2 *)((long)puVar15 + 0x2c);
      if (puVar10 + uVar13 * 3 + -6 == puVar15) break;
      uVar17 = (ulong)*(uint *)(puVar15 + 4);
      puVar15 = puVar15 + 3;
    }
  }
  else {
    if (uVar17 != 1) {
      uVar13 = uVar13 - 1;
      if (uVar13 != 0) {
        plVar9 = *(long **)(param_1 + 2);
        uVar18 = plVar9[2];
        uVar19 = uVar17;
        if (uVar18 <= uVar17) {
          uVar19 = uVar18;
        }
        if (uVar19 != 0) {
          lVar20 = 0;
          uVar22 = uVar19;
          do {
            puVar25 = (undefined8 *)((long)puVar15 + lVar20);
            uVar22 = uVar22 - 1;
            puVar23 = (undefined8 *)(*plVar9 + lVar20);
            *puVar23 = *puVar25;
            uVar26 = *(undefined4 *)(puVar25 + 1);
            lVar20 = lVar20 + 0x18;
            *(undefined4 *)(puVar25 + 1) = *(undefined4 *)(puVar23 + 1);
            *(undefined4 *)(puVar23 + 1) = uVar26;
            uVar26 = *(undefined4 *)((long)puVar25 + 0xc);
            *(undefined4 *)((long)puVar25 + 0xc) = *(undefined4 *)((long)puVar23 + 0xc);
            *(undefined4 *)((long)puVar23 + 0xc) = uVar26;
            uVar26 = *(undefined4 *)(puVar25 + 2);
            *(undefined4 *)(puVar25 + 2) = *(undefined4 *)(puVar23 + 2);
            *(undefined4 *)(puVar23 + 2) = uVar26;
            *(undefined2 *)((long)puVar23 + 0x14) = *(undefined2 *)((long)puVar25 + 0x14);
          } while (uVar22 != 0);
        }
        plVar9[2] = uVar17;
        if (uVar18 < uVar17) {
          lVar20 = (lVar12 * -0x5555555555555555 + uVar19) - uVar27;
          lVar21 = uVar19 * 0x18;
          do {
            puVar25 = (undefined8 *)((long)puVar15 + lVar21);
            bVar5 = lVar20 != -1;
            lVar20 = lVar20 + 1;
            puVar23 = (undefined8 *)(*plVar9 + lVar21);
            lVar21 = lVar21 + 0x18;
            *puVar23 = *puVar25;
            uVar8 = puVar25[1];
            *(undefined4 *)(puVar23 + 2) = *(undefined4 *)(puVar25 + 2);
            puVar23[1] = uVar8;
            *(undefined2 *)((long)puVar23 + 0x14) = *(undefined2 *)((long)puVar25 + 0x14);
          } while (bVar5);
        }
        lVar16 = lVar16 + lVar12 * 8;
        puVar23 = (undefined8 *)**(long **)(param_1 + 2);
        puVar25 = puVar15 + 3;
        *puVar15 = *puVar10;
        uVar26 = *(undefined4 *)(puVar10 + 1);
        *(undefined4 *)(puVar10 + 1) = *(undefined4 *)(lVar16 + 8);
        *(undefined4 *)(lVar16 + 8) = uVar26;
        uVar26 = *(undefined4 *)((long)puVar10 + 0xc);
        *(undefined4 *)((long)puVar10 + 0xc) = *(undefined4 *)(lVar16 + 0xc);
        *(undefined4 *)(lVar16 + 0xc) = uVar26;
        uVar26 = *(undefined4 *)(puVar10 + 2);
        *(undefined4 *)(puVar10 + 2) = *(undefined4 *)(lVar16 + 0x10);
        *(undefined4 *)(lVar16 + 0x10) = uVar26;
        *(undefined2 *)(lVar16 + 0x14) = *(undefined2 *)((long)puVar10 + 0x14);
        puVar10 = puVar10 + 3;
        iVar4 = *param_1;
        do {
          iVar7 = iVar4;
          lVar20 = 0;
          lVar16 = 0;
          puVar15 = puVar23;
          do {
            while (iVar4 = iVar7,
                  (uint)*(byte *)((long)puVar10 + 0x15) + (uint)*(byte *)((long)puVar10 + 0x14) <=
                  (uint)*(byte *)((long)puVar15 + 0x15) + (uint)*(byte *)((long)puVar15 + 0x14)) {
              uVar17 = uVar17 - 1;
              *puVar25 = *puVar15;
              uVar26 = *(undefined4 *)(puVar15 + 1);
              *(undefined4 *)(puVar15 + 1) = *(undefined4 *)(puVar25 + 1);
              *(undefined4 *)(puVar25 + 1) = uVar26;
              uVar26 = *(undefined4 *)((long)puVar15 + 0xc);
              *(undefined4 *)((long)puVar15 + 0xc) = *(undefined4 *)((long)puVar25 + 0xc);
              *(undefined4 *)((long)puVar25 + 0xc) = uVar26;
              uVar26 = *(undefined4 *)(puVar15 + 2);
              *(undefined4 *)(puVar15 + 2) = *(undefined4 *)(puVar25 + 2);
              *(undefined4 *)(puVar25 + 2) = uVar26;
              puVar23 = puVar15 + 3;
              *(undefined2 *)((long)puVar25 + 0x14) = *(undefined2 *)((long)puVar15 + 0x14);
              puVar25 = puVar25 + 3;
              if (uVar17 == 1) goto LAB_01023290;
              lVar16 = 0;
              lVar20 = lVar20 + 1;
              uVar27 = uVar13;
              puVar14 = puVar10;
              puVar15 = puVar23;
              puVar6 = puVar25;
              if (iVar7 <= lVar20) goto LAB_01022ed8;
            }
            lVar20 = 0;
            uVar27 = uVar13 - 1;
            *puVar25 = *puVar10;
            uVar26 = *(undefined4 *)(puVar10 + 1);
            *(undefined4 *)(puVar10 + 1) = *(undefined4 *)(puVar25 + 1);
            *(undefined4 *)(puVar25 + 1) = uVar26;
            uVar26 = *(undefined4 *)((long)puVar10 + 0xc);
            *(undefined4 *)((long)puVar10 + 0xc) = *(undefined4 *)((long)puVar25 + 0xc);
            *(undefined4 *)((long)puVar25 + 0xc) = uVar26;
            uVar26 = *(undefined4 *)(puVar10 + 2);
            *(undefined4 *)(puVar10 + 2) = *(undefined4 *)(puVar25 + 2);
            *(undefined4 *)(puVar25 + 2) = uVar26;
            puVar14 = puVar10 + 3;
            *(undefined2 *)((long)puVar25 + 0x14) = *(undefined2 *)((long)puVar10 + 0x14);
            puVar25 = puVar25 + 3;
            if (uVar27 == 0) goto LAB_01023424;
            lVar16 = lVar16 + 1;
            uVar13 = uVar27;
            puVar10 = puVar14;
            puVar6 = puVar25;
          } while (lVar16 < iVar7);
LAB_01022ed8:
          do {
            iVar7 = iVar4;
            uVar2 = (uint)*(byte *)((long)puVar14 + 0x15) + (uint)*(byte *)((long)puVar14 + 0x14);
            if ((uint)*(byte *)((long)puVar15 + 0x15) + (uint)*(byte *)((long)puVar15 + 0x14) <
                uVar2) {
              uVar19 = 0xffffffffffffffff;
              uVar18 = 0;
            }
            else {
              if (((long)uVar17 < 2) ||
                 ((uint)*(byte *)((long)puVar15 + 0x2d) + (uint)*(byte *)((long)puVar15 + 0x2c) <
                  uVar2)) {
                uVar19 = 0;
                uVar13 = 1;
              }
              else {
                uVar13 = 1;
                do {
                  uVar19 = uVar13;
                  uVar18 = uVar19 << 1 | 1;
                  uVar13 = uVar17;
                  if (0 < (long)uVar18) {
                    uVar13 = uVar18;
                  }
                } while (((long)uVar13 < (long)uVar17) &&
                        (uVar2 <= (uint)*(byte *)((long)puVar15 + uVar13 * 0x18 + 0x15) +
                                  (uint)*(byte *)((long)puVar15 + uVar13 * 0x18 + 0x14)));
              }
              uVar18 = uVar17;
              if ((long)uVar13 <= (long)uVar17) {
                uVar18 = uVar13;
              }
            }
            puVar10 = puVar15 + uVar19 * 3 + 3;
            lVar16 = (long)puVar15 + (uVar18 * 0x18 - (long)puVar10);
            if (lVar16 != 0) {
              uVar13 = (lVar16 >> 3) * -0x5555555555555555;
              do {
                uVar18 = uVar13 >> 1;
                uVar19 = uVar13 + ~uVar18;
                uVar13 = uVar18;
                if (uVar2 <= (uint)*(byte *)((long)puVar10 + uVar18 * 0x18 + 0x15) +
                             (uint)*(byte *)((long)puVar10 + uVar18 * 0x18 + 0x14)) {
                  puVar10 = puVar10 + uVar18 * 3 + 3;
                  uVar13 = uVar19;
                }
              } while (uVar13 != 0);
            }
            lVar16 = (long)puVar10 - (long)puVar15;
            if (lVar16 != 0) {
              lVar21 = lVar16 >> 3;
              lVar12 = lVar21 * 8;
              lVar20 = 0;
              puVar23 = puVar15 + lVar21;
              puVar25 = puVar6 + lVar21;
              do {
                lVar20 = lVar20 + 0x18;
                puVar6[lVar21 + -3] = puVar15[lVar21 + -3];
                uVar28 = *(undefined4 *)(puVar15 + lVar21 + -2);
                *(undefined4 *)(puVar15 + lVar21 + -2) = *(undefined4 *)(puVar6 + lVar21 + -2);
                uVar26 = *(undefined4 *)((long)puVar6 + lVar12 + -0xc);
                *(undefined4 *)(puVar6 + lVar21 + -2) = uVar28;
                uVar28 = *(undefined4 *)((long)puVar15 + lVar12 + -0xc);
                *(undefined4 *)((long)puVar15 + lVar12 + -0xc) = uVar26;
                uVar26 = *(undefined4 *)(puVar6 + lVar21 + -1);
                *(undefined4 *)((long)puVar6 + lVar12 + -0xc) = uVar28;
                uVar28 = *(undefined4 *)(puVar15 + lVar21 + -1);
                *(undefined4 *)(puVar15 + lVar21 + -1) = uVar26;
                *(undefined4 *)(puVar6 + lVar21 + -1) = uVar28;
                *(undefined2 *)((long)puVar6 + lVar12 + -4) =
                     *(undefined2 *)((long)puVar15 + lVar12 + -4);
                puVar15 = puVar15 + -3;
                puVar6 = puVar6 + -3;
              } while (lVar12 - lVar20 != 0);
              uVar17 = uVar17 + lVar21 * 0x5555555555555555;
              puVar6 = puVar25;
              puVar15 = puVar23;
              if ((long)uVar17 < 2) goto LAB_01023428;
            }
            puVar10 = puVar14 + 3;
            puVar25 = puVar6 + 3;
            *puVar6 = *puVar14;
            uVar26 = *(undefined4 *)(puVar14 + 1);
            *(undefined4 *)(puVar14 + 1) = *(undefined4 *)(puVar6 + 1);
            *(undefined4 *)(puVar6 + 1) = uVar26;
            uVar26 = *(undefined4 *)((long)puVar14 + 0xc);
            *(undefined4 *)((long)puVar14 + 0xc) = *(undefined4 *)((long)puVar6 + 0xc);
            *(undefined4 *)((long)puVar6 + 0xc) = uVar26;
            uVar26 = *(undefined4 *)(puVar14 + 2);
            *(undefined4 *)(puVar14 + 2) = *(undefined4 *)(puVar6 + 2);
            *(undefined4 *)(puVar6 + 2) = uVar26;
            *(undefined2 *)((long)puVar6 + 0x14) = *(undefined2 *)((long)puVar14 + 0x14);
            uVar13 = uVar27 - 1;
            if (uVar13 == 0) {
              uVar27 = 0;
              puVar23 = puVar15;
              puVar14 = puVar10;
              goto LAB_01023428;
            }
            uVar2 = (uint)*(byte *)((long)puVar15 + 0x15) + (uint)*(byte *)((long)puVar15 + 0x14);
            if (uVar2 < (uint)*(byte *)((long)puVar14 + 0x2d) +
                        (uint)*(byte *)((long)puVar14 + 0x2c)) {
              if (((long)uVar27 < 3) ||
                 ((uint)*(byte *)((long)puVar14 + 0x45) + (uint)*(byte *)((long)puVar14 + 0x44) <=
                  uVar2)) {
                uVar18 = 0;
                uVar19 = 1;
              }
              else {
                uVar19 = 1;
                do {
                  uVar18 = uVar19;
                  uVar22 = uVar18 << 1 | 1;
                  uVar19 = uVar13;
                  if (0 < (long)uVar22) {
                    uVar19 = uVar22;
                  }
                } while (((long)uVar19 < (long)uVar13) &&
                        (uVar2 < (uint)*(byte *)((long)puVar10 + uVar19 * 0x18 + 0x15) +
                                 (uint)*(byte *)((long)puVar10 + uVar19 * 0x18 + 0x14)));
              }
              if ((long)uVar27 <= (long)uVar19) {
                uVar19 = uVar13;
              }
            }
            else {
              uVar18 = 0xffffffffffffffff;
              uVar19 = 0;
            }
            puVar23 = puVar10 + uVar18 * 3 + 3;
            lVar20 = (long)puVar10 + (uVar19 * 0x18 - (long)puVar23);
            if (lVar20 != 0) {
              uVar27 = (lVar20 >> 3) * -0x5555555555555555;
              puVar6 = puVar23;
              do {
                uVar19 = uVar27 >> 1;
                puVar23 = puVar6 + uVar19 * 3 + 3;
                uVar27 = uVar27 + ~uVar19;
                if ((uint)*(byte *)((long)puVar6 + uVar19 * 0x18 + 0x15) +
                    (uint)*(byte *)((long)puVar6 + uVar19 * 0x18 + 0x14) <= uVar2) {
                  puVar23 = puVar6;
                  uVar27 = uVar19;
                }
                puVar6 = puVar23;
              } while (uVar27 != 0);
            }
            lVar20 = (long)puVar23 - (long)puVar10;
            if (lVar20 != 0) {
              lVar12 = lVar20 >> 3;
              puVar14 = puVar14 + lVar12 + 3;
              puVar23 = puVar25;
              do {
                *puVar23 = *puVar10;
                uVar26 = *(undefined4 *)(puVar10 + 1);
                *(undefined4 *)(puVar10 + 1) = *(undefined4 *)(puVar23 + 1);
                *(undefined4 *)(puVar23 + 1) = uVar26;
                uVar26 = *(undefined4 *)((long)puVar10 + 0xc);
                *(undefined4 *)((long)puVar10 + 0xc) = *(undefined4 *)((long)puVar23 + 0xc);
                *(undefined4 *)((long)puVar23 + 0xc) = uVar26;
                uVar26 = *(undefined4 *)(puVar10 + 2);
                *(undefined4 *)(puVar10 + 2) = *(undefined4 *)(puVar23 + 2);
                *(undefined4 *)(puVar23 + 2) = uVar26;
                puVar1 = (undefined2 *)((long)puVar10 + 0x14);
                puVar10 = puVar10 + 3;
                *(undefined2 *)((long)puVar23 + 0x14) = *puVar1;
                puVar23 = puVar23 + 3;
              } while (puVar10 != puVar14);
              uVar13 = uVar13 + lVar12 * 0x5555555555555555;
              puVar25 = puVar25 + lVar12;
              puVar10 = puVar14;
              if (uVar13 == 0) goto LAB_01023424;
            }
            uVar17 = uVar17 - 1;
            *puVar25 = *puVar15;
            uVar26 = *(undefined4 *)(puVar15 + 1);
            *(undefined4 *)(puVar15 + 1) = *(undefined4 *)(puVar25 + 1);
            puVar23 = puVar15 + 3;
            *(undefined4 *)(puVar25 + 1) = uVar26;
            uVar26 = *(undefined4 *)((long)puVar15 + 0xc);
            *(undefined4 *)((long)puVar15 + 0xc) = *(undefined4 *)((long)puVar25 + 0xc);
            *(undefined4 *)((long)puVar25 + 0xc) = uVar26;
            uVar26 = *(undefined4 *)(puVar15 + 2);
            *(undefined4 *)(puVar15 + 2) = *(undefined4 *)(puVar25 + 2);
            *(undefined4 *)(puVar25 + 2) = uVar26;
            *(undefined2 *)((long)puVar25 + 0x14) = *(undefined2 *)((long)puVar15 + 0x14);
            puVar25 = puVar25 + 3;
            if (uVar17 == 1) goto LAB_01023290;
            uVar27 = uVar13;
            puVar14 = puVar10;
            puVar15 = puVar23;
            puVar6 = puVar25;
            iVar4 = iVar7 + -1;
          } while ((0x90 < lVar16) || (0x90 < lVar20));
          iVar4 = 2;
          if (0 < iVar7) {
            iVar4 = iVar7 + 1;
          }
        } while( true );
      }
      uVar8 = *puVar10;
      uVar27 = puVar10[1];
      uVar26 = *(undefined4 *)(puVar10 + 2);
      uVar11 = *(undefined2 *)((long)puVar10 + 0x14);
      if (puVar10 != puVar15) {
        uVar17 = uVar27;
        while( true ) {
          uVar29 = *(undefined4 *)(puVar10 + -2);
          uVar30 = *(undefined4 *)((long)puVar10 + -0xc);
          *puVar10 = puVar10[-3];
          *(int *)(puVar10 + -2) = (int)uVar17;
          *(undefined4 *)((long)puVar10 + -0xc) = *(undefined4 *)((long)puVar10 + 0xc);
          uVar28 = *(undefined4 *)(puVar10 + -1);
          *(undefined4 *)(puVar10 + 1) = uVar29;
          *(undefined4 *)((long)puVar10 + 0xc) = uVar30;
          *(undefined4 *)(puVar10 + -1) = *(undefined4 *)(puVar10 + 2);
          *(undefined4 *)(puVar10 + 2) = uVar28;
          *(undefined2 *)((long)puVar10 + 0x14) = *(undefined2 *)((long)puVar10 + -4);
          if ((undefined8 *)(lVar16 + lVar12 * 8 + 0x18) == puVar10) break;
          uVar17 = (ulong)*(uint *)(puVar10 + -2);
          puVar10 = puVar10 + -3;
        }
      }
      goto LAB_010226b4;
    }
    uVar8 = *puVar15;
    lVar16 = lVar16 + lVar12 * 8;
    uVar27 = *(ulong *)(lVar16 + 8);
    uVar26 = *(undefined4 *)(lVar16 + 0x10);
    uVar11 = *(undefined2 *)(lVar16 + 0x14);
    if (puVar15 + 3 == puVar10 + uVar13 * 3) goto LAB_010225b8;
    uVar17 = uVar27;
    while( true ) {
      uVar29 = *(undefined4 *)(puVar15 + 4);
      uVar30 = *(undefined4 *)((long)puVar15 + 0x24);
      *puVar15 = puVar15[3];
      *(int *)(puVar15 + 4) = (int)uVar17;
      *(undefined4 *)((long)puVar15 + 0x24) = *(undefined4 *)((long)puVar15 + 0xc);
      uVar28 = *(undefined4 *)(puVar15 + 5);
      *(undefined4 *)(puVar15 + 1) = uVar29;
      *(undefined4 *)((long)puVar15 + 0xc) = uVar30;
      *(undefined4 *)(puVar15 + 5) = *(undefined4 *)(puVar15 + 2);
      *(undefined4 *)(puVar15 + 2) = uVar28;
      *(undefined2 *)((long)puVar15 + 0x14) = *(undefined2 *)((long)puVar15 + 0x2c);
      if (puVar10 + uVar13 * 3 + -6 == puVar15) break;
      uVar17 = (ulong)*(uint *)(puVar15 + 4);
      puVar15 = puVar15 + 3;
    }
  }
  puVar15 = puVar15 + 3;
LAB_010225b8:
  *puVar15 = uVar8;
  puVar15[1] = uVar27;
  *(undefined4 *)(puVar15 + 2) = uVar26;
  *(undefined2 *)((long)puVar15 + 0x14) = uVar11;
  return;
LAB_01023290:
  if (0 < iVar7) {
    iVar7 = 1;
  }
  *param_1 = iVar7;
  goto LAB_0102343c;
LAB_01023260:
  if (0 < iVar7) {
    iVar7 = 1;
  }
  *param_1 = iVar7;
  goto LAB_010232e0;
LAB_01023424:
  uVar27 = 0;
  puVar23 = puVar15;
LAB_01023428:
  if (0 < iVar7) {
    iVar7 = 1;
  }
  *param_1 = iVar7;
  uVar13 = uVar27;
  puVar10 = puVar14;
  if (uVar17 != 1) {
    if (uVar17 == 0) {
      return;
    }
    puVar10 = puVar23 + uVar17 * 3;
    do {
      *puVar25 = *puVar23;
      uVar26 = *(undefined4 *)(puVar23 + 1);
      *(undefined4 *)(puVar23 + 1) = *(undefined4 *)(puVar25 + 1);
      *(undefined4 *)(puVar25 + 1) = uVar26;
      uVar26 = *(undefined4 *)((long)puVar23 + 0xc);
      *(undefined4 *)((long)puVar23 + 0xc) = *(undefined4 *)((long)puVar25 + 0xc);
      *(undefined4 *)((long)puVar25 + 0xc) = uVar26;
      uVar26 = *(undefined4 *)(puVar23 + 2);
      *(undefined4 *)(puVar23 + 2) = *(undefined4 *)(puVar25 + 2);
      *(undefined4 *)(puVar25 + 2) = uVar26;
      puVar1 = (undefined2 *)((long)puVar23 + 0x14);
      puVar23 = puVar23 + 3;
      *(undefined2 *)((long)puVar25 + 0x14) = *puVar1;
      puVar25 = puVar25 + 3;
    } while (puVar23 != puVar10);
    return;
  }
LAB_0102343c:
  if (uVar13 != 0) {
    puVar14 = puVar10 + uVar13 * 3;
    puVar15 = puVar25;
    do {
      *puVar15 = *puVar10;
      uVar26 = *(undefined4 *)(puVar10 + 1);
      *(undefined4 *)(puVar10 + 1) = *(undefined4 *)(puVar15 + 1);
      *(undefined4 *)(puVar15 + 1) = uVar26;
      uVar26 = *(undefined4 *)((long)puVar10 + 0xc);
      *(undefined4 *)((long)puVar10 + 0xc) = *(undefined4 *)((long)puVar15 + 0xc);
      *(undefined4 *)((long)puVar15 + 0xc) = uVar26;
      uVar26 = *(undefined4 *)(puVar10 + 2);
      *(undefined4 *)(puVar10 + 2) = *(undefined4 *)(puVar15 + 2);
      *(undefined4 *)(puVar15 + 2) = uVar26;
      puVar1 = (undefined2 *)((long)puVar10 + 0x14);
      puVar10 = puVar10 + 3;
      *(undefined2 *)((long)puVar15 + 0x14) = *puVar1;
      puVar15 = puVar15 + 3;
    } while (puVar10 != puVar14);
  }
  puVar25 = puVar25 + uVar13 * 3;
  *puVar25 = *puVar23;
  uVar26 = *(undefined4 *)(puVar23 + 1);
  *(undefined4 *)(puVar23 + 1) = *(undefined4 *)(puVar25 + 1);
  *(undefined4 *)(puVar25 + 1) = uVar26;
  uVar26 = *(undefined4 *)((long)puVar23 + 0xc);
  *(undefined4 *)((long)puVar23 + 0xc) = *(undefined4 *)((long)puVar25 + 0xc);
  *(undefined4 *)((long)puVar25 + 0xc) = uVar26;
  uVar26 = *(undefined4 *)(puVar23 + 2);
  *(undefined4 *)(puVar23 + 2) = *(undefined4 *)(puVar25 + 2);
  *(undefined4 *)(puVar25 + 2) = uVar26;
  *(undefined2 *)((long)puVar25 + 0x14) = *(undefined2 *)((long)puVar23 + 0x14);
  return;
}


// ==== 01023564  FUN_01023564  size=420

long FUN_01023564(byte param_1,uint param_2,long param_3,long param_4,long param_5)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  
  lVar3 = param_3 + param_5 * 0x18;
  uVar1 = (param_2 & 0xff) + (uint)param_1;
  if (uVar1 < (uint)*(byte *)(lVar3 + 0x15) + (uint)*(byte *)(lVar3 + 0x14)) {
    uVar4 = param_4 - param_5;
    if (((long)uVar4 < 2) ||
       (lVar3 = param_3 + param_5 * 0x18,
       (uint)*(byte *)(lVar3 + 0x2d) + (uint)*(byte *)(lVar3 + 0x2c) <= uVar1)) {
      uVar7 = 0;
      uVar6 = 1;
    }
    else {
      uVar6 = 1;
      do {
        uVar7 = uVar6;
        uVar2 = uVar7 << 1 | 1;
        uVar6 = uVar4;
        if (0 < (long)uVar2) {
          uVar6 = uVar2;
        }
      } while (((long)uVar6 < (long)uVar4) &&
              (lVar3 = param_3 + (uVar6 + param_5) * 0x18,
              uVar1 < (uint)*(byte *)(lVar3 + 0x15) + (uint)*(byte *)(lVar3 + 0x14)));
    }
    if ((long)uVar6 <= (long)uVar4) {
      uVar4 = uVar6;
    }
  }
  else {
    uVar7 = param_5 + 1;
    if ((param_5 < 1) ||
       (lVar3 = param_3 + param_5 * 0x18,
       uVar1 < (uint)*(byte *)(lVar3 + -3) + (uint)*(byte *)(lVar3 + -4))) {
      uVar6 = 0;
      uVar4 = 1;
    }
    else {
      uVar4 = 1;
      do {
        uVar6 = uVar4;
        uVar2 = uVar6 << 1 | 1;
        uVar4 = uVar7;
        if (0 < (long)uVar2) {
          uVar4 = uVar2;
        }
      } while (((long)uVar4 <= param_5) &&
              (lVar3 = param_3 + (param_5 - uVar4) * 0x18,
              (uint)*(byte *)(lVar3 + 0x15) + (uint)*(byte *)(lVar3 + 0x14) <= uVar1));
    }
    if ((long)uVar4 <= (long)uVar7) {
      uVar7 = uVar4;
    }
    uVar7 = -uVar7;
    uVar4 = -uVar6;
  }
  lVar3 = param_3 + (uVar7 + param_5) * 0x18 + 0x18;
  lVar5 = (param_3 + (uVar4 + param_5) * 0x18) - lVar3;
  if (lVar5 != 0) {
    uVar7 = (lVar5 >> 3) * -0x5555555555555555;
    lVar5 = lVar3;
    do {
      uVar4 = uVar7 >> 1;
      lVar8 = lVar5 + uVar4 * 0x18;
      lVar3 = lVar8 + 0x18;
      uVar7 = uVar7 + ~uVar4;
      if ((uint)*(byte *)(lVar8 + 0x15) + (uint)*(byte *)(lVar8 + 0x14) <= uVar1) {
        lVar3 = lVar5;
        uVar7 = uVar4;
      }
      lVar5 = lVar3;
    } while (uVar7 != 0);
  }
  return (lVar3 - param_3 >> 3) * -0x5555555555555555;
}


// ==== 01023708  FUN_01023708  size=1684

void FUN_01023708(byte *param_1,byte *param_2)

{
  uint uVar1;
  byte *pbVar2;
  undefined2 uVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined8 uVar11;
  byte *pbVar12;
  byte *pbVar14;
  long lVar15;
  byte *pbVar16;
  byte *pbVar17;
  undefined8 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  byte *pbVar13;
  
LAB_01023740:
  pbVar16 = param_2 + -0x18;
  pbVar17 = param_1;
LAB_0102374c:
  param_1 = pbVar17;
  uVar6 = (long)param_2 - (long)param_1;
  switch(((long)uVar6 >> 3) * -0x5555555555555555) {
  case 0:
  case 1:
    goto switchD_01023b90_caseD_0;
  case 2:
    if ((uint)param_2[-3] + (uint)param_2[-4] <= (uint)param_1[0x15] + (uint)param_1[0x14]) {
      return;
    }
    uVar11 = *(undefined8 *)param_1;
    uVar18 = *(undefined8 *)(param_1 + 8);
    uVar20 = *(undefined4 *)(param_1 + 0x10);
    *(undefined8 *)param_1 = *(undefined8 *)(param_2 + -0x18);
    uVar19 = *(undefined4 *)(param_2 + -0x10);
    uVar3 = *(undefined2 *)(param_1 + 0x14);
    *(int *)(param_2 + -0x10) = (int)uVar18;
    *(undefined4 *)(param_1 + 8) = uVar19;
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + -0xc);
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + -8);
    *(undefined2 *)(param_1 + 0x14) = *(undefined2 *)(param_2 + -4);
    *(undefined8 *)(param_2 + -0x18) = uVar11;
    *(undefined8 *)(param_2 + -0x10) = uVar18;
    *(undefined4 *)(param_2 + -8) = uVar20;
    *(undefined2 *)(param_2 + -4) = uVar3;
    return;
  case 3:
    FUN_01023d9c(param_1,param_1 + 0x18,pbVar16);
    return;
  case 4:
    FUN_01023f88(param_1,param_1 + 0x18,param_1 + 0x30,pbVar16);
    return;
  case 5:
    FUN_01024128(param_1,param_1 + 0x18,param_1 + 0x30,param_1 + 0x48,pbVar16);
    return;
  default:
    if (0xa7 < (long)uVar6) {
      if ((long)uVar6 < 0x5da9) {
        pbVar17 = param_1 + ((ulong)((uint)uVar6 & 0xffff) / 0x30) * 0x18;
        iVar4 = FUN_01023d9c(param_1,pbVar17,pbVar16);
      }
      else {
        pbVar17 = param_1 + (uVar6 / 0x30) * 0x18;
        lVar7 = (uVar6 / 0x60) * 0x18;
        iVar4 = FUN_01024128(param_1,param_1 + lVar7,pbVar17,pbVar17 + lVar7,pbVar16);
      }
      uVar1 = (uint)param_1[0x15] + (uint)param_1[0x14];
      if (uVar1 <= (uint)pbVar17[0x15] + (uint)pbVar17[0x14]) goto LAB_01023804;
      pbVar9 = param_1 + 0x18;
      pbVar8 = pbVar16;
      if (pbVar9 < pbVar16) goto LAB_01023894;
      goto LAB_010237f8;
    }
    FUN_01023d9c(param_1,param_1 + 0x18,param_1 + 0x30);
    if (param_1 + 0x48 == param_2) {
      return;
    }
    lVar7 = 0;
    pbVar17 = param_1 + 0x48;
    pbVar16 = param_1 + 0x30;
  }
LAB_01023cf0:
  pbVar9 = pbVar17;
  if ((uint)pbVar16[0x15] + (uint)pbVar16[0x14] < (uint)pbVar9[0x15] + (uint)pbVar9[0x14]) {
    uVar3 = *(undefined2 *)(pbVar9 + 0x14);
    uVar5 = *(ulong *)(pbVar9 + 8);
    uVar11 = *(undefined8 *)pbVar9;
    uVar19 = *(undefined4 *)(pbVar9 + 0x10);
    lVar15 = lVar7;
    uVar6 = uVar5;
    while( true ) {
      uVar21 = *(undefined4 *)(param_1 + lVar15 + 0x38);
      uVar22 = *(undefined4 *)(param_1 + lVar15 + 0x3c);
      *(int *)(param_1 + lVar15 + 0x38) = (int)uVar6;
      *(undefined4 *)(param_1 + lVar15 + 0x3c) = *(undefined4 *)(param_1 + lVar15 + 0x54);
      uVar20 = *(undefined4 *)(param_1 + lVar15 + 0x40);
      *(undefined8 *)(param_1 + lVar15 + 0x48) = *(undefined8 *)(param_1 + lVar15 + 0x30);
      *(undefined4 *)(param_1 + lVar15 + 0x50) = uVar21;
      *(undefined4 *)(param_1 + lVar15 + 0x54) = uVar22;
      *(undefined4 *)(param_1 + lVar15 + 0x40) = *(undefined4 *)(param_1 + lVar15 + 0x58);
      *(undefined4 *)(param_1 + lVar15 + 0x58) = uVar20;
      *(undefined2 *)(param_1 + lVar15 + 0x5c) = *(undefined2 *)(param_1 + lVar15 + 0x44);
      pbVar17 = param_1;
      if (lVar15 == -0x30) break;
      if ((uint)(byte)((ushort)uVar3 >> 8) + (uint)(byte)uVar3 <=
          (uint)param_1[lVar15 + 0x2d] + (uint)param_1[lVar15 + 0x2c]) {
        pbVar17 = param_1 + lVar15 + 0x30;
        break;
      }
      uVar6 = (ulong)*(uint *)(param_1 + lVar15 + 0x38);
      lVar15 = lVar15 + -0x18;
    }
    *(undefined8 *)pbVar17 = uVar11;
    *(ulong *)(pbVar17 + 8) = uVar5;
    *(undefined4 *)(pbVar17 + 0x10) = uVar19;
    *(undefined2 *)(param_1 + lVar15 + 0x44) = uVar3;
  }
  lVar7 = lVar7 + 0x18;
  pbVar17 = pbVar9 + 0x18;
  pbVar16 = pbVar9;
  if (pbVar9 + 0x18 == param_2) {
switchD_01023b90_caseD_0:
    return;
  }
  goto LAB_01023cf0;
LAB_01023804:
  pbVar9 = (byte *)0x0;
  while (pbVar14 = pbVar9, param_1 + (0x30 - (long)param_2) != pbVar14) {
    pbVar9 = pbVar14 + -0x18;
    if ((uint)pbVar17[0x15] + (uint)pbVar17[0x14] <
        (uint)param_2[(long)(pbVar14 + -0x1b)] + (uint)param_2[(long)(pbVar14 + -0x1c)])
    goto code_r0x01023834;
  }
  pbVar9 = param_1 + 0x18;
  if (uVar1 <= (uint)param_2[-3] + (uint)param_2[-4]) {
    if (pbVar9 == pbVar16) {
      return;
    }
    pbVar9 = param_1 + 0x30;
    while (uVar1 <= (uint)pbVar9[-3] + (uint)pbVar9[-4]) {
      pbVar9 = pbVar9 + 0x18;
      if (param_2 == pbVar9) {
        return;
      }
    }
    uVar11 = *(undefined8 *)(pbVar9 + -0x18);
    uVar18 = *(undefined8 *)(pbVar9 + -0x10);
    uVar20 = *(undefined4 *)(pbVar9 + -8);
    *(undefined8 *)(pbVar9 + -0x18) = *(undefined8 *)(param_2 + -0x18);
    uVar19 = *(undefined4 *)(param_2 + -0x10);
    uVar3 = *(undefined2 *)(pbVar9 + -4);
    *(int *)(param_2 + -0x10) = (int)uVar18;
    *(undefined4 *)(pbVar9 + -0x10) = uVar19;
    *(undefined4 *)(pbVar9 + -0xc) = *(undefined4 *)(param_2 + -0xc);
    *(undefined4 *)(pbVar9 + -8) = *(undefined4 *)(param_2 + -8);
    *(undefined2 *)(pbVar9 + -4) = *(undefined2 *)(param_2 + -4);
    *(undefined8 *)(param_2 + -0x18) = uVar11;
    *(undefined8 *)(param_2 + -0x10) = uVar18;
    *(undefined4 *)(param_2 + -8) = uVar20;
    *(undefined2 *)(param_2 + -4) = uVar3;
  }
  pbVar14 = pbVar16;
  if (pbVar9 == pbVar16) {
    return;
  }
  while( true ) {
    pbVar17 = pbVar9 + -0x18;
    do {
      pbVar8 = pbVar17;
      pbVar17 = pbVar8 + 0x18;
    } while ((uint)param_1[0x15] + (uint)param_1[0x14] <= (uint)pbVar8[0x2d] + (uint)pbVar8[0x2c]);
    pbVar9 = pbVar8 + 0x30;
    pbVar14 = pbVar14 + 0x14;
    do {
      pbVar10 = pbVar14;
      pbVar14 = pbVar10 + -0x18;
    } while ((uint)pbVar10[-0x17] + (uint)*pbVar14 < (uint)param_1[0x15] + (uint)param_1[0x14]);
    if (pbVar10 + -0x2c <= pbVar17) break;
    uVar11 = *(undefined8 *)pbVar17;
    uVar18 = *(undefined8 *)(pbVar8 + 0x20);
    uVar20 = *(undefined4 *)(pbVar8 + 0x28);
    *(undefined8 *)pbVar17 = *(undefined8 *)(pbVar10 + -0x2c);
    uVar19 = *(undefined4 *)(pbVar10 + -0x24);
    uVar3 = *(undefined2 *)(pbVar8 + 0x2c);
    *(int *)(pbVar10 + -0x24) = (int)uVar18;
    *(undefined4 *)(pbVar8 + 0x20) = uVar19;
    *(undefined4 *)(pbVar8 + 0x24) = *(undefined4 *)(pbVar10 + -0x20);
    *(undefined4 *)(pbVar8 + 0x28) = *(undefined4 *)(pbVar10 + -0x1c);
    *(undefined2 *)(pbVar8 + 0x2c) = *(undefined2 *)pbVar14;
    *(undefined8 *)(pbVar10 + -0x2c) = uVar11;
    *(undefined8 *)(pbVar10 + -0x24) = uVar18;
    *(undefined4 *)(pbVar10 + -0x1c) = uVar20;
    *(undefined2 *)pbVar14 = uVar3;
    pbVar14 = pbVar10 + -0x2c;
  }
  goto LAB_0102374c;
code_r0x01023834:
  uVar11 = *(undefined8 *)param_1;
  uVar18 = *(undefined8 *)(param_1 + 8);
  uVar19 = *(undefined4 *)(param_1 + 0x10);
  uVar3 = *(undefined2 *)(param_1 + 0x14);
  pbVar8 = param_2 + (long)(pbVar14 + -0x30);
  iVar4 = iVar4 + 1;
  *(undefined8 *)param_1 = *(undefined8 *)pbVar8;
  uVar20 = *(undefined4 *)(param_2 + (long)(pbVar14 + -0x28));
  *(int *)(param_2 + (long)(pbVar14 + -0x28)) = (int)uVar18;
  *(undefined4 *)(param_1 + 8) = uVar20;
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + (long)(pbVar14 + -0x24));
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + (long)(pbVar14 + -0x20));
  *(undefined2 *)(param_1 + 0x14) = *(undefined2 *)(param_2 + (long)(pbVar14 + -0x1c));
  *(undefined8 *)pbVar8 = uVar11;
  *(undefined8 *)(param_2 + (long)(pbVar14 + -0x28)) = uVar18;
  *(undefined4 *)(param_2 + (long)(pbVar14 + -0x20)) = uVar19;
  *(undefined2 *)(param_2 + (long)(pbVar14 + -0x1c)) = uVar3;
  pbVar9 = param_1 + 0x18;
  if (pbVar9 < pbVar8) {
LAB_01023894:
    while( true ) {
      pbVar14 = pbVar9 + -0x18;
      do {
        pbVar10 = pbVar14;
        pbVar14 = pbVar10 + 0x18;
      } while ((uint)pbVar17[0x15] + (uint)pbVar17[0x14] < (uint)pbVar10[0x2d] + (uint)pbVar10[0x2c]
              );
      pbVar9 = pbVar10 + 0x30;
      pbVar12 = pbVar8 + 0x14;
      do {
        pbVar13 = pbVar12;
        pbVar12 = pbVar13 + -0x18;
      } while ((uint)pbVar13[-0x17] + (uint)*pbVar12 <= (uint)pbVar17[0x15] + (uint)pbVar17[0x14]);
      pbVar8 = pbVar13 + -0x2c;
      if (pbVar8 < pbVar14) break;
      uVar11 = *(undefined8 *)pbVar14;
      uVar18 = *(undefined8 *)(pbVar10 + 0x20);
      uVar20 = *(undefined4 *)(pbVar10 + 0x28);
      *(undefined8 *)pbVar14 = *(undefined8 *)(pbVar13 + -0x2c);
      uVar19 = *(undefined4 *)(pbVar13 + -0x24);
      uVar3 = *(undefined2 *)(pbVar10 + 0x2c);
      *(int *)(pbVar13 + -0x24) = (int)uVar18;
      *(undefined4 *)(pbVar10 + 0x20) = uVar19;
      iVar4 = iVar4 + 1;
      pbVar2 = pbVar8;
      if (pbVar17 != pbVar14) {
        pbVar2 = pbVar17;
      }
      *(undefined4 *)(pbVar10 + 0x24) = *(undefined4 *)(pbVar13 + -0x20);
      *(undefined4 *)(pbVar10 + 0x28) = *(undefined4 *)(pbVar13 + -0x1c);
      *(undefined2 *)(pbVar10 + 0x2c) = *(undefined2 *)pbVar12;
      *(undefined8 *)(pbVar13 + -0x2c) = uVar11;
      *(undefined8 *)(pbVar13 + -0x24) = uVar18;
      *(undefined4 *)(pbVar13 + -0x1c) = uVar20;
      *(undefined2 *)pbVar12 = uVar3;
      pbVar17 = pbVar2;
    }
    if (pbVar14 == pbVar17) goto LAB_010239bc;
  }
  else {
LAB_010237f8:
    pbVar14 = param_1 + 0x18;
    if (pbVar14 == pbVar17) goto LAB_010239bc;
  }
  if ((uint)pbVar14[0x15] + (uint)pbVar14[0x14] < (uint)pbVar17[0x15] + (uint)pbVar17[0x14]) {
    uVar11 = *(undefined8 *)pbVar14;
    uVar18 = *(undefined8 *)(pbVar14 + 8);
    uVar20 = *(undefined4 *)(pbVar14 + 0x10);
    *(undefined8 *)pbVar14 = *(undefined8 *)pbVar17;
    uVar19 = *(undefined4 *)(pbVar17 + 8);
    uVar3 = *(undefined2 *)(pbVar14 + 0x14);
    *(int *)(pbVar17 + 8) = (int)uVar18;
    iVar4 = iVar4 + 1;
    *(undefined4 *)(pbVar14 + 8) = uVar19;
    *(undefined4 *)(pbVar14 + 0xc) = *(undefined4 *)(pbVar17 + 0xc);
    *(undefined4 *)(pbVar14 + 0x10) = *(undefined4 *)(pbVar17 + 0x10);
    *(undefined2 *)(pbVar14 + 0x14) = *(undefined2 *)(pbVar17 + 0x14);
    *(undefined8 *)pbVar17 = uVar11;
    *(undefined8 *)(pbVar17 + 8) = uVar18;
    *(undefined4 *)(pbVar17 + 0x10) = uVar20;
    *(undefined2 *)(pbVar17 + 0x14) = uVar3;
  }
LAB_010239bc:
  if (iVar4 == 0) {
    uVar6 = FUN_0102434c(param_1,pbVar14);
    uVar5 = FUN_0102434c(pbVar14 + 0x18,param_2);
    if ((uVar5 & 1) != 0) goto LAB_01023b70;
    pbVar17 = pbVar14 + 0x18;
    if ((uVar6 & 1) != 0) goto LAB_0102374c;
  }
  if (((long)param_2 - (long)pbVar14 >> 3) * -0x5555555555555555 <=
      ((long)pbVar14 - (long)param_1 >> 3) * -0x5555555555555555) {
    FUN_01023708(pbVar14 + 0x18,param_2);
    param_2 = pbVar14;
    goto LAB_01023740;
  }
  FUN_01023708(param_1,pbVar14);
  pbVar17 = pbVar14 + 0x18;
  goto LAB_0102374c;
LAB_01023b70:
  param_2 = pbVar14;
  if ((uVar6 & 1) != 0) {
    return;
  }
  goto LAB_01023740;
}


// ==== 01023d9c  FUN_01023d9c  size=492

undefined8 FUN_01023d9c(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  uint uVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  uVar1 = (uint)*(byte *)((long)param_2 + 0x15) + (uint)*(byte *)((long)param_2 + 0x14);
  uVar2 = (uint)*(byte *)((long)param_3 + 0x15) + (uint)*(byte *)((long)param_3 + 0x14);
  if ((uint)*(byte *)((long)param_1 + 0x15) + (uint)*(byte *)((long)param_1 + 0x14) < uVar1) {
    uVar5 = *param_1;
    uVar8 = *(undefined4 *)(param_1 + 1);
    uVar7 = *(undefined4 *)((long)param_1 + 0xc);
    uVar6 = *(undefined4 *)(param_1 + 2);
    uVar3 = *(undefined2 *)((long)param_1 + 0x14);
    if (uVar1 < uVar2) {
      *param_1 = *param_3;
      uVar9 = *(undefined4 *)(param_3 + 1);
      *(undefined4 *)(param_3 + 1) = uVar8;
      *(undefined4 *)(param_1 + 1) = uVar9;
      *(undefined4 *)((long)param_1 + 0xc) = *(undefined4 *)((long)param_3 + 0xc);
      *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_3 + 2);
      *(undefined2 *)((long)param_1 + 0x14) = *(undefined2 *)((long)param_3 + 0x14);
      uVar4 = 1;
    }
    else {
      *param_1 = *param_2;
      uVar9 = *(undefined4 *)(param_2 + 1);
      *(undefined4 *)(param_2 + 1) = uVar8;
      *(undefined4 *)(param_1 + 1) = uVar9;
      *(undefined4 *)((long)param_1 + 0xc) = *(undefined4 *)((long)param_2 + 0xc);
      *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 2);
      *(undefined2 *)((long)param_1 + 0x14) = *(undefined2 *)((long)param_2 + 0x14);
      *param_2 = uVar5;
      *(undefined4 *)(param_2 + 1) = uVar8;
      *(undefined4 *)((long)param_2 + 0xc) = uVar7;
      *(undefined4 *)(param_2 + 2) = uVar6;
      *(undefined2 *)((long)param_2 + 0x14) = uVar3;
      if ((uint)*(byte *)((long)param_3 + 0x15) + (uint)*(byte *)((long)param_3 + 0x14) <=
          (uint)(byte)((ushort)uVar3 >> 8) + (uint)(byte)uVar3) {
        return 1;
      }
      uVar4 = 2;
      *param_2 = *param_3;
      uVar9 = *(undefined4 *)(param_3 + 1);
      *(undefined4 *)(param_3 + 1) = uVar8;
      *(undefined4 *)(param_2 + 1) = uVar9;
      *(undefined4 *)((long)param_2 + 0xc) = *(undefined4 *)((long)param_3 + 0xc);
      *(undefined4 *)(param_2 + 2) = *(undefined4 *)(param_3 + 2);
      *(undefined2 *)((long)param_2 + 0x14) = *(undefined2 *)((long)param_3 + 0x14);
    }
    *param_3 = uVar5;
    *(undefined4 *)(param_3 + 1) = uVar8;
    *(undefined4 *)((long)param_3 + 0xc) = uVar7;
    *(undefined4 *)(param_3 + 2) = uVar6;
    *(undefined2 *)((long)param_3 + 0x14) = uVar3;
    return uVar4;
  }
  if (uVar1 < uVar2) {
    uVar5 = *param_2;
    uVar4 = param_2[1];
    uVar7 = *(undefined4 *)(param_2 + 2);
    *param_2 = *param_3;
    uVar6 = *(undefined4 *)(param_3 + 1);
    uVar3 = *(undefined2 *)((long)param_2 + 0x14);
    *(int *)(param_3 + 1) = (int)uVar4;
    *(undefined4 *)(param_2 + 1) = uVar6;
    *(undefined4 *)((long)param_2 + 0xc) = *(undefined4 *)((long)param_3 + 0xc);
    *(undefined4 *)(param_2 + 2) = *(undefined4 *)(param_3 + 2);
    *(undefined2 *)((long)param_2 + 0x14) = *(undefined2 *)((long)param_3 + 0x14);
    *param_3 = uVar5;
    param_3[1] = uVar4;
    *(undefined4 *)(param_3 + 2) = uVar7;
    *(undefined2 *)((long)param_3 + 0x14) = uVar3;
    if ((uint)*(byte *)((long)param_2 + 0x15) + (uint)*(byte *)((long)param_2 + 0x14) <=
        (uint)*(byte *)((long)param_1 + 0x15) + (uint)*(byte *)((long)param_1 + 0x14)) {
      return 1;
    }
    uVar5 = *param_1;
    uVar4 = param_1[1];
    uVar7 = *(undefined4 *)(param_1 + 2);
    *param_1 = *param_2;
    uVar6 = *(undefined4 *)(param_2 + 1);
    uVar3 = *(undefined2 *)((long)param_1 + 0x14);
    *(int *)(param_2 + 1) = (int)uVar4;
    *(undefined4 *)(param_1 + 1) = uVar6;
    *(undefined4 *)((long)param_1 + 0xc) = *(undefined4 *)((long)param_2 + 0xc);
    *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 2);
    *(undefined2 *)((long)param_1 + 0x14) = *(undefined2 *)((long)param_2 + 0x14);
    *param_2 = uVar5;
    param_2[1] = uVar4;
    *(undefined4 *)(param_2 + 2) = uVar7;
    *(undefined2 *)((long)param_2 + 0x14) = uVar3;
    return 2;
  }
  return 0;
}


// ==== 01023f88  FUN_01023f88  size=416

ulong FUN_01023f88(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined2 uVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  uVar3 = FUN_01023d9c();
  if ((uint)*(byte *)((long)param_3 + 0x15) + (uint)*(byte *)((long)param_3 + 0x14) <
      (uint)*(byte *)((long)param_4 + 0x15) + (uint)*(byte *)((long)param_4 + 0x14)) {
    uVar4 = *param_3;
    uVar5 = param_3[1];
    uVar7 = *(undefined4 *)(param_3 + 2);
    *param_3 = *param_4;
    uVar6 = *(undefined4 *)(param_4 + 1);
    uVar1 = *(undefined2 *)((long)param_3 + 0x14);
    *(int *)(param_4 + 1) = (int)uVar5;
    *(undefined4 *)(param_3 + 1) = uVar6;
    *(undefined4 *)((long)param_3 + 0xc) = *(undefined4 *)((long)param_4 + 0xc);
    *(undefined4 *)(param_3 + 2) = *(undefined4 *)(param_4 + 2);
    *(undefined2 *)((long)param_3 + 0x14) = *(undefined2 *)((long)param_4 + 0x14);
    *param_4 = uVar4;
    param_4[1] = uVar5;
    *(undefined4 *)(param_4 + 2) = uVar7;
    *(undefined2 *)((long)param_4 + 0x14) = uVar1;
    iVar2 = (int)uVar3;
    if ((uint)*(byte *)((long)param_3 + 0x15) + (uint)*(byte *)((long)param_3 + 0x14) <=
        (uint)*(byte *)((long)param_2 + 0x15) + (uint)*(byte *)((long)param_2 + 0x14)) {
      return (ulong)(iVar2 + 1);
    }
    uVar4 = *param_2;
    uVar5 = param_2[1];
    uVar7 = *(undefined4 *)(param_2 + 2);
    *param_2 = *param_3;
    uVar6 = *(undefined4 *)(param_3 + 1);
    uVar1 = *(undefined2 *)((long)param_2 + 0x14);
    *(int *)(param_3 + 1) = (int)uVar5;
    *(undefined4 *)(param_2 + 1) = uVar6;
    *(undefined4 *)((long)param_2 + 0xc) = *(undefined4 *)((long)param_3 + 0xc);
    *(undefined4 *)(param_2 + 2) = *(undefined4 *)(param_3 + 2);
    *(undefined2 *)((long)param_2 + 0x14) = *(undefined2 *)((long)param_3 + 0x14);
    *param_3 = uVar4;
    param_3[1] = uVar5;
    *(undefined4 *)(param_3 + 2) = uVar7;
    *(undefined2 *)((long)param_3 + 0x14) = uVar1;
    if ((uint)*(byte *)((long)param_2 + 0x15) + (uint)*(byte *)((long)param_2 + 0x14) <=
        (uint)*(byte *)((long)param_1 + 0x15) + (uint)*(byte *)((long)param_1 + 0x14)) {
      return (ulong)(iVar2 + 2);
    }
    uVar4 = *param_1;
    uVar5 = param_1[1];
    uVar7 = *(undefined4 *)(param_1 + 2);
    *param_1 = *param_2;
    uVar6 = *(undefined4 *)(param_2 + 1);
    uVar1 = *(undefined2 *)((long)param_1 + 0x14);
    *(int *)(param_2 + 1) = (int)uVar5;
    uVar3 = (ulong)(iVar2 + 3);
    *(undefined4 *)(param_1 + 1) = uVar6;
    *(undefined4 *)((long)param_1 + 0xc) = *(undefined4 *)((long)param_2 + 0xc);
    *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 2);
    *(undefined2 *)((long)param_1 + 0x14) = *(undefined2 *)((long)param_2 + 0x14);
    *param_2 = uVar4;
    param_2[1] = uVar5;
    *(undefined4 *)(param_2 + 2) = uVar7;
    *(undefined2 *)((long)param_2 + 0x14) = uVar1;
  }
  return uVar3;
}


// ==== 01024128  FUN_01024128  size=548

ulong FUN_01024128(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                  undefined8 *param_5)

{
  undefined2 uVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  uVar3 = FUN_01023f88();
  if ((uint)*(byte *)((long)param_4 + 0x15) + (uint)*(byte *)((long)param_4 + 0x14) <
      (uint)*(byte *)((long)param_5 + 0x15) + (uint)*(byte *)((long)param_5 + 0x14)) {
    uVar4 = *param_4;
    uVar5 = param_4[1];
    uVar7 = *(undefined4 *)(param_4 + 2);
    *param_4 = *param_5;
    uVar6 = *(undefined4 *)(param_5 + 1);
    uVar1 = *(undefined2 *)((long)param_4 + 0x14);
    *(int *)(param_5 + 1) = (int)uVar5;
    *(undefined4 *)(param_4 + 1) = uVar6;
    *(undefined4 *)((long)param_4 + 0xc) = *(undefined4 *)((long)param_5 + 0xc);
    *(undefined4 *)(param_4 + 2) = *(undefined4 *)(param_5 + 2);
    *(undefined2 *)((long)param_4 + 0x14) = *(undefined2 *)((long)param_5 + 0x14);
    *param_5 = uVar4;
    param_5[1] = uVar5;
    *(undefined4 *)(param_5 + 2) = uVar7;
    *(undefined2 *)((long)param_5 + 0x14) = uVar1;
    iVar2 = (int)uVar3;
    if ((uint)*(byte *)((long)param_4 + 0x15) + (uint)*(byte *)((long)param_4 + 0x14) <=
        (uint)*(byte *)((long)param_3 + 0x15) + (uint)*(byte *)((long)param_3 + 0x14)) {
      return (ulong)(iVar2 + 1);
    }
    uVar4 = *param_3;
    uVar5 = param_3[1];
    uVar7 = *(undefined4 *)(param_3 + 2);
    *param_3 = *param_4;
    uVar6 = *(undefined4 *)(param_4 + 1);
    uVar1 = *(undefined2 *)((long)param_3 + 0x14);
    *(int *)(param_4 + 1) = (int)uVar5;
    *(undefined4 *)(param_3 + 1) = uVar6;
    *(undefined4 *)((long)param_3 + 0xc) = *(undefined4 *)((long)param_4 + 0xc);
    *(undefined4 *)(param_3 + 2) = *(undefined4 *)(param_4 + 2);
    *(undefined2 *)((long)param_3 + 0x14) = *(undefined2 *)((long)param_4 + 0x14);
    *param_4 = uVar4;
    param_4[1] = uVar5;
    *(undefined4 *)(param_4 + 2) = uVar7;
    *(undefined2 *)((long)param_4 + 0x14) = uVar1;
    if ((uint)*(byte *)((long)param_3 + 0x15) + (uint)*(byte *)((long)param_3 + 0x14) <=
        (uint)*(byte *)((long)param_2 + 0x15) + (uint)*(byte *)((long)param_2 + 0x14)) {
      return (ulong)(iVar2 + 2);
    }
    uVar4 = *param_2;
    uVar5 = param_2[1];
    uVar7 = *(undefined4 *)(param_2 + 2);
    *param_2 = *param_3;
    uVar6 = *(undefined4 *)(param_3 + 1);
    uVar1 = *(undefined2 *)((long)param_2 + 0x14);
    *(int *)(param_3 + 1) = (int)uVar5;
    *(undefined4 *)(param_2 + 1) = uVar6;
    *(undefined4 *)((long)param_2 + 0xc) = *(undefined4 *)((long)param_3 + 0xc);
    *(undefined4 *)(param_2 + 2) = *(undefined4 *)(param_3 + 2);
    *(undefined2 *)((long)param_2 + 0x14) = *(undefined2 *)((long)param_3 + 0x14);
    *param_3 = uVar4;
    param_3[1] = uVar5;
    *(undefined4 *)(param_3 + 2) = uVar7;
    *(undefined2 *)((long)param_3 + 0x14) = uVar1;
    if ((uint)*(byte *)((long)param_2 + 0x15) + (uint)*(byte *)((long)param_2 + 0x14) <=
        (uint)*(byte *)((long)param_1 + 0x15) + (uint)*(byte *)((long)param_1 + 0x14)) {
      return (ulong)(iVar2 + 3);
    }
    uVar4 = *param_1;
    uVar5 = param_1[1];
    uVar7 = *(undefined4 *)(param_1 + 2);
    *param_1 = *param_2;
    uVar6 = *(undefined4 *)(param_2 + 1);
    uVar1 = *(undefined2 *)((long)param_1 + 0x14);
    *(int *)(param_2 + 1) = (int)uVar5;
    uVar3 = (ulong)(iVar2 + 4);
    *(undefined4 *)(param_1 + 1) = uVar6;
    *(undefined4 *)((long)param_1 + 0xc) = *(undefined4 *)((long)param_2 + 0xc);
    *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 2);
    *(undefined2 *)((long)param_1 + 0x14) = *(undefined2 *)((long)param_2 + 0x14);
    *param_2 = uVar4;
    param_2[1] = uVar5;
    *(undefined4 *)(param_2 + 2) = uVar7;
    *(undefined2 *)((long)param_2 + 0x14) = uVar1;
  }
  return uVar3;
}


// ==== 0102434c  FUN_0102434c  size=596

uint FUN_0102434c(undefined8 *param_1,undefined8 *param_2)

{
  undefined2 uVar1;
  uint uVar2;
  long lVar3;
  uint extraout_w9;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  ulong uVar12;
  undefined4 uVar13;
  ulong uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  
  switch(((long)param_2 - (long)param_1 >> 3) * -0x5555555555555555) {
  case 0:
  case 1:
    return 1;
  case 2:
    if ((uint)*(byte *)((long)param_1 + 0x15) + (uint)*(byte *)((long)param_1 + 0x14) <
        (uint)*(byte *)((long)param_2 + -3) + (uint)*(byte *)((long)param_2 + -4)) {
      uVar6 = *param_1;
      uVar11 = param_1[1];
      uVar13 = *(undefined4 *)(param_1 + 2);
      *param_1 = param_2[-3];
      uVar10 = *(undefined4 *)(param_2 + -2);
      uVar1 = *(undefined2 *)((long)param_1 + 0x14);
      *(int *)(param_2 + -2) = (int)uVar11;
      *(undefined4 *)(param_1 + 1) = uVar10;
      *(undefined4 *)((long)param_1 + 0xc) = *(undefined4 *)((long)param_2 + -0xc);
      *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + -1);
      *(undefined2 *)((long)param_1 + 0x14) = *(undefined2 *)((long)param_2 + -4);
      param_2[-3] = uVar6;
      param_2[-2] = uVar11;
      *(undefined4 *)(param_2 + -1) = uVar13;
      *(undefined2 *)((long)param_2 + -4) = uVar1;
    }
    break;
  case 3:
    FUN_01023d9c(param_1,param_1 + 3,param_2 + -3);
    break;
  case 4:
    FUN_01023f88(param_1,param_1 + 3,param_1 + 6,param_2 + -3);
    break;
  case 5:
    FUN_01024128(param_1,param_1 + 3,param_1 + 6,param_1 + 9,param_2 + -3);
    break;
  default:
    FUN_01023d9c(param_1,param_1 + 3,param_1 + 6);
    uVar4 = extraout_w9;
    if (param_1 + 9 != param_2) {
      lVar3 = 0;
      uVar4 = 0;
      puVar7 = param_1 + 9;
      puVar9 = param_1 + 6;
      do {
        puVar5 = puVar7;
        if ((uint)*(byte *)((long)puVar9 + 0x15) + (uint)*(byte *)((long)puVar9 + 0x14) <
            (uint)*(byte *)((long)puVar5 + 0x15) + (uint)*(byte *)((long)puVar5 + 0x14)) {
          uVar1 = *(undefined2 *)((long)puVar5 + 0x14);
          uVar12 = puVar5[1];
          uVar6 = *puVar5;
          uVar10 = *(undefined4 *)(puVar5 + 2);
          lVar8 = lVar3;
          uVar14 = uVar12;
          while( true ) {
            uVar15 = *(undefined4 *)((long)param_1 + lVar8 + 0x38);
            uVar16 = *(undefined4 *)((long)param_1 + lVar8 + 0x3c);
            *(int *)((long)param_1 + lVar8 + 0x38) = (int)uVar14;
            *(undefined4 *)((long)param_1 + lVar8 + 0x3c) =
                 *(undefined4 *)((long)param_1 + lVar8 + 0x54);
            uVar13 = *(undefined4 *)((long)param_1 + lVar8 + 0x40);
            *(undefined8 *)((long)param_1 + lVar8 + 0x48) =
                 *(undefined8 *)((long)param_1 + lVar8 + 0x30);
            *(undefined4 *)((long)param_1 + lVar8 + 0x50) = uVar15;
            *(undefined4 *)((long)param_1 + lVar8 + 0x54) = uVar16;
            *(undefined4 *)((long)param_1 + lVar8 + 0x40) =
                 *(undefined4 *)((long)param_1 + lVar8 + 0x58);
            *(undefined4 *)((long)param_1 + lVar8 + 0x58) = uVar13;
            *(undefined2 *)((long)param_1 + lVar8 + 0x5c) =
                 *(undefined2 *)((long)param_1 + lVar8 + 0x44);
            puVar7 = param_1;
            if (lVar8 == -0x30) break;
            if ((uint)(byte)((ushort)uVar1 >> 8) + (uint)(byte)uVar1 <=
                (uint)*(byte *)((long)param_1 + lVar8 + 0x2d) +
                (uint)*(byte *)((long)param_1 + lVar8 + 0x2c)) {
              puVar7 = (undefined8 *)((long)param_1 + lVar8 + 0x30);
              break;
            }
            uVar14 = (ulong)*(uint *)((long)param_1 + lVar8 + 0x38);
            lVar8 = lVar8 + -0x18;
          }
          uVar4 = uVar4 + 1;
          *puVar7 = uVar6;
          puVar7[1] = uVar12;
          *(undefined4 *)(puVar7 + 2) = uVar10;
          *(undefined2 *)((long)param_1 + lVar8 + 0x44) = uVar1;
          if (uVar4 == 8) {
            uVar2 = 0;
            uVar4 = (uint)(puVar5 + 3 == param_2);
            goto LAB_0102458c;
          }
        }
        lVar3 = lVar3 + 0x18;
        puVar7 = puVar5 + 3;
        puVar9 = puVar5;
      } while (puVar5 + 3 != param_2);
    }
    uVar2 = 1;
LAB_0102458c:
    return uVar2 | uVar4 & 1;
  }
  return 1;
}


// ==== 010245a0  FUN_010245a0  size=2804

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_010245a0(undefined8 *param_1,long *param_2,long param_3,float *param_4,ulong param_5,
                 long *param_6)

{
  undefined1 uVar1;
  undefined1 auVar2 [16];
  float *pfVar3;
  bool bVar4;
  bool bVar5;
  long *plVar6;
  char cVar7;
  undefined1 uVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  float *pfVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  uint uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined1 auVar24 [16];
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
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
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  undefined1 local_218;
  float local_214;
  float local_1ec;
  float local_1e8;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  undefined8 local_170;
  undefined8 uStack_168;
  float local_160;
  float local_15c;
  float local_150;
  float fStack_14c;
  float local_148;
  float local_140;
  float local_13c;
  float local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  float local_118;
  float local_108;
  float local_104;
  undefined8 local_100 [2];
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 *local_d8 [2];
  undefined8 local_c8;
  float *local_b8 [3];
  
  local_1e8 = *(float *)(param_6 + 1);
  lVar10 = *param_6;
  fVar17 = *(float *)(param_6 + 4);
  fVar20 = *(float *)((long)param_6 + 0x24);
  local_1ec = *(float *)((long)param_6 + 0xc);
  fVar37 = *(float *)(param_6 + 2);
  fVar51 = *(float *)(lVar10 + 0x18);
  fVar46 = *(float *)(lVar10 + 0x1c);
  fVar22 = *(float *)(param_6 + 5);
  fVar25 = *(float *)((long)param_6 + 0x2c);
  fVar32 = *(float *)(param_6 + 6);
  fVar34 = *(float *)(lVar10 + 0x10);
  fVar48 = *(float *)(lVar10 + 0x14);
  fVar26 = *(float *)((long)param_6 + 0x34);
  fVar30 = *(float *)(param_6 + 7);
  fVar53 = ((fVar46 * fVar25 - fVar34 * fVar17) - fVar20 * fVar48) - fVar22 * fVar51;
  fVar23 = (fVar17 + fVar51 * (fVar25 + fVar48 * fVar46 * fVar20)) - fVar22 * fVar34;
  fVar21 = (fVar48 + fVar22 * (fVar25 + fVar34 * fVar46 * fVar17)) - fVar51 * fVar20;
  fVar56 = fVar34 * fVar26 - fVar48 * fVar32;
  fVar58 = fVar48 * fVar30 - fVar51 * fVar26;
  fVar54 = fVar51 * fVar32 - fVar34 * fVar30;
  fVar56 = fVar56 + fVar56;
  fVar58 = fVar58 + fVar58;
  fVar54 = fVar54 + fVar54;
  fVar20 = (fVar34 + fVar20 * (fVar25 + fVar51 * fVar46 * fVar22)) - fVar48 * fVar17;
  local_214 = -1.0;
  fVar17 = 0.9;
  if (*(char *)(param_4 + 2) != '\0') {
    fVar17 = 0.9999;
  }
  fVar27 = *(float *)(lVar10 + 0x20) +
           fVar46 + fVar58 * fVar32 + (fVar48 * fVar56 - fVar51 * fVar54);
  fVar22 = *(float *)(lVar10 + 0x24) +
           fVar46 + fVar54 * fVar26 + (fVar51 * fVar58 - fVar34 * fVar56);
  fVar25 = *(float *)(lVar10 + 0x28) +
           (fVar34 * fVar54 - fVar48 * fVar58) + fVar46 + fVar56 * fVar30;
  fVar26 = fVar21 * fVar21;
  fVar30 = fVar23 * fVar23;
  auVar24._4_4_ = fVar30;
  auVar24._0_4_ = fVar26;
  auVar24._8_4_ = fVar20 * fVar20;
  auVar24._12_4_ = fVar53 * fVar53;
  auVar2._4_4_ = fVar30;
  auVar2._0_4_ = fVar26;
  auVar2._8_4_ = fVar20 * fVar20;
  auVar2._12_4_ = fVar53 * fVar53;
  auVar24 = NEON_ext(auVar24,auVar2,8,1);
  fVar26 = SQRT(fVar26 + fVar30 + auVar24._0_4_ + auVar24._4_4_);
  fVar21 = fVar21 / fVar26;
  fVar23 = fVar23 / fVar26;
  fVar20 = fVar20 / fVar26;
  fVar53 = fVar53 / fVar26;
  fVar30 = fVar23 + fVar23;
  fVar34 = fVar20 + fVar20;
  fVar54 = (fVar21 + fVar21) * fVar53;
  fVar26 = (fVar21 + fVar21) * fVar21;
  fVar46 = fVar30 * fVar21 - fVar34 * fVar53;
  fVar48 = fVar30 * fVar21 + fVar34 * fVar53;
  fVar56 = fVar34 * fVar21 - fVar30 * fVar53;
  fVar51 = fVar34 * fVar23 + fVar54;
  fVar32 = 1.0 - (fVar30 * fVar23 + fVar34 * fVar20);
  fVar20 = 1.0 - (fVar26 + fVar34 * fVar20);
  uVar13 = 0;
  local_218 = 0;
  bVar4 = false;
  do {
    lVar10 = *param_2;
    if ((int)param_2[2] == 0) {
      uVar16 = 0xffffffff;
      uVar9 = *(uint *)(param_2 + 1);
      if (uVar9 == 0xffffffff) goto LAB_01024f64;
    }
    else {
      uVar16 = *(uint *)(*(long *)(lVar10 + 0x10) + (ulong)*(uint *)((long)param_2 + 0xc) * 0x50 +
                        0x44);
      uVar9 = *(uint *)(param_2 + 1);
      if (uVar16 == uVar9) goto LAB_01024f64;
    }
    local_174 = 0.0;
    local_178 = 0.0;
    local_194 = 0.0;
    local_18c = 0.0;
    local_180 = 0.0;
    local_184 = 0.0;
    local_17c = 0.0;
    local_188 = 0.0;
    lVar15 = *(long *)(lVar10 + 0x10);
    fVar58 = -1.0;
    fVar44 = 0.0;
    fVar28 = fVar34 * fVar21 + fVar30 * fVar53 + fVar32 + local_1e8 * fVar46 * local_1ec;
    fVar18 = (fVar34 * fVar23 - fVar54) + fVar48 + local_1e8 * fVar20 * local_1ec;
    fVar19 = (1.0 - (fVar26 + fVar30 * fVar23)) + fVar56 + local_1e8 * fVar51 * local_1ec;
    local_190 = 0.0;
    do {
      lVar11 = lVar15 + (ulong)uVar9 * 0x50;
      uVar14 = (ulong)uVar9;
      if ((param_5 & 1) == 0) {
        lVar11 = *(long *)(lVar11 + 0x28) + (ulong)*(byte *)(lVar11 + 0x34) * 0x20;
        uStack_128 = *(undefined8 *)(lVar11 + 0x2a8);
        local_130 = *(undefined8 *)(lVar11 + 0x2a0);
        local_118 = *(float *)(lVar11 + 0x2b8);
        local_120 = *(undefined8 *)(lVar11 + 0x2b0);
      }
      else {
        FUN_00f63030(&local_130,*(undefined4 *)(lVar15 + uVar14 * 0x50 + 0x24),param_3);
      }
      fVar31 = local_130._4_4_ + local_130._4_4_;
      fVar33 = (float)uStack_128 + (float)uStack_128;
      fVar52 = ((float)local_130 + (float)local_130) * uStack_128._4_4_;
      fVar29 = (float)local_130 * ((float)local_130 + (float)local_130);
      fVar35 = fVar25 * local_130._4_4_ - fVar22 * (float)uStack_128;
      fVar47 = fVar27 * (float)uStack_128 - fVar25 * (float)local_130;
      fVar49 = fVar22 * (float)local_130 - fVar27 * local_130._4_4_;
      fVar35 = fVar35 + fVar35;
      fVar47 = fVar47 + fVar47;
      fVar49 = fVar49 + fVar49;
      fVar59 = (float)local_130 * fVar31 - fVar33 * uStack_128._4_4_;
      fVar60 = (float)local_130 * fVar31 + fVar33 * uStack_128._4_4_;
      fVar55 = (float)local_130 * fVar33 + fVar31 * uStack_128._4_4_;
      fVar41 = (float)local_130 * fVar33 - fVar31 * uStack_128._4_4_;
      fVar57 = local_130._4_4_ * fVar33 - fVar52;
      fVar52 = local_130._4_4_ * fVar33 + fVar52;
      fVar42 = 1.0 - (fVar29 + local_130._4_4_ * fVar31);
      fVar39 = 1.0 - (fVar29 + (float)uStack_128 * fVar33);
      fVar29 = 1.0 - (local_130._4_4_ * fVar31 + (float)uStack_128 * fVar33);
      local_140 = (float)local_120 +
                  uStack_128._4_4_ + fVar35 * fVar27 +
                  (local_130._4_4_ * fVar49 - (float)uStack_128 * fVar47);
      local_13c = local_120._4_4_ +
                  uStack_128._4_4_ + fVar47 * fVar22 +
                  ((float)uStack_128 * fVar35 - (float)local_130 * fVar49);
      local_138 = ((float)local_130 * fVar47 - local_130._4_4_ * fVar35) +
                  uStack_128._4_4_ + fVar49 * fVar25 + local_118;
      local_150 = fVar37 + local_140 * (fVar29 + fVar28 * (fVar59 + fVar18 * fVar55 * fVar19));
      fStack_14c = fVar37 + local_13c * (fVar60 + fVar28 * (fVar39 + fVar18 * fVar57 * fVar19));
      local_148 = fVar37 + local_138 * (fVar41 + fVar28 * (fVar52 + fVar18 * fVar42 * fVar19));
      if (0.001 < ABS(local_148)) {
        lVar11 = lVar15 + uVar14 * 0x50;
        pfVar12 = (float *)(lVar15 + uVar14 * 0x50);
        fVar45 = *pfVar12;
        fVar40 = pfVar12[1];
        lVar15 = **(long **)(param_3 + 0x68) +
                 (long)*(int *)((*(long **)(param_3 + 0x68))[4] + (long)*(int *)PTR_DAT_019a2980 * 4
                               ) * 0x40;
        fVar38 = pfVar12[2];
        fVar43 = pfVar12[3];
        plVar6 = *(long **)(*(long *)(lVar15 + 0x28) +
                            (long)*(int *)(lVar15 + 0x30) *
                            (long)*(int *)(*(long *)(lVar15 + 0x10) +
                                          (ulong)*(byte *)(lVar11 + 0x34) * 4) + 0x20);
        local_b8[0] = &local_150;
        local_d8[0] = &local_170;
        local_c8 = 2;
        local_100[0] = 0;
        uStack_e8 = _UNK_00412ae8;
        local_f0 = _DAT_00412ae0;
        (**(code **)(*plVar6 + 0xe8))(&local_108,plVar6,local_b8,local_d8,local_100);
        fVar36 = fVar45 + (float)local_170 * fVar38 * local_170._4_4_;
        fVar31 = (float)local_170 + fVar40 * local_170._4_4_ * fVar43;
        fVar35 = fVar45 + (float)uStack_168 * fVar38 * uStack_168._4_4_;
        fVar33 = fVar40 + (float)uStack_168 * fVar43 * uStack_168._4_4_;
        local_170 = CONCAT44(fVar31,fVar36);
        uStack_168 = CONCAT44(fVar33,fVar35);
        fVar50 = fVar45 + local_160 * fVar38 * local_15c;
        local_15c = fVar40 + local_160 * fVar43 * local_15c;
        fVar49 = fVar31 + fVar29 * (fVar33 + fVar60 * local_15c * fVar41);
        fVar29 = fVar29 + fVar36 * (fVar35 + fVar60 * fVar50 * fVar41);
        fVar41 = fVar59 + fVar36 * (fVar35 + fVar39 * fVar50 * fVar52);
        fVar52 = fVar31 + fVar59 * (fVar33 + fVar39 * local_15c * fVar52);
        fVar47 = fVar31 + local_140 * (fVar33 + local_13c * local_15c * local_138);
        fVar31 = fVar31 + fVar55 * (fVar33 + fVar57 * local_15c * fVar42);
        fVar33 = local_140 + fVar36 * (fVar35 + local_13c * fVar50 * local_138);
        fVar55 = fVar55 + fVar36 * (fVar35 + fVar57 * fVar50 * fVar42);
        fVar39 = fVar32 + fVar29 * (fVar48 + fVar41 * fVar56 * fVar55);
        fVar35 = fVar46 + fVar29 * (fVar20 + fVar41 * fVar51 * fVar55);
        fVar42 = fVar32 + fVar49 * (fVar48 + fVar52 * fVar56 * fVar31);
        fVar29 = fVar46 + fVar49 * (fVar20 + fVar52 * fVar51 * fVar31);
        fVar41 = *(float *)(lVar11 + 0x24) - local_104;
        fVar31 = *(float *)(lVar11 + 0x20) - local_108;
        local_18c = local_18c + fVar33 + fVar33 * fVar47 * fVar47;
        fVar45 = fVar45 + fVar31 * fVar38 * fVar41;
        fVar40 = fVar40 + fVar31 * fVar43 * fVar41;
        local_190 = local_190 + fVar39 + fVar39 * fVar42 * fVar42;
        local_188 = local_188 + fVar35 + fVar39 * fVar29 * fVar42;
        local_17c = local_17c + fVar33 + fVar39 * fVar47 * fVar42;
        local_184 = local_184 + fVar35 + fVar35 * fVar29 * fVar29;
        fVar44 = fVar44 + fVar45 + fVar45 * fVar40 * fVar40;
        local_180 = local_180 + fVar33 + fVar35 * fVar47 * fVar29;
        fVar55 = (float)(1 << (ulong)(*(byte *)(lVar11 + 0x35) & 0x1f));
        fVar55 = ((fVar31 + fVar31 * fVar41 * fVar41) / fVar55) / fVar55;
        local_174 = local_174 + fVar39 + fVar45 * fVar40 * fVar42;
        local_178 = local_178 + fVar35 + fVar45 * fVar29 * fVar40;
        if (fVar55 <= fVar58) {
          fVar55 = fVar58;
        }
        fVar58 = fVar55;
        local_194 = local_194 + fVar33 + fVar45 * fVar47 * fVar40;
        local_160 = fVar50;
      }
      lVar15 = *(long *)(lVar10 + 0x10);
      uVar9 = *(uint *)(lVar15 + uVar14 * 0x50 + 0x44);
    } while (uVar16 != uVar9);
    if (fVar58 < 0.0) {
LAB_01024f64:
      *param_1 = 0;
      param_1[1] = 0;
      return;
    }
    if (((ulong)(long)(int)param_4[8] <= uVar13) && (param_4[9] < fVar58)) {
      fVar18 = param_4[6];
      uVar8 = 0;
      goto LAB_01024f88;
    }
    if (param_4[0xb] <= local_18c) {
      bVar5 = false;
      if ((bVar4) && (*(char *)(param_4 + 10) != '\0')) goto LAB_01024d88;
LAB_01024da8:
      bVar4 = bVar5;
      if (*(char *)(param_4 + 2) == '\0') {
        cVar7 = '\0';
      }
      else {
        fVar18 = param_4[1];
        if ((fVar37 < fVar18) || (fVar18 = *param_4, fVar18 < fVar37)) {
          cVar7 = '\x01';
          fVar19 = SQRT(local_18c) * param_4[5];
          local_18c = fVar19 + fVar19 * local_18c;
          local_194 = fVar19 + (fVar18 - fVar37) * fVar19 * local_194;
          local_218 = 1;
          goto LAB_01024e10;
        }
        cVar7 = '\x01';
      }
      local_218 = 0;
    }
    else {
      bVar4 = true;
      bVar5 = true;
      if (*(char *)(param_4 + 10) == '\0') goto LAB_01024da8;
LAB_01024d88:
      cVar7 = *(char *)(param_4 + 2);
      fVar18 = 1.0 / (param_4[0xd] * param_4[0xd]);
      local_18c = local_18c + fVar18;
      local_194 = fVar18 + (param_4[0xc] - fVar37) * local_194;
    }
LAB_01024e10:
    fVar18 = 1.0 / local_190;
    if (local_190 == 0.0) {
      fVar18 = 0.0;
    }
    fVar19 = local_188 * fVar18;
    fVar28 = fVar18 * local_17c;
    local_184 = local_184 - fVar19 * local_188;
    local_180 = local_180 - fVar28 * local_188;
    fVar55 = 1.0 / local_184;
    if (local_184 == 0.0) {
      fVar55 = 0.0;
    }
    fVar35 = local_180 * fVar55;
    fVar29 = (local_18c + 0.01) - (local_17c + fVar28 * local_180 * fVar35);
    fVar31 = 1.0 / fVar29;
    if (fVar29 == 0.0) {
      fVar31 = 0.0;
    }
    local_178 = local_178 - local_174 * fVar19;
    fVar31 = fVar31 * (local_194 - (fVar28 + local_174 * fVar35 * local_178));
    fVar55 = fVar55 * local_178 - fVar35 * fVar31;
    fVar18 = fVar18 * local_174 - (fVar28 + fVar31 * fVar19 * fVar55);
    pfVar12 = param_4 + 1;
    pfVar3 = param_4;
    if (cVar7 != '\0') {
      pfVar12 = param_4 + 4;
      pfVar3 = param_4 + 3;
    }
    fVar19 = fVar18;
    fVar28 = fVar55;
    fVar29 = fVar31;
    if (fVar31 != 0.0) {
      fVar35 = *pfVar3;
      if ((fVar35 < fVar37 + fVar31) || (fVar35 = *pfVar12, fVar37 + fVar31 < fVar35)) {
        fVar29 = (fVar17 * (fVar35 - fVar37)) / fVar31;
        fVar19 = fVar18 * fVar29;
        fVar28 = fVar55 * fVar29;
        fVar29 = fVar31 * fVar29;
      }
    }
    fVar37 = fVar37 + fVar29;
    local_1e8 = local_1e8 + fVar19;
    local_1ec = local_1ec + fVar28;
    local_214 = fVar44;
    if (fVar18 + fVar18 * (fVar55 + fVar55 * fVar31 * fVar31) < param_4[7]) {
      fVar18 = param_4[6];
      uVar8 = 1;
      goto LAB_01024f88;
    }
    fVar18 = param_4[6];
    uVar13 = uVar13 + 1;
  } while (uVar13 <= (ulong)(long)(int)fVar18);
  uVar8 = 0;
LAB_01024f88:
  fVar20 = *(float *)(param_6 + 4);
  fVar17 = *(float *)((long)param_6 + 0x24);
  uVar1 = 0;
  if (uVar13 != (long)(int)fVar18) {
    uVar1 = uVar8;
  }
  fVar23 = *(float *)(param_6 + 5);
  fVar53 = *(float *)((long)param_6 + 0x2c);
  fVar21 = 1e-06;
  if (fVar37 != 0.0) {
    fVar21 = fVar37;
  }
  fVar22 = 1.0 / fVar21;
  *(float *)(param_6 + 2) = fVar21;
  fVar21 = local_1e8 * fVar22;
  *(float *)(param_6 + 1) = local_1e8;
  *(float *)((long)param_6 + 0xc) = local_1ec;
  local_1ec = local_1ec * fVar22;
  fVar30 = local_1ec * fVar20 - fVar21 * fVar17;
  fVar25 = fVar21 * fVar23 - fVar22 * fVar20;
  fVar26 = fVar22 * fVar17 - local_1ec * fVar23;
  fVar30 = fVar30 + fVar30;
  fVar25 = fVar25 + fVar25;
  fVar26 = fVar26 + fVar26;
  *(float *)(param_6 + 10) = local_1ec;
  *(float *)((long)param_6 + 0x54) = fVar22;
  *(float *)(param_6 + 8) =
       *(float *)(param_6 + 6) + fVar53 + fVar26 * fVar21 + (fVar17 * fVar30 - fVar23 * fVar25);
  *(float *)((long)param_6 + 0x44) =
       *(float *)((long)param_6 + 0x34) +
       fVar53 + fVar25 * local_1ec + (fVar23 * fVar26 - fVar20 * fVar30);
  *(float *)(param_6 + 9) =
       *(float *)(param_6 + 7) + (fVar20 * fVar25 - fVar17 * fVar26) + fVar53 + fVar30 * fVar22;
  *(float *)((long)param_6 + 0x4c) = fVar21;
  *(undefined1 *)((long)param_1 + 4) = uVar1;
  *(float *)(param_1 + 1) = fVar58;
  *(float *)((long)param_1 + 0xc) = local_214;
  *(undefined1 *)param_1 = 1;
  *(bool *)((long)param_1 + 5) = bVar4;
  *(undefined1 *)((long)param_1 + 6) = local_218;
  return;
}


// ==== 01025094  FUN_01025094  size=1736

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01025094(undefined8 *param_1,long *param_2,long param_3,long param_4,float *param_5,
                 float *param_6,uint param_7,undefined8 param_8)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  long *plVar6;
  int iVar7;
  undefined8 uVar8;
  ulong uVar9;
  undefined1 uVar10;
  long lVar11;
  float *pfVar12;
  ulong uVar13;
  long lVar14;
  uint uVar15;
  long lVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  double dVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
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
  float fVar45;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  undefined8 local_170;
  undefined8 uStack_168;
  float local_160;
  float fStack_15c;
  undefined8 local_150;
  float local_148;
  float local_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  undefined8 local_130;
  float local_128;
  undefined8 local_118;
  float local_110;
  float local_108;
  float fStack_104;
  undefined8 local_100 [2];
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 *local_d8 [2];
  undefined8 local_c8;
  undefined8 *local_b8 [3];
  
  uVar8 = *(undefined8 *)param_5;
  local_110 = param_5[2];
  uVar2 = *(uint *)(param_2 + 1);
  uVar3 = *(uint *)((long)param_2 + 0xc);
  lVar16 = *param_2;
  local_118._0_4_ = (float)uVar8;
  local_118._4_4_ = (float)((ulong)uVar8 >> 0x20);
  lVar5 = param_2[2];
  uVar13 = 0;
  fVar19 = local_118._4_4_;
  fVar21 = (float)local_118;
  local_118 = uVar8;
  do {
    if ((int)lVar5 == 0) {
      uVar15 = 0xffffffff;
      if (uVar2 == 0xffffffff) goto LAB_010256d4;
    }
    else {
      uVar15 = *(uint *)(*(long *)(lVar16 + 0x10) + (ulong)uVar3 * 0x50 + 0x44);
      if (uVar15 == uVar2) goto LAB_010256d4;
    }
    fVar26 = param_6[2];
    fVar24 = param_6[3];
    fVar29 = param_6[4];
    fVar41 = param_6[5];
    fVar22 = *param_6;
    fVar23 = param_6[1];
    fVar45 = param_6[8];
    fVar43 = param_6[6];
    fVar44 = param_6[7];
    fVar19 = param_5[1] - fVar19;
    fVar17 = param_5[2] - local_110;
    fVar21 = *param_5 - fVar21;
    local_180 = fVar22 + fVar22 * (fVar23 + fVar23 * fVar26 * fVar26);
    local_17c = fVar24 + fVar24 * (fVar29 + fVar29 * fVar41 * fVar41);
    fVar38 = fVar24 + fVar22 * (fVar29 + fVar23 * fVar41 * fVar26);
    local_174 = fVar43 + fVar22 * (fVar44 + fVar23 * fVar45 * fVar26);
    local_178 = fVar43 + fVar24 * (fVar44 + fVar29 * fVar45 * fVar41);
    fVar34 = fVar43 + fVar43 * (fVar44 + fVar44 * fVar45 * fVar45);
    fVar18 = fVar21 + fVar26 * (fVar19 + fVar41 * fVar17 * fVar45);
    lVar14 = *(long *)(lVar16 + 0x10);
    fVar20 = fVar21 + fVar22 * (fVar19 + fVar24 * fVar17 * fVar43);
    fVar21 = fVar21 + fVar23 * (fVar19 + fVar29 * fVar17 * fVar44);
    fVar22 = fVar22 + fVar20 * (fVar23 + fVar21 * fVar18 * fVar26);
    fVar24 = fVar24 + fVar20 * (fVar29 + fVar21 * fVar41 * fVar18);
    fVar43 = fVar43 + fVar20 * (fVar44 + fVar21 * fVar45 * fVar18);
    fVar17 = fVar20 + fVar20 * (fVar21 + fVar21 * fVar18 * fVar18) + 0.0;
    fVar18 = -1.0;
    uVar4 = uVar2;
    do {
      uVar9 = (ulong)uVar4;
      lVar11 = lVar14 + uVar9 * 0x50;
      if ((param_7 & 1) == 0) {
        lVar11 = *(long *)(lVar11 + 0x28) + (ulong)*(byte *)(lVar11 + 0x34) * 0x20;
        fStack_138 = (float)*(undefined8 *)(lVar11 + 0x2a8);
        fStack_134 = (float)((ulong)*(undefined8 *)(lVar11 + 0x2a8) >> 0x20);
        local_140 = (float)*(undefined8 *)(lVar11 + 0x2a0);
        fStack_13c = (float)((ulong)*(undefined8 *)(lVar11 + 0x2a0) >> 0x20);
        local_128 = *(float *)(lVar11 + 0x2b8);
        local_130 = *(undefined8 *)(lVar11 + 0x2b0);
      }
      else {
        FUN_00f63030(&local_140,*(undefined4 *)(lVar14 + uVar9 * 0x50 + 0x24),param_3);
      }
      fVar19 = (float)local_118;
      fVar21 = (float)((ulong)local_118 >> 0x20);
      fVar26 = local_140 * fVar21 - fStack_13c * fVar19;
      dVar25 = (double)CONCAT44(fStack_138 * fVar19,fStack_13c * local_110) -
               (double)CONCAT44(local_140 * local_110,fStack_138 * fVar21);
      fVar26 = fVar26 + fVar26;
      fVar20 = SUB84(dVar25,0);
      fVar23 = (float)((ulong)dVar25 >> 0x20);
      fVar20 = fVar20 + fVar20;
      fVar23 = fVar23 + fVar23;
      dVar25 = (double)CONCAT44(fStack_138 * fVar20,fStack_13c * fVar26) -
               (double)CONCAT44(local_140 * fVar26,fStack_138 * fVar23);
      local_148 = local_128 +
                  (local_140 * fVar23 - fStack_13c * fVar20) + fStack_134 + fVar26 * local_110;
      local_150 = CONCAT44((float)((ulong)local_130 >> 0x20) +
                           fVar21 + fVar23 * fStack_134 + (float)((ulong)dVar25 >> 0x20),
                           (float)local_130 + fVar19 + fVar20 * fStack_134 + SUB84(dVar25,0));
      fVar19 = fVar18;
      if (0.001 < ABS(local_148)) {
        pfVar12 = (float *)(lVar14 + uVar9 * 0x50);
        lVar14 = lVar14 + uVar9 * 0x50;
        fVar36 = *pfVar12;
        fVar40 = pfVar12[1];
        lVar11 = **(long **)(param_3 + 0x68) +
                 (long)*(int *)((*(long **)(param_3 + 0x68))[4] + (long)*(int *)PTR_DAT_019a2980 * 4
                               ) * 0x40;
        fVar37 = pfVar12[2];
        fVar33 = pfVar12[3];
        fVar23 = fStack_13c + fStack_13c;
        plVar6 = *(long **)(*(long *)(lVar11 + 0x28) +
                            (long)*(int *)(lVar11 + 0x30) *
                            (long)*(int *)(*(long *)(lVar11 + 0x10) +
                                          (ulong)*(byte *)(lVar14 + 0x34) * 4) + 0x20);
        local_b8[0] = &local_150;
        local_d8[0] = &local_170;
        local_c8 = 2;
        local_100[0] = 0;
        uStack_e8 = _UNK_00412ae8;
        local_f0 = _DAT_00412ae0;
        fVar26 = fStack_138 + fStack_138;
        fVar30 = (local_140 + local_140) * fStack_134;
        fVar21 = local_140 * (local_140 + local_140);
        fVar27 = local_140 * fVar23 - fVar26 * fStack_134;
        fVar20 = local_140 * fVar23 + fVar26 * fStack_134;
        fVar45 = local_140 * fVar26 + fVar23 * fStack_134;
        fVar29 = fVar26 * fStack_13c - fVar30;
        fVar39 = local_140 * fVar26 - fVar23 * fStack_134;
        fVar19 = 1.0 - (fVar23 * fStack_13c + fVar26 * fStack_138);
        fVar32 = 1.0 - (fVar21 + fVar26 * fStack_138);
        fVar30 = fVar26 * fStack_13c + fVar30;
        fVar35 = 1.0 - (fVar21 + fVar23 * fStack_13c);
        (**(code **)(*plVar6 + 0xe8))(&local_108,plVar6,local_b8,local_d8,local_100);
        fVar28 = fVar36 + (float)local_170 * fVar37 * local_170._4_4_;
        fVar21 = (float)local_170 + fVar40 * local_170._4_4_ * fVar33;
        fVar31 = fVar36 + (float)uStack_168 * fVar37 * uStack_168._4_4_;
        fVar41 = fVar40 + (float)uStack_168 * fVar33 * uStack_168._4_4_;
        fVar23 = fVar36 + local_160 * fVar37 * fStack_15c;
        fStack_15c = fVar40 + local_160 * fVar33 * fStack_15c;
        fVar44 = fVar19 + fVar28 * (fVar31 + fVar20 * fVar23 * fVar39);
        fVar39 = fVar21 + fVar19 * (fVar41 + fVar20 * fStack_15c * fVar39);
        fVar42 = fVar27 + fVar28 * (fVar31 + fVar32 * fVar23 * fVar30);
        fVar27 = fVar21 + fVar27 * (fVar41 + fVar32 * fStack_15c * fVar30);
        fVar26 = fVar45 + fVar28 * (fVar31 + fVar29 * fVar23 * fVar35);
        local_170 = CONCAT44(fVar21,fVar28);
        local_180 = local_180 + fVar44 + fVar44 * fVar39 * fVar39;
        fVar21 = fVar21 + fVar45 * (fVar41 + fVar29 * fStack_15c * fVar35);
        uStack_168 = CONCAT44(fVar41,fVar31);
        local_174 = local_174 + fVar26 + fVar44 * fVar21 * fVar39;
        fVar38 = fVar38 + fVar42 + fVar44 * fVar27 * fVar39;
        local_17c = local_17c + fVar42 + fVar42 * fVar27 * fVar27;
        local_178 = local_178 + fVar26 + fVar42 * fVar21 * fVar27;
        fVar34 = fVar34 + fVar26 + fVar26 * fVar21 * fVar21;
        fVar29 = *(float *)(lVar14 + 0x24) - fStack_104;
        fVar20 = *(float *)(lVar14 + 0x20) - local_108;
        fVar40 = fVar40 + fVar20 * fVar33 * fVar29;
        fVar36 = fVar36 + fVar20 * fVar37 * fVar29;
        fVar19 = (float)(1 << (ulong)(*(byte *)(lVar14 + 0x35) & 0x1f));
        fVar19 = ((fVar20 + fVar20 * fVar29 * fVar29) / fVar19) / fVar19;
        fVar17 = fVar17 + fVar36 + fVar36 * fVar40 * fVar40;
        fVar22 = fVar22 + fVar36 + fVar44 * fVar40 * fVar39;
        fVar24 = fVar24 + fVar42 + fVar36 * fVar27 * fVar40;
        fVar43 = fVar43 + fVar26 + fVar36 * fVar21 * fVar40;
        local_160 = fVar23;
        if (fVar19 <= fVar18) {
          fVar19 = fVar18;
        }
      }
      fVar18 = fVar19;
      lVar14 = *(long *)(lVar16 + 0x10);
      uVar4 = *(uint *)(lVar14 + uVar9 * 0x50 + 0x44);
    } while (uVar15 != uVar4);
    if (fVar18 < 0.0) {
LAB_010256d4:
      *param_1 = 0;
      param_1[1] = 0;
      return;
    }
    fVar19 = 1.0 / local_180;
    if (local_180 == 0.0) {
      fVar19 = 0.0;
    }
    fVar21 = fVar38 * fVar19;
    fVar20 = fVar19 * local_174;
    local_178 = local_178 - fVar20 * fVar38;
    local_17c = local_17c - fVar21 * fVar38;
    fVar23 = 1.0 / local_17c;
    if (local_17c == 0.0) {
      fVar23 = 0.0;
    }
    fVar26 = local_178 * fVar23;
    fVar24 = fVar24 - fVar22 * fVar21;
    fVar34 = fVar34 - (local_174 + fVar20 * local_178 * fVar26);
    fVar29 = 1.0 / fVar34;
    if (fVar34 == 0.0) {
      fVar29 = 0.0;
    }
    fVar29 = fVar29 * (fVar43 - (fVar20 + fVar22 * fVar26 * fVar24));
    fVar23 = fVar23 * fVar24 - fVar26 * fVar29;
    local_110 = fVar29 + local_110;
    fVar20 = fVar19 * fVar22 - (fVar20 + fVar29 * fVar21 * fVar23);
    fVar19 = fVar23 + local_118._4_4_;
    fVar21 = (float)local_118 + fVar20;
    local_118 = CONCAT44(fVar19,fVar21);
    if (fVar20 + fVar20 * (fVar23 + fVar23 * fVar29 * fVar29) < *(float *)(param_4 + 0x1c)) {
      iVar7 = *(int *)(param_4 + 0x18);
      uVar10 = 1;
      goto LAB_010256e8;
    }
    iVar7 = *(int *)(param_4 + 0x18);
    uVar13 = uVar13 + 1;
    if ((ulong)(long)iVar7 < uVar13) {
      uVar10 = 0;
LAB_010256e8:
      uVar1 = 0;
      if (uVar13 != (long)iVar7) {
        uVar1 = uVar10;
      }
      FUN_00fc41e0(param_8,&local_118,
                   *(undefined8 *)(*(long *)(lVar16 + 0x10) + (ulong)uVar3 * 0x50 + 0x28),0);
      *(undefined1 *)((long)param_1 + 4) = uVar1;
      *(undefined2 *)((long)param_1 + 5) = 0;
      *(float *)(param_1 + 1) = fVar18;
      *(float *)((long)param_1 + 0xc) = fVar17;
      *(undefined1 *)param_1 = 1;
      return;
    }
  } while( true );
}


// ==== 0102575c  FUN_0102575c  size=704

void FUN_0102575c(long *param_1,float param_2,float param_3,long *param_4)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  long lVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  double dVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  float fVar30;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  double dVar33;
  undefined1 local_40 [8];
  float local_38;
  
  lVar11 = *(long *)(*param_4 + 0x10) + (ulong)*(uint *)((long)param_4 + 0xc) * 0x50;
  FUN_01766c48(local_40,lVar11 + 0x10);
  lVar1 = *(long *)(lVar11 + 0x28) + (ulong)*(byte *)(lVar11 + 0x34) * 0x20;
  fVar12 = -local_40._0_4_;
  fVar13 = -local_40._4_4_;
  local_38 = -local_38;
  fVar14 = *(float *)((ulong)local_40 | 0xc);
  fVar15 = -(float)*(undefined8 *)(lVar1 + 0x180);
  fVar17 = -(float)((ulong)*(undefined8 *)(lVar1 + 0x180) >> 0x20);
  fVar20 = -*(float *)(lVar1 + 0x188);
  fVar22 = *(float *)(lVar1 + 400);
  fVar23 = fVar12 * fVar12;
  fVar25 = fVar13 * fVar13;
  fVar19 = *(float *)(lVar1 + 0x18c);
  auVar9._4_4_ = fVar25;
  auVar9._0_4_ = fVar23;
  auVar9._8_4_ = local_38 * local_38;
  auVar9._12_4_ = fVar14 * fVar14;
  auVar10._4_4_ = fVar25;
  auVar10._0_4_ = fVar23;
  auVar10._8_4_ = local_38 * local_38;
  auVar10._12_4_ = fVar14 * fVar14;
  auVar28 = NEON_ext(auVar9,auVar10,8,1);
  fVar23 = SQRT(fVar23 + fVar25 + auVar28._0_4_ + auVar28._4_4_);
  auVar29._0_4_ = fVar15 * fVar15;
  auVar29._4_4_ = fVar17 * fVar17;
  auVar29._8_4_ = fVar20 * fVar20;
  auVar29._12_4_ = fVar19 * fVar19;
  auVar28 = NEON_ext(auVar29,auVar29,8,1);
  fVar12 = fVar12 / fVar23;
  fVar13 = fVar13 / fVar23;
  local_38 = local_38 / fVar23;
  fVar14 = fVar14 / fVar23;
  fVar23 = SQRT(auVar29._0_4_ + auVar29._4_4_ + auVar28._0_4_ + auVar28._4_4_);
  fVar15 = fVar15 / fVar23;
  fVar17 = fVar17 / fVar23;
  fVar20 = fVar20 / fVar23;
  fVar19 = fVar19 / fVar23;
  auVar28._4_4_ = fVar13;
  auVar28._0_4_ = fVar12;
  auVar28._8_4_ = local_38;
  auVar28._12_4_ = fVar14;
  auVar31._4_4_ = fVar13;
  auVar31._0_4_ = fVar12;
  auVar31._8_4_ = local_38;
  auVar31._12_4_ = fVar14;
  auVar28 = NEON_ext(auVar28,auVar31,8,1);
  auVar32._4_4_ = fVar17;
  auVar32._0_4_ = fVar15;
  auVar32._8_4_ = fVar20;
  auVar32._12_4_ = fVar19;
  auVar4._4_4_ = fVar17;
  auVar4._0_4_ = fVar15;
  auVar4._8_4_ = fVar20;
  auVar4._12_4_ = fVar19;
  auVar31 = NEON_ext(auVar32,auVar4,8,1);
  fVar25 = (float)((ulong)*(undefined8 *)(lVar1 + 0x194) >> 0x20);
  auVar5._4_4_ = fVar17;
  auVar5._0_4_ = fVar15;
  auVar5._8_4_ = fVar20;
  auVar5._12_4_ = fVar19;
  auVar6._4_4_ = fVar17;
  auVar6._0_4_ = fVar15;
  auVar6._8_4_ = fVar20;
  auVar6._12_4_ = fVar19;
  auVar32 = NEON_ext(auVar5,auVar6,4,1);
  fVar16 = auVar31._0_4_;
  fVar23 = (float)*(undefined8 *)(lVar1 + 0x194);
  auVar2._4_4_ = fVar13;
  auVar2._0_4_ = fVar12;
  auVar2._8_4_ = local_38;
  auVar2._12_4_ = fVar14;
  auVar3._4_4_ = fVar13;
  auVar3._0_4_ = fVar12;
  auVar3._8_4_ = local_38;
  auVar3._12_4_ = fVar14;
  auVar31 = NEON_ext(auVar2,auVar3,4,1);
  dVar27 = (double)CONCAT44(fVar25 * fVar15,fVar23 * fVar16) -
           (double)CONCAT44(fVar22 * auVar32._4_4_,fVar25 * auVar32._0_4_);
  dVar33 = (double)CONCAT44(fVar13 * fVar19 + fVar17 * fVar14 + auVar32._4_4_ * fVar12,
                            fVar12 * fVar19 + fVar15 * fVar14 + auVar32._0_4_ * auVar28._0_4_) -
           (double)CONCAT44(fVar15 * auVar31._4_4_,fVar16 * auVar31._0_4_);
  fVar30 = (fVar19 * local_38 + fVar20 * fVar14 + fVar15 * fVar13) - fVar17 * fVar12;
  fVar24 = fVar22 * fVar17 - fVar23 * fVar15;
  fVar24 = fVar24 + fVar24;
  fVar21 = ((fVar19 * fVar14 - fVar15 * fVar12) - fVar17 * fVar13) - fVar20 * local_38;
  fVar26 = SUB84(dVar27,0);
  fVar13 = (float)((ulong)dVar27 >> 0x20);
  fVar26 = fVar26 + fVar26;
  fVar13 = fVar13 + fVar13;
  dVar27 = (double)CONCAT44(fVar15 * fVar13,fVar16 * fVar26) -
           (double)CONCAT44(fVar17 * fVar26,fVar15 * fVar24);
  fVar16 = SUB84(dVar33,0);
  fVar14 = fVar16 * fVar16;
  fVar18 = (float)((ulong)dVar33 >> 0x20);
  fVar15 = fVar18 * fVar18;
  auVar7._4_4_ = fVar15;
  auVar7._0_4_ = fVar14;
  auVar7._8_4_ = fVar30 * fVar30;
  auVar7._12_4_ = fVar21 * fVar21;
  auVar8._4_4_ = fVar15;
  auVar8._0_4_ = fVar14;
  auVar8._8_4_ = fVar30 * fVar30;
  auVar8._12_4_ = fVar21 * fVar21;
  auVar28 = NEON_ext(auVar7,auVar8,8,1);
  fVar12 = *(float *)(lVar11 + 0x1c);
  fVar15 = SQRT(fVar14 + fVar15 + auVar28._0_4_ + auVar28._4_4_);
  fVar14 = (fVar19 * fVar26 - fVar22) + (fVar24 * fVar17 - fVar20 * fVar13);
  fVar13 = SUB84(dVar27,0) + -fVar23 + fVar13 * fVar19;
  fVar23 = (float)((ulong)dVar27 >> 0x20) + -fVar25 + fVar24 * fVar19;
  fVar16 = fVar16 / fVar15;
  fVar18 = fVar18 / fVar15;
  fVar30 = fVar30 / fVar15;
  fVar21 = fVar21 / fVar15;
  if ((0.0 < fVar12) || (fVar12 <= -1000.0)) {
    if (param_2 <= fVar12) {
      if (param_3 < fVar12) {
        fVar12 = param_3 * 0.8;
      }
    }
    else {
      fVar12 = param_2 * 1.2;
    }
  }
  else {
    fVar12 = (param_2 + param_3) * 0.5;
  }
  *param_1 = *(long *)(lVar11 + 0x28);
  param_1[1] = 0;
  *(float *)(param_1 + 2) = fVar12;
  param_1[5] = CONCAT44(fVar21,fVar30);
  param_1[4] = CONCAT44(fVar18,fVar16);
  *(float *)(param_1 + 6) = fVar14;
  *(ulong *)((long)param_1 + 0x34) = CONCAT44(fVar23,fVar13);
  if (fVar12 == 0.0) {
    fVar12 = 1e-05;
    *(undefined4 *)(param_1 + 2) = 0x3727c5ac;
  }
  fVar12 = 1.0 / fVar12;
  fVar25 = fVar12 * 0.0;
  fVar17 = fVar25 * fVar16 - fVar25 * fVar18;
  fVar20 = fVar12 * fVar18 - fVar25 * fVar30;
  fVar15 = fVar25 * fVar30 - fVar16 * fVar12;
  fVar17 = fVar17 + fVar17;
  fVar20 = fVar20 + fVar20;
  fVar15 = fVar15 + fVar15;
  *(float *)(param_1 + 10) = fVar25;
  *(float *)((long)param_1 + 0x54) = fVar12;
  *(float *)(param_1 + 8) = fVar14 + fVar21 + fVar20 * fVar25 + (fVar18 * fVar17 - fVar30 * fVar15);
  *(float *)((long)param_1 + 0x44) =
       fVar13 + fVar21 + fVar15 * fVar25 + (fVar30 * fVar20 - fVar17 * fVar16);
  *(float *)(param_1 + 9) = fVar23 + (fVar15 * fVar16 - fVar18 * fVar20) + fVar21 + fVar17 * fVar12;
  *(float *)((long)param_1 + 0x4c) = fVar25;
  return;
}


// ==== 01025a1c  FUN_01025a1c  size=632

bool FUN_01025a1c(undefined8 param_1,undefined8 param_2,long *param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,uint param_7,uint param_8,long *param_9)

{
  uint uVar1;
  bool bVar2;
  ulong uVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  long local_d0;
  uint local_c8;
  uint uStack_c4;
  int local_c0;
  long local_b8;
  int local_b0;
  int iStack_ac;
  int local_a8;
  undefined4 local_a4;
  int iStack_a0;
  long local_98;
  long lStack_90;
  long local_88;
  undefined6 uStack_80;
  undefined2 local_7a;
  undefined6 uStack_78;
  
  lVar12 = *param_3;
  iVar11 = 0;
  uVar7 = (ulong)*(uint *)(param_3 + 1);
  do {
    local_c8 = (uint)uVar7;
    local_d0 = *param_3;
    if ((int)param_3[2] == 0) {
      uVar4 = 0xffffffff;
    }
    else {
      uVar4 = *(uint *)(*(long *)(local_d0 + 0x10) + (ulong)*(uint *)((long)param_3 + 0xc) * 0x50 +
                       0x44);
    }
    bVar2 = lVar12 == local_d0 && uVar4 == local_c8;
    if (bVar2) {
      return bVar2;
    }
    lVar6 = *(long *)(lVar12 + 0x10);
    lVar8 = lVar6 + uVar7 * 0x50;
    iVar5 = *(int *)(lVar8 + 0x30);
    uVar4 = *(uint *)(lVar8 + 0x44);
    uVar9 = (ulong)uVar4;
    if ((int)param_3[2] == 0) {
      if ((lVar12 == local_d0) && (uVar4 == 0xffffffff)) {
        iVar10 = 1;
      }
      else {
        iVar10 = 1;
        do {
          if (*(int *)(lVar6 + uVar9 * 0x50 + 0x30) != iVar5) goto LAB_01025b94;
          uVar4 = *(uint *)(lVar6 + uVar9 * 0x50 + 0x44);
          uVar9 = (ulong)uVar4;
          iVar10 = iVar10 + 1;
        } while ((lVar12 != local_d0) || (uVar4 != 0xffffffff));
      }
      uVar9 = 0xffffffff;
    }
    else {
      uVar1 = *(uint *)(*(long *)(local_d0 + 0x10) + (ulong)*(uint *)((long)param_3 + 0xc) * 0x50 +
                       0x44);
      if ((lVar12 == local_d0) && (uVar1 == uVar4)) {
        iVar10 = 1;
      }
      else {
        iVar10 = 1;
        do {
          if (*(int *)(lVar6 + uVar9 * 0x50 + 0x30) != iVar5) break;
          uVar4 = *(uint *)(lVar6 + uVar9 * 0x50 + 0x44);
          uVar9 = (ulong)uVar4;
          iVar10 = iVar10 + 1;
        } while ((lVar12 != local_d0) || (uVar1 != uVar4));
      }
    }
LAB_01025b94:
    uVar4 = iVar11 * 2;
    iStack_ac = *(int *)((long)param_9 + 0xc);
    uVar3 = -(ulong)(uVar4 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar4 << 2;
    local_98 = param_9[4] + uVar3;
    lStack_90 = param_9[5] + uVar3;
    local_88 = param_9[6] + uVar3;
    local_a4 = *(undefined4 *)((long)param_9 + 0x14);
    iStack_a0 = (int)param_9[3];
    iVar5 = (int)param_9[2] - iStack_ac;
    local_b0 = iVar10 << 1;
    local_a8 = iStack_a0;
    if (iStack_a0 <= iVar5) {
      local_a8 = iVar5;
    }
    local_b8 = *param_9 + (long)(int)((int)param_9[2] * uVar4) * 4;
    local_a8 = local_a8 + iStack_ac;
    iVar5 = iVar10 + -1;
    uStack_78 = 0;
    uStack_80 = 0;
    local_7a = 0;
    uStack_c4 = local_c8;
    if (iVar5 != 0) {
      do {
        uStack_c4 = *(uint *)(*(long *)(lVar12 + 0x10) + uVar7 * 0x50 + 0x44);
        uVar7 = (ulong)uStack_c4;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
                    /* try { // try from 01025c28 to 01025c67 has its CatchHandler @ 01025c94 */
    local_c0 = iVar10;
    uVar3 = FUN_00f60ff4(param_1,param_2,param_5,param_6,&local_d0,param_4,0xffffffff,
                         (param_7 ^ 1) & 1,0,param_8 & 1,&local_b8);
    if ((uVar3 & 1) == 0) {
      FUN_00f36fbc(param_9);
    }
    else {
      iVar11 = iVar10 + iVar11;
    }
    FUN_00f3714c(&local_b8);
    uVar7 = uVar9;
    if ((uVar3 & 1) == 0) {
      return bVar2;
    }
  } while( true );
}


// ==== 01025cb0  FUN_01025cb0  size=28

void FUN_01025cb0(void)

{
  FUN_01055f74();
  return;
}


// ==== 01025d14  FUN_01025d14  size=3128

void FUN_01025d14(float param_1,float param_2,uint param_3,long param_4,uint param_5,int param_6,
                 undefined8 *param_7,float *param_8,undefined8 param_9,long param_10,uint param_11,
                 long param_12,long *param_13,long param_14)

{
  uint uVar1;
  uint uVar2;
  float *pfVar3;
  long lVar4;
  float *pfVar5;
  int iVar6;
  char cVar7;
  ushort uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  bool bVar17;
  ulong uVar18;
  uint uVar19;
  uint uVar20;
  long lVar21;
  long lVar22;
  uint uVar23;
  float *pfVar24;
  float *pfVar25;
  long lVar26;
  char *pcVar27;
  long lVar28;
  float *pfVar29;
  ulong uVar30;
  float fVar31;
  undefined1 auVar32 [16];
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
  float fVar45;
  float fVar46;
  float fVar49;
  float fVar50;
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  float fVar51;
  undefined1 auVar52 [16];
  float fVar53;
  undefined1 auVar54 [16];
  float fVar55;
  undefined1 auVar56 [16];
  float fVar57;
  float fVar58;
  float fVar59;
  double dVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  float fVar68;
  undefined8 uVar69;
  float fVar70;
  float fVar71;
  double dVar72;
  undefined1 auVar73 [16];
  float fVar74;
  float fVar75;
  float fVar76;
  undefined8 local_240;
  float local_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 local_218;
  float local_210;
  float fStack_20c;
  float local_200;
  float local_1fc;
  float local_1f8;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  undefined8 local_1c8;
  float local_1c0 [10];
  long local_198;
  undefined8 local_190 [2];
  float afStack_180 [4];
  float local_170 [28];
  long local_100;
  undefined8 local_f8;
  float local_f0;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  undefined8 local_c0;
  float local_b8;
  float local_b4;
  float local_b0;
  undefined8 local_ac;
  
  fVar31 = *param_8;
  fVar35 = param_8[3];
  local_200 = param_8[4];
  fVar38 = -fVar31;
  fVar33 = (float)*(undefined8 *)(param_8 + 1);
  fVar42 = -fVar33;
  fVar34 = (float)((ulong)*(undefined8 *)(param_8 + 1) >> 0x20);
  fVar49 = -fVar34;
  auVar47._0_4_ = fVar38 * fVar38;
  auVar47._4_4_ = fVar42 * fVar42;
  auVar47._8_4_ = fVar49 * fVar49;
  auVar47._12_4_ = fVar35 * fVar35;
  auVar56 = NEON_ext(auVar47,auVar47,8,1);
  fVar43 = SQRT(auVar47._0_4_ + auVar47._4_4_ + auVar56._0_4_ + auVar56._4_4_);
  fVar38 = fVar38 / fVar43;
  fVar42 = fVar42 / fVar43;
  fVar49 = fVar49 / fVar43;
  fVar43 = fVar35 / fVar43;
  auVar56._4_4_ = fVar42;
  auVar56._0_4_ = fVar38;
  auVar56._8_4_ = fVar49;
  auVar56._12_4_ = fVar43;
  auVar73._4_4_ = fVar42;
  auVar73._0_4_ = fVar38;
  auVar73._8_4_ = fVar49;
  auVar73._12_4_ = fVar43;
  auVar56 = NEON_ext(auVar56,auVar73,8,1);
  fVar57 = fVar42 + fVar42;
  fVar62 = fVar49 + fVar49;
  local_1f8 = (float)((ulong)*(undefined8 *)(param_8 + 5) >> 0x20);
  fVar64 = (fVar38 + fVar38) * fVar43;
  fVar44 = (fVar38 + fVar38) * fVar38;
  fVar55 = auVar56._0_4_;
  auVar15._4_4_ = fVar42;
  auVar15._0_4_ = fVar38;
  auVar15._8_4_ = fVar49;
  auVar15._12_4_ = fVar43;
  auVar16._4_4_ = fVar42;
  auVar16._0_4_ = fVar38;
  auVar16._8_4_ = fVar49;
  auVar16._12_4_ = fVar43;
  auVar56 = NEON_ext(auVar15,auVar16,4,1);
  local_1fc = (float)*(undefined8 *)(param_8 + 5);
  fVar40 = auVar56._0_4_;
  fVar41 = auVar56._4_4_;
  dVar60 = (double)CONCAT44(local_1f8 * fVar38,local_1fc * fVar55) -
           (double)CONCAT44(local_200 * fVar41,local_1f8 * fVar40);
  fVar39 = local_200 * fVar42 - local_1fc * fVar38;
  fVar39 = fVar39 + fVar39;
  fVar58 = SUB84(dVar60,0);
  fVar61 = (float)((ulong)dVar60 >> 0x20);
  fVar58 = fVar58 + fVar58;
  fVar61 = fVar61 + fVar61;
  local_d8 = 1.0 - (fVar44 + fVar62 * fVar49);
  local_c8 = 1.0 - (fVar44 + fVar57 * fVar42);
  local_d4 = fVar62 * fVar42 + fVar64;
  dVar60 = (double)CONCAT44(fVar41 * fVar58,fVar40 * fVar39) -
           (double)CONCAT44(fVar38 * fVar39,fVar55 * fVar61);
  local_d0 = fVar62 * fVar38 + fVar57 * fVar43;
  fVar39 = (fVar38 * fVar61 - fVar42 * fVar58) + (fVar39 * fVar43 - local_1f8);
  fVar44 = -local_200 + fVar58 * fVar43 + SUB84(dVar60,0);
  fVar58 = -local_1fc + fVar61 * fVar43 + (float)((ulong)dVar60 >> 0x20);
  local_100 = (long)(int)param_11;
  local_198 = (long)(int)param_11;
  local_cc = fVar62 * fVar42 - fVar64;
  local_dc = fVar57 * fVar38 - fVar62 * fVar43;
  local_e0 = fVar62 * fVar38 - fVar57 * fVar43;
  local_e8 = 1.0 - (fVar57 * fVar42 + fVar62 * fVar49);
  local_e4 = fVar57 * fVar38 + fVar62 * fVar43;
  local_f0 = fVar39;
  local_f8 = CONCAT44(fVar58,fVar44);
  if (0 < (int)param_11) {
    lVar21 = 0;
    pfVar24 = local_1c0;
    pfVar25 = afStack_180;
    do {
      pfVar3 = (float *)(param_10 + lVar21);
      fVar63 = *pfVar3;
      fVar59 = pfVar3[3];
      fVar57 = (float)*(undefined8 *)(pfVar3 + 1);
      fVar61 = (float)((ulong)*(undefined8 *)(pfVar3 + 1) >> 0x20);
      fVar76 = fVar58 * fVar63 - fVar44 * fVar57;
      dVar60 = (double)CONCAT44(fVar44 * fVar61,fVar39 * fVar57) -
               (double)CONCAT44(fVar39 * fVar63,fVar58 * fVar61);
      fVar76 = fVar76 + fVar76;
      fVar64 = (fVar42 + fVar63 * (fVar49 + fVar59 * fVar43 * fVar61)) - fVar38 * fVar57;
      fVar74 = SUB84(dVar60,0);
      fVar75 = (float)((ulong)dVar60 >> 0x20);
      fVar74 = fVar74 + fVar74;
      fVar75 = fVar75 + fVar75;
      dVar72 = (double)CONCAT44(fVar43 * fVar57 + fVar42 * fVar59 + fVar38 * fVar61,
                                fVar43 * fVar63 + fVar38 * fVar59 + fVar55 * fVar57) -
               (double)CONCAT44(fVar41 * fVar63,fVar40 * fVar61);
      uVar69 = *(undefined8 *)(pfVar3 + 4);
      fVar71 = ((fVar43 * fVar59 - fVar38 * fVar63) - fVar42 * fVar57) - fVar49 * fVar61;
      dVar60 = (double)CONCAT44(fVar61 * fVar74,fVar57 * fVar76) -
               (double)CONCAT44(fVar63 * fVar76,fVar61 * fVar75);
      fVar61 = SUB84(dVar72,0);
      auVar65._0_4_ = fVar61 * fVar61;
      fVar62 = (float)((ulong)dVar72 >> 0x20);
      auVar65._4_4_ = fVar62 * fVar62;
      auVar65._8_4_ = fVar64 * fVar64;
      auVar65._12_4_ = fVar71 * fVar71;
      auVar56 = NEON_ext(auVar65,auVar65,8,1);
      *pfVar24 = pfVar3[6] + fVar59 + fVar76 * fVar39 + (fVar63 * fVar75 - fVar57 * fVar74);
      *(ulong *)(pfVar24 + -2) =
           CONCAT44((float)((ulong)uVar69 >> 0x20) +
                    fVar58 + fVar75 * fVar59 + (float)((ulong)dVar60 >> 0x20),
                    (float)uVar69 + fVar44 + fVar74 * fVar59 + SUB84(dVar60,0));
      fVar57 = SQRT(auVar65._0_4_ + auVar65._4_4_ + auVar56._0_4_ + auVar56._4_4_);
      fVar61 = fVar61 / fVar57;
      fVar62 = fVar62 / fVar57;
      fVar64 = fVar64 / fVar57;
      fVar71 = fVar71 / fVar57;
      fVar59 = fVar62 + fVar62;
      fVar63 = fVar64 + fVar64;
      fVar74 = (fVar61 + fVar61) * fVar71;
      fVar57 = (fVar61 + fVar61) * fVar61;
      lVar21 = lVar21 + 0x20;
      pfVar24 = pfVar24 + 3;
      pfVar25[4] = 1.0 - (fVar57 + fVar59 * fVar62);
      *pfVar25 = fVar63 * fVar61 - fVar59 * fVar71;
      pfVar25[1] = fVar59 * fVar61 - fVar63 * fVar71;
      pfVar25[-4] = 1.0 - (fVar59 * fVar62 + fVar63 * fVar64);
      pfVar25[-3] = fVar59 * fVar61 + fVar63 * fVar71;
      pfVar25[4] = fVar63 * fVar61 + fVar59 * fVar71;
      pfVar25[5] = fVar63 * fVar62 - fVar74;
      *pfVar25 = 1.0 - (fVar57 + fVar63 * fVar64);
      pfVar25[1] = fVar63 * fVar62 + fVar74;
      pfVar25 = pfVar25 + 9;
    } while ((ulong)param_11 * 0x20 - lVar21 != 0);
  }
  fVar75 = *(float *)((long)param_7 + 0x14);
  fVar74 = *(float *)(param_7 + 3);
  fVar57 = -(float)*param_7;
  fVar61 = -(float)((ulong)*param_7 >> 0x20);
  fVar59 = -*(float *)(param_7 + 1);
  fVar63 = *(float *)((long)param_7 + 0xc);
  fVar71 = *(float *)(param_7 + 2);
  auVar66._0_4_ = fVar57 * fVar57;
  auVar66._4_4_ = fVar61 * fVar61;
  auVar66._8_4_ = fVar59 * fVar59;
  auVar66._12_4_ = fVar63 * fVar63;
  auVar56 = NEON_ext(auVar66,auVar66,8,1);
  fVar62 = SQRT(auVar66._0_4_ + auVar66._4_4_ + auVar56._0_4_ + auVar56._4_4_);
  fVar57 = fVar57 / fVar62;
  fVar61 = fVar61 / fVar62;
  fVar59 = fVar59 / fVar62;
  fVar63 = fVar63 / fVar62;
  auVar11._4_4_ = fVar61;
  auVar11._0_4_ = fVar57;
  auVar11._8_4_ = fVar59;
  auVar11._12_4_ = fVar63;
  auVar12._4_4_ = fVar61;
  auVar12._0_4_ = fVar57;
  auVar12._8_4_ = fVar59;
  auVar12._12_4_ = fVar63;
  auVar73 = NEON_ext(auVar11,auVar12,8,1);
  fVar76 = fVar75 * fVar59 - fVar74 * fVar61;
  fVar68 = fVar74 * fVar57 - fVar71 * fVar59;
  fVar70 = fVar71 * fVar61 - fVar75 * fVar57;
  auVar13._4_4_ = fVar61;
  auVar13._0_4_ = fVar57;
  auVar13._8_4_ = fVar59;
  auVar13._12_4_ = fVar63;
  auVar14._4_4_ = fVar61;
  auVar14._0_4_ = fVar57;
  auVar14._8_4_ = fVar59;
  auVar14._12_4_ = fVar63;
  auVar56 = NEON_ext(auVar13,auVar14,4,1);
  fVar76 = fVar76 + fVar76;
  fVar68 = fVar68 + fVar68;
  fVar70 = fVar70 + fVar70;
  dVar60 = (double)CONCAT44(fVar61 * fVar35 + fVar33 * fVar63 + fVar34 * fVar57,
                            fVar57 * fVar35 + fVar31 * fVar63 + fVar33 * auVar73._0_4_) -
           (double)CONCAT44(fVar31 * auVar56._4_4_,fVar34 * auVar56._0_4_);
  fVar64 = ((fVar35 * fVar63 - fVar31 * fVar57) - fVar33 * fVar61) - fVar34 * fVar59;
  fVar62 = (fVar35 * fVar59 + fVar34 * fVar63 + fVar31 * fVar61) - fVar33 * fVar57;
  fVar71 = (fVar76 * fVar63 - fVar71) + (fVar70 * fVar61 - fVar68 * fVar59);
  fVar59 = (fVar76 * fVar59 - fVar70 * fVar57) + (fVar68 * fVar63 - fVar75);
  fVar63 = (fVar68 * fVar57 - fVar76 * fVar61) + (fVar70 * fVar63 - fVar74);
  fVar57 = SUB84(dVar60,0);
  auVar54._0_4_ = fVar57 * fVar57;
  fVar61 = (float)((ulong)dVar60 >> 0x20);
  auVar54._4_4_ = fVar61 * fVar61;
  auVar54._8_4_ = fVar62 * fVar62;
  auVar54._12_4_ = fVar64 * fVar64;
  auVar56 = NEON_ext(auVar54,auVar54,8,1);
  fVar75 = fVar63 * fVar33 - fVar59 * fVar34;
  fVar76 = fVar71 * fVar34 - fVar63 * fVar31;
  fVar68 = fVar31 * fVar59 - fVar71 * fVar33;
  fVar75 = fVar75 + fVar75;
  fVar76 = fVar76 + fVar76;
  fVar68 = fVar68 + fVar68;
  fVar74 = SQRT(auVar54._0_4_ + auVar54._4_4_ + auVar56._0_4_ + auVar56._4_4_);
  fVar57 = fVar57 / fVar74;
  fVar61 = fVar61 / fVar74;
  fVar62 = fVar62 / fVar74;
  fVar64 = fVar64 / fVar74;
  local_200 = local_200 + fVar35 + fVar75 * fVar71 + (fVar68 * fVar33 - fVar76 * fVar34);
  local_1fc = local_1fc + fVar35 + fVar76 * fVar59 + (fVar75 * fVar34 - fVar68 * fVar31);
  local_1f8 = local_1f8 + (fVar31 * fVar76 - fVar75 * fVar33) + fVar35 + fVar68 * fVar63;
  fVar31 = fVar61 + fVar61;
  fVar34 = fVar62 + fVar62;
  local_1dc = (fVar57 + fVar57) * fVar64;
  fVar33 = (fVar57 + fVar57) * fVar57;
  local_1e4 = fVar31 * fVar57 - fVar34 * fVar64;
  local_1d8 = fVar34 * fVar57 + fVar31 * fVar64;
  local_1ec = fVar31 * fVar57 + fVar34 * fVar64;
  local_1d4 = fVar34 * fVar61 - local_1dc;
  local_1e8 = fVar34 * fVar57 - fVar31 * fVar64;
  local_1dc = fVar34 * fVar61 + local_1dc;
  local_1f0 = 1.0 - (fVar31 * fVar61 + fVar34 * fVar62);
  local_1e0 = 1.0 - (fVar33 + fVar34 * fVar62);
  local_1d0 = 1.0 - (fVar33 + fVar31 * fVar61);
  lVar21 = param_13[1];
  uVar8 = *(ushort *)(*param_13 + 4);
  if ((short)uVar8 < 0) {
    uVar19 = 0;
  }
  else {
    uVar19 = 0;
    do {
      if (-1 < *(short *)(lVar21 + (long)(short)uVar19 * 2)) break;
      uVar19 = (uint)(short)((short)uVar19 + 1);
    } while ((int)uVar19 <= (int)(short)uVar8);
  }
  uVar1 = uVar8 + 1;
  uVar20 = uVar1 & 0xffff;
  uVar2 = 0;
  if (uVar20 == uVar1) {
    uVar2 = uVar19;
  }
  if (uVar20 != (uVar2 & 0xffff)) {
    fVar31 = *(float *)(param_4 + 8);
    fVar33 = 1.0;
    uVar19 = uVar2 & 0xffff | (uint)uVar8 << 0x10;
    do {
      lVar22 = param_13[2];
      lVar26 = (long)(short)uVar19;
      pcVar27 = (char *)(lVar22 + lVar26 * 0x28 + 0x1a);
      uVar20 = uVar19;
      uVar1 = uVar19;
      if (*pcVar27 == '\0') {
        lVar28 = param_13[3];
        lVar4 = lVar28 + lVar26 * 0x40;
        if (*(int *)(lVar22 + lVar26 * 0x28 + 8) == param_6) {
          iVar6 = *(int *)(lVar22 + lVar26 * 0x28);
          bVar17 = iVar6 == param_6;
          if ((bVar17) && ((param_5 & 1) == 0)) {
            FUN_01402fec(lVar4,&local_1f0,&local_200);
          }
          if ((param_3 & 1) == 0) {
            cVar7 = *(char *)(param_13[2] + lVar26 * 0x28 + 0x1e);
            if ((long)cVar7 == -1) {
LAB_01026948:
                    /* WARNING: Subroutine does not return */
              FUN_0068cbd4();
            }
            if ((cVar7 != '\0') && (param_13[7] == 0)) goto LAB_01026948;
            if (cVar7 != '\0') {
              lVar28 = lVar28 + lVar26 * 0x40;
              pfVar24 = (float *)(lVar28 + 0xc);
              pfVar25 = (float *)(lVar28 + 0x10);
              pfVar3 = (float *)(lVar28 + 0x14);
              pfVar29 = (float *)(param_13[7] + (long)((int)param_13[8] * (int)(short)uVar19) * 0x40
                                 + 0x2c);
              lVar22 = (long)cVar7 << 6;
              do {
                if (!bVar17) {
                  uVar30 = (ulong)*(byte *)(pfVar29 + -0xb);
                  local_210 = local_170[uVar30 * 9];
                  uStack_228 = *(undefined8 *)((long)local_190 + uVar30 * 0x24 + 8);
                  local_230 = *(undefined8 *)((long)local_190 + uVar30 * 0x24);
                  local_240 = *(undefined8 *)((long)&local_1c8 + uVar30 * 0xc);
                  local_238 = local_1c0[uVar30 * 3];
                  local_218 = SUB168(*(undefined1 (*) [16])(afStack_180 + uVar30 * 9),8);
                  local_220 = SUB168(*(undefined1 (*) [16])(afStack_180 + uVar30 * 9),0);
                  if ((param_14 != 0) &&
                     (uVar18 = (**(code **)(**(long **)(param_12 + uVar30 * 8) + 0x78))(),
                     (uVar18 & 1) != 0)) {
                    FUN_01402d74(&local_c0,pfVar29[-9],param_14);
                    fVar34 = -SUB84(local_c0,0);
                    fVar35 = -(float)((ulong)local_c0 >> 0x20);
                    local_b8 = -local_b8;
                    fVar57 = *(float *)((ulong)&local_c0 | 0xc);
                    auVar52._0_4_ = fVar34 * fVar34;
                    auVar52._4_4_ = fVar35 * fVar35;
                    auVar52._8_4_ = local_b8 * local_b8;
                    auVar52._12_4_ = fVar57 * fVar57;
                    auVar56 = NEON_ext(auVar52,auVar52,8,1);
                    pfVar5 = (float *)(param_10 + uVar30 * 0x20);
                    fVar62 = SQRT(auVar52._0_4_ + auVar52._4_4_ + auVar56._0_4_ + auVar56._4_4_);
                    fVar61 = (float)((ulong)local_ac >> 0x20);
                    auVar67._0_4_ = fVar34 / fVar62;
                    auVar67._4_4_ = fVar35 / fVar62;
                    auVar67._8_4_ = local_b8 / fVar62;
                    auVar67._12_4_ = fVar57 / fVar62;
                    fVar35 = (float)local_ac;
                    auVar56 = NEON_ext(auVar67,auVar67,8,1);
                    fVar34 = auVar56._0_4_;
                    fVar57 = (float)*(undefined8 *)(pfVar5 + 1);
                    fVar71 = local_b0 * auVar67._4_4_ - fVar35 * auVar67._0_4_;
                    auVar56 = NEON_ext(auVar67,auVar67,4,1);
                    fVar71 = fVar71 + fVar71;
                    fVar62 = pfVar5[3];
                    fVar63 = *pfVar5;
                    fVar74 = auVar56._0_4_;
                    fVar76 = auVar56._4_4_;
                    dVar60 = (double)CONCAT44(fVar61 * auVar67._0_4_,fVar35 * fVar34) -
                             (double)CONCAT44(local_b0 * fVar76,fVar61 * fVar74);
                    fVar59 = SUB84(dVar60,0);
                    fVar59 = fVar59 + fVar59;
                    fVar75 = (float)((ulong)dVar60 >> 0x20);
                    fVar75 = fVar75 + fVar75;
                    fVar64 = (float)((ulong)*(undefined8 *)(pfVar5 + 1) >> 0x20);
                    dVar60 = (double)CONCAT44(fVar76 * fVar59,fVar74 * fVar71) -
                             (double)CONCAT44(auVar67._0_4_ * fVar71,fVar34 * fVar75);
                    dVar72 = (double)CONCAT44(fVar64 * auVar67._12_4_ + fVar76 * fVar62 +
                                              fVar63 * auVar67._4_4_,
                                              fVar57 * auVar67._12_4_ + fVar74 * fVar62 +
                                              auVar67._0_4_ * fVar64) -
                             (double)CONCAT44(auVar67._0_4_ * fVar57,fVar63 * fVar34);
                    fVar74 = (fVar62 * auVar67._0_4_ + fVar63 * auVar67._12_4_ +
                             auVar67._8_4_ * fVar57) - auVar67._4_4_ * fVar64;
                    fVar70 = -local_b0 + fVar59 * auVar67._12_4_ + SUB84(dVar60,0);
                    fVar36 = -fVar35 + fVar75 * auVar67._12_4_ + (float)((ulong)dVar60 >> 0x20);
                    fVar68 = SUB84(dVar72,0);
                    fVar76 = ((fVar62 * auVar67._12_4_ - fVar63 * auVar67._0_4_) -
                             auVar67._4_4_ * fVar57) - auVar67._8_4_ * fVar64;
                    fVar35 = (auVar67._0_4_ * fVar75 - auVar67._4_4_ * fVar59) +
                             (fVar71 * auVar67._12_4_ - fVar61);
                    fVar71 = (float)((ulong)dVar72 >> 0x20);
                    fVar45 = fVar63 * fVar36 - fVar57 * fVar70;
                    dVar60 = (double)CONCAT44(fVar64 * fVar70,fVar57 * fVar35) -
                             (double)CONCAT44(fVar63 * fVar35,fVar64 * fVar36);
                    fVar45 = fVar45 + fVar45;
                    auVar48._0_4_ = fVar74 * fVar74;
                    auVar48._4_4_ = fVar68 * fVar68;
                    auVar48._8_4_ = fVar71 * fVar71;
                    auVar48._12_4_ = fVar76 * fVar76;
                    fVar51 = SUB84(dVar60,0);
                    fVar34 = (float)((ulong)dVar60 >> 0x20);
                    fVar51 = fVar51 + fVar51;
                    fVar34 = fVar34 + fVar34;
                    auVar56 = NEON_ext(auVar48,auVar48,8,1);
                    fVar61 = SQRT(auVar48._0_4_ + auVar48._4_4_ + auVar56._0_4_ + auVar56._4_4_);
                    dVar72 = (double)CONCAT44(fVar64 * fVar51,fVar57 * fVar45) -
                             (double)CONCAT44(fVar63 * fVar45,fVar64 * fVar34);
                    auVar32._0_4_ = fVar74 / fVar61;
                    auVar32._4_4_ = fVar68 / fVar61;
                    auVar32._8_4_ = fVar71 / fVar61;
                    auVar32._12_4_ = fVar76 / fVar61;
                    fVar53 = fVar58 * auVar32._0_4_ - fVar44 * auVar32._4_4_;
                    auVar56 = NEON_ext(auVar32,auVar32,4,1);
                    fVar46 = auVar56._0_4_;
                    fVar50 = auVar56._4_4_;
                    auVar56 = NEON_ext(auVar32,auVar32,8,1);
                    fVar37 = auVar56._0_4_;
                    dVar60 = (double)CONCAT44(fVar44 * fVar50,fVar39 * fVar46) -
                             (double)CONCAT44(fVar39 * auVar32._0_4_,fVar58 * fVar37);
                    fVar74 = SUB84(dVar60,0);
                    fVar76 = (float)((ulong)dVar60 >> 0x20);
                    dVar60 = (double)CONCAT44(fVar42 * auVar32._12_4_ + fVar43 * auVar32._4_4_ +
                                              fVar38 * fVar50,
                                              fVar38 * auVar32._12_4_ + fVar43 * auVar32._0_4_ +
                                              fVar55 * fVar46) -
                             (double)CONCAT44(fVar41 * auVar32._0_4_,fVar40 * fVar37);
                    fVar61 = SUB84(dVar60,0);
                    fVar64 = (float)((ulong)dVar60 >> 0x20);
                    fVar71 = (fVar49 * auVar32._12_4_ + fVar43 * auVar32._8_4_ +
                             fVar42 * auVar32._0_4_) - fVar38 * auVar32._4_4_;
                    fVar53 = fVar53 + fVar53;
                    fVar59 = ((fVar43 * auVar32._12_4_ - fVar38 * auVar32._0_4_) -
                             fVar42 * auVar32._4_4_) - fVar49 * auVar32._8_4_;
                    fVar74 = fVar74 + fVar74;
                    fVar76 = fVar76 + fVar76;
                    fVar75 = fVar61 * fVar61;
                    fVar68 = fVar64 * fVar64;
                    dVar60 = (double)CONCAT44(fVar50 * fVar74,fVar46 * fVar53) -
                             (double)CONCAT44(auVar32._0_4_ * fVar53,fVar37 * fVar76);
                    auVar9._4_4_ = fVar68;
                    auVar9._0_4_ = fVar75;
                    auVar9._8_4_ = fVar71 * fVar71;
                    auVar9._12_4_ = fVar59 * fVar59;
                    auVar10._4_4_ = fVar68;
                    auVar10._0_4_ = fVar75;
                    auVar10._8_4_ = fVar71 * fVar71;
                    auVar10._12_4_ = fVar59 * fVar59;
                    auVar56 = NEON_ext(auVar9,auVar10,8,1);
                    local_238 = pfVar5[6] +
                                (fVar63 * fVar34 - fVar57 * fVar51) + fVar62 + fVar45 * fVar35 +
                                (auVar32._0_4_ * fVar76 - auVar32._4_4_ * fVar74) +
                                fVar39 + fVar53 * auVar32._12_4_;
                    fVar35 = SQRT(fVar75 + fVar68 + auVar56._0_4_ + auVar56._4_4_);
                    fVar61 = fVar61 / fVar35;
                    fVar64 = fVar64 / fVar35;
                    fVar71 = fVar71 / fVar35;
                    fVar59 = fVar59 / fVar35;
                    local_240 = CONCAT44((float)((ulong)*(undefined8 *)(pfVar5 + 4) >> 0x20) +
                                         fVar36 + fVar34 * fVar62 + (float)((ulong)dVar72 >> 0x20) +
                                         fVar58 + fVar76 * auVar32._12_4_ +
                                         (float)((ulong)dVar60 >> 0x20),
                                         (float)*(undefined8 *)(pfVar5 + 4) +
                                         fVar70 + fVar51 * fVar62 + SUB84(dVar72,0) +
                                         fVar44 + fVar74 * auVar32._12_4_ + SUB84(dVar60,0));
                    fVar34 = fVar64 + fVar64;
                    fVar35 = fVar71 + fVar71;
                    fVar57 = (fVar61 + fVar61) * fVar59;
                    local_210 = fVar35 * fVar61 + fVar34 * fVar59;
                    fStack_20c = fVar35 * fVar64 - fVar57;
                    local_230 = CONCAT44(fVar34 * fVar61 + fVar35 * fVar59,
                                         fVar33 - (fVar34 * fVar64 + fVar35 * fVar71));
                    local_220 = CONCAT44(fVar35 * fVar64 + fVar57,
                                         fVar33 - ((fVar61 + fVar61) * fVar61 + fVar35 * fVar71));
                  }
                  local_c0 = &local_b8;
                  local_b8 = (float)local_230 +
                             *pfVar24 * (uStack_228._4_4_ + *pfVar25 * (float)local_218 * *pfVar3);
                  local_b4 = local_230._4_4_ +
                             *pfVar24 * ((float)local_220 + *pfVar25 * local_218._4_4_ * *pfVar3);
                  fVar57 = (float)uStack_228 +
                           *pfVar24 * (local_220._4_4_ + *pfVar25 * local_210 * *pfVar3) + local_238
                  ;
                  fVar35 = local_b4 + local_240._4_4_;
                  fVar34 = local_b8 + (float)local_240;
                  if (fVar31 * fVar31 <= fVar34 + fVar34 * (fVar35 + fVar35 * fVar57 * fVar57)) {
                    fVar35 = pfVar29[-3];
                    fVar34 = pfVar29[-2];
                    fVar57 = pfVar29[-1];
                    local_b4 = *pfVar29;
                    local_b8 = fVar57 + fVar35 * fVar34 * local_b4;
                    local_b4 = local_b4 + local_b4 * fVar57 * fVar57;
                    local_c0 = (float *)CONCAT44(local_b8,fVar35 + fVar35 * fVar34 * fVar34);
                    FUN_014030f8(lVar4,&local_240,&local_230,pfVar29 + -10,&local_c0,
                                 *(undefined8 *)(param_12 + uVar30 * 8),param_4);
                    fVar34 = *(float *)(lVar28 + 0x34);
                    if ((param_1 < fVar34) && (fVar34 <= param_2)) {
                      fVar34 = ABS(fVar34);
                      if ((fVar34 < INFINITY) || (fVar34 != INFINITY && fVar34 >= INFINITY))
                      goto LAB_01026438;
                    }
                    *pcVar27 = '\x01';
                    break;
                  }
                }
LAB_01026438:
                bVar17 = false;
                lVar22 = lVar22 + -0x40;
                pfVar29 = pfVar29 + 0x10;
              } while (lVar22 != 0);
            }
          }
          if ((iVar6 == param_6) && ((param_5 & 1) != 0)) goto LAB_01026924;
        }
        FUN_01402fec(lVar4,&local_e8,&local_f8);
      }
LAB_01026924:
      do {
        uVar23 = uVar1;
        uVar2 = uVar23 + 1;
        uVar1 = (uint)(short)uVar2;
        uVar20 = uVar20 & 0xffff0000 | uVar2 & 0xffff;
        if ((int)uVar19 >> 0x10 < (int)uVar1) break;
      } while (*(short *)(lVar21 + (long)(int)uVar1 * 2) < 0);
      uVar19 = uVar20;
    } while ((uint)uVar8 != (uVar23 & 0xffff));
  }
  return;
}


// ==== 0102694c  FUN_0102694c  size=892

void FUN_0102694c(int param_1,ulong param_2,long param_3,long param_4,long param_5,long *param_6,
                 long *param_7)

{
  undefined8 *puVar1;
  byte *pbVar2;
  uint uVar3;
  byte bVar4;
  ushort uVar5;
  char cVar6;
  ushort uVar7;
  short sVar8;
  short sVar9;
  undefined8 *puVar10;
  ulong uVar11;
  uint uVar12;
  long lVar13;
  undefined8 *puVar14;
  byte *pbVar15;
  long lVar16;
  uint uVar17;
  ulong uVar18;
  long lVar19;
  uint uVar20;
  undefined8 **local_b0;
  ulong *local_a8;
  void *local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 *local_88;
  undefined8 *local_80;
  undefined8 *local_78;
  ulong local_70;
  long local_68;
  
  local_88 = (undefined8 *)0x0;
  local_80 = (undefined8 *)0x0;
  local_78 = (undefined8 *)0x0;
                    /* try { // try from 01026990 to 01026997 has its CatchHandler @ 01026cc8 */
  local_70 = param_2;
  local_68 = param_3;
  FUN_01026d58(&local_88);
  if (param_2 != 0) {
    lVar16 = 0;
    uVar18 = 1;
    while( true ) {
                    /* try { // try from 010269b0 to 010269bb has its CatchHandler @ 01026d00 */
      FUN_01766d20(&local_b0,(long)*(short *)(param_3 + lVar16),
                   (long)((short *)(param_3 + lVar16))[1],4);
      if (local_80 < local_78) {
        *(undefined4 *)(local_80 + 1) = local_a8._0_4_;
        *local_80 = local_b0;
        local_80[2] = local_a0;
        local_80[3] = local_98;
        local_80[4] = local_90;
        local_80 = local_80 + 5;
      }
      else {
                    /* try { // try from 010269fc to 01026a07 has its CatchHandler @ 01026ccc */
        FUN_01028af8(&local_88,&local_b0);
        if (local_a0 != (void *)0x0) {
          free(local_a0);
        }
      }
      if (local_70 <= uVar18) break;
      lVar16 = lVar16 + 4;
      uVar18 = uVar18 + 1;
      param_3 = local_68;
    }
  }
  local_b0 = &local_88;
  local_a8 = &local_70;
  if (param_4 != 0) {
    param_5 = param_5 + 0xc;
    param_4 = param_4 << 6;
    do {
                    /* try { // try from 01026a4c to 01026a57 has its CatchHandler @ 01026cfc */
      FUN_01026ea8(&local_b0,param_5,*(undefined1 *)(param_5 + -4));
      param_4 = param_4 + -0x40;
      param_5 = param_5 + 0x40;
    } while (param_4 != 0);
  }
  lVar16 = param_6[1];
  uVar7 = *(ushort *)(*param_6 + 4);
  if ((short)uVar7 < 0) {
    uVar12 = 0;
  }
  else {
    uVar12 = 0;
    do {
      if (-1 < *(short *)(lVar16 + (long)(short)uVar12 * 2)) break;
      uVar12 = (uint)(short)((short)uVar12 + 1);
    } while ((int)uVar12 <= (int)(short)uVar7);
  }
  uVar17 = uVar7 + 1;
  uVar3 = uVar17 & 0xffff;
  uVar20 = 0;
  if (uVar3 == uVar17) {
    uVar20 = uVar12;
  }
  if (uVar3 == (uVar20 & 0xffff)) {
LAB_01026ab4:
    puVar10 = local_88;
    puVar14 = local_80;
    if (local_88 != (undefined8 *)0x0) {
      while (puVar14 != puVar10) {
        puVar1 = puVar14 + -3;
        puVar14 = puVar14 + -5;
        if ((void *)*puVar1 != (void *)0x0) {
          free((void *)*puVar1);
        }
      }
      local_80 = puVar10;
      free(local_88);
    }
    return;
  }
  uVar18 = (ulong)uVar20 & 0xffff | (ulong)uVar7 << 0x10;
LAB_01026b0c:
  lVar13 = param_6[2];
  sVar9 = (short)uVar18;
  lVar19 = (long)sVar9;
  uVar12 = (uint)sVar9;
  uVar17 = (uint)uVar18;
  if (((*(int *)(lVar13 + lVar19 * 0x28 + 8) == param_1) &&
      (*(char *)(lVar13 + lVar19 * 0x28 + 0x1a) == '\0')) &&
     ((*(byte *)(lVar13 + lVar19 * 0x28 + 0x1b) & 0xfe) != 2)) {
    cVar6 = *(char *)(lVar13 + lVar19 * 0x28 + 0x1e);
    if ((long)cVar6 == -1) {
LAB_01026cc4:
                    /* WARNING: Subroutine does not return */
      FUN_0068cbd4();
    }
    uVar5 = *(ushort *)
             (lVar16 + (-(uVar18 >> 0xf & 1) & 0xfffffffffffe0000 | (uVar18 & 0xffff) << 1));
    if ((cVar6 != '\0') && (param_6[7] == 0)) goto LAB_01026cc4;
    if (cVar6 != '\0') {
      pbVar15 = (byte *)(param_6[7] + (long)(int)param_6[8] * (long)(int)sVar9 * 0x40);
      pbVar2 = pbVar15 + (long)cVar6 * 0x40;
      do {
        bVar4 = *pbVar15;
                    /* try { // try from 01026bb0 to 01026bcb has its CatchHandler @ 01026d04 */
        uVar11 = FUN_01766e24(local_88 + (ulong)bVar4 * 5,(int)*(float *)(pbVar15 + 4),
                              (int)*(float *)(pbVar15 + 8));
        if ((uVar11 & 1) != 0) {
          lVar13 = *(long *)param_7[2];
          *(long *)param_7[2] = lVar13 + 1;
          *(uint *)(*param_7 + lVar13 * 4) = uVar17 & 0xffff | (uint)uVar5 << 0x10;
          *(undefined2 *)(param_6[1] + lVar19 * 2) = 0xffff;
          lVar13 = *param_6;
          sVar8 = *(short *)(*(long *)(lVar13 + 0x10) + lVar19 * 2);
          if (-1 < sVar8) {
            *(short *)(*(long *)(lVar13 + 0x10) + lVar19 * 2) = -sVar8;
            if (*(short *)(lVar13 + 4) != sVar9) goto LAB_01026c54;
            uVar11 = (ulong)uVar12;
            goto LAB_01026c34;
          }
          break;
        }
        FUN_01026ea8(&local_b0,pbVar15 + 4,(ulong)bVar4);
        pbVar15 = pbVar15 + 0x40;
      } while (pbVar15 != pbVar2);
    }
  }
  goto LAB_01026c74;
  while (uVar11 = (ulong)(uint)(int)sVar8,
        *(short *)(*(long *)(lVar13 + 0x10) + (uVar11 & 0xffff) * 2) < 0) {
LAB_01026c34:
    uVar3 = (int)uVar11 - 1;
    sVar8 = (short)uVar3;
    *(short *)(lVar13 + 4) = sVar8;
    if ((uVar3 >> 0xf & 1) != 0) break;
  }
LAB_01026c54:
  if ((int)uVar12 < (int)*(short *)(lVar13 + 6)) {
    *(short *)(lVar13 + 6) = sVar9;
  }
  *(short *)(lVar13 + 8) = *(short *)(lVar13 + 8) + -1;
LAB_01026c74:
  do {
    uVar20 = uVar12;
    uVar3 = uVar20 + 1;
    uVar12 = (uint)(short)uVar3;
    uVar18 = uVar18 & 0xffffffffffff0000 | (ulong)uVar3 & 0xffff;
    if ((int)uVar17 >> 0x10 < (int)uVar12) break;
  } while (*(short *)(lVar16 + (long)(int)uVar12 * 2) < 0);
  if ((uint)uVar7 == (uVar20 & 0xffff)) goto LAB_01026ab4;
  goto LAB_01026b0c;
}


// ==== 01026d58  FUN_01026d58  size=336

void FUN_01026d58(long *param_1,ulong param_2)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  void *__ptr;
  void *pvVar10;
  long lVar11;
  
  __ptr = (void *)*param_1;
  if ((ulong)((param_1[2] - (long)__ptr >> 3) * -0x3333333333333333) < param_2) {
    if (0x666666666666666 < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar11 = param_1[1];
    lVar7 = FUN_0068b3fc(param_2 * 0x28);
    lVar6 = lVar11 - (long)__ptr;
    lVar2 = lVar7 + lVar6;
    lVar3 = lVar7 + param_2 * 0x28;
    if (lVar6 == 0) {
      *param_1 = lVar2;
      param_1[1] = lVar2;
      param_1[2] = lVar3;
    }
    else {
      lVar8 = 0;
      do {
        lVar4 = lVar11 + lVar8;
        uVar9 = *(undefined8 *)(lVar4 + -0x28);
        lVar5 = lVar7 + (lVar6 >> 3) * 8 + lVar8;
        lVar8 = lVar8 + -0x28;
        *(undefined4 *)(lVar5 + -0x20) = *(undefined4 *)(lVar4 + -0x20);
        *(undefined8 *)(lVar5 + -0x28) = uVar9;
        *(undefined8 *)(lVar5 + -0x18) = *(undefined8 *)(lVar4 + -0x18);
        *(undefined8 *)(lVar5 + -0x10) = *(undefined8 *)(lVar4 + -0x10);
        *(undefined8 *)(lVar5 + -8) = *(undefined8 *)(lVar4 + -8);
        *(undefined8 *)(lVar4 + -0x18) = 0;
        *(undefined8 *)(lVar4 + -0x10) = 0;
        *(undefined8 *)(lVar4 + -8) = 0;
      } while ((long)__ptr - lVar11 != lVar8);
      __ptr = (void *)*param_1;
      pvVar10 = (void *)param_1[1];
      *param_1 = lVar7 + (lVar6 >> 3) * 8 + lVar8;
      param_1[1] = lVar2;
      param_1[2] = lVar3;
      while (pvVar10 != __ptr) {
        puVar1 = (undefined8 *)((long)pvVar10 + -0x18);
        pvVar10 = (void *)((long)pvVar10 + -0x28);
        if ((void *)*puVar1 != (void *)0x0) {
          free((void *)*puVar1);
        }
      }
    }
    if (__ptr != (void *)0x0) {
      free(__ptr);
      return;
    }
  }
  return;
}


// ==== 01026ea8  FUN_01026ea8  size=452

void FUN_01026ea8(undefined8 *param_1,float *param_2,int param_3)

{
  float fVar1;
  int iVar2;
  long lVar3;
  double dVar4;
  float fVar5;
  double dVar6;
  
  lVar3 = (long)param_3;
  dVar6 = -0.5;
  do {
    fVar5 = param_2[1];
    dVar4 = dVar6 + (double)*param_2;
    iVar2 = *(int *)(*(long *)(param_1[1] + 8) + lVar3 * 4);
    if ((((0.0 <= dVar4) && (fVar1 = fVar5 + -0.5, 0.0 <= fVar1)) &&
        (dVar4 <= (double)((short)iVar2 + -1))) && (fVar1 <= (float)((iVar2 >> 0x10) + -1))) {
      FUN_01766de8(*(long *)*param_1 + lVar3 * 0x28,(int)dVar4,(int)fVar1);
      fVar5 = param_2[1];
      dVar4 = dVar6 + (double)*param_2;
      iVar2 = *(int *)(*(long *)(param_1[1] + 8) + lVar3 * 4);
    }
    if (((0.0 <= dVar4) && (fVar1 = fVar5 + 0.0, 0.0 <= fVar1)) &&
       ((dVar4 <= (double)((short)iVar2 + -1) && (fVar1 <= (float)((iVar2 >> 0x10) + -1))))) {
      FUN_01766de8(*(long *)*param_1 + lVar3 * 0x28,(int)dVar4,(int)fVar1);
      fVar5 = param_2[1];
      dVar4 = dVar6 + (double)*param_2;
      iVar2 = *(int *)(*(long *)(param_1[1] + 8) + lVar3 * 4);
    }
    if (((0.0 <= dVar4) && (fVar5 = fVar5 + 0.5, 0.0 <= fVar5)) &&
       ((dVar4 <= (double)((short)iVar2 + -1) && (fVar5 <= (float)((iVar2 >> 0x10) + -1))))) {
      FUN_01766de8(*(long *)*param_1 + lVar3 * 0x28,(int)dVar4,(int)fVar5);
    }
    dVar6 = dVar6 + 0.5;
  } while (dVar6 <= 0.5);
  return;
}


// ==== 0102706c  FUN_0102706c  size=60

void FUN_0102706c(undefined4 param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined1 local_18;
  
  uStack_28 = param_3[1];
  local_30 = *param_3;
  local_20 = param_3[2];
  local_18 = *(undefined1 *)(param_3 + 3);
  FUN_010270a8(param_1,param_2,&local_30,1);
  return;
}


// ==== 010270a8  FUN_010270a8  size=732

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_010270a8(int param_1,long *param_2,long *param_3,ulong param_4)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  long lVar5;
  ushort uVar6;
  char cVar7;
  ushort uVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  long lVar14;
  ulong uVar15;
  undefined1 *puVar16;
  long lVar17;
  undefined8 uVar18;
  undefined4 uVar19;
  undefined8 uVar20;
  float fVar21;
  ulong uVar13;
  
  piVar10 = (int *)*param_2;
  lVar5 = param_2[1];
  uVar8 = *(ushort *)(piVar10 + 1);
  if ((short)uVar8 < 0) {
    uVar11 = 0;
  }
  else {
    uVar11 = 0;
    do {
      if (-1 < *(short *)(lVar5 + (long)(short)uVar11 * 2)) break;
      uVar11 = (uint)(short)((short)uVar11 + 1);
    } while ((int)uVar11 <= (int)(short)uVar8);
  }
  uVar1 = uVar8 + 1;
  uVar4 = uVar1 & 0xffff;
  uVar12 = 0;
  if (uVar4 == uVar1) {
    uVar12 = uVar11;
  }
  if (uVar4 != (uVar12 & 0xffff)) {
    uVar18 = NEON_fmov(0xbf800000,4);
    uVar15 = (ulong)uVar12 & 0xffff | (ulong)uVar8 << 0x10;
    do {
      lVar14 = param_2[2];
      lVar17 = (long)(short)uVar15;
      uVar11 = (uint)uVar15;
      uVar13 = uVar15;
      if ((((*(int *)(lVar14 + lVar17 * 0x28 + 8) == param_1) &&
           (*(char *)(lVar14 + lVar17 * 0x28 + 0x1a) == '\0')) &&
          ((*(byte *)(lVar14 + lVar17 * 0x28 + 0x1b) & 0xfe) != 2)) &&
         ((uVar6 = *(ushort *)
                    (lVar5 + (-(uVar15 >> 0xf & 1) & 0xfffffffffffe0000 | (uVar15 & 0xffff) << 1)),
          (param_4 & 1) == 0 || (*(int *)(lVar14 + lVar17 * 0x28) == param_1)))) {
        cVar7 = *(char *)(lVar14 + lVar17 * 0x28 + 0x1e);
        if ((long)cVar7 == -1) {
LAB_01027354:
                    /* WARNING: Subroutine does not return */
          FUN_0068cbd4();
        }
        if ((cVar7 != '\0') && (param_2[7] == 0)) goto LAB_01027354;
        if (cVar7 != '\0') {
          puVar16 = (undefined1 *)
                    (param_2[7] + (long)(int)param_2[8] * (long)(int)(short)uVar15 * 0x40);
          puVar2 = puVar16 + (long)cVar7 * 0x40;
          do {
            lVar14 = *(long *)param_3[2];
            *(long *)param_3[2] = lVar14 + 1;
            puVar3 = (undefined8 *)(*param_3 + lVar14 * 0x40);
            *(undefined1 *)(puVar3 + 1) = 0xff;
            *puVar3 = 0xffffffffffffffff;
            puVar3[6] = uVar18;
            lVar14 = *param_3 + *(long *)param_3[2] * 0x40;
            *(uint *)(lVar14 + -0x40) = uVar11 & 0xffff | (uint)uVar6 << 0x10;
            *(int *)(lVar14 + -0x3c) = param_1;
            *(undefined1 *)(lVar14 + -0x38) = *puVar16;
            *(undefined1 *)(lVar14 + -0x37) = puVar16[1];
            *(undefined4 *)(lVar14 + -0x34) = *(undefined4 *)(puVar16 + 4);
            *(undefined4 *)(lVar14 + -0x30) = *(undefined4 *)(puVar16 + 8);
            *(undefined4 *)(lVar14 + -0x2c) = *(undefined4 *)(puVar16 + 0xc);
            *(undefined4 *)(lVar14 + -0x28) = *(undefined4 *)(puVar16 + 0x10);
            *(undefined4 *)(lVar14 + -0x24) = *(undefined4 *)(puVar16 + 0x14);
            uVar20 = *(undefined8 *)(puVar16 + 0x20);
            *(undefined8 *)(lVar14 + -0x18) = *(undefined8 *)(puVar16 + 0x28);
            *(undefined8 *)(lVar14 + -0x20) = uVar20;
            uVar19 = *(undefined4 *)(puVar16 + 0x30);
            puVar16 = puVar16 + 0x40;
            *(undefined4 *)(lVar14 + -8) = 0x3f800000;
            *(undefined4 *)(lVar14 + -0x10) = uVar19;
          } while (puVar16 != puVar2);
        }
      }
      do {
        uVar12 = (uint)uVar13;
        uVar1 = uVar12 + 1;
        uVar4 = (uint)(short)uVar1;
        uVar15 = uVar15 & 0xffffffffffff0000 | (ulong)uVar1 & 0xffff;
        if ((int)uVar11 >> 0x10 < (int)uVar4) break;
        uVar13 = (ulong)uVar4;
      } while (*(short *)(lVar5 + (long)(int)uVar4 * 2) < 0);
    } while ((uint)uVar8 != (uVar12 & 0xffff));
    piVar10 = (int *)*param_2;
  }
  fVar21 = (float)(int)(short)piVar10[2] / (float)*piVar10;
  if ((fVar21 < 0.5) && ((PTR_PTR_019a31c8[0x10] & 0xe) != 0)) {
    if (((DAT_019cf5b0 & 1) == 0) && (iVar9 = FUN_0192134c(&DAT_019cf5b0), iVar9 != 0)) {
      DAT_019cf5c8 = _UNK_0040fba8;
      DAT_019cf5c0 = _DAT_0040fba0;
      FUN_01921464(&DAT_019cf5b0);
    }
    lVar14 = FUN_018f5418();
    lVar5 = DAT_019cf5c0;
    if ((DAT_019cf5c0 <= lVar14) &&
       (lVar14 = FUN_0192a4f0(DAT_019cf5c0,DAT_019cf5c8 + lVar14), lVar14 == lVar5)) {
      FUN_01028c98((double)fVar21,0x3fe0000000000000,PTR_PTR_019a31c8,2,
                   "Low ratio of valid tracks for available capacity ({}/{}={:.2f}<{:.2f}). Verify corner detection and track creation!"
                   ,0x73,(long)(short)((int *)*param_2)[2],(long)*(int *)*param_2);
      return;
    }
  }
  return;
}


// ==== 01027384  FUN_01027384  size=256

void FUN_01027384(int param_1,long *param_2,long *param_3)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  undefined8 *puVar9;
  uint *puVar10;
  uint uVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  lVar3 = param_2[1];
  uVar5 = *(ushort *)(*param_2 + 4);
  if ((short)uVar5 < 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = 0;
    do {
      if (-1 < *(short *)(lVar3 + (long)(short)uVar6 * 2)) break;
      uVar6 = (uint)(short)((short)uVar6 + 1);
    } while ((int)uVar6 <= (int)(short)uVar5);
  }
  uVar1 = uVar5 + 1;
  uVar7 = uVar1 & 0xffff;
  uVar2 = 0;
  if (uVar7 == uVar1) {
    uVar2 = uVar6;
  }
  if (uVar7 != (uVar2 & 0xffff)) {
    uVar6 = uVar2 & 0xffff | (uint)uVar5 << 0x10;
    do {
      lVar8 = (long)(short)uVar6;
      uVar7 = uVar6;
      uVar1 = uVar6;
      if (*(int *)(param_2[2] + lVar8 * 0x28) == param_1) {
        uVar4 = *(ushort *)(lVar3 + lVar8 * 2);
        lVar12 = *(long *)param_3[2];
        puVar9 = (undefined8 *)(param_2[5] + lVar8 * 0x28);
        *(long *)param_3[2] = lVar12 + 1;
        puVar10 = (uint *)(*param_3 + lVar12 * 0x30);
        *puVar10 = uVar6 & 0xffff | (uint)uVar4 << 0x10;
        uVar16 = puVar9[1];
        uVar15 = *puVar9;
        uVar14 = puVar9[3];
        uVar13 = puVar9[2];
        *(undefined8 *)(puVar10 + 10) = puVar9[4];
        *(undefined8 *)(puVar10 + 8) = uVar14;
        *(undefined8 *)(puVar10 + 6) = uVar13;
        *(undefined8 *)(puVar10 + 4) = uVar16;
        *(undefined8 *)(puVar10 + 2) = uVar15;
      }
      do {
        uVar11 = uVar1;
        uVar2 = uVar11 + 1;
        uVar1 = (uint)(short)uVar2;
        uVar7 = uVar7 & 0xffff0000 | uVar2 & 0xffff;
        if ((int)uVar6 >> 0x10 < (int)uVar1) break;
      } while (*(short *)(lVar3 + (long)(int)uVar1 * 2) < 0);
      uVar6 = uVar7;
    } while ((uint)uVar5 != (uVar11 & 0xffff));
  }
  return;
}


// ==== 01027484  FUN_01027484  size=1148

void FUN_01027484(int *param_1,int param_2,long param_3,char *param_4,long *param_5,long *param_6,
                 int *param_7,ulong param_8)

{
  uint uVar1;
  char *pcVar2;
  uint uVar3;
  long lVar4;
  char cVar5;
  ushort uVar6;
  char cVar7;
  ushort uVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  uint uVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  char *pcVar16;
  ulong uVar17;
  uint uVar18;
  int *piVar19;
  int iVar20;
  ushort *puVar21;
  ulong uVar22;
  ulong uVar23;
  char *pcVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  char *pcVar28;
  float fVar29;
  
  lVar4 = param_5[1];
  uVar8 = *(ushort *)(*param_5 + 4);
  if ((short)uVar8 < 0) {
    uVar12 = 0;
  }
  else {
    uVar12 = 0;
    do {
      if (-1 < *(short *)(lVar4 + (long)(short)uVar12 * 2)) break;
      uVar12 = (uint)(short)((short)uVar12 + 1);
    } while ((int)uVar12 <= (int)(short)uVar8);
  }
  sVar9 = *(short *)(*param_5 + 8);
  uVar1 = uVar8 + 1;
  uVar3 = uVar1 & 0xffff;
  uVar18 = 0;
  if (uVar3 == uVar1) {
    uVar18 = uVar12;
  }
  if (uVar3 != (uVar18 & 0xffff)) {
    uVar14 = (ulong)uVar18 & 0xffff | (ulong)uVar8 << 0x10;
    do {
      lVar13 = param_5[2];
      sVar11 = (short)uVar14;
      lVar15 = (long)sVar11;
      uVar6 = *(ushort *)
               (lVar4 + (-(uVar14 >> 0xf & 1) & 0xfffffffffffe0000 | (uVar14 & 0xffff) << 1));
      pcVar16 = (char *)(lVar13 + lVar15 * 0x28 + 0x1a);
      cVar5 = *pcVar16;
      uVar12 = (uint)uVar14;
      if ((((cVar5 == '\0') && (*(int *)(lVar13 + lVar15 * 0x28) != param_2)) &&
          (*(int *)(lVar13 + lVar15 * 0x28 + 8) != param_2)) &&
         (piVar19 = (int *)(lVar13 + lVar15 * 0x28 + 0xc), *piVar19 != param_2)) {
        puVar21 = (ushort *)(lVar13 + lVar15 * 0x28 + 0x1c);
        iVar20 = *puVar21 - 1;
        if (iVar20 == 0) {
          cVar7 = *(char *)(lVar13 + lVar15 * 0x28 + 0x1e);
          lVar25 = (long)cVar7;
          if (lVar25 == -1) {
LAB_010278fc:
                    /* WARNING: Subroutine does not return */
            FUN_0068cbd4();
          }
          lVar26 = param_5[7];
          if ((cVar7 != '\0') && (lVar26 == 0)) goto LAB_010278fc;
          if (cVar7 != '\0') {
            lVar27 = (long)(int)param_5[8] * (long)(int)sVar11;
            pcVar24 = (char *)(lVar26 + lVar27 * 0x40);
            pcVar2 = pcVar24 + lVar25 * 0x40;
            if (param_3 == 0) {
              uVar17 = lVar25 * 0x40 - 0x40;
              if (uVar17 != 0) {
                uVar17 = (uVar17 >> 6) + 1;
                uVar22 = uVar17 & 0x7fffffffffffffe;
                pcVar24 = pcVar24 + uVar22 * 0x40;
                uVar23 = uVar22;
                do {
                  uVar23 = uVar23 - 2;
                } while (uVar23 != 0);
                if (uVar17 == uVar22) goto LAB_010276a0;
              }
              lVar25 = (lVar26 + (lVar25 + lVar27) * 0x40) - (long)pcVar24;
              do {
                lVar25 = lVar25 + -0x40;
              } while (lVar25 != 0);
            }
            else {
              do {
                lVar25 = param_3;
                pcVar28 = param_4;
                do {
                  if (*pcVar28 == *pcVar24) {
                    if (lVar25 != 0) {
                      *(undefined1 *)(lVar13 + lVar15 * 0x28 + 0x20) = 1;
                      goto LAB_010278dc;
                    }
                    break;
                  }
                  lVar25 = lVar25 + -1;
                  pcVar28 = pcVar28 + 1;
                } while (lVar25 != 0);
                pcVar24 = pcVar24 + 0x40;
              } while (pcVar24 != pcVar2);
            }
          }
LAB_010276a0:
          *(undefined1 *)(lVar13 + lVar15 * 0x28 + 0x20) = 0;
          goto LAB_010276ac;
        }
LAB_010278dc:
        *puVar21 = (ushort)iVar20;
        *piVar19 = param_2;
        lVar25 = lVar13 + lVar15 * 0x28;
        iVar20 = (int)*(short *)(lVar25 + 0x1c);
        if (*(char *)(lVar25 + 0x20) != '\0') goto LAB_010276bc;
LAB_010276dc:
        if (-1 < iVar20) goto LAB_010276e0;
        param_7[7] = param_7[7] + 1;
        iVar20 = 1 - iVar20;
        if (cVar5 == '\0') goto LAB_010276ec;
LAB_01027724:
        if ((*(byte *)(lVar13 + lVar15 * 0x28 + 0x1b) & 0xfe) != 2) {
          lVar25 = *(long *)param_6[2];
          *(long *)param_6[2] = lVar25 + 1;
          *(uint *)(*param_6 + lVar25 * 4) = uVar12 & 0xffff | (uint)uVar6 << 0x10;
        }
        *(undefined2 *)(param_5[1] + lVar15 * 2) = 0xffff;
        lVar25 = *param_5;
        sVar10 = *(short *)(*(long *)(lVar25 + 0x10) + lVar15 * 2);
        if (-1 < sVar10) {
          *(short *)(*(long *)(lVar25 + 0x10) + lVar15 * 2) = -sVar10;
          if (*(short *)(lVar25 + 4) == sVar11) {
            uVar17 = (ulong)(uint)(int)sVar11;
            do {
              uVar1 = (int)uVar17 - 1;
              sVar10 = (short)uVar1;
              *(short *)(lVar25 + 4) = sVar10;
              if ((uVar1 >> 0xf & 1) != 0) break;
              uVar17 = (ulong)(uint)(int)sVar10;
            } while (*(short *)(*(long *)(lVar25 + 0x10) + (uVar17 & 0xffff) * 2) < 0);
          }
          if ((int)sVar11 < (int)*(short *)(lVar25 + 6)) {
            *(short *)(lVar25 + 6) = sVar11;
          }
          *(short *)(lVar25 + 8) = *(short *)(lVar25 + 8) + -1;
        }
        *param_7 = *param_7 + 1;
        cVar5 = *pcVar16;
        if (cVar5 == '\x01') {
          param_7[2] = param_7[2] + 1;
        }
        else if (cVar5 == '\x03') {
          param_7[3] = param_7[3] + 1;
        }
        else if (cVar5 == '\x02') {
          param_7[1] = param_7[1] + 1;
        }
        else if (((param_8 & 1) != 0) && (*(char *)(lVar13 + lVar15 * 0x28 + 0x21) == '\0')) {
          param_7[5] = param_7[5] + 1;
        }
        if (*(int *)(lVar13 + lVar15 * 0x28 + 0x24) != -1) {
          param_7[6] = param_7[6] + 1;
        }
        if (*param_1 <= iVar20) {
          param_7[4] = param_7[4] + 1;
        }
      }
      else {
LAB_010276ac:
        lVar25 = lVar13 + lVar15 * 0x28;
        iVar20 = (int)*(short *)(lVar25 + 0x1c);
        if (*(char *)(lVar25 + 0x20) == '\0') goto LAB_010276dc;
LAB_010276bc:
        param_7[9] = param_7[9] + 1;
        if (iVar20 < 1) {
          param_7[8] = param_7[8] + 1;
          goto LAB_010276dc;
        }
LAB_010276e0:
        iVar20 = 1 - iVar20;
        if (cVar5 != '\0') goto LAB_01027724;
LAB_010276ec:
        if ((*param_1 <= iVar20) ||
           (((param_8 & 1) != 0 && (*(char *)(lVar13 + lVar15 * 0x28 + 0x21) == '\0'))))
        goto LAB_01027724;
      }
      uVar1 = (int)sVar11;
      do {
        uVar18 = uVar1;
        uVar3 = uVar18 + 1;
        uVar1 = (uint)(short)uVar3;
        uVar14 = uVar14 & 0xffffffffffff0000 | (ulong)uVar3 & 0xffff;
        if ((int)uVar12 >> 0x10 < (int)uVar1) break;
      } while (*(short *)(lVar4 + (long)(int)uVar1 * 2) < 0);
    } while ((uint)uVar8 != (uVar18 & 0xffff));
  }
  if ((((PTR_PTR_019a31c8[0x10] & 0xe) != 0) && (iVar20 = *param_7, 0 < iVar20)) &&
     (fVar29 = (float)iVar20 / (float)(int)sVar9, 0.5 < fVar29)) {
    FUN_01028da4((double)(fVar29 * 100.0),0x4049000000000000,PTR_PTR_019a31c8,2,
                 "Closed a large portion of tracks: {}/{} ({:.1f}% > {:.1f}%) | RANSAC outliers: {}, invalid inverse depth: {}, VIO outliers: {}, no descriptor {}, not observed: {} "
                 ,0xa3,iVar20,(long)sVar9,(long)param_7[1],(long)param_7[3],(long)param_7[3],
                 (long)param_7[6],(long)param_7[4]);
  }
  return;
}


// ==== 01027900  FUN_01027900  size=80

void FUN_01027900(long param_1,uint *param_2,long param_3)

{
  uint uVar1;
  
  if (param_1 != 0) {
    param_1 = param_1 << 2;
    do {
      uVar1 = *param_2;
      if ((uint)*(ushort *)
                 (*(long *)(param_3 + 8) +
                 (-((ulong)(uVar1 >> 0xf) & 1) & 0xfffffffffffe0000 | ((ulong)uVar1 & 0xffff) << 1))
          == uVar1 >> 0x10) {
        *(undefined1 *)(*(long *)(param_3 + 0x10) + (long)(short)uVar1 * 0x28 + 0x1a) = 3;
      }
      param_1 = param_1 + -4;
      param_2 = param_2 + 1;
    } while (param_1 != 0);
  }
  return;
}


// ==== 01027950  FUN_01027950  size=2524

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01027950(undefined8 *param_1,undefined8 param_2,long param_3,uint param_4,long param_5,
                 int param_6,long *param_7,int param_8,long param_9,long param_10)

{
  uint uVar1;
  float *pfVar2;
  float *pfVar3;
  uint uVar4;
  long lVar5;
  char cVar6;
  ushort uVar7;
  int iVar8;
  int iVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  ulong uVar20;
  long *plVar21;
  uint uVar22;
  uint uVar23;
  ulong uVar24;
  long lVar25;
  float *pfVar26;
  uint uVar27;
  float *pfVar28;
  long lVar29;
  float *pfVar30;
  float fVar31;
  float fVar33;
  undefined8 uVar32;
  float fVar35;
  undefined8 uVar34;
  float fVar36;
  float fVar37;
  double dVar38;
  float fVar39;
  float fVar40;
  float fVar42;
  double dVar41;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  float fVar49;
  float fVar50;
  float fVar51;
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  float fVar54;
  float fVar55;
  undefined1 auVar56 [16];
  float fVar57;
  float fVar58;
  float fVar59;
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  float fVar62;
  double dVar63;
  float fVar64;
  undefined1 auVar65 [16];
  float fVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  float fVar70;
  float fVar71;
  float fVar72;
  undefined1 auVar73 [16];
  float fStack_248;
  float fStack_244;
  float fStack_238;
  float fStack_234;
  undefined8 local_220 [2];
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_1f8 [2];
  undefined8 local_1e8;
  undefined8 *local_1d8 [2];
  float *local_1c8 [3];
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float afStack_1a0 [12];
  long local_170;
  float local_168 [36];
  long local_d8;
  undefined8 local_d0;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  
  if (param_9 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(frameToFrameTrackerDebugData) != nullptr",&DAT_0040e0d9,0);
  }
  local_d8 = (long)(int)param_4;
  local_170 = (long)(int)param_4;
  fVar43 = *(float *)(param_1 + 2);
  fVar31 = -(float)*param_1;
  fVar33 = -(float)((ulong)*param_1 >> 0x20);
  fVar36 = -*(float *)(param_1 + 1);
  fVar35 = *(float *)((long)param_1 + 0xc);
  fVar39 = *(float *)((long)param_1 + 0x14);
  fVar37 = *(float *)(param_1 + 3);
  auVar47._0_4_ = fVar31 * fVar31;
  auVar47._4_4_ = fVar33 * fVar33;
  auVar47._8_4_ = fVar36 * fVar36;
  auVar47._12_4_ = fVar35 * fVar35;
  auVar52 = NEON_ext(auVar47,auVar47,8,1);
  fVar44 = SQRT(auVar47._0_4_ + auVar47._4_4_ + auVar52._0_4_ + auVar52._4_4_);
  fVar31 = fVar31 / fVar44;
  fVar33 = fVar33 / fVar44;
  fVar36 = fVar36 / fVar44;
  fVar35 = fVar35 / fVar44;
  fVar44 = fVar39 * fVar36 - fVar37 * fVar33;
  auVar52._4_4_ = fVar33;
  auVar52._0_4_ = fVar31;
  auVar52._8_4_ = fVar36;
  auVar52._12_4_ = fVar35;
  auVar73._4_4_ = fVar33;
  auVar73._0_4_ = fVar31;
  auVar73._8_4_ = fVar36;
  auVar73._12_4_ = fVar35;
  auVar52 = NEON_ext(auVar52,auVar73,8,1);
  fVar45 = fVar37 * fVar31 - fVar43 * fVar36;
  fVar44 = fVar44 + fVar44;
  fVar49 = fVar43 * fVar33 - fVar39 * fVar31;
  fVar45 = fVar45 + fVar45;
  fVar49 = fVar49 + fVar49;
  fVar43 = (fVar44 * fVar35 - fVar43) + (fVar49 * fVar33 - fVar45 * fVar36);
  fVar39 = (fVar44 * fVar36 - fVar49 * fVar31) + (fVar45 * fVar35 - fVar39);
  fVar44 = (fVar45 * fVar31 - fVar44 * fVar33) + (fVar49 * fVar35 - fVar37);
  auVar53._4_4_ = fVar33;
  auVar53._0_4_ = fVar31;
  auVar53._8_4_ = fVar36;
  auVar53._12_4_ = fVar35;
  auVar65._4_4_ = fVar33;
  auVar65._0_4_ = fVar31;
  auVar65._8_4_ = fVar36;
  auVar65._12_4_ = fVar35;
  auVar73 = NEON_ext(auVar53,auVar65,4,1);
  if (0 < (int)param_4) {
    uVar24 = (ulong)param_4;
    pfVar26 = (float *)(param_3 + 0xc);
    pfVar28 = (float *)((ulong)afStack_1a0 | 4);
    pfVar30 = local_168 + 8;
    do {
      fVar45 = pfVar26[-1];
      fVar46 = *pfVar26;
      fVar54 = pfVar26[2];
      fVar57 = pfVar26[3];
      fVar37 = (float)*(undefined8 *)(pfVar26 + -3);
      fVar50 = (float)((ulong)*(undefined8 *)(pfVar26 + -3) >> 0x20);
      fVar68 = fVar44 * fVar50 - fVar45 * fVar39;
      fVar70 = fVar43 * fVar45 - fVar44 * fVar37;
      fVar72 = fVar39 * fVar37 - fVar43 * fVar50;
      fVar68 = fVar68 + fVar68;
      fVar70 = fVar70 + fVar70;
      fVar72 = fVar72 + fVar72;
      dVar63 = (double)CONCAT44(fVar35 * fVar50 + fVar33 * fVar46 + fVar31 * fVar45,
                                fVar35 * fVar37 + fVar31 * fVar46 + auVar52._0_4_ * fVar50) -
               (double)CONCAT44(auVar73._4_4_ * fVar37,auVar73._0_4_ * fVar45);
      fVar66 = (fVar36 + fVar46 * fVar35 * fVar45 + fVar33 * fVar37) - fVar31 * fVar50;
      fVar58 = ((fVar35 * fVar46 - fVar31 * fVar37) - fVar33 * fVar50) - fVar45 * fVar36;
      fVar49 = SUB84(dVar63,0);
      auVar60._0_4_ = fVar49 * fVar49;
      fVar42 = (float)((ulong)dVar63 >> 0x20);
      auVar60._4_4_ = fVar42 * fVar42;
      auVar60._8_4_ = fVar66 * fVar66;
      auVar60._12_4_ = fVar58 * fVar58;
      auVar53 = NEON_ext(auVar60,auVar60,8,1);
      pfVar28[-1] = pfVar26[1] + fVar46 + fVar68 * fVar43 + (fVar72 * fVar50 - fVar70 * fVar45);
      *pfVar28 = fVar54 + fVar46 + fVar70 * fVar39 + (fVar45 * fVar68 - fVar72 * fVar37);
      fVar45 = SQRT(auVar60._0_4_ + auVar60._4_4_ + auVar53._0_4_ + auVar53._4_4_);
      fVar49 = fVar49 / fVar45;
      fVar42 = fVar42 / fVar45;
      fVar66 = fVar66 / fVar45;
      fVar58 = fVar58 / fVar45;
      pfVar28[1] = fVar57 + fVar46 + fVar72 * fVar44 + (fVar70 * fVar37 - fVar68 * fVar50);
      fVar45 = fVar42 + fVar42;
      fVar50 = fVar66 + fVar66;
      fVar46 = (fVar49 + fVar49) * fVar58;
      fVar37 = (fVar49 + fVar49) * fVar49;
      auVar48._0_8_ =
           CONCAT44(fVar45 * fVar49 + fVar50 * fVar58,1.0 - (fVar45 * fVar42 + fVar50 * fVar66));
      auVar48._8_4_ = fVar50 * fVar49 - fVar45 * fVar58;
      auVar48._12_4_ = fVar45 * fVar49 - fVar50 * fVar58;
      uVar24 = uVar24 - 1;
      pfVar26 = pfVar26 + 8;
      pfVar28 = pfVar28 + 3;
      *pfVar30 = 1.0 - (fVar37 + fVar45 * fVar42);
      *(long *)(pfVar30 + -6) = auVar48._8_8_;
      *(undefined8 *)(pfVar30 + -8) = auVar48._0_8_;
      *(ulong *)(pfVar30 + -2) =
           CONCAT44(fVar50 * fVar42 - fVar46,fVar50 * fVar49 + fVar45 * fVar58);
      *(ulong *)(pfVar30 + -4) = CONCAT44(fVar50 * fVar42 + fVar46,1.0 - (fVar37 + fVar50 * fVar66))
      ;
      pfVar30 = pfVar30 + 9;
    } while (uVar24 != 0);
  }
  lVar5 = param_7[1];
  uVar7 = *(ushort *)(*param_7 + 4);
  if ((short)uVar7 < 0) {
    uVar22 = 0;
  }
  else {
    uVar22 = 0;
    do {
      if (-1 < *(short *)(lVar5 + (long)(short)uVar22 * 2)) break;
      uVar22 = (uint)(short)((short)uVar22 + 1);
    } while ((int)uVar22 <= (int)(short)uVar7);
  }
  uVar4 = uVar7 + 1 & 0xffff;
  uVar23 = 0;
  if (uVar4 == uVar7 + 1) {
    uVar23 = uVar22;
  }
  if (uVar4 != (uVar23 & 0xffff)) {
    uVar34 = DAT_00412ae0._8_8_;
    uVar32 = (undefined8)DAT_00412ae0;
    uVar22 = uVar23 & 0xffff | (uint)uVar7 << 0x10;
    do {
      lVar29 = (long)(short)uVar22;
      lVar25 = param_7[2];
      uVar23 = uVar22;
      uVar4 = uVar22;
      if ((*(int *)(lVar25 + lVar29 * 0x28 + 8) == param_6) &&
         (*(char *)(lVar25 + lVar29 * 0x28 + 0x1a) == '\0')) {
        cVar6 = *(char *)(lVar25 + lVar29 * 0x28 + 0x1e);
        if ((long)cVar6 == -1) {
LAB_0102830c:
                    /* WARNING: Subroutine does not return */
          FUN_0068cbd4();
        }
        if ((cVar6 != '\0') && (param_7[7] == 0)) goto LAB_0102830c;
        if (cVar6 != '\0') {
          pfVar2 = (float *)(param_7[3] + lVar29 * 0x40);
          lVar25 = (long)cVar6 << 6;
          pfVar26 = pfVar2 + 1;
          pfVar30 = pfVar2 + 2;
          pfVar28 = (float *)(param_7[7] + (long)((int)param_7[8] * (int)(short)uVar22) * 0x40 + 8);
          do {
            uVar24 = (ulong)*(byte *)(pfVar28 + -2);
            fVar37 = local_168[uVar24 * 9];
            fVar45 = local_168[uVar24 * 9 + 1];
            fVar49 = local_168[uVar24 * 9 + 4];
            fVar50 = local_168[uVar24 * 9 + 5];
            fVar57 = local_168[uVar24 * 9 + 8];
            fVar70 = afStack_1a0[uVar24 * 3];
            fVar68 = afStack_1a0[uVar24 * 3 + 1];
            fVar54 = afStack_1a0[uVar24 * 3 + 2];
            fVar42 = local_168[uVar24 * 9 + 2];
            fVar66 = local_168[uVar24 * 9 + 3];
            fVar58 = local_168[uVar24 * 9 + 6];
            fVar46 = local_168[uVar24 * 9 + 7];
            if ((param_10 != 0) &&
               (uVar20 = (**(code **)(**(long **)(param_5 + uVar24 * 8) + 0x78))(),
               fVar42 = fStack_238, fVar66 = fStack_234, fVar58 = fStack_248, fVar46 = fStack_244,
               (uVar20 & 1) != 0)) {
              FUN_01402d74(&local_d0,param_10);
              fVar49 = -SUB84(local_d0,0);
              fVar58 = -(float)((ulong)local_d0 >> 0x20);
              local_c8 = -local_c8;
              fVar46 = *(float *)((ulong)&local_d0 | 0xc);
              auVar61._0_4_ = fVar49 * fVar49;
              auVar61._4_4_ = fVar58 * fVar58;
              auVar61._8_4_ = local_c8 * local_c8;
              auVar61._12_4_ = fVar46 * fVar46;
              auVar53 = NEON_ext(auVar61,auVar61,8,1);
              pfVar3 = (float *)(param_3 + uVar24 * 0x20);
              fVar55 = pfVar3[3];
              fVar37 = *pfVar3;
              fVar45 = SQRT(auVar61._0_4_ + auVar61._4_4_ + auVar53._0_4_ + auVar53._4_4_);
              fVar49 = fVar49 / fVar45;
              fVar58 = fVar58 / fVar45;
              local_c8 = local_c8 / fVar45;
              fVar46 = fVar46 / fVar45;
              auVar16._4_4_ = fVar58;
              auVar16._0_4_ = fVar49;
              auVar16._8_4_ = local_c8;
              auVar16._12_4_ = fVar46;
              auVar17._4_4_ = fVar58;
              auVar17._0_4_ = fVar49;
              auVar17._8_4_ = local_c8;
              auVar17._12_4_ = fVar46;
              auVar53 = NEON_ext(auVar16,auVar17,4,1);
              fVar40 = (float)*(undefined8 *)(pfVar3 + 1);
              fVar68 = (float)((ulong)*(undefined8 *)(pfVar3 + 1) >> 0x20);
              fVar42 = local_bc * local_c8 - local_b8 * fVar58;
              fVar62 = ((fVar55 * fVar46 - fVar37 * fVar49) - fVar58 * fVar40) - local_c8 * fVar68;
              fVar54 = local_b8 * fVar49 - local_c0 * local_c8;
              fVar42 = fVar42 + fVar42;
              fVar57 = local_c0 * fVar58 - local_bc * fVar49;
              fVar54 = fVar54 + fVar54;
              fVar66 = (fVar55 * fVar49 + fVar37 * fVar46 + local_c8 * fVar40) - fVar58 * fVar68;
              fVar57 = fVar57 + fVar57;
              fVar45 = (fVar42 * fVar46 - local_c0) + (fVar57 * fVar58 - fVar54 * local_c8);
              fVar50 = (fVar54 * fVar49 - fVar42 * fVar58) + (fVar57 * fVar46 - local_b8);
              fVar42 = (fVar42 * local_c8 - fVar57 * fVar49) + (fVar54 * fVar46 - local_bc);
              fVar67 = fVar50 * fVar40 - fVar42 * fVar68;
              fVar69 = fVar45 * fVar68 - fVar50 * fVar37;
              fVar71 = fVar37 * fVar42 - fVar45 * fVar40;
              fVar67 = fVar67 + fVar67;
              fVar69 = fVar69 + fVar69;
              fVar71 = fVar71 + fVar71;
              auVar18._4_4_ = fVar58;
              auVar18._0_4_ = fVar49;
              auVar18._8_4_ = local_c8;
              auVar18._12_4_ = fVar46;
              auVar19._4_4_ = fVar58;
              auVar19._0_4_ = fVar49;
              auVar19._8_4_ = local_c8;
              auVar19._12_4_ = fVar46;
              auVar65 = NEON_ext(auVar18,auVar19,8,1);
              dVar63 = (double)CONCAT44(fVar68 * fVar46 + auVar53._4_4_ * fVar55 + fVar58 * fVar37,
                                        fVar40 * fVar46 + auVar53._0_4_ * fVar55 + fVar49 * fVar68)
                       - (double)CONCAT44(fVar49 * fVar40,fVar37 * auVar65._0_4_);
              fVar46 = SUB84(dVar63,0);
              fVar54 = (float)((ulong)dVar63 >> 0x20);
              fVar49 = fVar66 * fVar66;
              fVar58 = fVar46 * fVar46;
              auVar10._4_4_ = fVar58;
              auVar10._0_4_ = fVar49;
              auVar10._8_4_ = fVar54 * fVar54;
              auVar10._12_4_ = fVar62 * fVar62;
              auVar11._4_4_ = fVar58;
              auVar11._0_4_ = fVar49;
              auVar11._8_4_ = fVar54 * fVar54;
              auVar11._12_4_ = fVar62 * fVar62;
              auVar53 = NEON_ext(auVar10,auVar11,8,1);
              fVar49 = SQRT(fVar49 + fVar58 + auVar53._0_4_ + auVar53._4_4_);
              fVar66 = fVar66 / fVar49;
              fVar46 = fVar46 / fVar49;
              fVar54 = fVar54 / fVar49;
              fVar62 = fVar62 / fVar49;
              auVar12._4_4_ = fVar46;
              auVar12._0_4_ = fVar66;
              auVar12._8_4_ = fVar54;
              auVar12._12_4_ = fVar62;
              auVar13._4_4_ = fVar46;
              auVar13._0_4_ = fVar66;
              auVar13._8_4_ = fVar54;
              auVar13._12_4_ = fVar62;
              auVar65 = NEON_ext(auVar12,auVar13,4,1);
              auVar14._4_4_ = fVar46;
              auVar14._0_4_ = fVar66;
              auVar14._8_4_ = fVar54;
              auVar14._12_4_ = fVar62;
              auVar15._4_4_ = fVar46;
              auVar15._0_4_ = fVar66;
              auVar15._8_4_ = fVar54;
              auVar15._12_4_ = fVar62;
              auVar53 = NEON_ext(auVar14,auVar15,8,1);
              fVar59 = fVar39 * fVar66 - fVar43 * fVar46;
              fVar64 = fVar44 * fVar46 - fVar39 * fVar54;
              fVar51 = fVar43 * fVar54 - fVar44 * fVar66;
              fVar59 = fVar59 + fVar59;
              dVar63 = (double)CONCAT44(fVar33 * fVar62 + fVar35 * fVar46 + fVar31 * auVar65._4_4_,
                                        fVar31 * fVar62 + fVar35 * fVar66 +
                                        auVar52._0_4_ * auVar65._0_4_) -
                       (double)CONCAT44(auVar73._4_4_ * fVar66,auVar73._0_4_ * auVar53._0_4_);
              fVar72 = (fVar36 * fVar62 + fVar35 * fVar54 + fVar33 * fVar66) - fVar31 * fVar46;
              fVar64 = fVar64 + fVar64;
              fVar51 = fVar51 + fVar51;
              fVar58 = ((fVar35 * fVar62 - fVar31 * fVar66) - fVar33 * fVar46) - fVar36 * fVar54;
              fVar49 = SUB84(dVar63,0);
              auVar56._0_4_ = fVar49 * fVar49;
              fVar57 = (float)((ulong)dVar63 >> 0x20);
              auVar56._4_4_ = fVar57 * fVar57;
              auVar56._8_4_ = fVar72 * fVar72;
              auVar56._12_4_ = fVar58 * fVar58;
              fVar70 = pfVar3[4] + fVar55 + fVar67 * fVar45 + (fVar71 * fVar40 - fVar69 * fVar68) +
                       fVar43 + fVar64 * fVar62 + (fVar59 * fVar46 - fVar51 * fVar54);
              auVar53 = NEON_ext(auVar56,auVar56,8,1);
              fVar45 = SQRT(auVar56._0_4_ + auVar56._4_4_ + auVar53._0_4_ + auVar53._4_4_);
              fVar49 = fVar49 / fVar45;
              fVar57 = fVar57 / fVar45;
              fVar72 = fVar72 / fVar45;
              fVar58 = fVar58 / fVar45;
              fVar68 = pfVar3[5] + fVar55 + fVar69 * fVar42 + (fVar67 * fVar68 - fVar71 * fVar37) +
                       fVar39 + fVar51 * fVar62 + (fVar64 * fVar54 - fVar59 * fVar66);
              fVar54 = pfVar3[6] + (fVar37 * fVar69 - fVar67 * fVar40) + fVar55 + fVar71 * fVar50 +
                       (fVar51 * fVar66 - fVar64 * fVar46) + fVar44 + fVar59 * fVar62;
              fVar40 = fVar57 + fVar57;
              fVar51 = fVar72 + fVar72;
              fVar50 = (fVar49 + fVar49) * fVar58;
              fVar62 = (fVar49 + fVar49) * fVar49;
              fVar66 = fVar40 * fVar49 - fVar51 * fVar58;
              fVar45 = fVar40 * fVar49 + fVar51 * fVar58;
              fVar42 = fVar51 * fVar49 - fVar40 * fVar58;
              fVar58 = fVar51 * fVar49 + fVar40 * fVar58;
              fVar46 = fVar51 * fVar57 - fVar50;
              fVar50 = fVar51 * fVar57 + fVar50;
              fVar37 = 1.0 - (fVar40 * fVar57 + fVar51 * fVar72);
              fVar49 = 1.0 - (fVar62 + fVar51 * fVar72);
              fVar57 = 1.0 - (fVar62 + fVar40 * fVar57);
            }
            fVar40 = pfVar2[5];
            local_1a8 = pfVar2[0xd];
            fVar72 = pfVar2[3];
            fVar62 = pfVar2[4];
            local_c8 = *pfVar30 * fVar58 + *pfVar26 * fVar66 + *pfVar2 * fVar37;
            local_1b0 = fVar70 + fVar40 * fVar58 + fVar62 * fVar66 + fVar72 * fVar37 +
                        local_1a8 * local_c8;
            local_c4 = *pfVar30 * fVar46 + *pfVar26 * fVar49 + *pfVar2 * fVar45;
            local_1ac = fVar68 + fVar40 * fVar46 + fVar62 * fVar49 + fVar72 * fVar45 +
                        local_1a8 * local_c4;
            local_1a8 = local_1a8 +
                        (fVar54 + fVar40 * fVar57 + fVar62 * fVar50 + fVar72 * fVar42) *
                        (fVar57 * *pfVar30 + *pfVar26 * fVar50 + *pfVar2 * fVar42);
            plVar21 = *(long **)(param_5 + uVar24 * 8);
            local_1c8[0] = &local_1b0;
            local_1d8[0] = &local_d0;
            local_1f8[0] = 0;
            local_1e8 = 2;
            local_220[0] = 0;
            local_210 = uVar32;
            uStack_208 = uVar34;
            local_d0 = &local_c8;
            uVar24 = (**(code **)(*plVar21 + 0xd0))(plVar21,local_1c8,local_1d8,local_1f8,local_220)
            ;
            if ((uVar24 & 1) != 0) {
              iVar8 = 1 << (ulong)(*(byte *)((long)pfVar28 + -7) & 0x1f);
              iVar9 = iVar8 + -1;
              fVar37 = (float)iVar9;
              if (param_8 == 0) {
                fVar45 = fVar37 * 0.5;
                fVar37 = fVar37 * 0.5;
              }
              else {
                fVar45 = (float)iVar9;
              }
              fVar50 = 1.0 / (float)iVar8;
              lVar29 = *(long *)(param_9 + 0x18) + (long)(int)*pfVar28 * 0x30;
              fVar49 = fVar50 * (*pfVar28 - fVar37) - fVar50 * (local_d0._4_4_ - fVar45);
              fVar37 = fVar50 * (pfVar28[-1] - fVar37) - fVar50 * ((float)local_d0 - fVar45);
              dVar38 = *(double *)(lVar29 + 0x28) + 1.0;
              dVar63 = (double)(fVar37 + fVar37 * fVar49 * fVar49) - *(double *)(lVar29 + 8);
              *(double *)(lVar29 + 0x28) = dVar38;
              dVar38 = 1.0 / dVar38;
              dVar41 = dVar38 * dVar63;
              *(double *)(lVar29 + 8) = *(double *)(lVar29 + 8) + dVar41;
              *(double *)(lVar29 + 0x18) =
                   (1.0 - dVar38) * (*(double *)(lVar29 + 0x18) + dVar41 * dVar63);
            }
            lVar25 = lVar25 + -0x40;
            pfVar28 = pfVar28 + 0x10;
          } while (lVar25 != 0);
        }
      }
      do {
        uVar27 = uVar4;
        uVar1 = uVar27 + 1;
        uVar4 = (uint)(short)uVar1;
        uVar23 = uVar23 & 0xffff0000 | uVar1 & 0xffff;
        if ((int)uVar22 >> 0x10 < (int)uVar4) break;
      } while (*(short *)(lVar5 + (long)(int)uVar4 * 2) < 0);
      uVar22 = uVar23;
    } while ((uint)uVar7 != (uVar27 & 0xffff));
  }
  return;
}


// ==== 0102832c  FUN_0102832c  size=1900

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0102832c(undefined8 param_1,long param_2,undefined4 param_3,undefined1 param_4,
                 float *param_5,undefined1 param_6,float param_7,float *param_8,undefined8 *param_9,
                 long *param_10,long param_11,long param_12,long param_13,undefined8 param_14,
                 undefined8 param_15,long *param_16,uint *param_17,long param_18,
                 undefined8 *param_19,char param_20)

{
  uint uVar1;
  undefined2 uVar2;
  short sVar3;
  int iVar4;
  short sVar5;
  long lVar6;
  uint uVar7;
  short sVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  int *piVar11;
  undefined4 *puVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  char *pcVar17;
  float fVar18;
  undefined8 uVar19;
  float fVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined1 *local_200;
  undefined8 *local_1f8;
  float local_1f0;
  float fStack_1ec;
  float local_1e8;
  float fStack_1e4;
  undefined8 local_1e0;
  float local_1d8;
  undefined8 local_1d0;
  float local_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined4 local_1a0;
  undefined8 local_198 [2];
  undefined8 local_188;
  undefined8 uStack_180;
  undefined1 *local_170 [2];
  undefined8 local_160;
  undefined1 *local_150 [2];
  float *local_140 [3];
  undefined1 auStack_128 [24];
  undefined1 auStack_110 [8];
  float *local_108 [2];
  float *local_f8 [3];
  float local_e0;
  float fStack_dc;
  float local_d8;
  float local_d0;
  float fStack_cc;
  undefined1 auStack_c8 [8];
  undefined1 local_c0;
  undefined1 uStack_bf;
  undefined2 uStack_be;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  float local_9c;
  float local_98;
  float local_94;
  undefined4 local_90;
  long local_78;
  
  lVar6 = tpidr_el0;
  local_78 = *(long *)(lVar6 + 0x28);
  if ((param_12 != 0) && (fVar24 = (float)((ulong)param_14 >> 0x20), 0.0 < fVar24)) {
    puVar10 = (undefined8 *)(param_11 + (long)(int)param_7 * 0x10);
    uVar19 = puVar10[1];
    uVar9 = *puVar10;
    fStack_b8 = (float)uVar19;
    fStack_b4 = (float)((ulong)uVar19 >> 0x20);
    local_c0 = (undefined1)uVar9;
    uStack_bf = (undefined1)((ulong)uVar9 >> 8);
    uStack_be = (undefined2)((ulong)uVar9 >> 0x10);
    fStack_bc = (float)((ulong)uVar9 >> 0x20);
    uVar9 = *(undefined8 *)(param_13 + (long)(int)param_7 * 8);
    fStack_b0 = (float)uVar9;
    fStack_ac = (float)((ulong)uVar9 >> 0x20);
    fStack_a4 = (float)*(undefined8 *)param_5;
    fStack_a0 = (float)((ulong)*(undefined8 *)param_5 >> 0x20);
    local_a8 = param_7;
    FUN_01462cb8(&local_1c0,param_14,param_15,&local_c0);
    uVar7 = 0;
    fVar18 = SQRT((float)uStack_1b8 +
                  (float)uStack_1b8 * 4.0 *
                  ((float)local_1c0 - uStack_1b8._4_4_) * ((float)local_1c0 - uStack_1b8._4_4_)) *
             0.5;
    fVar23 = ((float)local_1c0 + uStack_1b8._4_4_) * 0.5;
    fVar20 = fVar23 - fVar18;
    if ((fVar20 < fVar24) || (fVar20 * (float)param_15 < fVar23 + fVar18)) goto LAB_010289f0;
  }
  piVar11 = (int *)*param_16;
  sVar3 = *(short *)((long)piVar11 + 6);
  uVar14 = -((ulong)(long)sVar3 >> 0x1f & 1) & 0xfffffffe00000000 | ((long)sVar3 & 0xffffffffU) << 1
  ;
  sVar8 = *(short *)(*(long *)(piVar11 + 4) + uVar14);
  sVar5 = 1 - sVar8;
  if (sVar8 == -0x7fff) {
    sVar5 = 1;
  }
  *(short *)(*(long *)(piVar11 + 4) + uVar14) = sVar5;
  sVar5 = *(short *)((long)piVar11 + 6);
  sVar8 = (short)piVar11[1];
  if ((short)piVar11[1] <= sVar3) {
    sVar8 = sVar3;
  }
  *(short *)(piVar11 + 1) = sVar8;
  while (((int)sVar5 < *piVar11 && (0 < *(short *)(*(long *)(piVar11 + 4) + (long)sVar5 * 2)))) {
    sVar5 = sVar5 + 1;
    *(short *)((long)piVar11 + 6) = sVar5;
  }
  lVar16 = (long)(int)sVar3 * 2;
  *(short *)(piVar11 + 2) = (short)piVar11[2] + 1;
  uVar2 = *(undefined2 *)(*(long *)(piVar11 + 4) + lVar16);
  *(undefined2 *)(param_16[1] + lVar16) = uVar2;
  *param_17 = CONCAT22(uVar2,sVar3);
  pcVar17 = (char *)(param_16[4] + (long)(int)sVar3 * 0x70);
  FUN_013f2274(pcVar17,param_11,param_5,param_7,*(undefined4 *)(param_2 + 0x14),
               *(undefined4 *)(param_2 + 0x10));
  if (*pcVar17 == '\0') {
    uVar7 = *param_17;
    uVar14 = (ulong)uVar7;
    sVar8 = (short)uVar7;
    uVar15 = -((ulong)(uVar7 >> 0xf) & 1) & 0xfffffffffffe0000 | (uVar14 & 0xffff) << 1;
    *(undefined2 *)(param_16[1] + uVar15) = 0xffff;
    lVar16 = *param_16;
    sVar5 = *(short *)(*(long *)(lVar16 + 0x10) + uVar15);
    if (sVar5 < 0) {
LAB_010289ec:
      uVar7 = 0;
      goto LAB_010289f0;
    }
    *(short *)(*(long *)(lVar16 + 0x10) + (long)sVar8 * 2) = -sVar5;
    if ((uint)*(ushort *)(lVar16 + 4) == (uVar7 & 0xffff)) {
      do {
        uVar7 = (int)uVar14 - 1;
        sVar5 = (short)uVar7;
        *(short *)(lVar16 + 4) = sVar5;
        if ((uVar7 >> 0xf & 1) != 0) break;
        uVar14 = (ulong)(uint)(int)sVar5;
      } while (*(short *)(*(long *)(lVar16 + 0x10) + (uVar14 & 0xffff) * 2) < 0);
    }
LAB_010289c8:
    if (sVar8 < *(short *)(lVar16 + 6)) {
      *(short *)(lVar16 + 6) = sVar8;
    }
    uVar7 = 0;
  }
  else {
    if (param_12 != 0) {
      FUN_013f25e4(pcVar17,param_7,param_12,param_13);
    }
    local_d0 = *param_5;
    fVar24 = param_5[1];
    iVar4 = 1 << (ulong)((uint)param_7 & 0x1f);
    fVar18 = (float)iVar4;
    if (*(int *)(param_11 + 100) == 0) {
      fStack_cc = -0.5;
      local_d0 = local_d0 + 0.5;
      fVar24 = fVar24 + 0.5;
    }
    else {
      fStack_cc = (float)(iVar4 + -1);
    }
    local_d0 = local_d0 + fVar18 * fStack_cc;
    fStack_cc = fVar24 * fVar18 + fStack_cc;
    local_f8[0] = &local_d0;
    local_108[0] = &local_e0;
    uVar14 = (**(code **)(*param_10 + 0x100))(param_10,local_f8,local_108);
    if ((uVar14 & 1) == 0) {
      uVar7 = *param_17;
      uVar14 = (ulong)uVar7;
      sVar8 = (short)uVar7;
      uVar15 = -((ulong)(uVar7 >> 0xf) & 1) & 0xfffffffffffe0000 | (uVar14 & 0xffff) << 1;
      *(undefined2 *)(param_16[1] + uVar15) = 0xffff;
      lVar16 = *param_16;
      sVar5 = *(short *)(*(long *)(lVar16 + 0x10) + uVar15);
      if (sVar5 < 0) goto LAB_010289ec;
      *(short *)(*(long *)(lVar16 + 0x10) + (long)sVar8 * 2) = -sVar5;
      if ((uint)*(ushort *)(lVar16 + 4) == (uVar7 & 0xffff)) {
        do {
          uVar7 = (int)uVar14 - 1;
          sVar5 = (short)uVar7;
          *(short *)(lVar16 + 4) = sVar5;
          if ((uVar7 >> 0xf & 1) != 0) break;
          uVar14 = (ulong)(uint)(int)sVar5;
        } while (*(short *)(*(long *)(lVar16 + 0x10) + (uVar14 & 0xffff) * 2) < 0);
      }
      goto LAB_010289c8;
    }
    fVar24 = local_e0 + local_e0 * (fStack_dc + fStack_dc * local_d8 * local_d8);
    if (0.0 < fVar24) {
      fVar24 = SQRT(fVar24);
      local_e0 = local_e0 / fVar24;
      fStack_dc = fStack_dc / fVar24;
      local_d8 = local_d8 / fVar24;
    }
    local_140[0] = &local_e0;
    local_150[0] = auStack_110;
    local_170[0] = auStack_128;
    local_160 = 2;
    local_198[0] = 0;
    uStack_180 = _UNK_00412ae8;
    local_188 = _DAT_00412ae0;
    uVar14 = (**(code **)(*param_10 + 0xd0))(param_10,local_140,local_150,local_170,local_198);
    if ((uVar14 & 1) == 0) {
      uVar7 = *param_17;
      uVar14 = (ulong)uVar7;
      sVar8 = (short)uVar7;
      uVar15 = -((ulong)(uVar7 >> 0xf) & 1) & 0xfffffffffffe0000 | (uVar14 & 0xffff) << 1;
      *(undefined2 *)(param_16[1] + uVar15) = 0xffff;
      lVar16 = *param_16;
      sVar5 = *(short *)(*(long *)(lVar16 + 0x10) + uVar15);
      if (sVar5 < 0) goto LAB_010289ec;
      *(short *)(*(long *)(lVar16 + 0x10) + (long)sVar8 * 2) = -sVar5;
      if ((uint)*(ushort *)(lVar16 + 4) == (uVar7 & 0xffff)) {
        do {
          uVar7 = (int)uVar14 - 1;
          sVar5 = (short)uVar7;
          *(short *)(lVar16 + 4) = sVar5;
          if ((uVar7 >> 0xf & 1) != 0) break;
          uVar14 = (ulong)(uint)(int)sVar5;
        } while (*(short *)(*(long *)(lVar16 + 0x10) + (uVar14 & 0xffff) * 2) < 0);
      }
      goto LAB_010289c8;
    }
    local_1a0 = *(undefined4 *)(param_9 + 4);
    uStack_1b8 = param_9[1];
    local_1c0 = *param_9;
    uStack_1a8 = param_9[3];
    uStack_1b0 = param_9[2];
    local_1c8 = param_8[2];
    local_1d0 = *(undefined8 *)param_8;
    if ((param_18 != 0) && (uVar14 = (**(code **)(*param_10 + 0x78))(param_10), (uVar14 & 1) != 0))
    {
      FUN_01402d74(&local_1f0,fStack_cc,param_18);
      local_200 = &local_c0;
      fVar20 = fStack_1ec + fStack_1ec;
      fVar25 = local_1e8 + local_1e8;
      fStack_ac = (local_1f0 + local_1f0) * fStack_1e4;
      fVar24 = local_1f0 * (local_1f0 + local_1f0);
      fStack_b4 = local_1f0 * fVar20 - fVar25 * fStack_1e4;
      fStack_bc = local_1f0 * fVar20 + fVar25 * fStack_1e4;
      local_a8 = local_1f0 * fVar25 + fVar20 * fStack_1e4;
      fStack_b8 = local_1f0 * fVar25 - fVar20 * fStack_1e4;
      fStack_a4 = fStack_1ec * fVar25 - fStack_ac;
      fStack_ac = fStack_1ec * fVar25 + fStack_ac;
      fVar23 = 1.0 - (fStack_1ec * fVar20 + local_1e8 * fVar25);
      fStack_b0 = 1.0 - (fVar24 + local_1e8 * fVar25);
      fStack_a0 = 1.0 - (fVar24 + fStack_1ec * fVar20);
      local_c0 = SUB41(fVar23,0);
      uStack_bf = (undefined1)((uint)fVar23 >> 8);
      uStack_be = (undefined2)((uint)fVar23 >> 0x10);
      local_1f8 = param_9;
      FUN_00f488f0(&local_1c0,&local_200,auStack_c8);
      fVar24 = *param_8;
      fVar20 = param_8[1];
      fVar23 = param_8[2];
      local_1d0 = CONCAT44(fStack_a4 * fVar23 + fStack_b0 * fVar20 + fStack_bc * fVar24 +
                           (float)((ulong)local_1e0 >> 0x20),
                           local_a8 * fVar23 + fStack_b4 * fVar20 +
                           (float)CONCAT22(uStack_be,CONCAT11(uStack_bf,local_c0)) * fVar24 +
                           (float)local_1e0);
      local_1c8 = fStack_b8 + fVar24 * (fStack_ac + fVar20 * fStack_a0 * fVar23) + local_1d8;
    }
    uVar7 = FUN_01402dd0(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24),param_1,
                         param_16[3] + ((long)((ulong)*param_17 << 0x30) >> 0x2a),&local_1c0,
                         &local_1d0,&local_e0,auStack_128,param_7,*(undefined4 *)(param_11 + 0x60));
    uVar1 = *param_17;
    sVar5 = (short)uVar1;
    lVar13 = (long)sVar5;
    if ((uVar7 & 1) != 0) {
      puVar12 = (undefined4 *)(param_16[2] + lVar13 * 0x28);
      *(undefined8 *)(puVar12 + 2) = 0xffffffffffffffff;
      *(undefined8 *)(puVar12 + 4) = 0xffffffffffffffff;
      *puVar12 = param_3;
      *(undefined1 *)(puVar12 + 1) = param_4;
      *(undefined2 *)(puVar12 + 6) = 0;
      *(undefined1 *)((long)puVar12 + 0x1a) = 0;
      *(undefined1 *)((long)puVar12 + 0x1b) = param_6;
      *(short *)(puVar12 + 7) = (short)param_20;
      *(undefined4 *)((long)puVar12 + 0x1e) = 0x100;
      puVar12[9] = 0xffffffff;
      uStack_bf = SUB41(param_7,0);
      fStack_bc = local_d0;
      fStack_b8 = fStack_cc;
      fStack_b4 = local_e0;
      fStack_b0 = fStack_dc;
      fStack_ac = local_d8;
      local_90 = 0xbf800000;
      fStack_a0 = 1.0 / (*(float *)(param_2 + 0x28) * fVar18);
      local_9c = fStack_a0 * 0.0;
      local_c0 = param_4;
      local_98 = local_9c;
      local_94 = fStack_a0;
      FUN_01676324(param_16,*param_17,param_3,&local_c0,0);
      if (param_19 != (undefined8 *)0x0) {
        uVar19 = param_19[1];
        uVar9 = *param_19;
        uVar22 = param_19[3];
        uVar21 = param_19[2];
        puVar10 = (undefined8 *)(param_16[5] + (long)(short)*param_17 * 0x28);
        *(undefined1 *)(puVar10 + 4) = *(undefined1 *)(param_19 + 4);
        puVar10[1] = uVar19;
        *puVar10 = uVar9;
        puVar10[3] = uVar22;
        puVar10[2] = uVar21;
      }
      goto LAB_010289f0;
    }
    *(undefined2 *)(param_16[1] + lVar13 * 2) = 0xffff;
    lVar16 = *param_16;
    sVar8 = *(short *)(*(long *)(lVar16 + 0x10) + lVar13 * 2);
    if (sVar8 < 0) goto LAB_010289f0;
    *(short *)(*(long *)(lVar16 + 0x10) + lVar13 * 2) = -sVar8;
    if ((uint)*(ushort *)(lVar16 + 4) == (uVar1 & 0xffff)) {
      uVar14 = (ulong)uVar1;
      do {
        uVar1 = (int)uVar14 - 1;
        sVar8 = (short)uVar1;
        *(short *)(lVar16 + 4) = sVar8;
        if ((uVar1 >> 0xf & 1) != 0) break;
        uVar14 = (ulong)(uint)(int)sVar8;
      } while (*(short *)(*(long *)(lVar16 + 0x10) + (uVar14 & 0xffff) * 2) < 0);
    }
    if (sVar5 < *(short *)(lVar16 + 6)) {
      *(short *)(lVar16 + 6) = sVar5;
    }
  }
  *(short *)(lVar16 + 8) = *(short *)(lVar16 + 8) + -1;
LAB_010289f0:
  if (*(long *)(lVar6 + 0x28) == local_78) {
    return uVar7 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01028a98  FUN_01028a98  size=96

void FUN_01028a98(float param_1,float param_2,uint param_3,float *param_4,int param_5)

{
  float fVar1;
  
  if ((int)param_3 < param_5 + -1) {
    fVar1 = (SQRT(*param_4 + *param_4 * (param_4[1] + param_4[1] * param_4[2] * param_4[2])) *
            param_2) / (float)(1 << (ulong)(param_3 & 0x1f));
    while ((param_1 < fVar1 && (param_3 = param_3 + 1, (int)param_3 < param_5 + -1))) {
      fVar1 = fVar1 * 0.5;
    }
  }
  return;
}


// ==== 01028af8  FUN_01028af8  size=416

void FUN_01028af8(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *__ptr;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  void *pvVar8;
  
  lVar6 = param_1[1] - *param_1 >> 3;
  uVar1 = lVar6 * -0x3333333333333333 + 1;
  if (0x666666666666666 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar3 = param_1[2] - *param_1 >> 3;
  uVar4 = lVar3 * -0x6666666666666666;
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
  }
  if (0x333333333333332 < (ulong)(lVar3 * -0x3333333333333333)) {
    uVar1 = 0x666666666666666;
  }
  if (uVar1 == 0) {
    lVar3 = 0;
  }
  else {
    if (0x666666666666666 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar3 = FUN_0068b3fc(uVar1 * 0x28);
  }
  uVar5 = *param_2;
  puVar2 = (undefined8 *)(lVar3 + lVar6 * 8);
  *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(param_2 + 1);
  *puVar2 = uVar5;
  puVar2[2] = param_2[2];
  uVar5 = param_2[3];
  lVar3 = lVar3 + uVar1 * 0x28;
  puVar2[4] = param_2[4];
  puVar2[3] = uVar5;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  __ptr = (void *)*param_1;
  pvVar8 = (void *)param_1[1];
  if (pvVar8 == __ptr) {
    *param_1 = (long)puVar2;
    param_1[1] = (long)(puVar2 + 5);
    param_1[2] = lVar3;
  }
  else {
    lVar6 = 0;
    do {
      uVar5 = *(undefined8 *)((long)pvVar8 + lVar6 + -0x28);
      lVar7 = lVar6 + -0x28;
      *(undefined4 *)((long)puVar2 + lVar6 + -0x20) = *(undefined4 *)((long)pvVar8 + lVar6 + -0x20);
      *(undefined8 *)((long)puVar2 + lVar6 + -0x28) = uVar5;
      *(undefined8 *)((long)puVar2 + lVar6 + -0x18) = *(undefined8 *)((long)pvVar8 + lVar6 + -0x18);
      *(undefined8 *)((long)puVar2 + lVar6 + -0x10) = *(undefined8 *)((long)pvVar8 + lVar6 + -0x10);
      *(undefined8 *)((long)puVar2 + lVar6 + -8) = *(undefined8 *)((long)pvVar8 + lVar6 + -8);
      *(undefined8 *)((long)pvVar8 + lVar6 + -0x18) = 0;
      *(undefined8 *)((long)pvVar8 + lVar6 + -0x10) = 0;
      *(undefined8 *)((long)pvVar8 + lVar6 + -8) = 0;
      lVar6 = lVar7;
    } while ((long)__ptr - (long)pvVar8 != lVar7);
    __ptr = (void *)*param_1;
    pvVar8 = (void *)param_1[1];
    *param_1 = (long)puVar2 + lVar7;
    param_1[1] = (long)(puVar2 + 5);
    param_1[2] = lVar3;
    while (pvVar8 != __ptr) {
      puVar2 = (undefined8 *)((long)pvVar8 + -0x18);
      pvVar8 = (void *)((long)pvVar8 + -0x28);
      if ((void *)*puVar2 != (void *)0x0) {
        free((void *)*puVar2);
      }
    }
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 01028c98  FUN_01028c98  size=236

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01028c98(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined4 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 local_128;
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
  local_e8 = PTR_DAT_01997348 + 0x10;
  apuStack_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  uStack_148 = 0;
  uStack_138 = 0;
  local_128 = 0;
  local_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 01028d14 to 01028d3f has its CatchHandler @ 01028d84 */
  local_150 = param_7;
  local_140 = param_8;
  local_130 = param_1;
  local_120 = param_2;
  local_e0 = auStack_c8;
  FUN_0068fde8(apuStack_110,param_5,param_6,0xaa33,&local_150,0);
  thunk_FUN_01849690(param_4,*param_3,param_3[1],local_e0,local_d8);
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


// ==== 01028da4  FUN_01028da4  size=276

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01028da4(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined4 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 local_120;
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
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  uStack_198 = 0;
  uStack_188 = 0;
  local_178 = 0;
  local_168 = 0;
  local_158 = 0;
  local_148 = 0;
  uStack_140 = param_11;
  local_138 = 0;
  uStack_130 = param_12;
  local_120 = param_13;
  uStack_118 = 0;
  local_128 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 01028e40 to 01028e73 has its CatchHandler @ 01028eb8 */
  local_1a0 = param_7;
  local_190 = param_8;
  local_180 = param_1;
  local_170 = param_2;
  uStack_160 = param_9;
  uStack_150 = param_10;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_5,param_6,0x33333aa33,&local_1a0,0);
  thunk_FUN_01849690(param_4,*param_3,param_3[1],local_e0,local_d8);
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


