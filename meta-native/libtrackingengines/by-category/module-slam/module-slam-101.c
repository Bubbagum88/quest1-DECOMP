// module-slam part 101 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00b3f41c  FUN_00b3f41c  [none]
//   00b3fa58  FUN_00b3fa58  [none]
//   00b3fdf0  FUN_00b3fdf0  [none]
//   00b404bc  FUN_00b404bc  [none]
//   00b405c8  FUN_00b405c8  [none]
//   00b4072c  FUN_00b4072c  [none]
//   00b408f8  FUN_00b408f8  [none]
//   00b40a3c  FUN_00b40a3c  [none]
//   00b40d8c  FUN_00b40d8c  [none]
//   00b40e50  FUN_00b40e50  [none]
//   00b40f20  FUN_00b40f20  [none]
//   00b41058  FUN_00b41058  [none]
//   00b4117c  FUN_00b4117c  [none]
//   00b41294  FUN_00b41294  [none]
//   00b41324  FUN_00b41324  [none]
//   00b415bc  FUN_00b415bc  [none]
//   00b417ec  FUN_00b417ec  [none]
//   00b4196c  FUN_00b4196c  [none]
//   00b41acc  FUN_00b41acc  [none]
//   00b41c40  FUN_00b41c40  [none]
//   00b41d84  FUN_00b41d84  [none]
//   00b41e84  FUN_00b41e84  [none]
//   00b41ff0  FUN_00b41ff0  [none]
//   00b42154  FUN_00b42154  [none]
//   00b422a0  FUN_00b422a0  [none]
//   00b4245c  FUN_00b4245c  [none]
//   00b425a0  FUN_00b425a0  [none]
//   00b425d4  FUN_00b425d4  [none]
//   00b425f4  FUN_00b425f4  [none]
//   00b42778  FUN_00b42778  [none]
//   00b427c0  FUN_00b427c0  [none]
//   00b427cc  FUN_00b427cc  [none]
//   00b427f4  FUN_00b427f4  [none]
//   00b4280c  FUN_00b4280c  [none]
//   00b42914  FUN_00b42914  [none]
//   00b4295c  FUN_00b4295c  [none]
//   00b42b08  FUN_00b42b08  [none]
//   00b433c0  FUN_00b433c0  [none]
//   00b454e4  FUN_00b454e4  [none]
//   00b468cc  FUN_00b468cc  [none]
//   00b46d00  FUN_00b46d00  [none]
//   00b47428  FUN_00b47428  [none]
//   00b47758  FUN_00b47758  [none]

// ==== 00b3f41c  FUN_00b3f41c  size=1596

void FUN_00b3f41c(int *param_1,undefined8 *param_2,long param_3,undefined8 *param_4,long param_5,
                 ulong param_6)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  undefined8 *puVar7;
  int *piVar8;
  int *piVar9;
  undefined8 *puVar10;
  long lVar11;
  int *piVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  int *piVar18;
  int *piVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  int *piVar23;
  int *piVar24;
  int *piVar25;
  int *piVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  long local_90;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_70;
  
  lVar16 = param_3 + -1;
  if (lVar16 == 0) {
    puVar7 = (undefined8 *)param_2[2];
    uVar27 = *puVar7;
    puVar10 = (undefined8 *)(param_4[2] + param_5 * 8);
    *puVar7 = 0xffffffffffffffff;
    if (puVar7 + 1 != puVar10) {
      do {
        puVar13 = puVar7 + 1;
        puVar14 = puVar7 + 2;
        *(undefined4 *)puVar7 = *(undefined4 *)puVar13;
        *(undefined4 *)((long)puVar7 + 4) = *(undefined4 *)((long)puVar7 + 0xc);
        *puVar13 = 0xffffffffffffffff;
        puVar7 = puVar13;
      } while (puVar14 != puVar10);
      *puVar13 = uVar27;
      return;
    }
    *puVar7 = uVar27;
    return;
  }
  if (param_5 == 1) {
    puVar10 = (undefined8 *)param_4[2];
    puVar7 = (undefined8 *)param_2[2];
    uVar27 = *puVar10;
    *puVar10 = 0xffffffffffffffff;
    while (puVar7 != puVar10) {
      puVar14 = puVar10 + -1;
      *(undefined4 *)puVar10 = *(undefined4 *)puVar14;
      *(undefined4 *)((long)puVar10 + 4) = *(undefined4 *)((long)puVar10 + -4);
      *puVar14 = 0xffffffffffffffff;
      puVar10 = puVar14;
    }
    *puVar7 = uVar27;
    return;
  }
  uStack_a8 = param_4[1];
  local_b0 = *param_4;
  local_70 = param_4[2];
  local_90 = local_70 + param_5 * 8;
  uStack_a0 = local_b0;
  uStack_98 = uStack_a8;
  local_80 = local_b0;
  uStack_78 = uStack_a8;
  FUN_00b3fa58(*(undefined8 *)(param_1 + 2),&local_80,&uStack_a0);
  lVar15 = param_5 * 8 + -8;
  piVar9 = (int *)(param_2[2] + param_3 * 8);
  piVar23 = (int *)(param_4[2] + lVar15);
  lVar11 = **(long **)(param_1 + 2);
  *piVar23 = piVar9[-2];
  piVar12 = (int *)(lVar11 + lVar15);
  piVar19 = piVar23 + -2;
  piVar23[1] = piVar9[-1];
  piVar9[-2] = -1;
  piVar9[-1] = -1;
  piVar23 = param_1;
  iVar1 = *param_1;
LAB_00b3f574:
  iVar6 = iVar1;
  lVar15 = 0;
  lVar11 = 0;
  piVar25 = piVar9 + -4;
  do {
    while( true ) {
      piVar9 = piVar19;
      iVar1 = *piVar12;
      iVar2 = *piVar25;
      bVar3 = (uint)piVar12[1] < (uint)piVar25[1];
      if (iVar1 != iVar2) {
        bVar3 = iVar1 < iVar2;
      }
      if (bVar3) break;
      *piVar9 = iVar1;
      param_5 = param_5 + -1;
      piVar9[1] = piVar12[1];
      piVar19 = piVar12 + -2;
      piVar12[0] = -1;
      piVar12[1] = -1;
      piVar24 = piVar9 + -2;
      piVar12 = piVar19;
      if (param_5 == 1) {
        piVar9 = piVar25 + 2;
        goto LAB_00b3f8ac;
      }
      lVar11 = 0;
      lVar15 = lVar15 + 1;
      piVar19 = piVar24;
      if (iVar6 <= lVar15) goto LAB_00b3f61c;
    }
    *piVar9 = iVar2;
    lVar16 = lVar16 + -1;
    piVar9[1] = piVar25[1];
    piVar25[0] = -1;
    piVar25[1] = -1;
    piVar19 = piVar9 + -2;
    if (lVar16 == 0) goto LAB_00b3f8f8;
    lVar15 = 0;
    lVar11 = lVar11 + 1;
    piVar25 = piVar25 + -2;
  } while (lVar11 < iVar6);
LAB_00b3f61c:
  piVar19 = piVar9 + -2;
  piVar26 = piVar25 + 2;
  piVar25 = piVar12;
  lVar11 = param_5;
  iVar1 = iVar6;
LAB_00b3f624:
  iVar6 = iVar1;
  local_c0 = param_2[2];
  uStack_c8 = param_2[1];
  local_d0 = *param_2;
  piVar23 = (int *)((ulong)piVar23 & 0xffffffffffff0000 | param_6 & 0xffff);
  lVar4 = FUN_00b3e874(param_1,piVar25,&local_d0,lVar16,lVar16 + -1,piVar23);
  lVar15 = lVar16 - lVar4;
  piVar9 = piVar26;
  if (lVar15 != 0) {
    piVar9 = piVar26 + lVar15 * -2;
    lVar16 = lVar4 * 8 + lVar16 * -8;
    piVar12 = piVar19 + 1;
    do {
      piVar24 = piVar26 + -2;
      lVar16 = lVar16 + 8;
      piVar12[-1] = *piVar24;
      *piVar12 = piVar26[-1];
      piVar24[0] = -1;
      piVar24[1] = -1;
      piVar12 = piVar12 + -2;
      piVar26 = piVar24;
    } while (lVar16 != 0);
    piVar19 = piVar19 + lVar15 * -2;
    lVar16 = lVar4;
    if (lVar4 == 0) {
      lVar16 = 0;
      piVar12 = piVar25;
      piVar25 = piVar9;
      param_5 = lVar11;
LAB_00b3f8f8:
      if (0 < iVar6) {
        iVar6 = 1;
      }
      *param_1 = iVar6;
      piVar24 = piVar19;
      piVar9 = piVar25;
      if (param_5 != 1) {
        if (param_5 == 0) {
          return;
        }
        piVar12 = (int *)**(undefined8 **)(param_1 + 2);
        uVar20 = param_5 * 8 - 8;
        piVar9 = piVar19 + (1 - param_5) * 2;
        piVar23 = piVar12;
        if ((0x37 < uVar20) &&
           ((uVar20 = uVar20 >> 3, piVar12 + param_5 * 2 <= piVar9 ||
            (piVar19 + (uVar20 - param_5) * 2 + 4 <= piVar12)))) {
          uVar20 = uVar20 + 1;
          uVar21 = uVar20 & 0x3ffffffffffffff8;
          piVar9 = piVar9 + uVar21 * 2;
          piVar23 = piVar12 + 8;
          piVar19 = piVar19 + (5 - param_5) * 2;
          uVar22 = uVar21;
          do {
            uVar27 = *(undefined8 *)(piVar23 + -8);
            uVar29 = *(undefined8 *)(piVar23 + -2);
            uVar28 = *(undefined8 *)(piVar23 + -4);
            uVar31 = *(undefined8 *)(piVar23 + 2);
            uVar30 = *(undefined8 *)piVar23;
            uVar33 = *(undefined8 *)(piVar23 + 6);
            uVar32 = *(undefined8 *)(piVar23 + 4);
            uVar22 = uVar22 - 8;
            *(undefined8 *)(piVar19 + -6) = *(undefined8 *)(piVar23 + -6);
            *(undefined8 *)(piVar19 + -8) = uVar27;
            *(undefined8 *)(piVar19 + -2) = uVar29;
            *(undefined8 *)(piVar19 + -4) = uVar28;
            *(undefined8 *)(piVar19 + 2) = uVar31;
            *(undefined8 *)piVar19 = uVar30;
            *(undefined8 *)(piVar19 + 6) = uVar33;
            *(undefined8 *)(piVar19 + 4) = uVar32;
            piVar23[-6] = -1;
            piVar23[-5] = -1;
            piVar23[-8] = -1;
            piVar23[-7] = -1;
            piVar23[-2] = -1;
            piVar23[-1] = -1;
            piVar23[-4] = -1;
            piVar23[-3] = -1;
            piVar23[2] = -1;
            piVar23[3] = -1;
            piVar23[0] = -1;
            piVar23[1] = -1;
            piVar23[6] = -1;
            piVar23[7] = -1;
            piVar23[4] = -1;
            piVar23[5] = -1;
            piVar23 = piVar23 + 0x10;
            piVar19 = piVar19 + 0x10;
          } while (uVar22 != 0);
          piVar23 = piVar12 + uVar21 * 2;
          if (uVar20 == uVar21) {
            return;
          }
        }
        do {
          *piVar9 = *piVar23;
          piVar9[1] = piVar23[1];
          piVar19 = piVar23 + 2;
          piVar23[0] = -1;
          piVar23[1] = -1;
          piVar9 = piVar9 + 2;
          piVar23 = piVar19;
        } while (piVar19 != piVar12 + param_5 * 2);
        return;
      }
LAB_00b3f90c:
      if (lVar16 != 0) {
        lVar11 = lVar16 * -8;
        piVar23 = piVar24 + 1;
        do {
          piVar19 = piVar9 + -2;
          lVar11 = lVar11 + 8;
          piVar23[-1] = *piVar19;
          *piVar23 = piVar9[-1];
          piVar19[0] = -1;
          piVar19[1] = -1;
          piVar23 = piVar23 + -2;
          piVar9 = piVar19;
        } while (lVar11 != 0);
      }
      piVar24[lVar16 * -2] = *piVar12;
      (piVar24 + lVar16 * -2)[1] = piVar12[1];
      piVar12[0] = -1;
      piVar12[1] = -1;
      return;
    }
  }
  param_5 = lVar11 + -1;
  piVar12 = piVar25 + -2;
  *piVar19 = *piVar25;
  piVar24 = piVar19 + -2;
  piVar19[1] = piVar25[1];
  piVar25[0] = -1;
  piVar25[1] = -1;
  if (param_5 == 1) goto LAB_00b3f8ac;
  piVar26 = piVar9 + -2;
  lVar5 = FUN_007441a0(param_1,piVar26,**(undefined8 **)(param_1 + 2),param_5,lVar11 + -2);
  lVar4 = param_5 - lVar5;
  if (lVar4 != 0) {
    piVar24 = piVar24 + lVar4 * -2;
    piVar12 = piVar12 + lVar4 * -2;
    uVar20 = (lVar11 * 8 + lVar5 * -8) - 0x10;
    piVar8 = piVar12 + 2;
    piVar18 = piVar24;
    if (uVar20 < 0x38) {
LAB_00b3f7f4:
      piVar19 = piVar18 + 3;
      do {
        piVar19[-1] = *piVar8;
        *piVar19 = piVar8[1];
        piVar18 = piVar8 + 2;
        piVar8[0] = -1;
        piVar8[1] = -1;
        piVar8 = piVar18;
        piVar19 = piVar19 + 2;
      } while (piVar18 != piVar25);
    }
    else {
      lVar17 = (lVar5 + (uVar20 >> 3)) - lVar11;
      lVar11 = lVar5 - lVar11;
      if ((piVar19 + lVar11 * 2 + 2 < piVar25 + lVar17 * 2 + 4) &&
         (piVar8 < piVar19 + lVar17 * 2 + 4)) goto LAB_00b3f7f4;
      uVar20 = (uVar20 >> 3) + 1;
      uVar21 = uVar20 & 0x3ffffffffffffff8;
      piVar8 = piVar8 + uVar21 * 2;
      piVar18 = piVar25 + lVar11 * 2 + 10;
      piVar19 = piVar19 + lVar11 * 2 + 10;
      uVar22 = uVar21;
      do {
        uVar27 = *(undefined8 *)(piVar18 + -8);
        uVar29 = *(undefined8 *)(piVar18 + -2);
        uVar28 = *(undefined8 *)(piVar18 + -4);
        uVar31 = *(undefined8 *)(piVar18 + 2);
        uVar30 = *(undefined8 *)piVar18;
        uVar33 = *(undefined8 *)(piVar18 + 6);
        uVar32 = *(undefined8 *)(piVar18 + 4);
        uVar22 = uVar22 - 8;
        *(undefined8 *)(piVar19 + -6) = *(undefined8 *)(piVar18 + -6);
        *(undefined8 *)(piVar19 + -8) = uVar27;
        *(undefined8 *)(piVar19 + -2) = uVar29;
        *(undefined8 *)(piVar19 + -4) = uVar28;
        *(undefined8 *)(piVar19 + 2) = uVar31;
        *(undefined8 *)piVar19 = uVar30;
        *(undefined8 *)(piVar19 + 6) = uVar33;
        *(undefined8 *)(piVar19 + 4) = uVar32;
        piVar18[-6] = -1;
        piVar18[-5] = -1;
        piVar18[-8] = -1;
        piVar18[-7] = -1;
        piVar18[-2] = -1;
        piVar18[-1] = -1;
        piVar18[-4] = -1;
        piVar18[-3] = -1;
        piVar18[2] = -1;
        piVar18[3] = -1;
        piVar18[0] = -1;
        piVar18[1] = -1;
        piVar18[6] = -1;
        piVar18[7] = -1;
        piVar18[4] = -1;
        piVar18[5] = -1;
        piVar18 = piVar18 + 0x10;
        piVar19 = piVar19 + 0x10;
      } while (uVar22 != 0);
      piVar18 = piVar24 + uVar21 * 2;
      if (uVar20 != uVar21) goto LAB_00b3f7f4;
    }
    param_5 = lVar5;
    piVar19 = piVar24;
    piVar25 = piVar9;
    if (lVar5 < 2) goto LAB_00b3f8f8;
  }
  lVar16 = lVar16 + -1;
  piVar19 = piVar24 + -2;
  *piVar24 = piVar9[-2];
  piVar24[1] = piVar9[-1];
  piVar9[-2] = -1;
  piVar9[-1] = -1;
  piVar25 = piVar26;
  if (lVar16 == 0) goto LAB_00b3f8f8;
  piVar25 = piVar12;
  lVar11 = param_5;
  iVar1 = iVar6 + -1;
  if ((6 < lVar15) || (6 < lVar4)) goto LAB_00b3f624;
  iVar1 = 2;
  if (0 < iVar6) {
    iVar1 = iVar6 + 1;
  }
  goto LAB_00b3f574;
LAB_00b3f8ac:
  if (0 < iVar6) {
    iVar6 = 1;
  }
  *param_1 = iVar6;
  goto LAB_00b3f90c;
}


// ==== 00b3fa58  FUN_00b3fa58  size=920

undefined8 * FUN_00b3fa58(ulong *param_1,long param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  
  puVar5 = *(undefined8 **)(param_2 + 0x10);
  uVar3 = param_1[2];
  puVar6 = (undefined8 *)*param_1;
  lVar14 = (long)*(undefined8 **)(param_3 + 0x10) - (long)puVar5;
  uVar13 = lVar14 >> 3;
  if ((ulong)((long)(uVar3 - (long)puVar6) >> 3) < uVar13) {
    if (puVar6 != (undefined8 *)0x0) {
      param_1[1] = (ulong)puVar6;
      free(puVar6);
      uVar3 = 0;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (-1 < lVar14) {
      if (uVar13 <= (ulong)((long)uVar3 >> 2)) {
        uVar13 = (long)uVar3 >> 2;
      }
      if (0xffffffffffffffe < (ulong)((long)uVar3 >> 3)) {
        uVar13 = 0x1fffffffffffffff;
      }
      if (uVar13 >> 0x3d == 0) {
        puVar1 = (undefined8 *)FUN_0068b3fc(uVar13 * 8);
        *param_1 = (ulong)puVar1;
        param_1[1] = (ulong)puVar1;
        param_1[2] = (ulong)(puVar1 + uVar13);
        puVar5 = *(undefined8 **)(param_2 + 0x10);
        puVar4 = *(undefined8 **)(param_3 + 0x10);
        puVar6 = puVar1;
        if (puVar5 != puVar4) {
          uVar13 = ((long)puVar4 - (long)puVar5) - 8;
          puVar2 = puVar1;
          if ((0x37 < uVar13) &&
             (((undefined8 *)((long)puVar5 + (uVar13 & 0xfffffffffffffff8) + 8) <= puVar1 ||
              ((undefined8 *)((long)puVar1 + ((long)puVar4 - (long)puVar5 & 0xfffffffffffffff8U)) <=
               puVar5)))) {
            uVar13 = (uVar13 >> 3) + 1;
            uVar8 = uVar13 & 0x3ffffffffffffff8;
            puVar6 = puVar5 + 4;
            puVar5 = puVar5 + uVar8;
            puVar2 = puVar1 + 4;
            uVar3 = uVar8;
            do {
              uVar15 = puVar6[-4];
              uVar17 = puVar6[-1];
              uVar16 = puVar6[-2];
              uVar19 = puVar6[1];
              uVar18 = *puVar6;
              uVar21 = puVar6[3];
              uVar20 = puVar6[2];
              uVar3 = uVar3 - 8;
              puVar2[-3] = puVar6[-3];
              puVar2[-4] = uVar15;
              puVar2[-1] = uVar17;
              puVar2[-2] = uVar16;
              puVar2[1] = uVar19;
              *puVar2 = uVar18;
              puVar2[3] = uVar21;
              puVar2[2] = uVar20;
              puVar6[-3] = 0xffffffffffffffff;
              puVar6[-4] = 0xffffffffffffffff;
              puVar6[-1] = 0xffffffffffffffff;
              puVar6[-2] = 0xffffffffffffffff;
              puVar6[1] = 0xffffffffffffffff;
              *puVar6 = 0xffffffffffffffff;
              puVar6[3] = 0xffffffffffffffff;
              puVar6[2] = 0xffffffffffffffff;
              puVar2 = puVar2 + 8;
              puVar6 = puVar6 + 8;
            } while (uVar3 != 0);
            puVar6 = puVar1 + uVar8;
            puVar2 = puVar1 + uVar8;
            if (uVar13 == uVar8) goto LAB_00b3fdbc;
          }
          do {
            *puVar2 = *puVar5;
            puVar9 = puVar5 + 1;
            *puVar5 = 0xffffffffffffffff;
            puVar5 = puVar9;
            puVar6 = puVar2 + 1;
            puVar2 = puVar2 + 1;
          } while (puVar4 != puVar9);
        }
LAB_00b3fdbc:
        param_1[1] = (ulong)puVar6;
        return puVar1;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar3 = param_1[1];
  uVar8 = uVar3 - (long)puVar6;
  puVar1 = (undefined8 *)((long)puVar5 + uVar8);
  puVar4 = puVar1;
  if (uVar13 <= (ulong)((long)uVar8 >> 3)) {
    puVar4 = *(undefined8 **)(param_3 + 0x10);
  }
  puVar2 = puVar6;
  if (puVar5 != puVar4) {
    uVar10 = (long)puVar4 + (-8 - (long)puVar5);
    puVar9 = puVar5;
    if ((0x37 < uVar10) &&
       ((lVar14 = (uVar10 & 0xfffffffffffffff8) + 8, (undefined8 *)((long)puVar5 + lVar14) <= puVar6
        || ((undefined8 *)((long)puVar6 + lVar14) <= puVar5)))) {
      uVar10 = (uVar10 >> 3) + 1;
      uVar11 = uVar10 & 0x3ffffffffffffff8;
      puVar2 = puVar6 + uVar11;
      puVar9 = puVar5 + 4;
      uVar12 = uVar11;
      puVar7 = puVar6 + 4;
      do {
        uVar15 = puVar9[-4];
        uVar17 = puVar9[-1];
        uVar16 = puVar9[-2];
        uVar19 = puVar9[1];
        uVar18 = *puVar9;
        uVar21 = puVar9[3];
        uVar20 = puVar9[2];
        uVar12 = uVar12 - 8;
        puVar7[-3] = puVar9[-3];
        puVar7[-4] = uVar15;
        puVar7[-1] = uVar17;
        puVar7[-2] = uVar16;
        puVar7[1] = uVar19;
        *puVar7 = uVar18;
        puVar7[3] = uVar21;
        puVar7[2] = uVar20;
        puVar9[-3] = 0xffffffffffffffff;
        puVar9[-4] = 0xffffffffffffffff;
        puVar9[-1] = 0xffffffffffffffff;
        puVar9[-2] = 0xffffffffffffffff;
        puVar9[1] = 0xffffffffffffffff;
        *puVar9 = 0xffffffffffffffff;
        puVar9[3] = 0xffffffffffffffff;
        puVar9[2] = 0xffffffffffffffff;
        puVar9 = puVar9 + 8;
        puVar7 = puVar7 + 8;
      } while (uVar12 != 0);
      puVar9 = puVar5 + uVar11;
      if (uVar10 == uVar11) goto LAB_00b3fbf0;
    }
    do {
      *(undefined4 *)puVar2 = *(undefined4 *)puVar9;
      *(undefined4 *)((long)puVar2 + 4) = *(undefined4 *)((long)puVar9 + 4);
      puVar7 = puVar9 + 1;
      *puVar9 = 0xffffffffffffffff;
      puVar2 = puVar2 + 1;
      puVar9 = puVar7;
    } while (puVar7 != puVar4);
  }
LAB_00b3fbf0:
  if ((ulong)((long)uVar8 >> 3) < uVar13) {
    puVar7 = *(undefined8 **)(param_3 + 0x10);
    puVar9 = (undefined8 *)param_1[1];
    if (puVar4 == puVar7) {
      param_1[1] = (ulong)puVar9;
      return puVar9;
    }
    uVar3 = (long)puVar6 - uVar3;
    uVar13 = uVar8;
    if ((long)uVar8 < 0) {
      uVar13 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar13) {
      uVar13 = 1;
    }
    uVar10 = uVar3;
    if ((long)uVar3 <= (long)uVar8) {
      uVar10 = uVar8;
    }
    uVar10 = (long)puVar7 + (~(uVar13 * (uVar10 >> 3)) * 8 - (long)puVar5);
    if (0x37 < uVar10) {
      uVar12 = uVar8;
      if ((long)uVar8 < 0) {
        uVar12 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar12) {
        uVar12 = 1;
      }
      uVar11 = uVar3;
      if ((long)uVar3 <= (long)uVar8) {
        uVar11 = uVar8;
      }
      uVar12 = uVar12 * (uVar11 >> 3);
      uVar11 = (long)puVar7 + (~uVar12 * 8 - (long)puVar5) >> 3;
      if ((puVar5 + uVar11 + uVar12 + 1 <= puVar9) || (puVar9 + uVar11 + 1 <= puVar1)) {
        if ((long)uVar3 <= (long)uVar8) {
          uVar3 = uVar8;
        }
        uVar8 = (uVar10 >> 3) + 1;
        uVar10 = uVar8 & 0x3ffffffffffffff8;
        puVar1 = puVar1 + uVar10;
        puVar2 = puVar9 + uVar10;
        puVar5 = puVar5 + uVar13 * (uVar3 >> 3) + 4;
        uVar13 = uVar10;
        puVar6 = puVar9 + 4;
        do {
          uVar15 = puVar5[-4];
          uVar17 = puVar5[-1];
          uVar16 = puVar5[-2];
          uVar19 = puVar5[1];
          uVar18 = *puVar5;
          uVar21 = puVar5[3];
          uVar20 = puVar5[2];
          uVar13 = uVar13 - 8;
          puVar6[-3] = puVar5[-3];
          puVar6[-4] = uVar15;
          puVar6[-1] = uVar17;
          puVar6[-2] = uVar16;
          puVar6[1] = uVar19;
          *puVar6 = uVar18;
          puVar6[3] = uVar21;
          puVar6[2] = uVar20;
          puVar5[-3] = 0xffffffffffffffff;
          puVar5[-4] = 0xffffffffffffffff;
          puVar5[-1] = 0xffffffffffffffff;
          puVar5[-2] = 0xffffffffffffffff;
          puVar5[1] = 0xffffffffffffffff;
          *puVar5 = 0xffffffffffffffff;
          puVar5[3] = 0xffffffffffffffff;
          puVar5[2] = 0xffffffffffffffff;
          puVar5 = puVar5 + 8;
          puVar6 = puVar6 + 8;
        } while (uVar13 != 0);
        puVar9 = puVar2;
        if (uVar8 == uVar10) goto LAB_00b3fd18;
      }
    }
    do {
      puVar2 = puVar9 + 1;
      *puVar9 = *puVar1;
      puVar5 = puVar1 + 1;
      *puVar1 = 0xffffffffffffffff;
      puVar9 = puVar2;
      puVar1 = puVar5;
    } while (puVar7 != puVar5);
  }
LAB_00b3fd18:
  param_1[1] = (ulong)puVar2;
  return puVar2;
}


// ==== 00b3fdf0  FUN_00b3fdf0  size=1740

void FUN_00b3fdf0(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  int *piVar9;
  int *piVar10;
  ulong uVar11;
  long lVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  undefined8 local_450;
  undefined8 uStack_448;
  undefined8 local_440;
  undefined8 local_430;
  undefined8 uStack_428;
  int *local_420;
  undefined8 local_410;
  undefined8 uStack_408;
  int *local_400;
  undefined8 local_3f0;
  undefined8 uStack_3e8;
  undefined8 local_3e0;
  undefined8 local_3d0;
  undefined8 uStack_3c8;
  undefined8 local_3c0;
  undefined8 local_3b0;
  undefined8 uStack_3a8;
  int *local_3a0;
  undefined8 local_390;
  undefined8 uStack_388;
  int *local_380;
  undefined8 local_370;
  undefined8 uStack_368;
  undefined8 local_360;
  undefined8 local_350;
  undefined8 uStack_348;
  undefined8 local_340;
  undefined8 uStack_338;
  undefined8 local_330;
  undefined8 uStack_328;
  int *local_320;
  undefined8 local_310;
  undefined8 uStack_308;
  int *local_300;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  undefined8 local_2e0;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  int *local_2c0;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  long local_2a0;
  undefined8 local_290;
  undefined8 uStack_288;
  int *local_280;
  undefined8 local_270;
  undefined8 uStack_268;
  long local_260;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  int *local_1c0;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  long local_1a0;
  undefined8 local_190;
  undefined8 uStack_188;
  long local_180;
  undefined8 local_170;
  undefined8 uStack_168;
  long local_160;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 local_130;
  undefined8 uStack_128;
  int *local_120;
  undefined8 local_110;
  undefined8 uStack_108;
  long local_100;
  undefined8 local_f0;
  undefined8 uStack_e8;
  long local_e0;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  int *local_a0;
  undefined8 local_90;
  undefined8 uStack_88;
  long local_80;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  
LAB_00b3fe18:
  while( true ) {
    piVar14 = (int *)param_2[2];
    lVar8 = param_1[2];
    lVar12 = (long)piVar14 - lVar8;
    uVar11 = lVar12 >> 3;
    switch(uVar11) {
    case 0:
    case 1:
      return;
    case 2:
      param_2[2] = piVar14 + -2;
      piVar10 = (int *)param_1[2];
      iVar6 = *piVar10;
      uVar3 = piVar10[1];
      bVar5 = (uint)piVar14[-1] < uVar3;
      if (piVar14[-2] != iVar6) {
        bVar5 = piVar14[-2] < iVar6;
      }
      if (!bVar5) {
        return;
      }
      piVar10[0] = -1;
      piVar10[1] = -1;
      *piVar10 = piVar14[-2];
      piVar10[1] = piVar14[-1];
      piVar14[-2] = iVar6;
      piVar14[-1] = uVar3;
      return;
    case 3:
      local_60 = param_1[2];
      uStack_68 = param_1[1];
      local_70 = *param_1;
      uStack_88 = param_1[1];
      local_90 = *param_1;
      local_80 = param_1[2] + 8;
      uStack_a8 = param_2[1];
      local_b0 = *param_2;
      local_a0 = piVar14 + -2;
      param_2[2] = local_a0;
      FUN_00b404bc(&local_70,&local_90,&local_b0,param_3);
      return;
    case 4:
      local_c0 = param_1[2];
      uStack_c8 = param_1[1];
      local_d0 = *param_1;
      uStack_e8 = param_1[1];
      local_f0 = *param_1;
      local_e0 = param_1[2] + 8;
      uStack_108 = param_1[1];
      local_110 = *param_1;
      local_100 = param_1[2] + 0x10;
      uStack_128 = param_2[1];
      local_130 = *param_2;
      local_120 = piVar14 + -2;
      param_2[2] = local_120;
      FUN_00b405c8(&local_d0,&local_f0,&local_110,&local_130,param_3);
      return;
    case 5:
      local_140 = param_1[2];
      uStack_148 = param_1[1];
      local_150 = *param_1;
      uStack_168 = param_1[1];
      local_170 = *param_1;
      local_160 = param_1[2] + 8;
      uStack_188 = param_1[1];
      local_190 = *param_1;
      local_180 = param_1[2] + 0x10;
      uStack_1a8 = param_1[1];
      local_1b0 = *param_1;
      local_1a0 = param_1[2] + 0x18;
      uStack_1c8 = param_2[1];
      local_1d0 = *param_2;
      local_1c0 = piVar14 + -2;
      param_2[2] = local_1c0;
      FUN_00b4072c(&local_150,&local_170,&local_190,&local_1b0,&local_1d0,param_3);
      return;
    }
    if (lVar12 < 0x38) {
      local_1e0 = param_1[2];
      uStack_1e8 = param_1[1];
      local_1f0 = *param_1;
      local_200 = param_2[2];
      uStack_208 = param_2[1];
      local_210 = *param_2;
      FUN_00b408f8(&local_1f0,&local_210,param_3);
      return;
    }
    uStack_218 = param_1[1];
    local_220 = *param_1;
    uStack_228 = param_2[1];
    local_230 = *param_2;
    piVar10 = piVar14 + -2;
    if (lVar12 < 0x1f39) {
      uStack_2e8 = param_1[1];
      local_2f0 = *param_1;
      local_2e0 = param_1[2];
      piVar15 = (int *)(lVar8 + (uVar11 >> 1 & 0x7fff) * 8);
      local_330 = local_230;
      uStack_328 = uStack_228;
      local_320 = piVar10;
      local_310 = local_220;
      uStack_308 = uStack_218;
      local_300 = piVar15;
      iVar6 = FUN_00b404bc(&local_2f0,&local_310,&local_330,param_3);
    }
    else {
      local_240 = param_1[2];
      uStack_248 = param_1[1];
      local_250 = *param_1;
      uStack_268 = param_1[1];
      local_270 = *param_1;
      piVar15 = (int *)(lVar8 + (uVar11 >> 1) * 8);
      local_260 = (uVar11 & 0x7ffffffffffffffc) * 2;
      local_2a0 = (long)piVar15 + local_260;
      local_260 = param_1[2] + local_260;
      local_2d0 = local_230;
      uStack_2c8 = uStack_228;
      local_2c0 = piVar10;
      local_2b0 = local_220;
      uStack_2a8 = uStack_218;
      local_290 = local_220;
      uStack_288 = uStack_218;
      local_280 = piVar15;
      iVar6 = FUN_00b4072c(&local_250,&local_270,&local_290,&local_2b0,&local_2d0,param_3);
    }
    uStack_338 = param_1[1];
    local_340 = *param_1;
    uStack_348 = uStack_228;
    local_350 = local_230;
    piVar13 = (int *)param_1[2];
    iVar1 = *piVar15;
    iVar2 = *piVar13;
    uVar3 = piVar13[1];
    bVar5 = uVar3 < (uint)piVar15[1];
    if (iVar2 != iVar1) {
      bVar5 = iVar2 < iVar1;
    }
    if (bVar5) break;
    while (piVar9 = piVar14, piVar13 + 4 != piVar9) {
      bVar5 = (uint)piVar9[-3] < (uint)piVar15[1];
      if (piVar9[-4] != iVar1) {
        bVar5 = piVar9[-4] < iVar1;
      }
      piVar14 = piVar9 + -2;
      if (bVar5) goto code_r0x00b3ff84;
    }
    uStack_348 = param_2[1];
    local_350 = *param_2;
    lVar8 = param_2[2];
    piVar14 = (int *)(lVar8 + -8);
    bVar5 = uVar3 < *(uint *)(lVar8 + -4);
    if (iVar2 != *piVar14) {
      bVar5 = iVar2 < *piVar14;
    }
    piVar10 = piVar13 + 2;
    if (!bVar5) {
      if (piVar10 == piVar14) {
        return;
      }
      piVar10 = piVar13 + 4;
      while( true ) {
        iVar6 = piVar10[-2];
        uVar4 = piVar10[-1];
        bVar5 = uVar3 < uVar4;
        if (iVar2 != iVar6) {
          bVar5 = iVar2 < iVar6;
        }
        if (bVar5) break;
        bVar5 = piVar10 == piVar14;
        piVar10 = piVar10 + 2;
        if (bVar5) {
          return;
        }
      }
      piVar10[-2] = -1;
      piVar10[-1] = -1;
      piVar10[-2] = *(int *)(lVar8 + -8);
      piVar10[-1] = *(int *)(lVar8 + -4);
      *(int *)(lVar8 + -8) = iVar6;
      *(uint *)(lVar8 + -4) = uVar4;
    }
    if (piVar10 == piVar14) {
      return;
    }
    while( true ) {
      iVar6 = *(int *)param_1[2];
      uVar3 = ((int *)param_1[2])[1];
      piVar15 = piVar10 + -2;
      do {
        piVar13 = piVar15;
        piVar15 = piVar13 + 2;
        iVar1 = *piVar15;
        uVar4 = piVar13[3];
        bVar5 = uVar3 < uVar4;
        if (iVar6 != iVar1) {
          bVar5 = iVar6 < iVar1;
        }
      } while (!bVar5);
      piVar10 = piVar13 + 4;
      do {
        piVar9 = piVar14;
        piVar14 = piVar9 + -2;
        bVar5 = uVar3 < (uint)piVar9[-1];
        if (iVar6 != *piVar14) {
          bVar5 = iVar6 < *piVar14;
        }
      } while (bVar5);
      if (piVar14 <= piVar15) break;
      piVar15[0] = -1;
      piVar15[1] = -1;
      *piVar15 = *piVar14;
      piVar13[3] = piVar9[-1];
      *piVar14 = iVar1;
      piVar9[-1] = uVar4;
    }
    param_1[2] = piVar15;
    param_1[1] = uStack_338;
    *param_1 = local_340;
  }
  piVar14 = piVar13 + 2;
  if (piVar14 < piVar10) goto LAB_00b3ffb0;
  goto LAB_00b3ff44;
code_r0x00b3ff84:
  piVar13[0] = -1;
  piVar13[1] = -1;
  piVar10 = piVar9 + -4;
  iVar6 = iVar6 + 1;
  *piVar13 = *piVar10;
  piVar13[1] = piVar9[-3];
  *piVar10 = iVar2;
  piVar9[-3] = uVar3;
  piVar14 = piVar13 + 2;
  if (piVar14 < piVar10) {
LAB_00b3ffb0:
    while( true ) {
      iVar1 = *piVar15;
      piVar13 = piVar14 + -2;
      do {
        piVar9 = piVar13;
        piVar13 = piVar9 + 2;
        iVar2 = *piVar13;
        uVar3 = piVar9[3];
        bVar5 = uVar3 < (uint)piVar15[1];
        if (iVar2 != iVar1) {
          bVar5 = iVar2 < iVar1;
        }
      } while (bVar5);
      piVar14 = piVar9 + 4;
      do {
        piVar16 = piVar10;
        piVar10 = piVar16 + -2;
        bVar5 = (uint)piVar16[-1] < (uint)piVar15[1];
        if (*piVar10 != iVar1) {
          bVar5 = *piVar10 < iVar1;
        }
      } while (!bVar5);
      if (piVar10 < piVar13) break;
      piVar13[0] = -1;
      piVar13[1] = -1;
      iVar6 = iVar6 + 1;
      *piVar13 = *piVar10;
      piVar9[3] = piVar16[-1];
      *piVar10 = iVar2;
      piVar16[-1] = uVar3;
      if (piVar15 == piVar13) {
        uStack_218 = uStack_228;
        local_220 = local_230;
        piVar14 = piVar9 + 4;
        piVar15 = piVar10;
      }
    }
    if (piVar13 != piVar15) goto LAB_00b4004c;
  }
  else {
LAB_00b3ff44:
    piVar13 = piVar13 + 2;
    if (piVar13 != piVar15) {
LAB_00b4004c:
      iVar1 = *piVar13;
      uVar3 = piVar13[1];
      bVar5 = (uint)piVar15[1] < uVar3;
      if (*piVar15 != iVar1) {
        bVar5 = *piVar15 < iVar1;
      }
      if (bVar5) {
        piVar13[0] = -1;
        piVar13[1] = -1;
        iVar6 = iVar6 + 1;
        *piVar13 = *piVar15;
        piVar13[1] = piVar15[1];
        *piVar15 = iVar1;
        piVar15[1] = uVar3;
      }
    }
  }
  if (iVar6 == 0) {
    local_360 = param_1[2];
    uStack_368 = param_1[1];
    local_370 = *param_1;
    local_390 = local_340;
    uStack_388 = uStack_338;
    local_380 = piVar13;
    uVar11 = FUN_00b40a3c(&local_370,&local_390,param_3);
    uStack_3a8 = uStack_338;
    local_3b0 = local_340;
    uStack_3c8 = param_2[1];
    local_3d0 = *param_2;
    local_3c0 = param_2[2];
    local_3a0 = piVar13 + 2;
    uVar7 = FUN_00b40a3c(&local_3b0,&local_3d0,param_3);
    if ((uVar7 & 1) != 0) {
      if ((uVar11 & 1) != 0) {
        return;
      }
      goto LAB_00b40184;
    }
    if ((uVar11 & 1) != 0) {
      param_1[2] = piVar13 + 2;
      param_1[1] = uStack_338;
      *param_1 = local_340;
      goto LAB_00b3fe18;
    }
  }
  if ((long)piVar13 - param_1[2] < param_2[2] - (long)piVar13) {
    local_3e0 = param_1[2];
    uStack_3e8 = param_1[1];
    local_3f0 = *param_1;
    uStack_408 = uStack_338;
    local_410 = local_340;
    local_400 = piVar13;
    FUN_00b3fdf0(&local_3f0,&local_410,param_3);
    param_1[2] = piVar13 + 2;
    param_1[1] = uStack_338;
    *param_1 = local_340;
    goto LAB_00b3fe18;
  }
  local_420 = piVar13 + 2;
  uStack_428 = uStack_338;
  local_430 = local_340;
  uStack_448 = param_2[1];
  local_450 = *param_2;
  local_440 = param_2[2];
  FUN_00b3fdf0(&local_430,&local_450,param_3);
LAB_00b40184:
  param_2[2] = piVar13;
  param_2[1] = uStack_338;
  *param_2 = local_340;
  goto LAB_00b3fe18;
}


// ==== 00b404bc  FUN_00b404bc  size=268

undefined8 FUN_00b404bc(long param_1,long param_2,long param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  
  piVar7 = *(int **)(param_2 + 0x10);
  piVar9 = *(int **)(param_1 + 0x10);
  piVar8 = *(int **)(param_3 + 0x10);
  iVar1 = *piVar7;
  uVar3 = piVar7[1];
  iVar2 = *piVar9;
  uVar4 = piVar9[1];
  bVar5 = uVar3 < uVar4;
  if (iVar1 != iVar2) {
    bVar5 = iVar1 < iVar2;
  }
  bVar6 = (uint)piVar8[1] < uVar3;
  if (*piVar8 != iVar1) {
    bVar6 = *piVar8 < iVar1;
  }
  if (bVar5) {
    piVar9[0] = -1;
    piVar9[1] = -1;
    if (bVar6) {
      *piVar9 = *piVar8;
      piVar9[1] = piVar8[1];
      *piVar8 = iVar2;
      piVar8[1] = uVar4;
      return 1;
    }
    *piVar9 = *piVar7;
    piVar9[1] = piVar7[1];
    *piVar7 = iVar2;
    piVar7[1] = uVar4;
    piVar7 = *(int **)(param_3 + 0x10);
    piVar8 = *(int **)(param_2 + 0x10);
  }
  else {
    if (!bVar6) {
      return 0;
    }
    piVar7[0] = -1;
    piVar7[1] = -1;
    *piVar7 = *piVar8;
    piVar7[1] = piVar8[1];
    *piVar8 = iVar1;
    piVar8[1] = uVar3;
    piVar7 = *(int **)(param_2 + 0x10);
    piVar8 = *(int **)(param_1 + 0x10);
  }
  iVar1 = *piVar8;
  uVar3 = piVar8[1];
  bVar5 = (uint)piVar7[1] < uVar3;
  if (*piVar7 != iVar1) {
    bVar5 = *piVar7 < iVar1;
  }
  if (bVar5) {
    piVar8[0] = -1;
    piVar8[1] = -1;
    *piVar8 = *piVar7;
    piVar8[1] = piVar7[1];
    *piVar7 = iVar1;
    piVar7[1] = uVar3;
    return 2;
  }
  return 1;
}


// ==== 00b405c8  FUN_00b405c8  size=356

ulong FUN_00b405c8(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,long param_4,
                  undefined8 param_5)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  ulong uVar5;
  int *piVar6;
  int *piVar7;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  local_40 = param_1[2];
  uStack_48 = param_1[1];
  local_50 = *param_1;
  local_60 = param_2[2];
  uStack_68 = param_2[1];
  local_70 = *param_2;
  local_80 = param_3[2];
  uStack_88 = param_3[1];
  local_90 = *param_3;
  uVar5 = FUN_00b404bc(&local_50,&local_70,&local_90,param_5);
  piVar6 = *(int **)(param_4 + 0x10);
  piVar7 = (int *)param_3[2];
  iVar1 = *piVar7;
  uVar2 = piVar7[1];
  bVar3 = (uint)piVar6[1] < uVar2;
  if (*piVar6 != iVar1) {
    bVar3 = *piVar6 < iVar1;
  }
  if (bVar3) {
    piVar7[0] = -1;
    piVar7[1] = -1;
    *piVar7 = *piVar6;
    piVar7[1] = piVar6[1];
    *piVar6 = iVar1;
    piVar6[1] = uVar2;
    piVar6 = (int *)param_3[2];
    piVar7 = (int *)param_2[2];
    iVar1 = *piVar7;
    uVar2 = piVar7[1];
    bVar3 = (uint)piVar6[1] < uVar2;
    if (*piVar6 != iVar1) {
      bVar3 = *piVar6 < iVar1;
    }
    iVar4 = (int)uVar5;
    if (bVar3) {
      piVar7[0] = -1;
      piVar7[1] = -1;
      *piVar7 = *piVar6;
      piVar7[1] = piVar6[1];
      *piVar6 = iVar1;
      piVar6[1] = uVar2;
      piVar6 = (int *)param_2[2];
      piVar7 = (int *)param_1[2];
      iVar1 = *piVar7;
      uVar2 = piVar7[1];
      bVar3 = (uint)piVar6[1] < uVar2;
      if (*piVar6 != iVar1) {
        bVar3 = *piVar6 < iVar1;
      }
      if (bVar3) {
        piVar7[0] = -1;
        piVar7[1] = -1;
        uVar5 = (ulong)(iVar4 + 3);
        *piVar7 = *piVar6;
        piVar7[1] = piVar6[1];
        *piVar6 = iVar1;
        piVar6[1] = uVar2;
      }
      else {
        uVar5 = (ulong)(iVar4 + 2);
      }
    }
    else {
      uVar5 = (ulong)(iVar4 + 1);
    }
  }
  return uVar5;
}


// ==== 00b4072c  FUN_00b4072c  size=460

ulong FUN_00b4072c(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                  long param_5,undefined8 param_6)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  ulong uVar5;
  int *piVar6;
  int *piVar7;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  local_40 = param_1[2];
  uStack_48 = param_1[1];
  local_50 = *param_1;
  local_60 = param_2[2];
  uStack_68 = param_2[1];
  local_70 = *param_2;
  local_80 = param_3[2];
  uStack_88 = param_3[1];
  local_90 = *param_3;
  local_a0 = param_4[2];
  uStack_a8 = param_4[1];
  local_b0 = *param_4;
  uVar5 = FUN_00b405c8(&local_50,&local_70,&local_90,&local_b0,param_6);
  piVar6 = *(int **)(param_5 + 0x10);
  piVar7 = (int *)param_4[2];
  iVar1 = *piVar7;
  uVar2 = piVar7[1];
  bVar3 = (uint)piVar6[1] < uVar2;
  if (*piVar6 != iVar1) {
    bVar3 = *piVar6 < iVar1;
  }
  if (bVar3) {
    piVar7[0] = -1;
    piVar7[1] = -1;
    *piVar7 = *piVar6;
    piVar7[1] = piVar6[1];
    *piVar6 = iVar1;
    piVar6[1] = uVar2;
    piVar6 = (int *)param_4[2];
    piVar7 = (int *)param_3[2];
    iVar1 = *piVar7;
    uVar2 = piVar7[1];
    bVar3 = (uint)piVar6[1] < uVar2;
    if (*piVar6 != iVar1) {
      bVar3 = *piVar6 < iVar1;
    }
    iVar4 = (int)uVar5;
    if (bVar3) {
      piVar7[0] = -1;
      piVar7[1] = -1;
      *piVar7 = *piVar6;
      piVar7[1] = piVar6[1];
      *piVar6 = iVar1;
      piVar6[1] = uVar2;
      piVar6 = (int *)param_3[2];
      piVar7 = (int *)param_2[2];
      iVar1 = *piVar7;
      uVar2 = piVar7[1];
      bVar3 = (uint)piVar6[1] < uVar2;
      if (*piVar6 != iVar1) {
        bVar3 = *piVar6 < iVar1;
      }
      if (bVar3) {
        piVar7[0] = -1;
        piVar7[1] = -1;
        *piVar7 = *piVar6;
        piVar7[1] = piVar6[1];
        *piVar6 = iVar1;
        piVar6[1] = uVar2;
        piVar6 = (int *)param_2[2];
        piVar7 = (int *)param_1[2];
        iVar1 = *piVar7;
        uVar2 = piVar7[1];
        bVar3 = (uint)piVar6[1] < uVar2;
        if (*piVar6 != iVar1) {
          bVar3 = *piVar6 < iVar1;
        }
        if (bVar3) {
          piVar7[0] = -1;
          piVar7[1] = -1;
          uVar5 = (ulong)(iVar4 + 4);
          *piVar7 = *piVar6;
          piVar7[1] = piVar6[1];
          *piVar6 = iVar1;
          piVar6[1] = uVar2;
        }
        else {
          uVar5 = (ulong)(iVar4 + 3);
        }
      }
      else {
        uVar5 = (ulong)(iVar4 + 2);
      }
    }
    else {
      uVar5 = (ulong)(iVar4 + 1);
    }
  }
  return uVar5;
}


// ==== 00b408f8  FUN_00b408f8  size=324

void FUN_00b408f8(undefined8 *param_1,long param_2,undefined8 param_3)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  long lVar9;
  undefined8 local_a0;
  undefined8 uStack_98;
  int *local_90;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_70;
  undefined8 local_60;
  undefined8 uStack_58;
  long local_50;
  undefined8 local_40;
  undefined8 uStack_38;
  
  uStack_98 = param_1[1];
  local_a0 = *param_1;
  lVar9 = param_1[2];
  uStack_58 = param_1[1];
  local_60 = *param_1;
  uStack_78 = param_1[1];
  local_80 = *param_1;
  piVar8 = (int *)(lVar9 + 0x10);
  local_70 = param_1[2] + 8;
  local_90 = piVar8;
  local_50 = lVar9;
  local_40 = local_a0;
  uStack_38 = uStack_98;
  FUN_00b404bc(&local_60,&local_80,&local_a0,param_3);
  piVar5 = *(int **)(param_2 + 0x10);
  piVar6 = (int *)(lVar9 + 0x18);
  if ((int *)(lVar9 + 0x18) != piVar5) {
    do {
      piVar4 = piVar6;
      uVar1 = piVar4[1];
      iVar2 = *piVar4;
      bVar3 = uVar1 < (uint)piVar8[1];
      if (iVar2 != *piVar8) {
        bVar3 = iVar2 < *piVar8;
      }
      if (bVar3) {
        piVar4[0] = -1;
        piVar4[1] = -1;
        iVar7 = *piVar8;
        piVar8 = piVar4;
        do {
          piVar6 = piVar8;
          *piVar6 = iVar7;
          piVar6[1] = piVar6[-1];
          piVar8 = piVar6 + -2;
          piVar8[0] = -1;
          piVar8[1] = -1;
          if (piVar8 == (int *)param_1[2]) break;
          iVar7 = piVar6[-4];
          bVar3 = uVar1 < (uint)piVar6[-3];
          if (iVar2 != iVar7) {
            bVar3 = iVar2 < iVar7;
          }
        } while (bVar3);
        piVar6[-2] = iVar2;
        piVar6[-1] = uVar1;
        piVar5 = *(int **)(param_2 + 0x10);
      }
      piVar6 = piVar4 + 2;
      piVar8 = piVar4;
    } while (piVar4 + 2 != piVar5);
  }
  return;
}


// ==== 00b40a3c  FUN_00b40a3c  size=848

uint FUN_00b40a3c(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int *extraout_x9;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  long lVar11;
  undefined8 local_220;
  undefined8 uStack_218;
  int *local_210;
  undefined8 local_200;
  undefined8 uStack_1f8;
  long local_1f0;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  long local_1a0;
  undefined8 local_190;
  undefined8 uStack_188;
  long local_180;
  undefined8 local_170;
  undefined8 uStack_168;
  long local_160;
  undefined8 local_150;
  undefined8 uStack_148;
  long local_140;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 local_110;
  undefined8 uStack_108;
  long local_100;
  undefined8 local_f0;
  undefined8 uStack_e8;
  long local_e0;
  undefined8 local_d0;
  undefined8 uStack_c8;
  long local_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 local_90;
  undefined8 uStack_88;
  long local_80;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_60;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  local_1a0 = param_2[2];
  lVar11 = param_1[2];
  uVar4 = 1;
  switch(local_1a0 - lVar11 >> 3) {
  case 0:
  case 1:
    break;
  case 2:
    param_2[2] = local_1a0 + -8;
    piVar6 = (int *)param_1[2];
    iVar3 = *piVar6;
    uVar4 = piVar6[1];
    bVar2 = *(uint *)(local_1a0 + -4) < uVar4;
    if (*(int *)(local_1a0 + -8) != iVar3) {
      bVar2 = *(int *)(local_1a0 + -8) < iVar3;
    }
    if (bVar2) {
      piVar6[0] = -1;
      piVar6[1] = -1;
      *piVar6 = *(int *)(local_1a0 + -8);
      piVar6[1] = *(int *)(local_1a0 + -4);
      *(int *)(local_1a0 + -8) = iVar3;
      *(uint *)(local_1a0 + -4) = uVar4;
      uVar4 = 1;
    }
    else {
      uVar4 = 1;
    }
    break;
  case 3:
    local_40 = param_1[2];
    uStack_48 = param_1[1];
    local_50 = *param_1;
    local_80 = local_1a0 + -8;
    uStack_68 = param_1[1];
    local_70 = *param_1;
    local_60 = param_1[2] + 8;
    uStack_88 = param_2[1];
    local_90 = *param_2;
    param_2[2] = local_80;
    FUN_00b404bc(&local_50,&local_70,&local_90,param_3);
    uVar4 = 1;
    break;
  case 4:
    local_a0 = param_1[2];
    uStack_a8 = param_1[1];
    local_b0 = *param_1;
    local_100 = local_1a0 + -8;
    uStack_c8 = param_1[1];
    local_d0 = *param_1;
    local_c0 = param_1[2] + 8;
    uStack_e8 = param_1[1];
    local_f0 = *param_1;
    local_e0 = param_1[2] + 0x10;
    uStack_108 = param_2[1];
    local_110 = *param_2;
    param_2[2] = local_100;
    FUN_00b405c8(&local_b0,&local_d0,&local_f0,&local_110,param_3);
    uVar4 = 1;
    break;
  case 5:
    local_120 = param_1[2];
    uStack_128 = param_1[1];
    local_130 = *param_1;
    local_1a0 = local_1a0 + -8;
    uStack_148 = param_1[1];
    local_150 = *param_1;
    local_140 = param_1[2] + 8;
    uStack_168 = param_1[1];
    local_170 = *param_1;
    local_160 = param_1[2] + 0x10;
    uStack_188 = param_1[1];
    local_190 = *param_1;
    local_180 = param_1[2] + 0x18;
    uStack_1a8 = param_2[1];
    local_1b0 = *param_2;
    param_2[2] = local_1a0;
    FUN_00b4072c(&local_130,&local_150,&local_170,&local_190,&local_1b0);
    uVar4 = 1;
    break;
  default:
    uStack_218 = param_1[1];
    local_220 = *param_1;
    local_1d0 = param_1[2];
    uStack_1d8 = param_1[1];
    local_1e0 = *param_1;
    uStack_1f8 = param_1[1];
    local_200 = *param_1;
    local_1f0 = param_1[2] + 8;
    local_210 = (int *)(lVar11 + 0x10);
    local_1c0 = local_220;
    uStack_1b8 = uStack_218;
    FUN_00b404bc(&local_1e0,&local_200,&local_220,param_3);
    piVar7 = (int *)param_2[2];
    piVar6 = extraout_x9;
    if ((int *)(lVar11 + 0x18) != piVar7) {
      iVar3 = 0;
      piVar8 = (int *)(lVar11 + 0x18);
      piVar10 = (int *)(lVar11 + 0x10);
      do {
        piVar6 = piVar8;
        uVar4 = piVar6[1];
        iVar1 = *piVar6;
        bVar2 = uVar4 < (uint)piVar10[1];
        if (iVar1 != *piVar10) {
          bVar2 = iVar1 < *piVar10;
        }
        if (bVar2) {
          piVar6[0] = -1;
          piVar6[1] = -1;
          iVar9 = *piVar10;
          piVar7 = piVar6;
          do {
            piVar8 = piVar7;
            *piVar8 = iVar9;
            piVar8[1] = piVar8[-1];
            piVar7 = piVar8 + -2;
            piVar7[0] = -1;
            piVar7[1] = -1;
            if (piVar7 == (int *)param_1[2]) break;
            iVar9 = piVar8[-4];
            bVar2 = uVar4 < (uint)piVar8[-3];
            if (iVar1 != iVar9) {
              bVar2 = iVar1 < iVar9;
            }
          } while (bVar2);
          iVar3 = iVar3 + 1;
          piVar8[-2] = iVar1;
          piVar8[-1] = uVar4;
          if (iVar3 == 8) {
            uVar4 = 0;
            uVar5 = (uint)(piVar6 + 2 == (int *)param_2[2]);
            goto LAB_00b40d70;
          }
          piVar7 = (int *)param_2[2];
        }
        piVar8 = piVar6 + 2;
        piVar10 = piVar6;
      } while (piVar6 + 2 != piVar7);
    }
    uVar5 = (uint)piVar6;
    uVar4 = 1;
LAB_00b40d70:
    uVar4 = uVar4 | uVar5;
  }
  return uVar4 & 1;
}


// ==== 00b40d8c  FUN_00b40d8c  size=132

void FUN_00b40d8c(undefined8 *param_1,undefined8 *param_2)

{
  void *local_80;
  void *local_78;
  undefined8 local_70;
  void *local_68;
  void *local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  
  local_68 = (void *)0x0;
  local_60 = (void *)0x0;
  local_58 = 0;
  local_80 = (void *)0x0;
  local_78 = (void *)0x0;
  local_70 = 0;
  local_20 = param_1[2];
  uStack_28 = param_1[1];
  local_30 = *param_1;
  uStack_48 = param_2[1];
  local_50 = *param_2;
  local_40 = param_2[2];
                    /* try { // try from 00b40dcc to 00b40de3 has its CatchHandler @ 00b40e10 */
  FUN_00b3dfd0(&local_68,&local_80,&local_30,&local_50,0);
  if (local_80 != (void *)0x0) {
    local_78 = local_80;
    free(local_80);
  }
  if (local_68 != (void *)0x0) {
    local_60 = local_68;
    free(local_68);
  }
  return;
}


// ==== 00b40e50  FUN_00b40e50  size=204

void FUN_00b40e50(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  long lVar2;
  undefined1 auStack_48 [8];
  long local_40;
  char local_38;
  undefined8 local_28;
  
  local_40 = param_2 + 0x18;
  local_38 = '\x01';
  FUN_01910b30();
                    /* try { // try from 00b40e7c to 00b40e87 has its CatchHandler @ 00b40f04 */
  FUN_018f5960(param_2,&local_40);
  local_28 = 0;
  lVar2 = *(long *)(param_2 + 0x10);
  FUN_018f5594(&local_28);
  if (lVar2 == 0) {
    *param_1 = *(undefined8 *)(param_2 + 0x78);
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 0x80);
    FUN_00ed6de4(param_1 + 2,param_2 + 0x88);
    if (local_38 != '\0') {
      FUN_01910b6c(local_40);
    }
    return;
  }
  FUN_018f559c(auStack_48,(long *)(param_2 + 0x10));
                    /* try { // try from 00b40eec to 00b40ef3 has its CatchHandler @ 00b40ef4 */
  uVar1 = FUN_018f560c(auStack_48);
                    /* catch() { ... } // from try @ 00b40eec with catch @ 00b40ef4 */
  FUN_018f5594(auStack_48);
  if (local_38 != '\0') {
    FUN_01910b6c(local_40);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar1);
}


// ==== 00b40f20  FUN_00b40f20  size=312

void FUN_00b40f20(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *__ptr;
  long lVar3;
  ulong uVar4;
  undefined8 *__ptr_00;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  
  lVar5 = param_1[1] - *param_1 >> 5;
  uVar1 = lVar5 + 1;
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
  lVar6 = lVar3 + lVar5 * 0x20;
  lVar3 = lVar3 + uVar1 * 0x20;
  FUN_00ec9e54(lVar6,param_2);
  __ptr_00 = (undefined8 *)*param_1;
  puVar7 = (undefined8 *)param_1[1];
  lVar5 = lVar6 + 0x20;
  if (puVar7 == __ptr_00) {
    *param_1 = lVar6;
    param_1[1] = lVar5;
    param_1[2] = lVar3;
  }
  else {
    do {
      lVar6 = lVar6 + -0x20;
      puVar7 = puVar7 + -4;
      FUN_00ec9e54(lVar6,puVar7);
    } while (__ptr_00 != puVar7);
    __ptr_00 = (undefined8 *)*param_1;
    puVar7 = (undefined8 *)param_1[1];
    *param_1 = lVar6;
    param_1[1] = lVar5;
    param_1[2] = lVar3;
    while (puVar2 = puVar7, puVar2 != __ptr_00) {
      puVar7 = puVar2 + -4;
      __ptr = (void *)*puVar7;
      if (__ptr != (void *)0x0) {
        puVar2[-3] = __ptr;
        free(__ptr);
      }
    }
  }
  if (__ptr_00 == (undefined8 *)0x0) {
    return;
  }
  free(__ptr_00);
  return;
}


// ==== 00b41058  FUN_00b41058  size=292

void FUN_00b41058(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  void *__ptr;
  void *pvVar6;
  
  lVar4 = param_1[1] - *param_1 >> 3;
  uVar1 = lVar4 * -0x5555555555555555 + 1;
  if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar2 = param_1[2] - *param_1 >> 3;
  uVar3 = lVar2 * 0x5555555555555556;
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (0x555555555555554 < (ulong)(lVar2 * -0x5555555555555555)) {
    uVar1 = 0xaaaaaaaaaaaaaaa;
  }
  if (uVar1 == 0) {
    lVar2 = 0;
  }
  else {
    if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar2 = FUN_0068b3fc(uVar1 * 0x18);
  }
  lVar5 = lVar2 + lVar4 * 8;
  FUN_00f1f5dc(lVar5,param_2);
  __ptr = (void *)*param_1;
  pvVar6 = (void *)param_1[1];
  lVar4 = lVar5 + 0x18;
  if (pvVar6 != __ptr) {
    do {
      lVar5 = lVar5 + -0x18;
      pvVar6 = (void *)((long)pvVar6 + -0x18);
      FUN_00f1f5dc(lVar5,pvVar6);
    } while (__ptr != pvVar6);
    __ptr = (void *)*param_1;
  }
  *param_1 = lVar5;
  param_1[1] = lVar4;
  param_1[2] = lVar2 + uVar1 * 0x18;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 00b4117c  FUN_00b4117c  size=248

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b4117c(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 *param_5)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_128;
  undefined8 *local_120;
  undefined *puStack_118;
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
  
  puStack_118 = PTR_FUN_0199d200;
  puVar2 = PTR_DAT_01997348;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_128 = *param_5;
  local_f0 = &local_e8;
  *param_5 = 0xffffffffffffffff;
  local_120 = &local_128;
  local_e8 = puVar2 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00b41204 to 00b4122f has its CatchHandler @ 00b41274 */
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xf,&local_120,0);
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


// ==== 00b41294  FUN_00b41294  size=144

void FUN_00b41294(undefined8 param_1,long *param_2,undefined8 *param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  local_60 = 0xffffffff00000000;
  local_40 = 0;
  uStack_28 = 0;
  uStack_58 = 0x100000020000000;
  local_50 = 0;
  local_48 = 0;
  uStack_38 = 0;
  local_30 = 0;
  lVar2 = FUN_006c3a80(&local_60);
  lVar1 = *param_2;
  *param_2 = lVar2;
  param_2[1] = (lVar1 - lVar2) + param_2[1];
  uVar3 = FUN_00b41324(&local_60,param_1,param_3);
  *param_3 = uVar3;
  return;
}


// ==== 00b41324  FUN_00b41324  size=624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00b41324(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  int iVar7;
  ulong uVar8;
  undefined8 local_2e0;
  ulong uStack_2d8;
  undefined8 local_2d0;
  ulong uStack_2c8;
  undefined8 local_2c0;
  undefined8 local_2b8;
  ulong local_2b0;
  undefined8 uStack_2a8;
  undefined *local_298;
  undefined1 *local_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined1 auStack_278 [504];
  undefined8 local_80;
  undefined8 uStack_78;
  uint local_70;
  long local_58;
  
  puVar3 = PTR_DAT_01997380;
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_298 = PTR_DAT_01997380 + 0x10;
  uStack_280 = _UNK_00416128;
  local_288 = _DAT_00416120;
                    /* try { // try from 00b41378 to 00b4137f has its CatchHandler @ 00b41594 */
  local_290 = auStack_278;
  FUN_00b415bc(&local_298,param_2,param_3[3]);
  uVar6 = local_288;
  puVar4 = local_290;
  if ((*(int *)(param_1 + 2) == 0) && (*(int *)(param_1 + 5) == 0)) {
    if ((*(byte *)(param_1 + 1) & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(&local_2e0,"invalid type specifier");
    }
    uVar6 = FUN_0069b3f0(*param_3,local_290,local_288,param_1);
    goto LAB_00b41524;
  }
  uStack_2d8 = param_1[1];
  local_2e0 = *param_1;
  uStack_2c8 = param_1[3];
  local_2d0 = param_1[2];
  local_2b8 = param_1[5];
  local_2c0 = param_1[4];
  uStack_2a8 = param_1[7];
  local_2b0 = param_1[6];
  if ((int)local_2d0 == 2) {
                    /* try { // try from 00b413fc to 00b4158f has its CatchHandler @ 00b41598 */
    FUN_006b1538(&local_80,param_3,uStack_2c8,local_2c0);
    uVar5 = FUN_00698644(&local_80);
LAB_00b41464:
    local_2e0 = CONCAT44(local_2e0._4_4_,uVar5);
  }
  else if ((int)local_2d0 == 1) {
    local_70 = 0;
    uVar8 = param_3[1];
    iVar7 = (int)uStack_2c8;
    if ((long)uVar8 < 0) {
      if (iVar7 < (int)uVar8) {
        puVar1 = (undefined8 *)(param_3[2] + ((long)(uStack_2c8 << 0x20) >> 0x1b));
        local_70 = *(uint *)(puVar1 + 2);
        uStack_78 = puVar1[1];
        local_80 = *puVar1;
      }
    }
    else if ((iVar7 < 0xf) &&
            (uVar8 = uVar8 >> ((ulong)(uint)(iVar7 << 2) & 0x3f), local_70 = (uint)uVar8 & 0xf,
            (uVar8 & 0xf) != 0)) {
      puVar1 = (undefined8 *)
               (param_3[2] +
               (-(uStack_2c8 >> 0x1f & 1) & 0xfffffff000000000 | (uStack_2c8 & 0xffffffff) << 4));
      uStack_78 = puVar1[1];
      local_80 = *puVar1;
    }
    uVar5 = FUN_00698644(&local_80);
    goto LAB_00b41464;
  }
  if ((int)local_2b8 == 2) {
    FUN_006b1538(&local_80,param_3,local_2b0,uStack_2a8);
    uVar5 = FUN_00698a8c(&local_80);
LAB_00b41500:
    local_2e0 = CONCAT44(uVar5,(undefined4)local_2e0);
  }
  else if ((int)local_2b8 == 1) {
    local_70 = 0;
    uVar8 = param_3[1];
    iVar7 = (int)local_2b0;
    if ((long)uVar8 < 0) {
      if (iVar7 < (int)uVar8) {
        puVar1 = (undefined8 *)(param_3[2] + ((long)(local_2b0 << 0x20) >> 0x1b));
        local_70 = *(uint *)(puVar1 + 2);
        uStack_78 = puVar1[1];
        local_80 = *puVar1;
      }
    }
    else if ((iVar7 < 0xf) &&
            (uVar8 = uVar8 >> ((ulong)(uint)(iVar7 << 2) & 0x3f), local_70 = (uint)uVar8 & 0xf,
            (uVar8 & 0xf) != 0)) {
      puVar1 = (undefined8 *)
               (param_3[2] +
               (-(local_2b0 >> 0x1f & 1) & 0xfffffff000000000 | (local_2b0 & 0xffffffff) << 4));
      uStack_78 = puVar1[1];
      local_80 = *puVar1;
    }
    uVar5 = FUN_00698a8c(&local_80);
    goto LAB_00b41500;
  }
  if ((uStack_2d8 & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(&local_80,"invalid type specifier");
  }
  uVar6 = FUN_0069b3f0(*param_3,puVar4,uVar6,&local_2e0);
LAB_00b41524:
  local_298 = puVar3 + 0x10;
  if (local_290 != auStack_278) {
    free(local_290);
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar6;
}


// ==== 00b415bc  FUN_00b415bc  size=480

void FUN_00b415bc(undefined8 *param_1,int *param_2,long param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  undefined1 auStack_140 [8];
  undefined1 auStack_138 [8];
  undefined *local_130;
  undefined *apuStack_128 [3];
  undefined4 auStack_110 [2];
  undefined8 local_108 [13];
  undefined8 local_a0;
  undefined4 local_98;
  undefined *local_90 [8];
  undefined8 *local_50;
  long local_48;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  
  local_48 = param_3;
  FUN_018f6ed4(local_90);
  local_90[0] = PTR_DAT_01997cc0 + 0x10;
  local_130 = PTR_DAT_01997cc8 + 0x18;
  apuStack_128[0] = PTR_DAT_01997cc8 + 0x40;
                    /* try { // try from 00b41614 to 00b4161f has its CatchHandler @ 00b417c0 */
  local_50 = param_1;
  FUN_018f68dc(apuStack_128,local_90);
  local_a0 = 0;
  local_98 = 0xffffffff;
  if (param_3 != 0) {
    lVar5 = *(long *)(local_130 + -0x18);
                    /* try { // try from 00b41638 to 00b41643 has its CatchHandler @ 00b417a4 */
    FUN_01881648(auStack_140,&local_48);
    lVar3 = (long)apuStack_128 + lVar5 + -8;
                    /* try { // try from 00b4164c to 00b41657 has its CatchHandler @ 00b4179c */
    FUN_018f668c(auStack_138,lVar3);
                    /* try { // try from 00b41658 to 00b4168b has its CatchHandler @ 00b417a8 */
    FUN_018f6604(auStack_38,lVar3,auStack_140);
    FUN_0190cce0(auStack_38);
    plVar6 = *(long **)((long)local_108 + lVar5);
    if (plVar6 != (long *)0x0) {
      (**(code **)(*plVar6 + 0x10))(plVar6,auStack_140);
      FUN_0190cccc(auStack_40,plVar6 + 1);
      FUN_0190cce8(plVar6 + 1,auStack_140);
      FUN_0190cce0(auStack_40);
    }
    FUN_0190cce0(auStack_138);
    FUN_0190cce0(auStack_140);
  }
  if (*param_2 == -1) {
    FUN_01910e40(&local_130,&DAT_003af415,8);
  }
  else {
                    /* try { // try from 00b416cc to 00b41767 has its CatchHandler @ 00b417d0 */
    uVar2 = FUN_01910e40(&local_130,&DAT_003b02b5,3);
    uVar2 = FUN_018f8e88(uVar2,*param_2);
    uVar2 = FUN_01910e40(uVar2,", ",2);
    uVar2 = FUN_018f9028(uVar2,param_2[1]);
    FUN_01910e40(uVar2,"]",1);
  }
  lVar3 = *(long *)(local_130 + -0x18);
  *(undefined4 *)((long)auStack_110 + lVar3 + 4) = 5;
  FUN_018f6838((long)apuStack_128 + lVar3 + -8,*(undefined4 *)((long)auStack_110 + lVar3));
  uVar1 = param_1[2];
  uVar4 = param_1[3];
  if (uVar4 < uVar1) {
    (**(code **)*param_1)(param_1,uVar1);
    uVar4 = param_1[3];
  }
  if (uVar1 <= uVar4) {
    uVar4 = uVar1;
  }
  param_1[2] = uVar4;
  FUN_018f88b8(&local_130);
  FUN_018f6ec0(local_90);
  return;
}


// ==== 00b417ec  FUN_00b417ec  size=384

void FUN_00b417ec(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *pvVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *__ptr;
  long lVar6;
  long lVar7;
  void *pvVar8;
  undefined8 *puVar9;
  void *pvVar10;
  void *pvVar11;
  
  lVar6 = param_1[1] - *param_1 >> 5;
  uVar1 = lVar6 + 1;
  if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar4 = param_1[2] - *param_1;
  uVar5 = lVar4 >> 4;
  if (uVar1 <= uVar5) {
    uVar1 = uVar5;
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
  lVar7 = lVar4 + lVar6 * 0x20;
  lVar4 = lVar4 + uVar1 * 0x20;
  FUN_00ec9e54(lVar7,param_2);
  __ptr = (undefined8 *)*param_1;
  puVar9 = (undefined8 *)param_1[1];
  lVar6 = lVar7 + 0x20;
  if (puVar9 == __ptr) {
    *param_1 = lVar7;
    param_1[1] = lVar6;
    param_1[2] = lVar4;
  }
  else {
    do {
      lVar7 = lVar7 + -0x20;
      puVar9 = puVar9 + -4;
      FUN_00ec9e54(lVar7,puVar9);
    } while (__ptr != puVar9);
    __ptr = (undefined8 *)*param_1;
    puVar9 = (undefined8 *)param_1[1];
    *param_1 = lVar7;
    param_1[1] = lVar6;
    param_1[2] = lVar4;
    while (puVar2 = puVar9, puVar2 != __ptr) {
      puVar9 = puVar2 + -4;
      pvVar8 = (void *)*puVar9;
      if (pvVar8 != (void *)0x0) {
        pvVar3 = pvVar8;
        pvVar10 = (void *)puVar2[-3];
        if ((void *)puVar2[-3] != pvVar8) {
          do {
            pvVar3 = *(void **)((long)pvVar10 + -0x80);
            if (pvVar3 != (void *)0x0) {
              *(void **)((long)pvVar10 + -0x78) = pvVar3;
              free(pvVar3);
            }
            pvVar3 = *(void **)((long)pvVar10 + -0x98);
            pvVar11 = (void *)((long)pvVar10 + -0xa0);
            if (pvVar3 != (void *)0x0) {
              *(void **)((long)pvVar10 + -0x90) = pvVar3;
              free(pvVar3);
            }
            pvVar10 = pvVar11;
          } while (pvVar8 != pvVar11);
          pvVar3 = (void *)*puVar9;
        }
        puVar2[-3] = pvVar8;
        free(pvVar3);
      }
    }
  }
  if (__ptr == (undefined8 *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00b4196c  FUN_00b4196c  size=352

void FUN_00b4196c(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *__ptr;
  long lVar3;
  ulong uVar4;
  undefined8 *__ptr_00;
  void *pvVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  void *pvVar9;
  
  lVar6 = param_1[1] - *param_1 >> 5;
  uVar1 = lVar6 + 1;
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
  lVar3 = lVar3 + uVar1 * 0x20;
  FUN_00ec9e54(lVar7,param_2);
  __ptr_00 = (undefined8 *)*param_1;
  puVar8 = (undefined8 *)param_1[1];
  lVar6 = lVar7 + 0x20;
  if (puVar8 == __ptr_00) {
    *param_1 = lVar7;
    param_1[1] = lVar6;
    param_1[2] = lVar3;
  }
  else {
    do {
      lVar7 = lVar7 + -0x20;
      puVar8 = puVar8 + -4;
      FUN_00ec9e54(lVar7,puVar8);
    } while (__ptr_00 != puVar8);
    __ptr_00 = (undefined8 *)*param_1;
    puVar8 = (undefined8 *)param_1[1];
    *param_1 = lVar7;
    param_1[1] = lVar6;
    param_1[2] = lVar3;
    while (puVar2 = puVar8, puVar2 != __ptr_00) {
      puVar8 = puVar2 + -4;
      pvVar9 = (void *)*puVar8;
      if (pvVar9 != (void *)0x0) {
        pvVar5 = (void *)puVar2[-3];
        __ptr = pvVar9;
        if (pvVar5 != pvVar9) {
          do {
            pvVar5 = (void *)((long)pvVar5 + -0x90);
            FUN_0068f824(pvVar5);
          } while (pvVar9 != pvVar5);
          __ptr = (void *)*puVar8;
        }
        puVar2[-3] = pvVar9;
        free(__ptr);
      }
    }
  }
  if (__ptr_00 == (undefined8 *)0x0) {
    return;
  }
  free(__ptr_00);
  return;
}


// ==== 00b41acc  FUN_00b41acc  size=372

void FUN_00b41acc(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  byte *pbVar4;
  ulong uVar5;
  undefined8 *__ptr;
  long lVar6;
  long lVar7;
  byte *pbVar8;
  undefined8 *puVar9;
  byte *pbVar10;
  
  lVar6 = param_1[1] - *param_1 >> 5;
  uVar1 = lVar6 + 1;
  if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar3 = param_1[2] - *param_1;
  uVar5 = lVar3 >> 4;
  if (uVar1 <= uVar5) {
    uVar1 = uVar5;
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
  lVar3 = lVar3 + uVar1 * 0x20;
  FUN_00ec9e54(lVar7,param_2);
  __ptr = (undefined8 *)*param_1;
  puVar9 = (undefined8 *)param_1[1];
  lVar6 = lVar7 + 0x20;
  if (puVar9 == __ptr) {
    *param_1 = lVar7;
    param_1[1] = lVar6;
    param_1[2] = lVar3;
  }
  else {
    do {
      lVar7 = lVar7 + -0x20;
      puVar9 = puVar9 + -4;
      FUN_00ec9e54(lVar7,puVar9);
    } while (__ptr != puVar9);
    __ptr = (undefined8 *)*param_1;
    puVar9 = (undefined8 *)param_1[1];
    *param_1 = lVar7;
    param_1[1] = lVar6;
    param_1[2] = lVar3;
    while (puVar2 = puVar9, puVar2 != __ptr) {
      puVar9 = puVar2 + -4;
      pbVar8 = (byte *)*puVar9;
      if (pbVar8 != (byte *)0x0) {
        pbVar4 = (byte *)puVar2[-3];
        pbVar10 = pbVar8;
        if (pbVar4 != pbVar8) {
          do {
            pbVar10 = pbVar4 + -0x20;
            if ((*pbVar10 & 1) != 0) {
              free(*(void **)(pbVar4 + -0x10));
            }
            pbVar4 = pbVar10;
          } while (pbVar8 != pbVar10);
          pbVar10 = (byte *)*puVar9;
        }
        puVar2[-3] = pbVar8;
        free(pbVar10);
      }
    }
  }
  if (__ptr == (undefined8 *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00b41c40  FUN_00b41c40  size=300

void FUN_00b41c40(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  void *__ptr;
  void *pvVar6;
  
  lVar4 = param_1[1] - *param_1 >> 4;
  uVar1 = lVar4 * -0x3333333333333333 + 1;
  if (0x333333333333333 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar2 = param_1[2] - *param_1 >> 4;
  uVar3 = lVar2 * -0x6666666666666666;
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (0x199999999999998 < (ulong)(lVar2 * -0x3333333333333333)) {
    uVar1 = 0x333333333333333;
  }
  if (uVar1 == 0) {
    lVar2 = 0;
  }
  else {
    if (0x333333333333333 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar2 = FUN_0068b3fc(uVar1 * 0x50);
  }
  lVar5 = lVar2 + lVar4 * 0x10;
                    /* try { // try from 00b41cdc to 00b41ce7 has its CatchHandler @ 00b41d6c */
  FUN_00ec75f8(lVar5,param_2);
  __ptr = (void *)*param_1;
  pvVar6 = (void *)param_1[1];
  lVar4 = lVar5 + 0x50;
  if (pvVar6 != __ptr) {
    do {
      lVar5 = lVar5 + -0x50;
      pvVar6 = (void *)((long)pvVar6 + -0x50);
      FUN_00ec75f8(lVar5,pvVar6);
    } while (__ptr != pvVar6);
    __ptr = (void *)*param_1;
  }
  *param_1 = lVar5;
  param_1[1] = lVar4;
  param_1[2] = lVar2 + uVar1 * 0x50;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 00b41d84  FUN_00b41d84  size=256

void FUN_00b41d84(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  void *__ptr;
  void *pvVar6;
  
  lVar4 = param_1[1] - *param_1 >> 6;
  uVar1 = lVar4 + 1;
  if (uVar1 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar2 = param_1[2] - *param_1;
  uVar3 = lVar2 >> 5;
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (0x1fffffffffffffe < (ulong)(lVar2 >> 6)) {
    uVar1 = 0x3ffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar2 = 0;
  }
  else {
    if (uVar1 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar2 = FUN_0068b3fc(uVar1 << 6);
  }
  lVar5 = lVar2 + lVar4 * 0x40;
  FUN_00ef5ec4(lVar5,param_2);
  __ptr = (void *)*param_1;
  pvVar6 = (void *)param_1[1];
  lVar4 = lVar5 + 0x40;
  if (pvVar6 != __ptr) {
    do {
      lVar5 = lVar5 + -0x40;
      pvVar6 = (void *)((long)pvVar6 + -0x40);
      FUN_00ef5ec4(lVar5,pvVar6);
    } while (__ptr != pvVar6);
    __ptr = (void *)*param_1;
  }
  *param_1 = lVar5;
  param_1[1] = lVar4;
  param_1[2] = lVar2 + uVar1 * 0x40;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 00b41e84  FUN_00b41e84  size=340

void FUN_00b41e84(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  void *__ptr;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  
  lVar4 = param_1[1] - *param_1 >> 5;
  uVar1 = lVar4 * -0x5555555555555555 + 1;
  if (0x2aaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar2 = param_1[2] - *param_1 >> 5;
  uVar3 = lVar2 * 0x5555555555555556;
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (0x155555555555554 < (ulong)(lVar2 * -0x5555555555555555)) {
    uVar1 = 0x2aaaaaaaaaaaaaa;
  }
  if (uVar1 == 0) {
    lVar2 = 0;
  }
  else {
    if (0x2aaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar2 = FUN_0068b3fc(uVar1 * 0x60);
  }
  lVar5 = lVar2 + lVar4 * 0x20;
                    /* try { // try from 00b41f20 to 00b41f2b has its CatchHandler @ 00b41fd8 */
  FUN_00edda1c(lVar5,param_2);
  __ptr = (void *)*param_1;
  pvVar6 = (void *)param_1[1];
  lVar2 = lVar2 + uVar1 * 0x60;
  lVar4 = lVar5 + 0x60;
  if (pvVar6 == __ptr) {
    *param_1 = lVar5;
    param_1[1] = lVar4;
    param_1[2] = lVar2;
  }
  else {
    do {
      lVar5 = lVar5 + -0x60;
      pvVar6 = (void *)((long)pvVar6 + -0x60);
      FUN_00eddb5c(lVar5,pvVar6);
    } while (__ptr != pvVar6);
    __ptr = (void *)*param_1;
    pvVar6 = (void *)param_1[1];
    *param_1 = lVar5;
    param_1[1] = lVar4;
    param_1[2] = lVar2;
    while (pvVar6 != __ptr) {
      pvVar6 = (void *)((long)pvVar6 + -0x60);
      FUN_00eddb44(pvVar6);
    }
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00b41ff0  FUN_00b41ff0  size=356

void FUN_00b41ff0(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  void *__ptr;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  
  lVar4 = param_1[1] - *param_1 >> 4;
  uVar1 = lVar4 * -0x79435e50d79435e5 + 1;
  if (0xd79435e50d7943 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar2 = param_1[2] - *param_1 >> 4;
  uVar3 = lVar2 * 0xd79435e50d79436;
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (0x6bca1af286bca0 < (ulong)(lVar2 * -0x79435e50d79435e5)) {
    uVar1 = 0xd79435e50d7943;
  }
  if (uVar1 == 0) {
    lVar2 = 0;
  }
  else {
    if (0xd79435e50d7943 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar2 = FUN_0068b3fc(uVar1 * 0x130);
  }
  lVar5 = lVar2 + lVar4 * 0x10;
  lVar2 = lVar2 + uVar1 * 0x130;
  FUN_00edf7f0(lVar5,param_2);
  __ptr = (void *)*param_1;
  pvVar6 = (void *)param_1[1];
  lVar4 = lVar5 + 0x130;
  if (pvVar6 == __ptr) {
    *param_1 = lVar5;
    param_1[1] = lVar4;
    param_1[2] = lVar2;
  }
  else {
    do {
      lVar5 = lVar5 + -0x130;
      pvVar6 = (void *)((long)pvVar6 + -0x130);
      FUN_00edf7f0(lVar5,pvVar6);
    } while (__ptr != pvVar6);
    __ptr = (void *)*param_1;
    pvVar6 = (void *)param_1[1];
    *param_1 = lVar5;
    param_1[1] = lVar4;
    param_1[2] = lVar2;
    while (pvVar6 != __ptr) {
      pvVar6 = (void *)((long)pvVar6 + -0x130);
      FUN_0068f824(pvVar6);
    }
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00b42154  FUN_00b42154  size=332

void FUN_00b42154(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  void *__ptr;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  
  lVar4 = param_1[1] - *param_1 >> 4;
  uVar1 = lVar4 * -0x1111111111111111 + 1;
  if (0x111111111111111 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar2 = param_1[2] - *param_1 >> 4;
  uVar3 = lVar2 * -0x2222222222222222;
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (0x88888888888887 < (ulong)(lVar2 * -0x1111111111111111)) {
    uVar1 = 0x111111111111111;
  }
  if (uVar1 == 0) {
    lVar2 = 0;
  }
  else {
    if (0x111111111111111 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar2 = FUN_0068b3fc(uVar1 * 0xf0);
  }
  lVar5 = lVar2 + lVar4 * 0x10;
  lVar2 = lVar2 + uVar1 * 0xf0;
  FUN_00ede7f8(lVar5,param_2);
  __ptr = (void *)*param_1;
  pvVar6 = (void *)param_1[1];
  lVar4 = lVar5 + 0xf0;
  if (pvVar6 == __ptr) {
    *param_1 = lVar5;
    param_1[1] = lVar4;
    param_1[2] = lVar2;
  }
  else {
    do {
      lVar5 = lVar5 + -0xf0;
      pvVar6 = (void *)((long)pvVar6 + -0xf0);
      FUN_00ede7f8(lVar5,pvVar6);
    } while (__ptr != pvVar6);
    __ptr = (void *)*param_1;
    pvVar6 = (void *)param_1[1];
    *param_1 = lVar5;
    param_1[1] = lVar4;
    param_1[2] = lVar2;
    while (pvVar6 != __ptr) {
      pvVar6 = (void *)((long)pvVar6 + -0xf0);
      FUN_0068f824(pvVar6);
    }
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00b422a0  FUN_00b422a0  size=444

void FUN_00b422a0(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  void *__ptr;
  void *pvVar2;
  void *pvVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  void *pvVar8;
  void *pvVar9;
  void *pvVar10;
  
  lVar6 = param_1[1] - *param_1 >> 3;
  uVar1 = lVar6 * 0x6db6db6db6db6db7 + 1;
  if (0x492492492492492 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar4 = param_1[2] - *param_1 >> 3;
  uVar5 = lVar4 * -0x2492492492492492;
  if (uVar1 <= uVar5) {
    uVar1 = uVar5;
  }
  if (0x249249249249248 < (ulong)(lVar4 * 0x6db6db6db6db6db7)) {
    uVar1 = 0x492492492492492;
  }
  if (uVar1 == 0) {
    lVar4 = 0;
  }
  else {
    if (0x492492492492492 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar4 = FUN_0068b3fc(uVar1 * 0x38);
  }
  lVar7 = lVar4 + lVar6 * 8;
  lVar4 = lVar4 + uVar1 * 0x38;
  FUN_00ee668c(lVar7,param_2);
  __ptr = (void *)*param_1;
  pvVar9 = (void *)param_1[1];
  lVar6 = lVar7 + 0x38;
  if (pvVar9 == __ptr) {
    *param_1 = lVar7;
    param_1[1] = lVar6;
    param_1[2] = lVar4;
  }
  else {
    do {
      lVar7 = lVar7 + -0x38;
      pvVar9 = (void *)((long)pvVar9 + -0x38);
      FUN_00ee668c(lVar7,pvVar9);
    } while (__ptr != pvVar9);
    __ptr = (void *)*param_1;
    pvVar9 = (void *)param_1[1];
    *param_1 = lVar7;
    param_1[1] = lVar6;
    param_1[2] = lVar4;
    while (pvVar2 = pvVar9, pvVar2 != __ptr) {
      pvVar8 = *(void **)((long)pvVar2 + -0x20);
      pvVar9 = (void *)((long)pvVar2 + -0x38);
      if (pvVar8 != (void *)0x0) {
        pvVar3 = pvVar8;
        pvVar10 = *(void **)((long)pvVar2 + -0x18);
        if (*(void **)((long)pvVar2 + -0x18) != pvVar8) {
          do {
            pvVar3 = *(void **)((long)pvVar10 + -0x20);
            if (pvVar3 != (void *)0x0) {
              *(void **)((long)pvVar10 + -0x18) = pvVar3;
              free(pvVar3);
            }
            pvVar3 = (void *)((long)pvVar10 + -0x38);
            if ((*(byte *)((long)pvVar10 + -0x38) & 1) != 0) {
              free(*(void **)((long)pvVar10 + -0x28));
            }
            pvVar10 = pvVar3;
          } while (pvVar8 != pvVar3);
          pvVar3 = *(void **)((long)pvVar2 + -0x20);
        }
        *(void **)((long)pvVar2 + -0x18) = pvVar8;
        free(pvVar3);
      }
    }
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00b4245c  FUN_00b4245c  size=300

void FUN_00b4245c(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  void *__ptr;
  void *pvVar6;
  
  lVar4 = param_1[1] - *param_1 >> 4;
  uVar1 = lVar4 * -0x3333333333333333 + 1;
  if (0x333333333333333 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar2 = param_1[2] - *param_1 >> 4;
  uVar3 = lVar2 * -0x6666666666666666;
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (0x199999999999998 < (ulong)(lVar2 * -0x3333333333333333)) {
    uVar1 = 0x333333333333333;
  }
  if (uVar1 == 0) {
    lVar2 = 0;
  }
  else {
    if (0x333333333333333 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar2 = FUN_0068b3fc(uVar1 * 0x50);
  }
  lVar5 = lVar2 + lVar4 * 0x10;
                    /* try { // try from 00b424f8 to 00b42503 has its CatchHandler @ 00b42588 */
  FUN_00ec75f8(lVar5,param_2);
  __ptr = (void *)*param_1;
  pvVar6 = (void *)param_1[1];
  lVar4 = lVar5 + 0x50;
  if (pvVar6 != __ptr) {
    do {
      lVar5 = lVar5 + -0x50;
      pvVar6 = (void *)((long)pvVar6 + -0x50);
      FUN_00ec75f8(lVar5,pvVar6);
    } while (__ptr != pvVar6);
    __ptr = (void *)*param_1;
  }
  *param_1 = lVar5;
  param_1[1] = lVar4;
  param_1[2] = lVar2 + uVar1 * 0x50;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 00b425a0  FUN_00b425a0  size=52

void FUN_00b425a0(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x20);
  *puVar1 = &PTR_FUN_01941320;
  uVar3 = *(undefined8 *)(param_1 + 8);
  uVar2 = *(undefined8 *)(param_1 + 0x18);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar3;
  puVar1[3] = uVar2;
  return;
}


// ==== 00b425d4  FUN_00b425d4  size=32

void FUN_00b425d4(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *param_2 = &PTR_FUN_01941320;
  uVar2 = *(undefined8 *)(param_1 + 0x10);
  uVar1 = *(undefined8 *)(param_1 + 8);
  param_2[3] = *(undefined8 *)(param_1 + 0x18);
  param_2[2] = uVar2;
  param_2[1] = uVar1;
  return;
}


// ==== 00b425f4  FUN_00b425f4  size=388

void FUN_00b425f4(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulong uVar7;
  long *plVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  
  plVar8 = *(long **)(param_1 + 0x18);
  puVar10 = (undefined8 *)plVar8[1];
  if (puVar10 < (undefined8 *)plVar8[2]) {
    *puVar10 = *param_2;
    plVar8[1] = (long)(puVar10 + 1);
  }
  else {
    puVar3 = (undefined8 *)*plVar8;
    lVar9 = (long)puVar10 - (long)puVar3 >> 3;
    uVar1 = lVar9 + 1;
    if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(plVar8);
    }
    lVar4 = plVar8[2] - (long)puVar3;
    uVar7 = lVar4 >> 2;
    if (uVar1 <= uVar7) {
      uVar1 = uVar7;
    }
    if (0xffffffffffffffe < (ulong)(lVar4 >> 3)) {
      uVar1 = 0x1fffffffffffffff;
    }
    if (uVar1 == 0) {
      lVar4 = 0;
    }
    else {
      if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar4 = FUN_0068b3fc(uVar1 << 3);
    }
    puVar6 = (undefined8 *)(lVar4 + lVar9 * 8);
    puVar5 = puVar6 + 1;
    *puVar6 = *param_2;
    if (puVar10 != puVar3) {
      do {
        puVar10 = puVar10 + -1;
        puVar6 = puVar6 + -1;
        *puVar6 = *puVar10;
        *puVar10 = 0xffffffffffffffff;
      } while (puVar3 != puVar10);
      puVar10 = (undefined8 *)*plVar8;
    }
    *plVar8 = (long)puVar6;
    plVar8[1] = (long)puVar5;
    plVar8[2] = lVar4 + uVar1 * 8;
    if (puVar10 != (undefined8 *)0x0) {
      free(puVar10);
    }
  }
  lVar9 = *(long *)(param_1 + 0x10);
  iVar2 = (**(code **)(*(long *)(lVar9 + 0x2b0) + 0x38))(lVar9 + 0x2b0,param_2);
  if (*(int *)(*(long *)(lVar9 + 0x360) + (long)iVar2 * 0xc0 + 0x90) == 1) {
    lVar9 = *(long *)(param_1 + 8);
    lVar4 = *(long *)(param_1 + 0x10);
    iVar2 = (**(code **)(*(long *)(lVar4 + 0x2b0) + 0x38))(lVar4 + 0x2b0,param_2);
    puVar10 = *(undefined8 **)(lVar9 + 8);
    puVar3 = (undefined8 *)(*(long *)(lVar4 + 0x360) + (long)iVar2 * 0xc0);
    if (*(undefined8 **)(lVar9 + 0x10) <= puVar10) {
      FUN_00732258(lVar9);
      return;
    }
    uVar11 = *puVar3;
    puVar10[1] = puVar3[1];
    *puVar10 = uVar11;
    *(undefined8 **)(lVar9 + 8) = puVar10 + 2;
  }
  return;
}


// ==== 00b42778  FUN_00b42778  size=72

long FUN_00b42778(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN10perception6mapper16batchSaveSubtreeEPNS0_21VegaMapSaverInterfaceERKNS0_7VegaMapERKNS_19VersionedHandleImplINS0_12GraphNodeSoAELb0EEEbPNS0_17MapSizeStatisticsEN3gsl4spanIKN5OSSDK4UuidINS0_15MapperAnchorTagEEELm18446744073709551615EEEbbPNS0_22VegaMapLoaderInterfaceEPNS0_33SecureWifiApKeyGeneratorInterfaceEE4$_62"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN10perception6mapper16batchSaveSubtreeEPNS0_21VegaMapSaverInterfaceERKNS0_7VegaMapERKNS_19VersionedHandleImplINS0_12GraphNodeSoAELb0EEEbPNS0_17MapSizeStatisticsEN3gsl4spanIKN5OSSDK4UuidINS0_15MapperAnchorTagEEELm18446744073709551615EEEbbPNS0_22VegaMapLoaderInterfaceEPNS0_33SecureWifiApKeyGeneratorInterfaceEE4$_62"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00b427c0  FUN_00b427c0  size=12

undefined ** FUN_00b427c0(void)

{
  return &PTR_PTR_01941380;
}


// ==== 00b427cc  FUN_00b427cc  size=40

void FUN_00b427cc(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  uVar2 = *(undefined8 *)(param_1 + 8);
  *puVar1 = &PTR_FUN_019413a0;
  puVar1[1] = uVar2;
  return;
}


// ==== 00b427f4  FUN_00b427f4  size=24

void FUN_00b427f4(long param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_019413a0;
  param_2[1] = *(undefined8 *)(param_1 + 8);
  return;
}


// ==== 00b4280c  FUN_00b4280c  size=264

void FUN_00b4280c(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long *plVar8;
  undefined8 *__ptr;
  undefined8 *puVar9;
  ulong uVar10;
  
  uVar3 = *(undefined4 *)param_2;
  uVar4 = *(undefined4 *)((long)param_2 + 4);
  *param_2 = 0xffffffffffffffff;
  plVar8 = *(long **)(param_1 + 8);
  __ptr = (undefined8 *)plVar8[1];
  if (__ptr == (undefined8 *)plVar8[2]) {
    puVar9 = (undefined8 *)*plVar8;
    uVar10 = (long)__ptr - (long)puVar9 >> 3;
    uVar1 = uVar10 + 1;
    if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(plVar8);
    }
    uVar6 = (long)__ptr - (long)puVar9 >> 2;
    if (uVar1 <= uVar6) {
      uVar1 = uVar6;
    }
    if (0xffffffffffffffe < uVar10) {
      uVar1 = 0x1fffffffffffffff;
    }
    if (uVar1 == 0) {
      lVar5 = 0;
    }
    else {
      if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar5 = FUN_0068b3fc(uVar1 << 3);
    }
    puVar7 = (undefined8 *)(lVar5 + uVar10 * 8);
    puVar2 = puVar7 + 1;
    *(undefined4 *)puVar7 = uVar3;
    *(undefined4 *)((long)puVar7 + 4) = uVar4;
    if (__ptr != puVar9) {
      do {
        __ptr = __ptr + -1;
        puVar7 = puVar7 + -1;
        *puVar7 = *__ptr;
        *__ptr = 0xffffffffffffffff;
      } while (puVar9 != __ptr);
      __ptr = (undefined8 *)*plVar8;
    }
    *plVar8 = (long)puVar7;
    plVar8[1] = (long)puVar2;
    plVar8[2] = lVar5 + uVar1 * 8;
    if (__ptr != (undefined8 *)0x0) {
      free(__ptr);
      return;
    }
  }
  else {
    *(undefined4 *)__ptr = uVar3;
    *(undefined4 *)((long)__ptr + 4) = uVar4;
    plVar8[1] = (long)(__ptr + 1);
  }
  return;
}


// ==== 00b42914  FUN_00b42914  size=72

long FUN_00b42914(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN10perception6mapper20batchSaveTreeContextEPNS0_22VegaMapLoaderInterfaceEPNS0_21VegaMapSaverInterfaceERKNS0_7VegaMapERKNS0_11MapMetaDataEbbbE4$_60"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN10perception6mapper20batchSaveTreeContextEPNS0_22VegaMapLoaderInterfaceEPNS0_21VegaMapSaverInterfaceERKNS0_7VegaMapERKNS0_11MapMetaDataEbbbE4$_60"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00b4295c  FUN_00b4295c  size=12

undefined ** FUN_00b4295c(void)

{
  return &PTR_PTR_01941400;
}


// ==== 00b42b08  FUN_00b42b08  size=1644

void FUN_00b42b08(long *param_1,long *param_2,long *param_3,undefined8 param_4,undefined8 param_5)

{
  long lVar1;
  void *pvVar2;
  void *pvVar3;
  long *plVar4;
  char cVar5;
  long lVar6;
  long *plVar7;
  long *local_120;
  long *local_118;
  int local_110;
  void *local_108;
  void *local_100;
  undefined1 auStack_e8 [8];
  int local_e0;
  void *local_d8;
  void *local_d0;
  undefined8 local_c0;
  undefined8 uStack_b8;
  char local_b0 [24];
  long *local_98;
  long *local_90;
  void *local_80;
  void *local_78;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  local_c0 = param_4;
  uStack_b8 = param_5;
  FUN_00bcfc10(local_b0,param_1,param_2,param_4,param_5);
  cVar5 = local_b0[0];
  if (local_b0[0] == '\0') {
    if ((PTR_PTR_0199d210[0x10] & 0xf) != 0) {
                    /* try { // try from 00b42f1c to 00b42f4b has its CatchHandler @ 00b43174 */
      FUN_00acfc98(PTR_PTR_0199d210,1,
                   "{} failed.  MapDB doesn\'t store TreeStructure of root node {}",0x3d,
                   "batchDeleteTreeContext",0x16,param_4,param_5);
    }
  }
  else {
                    /* try { // try from 00b42b70 to 00b42b7f has its CatchHandler @ 00b432e0 */
    (**(code **)(*param_3 + 0x10))(&local_118,param_3,&local_98);
    plVar7 = local_118;
    local_118 = (long *)0x0;
                    /* try { // try from 00b42b88 to 00b42b8f has its CatchHandler @ 00b4328c */
    FUN_009019e0(plVar7);
    if ((plVar7 != (long *)0x0) && (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), lVar6 == 0)
       ) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
    }
    plVar7 = local_118;
    if ((local_118 != (long *)0x0) &&
       (lVar6 = FUN_0192a880(0xffffffffffffffff,local_118 + 1), lVar6 == 0)) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
    }
                    /* try { // try from 00b42be4 to 00b42bf3 has its CatchHandler @ 00b43288 */
    (**(code **)(*param_3 + 0x18))(&local_118,param_3,&local_98);
    plVar7 = local_118;
    local_118 = (long *)0x0;
                    /* try { // try from 00b42bfc to 00b42c03 has its CatchHandler @ 00b43284 */
    FUN_009019e0(plVar7);
    if ((plVar7 != (long *)0x0) && (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), lVar6 == 0)
       ) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
    }
    plVar7 = local_118;
    if ((local_118 != (long *)0x0) &&
       (lVar6 = FUN_0192a880(0xffffffffffffffff,local_118 + 1), lVar6 == 0)) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
    }
                    /* try { // try from 00b42c58 to 00b42c67 has its CatchHandler @ 00b43280 */
    (**(code **)(*param_3 + 0x28))(&local_118,param_3,&local_98);
    plVar7 = local_118;
    local_118 = (long *)0x0;
                    /* try { // try from 00b42c70 to 00b42c77 has its CatchHandler @ 00b4327c */
    FUN_009019e0(plVar7);
    if ((plVar7 != (long *)0x0) && (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), lVar6 == 0)
       ) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
    }
    plVar7 = local_118;
    if ((local_118 != (long *)0x0) &&
       (lVar6 = FUN_0192a880(0xffffffffffffffff,local_118 + 1), lVar6 == 0)) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
    }
                    /* try { // try from 00b42ccc to 00b42cdb has its CatchHandler @ 00b43278 */
    (**(code **)(*param_3 + 0x38))(&local_118,param_3,&local_98);
    plVar7 = local_118;
    local_118 = (long *)0x0;
                    /* try { // try from 00b42ce4 to 00b42ceb has its CatchHandler @ 00b43254 */
    FUN_009019e0(plVar7);
    if ((plVar7 != (long *)0x0) && (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), lVar6 == 0)
       ) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
    }
    plVar7 = local_118;
    if ((local_118 != (long *)0x0) &&
       (lVar6 = FUN_0192a880(0xffffffffffffffff,local_118 + 1), lVar6 == 0)) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
    }
                    /* try { // try from 00b42d44 to 00b42d53 has its CatchHandler @ 00b43250 */
    (**(code **)(*param_3 + 0x20))(&local_118,param_3,&local_80);
    plVar7 = local_118;
    local_118 = (long *)0x0;
                    /* try { // try from 00b42d5c to 00b42d63 has its CatchHandler @ 00b4324c */
    FUN_009019e0(plVar7);
    if ((plVar7 != (long *)0x0) && (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), lVar6 == 0)
       ) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
    }
    plVar7 = local_118;
    if ((local_118 != (long *)0x0) &&
       (lVar6 = FUN_0192a880(0xffffffffffffffff,local_118 + 1), lVar6 == 0)) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
    }
                    /* try { // try from 00b42db8 to 00b42dc3 has its CatchHandler @ 00b43248 */
    (**(code **)(*param_1 + 0x58))(&local_118,param_1);
    plVar4 = local_118;
    local_118 = (long *)0x0;
                    /* try { // try from 00b42dcc to 00b42dd7 has its CatchHandler @ 00b43224 */
    FUN_00ace15c(auStack_e8,plVar4);
    plVar7 = local_118;
    if ((plVar4 != (long *)0x0) &&
       (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), plVar7 = local_118, lVar6 == 0)) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      plVar7 = local_118;
    }
    local_118 = plVar7;
    pvVar2 = local_d0;
    if ((plVar7 != (long *)0x0) &&
       (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), pvVar2 = local_d0, lVar6 == 0)) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      pvVar2 = local_d0;
    }
    local_d0 = pvVar2;
    pvVar3 = local_d8;
    if (local_e0 == 0) {
      for (; pvVar3 != pvVar2; pvVar3 = (void *)((long)pvVar3 + 0x10)) {
                    /* try { // try from 00b4300c to 00b4301b has its CatchHandler @ 00b4333c */
        (**(code **)(*param_2 + 0xb0))(&local_120,param_2,pvVar3);
        plVar4 = local_120;
        local_120 = (long *)0x0;
                    /* try { // try from 00b43024 to 00b4302f has its CatchHandler @ 00b432e8 */
        FUN_00a6d33c(&local_118,plVar4);
        plVar7 = local_120;
        if ((plVar4 != (long *)0x0) &&
           (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), plVar7 = local_120, lVar6 == 0)) {
          (**(code **)(*plVar4 + 0x10))(plVar4);
          plVar7 = local_120;
        }
        local_120 = plVar7;
        if ((plVar7 != (long *)0x0) &&
           (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), lVar6 == 0)) {
          (**(code **)(*plVar7 + 0x10))(plVar7);
        }
        if ((local_110 == 0) &&
           (1 < (ulong)(((long)local_100 - (long)local_108 >> 4) * -0x3333333333333333))) {
          plVar7 = local_98;
          if (local_98 == local_90) {
LAB_00b430e0:
            if (plVar7 != local_90) {
                    /* try { // try from 00b430f0 to 00b430ff has its CatchHandler @ 00b431cc */
              (**(code **)(*param_3 + 0xb0))(&local_120,param_3,pvVar3);
              plVar7 = local_120;
              local_120 = (long *)0x0;
                    /* try { // try from 00b43108 to 00b4310f has its CatchHandler @ 00b43178 */
              FUN_009019e0(plVar7);
              if ((plVar7 != (long *)0x0) &&
                 (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), lVar6 == 0)) {
                (**(code **)(*plVar7 + 0x10))(plVar7);
              }
              plVar7 = local_120;
              if ((local_120 != (long *)0x0) &&
                 (lVar6 = FUN_0192a880(0xffffffffffffffff,local_120 + 1), lVar6 == 0)) {
                (**(code **)(*plVar7 + 0x10))(plVar7);
              }
            }
          }
          else {
            do {
              if ((*plVar7 == *(long *)((long)local_108 + 0x50)) &&
                 (plVar7[1] == *(long *)((long)local_108 + 0x58))) goto LAB_00b430e0;
              plVar7 = plVar7 + 2;
            } while (plVar7 != local_90);
          }
        }
        if (local_108 != (void *)0x0) {
          local_100 = local_108;
          free(local_108);
        }
      }
    }
                    /* try { // try from 00b42e14 to 00b42e23 has its CatchHandler @ 00b43220 */
    (**(code **)(*param_3 + 0x40))(&local_118,param_3,&local_98);
    plVar7 = local_118;
    local_118 = (long *)0x0;
                    /* try { // try from 00b42e2c to 00b42e33 has its CatchHandler @ 00b431ec */
    FUN_009019e0(plVar7);
    if ((plVar7 != (long *)0x0) && (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), lVar6 == 0)
       ) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
    }
    plVar7 = local_118;
    if ((local_118 != (long *)0x0) &&
       (lVar6 = FUN_0192a880(0xffffffffffffffff,local_118 + 1), lVar6 == 0)) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
    }
                    /* try { // try from 00b42e88 to 00b42e97 has its CatchHandler @ 00b431e8 */
    (**(code **)(*param_3 + 0xa0))(&local_118,param_3,&local_c0);
    plVar7 = local_118;
    local_118 = (long *)0x0;
                    /* try { // try from 00b42ea0 to 00b42ea7 has its CatchHandler @ 00b431e4 */
    FUN_009019e0(plVar7);
    if ((plVar7 != (long *)0x0) && (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), lVar6 == 0)
       ) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
    }
    plVar7 = local_118;
    if ((local_118 != (long *)0x0) &&
       (lVar6 = FUN_0192a880(0xffffffffffffffff,local_118 + 1), lVar6 == 0)) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
    }
    if (local_d8 != (void *)0x0) {
      local_d0 = local_d8;
      free(local_d8);
    }
  }
  if (local_b0[0] != '\0') {
    if (local_80 != (void *)0x0) {
      local_78 = local_80;
      free(local_80);
    }
    if (local_98 != (long *)0x0) {
      local_90 = local_98;
      free(local_98);
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(cVar5 != '\0');
  }
  return;
}


// ==== 00b433c0  FUN_00b433c0  size=7792

/* WARNING: Type propagation algorithm not settling */

uint FUN_00b433c0(long param_1)

{
  long *plVar1;
  ulong uVar2;
  char *pcVar3;
  long lVar4;
  bool bVar5;
  bool bVar6;
  undefined *puVar7;
  bool bVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  long *plVar13;
  long ******pppppplVar14;
  uint uVar15;
  long *plVar16;
  code *pcVar17;
  long lVar18;
  long *******ppppppplVar19;
  ulong uVar20;
  undefined4 uVar21;
  long *****ppppplVar22;
  long *****ppppplVar23;
  long ******pppppplVar24;
  undefined8 uVar25;
  ulong uVar26;
  long lVar27;
  uint *puVar28;
  long lVar29;
  long *******ppppppplVar30;
  long *******ppppppplVar31;
  long *****ppppplVar32;
  int *piVar33;
  void *pvVar34;
  long *******ppppppplVar35;
  long *****ppppplVar36;
  int *piVar37;
  uint local_220;
  ulong local_200;
  undefined4 local_1d8;
  undefined4 uStack_1d4;
  undefined4 local_1d0;
  undefined4 uStack_1cc;
  long *******local_1c8;
  long *******local_1c0;
  long local_1b8;
  long *******local_1b0;
  long *******local_1a8;
  void *local_1a0;
  uint local_198 [2];
  long **local_190;
  long *local_188;
  ulong local_180;
  long alStack_170 [4];
  long *local_150;
  undefined8 local_140;
  undefined4 local_138;
  undefined4 uStack_134;
  void *local_130;
  long *local_120 [4];
  long **local_100;
  uint local_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  void *local_e0;
  long alStack_d0 [4];
  long *local_b0;
  undefined8 local_a0;
  ulong local_98;
  void *local_90;
  long *local_80;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  uVar9 = FUN_016deb68(*(undefined8 *)(param_1 + 800));
  plVar16 = *(long **)(param_1 + 0x350);
  uVar25 = *(undefined8 *)(param_1 + 800);
  if (plVar16 == (long *)0x0) {
    local_120[0] = (long *)0x0;
  }
  else if ((long *)(param_1 + 0x330) == plVar16) {
    local_120[0] = &local_140;
    (**(code **)(*plVar16 + 0x18))(plVar16,&local_140);
  }
  else {
    local_120[0] = (long *)(**(code **)(*plVar16 + 0x10))(plVar16);
  }
  FUN_0091f62c(&local_f0,uVar9,uVar25,&local_140);
  if (&local_140 == local_120[0]) {
    pcVar17 = *(code **)(*local_120[0] + 0x20);
LAB_00b4348c:
    (*pcVar17)();
  }
  else if (local_120[0] != (long *)0x0) {
    pcVar17 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00b4348c;
  }
  local_140._0_4_ = local_f0;
  local_140._4_4_ = uStack_ec;
  local_138 = local_e8;
  local_130 = local_e0;
  if (local_b0 == (long *)0x0) {
    local_100 = (long **)0x0;
  }
  else if (alStack_d0 == local_b0) {
    local_100 = local_120;
    (**(code **)(*local_b0 + 0x18))();
  }
  else {
                    /* try { // try from 00b434c8 to 00b434f3 has its CatchHandler @ 00b45234 */
    local_100 = (long **)(**(code **)(*local_b0 + 0x10))();
  }
  pvVar34 = local_e0;
  uVar9 = *(undefined4 *)((long)local_e0 + 0x34);
  if (local_b0 == (long *)0x0) {
    local_80 = (long *)0x0;
  }
  else if (alStack_d0 == local_b0) {
    local_80 = &local_a0;
    (**(code **)(*local_b0 + 0x18))(local_b0,&local_a0);
  }
  else {
                    /* try { // try from 00b4351c to 00b43547 has its CatchHandler @ 00b45230 */
    local_80 = (long *)(**(code **)(*local_b0 + 0x10))();
  }
  FUN_0091f62c(&local_190,uVar9,pvVar34,&local_a0);
  if (&local_a0 == local_80) {
    pcVar17 = *(code **)(*local_80 + 0x20);
LAB_00b43584:
    (*pcVar17)();
  }
  else if (local_80 != (long *)0x0) {
    pcVar17 = *(code **)(*local_80 + 0x28);
    goto LAB_00b43584;
  }
  if ((uint)local_140 != (uint)local_190) {
    do {
      local_a0 = (long *****)CONCAT44(local_138,local_140._4_4_);
                    /* try { // try from 00b435e0 to 00b435eb has its CatchHandler @ 00b4523c */
      iVar11 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x38))((long *)(param_1 + 0x2b0),&local_a0)
      ;
      if (*(int *)(*(long *)(param_1 + 0x360) + (long)iVar11 * 0xc0 + 0x90) == 1) {
        uVar9 = (int)local_a0;
        uVar21 = local_a0._4_4_;
        goto LAB_00b43654;
      }
                    /* try { // try from 00b4360c to 00b43647 has its CatchHandler @ 00b45244 */
      local_140._0_4_ = FUN_016debec(local_130,(uint)local_140);
      if ((uint)local_140 < *(uint *)((long)local_130 + 0x34)) {
        local_1b0 = (long *******)CONCAT44(local_1b0._4_4_,(uint)local_140);
        if (local_100 == (long **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00b45228 to 00b4522b has its CatchHandler @ 00b45238 */
          FUN_0069f780();
        }
        (*(code *)(*local_100)[6])(&local_a0,local_100,&local_1b0);
        local_140._4_4_ = SUB84(local_a0,0);
        local_138 = (undefined4)((ulong)local_a0 >> 0x20);
      }
    } while ((uint)local_140 != (uint)local_190);
  }
  uVar9 = 0xffffffff;
  uVar21 = 0xffffffff;
LAB_00b43654:
  if (alStack_170 == local_150) {
    pcVar17 = *(code **)(*local_150 + 0x20);
LAB_00b43684:
    (*pcVar17)();
  }
  else if (local_150 != (long *)0x0) {
    pcVar17 = *(code **)(*local_150 + 0x28);
    goto LAB_00b43684;
  }
  if (local_120 == local_100) {
    pcVar17 = (code *)(*local_100)[4];
LAB_00b436b4:
    (*pcVar17)();
  }
  else if (local_100 != (long **)0x0) {
    pcVar17 = (code *)(*local_100)[5];
    goto LAB_00b436b4;
  }
  if (alStack_d0 == local_b0) {
    pcVar17 = *(code **)(*local_b0 + 0x20);
  }
  else {
    if (local_b0 == (long *)0x0) goto LAB_00b436e8;
    pcVar17 = *(code **)(*local_b0 + 0x28);
  }
  (*pcVar17)();
LAB_00b436e8:
  local_220 = 0;
  bVar8 = false;
  plVar16 = (long *)(param_1 + 0x2b0);
  plVar1 = (long *)(param_1 + 0x380);
  piVar37 = (int *)PTR_DAT_0199a7e8;
  bVar6 = true;
  do {
    local_1a8 = (long *******)0x0;
    local_1a0 = (void *)0x0;
    local_1c0 = (long *******)0x0;
    local_1b8 = 0;
    local_1c8 = (long *******)&local_1c0;
    local_1b0 = (long *******)&local_1a8;
                    /* try { // try from 00b437d4 to 00b43827 has its CatchHandler @ 00b45310 */
    uVar10 = FUN_016deb68(*(undefined8 *)(param_1 + 800));
    plVar13 = *(long **)(param_1 + 0x350);
    uVar25 = *(undefined8 *)(param_1 + 800);
    if (plVar13 == (long *)0x0) {
      local_120[0] = (long *)0x0;
    }
    else if ((long *)(param_1 + 0x330) == plVar13) {
      local_120[0] = &local_140;
      (**(code **)(*plVar13 + 0x18))(plVar13,&local_140);
    }
    else {
      local_120[0] = (long *)(**(code **)(*plVar13 + 0x10))();
    }
    FUN_0091f62c(&local_f0,uVar10,uVar25,&local_140);
    if (&local_140 == local_120[0]) {
      pcVar17 = *(code **)(*local_120[0] + 0x20);
LAB_00b43864:
      (*pcVar17)();
    }
    else if (local_120[0] != (long *)0x0) {
      pcVar17 = *(code **)(*local_120[0] + 0x28);
      goto LAB_00b43864;
    }
    local_140._0_4_ = local_f0;
    local_140._4_4_ = uStack_ec;
    local_138 = local_e8;
    local_130 = local_e0;
    if (local_b0 == (long *)0x0) {
      local_100 = (long **)0x0;
      uVar10 = *(undefined4 *)((long)local_e0 + 0x34);
LAB_00b438b8:
      local_80 = (long *)0x0;
      pvVar34 = local_e0;
    }
    else {
      if (alStack_d0 == local_b0) {
        local_100 = local_120;
        (**(code **)(*local_b0 + 0x18))();
      }
      else {
                    /* try { // try from 00b4389c to 00b438d3 has its CatchHandler @ 00b452f4 */
        local_100 = (long **)(**(code **)(*local_b0 + 0x10))();
      }
      pvVar34 = local_e0;
      uVar10 = *(undefined4 *)((long)local_e0 + 0x34);
      if (local_b0 == (long *)0x0) goto LAB_00b438b8;
      if (alStack_d0 == local_b0) {
        local_80 = &local_a0;
        (**(code **)(*local_b0 + 0x18))(local_b0,&local_a0);
      }
      else {
                    /* try { // try from 00b438f8 to 00b4391b has its CatchHandler @ 00b452f0 */
        local_80 = (long *)(**(code **)(*local_b0 + 0x10))();
      }
    }
    FUN_0091f62c(&local_190,uVar10,pvVar34,&local_a0);
    if (&local_a0 == local_80) {
      pcVar17 = *(code **)(*local_80 + 0x20);
LAB_00b43958:
      (*pcVar17)();
    }
    else if (local_80 != (long *)0x0) {
      pcVar17 = *(code **)(*local_80 + 0x28);
      goto LAB_00b43958;
    }
    if ((uint)local_140 == (uint)local_190) {
      local_200 = 0;
    }
    else {
      local_200 = 0;
      do {
        local_a0 = (long *****)CONCAT44(local_138,local_140._4_4_);
                    /* try { // try from 00b439d0 to 00b439db has its CatchHandler @ 00b4535c */
        if ((!bVar8) ||
           (iVar11 = (**(code **)(*plVar16 + 0x38))(plVar16,&local_a0),
           *(int *)(*(long *)(param_1 + 0x360) + (long)iVar11 * 0xc0 + 0x90) == 1)) {
          ppppppplVar30 = (long *******)&local_1a8;
          ppppppplVar31 = (long *******)&local_1a8;
          if (local_1a8 != (long *******)0x0) {
            ppppppplVar19 = local_1a8;
            do {
              while( true ) {
                ppppppplVar30 = ppppppplVar19;
                iVar11 = *(int *)(ppppppplVar30 + 4);
                bVar5 = local_a0._4_4_ < *(uint *)((long)ppppppplVar30 + 0x24);
                if ((int)local_a0 != iVar11) {
                  bVar5 = (int)local_a0 < iVar11;
                }
                if (!bVar5) break;
                ppppppplVar19 = (long *******)*ppppppplVar30;
                ppppppplVar31 = ppppppplVar30;
                if ((long *******)*ppppppplVar30 == (long *******)0x0) {
                  pppppplVar24 = *ppppppplVar30;
                  goto joined_r0x00b43a7c;
                }
              }
              bVar5 = *(uint *)((long)ppppppplVar30 + 0x24) < local_a0._4_4_;
              if ((int)local_a0 != iVar11) {
                bVar5 = iVar11 < (int)local_a0;
              }
              if (!bVar5) break;
              ppppppplVar31 = ppppppplVar30 + 1;
              ppppppplVar19 = (long *******)*ppppppplVar31;
            } while ((long *******)*ppppppplVar31 != (long *******)0x0);
          }
          pppppplVar24 = *ppppppplVar31;
joined_r0x00b43a7c:
          if (pppppplVar24 == (long ******)0x0) {
                    /* try { // try from 00b43a80 to 00b43bfb has its CatchHandler @ 00b45394 */
            pppppplVar24 = (long ******)FUN_0068b3fc(0x40);
            pppppplVar24[6] = (long *****)0x0;
            pppppplVar24[7] = (long *****)0x0;
            pppppplVar24[5] = (long *****)0x0;
            *pppppplVar24 = (long *****)0x0;
            pppppplVar24[1] = (long *****)0x0;
            pppppplVar24[2] = (long *****)ppppppplVar30;
            pppppplVar24[4] = local_a0;
            *ppppppplVar31 = pppppplVar24;
            pppppplVar14 = pppppplVar24;
            if ((long *******)*local_1b0 != (long *******)0x0) {
              pppppplVar14 = *ppppppplVar31;
              local_1b0 = (long *******)*local_1b0;
            }
            FUN_0068b434(local_1a8,pppppplVar14);
            local_1a0 = (void *)((long)local_1a0 + 1);
          }
          FUN_00971854(pppppplVar24 + 5,0,0);
          ppppppplVar30 = (long *******)&local_1c0;
          ppppppplVar31 = (long *******)&local_1c0;
          if (local_1c0 != (long *******)0x0) {
            ppppppplVar19 = local_1c0;
            do {
              while( true ) {
                ppppppplVar30 = ppppppplVar19;
                iVar11 = *(int *)(ppppppplVar30 + 4);
                bVar5 = local_a0._4_4_ < *(uint *)((long)ppppppplVar30 + 0x24);
                if ((int)local_a0 != iVar11) {
                  bVar5 = (int)local_a0 < iVar11;
                }
                if (!bVar5) break;
                ppppppplVar19 = (long *******)*ppppppplVar30;
                ppppppplVar31 = ppppppplVar30;
                if ((long *******)*ppppppplVar30 == (long *******)0x0) {
                  pppppplVar24 = *ppppppplVar30;
                  goto joined_r0x00b43bcc;
                }
              }
              bVar5 = *(uint *)((long)ppppppplVar30 + 0x24) < local_a0._4_4_;
              if ((int)local_a0 != iVar11) {
                bVar5 = iVar11 < (int)local_a0;
              }
              if (!bVar5) break;
              ppppppplVar31 = ppppppplVar30 + 1;
              ppppppplVar19 = (long *******)*ppppppplVar31;
            } while ((long *******)*ppppppplVar31 != (long *******)0x0);
          }
          pppppplVar24 = *ppppppplVar31;
joined_r0x00b43bcc:
          if (pppppplVar24 == (long ******)0x0) {
            pppppplVar24 = (long ******)FUN_0068b3fc(0x40);
            pppppplVar24[6] = (long *****)0x0;
            pppppplVar24[7] = (long *****)0x0;
            pppppplVar24[5] = (long *****)0x0;
            *pppppplVar24 = (long *****)0x0;
            pppppplVar24[1] = (long *****)0x0;
            pppppplVar24[2] = (long *****)ppppppplVar30;
            pppppplVar24[4] = local_a0;
            *ppppppplVar31 = pppppplVar24;
            pppppplVar14 = pppppplVar24;
            if ((long *******)*local_1c8 != (long *******)0x0) {
              pppppplVar14 = *ppppppplVar31;
              local_1c8 = (long *******)*local_1c8;
            }
            FUN_0068b434(local_1c0,pppppplVar14);
            local_1b8 = local_1b8 + 1;
          }
          FUN_00971854(pppppplVar24 + 5,0,0);
                    /* try { // try from 00b43c10 to 00b43c1b has its CatchHandler @ 00b45344 */
          if (((int)local_a0 != -1) &&
             (iVar11 = (**(code **)(*plVar16 + 0x38))(plVar16,&local_a0),
             *(int *)(*(long *)(param_1 + 0x360) + (long)iVar11 * 0xc0 + 0x90) == 0)) {
            local_200 = local_200 + 1;
          }
        }
                    /* try { // try from 00b43c44 to 00b43c7f has its CatchHandler @ 00b45390 */
        local_140._0_4_ = FUN_016debec(local_130,(uint)local_140);
        if ((uint)local_140 < *(uint *)((long)local_130 + 0x34)) {
          local_198[0] = (uint)local_140;
          if (local_100 == (long **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00b451f8 to 00b451fb has its CatchHandler @ 00b45360 */
            FUN_0069f780();
          }
          (*(code *)(*local_100)[6])(&local_a0,local_100,local_198);
          local_140._4_4_ = SUB84(local_a0,0);
          local_138 = (undefined4)((ulong)local_a0 >> 0x20);
        }
      } while ((uint)local_140 != (uint)local_190);
    }
    if (alStack_170 == local_150) {
      pcVar17 = *(code **)(*local_150 + 0x20);
LAB_00b43c8c:
      (*pcVar17)();
    }
    else if (local_150 != (long *)0x0) {
      pcVar17 = *(code **)(*local_150 + 0x28);
      goto LAB_00b43c8c;
    }
    if (local_120 == local_100) {
      pcVar17 = (code *)(*local_100)[4];
LAB_00b43cb8:
      (*pcVar17)();
    }
    else if (local_100 != (long **)0x0) {
      pcVar17 = (code *)(*local_100)[5];
      goto LAB_00b43cb8;
    }
    if (alStack_d0 == local_b0) {
      pcVar17 = *(code **)(*local_b0 + 0x20);
LAB_00b43ce4:
      (*pcVar17)();
    }
    else if (local_b0 != (long *)0x0) {
      pcVar17 = *(code **)(*local_b0 + 0x28);
      goto LAB_00b43ce4;
    }
                    /* try { // try from 00b43cec to 00b43d3f has its CatchHandler @ 00b45308 */
    uVar10 = FUN_016deb68(*(undefined8 *)(param_1 + 800));
    plVar13 = *(long **)(param_1 + 0x350);
    uVar25 = *(undefined8 *)(param_1 + 800);
    if (plVar13 == (long *)0x0) {
      local_120[0] = (long *)0x0;
    }
    else if ((long *)(param_1 + 0x330) == plVar13) {
      local_120[0] = &local_140;
      (**(code **)(*plVar13 + 0x18))(plVar13,&local_140);
    }
    else {
      local_120[0] = (long *)(**(code **)(*plVar13 + 0x10))();
    }
    FUN_0091f62c(&local_f0,uVar10,uVar25,&local_140);
    if (&local_140 == local_120[0]) {
      pcVar17 = *(code **)(*local_120[0] + 0x20);
LAB_00b43d7c:
      (*pcVar17)();
    }
    else if (local_120[0] != (long *)0x0) {
      pcVar17 = *(code **)(*local_120[0] + 0x28);
      goto LAB_00b43d7c;
    }
    local_140._0_4_ = local_f0;
    local_140._4_4_ = uStack_ec;
    local_138 = local_e8;
    local_130 = local_e0;
    if (local_b0 == (long *)0x0) {
      local_100 = (long **)0x0;
      uVar10 = *(undefined4 *)((long)local_e0 + 0x34);
LAB_00b43dd0:
      local_80 = (long *)0x0;
      pvVar34 = local_e0;
    }
    else {
      if (alStack_d0 == local_b0) {
        local_100 = local_120;
        (**(code **)(*local_b0 + 0x18))();
      }
      else {
                    /* try { // try from 00b43db4 to 00b43deb has its CatchHandler @ 00b452e8 */
        local_100 = (long **)(**(code **)(*local_b0 + 0x10))();
      }
      pvVar34 = local_e0;
      uVar10 = *(undefined4 *)((long)local_e0 + 0x34);
      if (local_b0 == (long *)0x0) goto LAB_00b43dd0;
      if (alStack_d0 == local_b0) {
        local_80 = &local_a0;
        (**(code **)(*local_b0 + 0x18))(local_b0,&local_a0);
      }
      else {
                    /* try { // try from 00b43e10 to 00b43e33 has its CatchHandler @ 00b452ec */
        local_80 = (long *)(**(code **)(*local_b0 + 0x10))();
      }
    }
    FUN_0091f62c(&local_190,uVar10,pvVar34,&local_a0);
    if (&local_a0 == local_80) {
      pcVar17 = *(code **)(*local_80 + 0x20);
LAB_00b43e70:
      (*pcVar17)();
    }
    else if (local_80 != (long *)0x0) {
      pcVar17 = *(code **)(*local_80 + 0x28);
      goto LAB_00b43e70;
    }
    if ((uint)local_140 != (uint)local_190) {
      do {
        local_a0 = (long *****)CONCAT44(local_138,local_140._4_4_);
                    /* try { // try from 00b43ed4 to 00b43edf has its CatchHandler @ 00b45388 */
        iVar11 = (**(code **)(*plVar16 + 0x38))(plVar16,&local_a0);
        lVar27 = *(long *)(param_1 + 0x360);
        if (((*PTR_DAT_01999790 & 1) == 0) && (iVar12 = FUN_0192134c(PTR_DAT_01999790), iVar12 != 0)
           ) {
          *(undefined4 *)PTR_DAT_01999798 = 0xffffffff;
          FUN_01921464(PTR_DAT_01999790);
        }
        for (puVar28 = (uint *)(lVar27 + (long)iVar11 * 0xc0 + 0x40);
            *puVar28 != *(uint *)PTR_DAT_01999798;
            puVar28 = (uint *)(*(long *)(param_1 + 0x3c0) + (long)(int)*puVar28 * 4)) {
                    /* try { // try from 00b43f44 to 00b43ffb has its CatchHandler @ 00b4544c */
          local_198[0] = *puVar28;
          iVar11 = (**(code **)(*plVar1 + 0x38))(plVar1,local_198);
          lVar27 = *(long *)(param_1 + 0x3d8);
          lVar29 = (long)iVar11;
          iVar11 = *(int *)(lVar27 + lVar29 * 0x40 + 0x30);
          if (iVar11 != -1) {
            ppppppplVar30 = (long *******)&local_1a8;
            ppppppplVar31 = (long *******)&local_1a8;
            if (local_1a8 != (long *******)0x0) {
              ppppppplVar19 = local_1a8;
              do {
                while( true ) {
                  ppppppplVar30 = ppppppplVar19;
                  iVar12 = *(int *)(ppppppplVar30 + 4);
                  bVar5 = local_a0._4_4_ < *(uint *)((long)ppppppplVar30 + 0x24);
                  if ((int)local_a0 != iVar12) {
                    bVar5 = (int)local_a0 < iVar12;
                  }
                  if (!bVar5) break;
                  ppppppplVar19 = (long *******)*ppppppplVar30;
                  ppppppplVar31 = ppppppplVar30;
                  if ((long *******)*ppppppplVar30 == (long *******)0x0) {
                    pppppplVar24 = *ppppppplVar30;
                    goto joined_r0x00b4403c;
                  }
                }
                bVar5 = *(uint *)((long)ppppppplVar30 + 0x24) < local_a0._4_4_;
                if ((int)local_a0 != iVar12) {
                  bVar5 = iVar12 < (int)local_a0;
                }
                if (!bVar5) break;
                ppppppplVar31 = ppppppplVar30 + 1;
                ppppppplVar19 = (long *******)*ppppppplVar31;
              } while ((long *******)*ppppppplVar31 != (long *******)0x0);
            }
            pppppplVar24 = *ppppppplVar31;
joined_r0x00b4403c:
            if (pppppplVar24 == (long ******)0x0) {
              pppppplVar24 = (long ******)FUN_0068b3fc(0x40);
              pppppplVar24[6] = (long *****)0x0;
              pppppplVar24[7] = (long *****)0x0;
              pppppplVar24[5] = (long *****)0x0;
              *pppppplVar24 = (long *****)0x0;
              pppppplVar24[1] = (long *****)0x0;
              pppppplVar24[2] = (long *****)ppppppplVar30;
              pppppplVar24[4] = local_a0;
              *ppppppplVar31 = pppppplVar24;
              pppppplVar14 = pppppplVar24;
              if ((long *******)*local_1b0 != (long *******)0x0) {
                pppppplVar14 = *ppppppplVar31;
                local_1b0 = (long *******)*local_1b0;
              }
              FUN_0068b434(local_1a8,pppppplVar14);
              local_1a0 = (void *)((long)local_1a0 + 1);
              lVar27 = *(long *)(param_1 + 0x3d8);
              iVar11 = *(int *)(lVar27 + lVar29 * 0x40 + 0x30);
            }
            ppppplVar36 = pppppplVar24[6];
            iVar12 = *(int *)(lVar27 + lVar29 * 0x40 + 0x34);
            if (ppppplVar36 < pppppplVar24[7]) {
              *(int *)ppppplVar36 = iVar11;
              *(int *)((long)ppppplVar36 + 4) = iVar12;
              pppppplVar24[6] = ppppplVar36 + 1;
            }
            else {
              pppppplVar14 = pppppplVar24 + 5;
              lVar27 = (long)ppppplVar36 - (long)*pppppplVar14 >> 3;
              uVar2 = lVar27 + 1;
              if (uVar2 >> 0x3d != 0) {
                    /* try { // try from 00b451a8 to 00b451af has its CatchHandler @ 00b45440 */
                    /* WARNING: Subroutine does not return */
                FUN_01914ba8(pppppplVar14);
              }
              lVar18 = (long)pppppplVar24[7] - (long)*pppppplVar14;
              uVar26 = lVar18 >> 2;
              if (uVar2 <= uVar26) {
                uVar2 = uVar26;
              }
              if (0xffffffffffffffe < (ulong)(lVar18 >> 3)) {
                uVar2 = 0x1fffffffffffffff;
              }
              if (uVar2 == 0) {
                lVar18 = 0;
              }
              else {
                if (uVar2 >> 0x3d != 0) {
                    /* try { // try from 00b451c8 to 00b451d3 has its CatchHandler @ 00b45440 */
                    /* WARNING: Subroutine does not return */
                  FUN_0068f970(
                              "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                              );
                }
                    /* try { // try from 00b440d8 to 00b440db has its CatchHandler @ 00b45410 */
                lVar18 = FUN_0068b3fc(uVar2 << 3);
              }
              ppppplVar36 = (long *****)(lVar18 + lVar27 * 8);
              *(int *)ppppplVar36 = iVar11;
              *(int *)((long)ppppplVar36 + 4) = iVar12;
              piVar37 = (int *)PTR_DAT_0199a7e8;
              ppppplVar32 = pppppplVar24[5];
              ppppplVar23 = pppppplVar24[6];
              ppppplVar22 = ppppplVar36;
              if (ppppplVar23 != ppppplVar32) {
                do {
                  ppppplVar23 = ppppplVar23 + -1;
                  ppppplVar22 = ppppplVar22 + -1;
                  *ppppplVar22 = *ppppplVar23;
                  *ppppplVar23 = (long ****)0xffffffffffffffff;
                } while (ppppplVar32 != ppppplVar23);
                ppppplVar32 = *pppppplVar14;
              }
              pppppplVar24[5] = ppppplVar22;
              pppppplVar24[6] = ppppplVar36 + 1;
              pppppplVar24[7] = (long *****)(lVar18 + uVar2 * 8);
              if (ppppplVar32 != (long *****)0x0) {
                free(ppppplVar32);
              }
            }
            lVar27 = *(long *)(param_1 + 0x3d8) + lVar29 * 0x40;
            iVar11 = *(int *)(lVar27 + 0x30);
            uVar15 = *(uint *)(lVar27 + 0x34);
            ppppppplVar30 = (long *******)&local_1c0;
            ppppppplVar31 = (long *******)&local_1c0;
            ppppppplVar19 = local_1c0;
            while (ppppppplVar19 != (long *******)0x0) {
              while( true ) {
                ppppppplVar31 = ppppppplVar19;
                iVar12 = *(int *)(ppppppplVar31 + 4);
                bVar5 = uVar15 < *(uint *)((long)ppppppplVar31 + 0x24);
                if (iVar11 != iVar12) {
                  bVar5 = iVar11 < iVar12;
                }
                if (!bVar5) break;
                ppppppplVar30 = ppppppplVar31;
                ppppppplVar19 = (long *******)*ppppppplVar31;
                if ((long *******)*ppppppplVar31 == (long *******)0x0) {
                  pppppplVar24 = *ppppppplVar31;
                  goto joined_r0x00b441d4;
                }
              }
              bVar5 = *(uint *)((long)ppppppplVar31 + 0x24) < uVar15;
              if (iVar11 != iVar12) {
                bVar5 = iVar12 < iVar11;
              }
              if (!bVar5) break;
              ppppppplVar30 = ppppppplVar31 + 1;
              ppppppplVar19 = (long *******)*ppppppplVar30;
            }
            pppppplVar24 = *ppppppplVar30;
joined_r0x00b441d4:
            if (pppppplVar24 == (long ******)0x0) {
                    /* try { // try from 00b441f4 to 00b4429f has its CatchHandler @ 00b45418 */
              pppppplVar24 = (long ******)FUN_0068b3fc(0x40);
              *(int *)(pppppplVar24 + 4) = iVar11;
              *(uint *)((long)pppppplVar24 + 0x24) = uVar15;
              pppppplVar24[6] = (long *****)0x0;
              pppppplVar24[7] = (long *****)0x0;
              pppppplVar24[5] = (long *****)0x0;
              *pppppplVar24 = (long *****)0x0;
              pppppplVar24[1] = (long *****)0x0;
              pppppplVar24[2] = (long *****)ppppppplVar31;
              *ppppppplVar30 = pppppplVar24;
              pppppplVar14 = pppppplVar24;
              if ((long *******)*local_1c8 != (long *******)0x0) {
                pppppplVar14 = *ppppppplVar30;
                local_1c8 = (long *******)*local_1c8;
              }
              FUN_0068b434(local_1c0,pppppplVar14);
              local_1b8 = local_1b8 + 1;
              ppppplVar36 = pppppplVar24[6];
              if (ppppplVar36 != pppppplVar24[7]) goto LAB_00b43f08;
            }
            else {
              ppppplVar36 = pppppplVar24[6];
              if (ppppplVar36 != pppppplVar24[7]) {
LAB_00b43f08:
                *ppppplVar36 = (long ****)local_a0;
                pppppplVar24[6] = ppppplVar36 + 1;
                goto LAB_00b43f14;
              }
            }
            pppppplVar14 = pppppplVar24 + 5;
            ppppplVar32 = *pppppplVar14;
            uVar26 = (long)ppppplVar36 - (long)ppppplVar32 >> 3;
            uVar2 = uVar26 + 1;
            if (uVar2 >> 0x3d != 0) {
                    /* try { // try from 00b451b0 to 00b451b7 has its CatchHandler @ 00b45414 */
                    /* WARNING: Subroutine does not return */
              FUN_01914ba8(pppppplVar14);
            }
            uVar20 = (long)ppppplVar36 - (long)ppppplVar32 >> 2;
            if (uVar2 <= uVar20) {
              uVar2 = uVar20;
            }
            if (0xffffffffffffffe < uVar26) {
              uVar2 = 0x1fffffffffffffff;
            }
            if (uVar2 == 0) {
              lVar27 = 0;
            }
            else {
              if (uVar2 >> 0x3d != 0) {
                    /* try { // try from 00b451d4 to 00b451df has its CatchHandler @ 00b45414 */
                    /* WARNING: Subroutine does not return */
                FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                            );
              }
              lVar27 = FUN_0068b3fc(uVar2 << 3);
            }
            ppppplVar23 = (long *****)(lVar27 + uVar26 * 8);
            ppppplVar22 = ppppplVar23 + 1;
            *ppppplVar23 = (long ****)local_a0;
            if (ppppplVar36 != ppppplVar32) {
              do {
                ppppplVar36 = ppppplVar36 + -1;
                ppppplVar23 = ppppplVar23 + -1;
                *ppppplVar23 = *ppppplVar36;
                *ppppplVar36 = (long ****)0xffffffffffffffff;
              } while (ppppplVar32 != ppppplVar36);
              ppppplVar36 = *pppppplVar14;
            }
            pppppplVar24[5] = ppppplVar23;
            pppppplVar24[6] = ppppplVar22;
            pppppplVar24[7] = (long *****)(lVar27 + uVar2 * 8);
            if (ppppplVar36 != (long *****)0x0) {
              free(ppppplVar36);
            }
          }
LAB_00b43f14:
        }
        if (!bVar8) {
                    /* try { // try from 00b44308 to 00b44313 has its CatchHandler @ 00b45354 */
          iVar11 = (**(code **)(*plVar16 + 0x38))(plVar16,&local_a0);
          lVar27 = *(long *)(param_1 + 0x360);
          if (((*PTR_DAT_0199a7e0 & 1) == 0) &&
             (iVar12 = FUN_0192134c(PTR_DAT_0199a7e0), iVar12 != 0)) {
            piVar37[0] = -1;
            piVar37[1] = -1;
            FUN_01921464(PTR_DAT_0199a7e0);
          }
          piVar33 = (int *)(lVar27 + (long)iVar11 * 0xc0 + 0x94);
          while( true ) {
            iVar11 = *piVar33;
            uVar15 = piVar33[1];
            if ((iVar11 == *piVar37) && (uVar15 == piVar37[1])) break;
            if (iVar11 != -1) {
              ppppppplVar30 = (long *******)&local_1a8;
              ppppppplVar31 = (long *******)&local_1a8;
              if (local_1a8 != (long *******)0x0) {
                ppppppplVar19 = local_1a8;
                do {
                  while( true ) {
                    ppppppplVar30 = ppppppplVar19;
                    iVar12 = *(int *)(ppppppplVar30 + 4);
                    bVar5 = local_a0._4_4_ < *(uint *)((long)ppppppplVar30 + 0x24);
                    if ((int)local_a0 != iVar12) {
                      bVar5 = (int)local_a0 < iVar12;
                    }
                    if (!bVar5) break;
                    ppppppplVar19 = (long *******)*ppppppplVar30;
                    ppppppplVar31 = ppppppplVar30;
                    if ((long *******)*ppppppplVar30 == (long *******)0x0) {
                      pppppplVar24 = *ppppppplVar30;
                      goto joined_r0x00b44400;
                    }
                  }
                  bVar5 = *(uint *)((long)ppppppplVar30 + 0x24) < local_a0._4_4_;
                  if ((int)local_a0 != iVar12) {
                    bVar5 = iVar12 < (int)local_a0;
                  }
                  if (!bVar5) break;
                  ppppppplVar31 = ppppppplVar30 + 1;
                  ppppppplVar19 = (long *******)*ppppppplVar31;
                } while ((long *******)*ppppppplVar31 != (long *******)0x0);
              }
              pppppplVar24 = *ppppppplVar31;
joined_r0x00b44400:
              ppppppplVar19 = (long *******)&local_1c0;
              ppppppplVar35 = (long *******)&local_1c0;
              if (pppppplVar24 == (long ******)0x0) {
                    /* try { // try from 00b4442c to 00b446a7 has its CatchHandler @ 00b45444 */
                pppppplVar24 = (long ******)FUN_0068b3fc(0x40);
                pppppplVar24[6] = (long *****)0x0;
                pppppplVar24[7] = (long *****)0x0;
                pppppplVar24[5] = (long *****)0x0;
                *pppppplVar24 = (long *****)0x0;
                pppppplVar24[1] = (long *****)0x0;
                pppppplVar24[2] = (long *****)ppppppplVar30;
                pppppplVar24[4] = local_a0;
                *ppppppplVar31 = pppppplVar24;
                pppppplVar14 = pppppplVar24;
                if ((long *******)*local_1b0 != (long *******)0x0) {
                  pppppplVar14 = *ppppppplVar31;
                  local_1b0 = (long *******)*local_1b0;
                }
                FUN_0068b434(local_1a8,pppppplVar14);
                local_1a0 = (void *)((long)local_1a0 + 1);
                ppppplVar36 = pppppplVar24[6];
                piVar37 = (int *)PTR_DAT_0199a7e8;
                if (ppppplVar36 == pppppplVar24[7]) goto LAB_00b4449c;
LAB_00b44410:
                *(int *)ppppplVar36 = iVar11;
                *(uint *)((long)ppppplVar36 + 4) = uVar15;
                pppppplVar24[6] = ppppplVar36 + 1;
                ppppppplVar30 = local_1c0;
              }
              else {
                ppppplVar36 = pppppplVar24[6];
                if (ppppplVar36 != pppppplVar24[7]) goto LAB_00b44410;
LAB_00b4449c:
                pppppplVar14 = pppppplVar24 + 5;
                ppppplVar32 = *pppppplVar14;
                uVar26 = (long)ppppplVar36 - (long)ppppplVar32 >> 3;
                uVar2 = uVar26 + 1;
                if (uVar2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_01914ba8(pppppplVar14);
                }
                uVar20 = (long)ppppplVar36 - (long)ppppplVar32 >> 2;
                if (uVar2 <= uVar20) {
                  uVar2 = uVar20;
                }
                if (0xffffffffffffffe < uVar26) {
                  uVar2 = 0x1fffffffffffffff;
                }
                if (uVar2 == 0) {
                  lVar27 = 0;
                }
                else {
                  if (uVar2 >> 0x3d != 0) {
                    /* try { // try from 00b451e0 to 00b451f7 has its CatchHandler @ 00b45448 */
                    /* WARNING: Subroutine does not return */
                    FUN_0068f970(
                                "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                );
                  }
                  lVar27 = FUN_0068b3fc(uVar2 << 3);
                }
                ppppplVar23 = (long *****)(lVar27 + uVar26 * 8);
                *(int *)ppppplVar23 = iVar11;
                *(uint *)((long)ppppplVar23 + 4) = uVar15;
                ppppplVar22 = ppppplVar23;
                if (ppppplVar36 != ppppplVar32) {
                  do {
                    ppppplVar36 = ppppplVar36 + -1;
                    ppppplVar22 = ppppplVar22 + -1;
                    *ppppplVar22 = *ppppplVar36;
                    *ppppplVar36 = (long ****)0xffffffffffffffff;
                  } while (ppppplVar32 != ppppplVar36);
                  ppppplVar36 = *pppppplVar14;
                }
                pppppplVar24[5] = ppppplVar22;
                pppppplVar24[6] = ppppplVar23 + 1;
                pppppplVar24[7] = (long *****)(lVar27 + uVar2 * 8);
                piVar37 = (int *)PTR_DAT_0199a7e8;
                ppppppplVar30 = local_1c0;
                if (ppppplVar36 != (long *****)0x0) {
                  free(ppppplVar36);
                  ppppppplVar30 = local_1c0;
                }
              }
              while (ppppppplVar30 != (long *******)0x0) {
                while( true ) {
                  ppppppplVar35 = ppppppplVar30;
                  iVar12 = *(int *)(ppppppplVar35 + 4);
                  bVar5 = uVar15 < *(uint *)((long)ppppppplVar35 + 0x24);
                  if (iVar11 != iVar12) {
                    bVar5 = iVar11 < iVar12;
                  }
                  if (!bVar5) break;
                  ppppppplVar19 = ppppppplVar35;
                  ppppppplVar30 = (long *******)*ppppppplVar35;
                  if ((long *******)*ppppppplVar35 == (long *******)0x0) {
                    pppppplVar24 = *ppppppplVar35;
                    goto joined_r0x00b445d0;
                  }
                }
                bVar5 = *(uint *)((long)ppppppplVar35 + 0x24) < uVar15;
                if (iVar11 != iVar12) {
                  bVar5 = iVar12 < iVar11;
                }
                if (!bVar5) break;
                ppppppplVar19 = ppppppplVar35 + 1;
                ppppppplVar30 = (long *******)ppppppplVar35[1];
              }
              pppppplVar24 = *ppppppplVar19;
joined_r0x00b445d0:
              if (pppppplVar24 == (long ******)0x0) {
                pppppplVar24 = (long ******)FUN_0068b3fc(0x40);
                *(int *)(pppppplVar24 + 4) = iVar11;
                *(uint *)((long)pppppplVar24 + 0x24) = uVar15;
                pppppplVar24[6] = (long *****)0x0;
                pppppplVar24[7] = (long *****)0x0;
                pppppplVar24[5] = (long *****)0x0;
                *pppppplVar24 = (long *****)0x0;
                pppppplVar24[1] = (long *****)0x0;
                pppppplVar24[2] = (long *****)ppppppplVar35;
                piVar37 = (int *)PTR_DAT_0199a7e8;
                *ppppppplVar19 = pppppplVar24;
                pppppplVar14 = pppppplVar24;
                if ((long *******)*local_1c8 != (long *******)0x0) {
                  pppppplVar14 = *ppppppplVar19;
                  local_1c8 = (long *******)*local_1c8;
                }
                FUN_0068b434(local_1c0,pppppplVar14);
                local_1b8 = local_1b8 + 1;
                ppppplVar36 = pppppplVar24[6];
                if (ppppplVar36 != pppppplVar24[7]) goto LAB_00b4433c;
              }
              else {
                ppppplVar36 = pppppplVar24[6];
                if (ppppplVar36 != pppppplVar24[7]) {
LAB_00b4433c:
                  *ppppplVar36 = (long ****)local_a0;
                  pppppplVar24[6] = ppppplVar36 + 1;
                  goto LAB_00b44348;
                }
              }
              pppppplVar14 = pppppplVar24 + 5;
              ppppplVar32 = *pppppplVar14;
              uVar26 = (long)ppppplVar36 - (long)ppppplVar32 >> 3;
              uVar2 = uVar26 + 1;
              if (uVar2 >> 0x3d != 0) {
                    /* try { // try from 00b451b8 to 00b451c7 has its CatchHandler @ 00b45448 */
                    /* WARNING: Subroutine does not return */
                FUN_01914ba8(pppppplVar14);
              }
              uVar20 = (long)ppppplVar36 - (long)ppppplVar32 >> 2;
              if (uVar2 <= uVar20) {
                uVar2 = uVar20;
              }
              if (0xffffffffffffffe < uVar26) {
                uVar2 = 0x1fffffffffffffff;
              }
              if (uVar2 == 0) {
                lVar27 = 0;
              }
              else {
                if (uVar2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_0068f970(
                              "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                              );
                }
                lVar27 = FUN_0068b3fc(uVar2 << 3);
                piVar37 = (int *)PTR_DAT_0199a7e8;
              }
              ppppplVar23 = (long *****)(lVar27 + uVar26 * 8);
              ppppplVar22 = ppppplVar23 + 1;
              *ppppplVar23 = (long ****)local_a0;
              if (ppppplVar36 != ppppplVar32) {
                do {
                  ppppplVar36 = ppppplVar36 + -1;
                  ppppplVar23 = ppppplVar23 + -1;
                  *ppppplVar23 = *ppppplVar36;
                  *ppppplVar36 = (long ****)0xffffffffffffffff;
                } while (ppppplVar32 != ppppplVar36);
                ppppplVar36 = *pppppplVar14;
              }
              pppppplVar24[5] = ppppplVar23;
              pppppplVar24[6] = ppppplVar22;
              pppppplVar24[7] = (long *****)(lVar27 + uVar2 * 8);
              if (ppppplVar36 != (long *****)0x0) {
                free(ppppplVar36);
              }
            }
LAB_00b44348:
            piVar33 = (int *)(*(long *)(param_1 + 0x308) + (long)*piVar33 * 8);
          }
                    /* try { // try from 00b44714 to 00b4471f has its CatchHandler @ 00b45350 */
          iVar11 = (**(code **)(*plVar16 + 0x38))(plVar16,&local_a0);
          lVar27 = *(long *)(param_1 + 0x360) + (long)iVar11 * 0xc0;
          iVar11 = *(int *)(lVar27 + 0x80);
          if (iVar11 != -1) {
            uVar15 = *(uint *)(lVar27 + 0x84);
            ppppppplVar30 = (long *******)&local_1a8;
            ppppppplVar31 = (long *******)&local_1a8;
            if (local_1a8 != (long *******)0x0) {
              ppppppplVar19 = local_1a8;
              do {
                while( true ) {
                  ppppppplVar30 = ppppppplVar19;
                  iVar12 = *(int *)(ppppppplVar30 + 4);
                  bVar5 = local_a0._4_4_ < *(uint *)((long)ppppppplVar30 + 0x24);
                  if ((int)local_a0 != iVar12) {
                    bVar5 = (int)local_a0 < iVar12;
                  }
                  if (!bVar5) break;
                  ppppppplVar19 = (long *******)*ppppppplVar30;
                  ppppppplVar31 = ppppppplVar30;
                  if ((long *******)*ppppppplVar30 == (long *******)0x0) {
                    pppppplVar24 = *ppppppplVar30;
                    goto joined_r0x00b447c4;
                  }
                }
                bVar5 = *(uint *)((long)ppppppplVar30 + 0x24) < local_a0._4_4_;
                if ((int)local_a0 != iVar12) {
                  bVar5 = iVar12 < (int)local_a0;
                }
                if (!bVar5) break;
                ppppppplVar31 = ppppppplVar30 + 1;
                ppppppplVar19 = (long *******)*ppppppplVar31;
              } while ((long *******)*ppppppplVar31 != (long *******)0x0);
            }
            pppppplVar24 = *ppppppplVar31;
joined_r0x00b447c4:
            ppppppplVar19 = (long *******)&local_1c0;
            ppppppplVar35 = (long *******)&local_1c0;
            if (pppppplVar24 == (long ******)0x0) {
                    /* try { // try from 00b447f0 to 00b447f7 has its CatchHandler @ 00b45318 */
              pppppplVar24 = (long ******)FUN_0068b3fc(0x40);
              pppppplVar24[6] = (long *****)0x0;
              pppppplVar24[7] = (long *****)0x0;
              pppppplVar24[5] = (long *****)0x0;
              *pppppplVar24 = (long *****)0x0;
              pppppplVar24[1] = (long *****)0x0;
              pppppplVar24[2] = (long *****)ppppppplVar30;
              pppppplVar24[4] = local_a0;
              *ppppppplVar31 = pppppplVar24;
              pppppplVar14 = pppppplVar24;
              if ((long *******)*local_1b0 != (long *******)0x0) {
                pppppplVar14 = *ppppppplVar31;
                local_1b0 = (long *******)*local_1b0;
              }
              FUN_0068b434(local_1a8,pppppplVar14);
              local_1a0 = (void *)((long)local_1a0 + 1);
              ppppplVar36 = pppppplVar24[6];
              ppppplVar32 = pppppplVar24[7];
              if (ppppplVar32 <= ppppplVar36) goto LAB_00b44854;
LAB_00b447d4:
              *(int *)ppppplVar36 = iVar11;
              *(uint *)((long)ppppplVar36 + 4) = uVar15;
              pppppplVar24[6] = ppppplVar36 + 1;
              ppppppplVar30 = local_1c0;
            }
            else {
              ppppplVar36 = pppppplVar24[6];
              ppppplVar32 = pppppplVar24[7];
              if (ppppplVar36 < ppppplVar32) goto LAB_00b447d4;
LAB_00b44854:
              pppppplVar14 = pppppplVar24 + 5;
              lVar27 = (long)ppppplVar36 - (long)*pppppplVar14 >> 3;
              uVar2 = lVar27 + 1;
              if (uVar2 >> 0x3d != 0) {
                    /* try { // try from 00b45200 to 00b45207 has its CatchHandler @ 00b45324 */
                    /* WARNING: Subroutine does not return */
                FUN_01914ba8(pppppplVar14);
              }
              lVar29 = (long)ppppplVar32 - (long)*pppppplVar14;
              uVar26 = lVar29 >> 2;
              if (uVar2 <= uVar26) {
                uVar2 = uVar26;
              }
              if (0xffffffffffffffe < (ulong)(lVar29 >> 3)) {
                uVar2 = 0x1fffffffffffffff;
              }
              if (uVar2 == 0) {
                lVar29 = 0;
              }
              else {
                if (uVar2 >> 0x3d != 0) {
                    /* try { // try from 00b45210 to 00b4521b has its CatchHandler @ 00b45324 */
                    /* WARNING: Subroutine does not return */
                  FUN_0068f970(
                              "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                              );
                }
                    /* try { // try from 00b448a0 to 00b448a3 has its CatchHandler @ 00b45304 */
                lVar29 = FUN_0068b3fc(uVar2 << 3);
              }
              ppppplVar36 = (long *****)(lVar29 + lVar27 * 8);
              *(int *)ppppplVar36 = iVar11;
              *(uint *)((long)ppppplVar36 + 4) = uVar15;
              ppppplVar32 = pppppplVar24[5];
              ppppplVar23 = pppppplVar24[6];
              ppppplVar22 = ppppplVar36;
              if (ppppplVar23 != ppppplVar32) {
                do {
                  ppppplVar23 = ppppplVar23 + -1;
                  ppppplVar22 = ppppplVar22 + -1;
                  *ppppplVar22 = *ppppplVar23;
                  *ppppplVar23 = (long ****)0xffffffffffffffff;
                } while (ppppplVar32 != ppppplVar23);
                ppppplVar32 = *pppppplVar14;
              }
              pppppplVar24[5] = ppppplVar22;
              pppppplVar24[6] = ppppplVar36 + 1;
              pppppplVar24[7] = (long *****)(lVar29 + uVar2 * 8);
              ppppppplVar30 = local_1c0;
              if (ppppplVar32 != (long *****)0x0) {
                free(ppppplVar32);
                ppppppplVar30 = local_1c0;
              }
            }
            while (ppppppplVar30 != (long *******)0x0) {
              while( true ) {
                ppppppplVar35 = ppppppplVar30;
                iVar12 = *(int *)(ppppppplVar35 + 4);
                bVar5 = uVar15 < *(uint *)((long)ppppppplVar35 + 0x24);
                if (iVar11 != iVar12) {
                  bVar5 = iVar11 < iVar12;
                }
                if (!bVar5) break;
                ppppppplVar19 = ppppppplVar35;
                ppppppplVar30 = (long *******)*ppppppplVar35;
                if ((long *******)*ppppppplVar35 == (long *******)0x0) {
                  pppppplVar24 = *ppppppplVar35;
                  goto joined_r0x00b4497c;
                }
              }
              bVar5 = *(uint *)((long)ppppppplVar35 + 0x24) < uVar15;
              if (iVar11 != iVar12) {
                bVar5 = iVar12 < iVar11;
              }
              if (!bVar5) break;
              ppppppplVar19 = ppppppplVar35 + 1;
              ppppppplVar30 = (long *******)ppppppplVar35[1];
            }
            pppppplVar24 = *ppppppplVar19;
joined_r0x00b4497c:
            if (pppppplVar24 == (long ******)0x0) {
                    /* try { // try from 00b449a8 to 00b44a53 has its CatchHandler @ 00b4531c */
              pppppplVar24 = (long ******)FUN_0068b3fc(0x40);
              *(int *)(pppppplVar24 + 4) = iVar11;
              *(uint *)((long)pppppplVar24 + 0x24) = uVar15;
              pppppplVar24[6] = (long *****)0x0;
              pppppplVar24[7] = (long *****)0x0;
              pppppplVar24[5] = (long *****)0x0;
              *pppppplVar24 = (long *****)0x0;
              pppppplVar24[1] = (long *****)0x0;
              pppppplVar24[2] = (long *****)ppppppplVar35;
              *ppppppplVar19 = pppppplVar24;
              pppppplVar14 = pppppplVar24;
              if ((long *******)*local_1c8 != (long *******)0x0) {
                pppppplVar14 = *ppppppplVar19;
                local_1c8 = (long *******)*local_1c8;
              }
              FUN_0068b434(local_1c0,pppppplVar14);
              local_1b8 = local_1b8 + 1;
              ppppplVar36 = pppppplVar24[6];
              if (ppppplVar36 != pppppplVar24[7]) goto LAB_00b4498c;
            }
            else {
              ppppplVar36 = pppppplVar24[6];
              if (ppppplVar36 != pppppplVar24[7]) {
LAB_00b4498c:
                *ppppplVar36 = (long ****)local_a0;
                pppppplVar24[6] = ppppplVar36 + 1;
                goto LAB_00b44aa8;
              }
            }
            pppppplVar14 = pppppplVar24 + 5;
            ppppplVar32 = *pppppplVar14;
            uVar26 = (long)ppppplVar36 - (long)ppppplVar32 >> 3;
            uVar2 = uVar26 + 1;
            if (uVar2 >> 0x3d != 0) {
                    /* try { // try from 00b45208 to 00b4520f has its CatchHandler @ 00b45320 */
                    /* WARNING: Subroutine does not return */
              FUN_01914ba8(pppppplVar14);
            }
            uVar20 = (long)ppppplVar36 - (long)ppppplVar32 >> 2;
            if (uVar2 <= uVar20) {
              uVar2 = uVar20;
            }
            if (0xffffffffffffffe < uVar26) {
              uVar2 = 0x1fffffffffffffff;
            }
            if (uVar2 == 0) {
              lVar27 = 0;
            }
            else {
              if (uVar2 >> 0x3d != 0) {
                    /* try { // try from 00b4521c to 00b45227 has its CatchHandler @ 00b45320 */
                    /* WARNING: Subroutine does not return */
                FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                            );
              }
              lVar27 = FUN_0068b3fc(uVar2 << 3);
            }
            ppppplVar23 = (long *****)(lVar27 + uVar26 * 8);
            ppppplVar22 = ppppplVar23 + 1;
            *ppppplVar23 = (long ****)local_a0;
            if (ppppplVar36 != ppppplVar32) {
              do {
                ppppplVar36 = ppppplVar36 + -1;
                ppppplVar23 = ppppplVar23 + -1;
                *ppppplVar23 = *ppppplVar36;
                *ppppplVar36 = (long ****)0xffffffffffffffff;
              } while (ppppplVar32 != ppppplVar36);
              ppppplVar36 = *pppppplVar14;
            }
            pppppplVar24[5] = ppppplVar23;
            pppppplVar24[6] = ppppplVar22;
            pppppplVar24[7] = (long *****)(lVar27 + uVar2 * 8);
            if (ppppplVar36 != (long *****)0x0) {
              free(ppppplVar36);
            }
          }
        }
LAB_00b44aa8:
                    /* try { // try from 00b44ab0 to 00b44aeb has its CatchHandler @ 00b4538c */
        local_140._0_4_ = FUN_016debec(local_130,(uint)local_140);
        if ((uint)local_140 < *(uint *)((long)local_130 + 0x34)) {
          local_198[0] = (uint)local_140;
          if (local_100 == (long **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00b451fc to 00b451ff has its CatchHandler @ 00b45358 */
            FUN_0069f780();
          }
          (*(code *)(*local_100)[6])(&local_a0,local_100,local_198);
          local_140._4_4_ = SUB84(local_a0,0);
          local_138 = (undefined4)((ulong)local_a0 >> 0x20);
        }
      } while ((uint)local_140 != (uint)local_190);
    }
    if (alStack_170 == local_150) {
      pcVar17 = *(code **)(*local_150 + 0x20);
LAB_00b44b50:
      (*pcVar17)();
    }
    else if (local_150 != (long *)0x0) {
      pcVar17 = *(code **)(*local_150 + 0x28);
      goto LAB_00b44b50;
    }
    if (local_120 == local_100) {
      pcVar17 = (code *)(*local_100)[4];
LAB_00b44b7c:
      (*pcVar17)();
    }
    else if (local_100 != (long **)0x0) {
      pcVar17 = (code *)(*local_100)[5];
      goto LAB_00b44b7c;
    }
    if (alStack_d0 == local_b0) {
      pcVar17 = *(code **)(*local_b0 + 0x20);
LAB_00b44ba8:
      (*pcVar17)();
    }
    else if (local_b0 != (long *)0x0) {
      pcVar17 = *(code **)(*local_b0 + 0x28);
      goto LAB_00b44ba8;
    }
    pvVar34 = local_1a0;
    uStack_134 = 0;
    local_138 = 0;
    local_130 = (void *)0x0;
                    /* try { // try from 00b44bc4 to 00b44bd3 has its CatchHandler @ 00b452f8 */
    local_1d0 = uVar9;
    uStack_1cc = uVar21;
    local_140 = &local_138;
    FUN_00b454e4(&local_1b0,&local_1d0,&local_140);
    local_188 = (long *)0x0;
    local_180 = 0;
                    /* try { // try from 00b44be4 to 00b44bf3 has its CatchHandler @ 00b45300 */
    local_1d8 = uVar9;
    uStack_1d4 = uVar21;
    local_190 = &local_188;
    FUN_00b454e4(&local_1c8,&local_1d8,&local_190);
    if ((local_130 == pvVar34) && (local_200 <= local_180)) {
      uVar15 = 1;
    }
    else {
      ppppppplVar30 = local_1b0;
      if ((PTR_PTR_0199d228[0x10] & 0xf) != 0) {
        uVar25 = 8;
        if (bVar6) {
          uVar25 = 9;
        }
        pcVar3 = "All Level";
        if (!bVar6) {
          pcVar3 = "L1 Level";
        }
                    /* try { // try from 00b44c50 to 00b44c6b has its CatchHandler @ 00b45240 */
        FUN_00b4bee8(PTR_PTR_0199d228,1,
                     "Graph not connected: {}   existed  {}  fwd_reached {}   back_reacahed {}",0x48
                     ,pcVar3,uVar25,pvVar34,local_130,local_180);
        ppppppplVar30 = local_1b0;
      }
      while (ppppppplVar31 = local_1c8, (long ********)ppppppplVar30 != &local_1a8) {
        plVar13 = (long *)CONCAT44(uStack_134,local_138);
        ppppppplVar31 = ppppppplVar30 + 4;
        if (plVar13 != (long *)0x0) {
          iVar11 = *(int *)ppppppplVar31;
          do {
            iVar12 = *(int *)((long)plVar13 + 0x1c);
            bVar8 = *(uint *)((long)ppppppplVar30 + 0x24) < *(uint *)(plVar13 + 4);
            if (iVar11 != iVar12) {
              bVar8 = iVar11 < iVar12;
            }
            if (!bVar8) {
              bVar8 = *(uint *)(plVar13 + 4) < *(uint *)((long)ppppppplVar30 + 0x24);
              if (iVar11 != iVar12) {
                bVar8 = iVar12 < iVar11;
              }
              if (!bVar8) goto LAB_00b44e74;
              plVar13 = plVar13 + 1;
            }
            plVar13 = (long *)*plVar13;
          } while (plVar13 != (long *)0x0);
        }
                    /* try { // try from 00b44cf0 to 00b44cfb has its CatchHandler @ 00b4534c */
        iVar11 = (**(code **)(*plVar16 + 0x38))(plVar16,ppppppplVar31);
        lVar27 = *(long *)(param_1 + 0x360);
        if ((*PTR_DAT_01999790 & 1) == 0) {
          iVar12 = FUN_0192134c(PTR_DAT_01999790);
          if (iVar12 != 0) {
            *(undefined4 *)PTR_DAT_01999798 = 0xffffffff;
            FUN_01921464(PTR_DAT_01999790);
          }
        }
        puVar7 = PTR_PTR_0199d228;
        puVar28 = (uint *)(lVar27 + (long)iVar11 * 0xc0 + 0x40);
        uVar15 = *puVar28;
        if (uVar15 == *(uint *)PTR_DAT_01999798) {
          iVar11 = 0;
        }
        else {
          iVar11 = 0;
          do {
                    /* try { // try from 00b44d60 to 00b44d6b has its CatchHandler @ 00b45420 */
            local_f0 = uVar15;
            iVar12 = (**(code **)(*plVar1 + 0x38))(plVar1,&local_f0);
            puVar28 = (uint *)(*(long *)(param_1 + 0x3c0) + (long)(int)*puVar28 * 4);
            uVar15 = *puVar28;
            if (*(int *)(*(long *)(param_1 + 0x3d8) + (long)iVar12 * 0x40 + 0x30) != -1) {
              iVar11 = iVar11 + 1;
            }
          } while (uVar15 != *(uint *)PTR_DAT_01999798);
        }
        if ((puVar7[0x10] & 0xf) != 0) {
                    /* try { // try from 00b44dbc to 00b44ddb has its CatchHandler @ 00b4536c */
          iVar12 = (**(code **)(*plVar16 + 0x38))(plVar16,ppppppplVar31);
          FUN_0071614c(&local_f0,*(long *)(param_1 + 0x360) + (long)iVar12 * 0xc0);
                    /* try { // try from 00b44ddc to 00b44df3 has its CatchHandler @ 00b4532c */
          FUN_01911fec(&local_a0,&local_f0,0,8,&local_f0);
          if ((local_f0 & 1) != 0) {
            free(local_e0);
          }
                    /* try { // try from 00b44e0c to 00b44e63 has its CatchHandler @ 00b45370 */
          iVar12 = (**(code **)(*plVar16 + 0x38))(plVar16,ppppppplVar31);
          pvVar34 = (void *)((ulong)&local_a0 | 1);
          uVar2 = (ulong)local_a0 >> 1 & 0x7f;
          if (((ulong)local_a0 & 1) != 0) {
            pvVar34 = local_90;
            uVar2 = local_98;
          }
          FUN_00967898(puVar7,1,
                       "Cannot reach forward node {}  level {}  in-memory connected node  {}",0x44,
                       pvVar34,uVar2,
                       (long)*(int *)(*(long *)(param_1 + 0x360) + (long)iVar12 * 0xc0 + 0x90),
                       iVar11);
          if (((ulong)local_a0 & 1) != 0) {
            free(local_90);
          }
        }
LAB_00b44e74:
        ppppppplVar31 = (long *******)ppppppplVar30[1];
        if ((long *******)ppppppplVar30[1] == (long *******)0x0) {
          ppppppplVar31 = ppppppplVar30 + 2;
          bVar8 = (long *******)**ppppppplVar31 != ppppppplVar30;
          ppppppplVar30 = (long *******)*ppppppplVar31;
          if (bVar8) {
            do {
              pppppplVar24 = *ppppppplVar31;
              ppppppplVar31 = (long *******)(pppppplVar24 + 2);
              ppppppplVar30 = (long *******)*ppppppplVar31;
            } while (*ppppppplVar30 != pppppplVar24);
          }
        }
        else {
          do {
            ppppppplVar30 = ppppppplVar31;
            ppppppplVar31 = (long *******)*ppppppplVar30;
          } while ((long *******)*ppppppplVar30 != (long *******)0x0);
        }
      }
      while ((long ********)ppppppplVar31 != &local_1c0) {
        ppppppplVar30 = ppppppplVar31 + 4;
        if (local_188 != (long *)0x0) {
          iVar11 = *(int *)ppppppplVar30;
          plVar13 = local_188;
          do {
            iVar12 = *(int *)((long)plVar13 + 0x1c);
            bVar8 = *(uint *)((long)ppppppplVar31 + 0x24) < *(uint *)(plVar13 + 4);
            if (iVar11 != iVar12) {
              bVar8 = iVar11 < iVar12;
            }
            if (!bVar8) {
              bVar8 = *(uint *)(plVar13 + 4) < *(uint *)((long)ppppppplVar31 + 0x24);
              if (iVar11 != iVar12) {
                bVar8 = iVar12 < iVar11;
              }
              if (!bVar8) goto LAB_00b450f4;
              plVar13 = plVar13 + 1;
            }
            plVar13 = (long *)*plVar13;
          } while (plVar13 != (long *)0x0);
        }
                    /* try { // try from 00b44f70 to 00b44f7b has its CatchHandler @ 00b45348 */
        iVar11 = (**(code **)(*plVar16 + 0x38))(plVar16,ppppppplVar30);
        lVar27 = *(long *)(param_1 + 0x360);
        if ((*PTR_DAT_01999790 & 1) == 0) {
          iVar12 = FUN_0192134c(PTR_DAT_01999790);
          if (iVar12 != 0) {
            *(undefined4 *)PTR_DAT_01999798 = 0xffffffff;
            FUN_01921464(PTR_DAT_01999790);
          }
        }
        puVar7 = PTR_PTR_0199d228;
        puVar28 = (uint *)(lVar27 + (long)iVar11 * 0xc0 + 0x40);
        uVar15 = *puVar28;
        if (uVar15 == *(uint *)PTR_DAT_01999798) {
          iVar11 = 0;
        }
        else {
          iVar11 = 0;
          do {
                    /* try { // try from 00b44fe0 to 00b44feb has its CatchHandler @ 00b4541c */
            local_f0 = uVar15;
            iVar12 = (**(code **)(*plVar1 + 0x38))(plVar1,&local_f0);
            puVar28 = (uint *)(*(long *)(param_1 + 0x3c0) + (long)(int)*puVar28 * 4);
            uVar15 = *puVar28;
            if (*(int *)(*(long *)(param_1 + 0x3d8) + (long)iVar12 * 0x40 + 0x30) != -1) {
              iVar11 = iVar11 + 1;
            }
          } while (uVar15 != *(uint *)PTR_DAT_01999798);
        }
        if ((puVar7[0x10] & 0xf) != 0) {
                    /* try { // try from 00b4503c to 00b4505b has its CatchHandler @ 00b45364 */
          iVar12 = (**(code **)(*plVar16 + 0x38))(plVar16,ppppppplVar30);
          FUN_0071614c(&local_f0,*(long *)(param_1 + 0x360) + (long)iVar12 * 0xc0);
                    /* try { // try from 00b4505c to 00b45073 has its CatchHandler @ 00b45328 */
          FUN_01911fec(&local_a0,&local_f0,0,8,&local_f0);
          if ((local_f0 & 1) != 0) {
            free(local_e0);
          }
                    /* try { // try from 00b4508c to 00b450e3 has its CatchHandler @ 00b45368 */
          iVar12 = (**(code **)(*plVar16 + 0x38))(plVar16,ppppppplVar30);
          pvVar34 = (void *)((ulong)&local_a0 | 1);
          uVar2 = (ulong)local_a0 >> 1 & 0x7f;
          if (((ulong)local_a0 & 1) != 0) {
            pvVar34 = local_90;
            uVar2 = local_98;
          }
          FUN_00967898(puVar7,1,
                       "Cannot reach backward node {}  level {}  in-memory connected node  {}",0x45,
                       pvVar34,uVar2,
                       (long)*(int *)(*(long *)(param_1 + 0x360) + (long)iVar12 * 0xc0 + 0x90),
                       iVar11);
          if (((ulong)local_a0 & 1) != 0) {
            free(local_90);
          }
        }
LAB_00b450f4:
        ppppppplVar30 = (long *******)ppppppplVar31[1];
        if ((long *******)ppppppplVar31[1] == (long *******)0x0) {
          ppppppplVar30 = ppppppplVar31 + 2;
          bVar8 = (long *******)**ppppppplVar30 != ppppppplVar31;
          ppppppplVar31 = (long *******)*ppppppplVar30;
          if (bVar8) {
            do {
              pppppplVar24 = *ppppppplVar30;
              ppppppplVar30 = (long *******)(pppppplVar24 + 2);
              ppppppplVar31 = (long *******)*ppppppplVar30;
            } while (*ppppppplVar31 != pppppplVar24);
          }
        }
        else {
          do {
            ppppppplVar31 = ppppppplVar30;
            ppppppplVar30 = (long *******)*ppppppplVar31;
          } while ((long *******)*ppppppplVar31 != (long *******)0x0);
        }
      }
      uVar15 = 0;
    }
    local_220 = local_220 | uVar15;
    FUN_0068cfac(&local_190,local_188);
    FUN_0068cfac(&local_140,CONCAT44(uStack_134,local_138));
    FUN_006c3928(&local_1c8,local_1c0);
    FUN_006c3928(&local_1b0,local_1a8);
    bVar8 = true;
    bVar5 = !bVar6;
    bVar6 = false;
    if (bVar5) {
      if (*(long *)(lVar4 + 0x28) == local_68) {
        return local_220;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  } while( true );
}


// ==== 00b454e4  FUN_00b454e4  size=732

void FUN_00b454e4(long *param_1,undefined8 param_2,long *param_3)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  int *piVar9;
  long *plVar10;
  long lVar11;
  long *plVar12;
  long *plVar13;
  long lVar14;
  long *plVar15;
  int *local_68;
  int *local_60;
  undefined8 local_58;
  
  local_68 = (int *)0x0;
  local_60 = (int *)0x0;
  local_58 = 0;
                    /* try { // try from 00b4550c to 00b45513 has its CatchHandler @ 00b457c0 */
  FUN_007d6424(&local_68);
  if (local_68 != local_60) {
    plVar1 = param_3 + 1;
    plVar2 = param_1 + 1;
    do {
      piVar9 = local_60 + -2;
      iVar5 = *piVar9;
      uVar4 = local_60[-1];
      plVar12 = (long *)*plVar1;
      plVar10 = plVar12;
      plVar13 = plVar1;
      plVar15 = plVar1;
      local_60 = piVar9;
      if (plVar12 != (long *)0x0) {
        do {
          iVar3 = *(int *)((long)plVar10 + 0x1c);
          bVar6 = uVar4 < *(uint *)(plVar10 + 4);
          if (iVar5 != iVar3) {
            bVar6 = iVar5 < iVar3;
          }
          if (!bVar6) {
            bVar6 = *(uint *)(plVar10 + 4) < uVar4;
            if (iVar5 != iVar3) {
              bVar6 = iVar3 < iVar5;
            }
            if (!bVar6) goto LAB_00b4552c;
            plVar10 = plVar10 + 1;
          }
          plVar10 = (long *)*plVar10;
        } while (plVar10 != (long *)0x0);
        while (plVar12 != (long *)0x0) {
          while( true ) {
            plVar13 = plVar12;
            iVar3 = *(int *)((long)plVar13 + 0x1c);
            bVar6 = uVar4 < *(uint *)(plVar13 + 4);
            if (iVar5 != iVar3) {
              bVar6 = iVar5 < iVar3;
            }
            if (!bVar6) break;
            plVar12 = (long *)*plVar13;
            plVar15 = plVar13;
            if ((long *)*plVar13 == (long *)0x0) {
              lVar11 = *plVar13;
              goto joined_r0x00b45620;
            }
          }
          bVar6 = *(uint *)(plVar13 + 4) < uVar4;
          if (iVar5 != iVar3) {
            bVar6 = iVar3 < iVar5;
          }
          if (!bVar6) break;
          plVar12 = (long *)plVar13[1];
          plVar15 = plVar13 + 1;
        }
      }
      lVar11 = *plVar15;
joined_r0x00b45620:
      plVar10 = plVar2;
      if (lVar11 == 0) {
                    /* try { // try from 00b456c0 to 00b456cb has its CatchHandler @ 00b457c8 */
        puVar7 = (undefined8 *)FUN_0068b3fc(0x28);
        *(int *)((long)puVar7 + 0x1c) = iVar5;
        *(uint *)(puVar7 + 4) = uVar4;
        *puVar7 = 0;
        puVar7[1] = 0;
        puVar7[2] = plVar13;
        *plVar15 = (long)puVar7;
        if (*(long *)*param_3 != 0) {
          *param_3 = *(long *)*param_3;
          puVar7 = (undefined8 *)*plVar15;
        }
        FUN_0068b434(param_3[1],puVar7);
        param_3[2] = param_3[2] + 1;
        plVar13 = (long *)*plVar2;
        if ((long *)*plVar2 == (long *)0x0) goto LAB_00b4570c;
LAB_00b45630:
        do {
          while( true ) {
            plVar15 = plVar13;
            iVar3 = (int)plVar15[4];
            bVar6 = uVar4 < *(uint *)((long)plVar15 + 0x24);
            if (iVar5 != iVar3) {
              bVar6 = iVar5 < iVar3;
            }
            if (bVar6) break;
            bVar6 = *(uint *)((long)plVar15 + 0x24) < uVar4;
            if (iVar5 != iVar3) {
              bVar6 = iVar3 < iVar5;
            }
            if (!bVar6) goto LAB_00b4569c;
            plVar10 = plVar15 + 1;
            plVar13 = (long *)*plVar10;
            if ((long *)*plVar10 == (long *)0x0) goto LAB_00b4569c;
          }
          plVar10 = plVar15;
          plVar13 = (long *)*plVar15;
        } while ((long *)*plVar15 != (long *)0x0);
LAB_00b4569c:
        lVar11 = *plVar10;
        if (lVar11 != 0) goto LAB_00b456a4;
LAB_00b4571c:
                    /* try { // try from 00b4571c to 00b45723 has its CatchHandler @ 00b457c4 */
        puVar8 = (undefined8 *)FUN_0068b3fc(0x40);
        *(int *)(puVar8 + 4) = iVar5;
        *(uint *)((long)puVar8 + 0x24) = uVar4;
        puVar8[6] = 0;
        puVar8[7] = 0;
        puVar8[5] = 0;
        *puVar8 = 0;
        puVar8[1] = 0;
        puVar8[2] = plVar15;
        *plVar10 = (long)puVar8;
        puVar7 = puVar8;
        if (*(long *)*param_1 != 0) {
          *param_1 = *(long *)*param_1;
          puVar7 = (undefined8 *)*plVar10;
        }
        FUN_0068b434(param_1[1],puVar7);
        param_1[2] = param_1[2] + 1;
        lVar14 = puVar8[5];
        lVar11 = puVar8[6];
        if (lVar14 != lVar11) goto LAB_00b4577c;
      }
      else {
        plVar13 = (long *)*plVar2;
        if ((long *)*plVar2 != (long *)0x0) goto LAB_00b45630;
LAB_00b4570c:
        lVar11 = *plVar2;
        plVar15 = plVar2;
        if (lVar11 == 0) goto LAB_00b4571c;
LAB_00b456a4:
        lVar14 = *(long *)(lVar11 + 0x28);
        lVar11 = *(long *)(lVar11 + 0x30);
        if (lVar14 != lVar11) {
LAB_00b4577c:
          do {
                    /* try { // try from 00b4577c to 00b45787 has its CatchHandler @ 00b457cc */
            FUN_007d6424(&local_68,lVar14);
            lVar14 = lVar14 + 8;
          } while (lVar11 != lVar14);
        }
      }
LAB_00b4552c:
    } while (local_68 != local_60);
  }
  if (local_68 != (int *)0x0) {
    local_60 = local_68;
    free(local_68);
  }
  return;
}


// ==== 00b468cc  FUN_00b468cc  size=1076

byte FUN_00b468cc(float param_1,undefined8 *param_2,undefined8 *param_3,char *param_4)

{
  undefined *puVar1;
  size_t sVar2;
  uint uVar3;
  byte bVar4;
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
  double dVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined8 uVar19;
  float fVar20;
  float fVar21;
  double dVar22;
  
  fVar17 = *(float *)((long)param_2 + 0x14);
  fVar18 = *(float *)(param_2 + 3);
  fVar16 = ABS(*(float *)(param_2 + 2));
  fVar20 = ABS(fVar17);
  fVar21 = ABS(fVar18);
  dVar10 = (double)(float)param_2[1];
  dVar11 = (double)(float)((ulong)param_2[1] >> 0x20);
  dVar22 = (double)*(float *)(param_2 + 2);
  dVar5 = (double)(float)*param_3;
  dVar7 = (double)(float)((ulong)*param_3 >> 0x20);
  dVar13 = (double)(float)param_3[1];
  dVar14 = (double)(float)((ulong)param_3[1] >> 0x20);
  dVar8 = (double)(float)*param_2;
  dVar9 = (double)(float)((ulong)*param_2 >> 0x20);
  if (fVar21 <= fVar20) {
    fVar21 = fVar20;
  }
  if (fVar21 <= fVar16) {
    fVar21 = fVar16;
  }
  dVar6 = SQRT(dVar10 * dVar10 + dVar8 * dVar8 + dVar11 * dVar11 + dVar9 * dVar9);
  dVar15 = SQRT(dVar13 * dVar13 + dVar5 * dVar5 + dVar14 * dVar14 + dVar7 * dVar7);
  fVar21 = param_1 * 1.1920929e-07 * fVar21;
  if (fVar21 <= 0.001) {
    fVar21 = 0.001;
  }
  dVar8 = dVar8 / dVar6;
  dVar9 = dVar9 / dVar6;
  dVar14 = dVar14 / dVar15;
  dVar10 = dVar10 / dVar6;
  dVar11 = dVar11 / dVar6;
  dVar6 = -dVar5 / dVar15;
  dVar12 = -dVar7 / dVar15;
  dVar5 = -(dVar13 / dVar15);
  dVar7 = SQRT(dVar6 * dVar6 + dVar5 * dVar5 + dVar12 * dVar12 + dVar14 * dVar14);
  dVar6 = dVar6 / dVar7;
  dVar12 = dVar12 / dVar7;
  dVar5 = dVar5 / dVar7;
  dVar14 = dVar14 / dVar7;
  dVar7 = ((dVar11 * dVar14 - dVar8 * dVar6) - dVar9 * dVar12) - dVar10 * dVar5;
  dVar15 = (dVar11 * dVar5 + dVar10 * dVar14 + dVar8 * dVar12) - dVar9 * dVar6;
  dVar13 = (dVar11 * dVar6 + dVar8 * dVar14 + dVar9 * dVar5) - dVar10 * dVar12;
  dVar8 = (dVar10 * dVar6 + dVar11 * dVar12 + dVar9 * dVar14) - dVar8 * dVar5;
  dVar9 = SQRT(dVar15 * dVar15 + dVar13 * dVar13 + dVar7 * dVar7 + dVar8 * dVar8);
  dVar13 = dVar13 / dVar9;
  dVar8 = dVar8 / dVar9;
  uVar19 = param_3[2];
  fVar16 = *(float *)(param_3 + 3);
  dVar15 = dVar15 / dVar9;
  dVar7 = dVar7 / dVar9;
  dVar9 = dVar15 * dVar15 + dVar13 * dVar13 + dVar8 * dVar8;
  if (DAT_004188a8 <= dVar9) {
    if (DAT_00418830 <= ABS(dVar7)) {
      dVar5 = atan(SQRT(dVar9) / dVar7);
      dVar5 = dVar5 + dVar5;
    }
    else {
      dVar5 = DAT_00418458;
      if (0.0 < dVar7) {
        dVar5 = DAT_00417e90;
      }
    }
    dVar5 = dVar5 / SQRT(dVar9);
  }
  else {
    dVar5 = 2.0 / dVar7 + (dVar9 * -0.6666666666666666) / (dVar7 * dVar7 * dVar7);
  }
  puVar1 = PTR_PTR_0199d228;
  bVar4 = 0;
  dVar9 = (double)(float)uVar19;
  dVar10 = (double)(float)((ulong)uVar19 >> 0x20);
  dVar7 = (double)fVar17;
  dVar14 = (double)fVar18;
  dVar6 = (double)fVar16;
  dVar11 = (double)(param_1 * 1.1920929e-07);
  dVar5 = SQRT(dVar13 * dVar5 * dVar13 * dVar5 + dVar8 * dVar5 * dVar8 * dVar5 +
               dVar15 * dVar5 * dVar15 * dVar5);
  dVar8 = (double)fVar21;
  if ((ABS(dVar22) != INFINITY) && (!NAN(ABS(dVar22)))) {
    dVar13 = ABS(dVar9);
    if ((dVar13 < INFINITY) || (dVar13 != INFINITY && dVar13 >= INFINITY)) {
      if (ABS(dVar9 - dVar22) <= dVar8) {
        bVar4 = 0;
        if (((ABS(dVar7) == INFINITY) || (NAN(ABS(dVar7)))) ||
           ((INFINITY <= ABS(dVar10) && (ABS(dVar10) <= INFINITY)))) goto LAB_00b46bdc;
        if (ABS(dVar10 - dVar7) <= dVar8) {
          bVar4 = 0;
          if ((((ABS(dVar14) == INFINITY) || (NAN(ABS(dVar14)))) || (ABS(dVar6) == INFINITY)) ||
             (NAN(ABS(dVar6)))) goto LAB_00b46bdc;
          if (ABS(dVar6 - dVar14) <= dVar8) {
            bVar4 = 1;
            goto LAB_00b46bdc;
          }
        }
      }
      bVar4 = 0;
    }
  }
LAB_00b46bdc:
  uVar3 = *(uint *)(PTR_PTR_0199d228 + 0x10) & 0xf;
  if ((dVar11 <= dVar5) && (uVar3 != 0)) {
    dVar13 = ((double)(float)dVar5 * 180.0) / DAT_00417e90;
    sVar2 = strlen(param_4);
    FUN_00b4bde0(dVar11,(double)(float)dVar13,puVar1,1,
                 "VERIFICATION ERROR: While checking \'{}\', rotation inconsistent. Threshold {},rotation error {}deg."
                 ,0x62,param_4,sVar2);
    uVar3 = *(uint *)(puVar1 + 0x10) & 0xf;
  }
  if (bVar4 == 0 && uVar3 != 0) {
    sVar2 = strlen(param_4);
    FUN_00b4bde0(dVar8,(double)(float)SQRT((dVar9 - dVar22) * (dVar9 - dVar22) +
                                           (dVar10 - dVar7) * (dVar10 - dVar7) +
                                           (dVar6 - dVar14) * (dVar6 - dVar14)),PTR_PTR_0199d228,1,
                 "VERIFICATION ERROR: While checking \'{}\', translation inconsistent. Threshold {}, translation error norm {}m."
                 ,0x6c,param_4,sVar2);
  }
  return dVar5 < dVar11 & bVar4;
}


// ==== 00b46d00  FUN_00b46d00  size=1544

void FUN_00b46d00(long param_1)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  void *pvVar4;
  void *pvVar5;
  undefined *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  long *plVar10;
  code *pcVar11;
  undefined8 uVar12;
  int iVar13;
  byte local_1e0 [8];
  ulong local_1d8;
  void *local_1d0;
  undefined8 local_1c8;
  uint local_1c0 [2];
  ulong local_1b8;
  void *local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  uint local_190 [8];
  long alStack_170 [4];
  long *local_150;
  uint local_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  long local_130;
  uint *local_120 [4];
  uint **local_100;
  undefined1 local_f0 [8];
  undefined4 local_e8;
  long local_e0;
  long alStack_d0 [4];
  long *local_b0;
  byte local_a0;
  undefined7 uStack_9f;
  void *local_90;
  byte *local_80;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  local_198 = 0xffffffffffffffff;
  uVar7 = FUN_016deb68(*(undefined8 *)(param_1 + 0x250));
  plVar10 = *(long **)(param_1 + 0x280);
  uVar12 = *(undefined8 *)(param_1 + 0x250);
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
  FUN_007291b0(local_f0,uVar7,uVar12,&local_140);
  if (&local_140 == local_120[0]) {
    pcVar11 = *(code **)(*(long *)local_120[0] + 0x20);
LAB_00b46dd0:
    (*pcVar11)();
  }
  else if (local_120[0] != (uint *)0x0) {
    pcVar11 = *(code **)(*(long *)local_120[0] + 0x28);
    goto LAB_00b46dd0;
  }
  local_140 = local_f0._0_4_;
  uStack_13c = local_f0._4_4_;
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
                    /* try { // try from 00b46e0c to 00b46e37 has its CatchHandler @ 00b4730c */
    local_100 = (uint **)(**(code **)(*local_b0 + 0x10))();
  }
  uVar7 = *(undefined4 *)(local_e0 + 0x34);
  if (local_b0 == (long *)0x0) {
    local_80 = (byte *)0x0;
  }
  else if (alStack_d0 == local_b0) {
    local_80 = &local_a0;
    (**(code **)(*local_b0 + 0x18))(local_b0,&local_a0);
  }
  else {
                    /* try { // try from 00b46e60 to 00b46e8b has its CatchHandler @ 00b47308 */
    local_80 = (byte *)(**(code **)(*local_b0 + 0x10))();
  }
  FUN_007291b0(local_190,uVar7,local_e0,&local_a0);
  if (&local_a0 == local_80) {
    pcVar11 = *(code **)(*(long *)local_80 + 0x20);
LAB_00b46ec8:
    (*pcVar11)();
  }
  else if (local_80 != (byte *)0x0) {
    pcVar11 = *(code **)(*(long *)local_80 + 0x28);
    goto LAB_00b46ec8;
  }
  puVar6 = PTR_PTR_0199d228;
  if (local_140 != local_190[0]) {
    plVar10 = (long *)(param_1 + 0x2b0);
    iVar13 = -1;
    do {
      local_1a0 = CONCAT44(local_138,uStack_13c);
      local_1a8 = 0xffffffffffffffff;
                    /* try { // try from 00b46f54 to 00b46f63 has its CatchHandler @ 00b47370 */
      iVar8 = FUN_00cba174(param_1,&local_1a0,&local_1a8);
      if (iVar13 != -1) {
        if (iVar13 == iVar8) {
          if ((int)local_198 != (int)local_1a8) goto LAB_00b46f98;
          if (local_198._4_4_ != local_1a8._4_4_) goto LAB_00b46f98;
        }
        else {
LAB_00b46f98:
          if ((puVar6[0x10] & 0xf) != 0) {
            local_1c8 = local_1a0;
                    /* try { // try from 00b46fac to 00b46fbb has its CatchHandler @ 00b4734c */
            FUN_00cbee40(local_1c0,param_1,&local_1c8);
                    /* try { // try from 00b46fc4 to 00b47007 has its CatchHandler @ 00b47374 */
            iVar9 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x30))
                              ((long *)(param_1 + 0x1e0),&local_1a0);
            iVar9 = (**(code **)(*plVar10 + 0x30))
                              (plVar10,*(long *)(param_1 + 0x290) + (long)iVar9 * 0x150 + 0x70);
            FUN_0071614c(&local_a0,*(long *)(param_1 + 0x360) + (long)iVar9 * 0xc0);
                    /* try { // try from 00b47008 to 00b4701f has its CatchHandler @ 00b47338 */
            FUN_01911fec(local_1e0,&local_a0,0,8,&local_a0);
            if ((local_a0 & 1) != 0) {
              free(local_90);
            }
            uVar1 = (ulong)((byte)local_1c0[0] >> 1);
            pvVar4 = (void *)((ulong)local_1c0 | 1);
            if ((local_1c0[0] & 1) != 0) {
              uVar1 = local_1b8;
              pvVar4 = local_1b0;
            }
            uVar2 = (ulong)(local_1e0[0] >> 1);
            pvVar5 = (void *)((ulong)local_1e0 | 1);
            if ((local_1e0[0] & 1) != 0) {
              uVar2 = local_1d8;
              pvVar5 = local_1d0;
            }
                    /* try { // try from 00b47060 to 00b47077 has its CatchHandler @ 00b47350 */
            FUN_006df068(puVar6,1,"Different roots kruid  {}   L1 {}",0x21,pvVar4,uVar1,pvVar5,uVar2
                        );
            if ((local_1e0[0] & 1) != 0) {
              free(local_1d0);
            }
            if ((local_1c0[0] & 1) != 0) {
              free(local_1b0);
            }
          }
        }
        if (((int)local_198 == (int)local_1a8) && (iVar13 == iVar8)) {
          if (local_198._4_4_ == local_1a8._4_4_) goto LAB_00b47174;
        }
        if (alStack_170 == local_150) {
          pcVar11 = *(code **)(*local_150 + 0x20);
LAB_00b47288:
          (*pcVar11)();
        }
        else if (local_150 != (long *)0x0) {
          pcVar11 = *(code **)(*local_150 + 0x28);
          goto LAB_00b47288;
        }
        if (local_120 == local_100) {
          pcVar11 = *(code **)(*local_100 + 8);
LAB_00b472b8:
          (*pcVar11)();
        }
        else if (local_100 != (uint **)0x0) {
          pcVar11 = *(code **)(*local_100 + 10);
          goto LAB_00b472b8;
        }
        if (alStack_d0 == local_b0) {
          pcVar11 = *(code **)(*local_b0 + 0x20);
LAB_00b472e8:
          (*pcVar11)();
        }
        else if (local_b0 != (long *)0x0) {
          pcVar11 = *(code **)(*local_b0 + 0x28);
          goto LAB_00b472e8;
        }
        uVar12 = 0;
        if (*(long *)(lVar3 + 0x28) == local_68) {
          return;
        }
        goto LAB_00b47300;
      }
      local_198 = local_1a8;
      iVar13 = iVar8;
      if (2 < (*(uint *)(puVar6 + 0x10) & 0xf)) {
                    /* try { // try from 00b470e4 to 00b47103 has its CatchHandler @ 00b47368 */
        iVar9 = (**(code **)(*plVar10 + 0x30))(plVar10,&local_198);
        FUN_0071614c(&local_a0,*(long *)(param_1 + 0x360) + (long)iVar9 * 0xc0);
                    /* try { // try from 00b47104 to 00b4711b has its CatchHandler @ 00b47320 */
        FUN_01911fec(local_1c0,&local_a0,0,8,&local_a0);
        if ((local_a0 & 1) != 0) {
          free(local_90);
        }
        uVar1 = (ulong)((byte)local_1c0[0] >> 1);
        pvVar4 = (void *)((ulong)local_1c0 | 1);
        if ((local_1c0[0] & 1) != 0) {
          uVar1 = local_1b8;
          pvVar4 = local_1b0;
        }
                    /* try { // try from 00b47148 to 00b4715f has its CatchHandler @ 00b47310 */
        FUN_006e9650(puVar6,3,"Set root {}  level  {}",0x16,pvVar4,uVar1,(long)iVar8);
        if ((local_1c0[0] & 1) != 0) {
          free(local_1b0);
        }
      }
LAB_00b47174:
                    /* try { // try from 00b4717c to 00b471b7 has its CatchHandler @ 00b4738c */
      local_140 = FUN_016debec(local_130,local_140);
      if (local_140 < *(uint *)(local_130 + 0x34)) {
        local_1c0[0] = local_140;
        if (local_100 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00b47304 to 00b47307 has its CatchHandler @ 00b4736c */
          FUN_0069f780();
        }
        (**(code **)(*local_100 + 0xc))(&local_a0,local_100,local_1c0);
        uStack_13c = (undefined4)CONCAT71(uStack_9f,local_a0);
        local_138 = (undefined4)((uint7)uStack_9f >> 0x18);
      }
    } while (local_140 != local_190[0]);
  }
  if (alStack_170 == local_150) {
    pcVar11 = *(code **)(*local_150 + 0x20);
LAB_00b471e8:
    (*pcVar11)();
  }
  else if (local_150 != (long *)0x0) {
    pcVar11 = *(code **)(*local_150 + 0x28);
    goto LAB_00b471e8;
  }
  if (local_120 == local_100) {
    pcVar11 = *(code **)(*local_100 + 8);
LAB_00b47218:
    (*pcVar11)();
  }
  else if (local_100 != (uint **)0x0) {
    pcVar11 = *(code **)(*local_100 + 10);
    goto LAB_00b47218;
  }
  if (alStack_d0 == local_b0) {
    pcVar11 = *(code **)(*local_b0 + 0x20);
  }
  else {
    if (local_b0 == (long *)0x0) goto LAB_00b4724c;
    pcVar11 = *(code **)(*local_b0 + 0x28);
  }
  (*pcVar11)();
LAB_00b4724c:
  uVar12 = 1;
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
LAB_00b47300:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar12);
}


// ==== 00b47428  FUN_00b47428  size=816

undefined8 FUN_00b47428(long param_1,int *param_2,long param_3,long param_4)

{
  uint *puVar1;
  long *plVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  undefined1 auVar8 [16];
  undefined2 uVar9;
  undefined2 uVar10;
  float fVar11;
  bool bVar12;
  int iVar13;
  uint *puVar14;
  ulong uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  ulong uVar18;
  char *pcVar19;
  ulong uVar20;
  undefined8 uVar21;
  undefined8 *puVar22;
  long lVar23;
  ulong uVar24;
  ulong uVar25;
  uint *puVar26;
  int iVar27;
  ulong uVar28;
  char cVar29;
  char cVar30;
  char cVar31;
  char cVar32;
  undefined1 uVar33;
  undefined1 uVar34;
  undefined1 uVar35;
  float fVar36;
  float fVar37;
  undefined1 auVar38 [16];
  float local_50;
  float fStack_4c;
  undefined8 uStack_48;
  float local_40;
  float fStack_3c;
  undefined8 local_38;
  
  if (*param_2 == -1) {
    if ((PTR_PTR_0199d228[0x10] & 0xf) == 0) {
      return 0;
    }
    uVar16 = *(undefined8 *)PTR_PTR_0199d228;
    uVar17 = *(undefined8 *)(PTR_PTR_0199d228 + 8);
    pcVar19 = "VERIFICATION WARNING: l1 invalid!";
    uVar21 = 0x21;
  }
  else {
    plVar2 = (long *)(param_1 + 0x2b0);
    iVar13 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))(plVar2);
    local_38 = *(undefined8 *)(*(long *)(param_1 + 0x360) + (long)iVar13 * 0xc0 + 0xa8);
    if ((int)local_38 == -1) {
      if ((PTR_PTR_0199d228[0x10] & 0xf) == 0) {
        return 0;
      }
      iVar13 = (**(code **)(*plVar2 + 0x30))(plVar2,param_2);
      puVar22 = (undefined8 *)(*(long *)(param_1 + 0x360) + (long)iVar13 * 0xc0);
      FUN_0073c878(PTR_PTR_0199d228,1,"VERIFICATION WARNING: primaryChild of l1 {} invalid!",0x34,
                   *puVar22,puVar22[1]);
      return 0;
    }
    plVar2 = (long *)(param_1 + 0x1e0);
    iVar13 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x30))(plVar2,&local_38);
    FUN_006b2738(&local_50,*(long *)(param_1 + 0x290) + (long)iVar13 * 0x150 + 0x50);
    fVar37 = (float)((ulong)uStack_48 >> 0x20);
    fVar11 = local_50 * local_50;
    fStack_4c = fStack_4c * fStack_4c;
    uVar33 = (undefined1)((uint)fStack_4c >> 8);
    uVar34 = (undefined1)((uint)fStack_4c >> 0x10);
    uVar35 = (undefined1)((uint)fStack_4c >> 0x18);
    fVar36 = (float)uStack_48 * (float)uStack_48;
    fVar37 = fVar37 * fVar37;
    auVar38[4] = SUB41(fStack_4c,0);
    auVar38._0_4_ = fVar11;
    auVar38[5] = uVar33;
    auVar38[6] = uVar34;
    auVar38[7] = uVar35;
    auVar38._8_4_ = fVar36;
    auVar38._12_4_ = fVar37;
    auVar8[4] = SUB41(fStack_4c,0);
    auVar8._0_4_ = fVar11;
    auVar8[5] = uVar33;
    auVar8[6] = uVar34;
    auVar8[7] = uVar35;
    auVar8._8_4_ = fVar36;
    auVar8._12_4_ = fVar37;
    auVar38 = NEON_ext(auVar38,auVar8,8,1);
    if ((double)SQRT(fVar11 + fStack_4c + auVar38._0_4_ + auVar38._4_4_ +
                     local_40 + local_40 * fStack_3c * fStack_3c) < DAT_00418628) {
      puVar14 = *(uint **)(param_1 + 0x1e8);
      puVar6 = *(uint **)(param_1 + 0x1f0);
      if (puVar14 == puVar6) {
        iVar13 = 0;
      }
      else {
        lVar23 = *(long *)(param_1 + 0x200);
        iVar7 = *(int *)(param_1 + 0x218);
        uVar25 = (ulong)((long)puVar6 + (-4 - (long)puVar14)) >> 2;
        uVar24 = *(long *)(param_1 + 0x208) - lVar23 >> 3;
        iVar13 = 0;
        if (uVar25 == 0) goto LAB_00b4767c;
        uVar25 = uVar25 + 1;
        uVar28 = uVar25 & 0x7ffffffffffffffe;
        iVar27 = 0;
        puVar26 = puVar14 + uVar28;
        puVar14 = puVar14 + 1;
        uVar15 = uVar28;
        do {
          puVar1 = puVar14 + -1;
          uVar5 = *puVar14;
          puVar14 = puVar14 + 2;
          iVar3 = iVar7;
          if (uVar24 != *puVar1 + 1) {
            iVar3 = 0;
          }
          uVar18 = ~*(ulong *)(lVar23 + (ulong)*puVar1 * 8);
          cVar29 = POPCOUNT((char)(uVar18 >> 0x10));
          cVar31 = POPCOUNT((char)(uVar18 >> 0x18));
          uVar20 = ~*(ulong *)(lVar23 + (ulong)uVar5 * 8);
          uVar9 = NEON_uaddlv(CONCAT17(POPCOUNT((char)(uVar18 >> 0x38)),
                                       CONCAT16(POPCOUNT((char)(uVar18 >> 0x30)),
                                                CONCAT15(POPCOUNT((char)(uVar18 >> 0x28)),
                                                         CONCAT14(POPCOUNT((char)(uVar18 >> 0x20)),
                                                                  CONCAT13(cVar31,CONCAT12(cVar29,
                                                  CONCAT11(POPCOUNT((char)(uVar18 >> 8)),
                                                           POPCOUNT((char)uVar18)))))))),1);
          cVar30 = POPCOUNT((char)(uVar20 >> 0x10));
          cVar32 = POPCOUNT((char)(uVar20 >> 0x18));
          uVar10 = NEON_uaddlv(CONCAT17(POPCOUNT((char)(uVar20 >> 0x38)),
                                        CONCAT16(POPCOUNT((char)(uVar20 >> 0x30)),
                                                 CONCAT15(POPCOUNT((char)(uVar20 >> 0x28)),
                                                          CONCAT14(POPCOUNT((char)(uVar20 >> 0x20)),
                                                                   CONCAT13(cVar32,CONCAT12(cVar30,
                                                  CONCAT11(POPCOUNT((char)(uVar20 >> 8)),
                                                           POPCOUNT((char)uVar20)))))))),1);
          iVar4 = iVar7;
          if (uVar24 != uVar5 + 1) {
            iVar4 = 0;
          }
          uVar15 = uVar15 - 2;
          iVar13 = (CONCAT13(cVar31,CONCAT12(cVar29,uVar9)) - iVar3) + iVar13;
          iVar27 = (CONCAT13(cVar32,CONCAT12(cVar30,uVar10)) - iVar4) + iVar27;
        } while (uVar15 != 0);
        bVar12 = uVar25 == uVar28;
        while (iVar13 = iVar27 + iVar13, puVar14 = puVar26, !bVar12) {
LAB_00b4767c:
          puVar26 = puVar14 + 1;
          iVar27 = iVar7;
          if (uVar24 != *puVar14 + 1) {
            iVar27 = 0;
          }
          uVar25 = ~*(ulong *)(lVar23 + (ulong)*puVar14 * 8);
          cVar29 = POPCOUNT((char)(uVar25 >> 0x10));
          cVar30 = POPCOUNT((char)(uVar25 >> 0x18));
          uVar9 = NEON_uaddlv(CONCAT17(POPCOUNT((char)(uVar25 >> 0x38)),
                                       CONCAT16(POPCOUNT((char)(uVar25 >> 0x30)),
                                                CONCAT15(POPCOUNT((char)(uVar25 >> 0x28)),
                                                         CONCAT14(POPCOUNT((char)(uVar25 >> 0x20)),
                                                                  CONCAT13(cVar30,CONCAT12(cVar29,
                                                  CONCAT11(POPCOUNT((char)(uVar25 >> 8)),
                                                           POPCOUNT((char)uVar25)))))))),1);
          iVar27 = CONCAT13(cVar30,CONCAT12(cVar29,uVar9)) - iVar27;
          bVar12 = puVar6 == puVar26;
        }
      }
      if (((*(uint *)(param_4 + 0xc) <= (uint)(*(int *)(param_1 + 0x21c) - iVar13)) &&
          (FUN_00cb8418(&local_50,param_1,&local_38), local_50 != -NAN)) &&
         (iVar13 = (**(code **)(*plVar2 + 0x30))(plVar2,&local_50),
         *(int *)(*(long *)(param_1 + 0x290) + (long)iVar13 * 0x150 + 0xa8) == 0)) {
        if ((PTR_PTR_0199d228[0x10] & 0xe) != 0) {
          thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_0199d228,*(undefined8 *)(PTR_PTR_0199d228 + 8)
                             ,
                             "VERIFICATION WARNING: Primary child of L1 cluster with 0 points. This likely means something went wrong in cluster splitting."
                             ,0x7d);
        }
        if (*(char *)(param_3 + 1) != '\0') {
          return 0;
        }
      }
      return 1;
    }
    if ((PTR_PTR_0199d228[0x10] & 0xf) == 0) {
      return 0;
    }
    uVar16 = *(undefined8 *)PTR_PTR_0199d228;
    uVar17 = *(undefined8 *)(PTR_PTR_0199d228 + 8);
    pcVar19 = "VERIFICATION WARNING: parentEdge.T_parent_child().log() > 0.";
    uVar21 = 0x3c;
  }
  thunk_FUN_01849690(1,uVar16,uVar17,pcVar19,uVar21);
  return 0;
}


// ==== 00b47758  FUN_00b47758  size=1528

undefined4 FUN_00b47758(long param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  undefined *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  long *plVar10;
  uint uVar11;
  code *pcVar12;
  long ****pppplVar13;
  long *****ppppplVar14;
  undefined8 uVar15;
  long lVar16;
  long *****ppppplVar17;
  uint *puVar18;
  byte *pbVar19;
  long *****ppppplVar20;
  uint uVar21;
  long ****local_1b0;
  long ****local_1a8;
  long local_1a0;
  uint local_194;
  uint local_190 [8];
  long alStack_170 [4];
  long *local_150;
  uint local_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  long local_130;
  uint *local_120 [4];
  uint **local_100;
  undefined1 local_f0 [8];
  undefined4 local_e8;
  long local_e0;
  long alStack_d0 [4];
  long *local_b0;
  undefined8 local_a0;
  long *local_80;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  local_1a8 = (long ****)0x0;
  local_1a0 = 0;
  local_1b0 = (long ****)&local_1a8;
                    /* try { // try from 00b47798 to 00b477eb has its CatchHandler @ 00b47e04 */
  uVar7 = FUN_016deb68(*(undefined8 *)(param_1 + 0x250));
  plVar10 = *(long **)(param_1 + 0x280);
  uVar15 = *(undefined8 *)(param_1 + 0x250);
  if (plVar10 == (long *)0x0) {
    local_120[0] = (uint *)0x0;
  }
  else if ((long *)(param_1 + 0x260) == plVar10) {
    local_120[0] = &local_140;
    (**(code **)(*plVar10 + 0x18))(plVar10,&local_140);
  }
  else {
    local_120[0] = (uint *)(**(code **)(*plVar10 + 0x10))();
  }
  FUN_007291b0(local_f0,uVar7,uVar15,&local_140);
  if (&local_140 == local_120[0]) {
    pcVar12 = *(code **)(*(long *)local_120[0] + 0x20);
LAB_00b47828:
    (*pcVar12)();
  }
  else if (local_120[0] != (uint *)0x0) {
    pcVar12 = *(code **)(*(long *)local_120[0] + 0x28);
    goto LAB_00b47828;
  }
  local_140 = local_f0._0_4_;
  uStack_13c = local_f0._4_4_;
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
                    /* try { // try from 00b47864 to 00b4788f has its CatchHandler @ 00b47d60 */
    local_100 = (uint **)(**(code **)(*local_b0 + 0x10))();
  }
  uVar7 = *(undefined4 *)(local_e0 + 0x34);
  if (local_b0 == (long *)0x0) {
    local_80 = (long *)0x0;
  }
  else if (alStack_d0 == local_b0) {
    local_80 = &local_a0;
    (**(code **)(*local_b0 + 0x18))(local_b0,&local_a0);
  }
  else {
                    /* try { // try from 00b478b8 to 00b478e3 has its CatchHandler @ 00b47d5c */
    local_80 = (long *)(**(code **)(*local_b0 + 0x10))();
  }
  FUN_007291b0(local_190,uVar7,local_e0,&local_a0);
  if (&local_a0 == local_80) {
    pcVar12 = *(code **)(*local_80 + 0x20);
LAB_00b47920:
    (*pcVar12)();
  }
  else if (local_80 != (long *)0x0) {
    pcVar12 = *(code **)(*local_80 + 0x28);
    goto LAB_00b47920;
  }
  puVar6 = PTR_DAT_01999788;
  if (local_140 == local_190[0]) {
    uVar7 = 1;
  }
  else {
    pbVar19 = PTR_DAT_01999780;
    do {
      local_a0 = CONCAT44(local_138,uStack_13c);
                    /* try { // try from 00b4796c to 00b47977 has its CatchHandler @ 00b47d68 */
      iVar8 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x38))((long *)(param_1 + 0x1e0),&local_a0);
      lVar16 = *(long *)(param_1 + 0x290);
      if (((*pbVar19 & 1) == 0) && (iVar9 = FUN_0192134c(pbVar19), iVar9 != 0)) {
        *(uint *)puVar6 = *(uint *)puVar6 | 0x7fffffff;
        FUN_01921464(pbVar19);
      }
      puVar1 = (uint *)(lVar16 + (long)iVar8 * 0x150 + 0xa4);
      uVar11 = *puVar1;
      uVar21 = *(uint *)puVar6 ^ uVar11;
      while ((uVar21 & 0x7fffffff) != 0) {
        local_a0._4_4_ = (undefined4)(local_a0 >> 0x20);
        local_a0 = CONCAT44(local_a0._4_4_,uVar11) & 0xffffffff7fffffff;
                    /* try { // try from 00b479b4 to 00b479bf has its CatchHandler @ 00b47d6c */
        iVar8 = (**(code **)(*(long *)(param_1 + 0x5f0) + 0x38))
                          ((long *)(param_1 + 0x5f0),&local_a0);
        lVar16 = *(long *)(param_1 + 0x668);
        if (((*PTR_DAT_0199b308 & 1) == 0) && (iVar9 = FUN_0192134c(PTR_DAT_0199b308), iVar9 != 0))
        {
          *(uint *)PTR_DAT_0199b300 = *(uint *)PTR_DAT_0199b300 | 0x7fffffff;
          FUN_01921464(PTR_DAT_0199b308);
        }
        puVar18 = (uint *)(lVar16 + (long)iVar8 * 0xb0 + 0x8c);
        uVar11 = *(uint *)PTR_DAT_0199b300;
        uVar21 = *puVar18;
        while (((uVar11 ^ uVar21) & 0x7fffffff) != 0) {
          ppppplVar17 = &local_1a8;
          ppppplVar20 = &local_1a8;
          if ((long *****)local_1a8 == (long *****)0x0) {
LAB_00b47b00:
            pppplVar13 = *ppppplVar20;
          }
          else {
            uVar2 = uVar21 & 0x1fffff;
            uVar4 = uVar21 >> 0x15 & 0x3ff;
            ppppplVar14 = (long *****)local_1a8;
            do {
              uVar3 = *(uint *)((long)ppppplVar14 + 0x1c) & 0x1fffff;
              if (uVar2 == uVar3) {
                uVar3 = *(uint *)((long)ppppplVar14 + 0x1c) >> 0x15 & 0x3ff;
                if (uVar3 <= uVar4) {
                  if (uVar4 <= uVar3) {
LAB_00b47c48:
                    if ((PTR_PTR_0199d228[0x10] & 0xe) != 0) {
                    /* try { // try from 00b47c60 to 00b47c73 has its CatchHandler @ 00b47d54 */
                      thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_0199d228,
                                         *(undefined8 *)(PTR_PTR_0199d228 + 8),
                                         "VERIFICATION ERROR: at least one descriptor belongs to more than one MapPoint!!"
                                         ,0x4f);
                    }
                    uVar7 = 0;
                    goto LAB_00b47c78;
                  }
LAB_00b47a4c:
                  ppppplVar14 = ppppplVar14 + 1;
                }
              }
              else if (uVar3 <= uVar2) {
                if (uVar2 <= uVar3) goto LAB_00b47c48;
                goto LAB_00b47a4c;
              }
              ppppplVar14 = (long *****)*ppppplVar14;
            } while (ppppplVar14 != (long *****)0x0);
            if ((long *****)local_1a8 == (long *****)0x0) goto LAB_00b47b00;
            uVar2 = uVar21 & 0x1fffff;
            ppppplVar14 = (long *****)local_1a8;
            do {
              while( true ) {
                ppppplVar17 = ppppplVar14;
                uVar3 = *(uint *)((long)ppppplVar17 + 0x1c) & 0x1fffff;
                if (uVar2 == uVar3) break;
                if (uVar2 < uVar3) goto LAB_00b47ac8;
                if (uVar2 <= uVar3) goto LAB_00b47b00;
LAB_00b47ae4:
                ppppplVar20 = ppppplVar17 + 1;
                ppppplVar14 = (long *****)*ppppplVar20;
                if ((long *****)*ppppplVar20 == (long *****)0x0) goto LAB_00b47b00;
              }
              uVar3 = *(uint *)((long)ppppplVar17 + 0x1c) >> 0x15 & 0x3ff;
              if (uVar3 <= uVar4) {
                if (uVar3 < uVar4) goto LAB_00b47ae4;
                goto LAB_00b47b00;
              }
LAB_00b47ac8:
              ppppplVar14 = (long *****)*ppppplVar17;
              ppppplVar20 = ppppplVar17;
            } while ((long *****)*ppppplVar17 != (long *****)0x0);
            pppplVar13 = *ppppplVar17;
          }
          if (pppplVar13 == (long ****)0x0) {
                    /* try { // try from 00b47b08 to 00b47b13 has its CatchHandler @ 00b47d64 */
            pppplVar13 = (long ****)FUN_0068b3fc(0x20);
            *pppplVar13 = (long ***)0x0;
            pppplVar13[1] = (long ***)0x0;
            pppplVar13[2] = (long ***)ppppplVar17;
            *(uint *)((long)pppplVar13 + 0x1c) = uVar21 & 0x7fffffff;
            *ppppplVar20 = pppplVar13;
            if ((long *****)*local_1b0 != (long *****)0x0) {
              pppplVar13 = *ppppplVar20;
              local_1b0 = (long ****)*local_1b0;
            }
            FUN_0068b434(local_1a8,pppplVar13);
            local_1a0 = local_1a0 + 1;
            uVar21 = *puVar18;
            uVar11 = *(uint *)PTR_DAT_0199b300;
          }
          puVar18 = (uint *)(*(long *)(param_1 + 0x118) + (ulong)(uVar21 & 0x1fffff) * 4);
          uVar21 = *puVar18;
        }
        puVar1 = (uint *)(*(long *)(param_1 + 0x648) + ((ulong)*puVar1 & 0x1fffff) * 4);
        uVar11 = *puVar1;
        pbVar19 = PTR_DAT_01999780;
        uVar21 = *(uint *)puVar6 ^ uVar11;
      }
                    /* try { // try from 00b47bc8 to 00b47c03 has its CatchHandler @ 00b47d58 */
      local_140 = FUN_016debec(local_130,local_140);
      if (local_140 < *(uint *)(local_130 + 0x34)) {
        local_194 = local_140;
        if (local_100 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00b47d48 to 00b47d4b has its CatchHandler @ 00b47d50 */
          FUN_0069f780();
        }
        (**(code **)(*local_100 + 0xc))(&local_a0,local_100,&local_194);
        uStack_13c = (undefined4)local_a0;
        local_138 = (undefined4)(local_a0 >> 0x20);
      }
      uVar7 = 1;
    } while (local_140 != local_190[0]);
  }
LAB_00b47c78:
  if (alStack_170 == local_150) {
    pcVar12 = *(code **)(*local_150 + 0x20);
LAB_00b47ca4:
    (*pcVar12)();
  }
  else if (local_150 != (long *)0x0) {
    pcVar12 = *(code **)(*local_150 + 0x28);
    goto LAB_00b47ca4;
  }
  if (local_120 == local_100) {
    pcVar12 = *(code **)(*local_100 + 8);
LAB_00b47cd4:
    (*pcVar12)();
  }
  else if (local_100 != (uint **)0x0) {
    pcVar12 = *(code **)(*local_100 + 10);
    goto LAB_00b47cd4;
  }
  if (alStack_d0 == local_b0) {
    pcVar12 = *(code **)(*local_b0 + 0x20);
  }
  else {
    if (local_b0 == (long *)0x0) goto LAB_00b47d08;
    pcVar12 = *(code **)(*local_b0 + 0x28);
  }
  (*pcVar12)();
LAB_00b47d08:
  FUN_0068cfac(&local_1b0,local_1a8);
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return uVar7;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


